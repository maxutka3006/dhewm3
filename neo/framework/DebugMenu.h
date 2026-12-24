/*
========================================================
 Debug menu for the dhewm3 fork
 Copyright (c) 2026 maxutka_3006
 Generated with assistance from DeepSeek / AI Assistant
 Licensed under GNU GPLv3
========================================================
*/

#ifndef __DEBUGMENU_H__
#define __DEBUGMENU_H__

#include "framework/Session.h"

/*
===============================================================================

	In-game debug menu.

	Browses every CVar and console command the engine knows about, edits CVars,
	executes commands (with arguments) and calls a few engine functions
	directly. It is drawn with the "textures/bigchars" font through the render
	system, so it needs no GUI files and works before any map is loaded.

	The menu is toggled with the key named by the "dbgmenu_key" CVar (F11 by
	default; F10 is taken by the dhewm3 settings menu) or with the "debugMenu"
	console command.

	While it is open, a single player game is stopped (via "g_stopTime"), just
	like the Dear ImGui settings menu does, so the player cannot be hurt while
	browsing.

===============================================================================
*/


/*
===============================================================================

	ADVMENU provider interface.

	Implemented inside the game modules (base / d3xp) and returned through
	idGame::GetAdvDebugProvider(). Only POD structs and pointers owned by the
	game module cross this boundary: the framework never frees or keeps a
	pointer returned here beyond the current frame, and every target is
	identified by entityNumber + spawnId (or a subsystem index) and validated
	by the provider before each read and write.

===============================================================================
*/
class idAdvDebugProvider {
public:
	enum advFieldKind_t {
		ADV_FIELD_OTHER = 0,
		ADV_FIELD_INT,
		ADV_FIELD_FLOAT,
		ADV_FIELD_BOOL,
		ADV_FIELD_VEC3,
		ADV_FIELD_ANGLES,
		ADV_FIELD_STRUCT,	// nested class/struct whose fields can be browsed
		ADV_FIELD_ARRAY,	// fixed-size array of elements, opened as [0]..[count-1]
		ADV_FIELD_POINTER,	// pointer to a class with introspection data; ENTER opens the pointee
		ADV_FIELD_LIST,		// idList<...> with a dynamic element count, opened as [0]..[num-1]
		ADV_FIELD_ENUM,		// enum with a generated name table; edited as an int
		ADV_FIELD_STRING,	// idStr, char* or char[N]; ENTER starts typed text editing
		ADV_FIELD_LINKLIST	// idLinkList<T>, opened as the owners it links (read-only walk)
	};

	enum advEntityFlags_t {
		ADV_ENT_PLAYER	= 1 << 0,
		ADV_ENT_AI		= 1 << 1,
		ADV_ENT_LIGHT	= 1 << 2,
		ADV_ENT_MOVER	= 1 << 3,
		ADV_ENT_OTHER	= 1 << 4,	// no specific class matched
		ADV_ENT_WEAPON	= 1 << 5,
		ADV_ENT_WORLDSPAWN = 1 << 6,
		ADV_ENT_ANIMATED = 1 << 7,
		ADV_ENT_AF		= 1 << 8,
		ADV_ENT_AFATTACH = 1 << 9,
		ADV_ENT_FX		= 1 << 10,
		ADV_ENT_PROJECTILE = 1 << 11
	};

	enum advEntityFilter_t {
		ADV_FILTER_ALL = 0,
		ADV_FILTER_PLAYER,
		ADV_FILTER_AI,
		ADV_FILTER_LIGHT,
		ADV_FILTER_MOVER,
		ADV_FILTER_WEAPON,
		ADV_FILTER_WORLDSPAWN,
		ADV_FILTER_AF,
		ADV_FILTER_AFATTACH,
		ADV_FILTER_ANIMATED,
		ADV_FILTER_FX,
		ADV_FILTER_PROJECTILE,
		ADV_FILTER_OTHER,
		ADV_FILTER_COUNT
	};

	// a handle to a live entity or a subsystem, optionally pointing into a
	// nested struct/array field (fieldPath holds field indices inside each
	// expanded level, struct/array fields only)
	struct advTarget_t {
		enum { ADV_MAX_PATH = 8 };
		int				entityNumber;		// entityNumber (>= 0) for entities, -1 for subsystems
		int				spawnId;			// spawnIds[entityNumber], checked on every access
		int				subsystemIndex;		// index for subsystems, else -1
		unsigned int	flags;				// advEntityFlags_t
		char			label[96];			// copied, framework never shares a string buffer
		char			cxxClass[64];		// C++ class name used for the type info lookup
		int				fieldPath[ADV_MAX_PATH];	// indices of expanded struct/array fields
		int				fieldPathLen;
	};

	struct advField_t {
		char			name[64];
		char			type[48];
		int				offset;
		int				size;
		int				kind;				// advFieldKind_t
	};

	virtual				~idAdvDebugProvider( void ) {}

	virtual bool		IsGameActive( void ) const = 0;
	virtual int			GetEntityCount( void ) const = 0;
	virtual bool		GetEntity( int index, advTarget_t &out ) const = 0;
	// traces a ray from the local player's eyes along viewAngles
	virtual bool		GetLookAtEntity( advTarget_t &out ) const = 0;
	virtual int			GetSubsystemCount( void ) const = 0;
	virtual const char *GetSubsystemName( int index ) const = 0;
	virtual bool		GetSubsystemTarget( int index, advTarget_t &out ) const = 0;

	virtual bool		IsTargetValid( const advTarget_t &target ) const = 0;
	virtual int			GetTargetFieldCount( const advTarget_t &target ) const = 0;
	virtual bool		GetTargetField( const advTarget_t &target, int index, advField_t &out ) const = 0;
	virtual bool		ReadTargetField( const advTarget_t &target, int index, float value[3], char *textOut, int textSize ) const = 0;
	virtual bool		WriteTargetField( const advTarget_t &target, int index, int axis, float value ) const = 0;
	// replaces the whole text of an idStr or char[N] field; the default refuses
	virtual bool		WriteTargetFieldString( const advTarget_t &target, int index, const char *value ) const { (void)target; (void)index; (void)value; return false; }
};

class idDebugMenu {
public:
	virtual					~idDebugMenu( void ) {}

	virtual void			Init( void ) = 0;
	virtual void			Shutdown( void ) = 0;
	virtual void			LoadGraphics( void ) = 0;

	// returns true if the event was handled and must not reach the game
	virtual bool			ProcessEvent( const sysEvent_t *event ) = 0;
	virtual void			Draw( void ) = 0;

	virtual bool			Active( void ) const = 0;
	virtual void			Toggle( void ) = 0;
	virtual void			Close( void ) = 0;
	virtual void			Open( const char *initialFilter = NULL ) = 0;
};

extern idDebugMenu *		debugMenu;

#endif /* !__DEBUGMENU_H__ */
