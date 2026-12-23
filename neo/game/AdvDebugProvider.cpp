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

static void AdvCopyString( char *dst, int dstSize, const char *src ) {
	if ( dstSize <= 0 ) return;
	if ( !src ) src = "";
	idStr::snPrintf( dst, dstSize, "%s", src );
}

static int AdvFieldKindForType( const char *type ) {
	if ( !type ) return idAdvDebugProvider::ADV_FIELD_OTHER;
	if ( !strcmp( type, "int" ) || !strcmp( type, "unsigned int" ) || !strcmp( type, "dword" ) || !strcmp( type, "short" ) || !strcmp( type, "unsigned short" ) || !strcmp( type, "long" ) || !strcmp( type, "int64_t" ) ) {
		return idAdvDebugProvider::ADV_FIELD_INT;
	}
	if ( !strcmp( type, "float" ) || !strcmp( type, "double" ) ) return idAdvDebugProvider::ADV_FIELD_FLOAT;
	if ( !strcmp( type, "bool" ) ) return idAdvDebugProvider::ADV_FIELD_BOOL;
	if ( !strcmp( type, "idVec3" ) ) return idAdvDebugProvider::ADV_FIELD_VEC3;
	if ( !strcmp( type, "idAngles" ) ) return idAdvDebugProvider::ADV_FIELD_ANGLES;
	return idAdvDebugProvider::ADV_FIELD_OTHER;
}

static bool AdvParseArrayType( const char *type, char *baseOut, int baseOutSize, int *countOut ) {
	if ( !type ) return false;
	const char *lb = strchr( type, '[' );
	if ( !lb ) return false;
	const char *rb = strchr( lb + 1, ']' );
	if ( !rb || rb[1] != '\0' ) return false;		// only single-dimensional arrays
	int len = (int)( lb - type );
	if ( len <= 0 || len >= 64 ) return false;
	char base[64];
	memcpy( base, type, len );
	base[len] = '\0';
	char *b = base;
	while ( *b == ' ' ) b++;
	if ( idStr::Cmpn( b, "const ", 6 ) == 0 ) b += 6;
	int count = 0;
	for ( const char *p = lb + 1; p < rb; p++ ) {
		if ( *p >= '0' && *p <= '9' ) count = count * 10 + ( *p - '0' );
		else return false;
	}
	if ( count <= 0 ) return false;
	AdvCopyString( baseOut, baseOutSize, b );
	*countOut = count;
	return true;
}

// Classifies a generated field type: primitive kind, STRUCT (has a class
// table, fields can be browsed) or ARRAY (fixed-size array of primitives),
// else OTHER.
static int AdvClassifyField( const char *type, int size, char *baseOut, int baseOutSize, int *countOut ) {
	if ( baseOut && baseOutSize > 0 ) baseOut[0] = '\0';
	if ( countOut ) *countOut = 0;
	int kind = AdvFieldKindForType( type );
	if ( kind != idAdvDebugProvider::ADV_FIELD_OTHER ) return kind;
	if ( !type ) return idAdvDebugProvider::ADV_FIELD_OTHER;
	char base[64];
	int count = 0;
	if ( AdvParseArrayType( type, base, sizeof( base ), &count ) ) {
		if ( AdvFieldKindForType( base ) != idAdvDebugProvider::ADV_FIELD_OTHER && size > 0 && ( size % count ) == 0 ) {
			if ( baseOut ) AdvCopyString( baseOut, baseOutSize, base );
			if ( countOut ) *countOut = count;
			return idAdvDebugProvider::ADV_FIELD_ARRAY;
		}
		return idAdvDebugProvider::ADV_FIELD_OTHER;
	}
	const char *t = type;
	if ( idStr::Cmpn( t, "const ", 6 ) == 0 ) t += 6;
	if ( idStr::Cmpn( t, "struct ", 7 ) == 0 ) t += 7;
	else if ( idStr::Cmpn( t, "class ", 6 ) == 0 ) t += 6;
	if ( strchr( t, '*' ) || strchr( t, '<' ) || strchr( t, '[' ) ) return idAdvDebugProvider::ADV_FIELD_OTHER;
	if ( AdvTypeInfo_HasClass( t ) ) {
		if ( baseOut ) AdvCopyString( baseOut, baseOutSize, t );
		return idAdvDebugProvider::ADV_FIELD_STRUCT;
	}
	return idAdvDebugProvider::ADV_FIELD_OTHER;
}

struct advResolved_t {
	const void *ptr;
	char		className[64];
	bool		isArray;
	int			arrayCount;
	int			elemSize;
	char		elemType[48];
	int			elemKind;
	bool		valid;
};

class idAdvDebugProviderGame : public idAdvDebugProvider {
public:
	int GetSubsystemCount( void ) const { return 16; }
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
private:
	bool ResolveTarget( const advTarget_t &target, advResolved_t &out ) const;
};

static void AdvFillTarget( const idEntity *ent, idAdvDebugProvider::advTarget_t &out ) {
	memset( &out, 0, sizeof( out ) );
	const int entNum = ent->entityNumber;
	out.entityNumber = entNum;
	out.spawnId = gameLocal.spawnIds[entNum];
	out.subsystemIndex = -1;
	unsigned int flags = idAdvDebugProvider::ADV_ENT_OTHER;
	if ( ent->IsType( idPlayer::Type ) ) flags = idAdvDebugProvider::ADV_ENT_PLAYER;
	else if ( ent->IsType( idAI::Type ) ) flags = idAdvDebugProvider::ADV_ENT_AI;
	else if ( ent->IsType( idLight::Type ) ) flags = idAdvDebugProvider::ADV_ENT_LIGHT;
	else if ( ent->IsType( idMover::Type ) ) flags = idAdvDebugProvider::ADV_ENT_MOVER;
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
	static const char *names[16] = {
		"Renderer", "Declarations", "Script", "GameSys", "Anim", "Collision", "FreeCam", "Physics",
		"Particle", "Sound", "GUI", "AF", "FileSystem", "Session", "Input", "Usercmds"
	};
	if ( index < 0 || index >= 16 ) return "?";
	return names[index];
}

bool idAdvDebugProviderGame::GetSubsystemTarget( int index, advTarget_t &out ) const {
	if ( index < 0 || index >= 16 ) return false;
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
		case 4: cls = "idAnimManager"; break;
		case 5: cls = "idClip"; break;
		case 6: cls = "idPlayer"; break;
		case 7: cls = "idPhysicsManager"; break;
		case 9: cls = "idSoundSystem"; break;
		case 10: cls = "idUserInterfaceManager"; break;
		case 12: cls = "idFileSystem"; break;
		case 15: cls = "usercmd_t"; break;
		default: cls = ""; break;
	}
	AdvCopyString( out.cxxClass, sizeof( out.cxxClass ), cls );
	return true;
}

bool idAdvDebugProviderGame::ResolveTarget( const advTarget_t &target, advResolved_t &out ) const {
	memset( &out, 0, sizeof( out ) );
	const void *base = NULL;
	const char *baseClass = NULL;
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
			case 5: base = &gameLocal.clip; break;
			case 6: base = gameLocal.GetLocalPlayer(); break;
			case 9: base = soundSystem; break;
			case 10: base = uiManager; break;
			case 12: base = fileSystem; break;
			case 15: base = gameLocal.usercmds; break;
			default: return false;
		}
		baseClass = target.cxxClass;
	}
	if ( !base || !baseClass || !baseClass[0] ) return false;
	out.ptr = base;
	AdvCopyString( out.className, sizeof( out.className ), baseClass );
	out.valid = true;
	int pathLen = target.fieldPathLen;
	if ( pathLen < 0 ) pathLen = 0;
	if ( pathLen > (int)( sizeof( target.fieldPath ) / sizeof( target.fieldPath[0] ) ) ) return false;
	for ( int step = 0; step < pathLen; step++ ) {
		if ( out.isArray ) {
			out.valid = false;
			return false;
		}
		int fieldIndex = target.fieldPath[step];
		const char *name = NULL, *type = NULL;
		int offset = 0, size = 0;
		if ( !AdvTypeInfo_GetVar( out.className, fieldIndex, &name, &type, &offset, &size ) ) {
			out.valid = false;
			return false;
		}
		char baseTypeBuf[64];
		int count = 0;
		int kind = AdvClassifyField( type, size, baseTypeBuf, sizeof( baseTypeBuf ), &count );
		const unsigned char *p = (const unsigned char *)out.ptr + offset;
		if ( kind == idAdvDebugProvider::ADV_FIELD_ARRAY ) {
			out.isArray = true;
			out.arrayCount = count;
			out.elemSize = size / count;
			out.elemKind = AdvFieldKindForType( baseTypeBuf );
			AdvCopyString( out.elemType, sizeof( out.elemType ), baseTypeBuf );
			out.ptr = p;
		} else if ( kind == idAdvDebugProvider::ADV_FIELD_STRUCT ) {
			out.ptr = p;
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
	if ( !AdvTypeInfo_GetVar( r.className, index, &name, &type, &offset, &size ) ) return false;
	AdvCopyString( out.name, sizeof( out.name ), name );
	AdvCopyString( out.type, sizeof( out.type ), type );
	out.offset = offset;
	out.size = size;
	char baseTypeBuf[64];
	int count = 0;
	int kind = AdvClassifyField( type, size, baseTypeBuf, sizeof( baseTypeBuf ), &count );
	out.kind = ( kind == ADV_FIELD_STRUCT || kind == ADV_FIELD_ARRAY ) ? kind : AdvFieldKindForType( type );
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
		if ( !AdvTypeInfo_GetVar( r.className, index, &name, &type, &offset, &size ) ) return false;
		kind = AdvFieldKindForType( type );
	}
	const unsigned char *addr = (const unsigned char *)r.ptr + offset;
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
		default:
			idStr::snPrintf( textOut, textSize, "<%s>", type ? type : "?" );
			return false;
	}
}

bool idAdvDebugProviderGame::WriteTargetField( const advTarget_t &target, int index, int axis, float value ) const {
	advResolved_t r;
	if ( !ResolveTarget( target, r ) || index < 0 ) return false;
	const char *type = NULL;
	int offset = 0, size = 0, kind = ADV_FIELD_OTHER;
	if ( r.isArray ) {
		if ( index >= r.arrayCount ) return false;
		offset = index * r.elemSize;
		size = r.elemSize;
		kind = r.elemKind;
	} else {
		const char *name = NULL;
		if ( !AdvTypeInfo_GetVar( r.className, index, &name, &type, &offset, &size ) ) return false;
		kind = AdvFieldKindForType( type );
	}
	unsigned char *addr = (unsigned char *)r.ptr + offset;
	switch ( kind ) {
		case ADV_FIELD_INT: {
			int v = (int)( value < 0 ? value - 0.5f : value + 0.5f );
			memcpy( addr, &v, sizeof( v ) );
			return true;
		}
		case ADV_FIELD_FLOAT: {
			memcpy( addr, &value, sizeof( value ) );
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

static idAdvDebugProviderGame advDebugProviderGame;

idAdvDebugProvider *GetAdvDebugProviderInstance( void ) {
	return &advDebugProviderGame;
}
