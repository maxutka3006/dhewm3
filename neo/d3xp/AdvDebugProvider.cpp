/*
===========================================================================

	ADVMENU provider for the game module (shared by base and d3xp builds).

	Exposes live entities and subsystems through the POD-only
	idAdvDebugProvider interface. All offsets and field types come from the
	generated GameTypeInfo.h tables, so no debug symbols are needed at runtime.

	Nested struct and primitive-array fields are addressed through the
	fieldPath in advTarget_t, which lets the inspector edit e.g. individual
	inventory ammo counts.

===========================================================================
*/

#include "sys/platform.h"
#include <stddef.h>
#include "framework/DebugMenu.h"
#include "framework/Common.h"
#include "framework/DeclManager.h"
#include "framework/FileSystem.h"
#include "renderer/RenderSystem.h"
#include "sound/sound.h"
#include "ui/UserInterface.h"
#include "framework/UsercmdGen.h"
#include "Game_local.h"
#include "gamesys/TypeInfo.h"
#include "Player.h"
#include "ai/AI.h"
#include "Light.h"
#include "Mover.h"
#include "SmokeParticles.h"
#include "Fx.h"
#include "AF.h"
#include "AFEntity.h"
#include "Weapon.h"
#include "Projectile.h"
#include "WorldSpawn.h"
#include "anim/Anim.h"

static void AdvCopyString( char *dst, int dstSize, const char *src ) {
	if ( dstSize <= 0 ) return;
	if ( !src ) src = "";
	idStr::snPrintf( dst, dstSize, "%s", src );
}

static bool AdvHasClass( const char *className ) {
	// idStr has no generated class table (it has no TypeInfo member list), but
	// lists and fields of it are common: treat it as an empty string class
	if ( !strcmp( className, "idStr" ) ) return true;
	return AdvTypeInfo_HasClass( className );
}

static int AdvClassSize( const char *className ) {
	if ( !strcmp( className, "idStr" ) ) return (int)sizeof( idStr );
	return AdvTypeInfo_ClassSize( className );
}

// idEntityPtr<T> is a value type holding a single int (the spawn id)
static bool AdvIsEntityPtrType( const char *norm ) {
	return norm && idStr::Cmpn( norm, "idEntityPtr<", 12 ) == 0;
}

// "idLinkList<T>" (canonical) -> "T*"
static bool AdvParseLinkListType( const char *norm, char *elemOut, int elemOutSize ) {
	if ( !norm || idStr::Cmpn( norm, "idLinkList<", 11 ) != 0 ) return false;
	const int len = (int)strlen( norm );
	if ( len < 13 || norm[len - 1] != '>' ) return false;
	const int n = len - 12;
	char inner[80];
	if ( n <= 0 || n >= (int)sizeof( inner ) ) return false;
	memcpy( inner, norm + 11, n );
	inner[n] = '\0';
	// one template argument only: nested templates like idEntityPtr<idEntity> are fine
	int depth = 0;
	for ( int i = 0; i < n; i++ ) {
		if ( inner[i] == '<' ) depth++;
		else if ( inner[i] == '>' ) { if ( --depth < 0 ) return false; }
		else if ( inner[i] == '[' || inner[i] == ',' ) return false;
	}
	if ( depth != 0 ) return false;
	idStr::snPrintf( elemOut, elemOutSize, "%s*", inner );
	return true;
}

// Runtime layout of idLinkList<T> (same for every owner type):
// idLinkList *head; idLinkList *next; idLinkList *prev; T *owner;
struct AdvLinkListHeader_t {
	void	*head;
	void	*next;
	void	*prev;
	void	*owner;
};

// Address of the owner slot of the index-th node; the list object itself is
// the head sentinel (head == this). Returns NULL when the index is out of
// range, and stores the node count in countOut when it is not NULL.
static const void *AdvLinkListElem( const void *listAddr, int index, int *countOut ) {
	if ( countOut ) *countOut = 0;
	const unsigned char *node = (const unsigned char *)listAddr;
	void *head = NULL;
	memcpy( &head, node + offsetof( AdvLinkListHeader_t, head ), sizeof( head ) );
	if ( !head ) return NULL;
	const unsigned char *cur = (const unsigned char *)head;
	int count = 0;
	for ( int steps = 0; steps < 65536; steps++ ) {
		void *next = NULL;
		memcpy( &next, cur + offsetof( AdvLinkListHeader_t, next ), sizeof( next ) );
		if ( !next || next == head ) break;
		cur = (const unsigned char *)next;
		if ( cur == node ) break;		// corrupted list that loops back to the sentinel
		if ( count == index ) {
			if ( countOut ) *countOut = count + 1;
			return cur + offsetof( AdvLinkListHeader_t, owner );
		}
		count++;
	}
	if ( countOut ) *countOut = count;
	return NULL;
}

static int AdvLinkListCount( const void *listAddr ) {
	int count = 0;
	AdvLinkListElem( listAddr, -1, &count );
	return count;
}

// AdvTypeInfo_GetVar plus the idEntityPtr<T> pseudo class
static bool AdvGetVar( const char *className, int index, const char **name, const char **type, int *offset, int *size ) {
	if ( AdvIsEntityPtrType( className ) ) {
		if ( index != 0 ) return false;
		if ( name ) *name = "spawnId";
		if ( type ) *type = "int";
		if ( offset ) *offset = 0;
		if ( size ) *size = (int)sizeof( int );
		return true;
	}
	return AdvTypeInfo_GetVar( className, index, name, type, offset, size );
}

static int AdvFieldKindForType( const char *type ) {
	if ( !type ) return idAdvDebugProvider::ADV_FIELD_OTHER;
	if ( !strcmp( type, "int" ) || !strcmp( type, "unsigned int" ) || !strcmp( type, "dword" ) || !strcmp( type, "short" ) || !strcmp( type, "unsigned short" ) || !strcmp( type, "long" ) || !strcmp( type, "int64_t" )
		|| !strcmp( type, "byte" ) || !strcmp( type, "signed char" ) || !strcmp( type, "word" ) || !strcmp( type, "time_t" )
		|| !strcmp( type, "ALuint" ) || !strcmp( type, "intptr_t" ) || !strcmp( type, "uintptr_t" ) || !strcmp( type, "qhandle_t" )
		|| !strcmp( type, "glIndex_t" ) || !strcmp( type, "unsigned long" ) || !strcmp( type, "long long" ) || !strcmp( type, "unsigned long long" ) ) {
		return idAdvDebugProvider::ADV_FIELD_INT;
	}
	if ( !strcmp( type, "float" ) || !strcmp( type, "double" ) ) return idAdvDebugProvider::ADV_FIELD_FLOAT;
	if ( !strcmp( type, "bool" ) ) return idAdvDebugProvider::ADV_FIELD_BOOL;
	if ( !strcmp( type, "idVec3" ) ) return idAdvDebugProvider::ADV_FIELD_VEC3;
	if ( !strcmp( type, "idAngles" ) ) return idAdvDebugProvider::ADV_FIELD_ANGLES;
	if ( !strcmp( type, "idStr" ) || !strcmp( type, "char*" ) || !strcmp( type, "const char*" ) ) return idAdvDebugProvider::ADV_FIELD_STRING;
	return idAdvDebugProvider::ADV_FIELD_OTHER;
}

// ---------------------------------------------------------------------------
// type name helpers (kept in sync with the engine provider)
// ---------------------------------------------------------------------------

// Removes insignificant whitespace: "idList < idDeclType * >" -> "idList<idDeclType*>",
// "const idMaterial *" -> "const idMaterial*".
static void AdvCanonType( const char *in, char *out, int outSize ) {
	if ( !in ) in = "";
	int n = 0;
	for ( const char *p = in; *p && n < outSize - 1; p++ ) {
		char c = *p;
		if ( c == ' ' || c == '\t' ) {
			const char *q = p;
			while ( q[1] == ' ' || q[1] == '\t' ) q++;
			const char prev = n > 0 ? out[n - 1] : '\0';
			const char next = q[1];
			const bool prevWord = ( prev && prev != '<' && prev != '>' && prev != '*' && prev != '[' && prev != ']' && prev != ',' );
			const bool nextWord = ( next && next != '<' && next != '>' && next != '*' && next != '[' && next != ']' && next != ',' );
			if ( prevWord && nextWord ) out[n++] = ' ';
			p = q;
			continue;
		}
		out[n++] = c;
	}
	out[n] = '\0';
}

// "T*" (canonical, may carry "const ") -> "T"; true for a single pointer level
static bool AdvPointerBase( const char *norm, char *baseOut, int baseOutSize ) {
	if ( !norm || !norm[0] ) return false;
	const int len = (int)strlen( norm );
	if ( len < 2 || norm[len - 1] != '*' ) return false;
	char buf[96];
	if ( len - 1 >= (int)sizeof( buf ) ) return false;
	memcpy( buf, norm, len - 1 );
	buf[len - 1] = '\0';
	if ( strchr( buf, '*' ) || strchr( buf, '<' ) || strchr( buf, '[' ) ) return false;
	const char *t = buf;
	if ( idStr::Cmpn( t, "const ", 6 ) == 0 ) t += 6;
	if ( idStr::Cmpn( t, "struct ", 7 ) == 0 ) t += 7;
	else if ( idStr::Cmpn( t, "class ", 6 ) == 0 ) t += 6;
	int tl = (int)strlen( t );
	if ( tl <= 0 || tl >= baseOutSize ) return false;
	memcpy( baseOut, t, tl );
	baseOut[tl] = '\0';
	return true;
}

// "idList<T>" (canonical) -> "T"
static bool AdvParseListType( const char *norm, char *elemOut, int elemOutSize ) {
	if ( !norm || idStr::Cmpn( norm, "idList<", 7 ) != 0 ) return false;
	const int len = (int)strlen( norm );
	if ( len < 9 || norm[len - 1] != '>' ) return false;
	const int n = len - 8;
	char inner[96];
	if ( n <= 0 || n >= (int)sizeof( inner ) ) return false;
	memcpy( inner, norm + 7, n );
	inner[n] = '\0';
	if ( strchr( inner, '<' ) || strchr( inner, '[' ) || strchr( inner, ',' ) ) return false;	// one template argument only
	if ( n >= elemOutSize ) return false;
	strcpy( elemOut, inner );
	return true;
}

// plain class/primitive name from a canonical type ("const X" -> "X", "struct X" -> "X")
static bool AdvPlainName( const char *norm, char *out, int outSize ) {
	if ( !norm || !norm[0] ) return false;
	if ( strchr( norm, '*' ) || strchr( norm, '<' ) || strchr( norm, '[' ) || strchr( norm, ']' ) ) return false;
	const char *t = norm;
	if ( idStr::Cmpn( t, "const ", 6 ) == 0 ) t += 6;
	if ( idStr::Cmpn( t, "struct ", 7 ) == 0 ) t += 7;
	else if ( idStr::Cmpn( t, "class ", 6 ) == 0 ) t += 6;
	int tl = (int)strlen( t );
	if ( tl <= 0 || tl >= outSize ) return false;
	memcpy( out, t, tl );
	out[tl] = '\0';
	return true;
}

// fixed-size array "T[n]" (canonical) -> element type in baseOut
static bool AdvParseArrayType( const char *norm, char *baseOut, int baseOutSize, int *countOut ) {
	if ( !norm ) return false;
	const char *lb = strchr( norm, '[' );
	if ( !lb ) return false;
	const char *rb = strchr( lb + 1, ']' );
	if ( !rb || rb[1] != '\0' ) return false;		// only single-dimensional arrays
	const int len = (int)( lb - norm );
	if ( len <= 0 || len >= baseOutSize ) return false;
	char base[96];
	memcpy( base, norm, len );
	base[len] = '\0';
	int count = 0;
	for ( const char *p = lb + 1; p < rb; p++ ) {
		if ( *p >= '0' && *p <= '9' ) count = count * 10 + ( *p - '0' );
		else return false;
	}
	if ( count <= 0 ) return false;
	strcpy( baseOut, base );
	*countOut = count;
	return true;
}

static int AdvPrimitiveSize( const char *norm ) {
	if ( !strcmp( norm, "float" ) || !strcmp( norm, "int" ) || !strcmp( norm, "unsigned int" ) || !strcmp( norm, "dword" ) ) return 4;
	if ( !strcmp( norm, "short" ) || !strcmp( norm, "unsigned short" ) || !strcmp( norm, "word" ) ) return 2;
	if ( !strcmp( norm, "long" ) ) return (int)sizeof( long );
	if ( !strcmp( norm, "int64_t" ) || !strcmp( norm, "double" ) ) return 8;
	if ( !strcmp( norm, "bool" ) ) return (int)sizeof( bool );
	if ( !strcmp( norm, "idVec3" ) || !strcmp( norm, "idAngles" ) ) return 12;
	if ( !strcmp( norm, "byte" ) || !strcmp( norm, "char" ) || !strcmp( norm, "signed char" ) ) return 1;
	if ( !strcmp( norm, "time_t" ) || !strcmp( norm, "intptr_t" ) || !strcmp( norm, "uintptr_t" ) || !strcmp( norm, "unsigned long" ) ) return (int)sizeof( long );
	if ( !strcmp( norm, "long long" ) || !strcmp( norm, "unsigned long long" ) ) return 8;
	if ( !strcmp( norm, "ALuint" ) || !strcmp( norm, "qhandle_t" ) ) return 4;
	return 0;
}

// byte size of an element type, 0 when unknown
static int AdvTypeSize( const char *type ) {
	char norm[128];
	AdvCanonType( type, norm, sizeof( norm ) );
	char name[64];
	if ( AdvPointerBase( norm, name, sizeof( name ) ) ) return (int)sizeof( void * );
	if ( AdvIsEntityPtrType( norm ) ) return (int)sizeof( int );
	{
		char llbase[96];
		if ( AdvParseLinkListType( norm, llbase, sizeof( llbase ) ) ) return (int)( sizeof( void * ) * 4 );
	}
	const int psize = AdvPrimitiveSize( norm );
	if ( psize > 0 ) return psize;
	if ( AdvPlainName( norm, name, sizeof( name ) ) ) return AdvClassSize( name );
	return 0;
}

static int AdvFieldKindForType( const char *type );

// kind of an array/list element type: primitives keep their kind, "T*" is
// POINTER when T has a class table, a plain class name is STRUCT (idStr prints
// its text), anything else is not addressable
static int AdvClassifyElem( const char *elemType ) {
	char norm[128];
	AdvCanonType( elemType, norm, sizeof( norm ) );
	const int kind = AdvFieldKindForType( norm );
	if ( kind != idAdvDebugProvider::ADV_FIELD_OTHER ) return kind;
	if ( AdvTypeInfo_FindEnum( norm ) ) return idAdvDebugProvider::ADV_FIELD_ENUM;
	if ( AdvIsEntityPtrType( norm ) ) return idAdvDebugProvider::ADV_FIELD_STRUCT;
	if ( idStr::Cmpn( norm, "idLinkList<", 11 ) == 0 ) return idAdvDebugProvider::ADV_FIELD_LINKLIST;
	char base[64];
	if ( AdvPointerBase( norm, base, sizeof( base ) ) ) {
		return AdvHasClass( base ) ? idAdvDebugProvider::ADV_FIELD_POINTER : idAdvDebugProvider::ADV_FIELD_OTHER;
	}
	if ( AdvPlainName( norm, base, sizeof( base ) ) && AdvHasClass( base ) ) return idAdvDebugProvider::ADV_FIELD_STRUCT;
	return idAdvDebugProvider::ADV_FIELD_OTHER;
}

// Classifies a generated field type:
//   primitive kinds are returned as they are,
//   STRUCT  - class/struct with a table, baseOut = class name
//   ARRAY   - fixed-size array "T[n]" of addressable elements,
//             baseOut = element type, countOut = n
//   POINTER - pointer to a class with a table, baseOut = class name
//   LIST    - idList<T> (and the idStrList/idStrPtrList typedefs),
//             baseOut = element type, count comes from the runtime object
//   OTHER   - everything else
static int AdvClassifyField( const char *type, int size, char *baseOut, int baseOutSize, int *countOut, int *elemKindOut ) {
	if ( baseOut && baseOutSize > 0 ) baseOut[0] = '\0';
	if ( countOut ) *countOut = 0;
	if ( elemKindOut ) *elemKindOut = idAdvDebugProvider::ADV_FIELD_OTHER;
	if ( !type || !type[0] ) return idAdvDebugProvider::ADV_FIELD_OTHER;
	char norm[128];
	AdvCanonType( type, norm, sizeof( norm ) );

	const int kind = AdvFieldKindForType( norm );
	if ( kind != idAdvDebugProvider::ADV_FIELD_OTHER ) return kind;

	// char buffers are shown and edited as one string
	if ( idStr::Cmpn( norm, "char[", 5 ) == 0 ) {
		if ( baseOut ) AdvCopyString( baseOut, baseOutSize, "char[]" );
		return idAdvDebugProvider::ADV_FIELD_STRING;
	}

	// enums have a generated name table
	if ( AdvTypeInfo_FindEnum( norm ) ) {
		if ( baseOut ) AdvCopyString( baseOut, baseOutSize, norm );
		return idAdvDebugProvider::ADV_FIELD_ENUM;
	}

	// idEntityPtr<T>: value struct holding a single int (spawnId)
	if ( AdvIsEntityPtrType( norm ) ) {
		if ( baseOut ) AdvCopyString( baseOut, baseOutSize, norm );
		return idAdvDebugProvider::ADV_FIELD_STRUCT;
	}

	// idLinkList<T>: intrusive list, opened as the owners it links
	char llbase[96];
	if ( AdvParseLinkListType( norm, llbase, sizeof( llbase ) ) ) {
		if ( baseOut ) AdvCopyString( baseOut, baseOutSize, llbase );
		if ( elemKindOut ) *elemKindOut = AdvClassifyElem( llbase );
		return idAdvDebugProvider::ADV_FIELD_LINKLIST;
	}

	// typedefs of idList
	const char *aliasElem = NULL;
	if ( !strcmp( norm, "idStrList" ) ) aliasElem = "idStr";
	else if ( !strcmp( norm, "idStrPtrList" ) ) aliasElem = "idStr*";
	if ( aliasElem ) {
		const int ekind = AdvClassifyElem( aliasElem );
		if ( ekind == idAdvDebugProvider::ADV_FIELD_OTHER ) return idAdvDebugProvider::ADV_FIELD_OTHER;
		if ( baseOut ) AdvCopyString( baseOut, baseOutSize, aliasElem );
		if ( elemKindOut ) *elemKindOut = ekind;
		return idAdvDebugProvider::ADV_FIELD_LIST;
	}

	char base[96];
	int count = 0;
	if ( AdvParseArrayType( norm, base, sizeof( base ), &count ) ) {
		const int ekind = AdvClassifyElem( base );
		if ( ekind != idAdvDebugProvider::ADV_FIELD_OTHER && size > 0 && ( size % count ) == 0 ) {
			if ( baseOut ) AdvCopyString( baseOut, baseOutSize, base );
			if ( countOut ) *countOut = count;
			if ( elemKindOut ) *elemKindOut = ekind;
			return idAdvDebugProvider::ADV_FIELD_ARRAY;
		}
		return idAdvDebugProvider::ADV_FIELD_OTHER;
	}

	char elem[64];
	if ( AdvParseListType( norm, elem, sizeof( elem ) ) ) {
		const int ekind = AdvClassifyElem( elem );
		if ( ekind == idAdvDebugProvider::ADV_FIELD_OTHER ) return idAdvDebugProvider::ADV_FIELD_OTHER;
		if ( AdvTypeSize( elem ) <= 0 ) return idAdvDebugProvider::ADV_FIELD_OTHER;
		if ( baseOut ) AdvCopyString( baseOut, baseOutSize, elem );
		if ( elemKindOut ) *elemKindOut = ekind;
		return idAdvDebugProvider::ADV_FIELD_LIST;
	}

	if ( AdvPointerBase( norm, base, sizeof( base ) ) ) {
		if ( AdvHasClass( base ) ) {
			if ( baseOut ) AdvCopyString( baseOut, baseOutSize, base );
			return idAdvDebugProvider::ADV_FIELD_POINTER;
		}
		return idAdvDebugProvider::ADV_FIELD_OTHER;
	}

	if ( AdvPlainName( norm, base, sizeof( base ) ) && AdvHasClass( base ) ) {
		if ( baseOut ) AdvCopyString( baseOut, baseOutSize, base );
		return idAdvDebugProvider::ADV_FIELD_STRUCT;
	}
	return idAdvDebugProvider::ADV_FIELD_OTHER;
}

// Runtime layout of idList<T> (same for every element type): int num; int size;
// int granularity; T *list; - the pointer sits at the alignment of void*.
struct AdvIdListHeader_t {
	int		num;
	int		size;
	int		granularity;
	void	*list;
};

static int AdvListNum( const void *listAddr ) {
	int num = 0;
	memcpy( &num, (const unsigned char *)listAddr + offsetof( AdvIdListHeader_t, num ), sizeof( num ) );
	return num > 0 ? num : 0;
}

static const void *AdvListData( const void *listAddr ) {
	const void *data = NULL;
	memcpy( &data, (const unsigned char *)listAddr + offsetof( AdvIdListHeader_t, list ), sizeof( data ) );
	return data;
}

struct advResolved_t {
	const void *ptr;
	char		className[64];
	bool		isArray;
	bool		isLinkList;
	int			arrayCount;
	int			elemSize;
	char		elemType[48];
	int			elemKind;
	bool		valid;
};

// memory of the index-th element: idList/array storage or a walked list node
static const void *AdvResolvedElem( const advResolved_t &r, int index ) {
	if ( r.isLinkList ) return AdvLinkListElem( r.ptr, index, NULL );
	return (const unsigned char *)r.ptr + index * r.elemSize;
}

class idAdvDebugProviderGame : public idAdvDebugProvider {
public:
	int GetSubsystemCount( void ) const { return 20; }
	const char *GetSubsystemName( int index ) const;
	bool GetSubsystemTarget( int index, advTarget_t &out ) const;
	bool IsGameActive( void ) const { const gameState_t state = gameLocal.GameState(); return state == GAMESTATE_STARTUP || state == GAMESTATE_ACTIVE; }
	int GetEntityCount( void ) const;
	bool GetEntity( int index, advTarget_t &out ) const;
	bool GetLookAtEntity( advTarget_t &out ) const;
	bool IsTargetValid( const advTarget_t &target ) const;
	int GetTargetFieldCount( const advTarget_t &target ) const;
	bool GetTargetField( const advTarget_t &target, int index, advField_t &out ) const;
	bool ReadTargetField( const advTarget_t &target, int index, float value[3], char *textOut, int textSize ) const;
	bool WriteTargetField( const advTarget_t &target, int index, int axis, float value ) const;
	bool WriteTargetFieldString( const advTarget_t &target, int index, const char *text ) const;
private:
	bool ResolveTarget( const advTarget_t &target, advResolved_t &out ) const;
};

static void AdvFillTarget( const idEntity *ent, idAdvDebugProvider::advTarget_t &out ) {
	memset( &out, 0, sizeof( out ) );
	const int entNum = ent->entityNumber;
	out.entityNumber = entNum;
	out.spawnId = gameLocal.spawnIds[entNum];
	out.subsystemIndex = -1;
	unsigned int flags = 0;
	if ( ent->IsType( idWorldspawn::Type ) ) flags |= idAdvDebugProvider::ADV_ENT_WORLDSPAWN;
	if ( ent->IsType( idPlayer::Type ) ) flags |= idAdvDebugProvider::ADV_ENT_PLAYER;
	if ( ent->IsType( idAI::Type ) ) flags |= idAdvDebugProvider::ADV_ENT_AI;
	if ( ent->IsType( idWeapon::Type ) ) flags |= idAdvDebugProvider::ADV_ENT_WEAPON;
	if ( ent->IsType( idAFAttachment::Type ) ) flags |= idAdvDebugProvider::ADV_ENT_AFATTACH;
	if ( ent->IsType( idAFEntity_Base::Type ) ) flags |= idAdvDebugProvider::ADV_ENT_AF;
	if ( ent->IsType( idLight::Type ) ) flags |= idAdvDebugProvider::ADV_ENT_LIGHT;
	if ( ent->IsType( idMover::Type ) ) flags |= idAdvDebugProvider::ADV_ENT_MOVER;
	if ( ent->IsType( idEntityFx::Type ) ) flags |= idAdvDebugProvider::ADV_ENT_FX;
	if ( ent->IsType( idProjectile::Type ) ) flags |= idAdvDebugProvider::ADV_ENT_PROJECTILE;
	if ( ent->IsType( idAnimatedEntity::Type ) ) flags |= idAdvDebugProvider::ADV_ENT_ANIMATED;
	if ( flags == 0 ) flags = idAdvDebugProvider::ADV_ENT_OTHER;
	out.flags = flags;
	AdvCopyString( out.label, sizeof( out.label ), ent->GetName() );
	AdvCopyString( out.cxxClass, sizeof( out.cxxClass ), ent->GetType() ? ent->GetType()->classname : "" );
}

int idAdvDebugProviderGame::GetEntityCount( void ) const {
	int n = 0;
	for ( int i = 0; i < MAX_GENTITIES; i++ ) {
		if ( gameLocal.entities[i] != NULL ) n++;
	}
	return n;
}

bool idAdvDebugProviderGame::GetEntity( int index, advTarget_t &out ) const {
	int n = 0;
	for ( int i = 0; i < MAX_GENTITIES; i++ ) {
		idEntity *ent = gameLocal.entities[i];
		if ( !ent ) continue;
		if ( n == index ) {
			AdvFillTarget( ent, out );
			return true;
		}
		n++;
	}
	return false;
}

bool idAdvDebugProviderGame::GetLookAtEntity( advTarget_t &out ) const {
	idPlayer *player = gameLocal.GetLocalPlayer();
	if ( !player ) return false;
	idVec3 start = player->GetEyePosition();
	idVec3 dir = player->viewAngles.ToForward();
	idVec3 end = start + dir * 512.0f;
	trace_t tr;
	gameLocal.clip.TracePoint( tr, start, end, MASK_SHOT_RENDERMODEL | CONTENTS_BODY, player );
	if ( tr.fraction >= 1.0f || tr.c.entityNum < 0 || tr.c.entityNum >= MAX_GENTITIES ) return false;
	idEntity *ent = gameLocal.entities[ tr.c.entityNum ];
	if ( !ent ) return false;
	AdvFillTarget( ent, out );
	return true;
}

const char *idAdvDebugProviderGame::GetSubsystemName( int index ) const {
	static const char *names[20] = {
		"Renderer", "Declarations", "Script", "GameSys", "Anim", "Collision", "FreeCam", "Physics",
		"Particle", "Sound", "GUI", "AF", "FileSystem", "Session", "Input", "Usercmds",
		"CollisionModel", "FX", "PVS", "Push"
	};
	if ( index < 0 || index >= 20 ) return "?";
	return names[index];
}

bool idAdvDebugProviderGame::GetSubsystemTarget( int index, advTarget_t &out ) const {
	if ( index < 0 || index >= 20 ) return false;
	memset( &out, 0, sizeof( out ) );
	out.entityNumber = -1;
	out.spawnId = 0;
	out.subsystemIndex = index;
	out.flags = 0;
	AdvCopyString( out.label, sizeof( out.label ), GetSubsystemName( index ) );
	const char *cls = "";
	switch ( index ) {
		case 0: cls = "idRenderSystem"; break;
		case 1: cls = "idDeclManager"; break;
		case 2: cls = "idProgram"; break;
		case 3: cls = "idGameLocal"; break;
		case 4: cls = "idAnimator"; break;
		case 5: cls = "idClip"; break;
		case 6: cls = "idPlayer"; break;
		case 7: cls = "idPhysics_Player"; break;
		case 8: cls = "idSmokeParticles"; break;
		case 9: cls = "idSoundSystem"; break;
		case 10: cls = "idUserInterfaceManager"; break;
		case 11: cls = "idAF"; break;
		case 12: cls = "idFileSystem"; break;
		case 15: cls = "usercmd_t"; break;
		case 17: cls = "idEntityFx"; break;
		case 18: cls = "idPVS"; break;
		case 19: cls = "idPush"; break;
		default: cls = ""; break;
	}
	AdvCopyString( out.cxxClass, sizeof( out.cxxClass ), cls );
	return true;
}

bool idAdvDebugProviderGame::ResolveTarget( const advTarget_t &target, advResolved_t &out ) const {
	memset( &out, 0, sizeof( out ) );
	const void *base = NULL;
	const char *baseClass = NULL;
	const char *resolvedClass = NULL;
	if ( target.entityNumber >= 0 ) {
		if ( target.entityNumber >= MAX_GENTITIES ) return false;
		idEntity *ent = gameLocal.entities[ target.entityNumber ];
		if ( !ent || gameLocal.spawnIds[ target.entityNumber ] != target.spawnId ) return false;
		base = ent;
		baseClass = target.cxxClass;
	} else {
		switch ( target.subsystemIndex ) {
			case 0: base = renderSystem; break;
			case 1: base = declManager; break;
			case 2: base = &gameLocal.program; break;
			case 3: base = &gameLocal; break;
			case 4: {
				idPlayer *pl = gameLocal.GetLocalPlayer();
				base = pl ? (const void *)pl->GetAnimator() : NULL;
				break;
			}
			case 5: base = &gameLocal.clip; break;
			case 6: base = gameLocal.GetLocalPlayer(); break;
			case 7: {
				idPlayer *pl = gameLocal.GetLocalPlayer();
				base = pl ? (const void *)pl->GetPlayerPhysics() : NULL;
				break;
			}
			case 8: base = gameLocal.smokeParticles; break;
			case 9: base = soundSystem; break;
			case 10: base = uiManager; break;
			case 11: {
				for ( int i = 0; i < MAX_GENTITIES; i++ ) {
					idEntity *ent = gameLocal.entities[i];
					if ( ent && ent->IsType( idAFEntity_Base::Type ) ) {
						base = ((idAFEntity_Base *)ent)->GetAF();
						break;
					}
				}
				break;
			}
			case 12: base = fileSystem; break;
			case 15: base = gameLocal.usercmds; break;
			case 17: {
				for ( int i = 0; i < MAX_GENTITIES; i++ ) {
					idEntity *ent = gameLocal.entities[i];
					if ( ent && ent->IsType( idEntityFx::Type ) ) {
						base = ent;
						resolvedClass = ent->GetType() ? ent->GetType()->classname : "idEntityFx";
						break;
					}
				}
				break;
			}
			case 18: base = &gameLocal.pvs; break;
			case 19: base = &gameLocal.push; break;
			default: return false;
		}
		baseClass = resolvedClass ? resolvedClass : target.cxxClass;
	}
	if ( !base || !baseClass || !baseClass[0] ) return false;
	out.ptr = base;
	AdvCopyString( out.className, sizeof( out.className ), baseClass );
	out.valid = true;
	int pathLen = target.fieldPathLen;
	if ( pathLen < 0 ) pathLen = 0;
	if ( pathLen > (int)( sizeof( target.fieldPath ) / sizeof( target.fieldPath[0] ) ) ) return false;
	for ( int step = 0; step < pathLen; step++ ) {
		const int index = target.fieldPath[step];
		if ( index < 0 ) { out.valid = false; return false; }
		if ( out.isArray ) {
			// step into an element of an array, of an idList or of a list of pointers
			if ( index >= out.arrayCount ) { out.valid = false; return false; }
			const unsigned char *elemPtr = (const unsigned char *)AdvResolvedElem( out, index );
			if ( !elemPtr ) { out.valid = false; return false; }
			if ( out.elemKind == idAdvDebugProvider::ADV_FIELD_STRUCT ) {
				out.isArray = false;
				out.isLinkList = false;
				out.ptr = elemPtr;
				AdvCopyString( out.className, sizeof( out.className ), out.elemType );
			} else if ( out.elemKind == idAdvDebugProvider::ADV_FIELD_POINTER ) {
				void *pointee = NULL;
				memcpy( &pointee, elemPtr, sizeof( pointee ) );
				char pbase[64];
				if ( !pointee || !AdvPointerBase( out.elemType, pbase, sizeof( pbase ) ) ) { out.valid = false; return false; }
				out.isArray = false;
				out.isLinkList = false;
				out.ptr = pointee;
				AdvCopyString( out.className, sizeof( out.className ), pbase );
			} else {
				out.valid = false;
				return false;
			}
			continue;
		}
		const char *name = NULL, *type = NULL;
		int offset = 0, size = 0;
		if ( !AdvGetVar( out.className, index, &name, &type, &offset, &size ) ) {
			out.valid = false;
			return false;
		}
		char baseTypeBuf[64];
		int count = 0, elemKind = idAdvDebugProvider::ADV_FIELD_OTHER;
		const int kind = AdvClassifyField( type, size, baseTypeBuf, sizeof( baseTypeBuf ), &count, &elemKind );
		const unsigned char *p = (const unsigned char *)out.ptr + offset;
		if ( kind == idAdvDebugProvider::ADV_FIELD_ARRAY ) {
			out.isArray = true;
			out.arrayCount = count;
			out.elemSize = size / count;
			out.elemKind = elemKind;
			AdvCopyString( out.elemType, sizeof( out.elemType ), baseTypeBuf );
			out.ptr = p;
		} else if ( kind == idAdvDebugProvider::ADV_FIELD_LIST ) {
			const int esize = AdvTypeSize( baseTypeBuf );
			if ( esize <= 0 ) { out.valid = false; return false; }
			out.isArray = true;
			out.arrayCount = AdvListNum( p );
			out.elemSize = esize;
			out.elemKind = elemKind;
			AdvCopyString( out.elemType, sizeof( out.elemType ), baseTypeBuf );
			out.ptr = AdvListData( p );
			if ( out.arrayCount > 0 && !out.ptr ) { out.valid = false; return false; }
		} else if ( kind == idAdvDebugProvider::ADV_FIELD_LINKLIST ) {
			out.isArray = true;
			out.isLinkList = true;
			out.arrayCount = AdvLinkListCount( p );
			out.elemSize = (int)sizeof( void * );
			out.elemKind = elemKind;
			AdvCopyString( out.elemType, sizeof( out.elemType ), baseTypeBuf );
			out.ptr = p;
		} else if ( kind == idAdvDebugProvider::ADV_FIELD_STRUCT ) {
			out.ptr = p;
			AdvCopyString( out.className, sizeof( out.className ), baseTypeBuf );
		} else if ( kind == idAdvDebugProvider::ADV_FIELD_POINTER ) {
			void *pointee = NULL;
			memcpy( &pointee, p, sizeof( pointee ) );
			if ( !pointee ) { out.valid = false; return false; }
			out.ptr = pointee;
			AdvCopyString( out.className, sizeof( out.className ), baseTypeBuf );
		} else {
			out.valid = false;
			return false;
		}
	}
	return true;
}

bool idAdvDebugProviderGame::IsTargetValid( const advTarget_t &target ) const {
	advResolved_t r;
	return ResolveTarget( target, r );
}

int idAdvDebugProviderGame::GetTargetFieldCount( const advTarget_t &target ) const {
	advResolved_t r;
	if ( !ResolveTarget( target, r ) ) return 0;
	if ( r.isArray ) return r.arrayCount;
	if ( AdvIsEntityPtrType( r.className ) ) return 1;
	return AdvTypeInfo_CountVars( r.className );
}

bool idAdvDebugProviderGame::GetTargetField( const advTarget_t &target, int index, advField_t &out ) const {
	advResolved_t r;
	if ( !ResolveTarget( target, r ) || index < 0 ) return false;
	memset( &out, 0, sizeof( out ) );
	if ( r.isArray ) {
		if ( index >= r.arrayCount ) return false;
		idStr::snPrintf( out.name, sizeof( out.name ), "[%d]", index );
		AdvCopyString( out.type, sizeof( out.type ), r.elemType );
		out.offset = index * r.elemSize;
		out.size = r.elemSize;
		out.kind = r.elemKind;
		return true;
	}
	const char *name = NULL, *type = NULL;
	int offset = 0, size = 0;
	if ( !AdvGetVar( r.className, index, &name, &type, &offset, &size ) ) return false;
	AdvCopyString( out.name, sizeof( out.name ), name );
	AdvCopyString( out.type, sizeof( out.type ), type );
	out.offset = offset;
	out.size = size;
	char baseTypeBuf[64];
	int count = 0, elemKind = ADV_FIELD_OTHER;
	out.kind = AdvClassifyField( type, size, baseTypeBuf, sizeof( baseTypeBuf ), &count, &elemKind );
	return true;
}

bool idAdvDebugProviderGame::ReadTargetField( const advTarget_t &target, int index, float value[3], char *textOut, int textSize ) const {
	advResolved_t r;
	if ( !ResolveTarget( target, r ) || index < 0 ) return false;
	const char *type = NULL;
	int offset = 0, size = 0, kind = ADV_FIELD_OTHER;
	if ( r.isArray ) {
		if ( index >= r.arrayCount ) return false;
		type = r.elemType;
		offset = index * r.elemSize;
		size = r.elemSize;
		kind = r.elemKind;
	} else {
		const char *name = NULL;
		if ( !AdvGetVar( r.className, index, &name, &type, &offset, &size ) ) return false;
		char baseTypeBuf[64];
		int count = 0, elemKind = ADV_FIELD_OTHER;
		kind = AdvClassifyField( type, size, baseTypeBuf, sizeof( baseTypeBuf ), &count, &elemKind );
	}
	const unsigned char *addr = r.isArray ? (const unsigned char *)AdvResolvedElem( r, index ) : (const unsigned char *)r.ptr + offset;
	if ( !addr ) return false;
	value[0] = value[1] = value[2] = 0.0f;
	switch ( kind ) {
		case ADV_FIELD_INT: {
			int v = 0;
			memcpy( &v, addr, sizeof( v ) < (size_t)size ? sizeof( v ) : (size_t)size );
			value[0] = (float)v;
			idStr::snPrintf( textOut, textSize, "%d", v );
			return true;
		}
		case ADV_FIELD_FLOAT: {
			float v = 0.0f;
			memcpy( &v, addr, sizeof( v ) );
			value[0] = v;
			idStr::snPrintf( textOut, textSize, "%.3f", v );
			return true;
		}
		case ADV_FIELD_BOOL: {
			bool v = false;
			memcpy( &v, addr, sizeof( v ) );
			value[0] = v ? 1.0f : 0.0f;
			idStr::snPrintf( textOut, textSize, "%s", v ? "true" : "false" );
			return true;
		}
		case ADV_FIELD_VEC3:
		case ADV_FIELD_ANGLES: {
			float v[3];
			memcpy( v, addr, sizeof( v ) );
			value[0] = v[0]; value[1] = v[1]; value[2] = v[2];
			idStr::snPrintf( textOut, textSize, "[%.2f | %.2f | %.2f]", v[0], v[1], v[2] );
			return true;
		}
		case ADV_FIELD_POINTER: {
			void *p = NULL;
			memcpy( &p, addr, sizeof( p ) );
			if ( p ) idStr::snPrintf( textOut, textSize, "<%s> 0x%llx", type ? type : "?", (unsigned long long)(size_t)p );
			else idStr::snPrintf( textOut, textSize, "<%s> NULL", type ? type : "?" );
			return false;
		}
		case ADV_FIELD_LIST: {
			idStr::snPrintf( textOut, textSize, "<%s> %d items", type ? type : "list", AdvListNum( addr ) );
			return false;
		}
		case ADV_FIELD_ENUM: {
			int v = 0;
			memcpy( &v, addr, sizeof( v ) < (size_t)size ? sizeof( v ) : (size_t)size );
			value[0] = (float)v;
			const char *ename = AdvTypeInfo_EnumName( type ? type : "", v );
			if ( ename ) idStr::snPrintf( textOut, textSize, "%d (%s)", v, ename );
			else idStr::snPrintf( textOut, textSize, "%d", v );
			return true;
		}
		case ADV_FIELD_STRING: {
			if ( type && !strcmp( type, "idStr" ) ) {
				const idStr *str = (const idStr *)addr;
				idStr::snPrintf( textOut, textSize, "%s", str->c_str() );
				return true;
			}
			if ( type && idStr::Cmpn( type, "char[", 5 ) == 0 && size > 0 ) {
				int len = 0;
				while ( len < size && len < textSize - 1 && addr[len] ) len++;
				memcpy( textOut, addr, len );
				textOut[len] = '\0';
				return true;
			}
			const char *p = NULL;
			memcpy( &p, addr, sizeof( p ) );
			if ( p ) idStr::snPrintf( textOut, textSize, "%s", p );
			else idStr::snPrintf( textOut, textSize, "NULL" );
			return false;
		}
		case ADV_FIELD_LINKLIST: {
			idStr::snPrintf( textOut, textSize, "<%s> %d nodes", type ? type : "idLinkList", AdvLinkListCount( addr ) );
			return false;
		}
		default:
			// idStr and idStrList elements show their text
			if ( type && !strcmp( type, "idStr" ) ) {
				const idStr *str = (const idStr *)addr;
				idStr::snPrintf( textOut, textSize, "\"%s\"", str->c_str() );
				return false;
			}
			idStr::snPrintf( textOut, textSize, "<%s>", type ? type : "?" );
			return false;
	}
}

bool idAdvDebugProviderGame::WriteTargetField( const advTarget_t &target, int index, int axis, float value ) const {
	advResolved_t r;
	if ( !ResolveTarget( target, r ) || index < 0 ) return false;
	if ( r.isArray && r.isLinkList ) return false;
	const char *type = NULL;
	int offset = 0, size = 0, kind = ADV_FIELD_OTHER;
	if ( r.isArray ) {
		if ( index >= r.arrayCount ) return false;
		offset = index * r.elemSize;
		size = r.elemSize;
		kind = r.elemKind;
	} else {
		const char *name = NULL;
		if ( !AdvGetVar( r.className, index, &name, &type, &offset, &size ) ) return false;
		char baseTypeBuf[64];
		int count = 0, elemKind = ADV_FIELD_OTHER;
		kind = AdvClassifyField( type, size, baseTypeBuf, sizeof( baseTypeBuf ), &count, &elemKind );
	}
	unsigned char *addr = (unsigned char *)r.ptr + offset;
	switch ( kind ) {
		case ADV_FIELD_INT:
		case ADV_FIELD_ENUM: {
			const int v = (int)( value < 0 ? value - 0.5f : value + 0.5f );
			// short/char/long fields keep their real width
			if ( size == 1 ) { signed char c = (signed char)v; memcpy( addr, &c, 1 ); }
			else if ( size == 2 ) { short sh = (short)v; memcpy( addr, &sh, 2 ); }
			else if ( size == 8 ) { long long ll = (long long)v; memcpy( addr, &ll, 8 ); }
			else memcpy( addr, &v, sizeof( v ) );
			return true;
		}
		case ADV_FIELD_FLOAT: {
			if ( size == 8 ) { double d = (double)value; memcpy( addr, &d, sizeof( d ) ); }
			else memcpy( addr, &value, sizeof( value ) );
			return true;
		}
		case ADV_FIELD_BOOL: {
			bool v = value != 0.0f;
			memcpy( addr, &v, sizeof( v ) );
			return true;
		}
		case ADV_FIELD_VEC3:
		case ADV_FIELD_ANGLES: {
			if ( axis < 0 || axis > 2 ) return false;
			memcpy( addr + axis * sizeof( float ), &value, sizeof( value ) );
			return true;
		}
		default:
			return false;
	}
}

bool idAdvDebugProviderGame::WriteTargetFieldString( const advTarget_t &target, int index, const char *text ) const {
	advResolved_t r;
	if ( !ResolveTarget( target, r ) || index < 0 || r.isArray || !text ) return false;
	const char *name = NULL, *type = NULL;
	int offset = 0, size = 0;
	if ( !AdvGetVar( r.className, index, &name, &type, &offset, &size ) ) return false;
	unsigned char *addr = (unsigned char *)r.ptr + offset;
	if ( type && !strcmp( type, "idStr" ) ) {
		idStr *str = (idStr *)addr;
		*str = text;
		return true;
	}
	if ( type && idStr::Cmpn( type, "char[", 5 ) == 0 && size > 0 ) {
		const int len = (int)strlen( text );
		const int copy = len < size - 1 ? len : size - 1;
		if ( copy > 0 ) memcpy( addr, text, copy );
		addr[copy] = '\0';
		return true;
	}
	return false;
}

static idAdvDebugProviderGame advDebugProviderGame;

idAdvDebugProvider *GetAdvDebugProviderInstance( void ) {
	return &advDebugProviderGame;
}
