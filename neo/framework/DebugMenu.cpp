/*
========================================================
 Debug menu for the dhewm3 fork
 Copyright (c) 2026 maxutka_3006
 Generated with assistance from DeepSeek / AI Assistant
 Licensed under GNU GPLv3
========================================================
*/

#include "sys/platform.h"
#include "framework/DebugMenu.h"

#include "idlib/containers/StrList.h"
#include "idlib/math/Vector.h"
#include "idlib/Str.h"
#include "framework/BuildVersion.h"
#include "framework/CVarSystem.h"
#include "framework/CmdSystem.h"
#include "framework/Common.h"
#include "framework/Console.h"
#include "framework/DeclManager.h"
#include "framework/EditField.h"
#include "framework/FileSystem.h"
#include "framework/KeyInput.h"
#include "framework/Session.h"
#include "renderer/RenderSystem.h"
#include "framework/Game.h"
#include "framework/EngineAdvDebugProvider.h"

/*
===============================================================================

	idDebugMenuLocal

	All text is drawn with the bigchars font, which only knows ASCII, so every
	string the menu renders must stay ASCII.

===============================================================================
*/

static idCVar	dm_key( "dbgmenu_key", "F11", CVAR_ARCHIVE | CVAR_SYSTEM | CVAR_NOCHEAT, "key that opens the in-game debug menu (F10 belongs to the dhewm3 settings menu)" );
static idCVar	dm_showValues( "dbgmenu_showValues", "1", CVAR_ARCHIVE | CVAR_BOOL | CVAR_SYSTEM | CVAR_NOCHEAT, "show the current CVar values in the debug menu list" );
static idCVar	dm_bgAlpha( "dbgmenu_bgAlpha", "0.55", CVAR_ARCHIVE | CVAR_FLOAT | CVAR_SYSTEM | CVAR_NOCHEAT,
					"opacity of the debug menu background (0 = see-through, 1 = solid)", 0.0f, 1.0f );
static idCVar	dm_tabCompletesFilter( "dbgmenu_tabCompletesFilter", "0", CVAR_ARCHIVE | CVAR_BOOL | CVAR_SYSTEM | CVAR_NOCHEAT, "cmd:/val: TAB completes; filter: 1 = completes (CTRL-TAB lists), 0 = lists" );

static idCVar	dm_gamepad( "dbgmenu_gamepad", "0", CVAR_ARCHIVE | CVAR_BOOL | CVAR_SYSTEM | CVAR_NOCHEAT, "let a gamepad drive the debug menu (the on-screen keyboard included)" );
static idCVar	dm_osk( "dbgmenu_osk", "1", CVAR_ARCHIVE | CVAR_BOOL | CVAR_SYSTEM | CVAR_NOCHEAT, "offer the on-screen keyboard for filter:, cmd: and val:" );
static idCVar	dm_gamepadCombo( "dbgmenu_gamepadCombo", "JOY_BTN_LSHOULDER+JOY_BTN_RSHOULDER+JOY_BTN_BACK+JOY_BTN_START", CVAR_ARCHIVE | CVAR_SYSTEM | CVAR_NOCHEAT,
					"gamepad buttons that open the debug menu when held together ('+' separated key names)" );
static idCVar	dm_padRepeatDelay( "dbgmenu_padRepeatDelay", "400", CVAR_ARCHIVE | CVAR_INTEGER | CVAR_SYSTEM | CVAR_NOCHEAT,
					"gamepad: milliseconds a direction has to be held before the debug menu repeats it (0 turns the repeat off)", 0, 2000 );
static idCVar	dm_padRepeatRate( "dbgmenu_padRepeatRate", "50", CVAR_ARCHIVE | CVAR_INTEGER | CVAR_SYSTEM | CVAR_NOCHEAT,
					"gamepad: milliseconds between the repeats of a held direction", 10, 1000 );

// the render system always draws 2D into a 640x480 virtual screen
static const int	DM_WIDTH			= 640;
static const int	DM_HEIGHT			= 480;
// The menu reuses the console font (textures/bigchars). Its "small" variant
// draws each 16x16 glyph into an 8x16 cell - that is exactly the console look
// and doubles the number of columns (40 -> 80).
// Set this to 0 to get the chunky 16x16 cells back.
#define DM_USE_SMALL_FONT	1

#if DM_USE_SMALL_FONT
static const int	DM_CHAR_W			= SMALLCHAR_WIDTH;					// 8 pixels
static const int	DM_CHAR_H			= SMALLCHAR_HEIGHT;					// 16 pixels
#else
static const int	DM_CHAR_W			= BIGCHAR_WIDTH;					// 16 pixels
static const int	DM_CHAR_H			= BIGCHAR_HEIGHT;					// 16 pixels
#endif

static const int	DM_COLS				= DM_WIDTH / DM_CHAR_W;				// 80 characters
static const int	DM_ROWS				= DM_HEIGHT / DM_CHAR_H;			// 30 lines

static const int	DM_ROW_TITLE		= 0;
static const int	DM_ROW_TABS			= 1;
static const int	DM_ROW_FILTER		= 2;
static const int	DM_ROW_LIST			= 3;
static const int	DM_LIST_ROWS		= 19;								// rows 3 .. 21
static const int	DM_ROW_INFO			= DM_ROW_LIST + DM_LIST_ROWS;		// 22
static const int	DM_ROW_VALUE		= DM_ROW_INFO + 1;					// 23
static const int	DM_ROW_DESC1		= DM_ROW_VALUE + 1;				// 24
static const int	DM_ROW_DESC2		= DM_ROW_DESC1 + 1;				// 25
static const int	DM_ROW_DESC3		= DM_ROW_DESC2 + 1;				// 26
static const int	DM_ROW_STATUS		= DM_ROW_DESC3 + 1;				// 27
static const int	DM_ROW_HINT1		= DM_ROW_STATUS + 1;				// 28
static const int	DM_ROW_HINT2		= DM_ROWS - 1;						// 29
static const int	DM_MATCH_ROWS	= DM_ROW_DESC3 - DM_ROW_LIST;	// matches the panel shows at once

static const idVec4	DM_COLOR_BG( 0.03f, 0.05f, 0.08f, 1.0f );
static const idVec4	DM_COLOR_BAR( 0.07f, 0.13f, 0.19f, 1.0f );
static const idVec4	DM_COLOR_TITLE( 0.40f, 0.90f, 1.00f, 1.0f );
static const idVec4	DM_COLOR_TEXT( 0.80f, 0.84f, 0.88f, 1.0f );
static const idVec4	DM_COLOR_DIM( 0.45f, 0.50f, 0.55f, 1.0f );
static const idVec4	DM_COLOR_SEL_BG( 0.12f, 0.34f, 0.50f, 1.0f );
static const idVec4	DM_COLOR_SEL( 1.00f, 1.00f, 1.00f, 1.0f );
static const idVec4	DM_COLOR_EDIT( 1.00f, 0.70f, 0.30f, 1.0f );
static const idVec4	DM_COLOR_STATUS( 1.00f, 0.85f, 0.35f, 1.0f );
static const idVec4	DM_COLOR_SEP( 0.20f, 0.45f, 0.60f, 1.0f );
static const idVec4	DM_COLOR_PANEL( 0.02f, 0.04f, 0.07f, 0.94f );				// under the match list

static const int	DM_NAME_COLS		= DM_COLS / 2;								// width of the name column in the list
static const int	DM_VALUE_COLS		= DM_COLS - DM_NAME_COLS - 1;

static const int	DM_COMBO_MAX		= 8;								// buttons the open-combo can hold

// ---------------------------------------------------------------------------
// on-screen keyboard
// ---------------------------------------------------------------------------

// The keyboard is drawn in the room the list and the details normally take: a
// grid of keys at the places QWERTY puts them, so a pad user finds them by
// feel, and the matches of the line under the keys.
static const int	DM_OSK_BLOCKS		= 3;								// abc, ABC and sym, all at once
static const int	DM_OSK_ROWS			= 4;
static const int	DM_OSK_COLS			= 10;								// keys in one row of a block
static const int	DM_OSK_KEYS			= DM_OSK_BLOCKS * DM_OSK_COLS;		// keys in one row of the table
static const int	DM_OSK_LEFT			= 2;								// screen column of the first key
static const int	DM_OSK_CELL_W		= 2;								// screen columns one key takes
static const int	DM_OSK_BLOCK_GAP	= 4;								// screen columns between two blocks
static const int	DM_OSK_ROW			= DM_ROW_LIST + 2;					// first row of keys
static const int	DM_OSK_LABEL_ROW	= DM_OSK_ROW + DM_OSK_ROWS;			// the block names, under the keys
static const int	DM_OSK_MATCH_ROW	= DM_OSK_LABEL_ROW + 1;				// matches under the keys
static const int	DM_OSK_MATCH_ROWS	= DM_ROW_STATUS - DM_OSK_MATCH_ROW - 1;

// Every row of the table holds all three blocks side by side: the first ten keys
// are abc, the next ten ABC and the last ten sym, so every character the pad can
// type is on the screen at once and none of them hides behind a layout switch.
static const char *dmOskBlockName[DM_OSK_BLOCKS] = { "abc", "ABC", "sym" };

static const char *dmOskKeys[DM_OSK_ROWS] = {
	"1234567890!@#$%&*()?-=[]{}<>|\\",
	"qwertyuiopQWERTYUIOP\"'`~*/&%:@",
	"asdfghjkl-ASDFGHJKL+,.!?()[];#",
	"zxcvbnm_./ZXCVBNM,;:+_=$,.;:!~"
};

// the screen column of key <key> of a row, the block gaps included
static int DM_OskKeyCol( int key ) {
	return DM_OSK_LEFT + ( key / DM_OSK_COLS ) * ( DM_OSK_COLS * DM_OSK_CELL_W + DM_OSK_BLOCK_GAP )
			+ ( key % DM_OSK_COLS ) * DM_OSK_CELL_W;
}

// ---------------------------------------------------------------------------
// helpers
// ---------------------------------------------------------------------------

/*
================
DM_CopyTruncated

Copies at most maxChars characters, replacing the last one with '>' if the text
did not fit. '^' is dropped because the font renderer would eat the character
following a color escape.
================
*/
static void DM_CopyTruncated( char *dst, int dstSize, const char *src, int maxChars ) {
	int		i, n;
	bool	truncated;

	if ( !dst || dstSize <= 0 ) {
		return;
	}
	dst[0] = '\0';
	if ( !src ) {
		return;
	}

	n = (int)strlen( src );
	truncated = false;
	if ( n > maxChars ) {
		n = maxChars;
		truncated = true;
	}
	if ( n > dstSize - 1 ) {
		n = dstSize - 1;
		truncated = true;
	}

	for ( i = 0; i < n; i++ ) {
		char c = src[i];
		if ( c == '^' ) {
			c = ' ';
		}
		dst[i] = c;
	}
	if ( truncated && n > 0 ) {
		dst[n - 1] = '>';
	}
	dst[n] = '\0';
}

/*
================
DM_ContainsNoCase

Substring search, both strings are expected to be lowercase in needle.
================
*/
static bool DM_ContainsNoCase( const char *haystack, const char *needle ) {
	int		i, j, hayLen, needleLen;

	if ( !needle || !needle[0] ) {
		return true;
	}
	if ( !haystack ) {
		return false;
	}

	hayLen = (int)strlen( haystack );
	needleLen = (int)strlen( needle );
	if ( needleLen > hayLen ) {
		return false;
	}

	for ( i = 0; i <= hayLen - needleLen; i++ ) {
		for ( j = 0; j < needleLen; j++ ) {
			char h = haystack[i + j];
			if ( h >= 'A' && h <= 'Z' ) {
				h = (char)( h - 'A' + 'a' );
			}
			if ( h != needle[j] ) {
				break;
			}
		}
		if ( j == needleLen ) {
			return true;
		}
	}
	return false;
}

/*
================
DM_StrListCompare

Used for the alphabetical sorting of the CVar and command lists.
================
*/
static int DM_StrListCompare( const idStr *a, const idStr *b ) {
	return a->Icmp( *b );
}

/*
================
DM_CommonPrefix

The longest beginning all matches share. This is what the console puts into
the line on the first TAB, so the next typed character narrows the list down.
================
*/
static void DM_CommonPrefix( const idStrList &list, idStr &out ) {
	int		i, j;

	out.Clear();
	if ( list.Num() <= 0 ) {
		return;
	}

	out = list[0];
	for ( i = 1; i < list.Num(); i++ ) {
		const char *a = out.c_str();
		const char *b = list[i].c_str();

		for ( j = 0; a[j] && b[j]; j++ ) {
			char	ca = a[j];
			char	cb = b[j];

			if ( ca >= 'A' && ca <= 'Z' ) {
				ca = (char)( ca - 'A' + 'a' );
			}
			if ( cb >= 'A' && cb <= 'Z' ) {
				cb = (char)( cb - 'A' + 'a' );
			}
			if ( ca != cb ) {
				break;
			}
		}
		out.CapLength( j );
	}
}

/*
================
DM_CollectMatch

The callback the command and the CVar system call for every candidate they
have. Both of them hand back everything they know, and the console keeps only
what starts with the line that is being completed; this filters in exactly the
same way, so the menu shows what the console would have printed.
================
*/
static idStrList *	dmMatchSink = NULL;
static const char *	dmMatchBase = NULL;

static void DM_CollectMatch( const char *s ) {
	idStr	match;
	int		i;

	if ( dmMatchSink == NULL || dmMatchBase == NULL || s == NULL || s[0] == '\0' ) {
		return;
	}
	if ( idStr::Icmpn( s, dmMatchBase, (int)strlen( dmMatchBase ) ) != 0 ) {
		return;
	}

	match = s;
	for ( i = 0; i < dmMatchSink->Num(); i++ ) {
		if ( ( *dmMatchSink )[i].Icmp( match ) == 0 ) {
			return;				// a name that is both a command and a CVar
		}
	}
	dmMatchSink->Append( match );
}

/*
================
DM_CollectCompletions

Fills out with the names ("arguments" false) or with the arguments of the
command that is being typed ("arguments" true). Every entry is a complete
command line - "map game/admin.map" and not just "game/admin.map" - because
the engine builds it that way, so a match can be run as it stands.
================
*/
static void DM_CollectCompletions( idStrList &out, const char *base, bool arguments ) {
	dmMatchSink = &out;
	dmMatchBase = base;

	if ( arguments ) {
		cmdSystem->ArgCompletion( base, DM_CollectMatch );
		cvarSystem->ArgCompletion( base, DM_CollectMatch );
	} else {
		cmdSystem->CommandCompletion( DM_CollectMatch );
		cvarSystem->CommandCompletion( DM_CollectMatch );
	}

	dmMatchSink = NULL;
	dmMatchBase = NULL;
}

/*
================
DM_WrapText

Copies up to width characters of text into out (breaking at a space if
possible) and returns the rest of the text, or NULL if everything fit.
================
*/
static const char *DM_WrapText( const char *text, int width, char *out, int outSize ) {
	int			i, take, space, len;

	if ( !out || outSize <= 0 ) {
		return NULL;
	}
	out[0] = '\0';
	if ( !text || !text[0] ) {
		return NULL;
	}

	len = (int)strlen( text );
	take = ( len <= width ) ? len : width;
	if ( take < len ) {
		space = -1;
		for ( i = take - 1; i > 0; i-- ) {
			if ( text[i] == ' ' ) {
				space = i;
				break;
			}
		}
		if ( space > 0 ) {
			take = space;
		}
	}
	if ( take > outSize - 1 ) {
		take = outSize - 1;
	}

	for ( i = 0; i < take; i++ ) {
		char c = text[i];
		out[i] = ( c == '^' ) ? ' ' : c;
	}
	out[take] = '\0';

	if ( take >= len ) {
		return NULL;
	}
	text += take;
	while ( *text == ' ' ) {
		text++;
	}
	return ( *text ) ? text : NULL;
}

/*
================
DM_InsertCaret

Inserts the text cursor into a copy of the given line.
================
*/
static void DM_InsertCaret( const char *src, int cursor, char *dst, int dstSize ) {
	int		i, len, j;

	if ( !dst || dstSize <= 0 ) {
		return;
	}
	dst[0] = '\0';
	if ( !src ) {
		src = "";
	}

	len = (int)strlen( src );
	if ( cursor < 0 ) {
		cursor = 0;
	}
	if ( cursor > len ) {
		cursor = len;
	}

	j = 0;
	for ( i = 0; i < len && j < dstSize - 2; i++ ) {
		if ( i == cursor ) {
			dst[j++] = '_';
		}
		char c = src[i];
		dst[j++] = ( c == '^' ) ? ' ' : c;
	}
	if ( cursor >= len && j < dstSize - 1 ) {
		dst[j++] = '_';
	}
	dst[j] = '\0';
}

/*
================
DM_TailOfString

Returns the part of the string that fits into maxChars columns.
================
*/
static const char *DM_TailOfString( const char *src, int maxChars ) {
	int		len;

	if ( !src ) {
		return "";
	}
	len = (int)strlen( src );
	if ( len <= maxChars || maxChars <= 0 ) {
		return src;
	}
	return src + ( len - maxChars );
}

// ---------------------------------------------------------------------------
// flag names
// ---------------------------------------------------------------------------

typedef struct {
	int			flag;
	const char *name;
} dmFlagName_t;

static const dmFlagName_t dmCVarFlagNames[] = {
	{ CVAR_BOOL, "BOOL" },
	{ CVAR_INTEGER, "INTEGER" },
	{ CVAR_FLOAT, "FLOAT" },
	{ CVAR_SYSTEM, "SYSTEM" },
	{ CVAR_RENDERER, "RENDERER" },
	{ CVAR_SOUND, "SOUND" },
	{ CVAR_GUI, "GUI" },
	{ CVAR_GAME, "GAME" },
	{ CVAR_TOOL, "TOOL" },
	{ CVAR_USERINFO, "USERINFO" },
	{ CVAR_SERVERINFO, "SERVERINFO" },
	{ CVAR_NETWORKSYNC, "NETSYNC" },
	{ CVAR_CHEAT, "CHEAT" },
	{ CVAR_NOCHEAT, "NOCHEAT" },
	{ CVAR_INIT, "INIT" },
	{ CVAR_ROM, "READONLY" },
	{ CVAR_ARCHIVE, "ARCHIVE" },
	{ CVAR_STATIC, "STATIC" }
};
static const int dmNumCVarFlagNames = sizeof( dmCVarFlagNames ) / sizeof( dmCVarFlagNames[0] );

static const dmFlagName_t dmCmdFlagNames[] = {
	{ CMD_FL_SYSTEM, "SYSTEM" },
	{ CMD_FL_RENDERER, "RENDERER" },
	{ CMD_FL_SOUND, "SOUND" },
	{ CMD_FL_GAME, "GAME" },
	{ CMD_FL_TOOL, "TOOL" },
	{ CMD_FL_CHEAT, "CHEAT" }
};
static const int dmNumCmdFlagNames = sizeof( dmCmdFlagNames ) / sizeof( dmCmdFlagNames[0] );

/*
================
DM_FlagsToString

Builds a space separated list of the names of all set flags.
================
*/
static void DM_FlagsToString( const dmFlagName_t *names, int numNames, int flags, char *dst, int dstSize ) {
	int		i;
	size_t	len;

	if ( !dst || dstSize <= 0 ) {
		return;
	}
	dst[0] = '\0';

	for ( i = 0; i < numNames; i++ ) {
		if ( !( flags & names[i].flag ) ) {
			continue;
		}
		len = strlen( dst );
		if ( len > 0 ) {
			strncat( dst, " ", dstSize - len - 1 );
			len = strlen( dst );
		}
		strncat( dst, names[i].name, dstSize - len - 1 );
	}
}

/*
================
DM_RangeString

Returns the range of a CVar as "<min> - <max>" if it has one.
================
*/
static void DM_RangeString( const idCVar *cvar, char *dst, int dstSize ) {
	dst[0] = '\0';
	if ( !cvar ) {
		return;
	}
	if ( cvar->GetMinValue() >= cvar->GetMaxValue() ) {
		return;
	}
	sprintf( dst, "range %.4g - %.4g", cvar->GetMinValue(), cvar->GetMaxValue() );
}

// ---------------------------------------------------------------------------
// the menu itself
// ---------------------------------------------------------------------------

typedef enum {
	DM_LIST_CVARS = 0,
	DM_LIST_COMMANDS,
	DM_LIST_ACTIONS,
	DM_LIST_CUSTOM,			// filled from dmCustomActions.cfg, hidden while there is none
	DM_LIST_ADV,			// ADVMENU: live entities, subsystems and field inspector
	DM_LIST_NUM
} dmList_t;

static const char *dmListNames[DM_LIST_NUM] = { "CVARS", "COMMANDS", "ACTIONS", "CUSTOM ACTIONS", "ADVMENU" };

typedef enum {
	DM_ACTION_COMMAND = 0,		// target is a console command line
	DM_ACTION_CVAR_BOOL,		// target is the name of a boolean CVar that gets toggled
	DM_ACTION_INTERNAL			// handled inside the menu, target is a "#..." code
} dmActionKind_t;

typedef struct {
	const char *	label;
	const char *	target;
	int				kind;
} dmActionDef_t;

static const dmActionDef_t dmActions[] = {
	{ "Screenshot",			"screenshot",				DM_ACTION_COMMAND },
	{ "Restart renderer",	"vid_restart",				DM_ACTION_COMMAND },
	{ "Reload engine",	    "reloadEngine",				DM_ACTION_COMMAND },
	{ "Reload images",		"reloadImages",				DM_ACTION_COMMAND },
	{ "Reload models",		"reloadModels",				DM_ACTION_COMMAND },
	{ "Reload sounds",		"reloadSounds",				DM_ACTION_COMMAND },
	{ "Restart sound",		"s_restart",				DM_ACTION_COMMAND },
	{ "Reload declarations", "reloadDecls",				DM_ACTION_COMMAND },
	{ "Reload GUIs",		"reloadGuis",				DM_ACTION_COMMAND },
	{ "Write config",		"writeConfig",				DM_ACTION_COMMAND },
	{ "GPU info",			"gfxInfo",					DM_ACTION_COMMAND },
	{ "Memory info",		"printMemInfo",				DM_ACTION_COMMAND },
	{ "List CVars",			"listCvars",				DM_ACTION_COMMAND },
	{ "List commands",		"listCmds",					DM_ACTION_COMMAND },
	{ "List declarations",	"listDecls",				DM_ACTION_COMMAND },
	{ "Reset all CVars",	"cvar_restart",				DM_ACTION_COMMAND },
	{ "Toggle com_showFPS",	"com_showFPS",				DM_ACTION_CVAR_BOOL },
	{ "Toggle mem usage",	"com_showMemoryUsage",		DM_ACTION_CVAR_BOOL },
	{ "Toggle sound stats",	"com_showSoundDecoders",	DM_ACTION_CVAR_BOOL },
	{ "Refresh lists",		"#refresh",					DM_ACTION_INTERNAL },
	{ "Clear filter",		"#clearfilter",				DM_ACTION_INTERNAL },
	{ "Close menu",			"#close",					DM_ACTION_INTERNAL }
};
static const int dmNumActions = sizeof( dmActions ) / sizeof( dmActions[0] );

// ---------------------------------------------------------------------------
// custom actions (dmCustomActions.cfg)
// ---------------------------------------------------------------------------

// The menu reads these out of a config file of its own, so the actions somebody
// wants on the CUSTOM ACTIONS tab do not have to be written into the source. The
// file is looked for in the config folder (fs_configpath) first and in the game
// resources after that, and while there is no file, or none it could use, the
// tab is not offered at all - the menu then has the three lists it always had.
static const char *	DM_CUSTOM_FILE			= "dmCustomActions.cfg";
static const int	DM_CUSTOM_MAX			= 64;		// actions the file may hold
static const int	DM_CUSTOM_LABEL_MAX		= 64;		// characters of a label
static const int	DM_CUSTOM_TARGET_MAX		= 192;		// characters of a target

typedef struct {
	idStr	label;
	idStr	target;
	int		kind;		// one of dmActionKind_t
} dmCustomAction_t;

// What the last load attempt found, so that a repeat of the same line can go to
// the developer log instead of the console.
typedef enum {
	DM_CUSTOMLOG_NONE = -1,			// nothing tried yet
	DM_CUSTOMLOG_MISSING = 0,		// no file
	DM_CUSTOMLOG_EMPTY,				// a file without a usable action
	DM_CUSTOMLOG_LOADED				// actions in hand
} dmCustomLogState_t;

// the "#..." codes the menu handles itself, the ones an internal action can use
static const char *dmInternalCodes[] = { "#refresh", "#clearfilter", "#close", "#reload" };
static const int dmNumInternalCodes = sizeof( dmInternalCodes ) / sizeof( dmInternalCodes[0] );

class idDebugMenuLocal : public idDebugMenu {
public:
							idDebugMenuLocal( void );

	virtual void			Init( void );
	virtual void			Shutdown( void );
	virtual void			LoadGraphics( void );

	virtual bool			ProcessEvent( const sysEvent_t *event );
	virtual void			Draw( void );

	virtual bool			Active( void ) const { return active; }
	virtual void			Toggle( void );
	virtual void			Close( void );
	virtual void			Open( const char *initialFilter );

private:
	int						ToggleKeyNum( void ) const;
	void					SetGamePause( bool pause );
	void					SetList( int newList );
	void					RefreshLists( void );
	void					MarkFilterDirty( void );
	void					ApplyFilter( void );
	void					SyncFilterFromEditField( void );
	void					SetFilter( const char *text );
	void					MoveSelection( int delta );
	void					EnsureSelectionVisible( void );
	int						SelectedListIndex( void ) const;
	const char *			SelectedName( void ) const;

	void					KeyDownEvent( int key );
	void					CharEvent( int ch );
	void					ExecuteSelected( void );
	void					RunAction( const dmActionDef_t &action );
	void					BeginEdit( const char *initialText, const char *target, bool isCommand );
	void					EndEdit( void );
	void					CancelEdit( void );
	void					CompleteEdit( void );
	void					RunEditLine( void );
	void					CollectMatches( const char *line );
	void					SetEditBuffer( const char *text );
	void					ApplyMatch( void );
	void					StepMatch( int delta );
	void					StepMatchPage( int page );
	void					GotoMatch( int index );
	void					ClearMatches( void );
	bool					MatchesActive( void ) const { return completeLive && completeMatches.Num() > 0; }

	void					SetStatus( const char *text );

	// gamepad
	void					ParseCombo( void );
	bool					ComboComplete( void ) const;
	bool					ComboAnyDown( void ) const;
	bool					JoyComboEvent( const sysEvent_t *event );
	void					JoyKeyEvent( int key );
	bool					PadKeyRepeats( int key ) const;
	void					PadRepeatPress( int key );
	void					PadRepeatRelease( int key );
	void					PadRepeatUpdate( void );
	void					ComboHoldUpdate( void );

	// on-screen keyboard
	void					OpenOsk( void );
	void					CloseOsk( void );
	void					FinishOsk( void );
	void					OskMove( int dRow, int dCol );
	void					OskLayoutStep( int delta );
	void					OskInsert( char ch );
	void					OskBackspace( void );
	char					OskChar( void ) const;
	void					DrawOsk( void );

	void					DrawText( int col, int row, const char *text, const idVec4 &color );
	void					DrawTextClipped( int col, int row, const char *text, const idVec4 &color, int maxChars );
	void					DrawRectPixels( float x, float y, float w, float h, const idVec4 &color );
	void					DrawRowBar( int row, const idVec4 &color );

	void					DrawList( void );
	void					DrawMatches( void );
	void					DrawCvarInfo( const char *name );
	void					DrawCommandInfo( const char *name );
	void					DrawActionInfo( int actionIndex );
	void					DrawCustomActionInfo( int actionIndex );
	void					DrawAdvTableInfo( const char *name );

	// ADVMENU
	void					AdvOpen( bool subsystems );
	void					AdvRefreshList( void );
	void					AdvKeyDown( int key );
	void					AdvCharEvent( int ch );
	void					AdvFilterFields( void );
	int						AdvSelectedField( void ) const;
	void					AdvDraw( void );
	void					AdvBeginEdit( int index );
	void					AdvApplyEdit( int index, int delta );
	bool					AdvReadField( int index, float value[3], char *text, int textSize ) const;
	idAdvDebugProvider *	AdvProviderFor( const idAdvDebugProvider::advTarget_t &target ) const;
	void					DrawActionInfoBody( const char *label, int kind, const char *target, const char *note );

	int						StepList( int delta ) const;
	void					LoadCustomActions( bool verbose );

	idStrList				listNames;			// everything in the current list, sorted
	idList<int>				filtered;			// indices into listNames matching the filter

	// ADVMENU state (live entities / subsystems / field inspector)
	bool					advMode;
	int						advScreen;			// 0 entities, 1 subsystems, 2 inspector
	int						advFilter;			// 0 all, 1 player, 2 AI, 3 light, 4 mover
	int						advSel;
	int						advScroll;
	int						advTargetMode;		// 0 entity, 1 subsystem
	idAdvDebugProvider::advTarget_t advTarget;
	int						advFieldSel;
	int						advFieldScroll;
	bool						advEditing;
	bool						advTextEdit;		// typed text editing of a string field
	idStr						advTextEditBuf;
	float						advEditVal;
	float						advEditOrig[3];
	int						advEditAxis;
	idStr						advStatus;
	idList<idAdvDebugProvider::advTarget_t> advList;
	idStr					advText;			// text filter of the entity/subsystem list (typing)
	idStr					advFieldText;		// text filter of the field list in the inspector
	idList<int>				advFieldIdx;		// provider field indices shown in the inspector
	bool					ctrlDown;			// Ctrl held, for Ctrl+L look-at
	idStr					filterText;
	idStr					filterLower;
	idEditField				editField;			// used for the filter line and for value/argument editing
	idStr					editTarget;
	bool					editIsCommand;
	bool					editing;
	bool					filterDirty;
	int						list;
	int						selection;
	int						scroll;
	bool					active;
	bool					pauseSetByMenu;
	idStr					status;
	idStrList				completeMatches;	// candidates the engine offers for the typed line
	idStr					completeStrip;		// text dropped when a match goes back into the line
	int						completeIndex;		// match the line holds now, -1 = the common beginning
	bool					completeLive;		// the line came from the completion, not from typing
	bool					completeNarrowed;	// the matches share this beginning
									// and it is already in the line

	// the actions read out of dmCustomActions.cfg: the CUSTOM ACTIONS tab holds
	// them and is not offered while there are none
	idList<dmCustomAction_t>customActions;
	bool					customTab;
	int						customLogState;		// what the last load attempt said
	int						customLogNum;		// ... and how many actions it found


	// gamepad: the buttons that open this menu together, and their state
	int						comboKeys[DM_COMBO_MAX];
	int						comboNum;
	bool					comboDown[DM_COMBO_MAX];
	bool					comboLatched;
	bool					comboParsed;

	// gamepad: a button of the combination that is being held down with no
	// chord coming, and when the frame may stop waiting and act on it
	unsigned int			comboHoldNext[DM_COMBO_MAX];
	bool					comboHoldFired[DM_COMBO_MAX];

	// gamepad: the direction that is held down right now, and when it repeats
	int						padRepeatKey;
	unsigned int			padRepeatNext;

	// on-screen keyboard
	bool					oskActive;
	int						oskRow;
	int						oskCol;
	const idMaterial *		bigCharShader;
	const idMaterial *		whiteShader;
};

static idDebugMenuLocal	debugMenuLocal;
idDebugMenu *			debugMenu = &debugMenuLocal;

/*
================
DM_DebugMenu_f

"debugMenu [filter]" - toggles (or opens with a filter) the debug menu.
================
*/
static void DM_DebugMenu_f( const idCmdArgs &args ) {
	if ( !debugMenu ) {
		return;
	}
	if ( args.Argc() > 1 ) {
		debugMenu->Open( args.Argv( 1 ) );
	} else {
		debugMenu->Toggle();
	}
}

/*
================
idDebugMenuLocal::idDebugMenuLocal
================
*/
idDebugMenuLocal::idDebugMenuLocal( void ) {
	active = false;
	editing = false;
	editIsCommand = false;
	filterDirty = true;
	list = DM_LIST_CVARS;
	selection = 0;
	scroll = 0;
	bigCharShader = NULL;
	whiteShader = NULL;
	pauseSetByMenu = false;

	comboNum = 0;
	comboLatched = false;
	comboParsed = false;
	padRepeatKey = 0;
	padRepeatNext = 0;
	for ( int i = 0; i < DM_COMBO_MAX; i++ ) {
		comboKeys[i] = 0;
		comboDown[i] = false;
		comboHoldNext[i] = 0;
		comboHoldFired[i] = false;
	}

	customTab = false;
	customLogState = DM_CUSTOMLOG_NONE;
	customLogNum = -1;

	oskActive = false;
	oskRow = 0;
	oskCol = 0;
}

/*
================
idDebugMenuLocal::Init
================
*/
void idDebugMenuLocal::Init( void ) {
	advMode = false;
	advScreen = 0;
	advEditing = false;
	advFilter = 0;
	advSel = advScroll = advFieldSel = advFieldScroll = 0;
	advText.Clear();
	advFieldText.Clear();
	advFieldIdx.Clear();
	ctrlDown = false;
	ClearMatches();
	active = false;
	editing = false;
	editIsCommand = false;
	list = DM_LIST_CVARS;
	selection = 0;
	scroll = 0;
	filterDirty = true;
	status.Clear();
	filterText.Clear();
	filterLower.Clear();
	listNames.Clear();
	filtered.Clear();
	editField.Clear();
	editField.SetWidthInChars( 40 );

	comboNum = 0;
	comboLatched = false;
	comboParsed = false;
	padRepeatKey = 0;
	padRepeatNext = 0;
	for ( int i = 0; i < DM_COMBO_MAX; i++ ) {
		comboDown[i] = false;
		comboHoldNext[i] = 0;
		comboHoldFired[i] = false;
	}

	oskActive = false;
	oskRow = 0;
	oskCol = 0;

	pauseSetByMenu = false;

	cmdSystem->AddCommand( "debugMenu", DM_DebugMenu_f, CMD_FL_SYSTEM, "toggles the in-game debug menu" );
}

/*
================
idDebugMenuLocal::Shutdown
================
*/
void idDebugMenuLocal::Shutdown( void ) {
	active = false;
	editing = false;
	listNames.Clear();
	filtered.Clear();
	customActions.Clear();
	customTab = false;

	// never leave a stopped game behind
	SetGamePause( false );

	cmdSystem->RemoveCommand( "debugMenu" );
}

/*
================
idDebugMenuLocal::LoadGraphics
================
*/
void idDebugMenuLocal::LoadGraphics( void ) {
	bigCharShader = declManager->FindMaterial( "textures/bigchars" );
	whiteShader = declManager->FindMaterial( "_white" );
}

/*
================
idDebugMenuLocal::ToggleKeyNum
================
*/
int idDebugMenuLocal::ToggleKeyNum( void ) const {
	int key = idKeyInput::StringToKeyNum( dm_key.GetString() );
	if ( key <= 0 ) {
		key = K_F11;
	}
	return key;
}

/*
================
idDebugMenuLocal::Toggle
================
*/
void idDebugMenuLocal::Toggle( void ) {
	if ( active ) {
		Close();
	} else {
		Open( NULL );
	}
}

/*
================
idDebugMenuLocal::SetGamePause

The Dear ImGui settings menu stops the single player game while it is open,
so the player stays safe from monsters while browsing it.  It does that with
"g_stopTime", the CVar the game code (declared in game/gamesys/SysCvar.cpp)
checks in its frame loop, and this menu does exactly the same.

The CVar is only written when it really has to change its value, and on close
only if this menu was the one that set it: a game that was already stopped
(cinematic, script) or a session where  the CVar does not exist yet is left
alone.  Multiplayer is skipped as well - there the game must keep running.
================
*/
void idDebugMenuLocal::SetGamePause( bool pause ) {
	if ( session == NULL || session->IsMultiplayer() ) {
		pauseSetByMenu = false;
		return;
	}

	idCVar *stopTime = cvarSystem->Find( "g_stoptime" );
	if ( stopTime == NULL ) {
		// the game code is not loaded (main menu, or no game at all)
		pauseSetByMenu = false;
		return;
	}

	if ( pause ) {
		if ( stopTime->GetBool() ) {
			// already stopped by the game itself - do not undo that on close
			pauseSetByMenu = false;
		} else {
			stopTime->SetBool( true );
			pauseSetByMenu = true;
		}
	} else if ( pauseSetByMenu ) {
		stopTime->SetBool( false );
		pauseSetByMenu = false;
	}
}

/*
================
idDebugMenuLocal::Close
================
*/
void idDebugMenuLocal::Close( void ) {
	ClearMatches();
	active = false;
	advMode = false;
	advEditing = false;
	advText.Clear();
	advFieldText.Clear();
	advFieldIdx.Clear();
	ctrlDown = false;
	editing = false;

	oskActive = false;
	padRepeatKey = 0;			// a direction held while the menu closes must not keep repeating
	editField.Clear();
	editField.ClearAutoComplete();

	SetGamePause( false );
}

/*
================
idDebugMenuLocal::Open
================
*/
void idDebugMenuLocal::Open( const char *initialFilter ) {
	if ( !bigCharShader ) {
		LoadGraphics();
	}

	active = true;
	editing = false;
	editIsCommand = false;

	oskActive = false;
	oskRow = 0;
	oskCol = 0;
	selection = 0;
	scroll = 0;
	status.Clear();

	SetFilter( initialFilter ? initialFilter : "" );

	// the config file is read again every time the menu comes up: a file that was
	// put in place (or taken away) after the last look is picked up by closing
	// and opening the menu, and the log says what came of it
	LoadCustomActions( false );

	RefreshLists();

	SetGamePause( true );
}

/*
================
idDebugMenuLocal::SetFilter
================
*/
void idDebugMenuLocal::SetFilter( const char *text ) {
	ClearMatches();
	filterText = text ? text : "";
	filterLower = filterText;
	filterLower.ToLower();
	editField.SetBuffer( filterText.c_str() );
	editField.SetCursor( (int)strlen( editField.GetBuffer() ) );
	filterDirty = true;
}

/*
================
idDebugMenuLocal::MarkFilterDirty
================
*/
void idDebugMenuLocal::MarkFilterDirty( void ) {
	filterDirty = true;
}

/*
================
idDebugMenuLocal::SyncFilterFromEditField
================
*/
void idDebugMenuLocal::SyncFilterFromEditField( void ) {
	filterText = editField.GetBuffer();
	filterLower = filterText;
	filterLower.ToLower();
	filterDirty = true;
}

/*
================
idDebugMenuLocal::CollectMatches

Asks cmdSystem and cvarSystem what the engine can offer for the line. Which of
the two things is completed follows from the line itself: its first word alone
is a command or CVar name, anything after that is an argument of that command
(file names, maps, sounds, decls, values), and a CVar value is completed as
"name value" even though the edit line only holds the value. A space
behind the name is the arguments already: the tokenizer drops it, but
"spawn " lists the entityDefs and not the names that begin with spawn.
================
*/
void idDebugMenuLocal::CollectMatches( const char *line ) {
	idCmdArgs	args;
	idStr		base;

	completeMatches.Clear();
	completeStrip.Clear();

	if ( line == NULL || line[0] == '\0' ) {
		return;
	}

	// a CVar value: the engine needs the name of the CVar in front of it
	if ( editing && !editIsCommand ) {
		if ( editTarget.Length() <= 0 ) {
			return;
		}
		completeStrip = editTarget;
		completeStrip += " ";
		base = completeStrip;
		base += line;
		DM_CollectCompletions( completeMatches, base.c_str(), true );
		return;
	}

	args.TokenizeString( line, false );

	base = args.Argv( 0 );
	if ( base.Length() <= 0 ) {
		return;
	}

	if ( args.Argc() > 1 ) {
		// the arguments of the command that is being typed
		base += " ";
		base += args.Args();
		DM_CollectCompletions( completeMatches, base.c_str(), true );
		return;
	}

	// a space behind the name is an argument position, however little has
	// been typed after it: "spawn " lists "spawn <entityDef>" like "spawn n"
	for ( const char *c = line; *c != '\0'; c++ ) {
		if ( *c != ' ' && *c != '\t' ) {
			continue;
		}
		while ( *c == ' ' || *c == '\t' ) {
			c++;
		}
		base += " ";
		if ( *c != '\0' ) {
			idStr	argPart( c );
			argPart.StripTrailing( ' ' );
			base += argPart;
		}
		DM_CollectCompletions( completeMatches, base.c_str(), true );
		if ( completeMatches.Num() > 0 ) {
			return;
		}

		// nothing for an empty argument: the names keep the line
		completeMatches.Clear();
		base = args.Argv( 0 );
		break;
	}

	// the name itself, what the console offers first
	DM_CollectCompletions( completeMatches, base.c_str(), false );

	// a name that is already complete ("map" say) has no name matches left, and
	// then the console moves on to the arguments of that command
	if ( completeMatches.Num() == 1 && idStr::Icmp( completeMatches[0].c_str(), base.c_str() ) == 0 ) {
		completeMatches.Clear();
		base += " ";
		DM_CollectCompletions( completeMatches, base.c_str(), true );
	}
}

/*
================
idDebugMenuLocal::SetEditBuffer

Puts a match into the line. A CVar value is completed as "name value" while
the line holds the value only, so the name is dropped here again.
================
*/
void idDebugMenuLocal::SetEditBuffer( const char *text ) {
	idStr	line = text ? text : "";

	if ( completeStrip.Length() > 0 && idStr::Icmpn( line.c_str(), completeStrip.c_str(), completeStrip.Length() ) == 0 ) {
		idStr	tail( line.c_str() + completeStrip.Length() );
		line = tail;
	}

	editField.SetBuffer( line.c_str() );
	editField.ClearAutoComplete();
	editField.SetCursor( (int)strlen( editField.GetBuffer() ) );

	if ( !editing ) {
		SyncFilterFromEditField();
	}
}

/*
================
idDebugMenuLocal::ClearMatches

Forgets the collected matches: the line is typed or moved again, so every
candidate gathered for the old one is stale.
================
*/
void idDebugMenuLocal::ClearMatches( void ) {
	completeMatches.Clear();
	completeStrip.Clear();
	completeIndex = -1;
	completeLive = false;
	completeNarrowed = false;
}

/*
================
idDebugMenuLocal::CompleteEdit

TAB completion, the very same one the console has: the same cmdSystem and
cvarSystem calls, the same narrowing down to what all matches share, and the
same cycling through them on every further TAB. The difference is only where
the list goes - the console prints it, the menu draws it, because the console
is not visible while the menu is open. What lands in the line is a complete
command line, so ENTER runs it as it stands.
================
*/
void idDebugMenuLocal::CompleteEdit( void ) {
	idStr	shown;

	if ( !completeLive ) {
		// a fresh TAB collects what the engine offers for the line, the TABs
		// after it walk through what has been collected
		CollectMatches( editField.GetBuffer() );
		completeIndex = -1;
		completeNarrowed = false;
		completeLive = ( completeMatches.Num() > 0 );
		if ( !completeLive ) {
			SetStatus( "no completion" );
			return;
		}
	}

	if ( completeMatches.Num() == 1 ) {
		completeIndex = 0;
		SetEditBuffer( completeMatches[0].c_str() );
	} else if ( completeIndex < 0 && !completeNarrowed ) {
		// more than one match: narrow the line down to what all of them share,
		// exactly like the console does on the first TAB
		idStr	prefix;
		DM_CommonPrefix( completeMatches, prefix );
		SetEditBuffer( prefix.c_str() );
		completeNarrowed = true;	// the next TAB walks the matches
		completeIndex = -1;
	} else {
		completeIndex = ( completeIndex + 1 ) % completeMatches.Num();
		SetEditBuffer( completeMatches[completeIndex].c_str() );
	}

	shown = editField.GetBuffer();
	if ( shown.Length() > 24 ) {
		shown.CapLength( 24 );
	}

	if ( completeMatches.Num() == 1 ) {
		SetStatus( va( "completed: %s", shown.c_str() ) );
	} else if ( completeIndex >= 0 ) {
		SetStatus( va( "match %d/%d: %s", completeIndex + 1, completeMatches.Num(), shown.c_str() ) );
	} else {
		SetStatus( va( "completed: %s (%d matches, TAB walks them)", shown.c_str(), completeMatches.Num() ) );
	}
}

/*
================
idDebugMenuLocal::ApplyMatch

Puts the match the index points at into the line and reports it. Every step
and every jump ends up here, so they all land the same way.
================
*/
void idDebugMenuLocal::ApplyMatch( void ) {
	idStr	shown;

	if ( completeIndex < 0 || completeIndex >= completeMatches.Num() ) {
		return;
	}

	SetEditBuffer( completeMatches[completeIndex].c_str() );

	shown = editField.GetBuffer();
	if ( shown.Length() > 24 ) {
		shown.CapLength( 24 );
	}
	SetStatus( va( "match %d/%d: %s", completeIndex + 1, completeMatches.Num(), shown.c_str() ) );
}

/*
================
idDebugMenuLocal::StepMatch

Walks through the collected matches without leaving the line: UP and DOWN do
it one by one, TAB does the same.
================
*/
void idDebugMenuLocal::StepMatch( int delta ) {
	if ( completeMatches.Num() <= 1 ) {
		return;
	}

	if ( completeIndex < 0 ) {
		completeIndex = ( delta > 0 ) ? 0 : completeMatches.Num() - 1;
	} else {
		// a page can be longer than the list, so take the offset modulo the
		// number of matches and never leave the range
		completeIndex += delta % completeMatches.Num();
		completeIndex %= completeMatches.Num();
		if ( completeIndex < 0 ) {
			completeIndex += completeMatches.Num();
		}
	}

	ApplyMatch();
}

/*
================
idDebugMenuLocal::StepMatchPage
================
*/
void idDebugMenuLocal::StepMatchPage( int page ) {
	if ( completeMatches.Num() <= 1 || page == 0 ) {
		return;
	}

	// one panel holds DM_MATCH_ROWS matches, so a page steps that many
	StepMatch( page * DM_MATCH_ROWS );
}

/*
================
idDebugMenuLocal::GotoMatch

HOME and END take the first and the last match of the line, the way they take
the first and the last entry of the list. The index is clamped instead of
wrapped, so END on the last match stays where it is.
================
*/
void idDebugMenuLocal::GotoMatch( int index ) {
	if ( completeMatches.Num() <= 0 ) {
		return;
	}

	if ( index < 0 ) {
		index = 0;
	}
	if ( index >= completeMatches.Num() ) {
		index = completeMatches.Num() - 1;
	}

	completeIndex = index;
	ApplyMatch();
}

/*
================
idDebugMenuLocal::RunEditLine

Runs what stands in the filter row as a command line. The completion puts a
complete command line there ("map game/admin.map"), so ENTER runs it as it
stands, the way the console does, and the row goes back to filtering.
================
*/
void idDebugMenuLocal::RunEditLine( void ) {
	idStr	text = editField.GetBuffer();

	if ( text.Length() <= 0 ) {
		return;
	}

	cmdSystem->BufferCommandText( CMD_EXEC_APPEND, va( "%s\n", text.c_str() ) );
	SetStatus( va( "executed: %s", text.c_str() ) );

	// the line has been used: the matches are stale and the filter goes back
	// to the whole list, the way the console clears its input
	ClearMatches();
	if ( !editing ) {
		editField.SetBuffer( "" );
		editField.SetCursor( 0 );
		SyncFilterFromEditField();
	}
}

/*
================
idDebugMenuLocal::SetList
================
*/
void idDebugMenuLocal::SetList( int newList ) {
	if ( newList < 0 || newList >= DM_LIST_NUM || newList == list ) {
		return;
	}
	if ( newList == DM_LIST_CUSTOM && !customTab ) {
		return;		// no config file, no such list
	}
	ClearMatches();
	list = newList;
	selection = 0;
	scroll = 0;
	RefreshLists();
}

/*
================
idDebugMenuLocal::StepList

The list TAB and the DPad left/right walk to. The custom list is part of that
walk only while it has something to show, so a menu without the config file has
exactly the three lists it always had.
================
*/
int idDebugMenuLocal::StepList( int delta ) const {
	int	step = ( delta > 0 ) ? 1 : DM_LIST_NUM - 1;
	int	l = list;

	for ( int i = 0; i < DM_LIST_NUM; i++ ) {
		l = ( l + step ) % DM_LIST_NUM;
		if ( l != DM_LIST_CUSTOM || customTab ) {
			return l;
		}
	}
	return list;
}

/*
================
idDebugMenuLocal::RefreshLists
================
*/
void idDebugMenuLocal::RefreshLists( void ) {
	int		i, num;

	listNames.Clear();

	if ( list == DM_LIST_ADV ) {
		listNames.Append( "Live Entities" );
		listNames.Append( "Subsystems" );
		filterDirty = true;
		return;
	}

	switch ( list ) {
		case DM_LIST_CVARS: {
			num = cvarSystem->GetNumCVars();
			for ( i = 0; i < num; i++ ) {
				const idCVar *cvar = cvarSystem->GetCVarByIndex( i );
				if ( cvar && cvar->GetName() && cvar->GetName()[0] ) {
					listNames.Append( idStr( cvar->GetName() ) );
				}
			}
			break;
		}
		case DM_LIST_COMMANDS: {
			num = cmdSystem->GetNumCommands();
			for ( i = 0; i < num; i++ ) {
				const char *name = cmdSystem->GetCommandName( i );
				if ( name && name[0] ) {
					listNames.Append( idStr( name ) );
				}
			}
			break;
		}
		case DM_LIST_CUSTOM: {
			for ( i = 0; i < customActions.Num(); i++ ) {
				listNames.Append( customActions[i].label );
			}
			break;
		}
		default: {
			for ( i = 0; i < dmNumActions; i++ ) {
				listNames.Append( idStr( dmActions[i].label ) );
			}
			break;
		}
	}

	// the hand written action list keeps its own order, and so does the config
	// file: the order its author wrote down is the order he sees
	if ( list != DM_LIST_ACTIONS && list != DM_LIST_CUSTOM && listNames.Num() > 1 ) {
		listNames.Sort( &DM_StrListCompare );
	}

	filterDirty = true;
}

/*
================
DM_SkipSpace / DM_RTrim

Helpers for the config file: the spaces around the kind, the label and the
target do not matter, so every line is trimmed before it is looked at.
================
*/
static char *DM_SkipSpace( char *text ) {
	while ( *text && ( *text == ' ' || *text == '\t' ) ) {
		text++;
	}
	return text;
}

static void DM_RTrim( char *text ) {
	int	len = (int)strlen( text );

	while ( len > 0 && ( text[len - 1] == ' ' || text[len - 1] == '\t' || text[len - 1] == '\r' ) ) {
		text[--len] = '\0';
	}
}

/*
================
DM_IsPlainAscii

Everything the menu draws goes through "textures/bigchars", which has no glyph
beyond plain ASCII, so a label or a target that carries anything else would come
out as nonsense. Such a line is refused instead of being shown wrong.
================
*/
static bool DM_IsPlainAscii( const char *text ) {
	for ( int i = 0; text[i]; i++ ) {
		unsigned char c = (unsigned char)text[i];
		if ( c < 32 || c > 126 ) {
			return false;
		}
	}
	return true;
}

/*
================
DM_CustomKindFromName

The kinds the hand written action list uses, under the names the config file
writes them with. -1 for a kind the menu does not have.
================
*/
static int DM_CustomKindFromName( const char *name ) {
	if ( !idStr::Icmp( name, "command" ) || !idStr::Icmp( name, "cmd" ) ) {
		return DM_ACTION_COMMAND;
	}
	if ( !idStr::Icmp( name, "cvarbool" ) || !idStr::Icmp( name, "toggle" ) ) {
		return DM_ACTION_CVAR_BOOL;
	}
	if ( !idStr::Icmp( name, "internal" ) || !idStr::Icmp( name, "menu" ) ) {
		return DM_ACTION_INTERNAL;
	}
	return -1;
}

/*
================
DM_IsInternalCode

Only the codes the menu itself handles are worth writing into an internal
action, so anything else is refused while the file is read rather than when
somebody presses ENTER on it.
================
*/
static bool DM_IsInternalCode( const char *target ) {
	for ( int i = 0; i < dmNumInternalCodes; i++ ) {
		if ( !idStr::Icmp( target, dmInternalCodes[i] ) ) {
			return true;
		}
	}
	return false;
}

static void DM_CustomWarn( int lineNum, const char *message ) {
	common->Warning( "%s:%d: %s", DM_CUSTOM_FILE, lineNum, message );
}

/*
================
idDebugMenuLocal::LoadCustomActions

Reads dmCustomActions.cfg and fills the CUSTOM ACTIONS list with it. The file is
looked for in the config folder first - fs_configpath, "~/.config/dhewm3" on
Linux, the "My Games/dhewm3" folder in Documents on Windows - and in the game
resources after that: base/, d3xp/, a mod or a pk4, packed or loose. A file of
the user's own thus wins over one a game or a mod ships.

A line of the file is

	kind label = target

with the kind one of "command" (a console command line), "cvarbool" (the name of
a boolean CVar, which gets toggled) or "internal" (a "#..." code the menu
handles), the label the menu shows and the target behind the "=". Empty lines
and whole lines starting with "//" or "#" are comments; a line the menu cannot
use is skipped, with the reason in the log.

Without a file, and with a file that holds no usable action either, there is
nothing the tab could show, so it is not offered at all. Every attempt reports
what came of it: the first of a session and every one that says something new go
to the console, a repeat of the last one only to the developer log, so that
opening the menu again does not fill the log with the same line. A reload
somebody asked for ("#reload") always reports.
================
*/
void idDebugMenuLocal::LoadCustomActions( bool verbose ) {
	char		line[512];
	char		message[512];
	dmCustomAction_t	action;
	idStr		configPath;
	idFile *	file;
	char *		buffer;
	char *		kindName;
	char *		label;
	char *		target;
	char *		equal;
	char *		p;
	char *		lineEnd;
	const char *	where;
	int			len, read, lineNum, lineLen, kind, i, state;
	bool		inConfigFolder, found, overCapacity, duplicate;

	customActions.Clear();
	customTab = false;
	found = false;
	inConfigFolder = false;
	buffer = NULL;

	// the config folder first: a file kept there is meant to win over one that
	// comes with the game
	configPath = cvarSystem->GetCVarString( "fs_configpath" );
	configPath.StripTrailing( PATHSEPERATOR_CHAR );
	if ( configPath.Length() > 0 ) {
		configPath += PATHSEPERATOR_CHAR;
		configPath += DM_CUSTOM_FILE;
		file = fileSystem->OpenExplicitFileRead( configPath.c_str() );
		if ( file != NULL ) {
			found = true;
			inConfigFolder = true;
		}
	} else {
		// without a config path only the game resources are left
		file = NULL;
		configPath = "(fs_configpath is not set)";
	}

	if ( file == NULL ) {
		// then wherever the search path of the engine reaches, which is where
		// base/ and d3xp/ are
		file = fileSystem->OpenFileRead( DM_CUSTOM_FILE );
		if ( file != NULL ) {
			found = true;
		}
	}

	if ( file != NULL ) {
		len = file->Length();
		if ( len > 0 ) {
			buffer = (char *)Mem_Alloc( len + 1 );
			read = file->Read( buffer, len );
			buffer[read] = '\0';
		}
		fileSystem->CloseFile( file );
	}

	overCapacity = false;
	if ( buffer != NULL ) {
		p = buffer;
		lineNum = 0;

		while ( *p ) {
			lineEnd = strchr( p, '\n' );
			lineNum++;
			if ( lineEnd != NULL ) {
				lineLen = (int)( lineEnd - p );
			} else {
				lineLen = (int)strlen( p );
			}

			if ( lineLen > (int)sizeof( line ) - 1 ) {
				DM_CustomWarn( lineNum, "line is too long - line skipped" );
				if ( lineEnd == NULL ) {
					break;
				}
				p = lineEnd + 1;
				continue;
			}

			memcpy( line, p, lineLen );
			line[lineLen] = '\0';
			p = ( lineEnd != NULL ) ? lineEnd + 1 : p + lineLen;

			DM_RTrim( line );
			label = DM_SkipSpace( line );

			// a whole line is a comment: a command line behind the "=" may hold
			// anything, so there are no comments there
			if ( !label[0] || ( label[0] == '/' && label[1] == '/' ) || label[0] == '#' ) {
				continue;
			}

			// "kind label = target"
			equal = strchr( label, '=' );
			if ( equal == NULL ) {
				DM_CustomWarn( lineNum, "no '=' - the line has to read kind label = target - line skipped" );
				continue;
			}
			*equal = '\0';
			target = DM_SkipSpace( equal + 1 );
			DM_RTrim( target );
			DM_RTrim( label );

			kindName = label;
			while ( *label && *label != ' ' && *label != '\t' ) {
				label++;
			}
			if ( *label ) {
				*label = '\0';
				label = DM_SkipSpace( label + 1 );
			} else {
				label = NULL;
			}

			if ( label == NULL || !label[0] ) {
				DM_CustomWarn( lineNum, "no label - line skipped" );
				continue;
			}
			if ( !target[0] ) {
				DM_CustomWarn( lineNum, "no target behind '=' - line skipped" );
				continue;
			}
			if ( !DM_IsPlainAscii( label ) || !DM_IsPlainAscii( target ) ) {
				DM_CustomWarn( lineNum, "only plain ASCII can be drawn - line skipped" );
				continue;
			}

			kind = DM_CustomKindFromName( kindName );
			if ( kind < 0 ) {
				DM_CustomWarn( lineNum, va( "unknown kind '%s' (command, cvarbool, internal) - line skipped", kindName ) );
				continue;
			}
			if ( kind == DM_ACTION_INTERNAL && !DM_IsInternalCode( target ) ) {
				DM_CustomWarn( lineNum, va( "the menu has no code '%s' - line skipped", target ) );
				continue;
			}
			if ( (int)strlen( target ) > DM_CUSTOM_TARGET_MAX - 1 ) {
				DM_CustomWarn( lineNum, va( "target longer than %d characters - line skipped", DM_CUSTOM_TARGET_MAX - 1 ) );
				continue;
			}

			if ( customActions.Num() >= DM_CUSTOM_MAX ) {
				if ( !overCapacity ) {
					common->Warning( "%s: more than %d actions, the rest of the file is skipped", DM_CUSTOM_FILE, DM_CUSTOM_MAX );
					overCapacity = true;
				}
				continue;
			}

			duplicate = false;
			for ( i = 0; i < customActions.Num(); i++ ) {
				if ( !idStr::Icmp( customActions[i].label.c_str(), label ) ) {
					duplicate = true;
					break;
				}
			}
			if ( duplicate ) {
				DM_CustomWarn( lineNum, va( "'%s' is on the list twice - line skipped", label ) );
				continue;
			}

			action.label = label;
			if ( action.label.Length() > DM_CUSTOM_LABEL_MAX - 1 ) {
				action.label.CapLength( DM_CUSTOM_LABEL_MAX - 1 );
				DM_CustomWarn( lineNum, va( "label cut short to %d characters", DM_CUSTOM_LABEL_MAX - 1 ) );
			}
			action.target = target;
			action.kind = kind;
			customActions.Append( action );
		}

		Mem_Free( buffer );
	}

	customTab = ( customActions.Num() > 0 );

	if ( !customTab && list == DM_LIST_CUSTOM ) {
		// the list the tab was showing is gone, so go back to one that is there
		list = DM_LIST_CVARS;
		selection = 0;
		scroll = 0;
	}

	if ( customTab ) {
		state = DM_CUSTOMLOG_LOADED;
	} else {
		state = found ? DM_CUSTOMLOG_EMPTY : DM_CUSTOMLOG_MISSING;
	}

	where = inConfigFolder ? configPath.c_str() : "the game resources";
	if ( customTab ) {
		sprintf( message, "%s: %d custom actions loaded from %s", DM_CUSTOM_FILE, customActions.Num(), where );
	} else if ( found ) {
		sprintf( message, "%s: found in %s, but it holds no usable action - the CUSTOM ACTIONS tab stays hidden", DM_CUSTOM_FILE, where );
	} else {
		sprintf( message, "%s: not found - looked in %s and in the game resources (base/, d3xp/, a mod, a pk4) - the CUSTOM ACTIONS tab stays hidden", DM_CUSTOM_FILE, configPath.c_str() );
	}

	if ( verbose || state != customLogState || customActions.Num() != customLogNum ) {
		common->Printf( "%s\n", message );
	} else {
		common->DPrintf( "%s\n", message );
	}
	customLogState = state;
	customLogNum = customActions.Num();
}

/*
================
idDebugMenuLocal::ApplyFilter
================
*/
void idDebugMenuLocal::ApplyFilter( void ) {
	int		i, num;

	filtered.Clear();

	num = listNames.Num();
	for ( i = 0; i < num; i++ ) {
		if ( DM_ContainsNoCase( listNames[i].c_str(), filterLower.c_str() ) ) {
			filtered.Append( i );
		}
	}

	filterDirty = false;

	if ( filtered.Num() == 0 ) {
		selection = 0;
		scroll = 0;
		return;
	}
	if ( selection < 0 ) {
		selection = 0;
	}
	if ( selection > filtered.Num() - 1 ) {
		selection = filtered.Num() - 1;
	}
	EnsureSelectionVisible();
}

/*
================
idDebugMenuLocal::MoveSelection
================
*/
void idDebugMenuLocal::MoveSelection( int delta ) {
	if ( filtered.Num() <= 0 ) {
		selection = 0;
		return;
	}
	selection += delta;
	if ( selection < 0 ) {
		selection = 0;
	}
	if ( selection > filtered.Num() - 1 ) {
		selection = filtered.Num() - 1;
	}
	EnsureSelectionVisible();
}

/*
================
idDebugMenuLocal::EnsureSelectionVisible
================
*/
void idDebugMenuLocal::EnsureSelectionVisible( void ) {
	if ( selection < scroll ) {
		scroll = selection;
	}
	if ( selection >= scroll + DM_LIST_ROWS ) {
		scroll = selection - DM_LIST_ROWS + 1;
	}
	if ( scroll < 0 ) {
		scroll = 0;
	}
	if ( scroll > filtered.Num() - DM_LIST_ROWS && filtered.Num() > DM_LIST_ROWS ) {
		scroll = filtered.Num() - DM_LIST_ROWS;
	}
}

/*
================
idDebugMenuLocal::SelectedListIndex
================
*/
int idDebugMenuLocal::SelectedListIndex( void ) const {
	if ( selection < 0 || selection >= filtered.Num() ) {
		return -1;
	}
	return filtered[selection];
}

/*
================
idDebugMenuLocal::SelectedName
================
*/
const char *idDebugMenuLocal::SelectedName( void ) const {
	int index = SelectedListIndex();
	if ( index < 0 || index >= listNames.Num() ) {
		return NULL;
	}
	return listNames[index].c_str();
}

/*
================
idDebugMenuLocal::SetStatus
================
*/
void idDebugMenuLocal::SetStatus( const char *text ) {
	status = text ? text : "";
}

// ---------------------------------------------------------------------------
// gamepad
// ---------------------------------------------------------------------------

/*
================
idDebugMenuLocal::ParseCombo

Reads dbgmenu_gamepadCombo: key names separated by '+', written the way the key
binding window writes them. A name the engine does not know is skipped, so a
typo costs one button instead of the whole combination.

The pad's Start button never reaches the engine as JOY_BTN_START: the SDL event
code turns it into ESCAPE so that it opens and closes the game menu. The name is
mapped to that key here, which makes the default combination LB + RB + Back +
Start what it looks like - a combination of the three shoulder/back buttons and
the ESCAPE that Start sends.
================
*/
void idDebugMenuLocal::ParseCombo( void ) {
	const char	*p;
	char		token[64];
	int			i, len, key;

	if ( comboParsed && !dm_gamepadCombo.IsModified() ) {
		return;
	}

	comboNum = 0;
	comboLatched = false;
	for ( i = 0; i < DM_COMBO_MAX; i++ ) {
		comboDown[i] = false;
		comboHoldNext[i] = 0;
		comboHoldFired[i] = false;
	}

	p = dm_gamepadCombo.GetString();
	while ( p != NULL && *p != '\0' && comboNum < DM_COMBO_MAX ) {
		while ( *p == '+' || *p == ' ' || *p == '\t' ) {
			p++;
		}
		if ( *p == '\0' ) {
			break;
		}

		len = 0;
		while ( p[len] != '\0' && p[len] != '+' && p[len] != ' ' && p[len] != '\t' ) {
			len++;
		}
		if ( len > (int)sizeof( token ) - 1 ) {
			len = sizeof( token ) - 1;
		}
		memcpy( token, p, len );
		token[len] = '\0';
		p += len;

		key = idKeyInput::StringToKeyNum( token );
		if ( key <= 0 ) {
			continue;			// no such key: it takes no part in the combination
		}
		if ( key == K_JOY_BTN_START ) {
			key = K_ESCAPE;		// what the pad's Start really sends
		}
		comboKeys[comboNum++] = key;
	}

	comboParsed = true;
	dm_gamepadCombo.ClearModified();
}

/*
================
idDebugMenuLocal::ComboComplete
================
*/
bool idDebugMenuLocal::ComboComplete( void ) const {
	int i;

	for ( i = 0; i < comboNum; i++ ) {
		if ( !comboDown[i] ) {
			return false;
		}
	}
	return ( comboNum > 0 );
}

/*
================
idDebugMenuLocal::ComboAnyDown
================
*/
bool idDebugMenuLocal::ComboAnyDown( void ) const {
	int i;

	for ( i = 0; i < comboNum; i++ ) {
		if ( comboDown[i] ) {
			return true;
		}
	}
	return false;
}

/*
================
idDebugMenuLocal::JoyComboEvent

Watches every button of the combination. The three that also do something on
their own in the menu (LB and RB page, Back opens the keyboard) hold their
action back until they are released: only then is it clear that no combination
was being pressed, and a pad user who presses one of them never waits longer
than the button is held.

ESCAPE is the exception. It is part of the combination because the pad's Start
sends it, but the same event comes from the ESC key, which has work of its own,
so it never waits: only the press that completes the combination is taken out
of the stream, and it is taken out before the game can open its own menu.

Returns true when the event must not reach the game.
================
*/
bool idDebugMenuLocal::JoyComboEvent( const sysEvent_t *event ) {
	int		i, slot = -1;
	bool	down;

	if ( event->evType != SE_KEY ) {
		return false;
	}

	ParseCombo();
	if ( comboNum <= 0 ) {
		return false;
	}

	for ( i = 0; i < comboNum; i++ ) {
		if ( comboKeys[i] == event->evValue ) {
			slot = i;
			break;
		}
	}
	if ( slot < 0 ) {
		return false;			// some other key: none of our business
	}

	down = ( event->evValue2 != 0 );
	comboDown[slot] = down;

	if ( down ) {
		if ( ComboComplete() ) {
			for ( i = 0; i < DM_COMBO_MAX; i++ ) {
				comboHoldNext[i] = 0;		// the chord came after all,
				comboHoldFired[i] = false;	// so none of these is a button of its own
			}
			if ( !comboLatched ) {
				comboLatched = true;
				Toggle();
			}
			return true;		// the combination is being held down
		}
		if ( event->evValue == K_ESCAPE ) {
			return false;		// a plain ESC: the menu and the game keep it
		}
		if ( active && slot >= 0 && dm_padRepeatDelay.GetInteger() > 0 ) {
			// LB and RB page on their own as well, but a button of the combination
			// is held back until it is released, because the chord has to get its
			// chance first. Arm a timer for it here: ComboHoldUpdate() starts it
			// paging if the rest of the combination is still not there by the time
			// dbgmenu_padRepeatDelay has passed.
			comboHoldNext[slot] = Sys_Milliseconds() + (unsigned int)dm_padRepeatDelay.GetInteger();
			comboHoldFired[slot] = false;
		}
		return active;			// wait for the release, this may be a chord
	}

	// release
	if ( ComboComplete() ) {
		return true;			// the rest of the combination is still held
	}
	if ( comboLatched ) {
		if ( !ComboAnyDown() ) {
			comboLatched = false;
		}
		return true;			// the combination already did its work
	}
	if ( !ComboAnyDown() ) {
		comboLatched = false;
	}
	if ( active && event->evValue != K_ESCAPE ) {
		if ( slot >= 0 ) {
			comboHoldNext[slot] = 0;		// it is not waiting for anything any more
		}
		if ( slot >= 0 && comboHoldFired[slot] ) {
			// it was a hold and not a tap: the action already ran when the repeat
			// did, so letting go only ends the repeat
			comboHoldFired[slot] = false;
			PadRepeatRelease( event->evValue );
		} else {
			JoyKeyEvent( event->evValue );		// it was a single button after all
		}
		return true;
	}
	return false;
}

/*
================
DM_JoyToMenuKey

The buttons the menu already knows, said with pad buttons: the DPad and the
left stick move, A runs or edits, B goes back, the shoulders page. Returning 0
means the button has no such meaning and is handled where it is read.
================
*/
static int DM_JoyToMenuKey( int key ) {
	switch ( key ) {
		case K_JOY_DPAD_UP:
		case K_JOY_STICK1_UP:
		case K_JOY_STICK2_UP:
			return K_UPARROW;
		case K_JOY_DPAD_DOWN:
		case K_JOY_STICK1_DOWN:
		case K_JOY_STICK2_DOWN:
			return K_DOWNARROW;
		case K_JOY_STICK1_LEFT:
		case K_JOY_STICK2_LEFT:
			return K_LEFTARROW;
		case K_JOY_STICK1_RIGHT:
		case K_JOY_STICK2_RIGHT:
			return K_RIGHTARROW;
		case K_JOY_BTN_SOUTH:
			return K_ENTER;
		case K_JOY_BTN_EAST:
			return K_ESCAPE;
		case K_JOY_BTN_LSHOULDER:
			return K_PGUP;
		case K_JOY_BTN_RSHOULDER:
			return K_PGDN;
		default:
			return 0;
	}
}

/*
================
idDebugMenuLocal::JoyKeyEvent

What a gamepad button does while the menu is open:

  A runs the entry or the line, B goes back (and closes the menu with it), X
  completes the line, Y and Back bring the on-screen keyboard up, LB and RB
  page, the DPad walks the list tabs and the sticks walk the list, the right
  stick completes, and pressing the left stick types a space while the keyboard
  is up. The right stick's up and down walk the matches of the line, both in
  the list and with the keyboard up, where they hold the match list instead of
  the keys the left stick moves over.
================
*/
void idDebugMenuLocal::JoyKeyEvent( int key ) {
	int mapped;

	if ( key == ToggleKeyNum() ) {		// a pad button can be the menu key too
		Close();
		return;
	}

	if ( oskActive ) {
		switch ( key ) {
			case K_JOY_DPAD_UP:
			case K_JOY_STICK1_UP:
				OskMove( -1, 0 );
				return;
			case K_JOY_DPAD_DOWN:
			case K_JOY_STICK1_DOWN:
				OskMove( 1, 0 );
				return;
			case K_JOY_DPAD_LEFT:
			case K_JOY_STICK1_LEFT:
				OskMove( 0, -1 );
				return;
			case K_JOY_DPAD_RIGHT:
			case K_JOY_STICK1_RIGHT:
				OskMove( 0, 1 );
				return;
			case K_JOY_STICK2_UP:
			case K_JOY_STICK2_DOWN:
				// the right stick walks the matches under the keys - the same
				// rows UP and DOWN walk while the keyboard is away, so a long
				// match list can be read without leaving the keyboard
				if ( completeLive && completeMatches.Num() > 1 ) {
					StepMatch( ( key == K_JOY_STICK2_DOWN ) ? 1 : -1 );
				}
				return;
			case K_JOY_BTN_SOUTH:
				OskInsert( OskChar() );
				return;
			case K_JOY_BTN_WEST:
				OskBackspace();
				return;
			case K_JOY_BTN_EAST:
				CloseOsk();
				return;
			case K_JOY_BTN_NORTH:
				FinishOsk();
				return;
			case K_JOY_BTN_LSHOULDER:
				OskLayoutStep( -1 );
				return;
			case K_JOY_BTN_RSHOULDER:
				OskLayoutStep( 1 );
				return;
			case K_JOY_BTN_LSTICK:
				OskInsert( ' ' );		// the space, right under the thumb
				return;
			case K_JOY_BTN_RSTICK:
				CompleteEdit();
				return;
			default:
				return;
		}
	}

	if ( key == K_JOY_BTN_NORTH || key == K_JOY_BTN_BACK ) {
		OpenOsk();
		return;
	}

	// the DPad takes over the list tabs from TAB, which the pad uses to
	// complete the line
	if ( !editing && !MatchesActive() ) {
		if ( key == K_JOY_DPAD_LEFT ) {
			SetList( StepList( -1 ) );
			return;
		}
		if ( key == K_JOY_DPAD_RIGHT ) {
			SetList( StepList( 1 ) );
			return;
		}
	}

	// the right stick walks the matches while they are on screen, one row at
	// a time, instead of going through the arrow keys the DPad and the left
	// stick use - the pad's answer to UP and DOWN over the match list
	if ( ( key == K_JOY_STICK2_UP || key == K_JOY_STICK2_DOWN )
			&& completeLive && completeMatches.Num() > 1 ) {
		StepMatch( ( key == K_JOY_STICK2_DOWN ) ? 1 : -1 );
		return;
	}

	if ( key == K_JOY_BTN_WEST || key == K_JOY_BTN_RSTICK ) {
		CompleteEdit();
		return;
	}

	mapped = DM_JoyToMenuKey( key );
	if ( mapped != 0 ) {
		KeyDownEvent( mapped );
	}
}

/*
================
idDebugMenuLocal::PadKeyRepeats

Which pad directions the menu repeats while they are held down. Up and down
walk the list (and the matches) a row at a time, so holding one of them
scrolls it the way a held arrow key does, and the shoulders page the same way.
The keyboard needs none of this - there the platform sends the repeats itself.
Left and right repeat only while the on-screen keyboard is up, where they
slide the cursor along the keys; in the list they switch tabs, and a tab
nobody wants switched twenty times a second. The right stick repeats up and
down as well, on the list and on the keyboard alike: both walk the matches
of the line while the match panel is up.
================
*/
bool idDebugMenuLocal::PadKeyRepeats( int key ) const {
	if ( oskActive ) {
		switch ( key ) {
			case K_JOY_DPAD_UP:
			case K_JOY_DPAD_DOWN:
			case K_JOY_DPAD_LEFT:
			case K_JOY_DPAD_RIGHT:
			case K_JOY_STICK1_UP:
			case K_JOY_STICK1_DOWN:
			case K_JOY_STICK1_LEFT:
			case K_JOY_STICK1_RIGHT:
			case K_JOY_STICK2_UP:
			case K_JOY_STICK2_DOWN:
				return true;
			default:
				return false;
		}
	}

	switch ( key ) {
		case K_JOY_DPAD_UP:
		case K_JOY_DPAD_DOWN:
		case K_JOY_STICK1_UP:
		case K_JOY_STICK1_DOWN:
		case K_JOY_STICK2_UP:
		case K_JOY_STICK2_DOWN:
		case K_JOY_BTN_LSHOULDER:
		case K_JOY_BTN_RSHOULDER:
			return true;
		default:
			return false;
	}
}

/*
================
idDebugMenuLocal::PadRepeatPress

A pad direction went down: remember it, so that Draw() can run it again while
it stays down. The press itself already happened - the caller does that - this
only arms the repeat. A stick nothing moves sends no event at all, which is
why the repeat has to be driven from the frame and not from the event.
================
*/
void idDebugMenuLocal::PadRepeatPress( int key ) {
	if ( dm_padRepeatDelay.GetInteger() <= 0 || !PadKeyRepeats( key ) ) {
		padRepeatKey = 0;
		return;
	}
	if ( padRepeatKey == key ) {
		return;				// this direction is repeating already
	}
	padRepeatKey = key;
	padRepeatNext = Sys_Milliseconds() + (unsigned int)dm_padRepeatDelay.GetInteger();
}

/*
================
idDebugMenuLocal::PadRepeatRelease
================
*/
void idDebugMenuLocal::PadRepeatRelease( int key ) {
	if ( padRepeatKey == key ) {
		padRepeatKey = 0;
	}
}

/*
================
idDebugMenuLocal::PadRepeatUpdate

Called from Draw(), so once per frame: a direction that is still held down
moves the way a held key does - one pause, then dbgmenu_padRepeatRate between
the steps.
================
*/
void idDebugMenuLocal::PadRepeatUpdate( void ) {
	if ( padRepeatKey == 0 ) {
		return;
	}
	if ( !dm_gamepad.GetBool() || dm_padRepeatDelay.GetInteger() <= 0 ) {
		padRepeatKey = 0;		// the repeat was switched off while the key was held
		return;
	}
	unsigned int now = Sys_Milliseconds();
	if ( now < padRepeatNext ) {
		return;
	}
	padRepeatNext = now + (unsigned int)dm_padRepeatRate.GetInteger();
	JoyKeyEvent( padRepeatKey );
}

/*
================
idDebugMenuLocal::ComboHoldUpdate

Called from Draw(), so once per frame. A button of the opening combination is
held back while the menu is open, because the chord it may start has to get
its chance first. If the rest of the combination is still not there when
dbgmenu_padRepeatDelay passes, no chord was being pressed and the button is
what it would have been on its own. One that the menu repeats while it is
held - LB and RB, paging the list or the matches - starts repeating here, so
holding it scrolls pages as a held PGUP or PGDN does.

A button that does nothing while held is left alone: Back brings the
on-screen keyboard up and waits for the release as it always did, and so do
LB and RB while that keyboard is up, where they step to the next block
instead of paging. Only one press then, not twenty a second.
================
*/
void idDebugMenuLocal::ComboHoldUpdate( void ) {
	int				i;
	unsigned int	now;

	if ( !active || !dm_gamepad.GetBool() || dm_padRepeatDelay.GetInteger() <= 0 ) {
		return;
	}

	now = Sys_Milliseconds();
	for ( i = 0; i < comboNum; i++ ) {
		if ( comboHoldFired[i] || !comboDown[i] || comboHoldNext[i] == 0 ) {
			continue;			// nothing waiting, or already acting
		}
		if ( (int)( now - comboHoldNext[i] ) < 0 ) {
			continue;			// its pause is not over yet
		}
		if ( !PadKeyRepeats( comboKeys[i] ) ) {
			// a held button does nothing in this state, so it stays what it was:
			// one press, and only when it is released
			comboHoldNext[i] = 0;
			continue;
		}
		comboHoldFired[i] = true;
		JoyKeyEvent( comboKeys[i] );		// the press it was held back from making
		PadRepeatPress( comboKeys[i] );	// and it keeps paging while it is held
	}
}

// ---------------------------------------------------------------------------
// input handling
// ---------------------------------------------------------------------------

/*
================
idDebugMenuLocal::ProcessEvent

Called for every system event before the game sees it. While the menu is open
it swallows key, character and mouse events so the player does not move around.
A gamepad drives it the same way a keyboard does: the SDL event code hands its
buttons over as key events with the K_JOY codes, so nothing new has to be read
from the platform, and the combination that opens the menu is taken out here
before the game can see it.
================
*/
bool idDebugMenuLocal::ProcessEvent( const sysEvent_t *event ) {
	if ( !event ) {
		return false;
	}

	// the opening combination comes first: the game must not see its buttons,
	// and its last button must not open the game menu as ESCAPE
	if ( dm_gamepad.GetBool() && JoyComboEvent( event ) ) {
		return true;
	}

	if ( !active ) {
		if ( event->evType == SE_KEY && event->evValue2 == 1 && event->evValue == ToggleKeyNum() ) {
			Open( NULL );
			return true;
		}
		return false;
	}

	switch ( event->evType ) {
		case SE_KEY:
			if ( event->evValue == K_CTRL || event->evValue == K_RIGHT_CTRL ) {
				ctrlDown = ( event->evValue2 != 0 );	// held state for Ctrl+L look-at
			}
			if ( dm_gamepad.GetBool() && event->evValue >= K_FIRST_JOY && event->evValue <= K_LAST_JOY ) {
				if ( event->evValue2 == 1 && event->evValue ) {   // a pad button went down
					JoyKeyEvent( event->evValue );
					PadRepeatPress( event->evValue );   // and keeps moving while held
				} else {
					PadRepeatRelease( event->evValue ); // it was let go
				}
			} else if ( event->evValue2 == 1 && event->evValue ) {
				KeyDownEvent( event->evValue );
			}
			return true;
		case SE_CHAR:
			CharEvent( event->evValue );
			return true;
		case SE_MOUSE:
			return true;		// keep the view from spinning while browsing
		case SE_JOYSTICK:
			// the axis values the engine sends for the cursor of an in-game GUI
			// (the PDA, an interactive GUI): idUserInterfaceLocal::HandleEvent()
			// moves that cursor with both sticks, and with this menu open they
			// belong to the menu
			return true;
		default:
			return false;
	}
}

/*
================
idDebugMenuLocal::KeyDownEvent
================
*/
void idDebugMenuLocal::KeyDownEvent( int key ) {

	if ( advMode ) {
		AdvKeyDown( key );
		return;
	}

	if ( oskActive ) {
		// the keyboard is in front of the line, so ESC puts it away first and
		// the edit or the menu only goes on the next one; the typing keys and
		// the physical keyboard keep working as they always did
		if ( key == K_ESCAPE ) {
			CloseOsk();
			return;
		}
		if ( key == K_ENTER || key == K_KP_ENTER ) {
			oskActive = false;		// ENTER finishes the line, so the keyboard goes too
		}
	}
	if ( editing ) {
		if ( key == K_ESCAPE ) {
			CancelEdit();
		} else if ( key == K_ENTER || key == K_KP_ENTER ) {
			EndEdit();
		} else if ( key == K_TAB ) {
			CompleteEdit();
		} else if ( completeLive && ( key == K_UPARROW || key == K_DOWNARROW
				|| key == K_PGUP || key == K_PGDN ) ) {
			// walk through the matches of the line that is being edited;
			// PGUP and PGDN move a whole panel of them at once
			if ( key == K_PGUP || key == K_PGDN ) {
				StepMatchPage( ( key == K_PGDN ) ? 1 : -1 );
			} else {
				StepMatch( ( key == K_DOWNARROW ) ? 1 : -1 );
			}
		} else if ( completeLive && completeMatches.Num() > 1 && ( key == K_HOME || key == K_END ) ) {
			// the ends of the collected matches, the way HOME and END take the ends
			// of the list; with a single match the keys keep moving the cursor
			GotoMatch( ( key == K_END ) ? completeMatches.Num() - 1 : 0 );
		} else {
			ClearMatches();
			editField.KeyDownEvent( key );
		}
		return;
	}

	// the matches of the line are on screen: UP and DOWN walk them the way
	// TAB does, PGUP and PGDN walk a whole panel of them, HOME and END jump
	// to the first and the last of them, instead of scrolling the selection
	// behind the panel
	if ( completeLive && completeMatches.Num() > 1
			&& ( key == K_UPARROW || key == K_DOWNARROW || key == K_PGUP || key == K_PGDN
				|| key == K_HOME || key == K_END ) ) {
		if ( key == K_PGUP || key == K_PGDN ) {
			StepMatchPage( ( key == K_PGDN ) ? 1 : -1 );
		} else if ( key == K_HOME || key == K_END ) {
			GotoMatch( ( key == K_END ) ? completeMatches.Num() - 1 : 0 );
		} else {
			StepMatch( ( key == K_DOWNARROW ) ? 1 : -1 );
		}
		return;
	}

	// browsing the list takes over from a match list that is still on screen
	if ( key == K_UPARROW || key == K_DOWNARROW || key == K_PGUP || key == K_PGDN
			|| key == K_HOME || key == K_END ) {
		ClearMatches();
	}

	if ( key == ToggleKeyNum() || key == K_ESCAPE ) {
		Close();
		return;
	}

	switch ( key ) {
		case K_UPARROW:
			MoveSelection( -1 );
			break;
		case K_DOWNARROW:
			MoveSelection( 1 );
			break;
		case K_PGUP:
			MoveSelection( -DM_LIST_ROWS );
			break;
		case K_PGDN:
			MoveSelection( DM_LIST_ROWS );
			break;
		case K_HOME:
			selection = 0;
			EnsureSelectionVisible();
			break;
		case K_END:
			selection = filtered.Num() - 1;
			if ( selection < 0 ) {
				selection = 0;
			}
			EnsureSelectionVisible();
			break;
		case K_ENTER:
		case K_KP_ENTER:
			if ( completeLive && completeMatches.Num() > 0 ) {
				RunEditLine();		// the line holds a match, ENTER runs it as it is
			} else {
				ExecuteSelected();
			}
			break;
		case K_TAB:
			// this CVar only decides TAB in the filter row; the cmd:/val: line
			// is handled above and completes whatever this is set to
			if ( dm_tabCompletesFilter.GetBool() && !idKeyInput::IsDown( K_CTRL ) ) {
				CompleteEdit();
			} else if ( idKeyInput::IsDown( K_SHIFT ) ) {
				SetList( StepList( -1 ) );
			} else {
				SetList( StepList( 1 ) );
			}
			break;
		case K_BACKSPACE:
		case K_DEL:
		case K_LEFTARROW:
		case K_RIGHTARROW:
			editField.KeyDownEvent( key );
			SyncFilterFromEditField();
			break;
		default:
			break;
	}
}

/*
================
idDebugMenuLocal::CharEvent
================
*/
void idDebugMenuLocal::CharEvent( int ch ) {
	if ( advMode ) {
		// ADVMENU has its own search lines; the main filter line stays untouched
		AdvCharEvent( ch );
		return;
	}
	ClearMatches();				// the line is typed again, the matches are stale
	editField.CharEvent( ch );
	if ( !editing ) {
		SyncFilterFromEditField();
	}
}

/*
================
idDebugMenuLocal::ExecuteSelected
================
*/
void idDebugMenuLocal::ExecuteSelected( void ) {
	const char *name = SelectedName();
	if ( list == DM_LIST_ADV && name ) {
		if ( ( game && game->GetAdvDebugProvider() ) || GetEngineAdvDebugProviderInstance() ) {
			if ( !idStr::Icmp( name, "Subsystems" ) ) AdvOpen( true );
			else AdvOpen( false );
		} else {
			SetStatus( "ADVMENU: no provider (not in game)" );
		}
		return;
	}
	if ( !name ) {
		SetStatus( "nothing selected" );
		return;
	}

	if ( list == DM_LIST_CVARS ) {
		idCVar *cvar = cvarSystem->Find( name );
		if ( !cvar ) {
			SetStatus( va( "%s: not found", name ) );
			return;
		}
		if ( cvar->GetFlags() & ( CVAR_ROM | CVAR_INIT ) ) {
			SetStatus( va( "%s is read only", name ) );
			return;
		}
		if ( cvar->GetFlags() & CVAR_BOOL ) {
			cvarSystem->SetCVarBool( name, !cvar->GetBool(), 0 );
			SetStatus( va( "%s = %s", name, cvarSystem->GetCVarString( name ) ) );
			return;
		}
		BeginEdit( cvar->GetString(), name, false );
		return;
	}

	if ( list == DM_LIST_COMMANDS ) {
		BeginEdit( va( "%s ", name ), name, true );
		return;
	}

	if ( list == DM_LIST_CUSTOM ) {
		// the config file names the very same kinds the hand written list uses,
		// so an action out of it runs through the same path
		int customIndex = SelectedListIndex();
		dmActionDef_t action;

		if ( customIndex < 0 || customIndex >= customActions.Num() ) {
			SetStatus( "nothing selected" );
			return;
		}
		action.label = customActions[customIndex].label.c_str();
		action.target = customActions[customIndex].target.c_str();
		action.kind = customActions[customIndex].kind;
		RunAction( action );
		return;
	}

	int index = SelectedListIndex();
	if ( index >= 0 && index < dmNumActions ) {
		RunAction( dmActions[index] );
	}
}

/*
================
idDebugMenuLocal::RunAction
================
*/
void idDebugMenuLocal::RunAction( const dmActionDef_t &action ) {
	if ( !action.target ) {
		return;
	}

	switch ( action.kind ) {
		case DM_ACTION_COMMAND: {
			cmdSystem->BufferCommandText( CMD_EXEC_APPEND, va( "%s\n", action.target ) );
			SetStatus( va( "executed: %s", action.target ) );
			break;
		}
		case DM_ACTION_CVAR_BOOL: {
			idCVar *cvar = cvarSystem->Find( action.target );
			if ( !cvar ) {
				SetStatus( va( "%s: not found", action.target ) );
				break;
			}
			cvarSystem->SetCVarBool( action.target, !cvar->GetBool(), 0 );
			SetStatus( va( "%s = %s", action.target, cvarSystem->GetCVarString( action.target ) ) );
			break;
		}
		default: {
			if ( idStr::Icmp( action.target, "#refresh" ) == 0 ) {
				RefreshLists();
				SetStatus( "lists refreshed" );
			} else if ( idStr::Icmp( action.target, "#clearfilter" ) == 0 ) {
				SetFilter( "" );
				ApplyFilter();
				SetStatus( "filter cleared" );
			} else if ( idStr::Icmp( action.target, "#close" ) == 0 ) {
				Close();
			} else if ( idStr::Icmp( action.target, "#reload" ) == 0 ) {
				// read dmCustomActions.cfg over again: that is what a config file
				// being worked on needs, and the log always says what came of it
				LoadCustomActions( true );
				RefreshLists();
				SetStatus( va( "%d custom actions", customActions.Num() ) );
			}
			break;
		}
	}
}

/*
================
idDebugMenuLocal::BeginEdit
================
*/
void idDebugMenuLocal::BeginEdit( const char *initialText, const char *target, bool isCommand ) {
	ClearMatches();
	editing = true;
	editIsCommand = isCommand;
	editTarget = target ? target : "";
	editField.SetBuffer( initialText ? initialText : "" );
	editField.ClearAutoComplete();
	editField.SetCursor( (int)strlen( editField.GetBuffer() ) );
	SetStatus( isCommand ? "ENTER runs the command, ESC cancels" : "ENTER applies the value, ESC cancels" );
}

/*
================
idDebugMenuLocal::CancelEdit
================
*/
void idDebugMenuLocal::CancelEdit( void ) {
	ClearMatches();
	editing = false;
	editField.SetBuffer( filterText.c_str() );
	editField.ClearAutoComplete();
	editField.SetCursor( (int)strlen( editField.GetBuffer() ) );
	SetStatus( "edit cancelled" );
}

/*
================
idDebugMenuLocal::EndEdit
================
*/
void idDebugMenuLocal::EndEdit( void ) {
	idStr text = editField.GetBuffer();

	ClearMatches();

	if ( editIsCommand ) {
		if ( text.Length() > 0 ) {
			cmdSystem->BufferCommandText( CMD_EXEC_APPEND, va( "%s\n", text.c_str() ) );
			SetStatus( va( "executed: %s", text.c_str() ) );
		}
	} else {
		idCVar *cvar = cvarSystem->Find( editTarget.c_str() );
		if ( cvar ) {
			cvarSystem->SetCVarString( cvar->GetName(), text.c_str(), 0 );
			SetStatus( va( "%s = %s", cvar->GetName(), cvarSystem->GetCVarString( cvar->GetName() ) ) );
		} else {
			SetStatus( va( "%s: not found", editTarget.c_str() ) );
		}
	}

	editing = false;
	editField.SetBuffer( filterText.c_str() );
	editField.SetCursor( (int)strlen( editField.GetBuffer() ) );
	editField.ClearAutoComplete();
}

// ---------------------------------------------------------------------------
// on-screen keyboard
// ---------------------------------------------------------------------------

/*
================
idDebugMenuLocal::OpenOsk

Brings the on-screen keyboard up in front of the line that is being typed, or
in front of the filter row when nothing is edited - the two lines a pad cannot
type into on its own.
================
*/
void idDebugMenuLocal::OpenOsk( void ) {
	if ( !dm_osk.GetBool() ) {
		SetStatus( "the on-screen keyboard is off (dbgmenu_osk 0)" );
		return;
	}

	oskActive = true;
	oskRow = 0;
	oskCol = 0;

	SetStatus( editing ? "keyboard: A types, X deletes, Y applies, B closes"
			: "keyboard: A types, Y keeps the filter, B closes" );
}

/*
================
idDebugMenuLocal::CloseOsk
================
*/
void idDebugMenuLocal::CloseOsk( void ) {
	if ( !oskActive ) {
		return;
	}

	oskActive = false;
	SetStatus( editing ? "keyboard closed, ENTER applies the line" : "keyboard closed" );
}

/*
================
idDebugMenuLocal::FinishOsk

The Y button: the line is done. A command or a value is applied the way ENTER
applies it, the filter row goes back to filtering.
================
*/
void idDebugMenuLocal::FinishOsk( void ) {
	oskActive = false;

	if ( editing ) {
		EndEdit();
		return;
	}

	SyncFilterFromEditField();
	ApplyFilter();
	SetStatus( va( "filter: %s", filterText.c_str() ) );
}

/*
================
idDebugMenuLocal::OskChar
================
*/
char idDebugMenuLocal::OskChar( void ) const {
	const char *row;

	if ( oskRow < 0 || oskRow >= DM_OSK_ROWS ) {
		return 0;
	}

	row = dmOskKeys[oskRow];
	if ( oskCol < 0 || oskCol >= (int)strlen( row ) ) {
		return 0;
	}

	return row[oskCol];
}

/*
================
idDebugMenuLocal::OskMove

Walks the grid and wraps at its edges, so no key needs a special direction.
================
*/
void idDebugMenuLocal::OskMove( int dRow, int dCol ) {

	if ( dRow != 0 ) {
		oskRow = ( oskRow + dRow + DM_OSK_ROWS ) % DM_OSK_ROWS;
	}

	// every row holds all three blocks, so a row is always DM_OSK_KEYS long
	if ( dCol != 0 ) {
		oskCol = ( oskCol + dCol + DM_OSK_KEYS ) % DM_OSK_KEYS;
	}
}

/*
================
idDebugMenuLocal::OskLayoutStep
================
*/
void idDebugMenuLocal::OskLayoutStep( int delta ) {
	int block;

	block = ( oskCol / DM_OSK_COLS + delta + DM_OSK_BLOCKS ) % DM_OSK_BLOCKS;
	oskCol = block * DM_OSK_COLS + oskCol % DM_OSK_COLS;

	SetStatus( va( "keyboard: %s", dmOskBlockName[block] ) );
}

/*
================
idDebugMenuLocal::OskInsert

Types a character through the very same path the physical keyboard types
through, so the caret, the filter and the completion behave identically.
================
*/
void idDebugMenuLocal::OskInsert( char ch ) {
	if ( !oskActive || ch == 0 ) {
		return;
	}

	CharEvent( ch );
}

/*
================
idDebugMenuLocal::OskBackspace
================
*/
void idDebugMenuLocal::OskBackspace( void ) {
	// idEditField deletes in CharEvent(), not in KeyDownEvent(): that one
	// has no K_BACKSPACE branch at all, which is why the pad's X did
	// nothing while the real Backspace worked (it arrives as a char).
	CharEvent( K_BACKSPACE );
}

/*
================
idDebugMenuLocal::DrawOsk

Draws the keyboard over the list and the details: the line that is typed on
top, the four rows of keys below it, and the matches of that line under them,
so a pad user sees what the console would have printed.
================
*/
void idDebugMenuLocal::DrawOsk( void ) {
	char	buffer[512];
	idVec4	panelColor;
	int		row, key, len, col, start;
	const char *keys;

	panelColor = DM_COLOR_PANEL;
	panelColor[3] = DM_COLOR_PANEL[3] * idMath::ClampFloat( 0.0f, 1.0f, dm_bgAlpha.GetFloat() );
	DrawRectPixels( 0.0f, (float)( DM_ROW_LIST * DM_CHAR_H ), (float)DM_WIDTH,
			(float)( ( DM_ROW_DESC3 - DM_ROW_LIST + 1 ) * DM_CHAR_H ), panelColor );
	DrawRowBar( DM_ROW_LIST, DM_COLOR_BAR );

	DrawText( 1, DM_ROW_LIST, "KEYBOARD  abc / ABC / sym", DM_COLOR_TITLE );

	// the line itself, caret and all
	DM_InsertCaret( editField.GetBuffer(), editField.GetCursor(), buffer, sizeof( buffer ) );
	DrawTextClipped( 1, DM_ROW_LIST + 1, DM_TailOfString( buffer, DM_COLS - 2 ), DM_COLOR_EDIT, DM_COLS - 2 );

	for ( row = 0; row < DM_OSK_ROWS; row++ ) {
		keys = dmOskKeys[row];
		len = (int)strlen( keys );
		for ( key = 0; key < len; key++ ) {
			col = DM_OskKeyCol( key );
			if ( row == oskRow && key == oskCol ) {
				DrawRectPixels( (float)( col * DM_CHAR_W ), (float)( ( DM_OSK_ROW + row ) * DM_CHAR_H ),
						(float)( DM_CHAR_W * 2 ), (float)DM_CHAR_H, DM_COLOR_SEL_BG );
			}
			buffer[0] = keys[key];
			buffer[1] = '\0';
			DrawText( col, DM_OSK_ROW + row, buffer,
					( row == oskRow && key == oskCol ) ? DM_COLOR_SEL : DM_COLOR_TEXT );
		}
	}

	// the name of every block, the one the cursor is in standing out
	for ( key = 0; key < DM_OSK_BLOCKS; key++ ) {
		start = DM_OskKeyCol( key * DM_OSK_COLS );
		DrawText( start, DM_OSK_LABEL_ROW, dmOskBlockName[key],
				( oskCol / DM_OSK_COLS == key ) ? DM_COLOR_TITLE : DM_COLOR_DIM );
	}

	// what the engine offers for the line typed so far
	if ( completeMatches.Num() > 0 ) {
		start = 0;
		if ( completeMatches.Num() > DM_OSK_MATCH_ROWS ) {
			start = ( completeIndex >= 0 ) ? completeIndex - DM_OSK_MATCH_ROWS / 2 : 0;
			if ( start < 0 ) {
				start = 0;
			}
			if ( start > completeMatches.Num() - DM_OSK_MATCH_ROWS ) {
				start = completeMatches.Num() - DM_OSK_MATCH_ROWS;
			}
		}

		sprintf( buffer, "MATCHES  %d   (RStick completes)", completeMatches.Num() );
		DrawTextClipped( 1, DM_OSK_MATCH_ROW, buffer, DM_COLOR_DIM, DM_COLS - 2 );

		for ( row = 0; row < DM_OSK_MATCH_ROWS; row++ ) {
			key = start + row;
			if ( key >= completeMatches.Num() ) {
				break;
			}
			if ( key == completeIndex ) {
				DrawRowBar( DM_OSK_MATCH_ROW + 1 + row, DM_COLOR_SEL_BG );
			}
			DrawTextClipped( 1, DM_OSK_MATCH_ROW + 1 + row, completeMatches[key].c_str(),
					( key == completeIndex ) ? DM_COLOR_SEL : DM_COLOR_TEXT, DM_COLS - 2 );
		}
	}
}

// ---------------------------------------------------------------------------
// drawing
// ---------------------------------------------------------------------------

/*
================
idDebugMenuLocal::DrawText
================
*/
void idDebugMenuLocal::DrawText( int col, int row, const char *text, const idVec4 &color ) {
	if ( !text || !text[0] || !bigCharShader ) {
		return;
	}
	if ( row < 0 || row >= DM_ROWS ) {
		return;
	}
	if ( col < 0 ) {
		col = 0;
	}
	if ( col >= DM_COLS ) {
		return;
	}
#if DM_USE_SMALL_FONT
	renderSystem->DrawSmallStringExt( col * DM_CHAR_W, row * DM_CHAR_H, text, color, true, bigCharShader );
#else
	renderSystem->DrawBigStringExt( col * DM_CHAR_W, row * DM_CHAR_H, text, color, true, bigCharShader );
#endif
}

/*
================
idDebugMenuLocal::DrawTextClipped
================
*/
void idDebugMenuLocal::DrawTextClipped( int col, int row, const char *text, const idVec4 &color, int maxChars ) {
	char buffer[512];
	DM_CopyTruncated( buffer, sizeof( buffer ), text, maxChars );
	DrawText( col, row, buffer, color );
}

/*
================
idDebugMenuLocal::DrawRectPixels
================
*/
void idDebugMenuLocal::DrawRectPixels( float x, float y, float w, float h, const idVec4 &color ) {
	if ( !whiteShader ) {
		return;
	}
	if ( x < 0.0f ) {
		w += x;
		x = 0.0f;
	}
	if ( y < 0.0f ) {
		h += y;
		y = 0.0f;
	}
	if ( x + w > (float)DM_WIDTH ) {
		w = DM_WIDTH - x;
	}
	if ( y + h > (float)DM_HEIGHT ) {
		h = DM_HEIGHT - y;
	}
	if ( w <= 0.0f || h <= 0.0f ) {
		return;
	}
	renderSystem->SetColor( color );
	renderSystem->DrawStretchPic( x, y, w, h, 0.0f, 0.0f, 1.0f, 1.0f, whiteShader );
}

/*
================
idDebugMenuLocal::DrawRowBar
================
*/
void idDebugMenuLocal::DrawRowBar( int row, const idVec4 &color ) {
	DrawRectPixels( 0.0f, (float)( row * DM_CHAR_H ), (float)DM_WIDTH, (float)DM_CHAR_H, color );
}

/*
================
idDebugMenuLocal::Draw
================
*/
void idDebugMenuLocal::Draw( void ) {
	char	buffer[512];
	char	line[128];
	int		i, x;
	idVec4	bgColor;

	if ( !active ) {
		return;
	}
	if ( !bigCharShader || !whiteShader ) {
		return;
	}

	if ( advMode ) {
		AdvDraw();
		return;
	}

	// a button of the opening combination that was held down with no chord
	// coming turns into a plain held button here, which is what lets LB and RB
	// scroll pages the way a held PGUP and PGDN do
	ComboHoldUpdate();

	// a pad direction that is held down keeps moving, like a held arrow key
	PadRepeatUpdate();

	// Keep a single player game stopped while this menu is open. The dhewm3
	// settings menu (or a script) may have cleared g_stopTime in the meantime,
	// and while this menu is open the player must stay safe.
	if ( pauseSetByMenu ) {
		idCVar *stopTime = cvarSystem->Find( "g_stoptime" );
		if ( stopTime != NULL && !stopTime->GetBool() ) {
			stopTime->SetBool( true );
		}
	}

	if ( filterDirty ) {
		ApplyFilter();
	}

	// background, title bar and separators
	bgColor = DM_COLOR_BG;
	bgColor[3] = idMath::ClampFloat( 0.0f, 1.0f, dm_bgAlpha.GetFloat() );
	DrawRectPixels( 0.0f, 0.0f, (float)DM_WIDTH, (float)DM_HEIGHT, bgColor );
	DrawRowBar( DM_ROW_TITLE, DM_COLOR_BAR );
	DrawRectPixels( 0.0f, (float)( DM_ROW_LIST * DM_CHAR_H - 2 ), (float)DM_WIDTH, 2.0f, DM_COLOR_SEP );
	DrawRectPixels( 0.0f, (float)( DM_ROW_STATUS * DM_CHAR_H - 2 ), (float)DM_WIDTH, 2.0f, DM_COLOR_SEP );

	// title and item count
	DrawText( 1, DM_ROW_TITLE, "DEBUG MENU", DM_COLOR_TITLE );

	if ( dm_gamepad.GetBool() ) {
		DrawText( 13, DM_ROW_TITLE, "pad: LSHOULD+RSHOULD+BACK+START opens", DM_COLOR_DIM );
	}
	sprintf( buffer, "%d/%d", filtered.Num(), listNames.Num() );
	DrawText( DM_COLS - 3 - (int)strlen( buffer ), DM_ROW_TITLE, buffer, DM_COLOR_DIM );

	// list tabs
	x = 1;
	for ( i = 0; i < DM_LIST_NUM; i++ ) {
		bool isCurrent;

		if ( i == DM_LIST_CUSTOM && !customTab ) {
			continue;		// no config file, so no tab to offer
		}
		isCurrent = ( i == list );
		if ( isCurrent ) {
			sprintf( buffer, "[%s]", dmListNames[i] );
		} else {
			sprintf( buffer, " %s ", dmListNames[i] );
		}
		DrawText( x, DM_ROW_TABS, buffer, isCurrent ? DM_COLOR_SEL : DM_COLOR_DIM );
		x += (int)strlen( buffer ) + 1;
		if ( x >= DM_COLS - 12 ) {
			break;
		}
	}

	// filter / value edit line
	if ( editing ) {
		DrawText( 1, DM_ROW_FILTER, editIsCommand ? "cmd: " : "val: ", DM_COLOR_EDIT );
		DM_InsertCaret( editField.GetBuffer(), editField.GetCursor(), buffer, sizeof( buffer ) );
		DrawTextClipped( 6, DM_ROW_FILTER, DM_TailOfString( buffer, DM_COLS - 8 ), DM_COLOR_EDIT, DM_COLS - 8 );
	} else {
		DrawText( 1, DM_ROW_FILTER, "filter:", DM_COLOR_DIM );
		DM_InsertCaret( editField.GetBuffer(), editField.GetCursor(), buffer, sizeof( buffer ) );
		DrawTextClipped( 9, DM_ROW_FILTER, DM_TailOfString( buffer, DM_COLS - 11 ), DM_COLOR_TEXT, DM_COLS - 11 );
	}

	// the list itself, or the on-screen keyboard in its room
	if ( oskActive ) {
		DrawOsk();
	} else {
		DrawList();

		if ( MatchesActive() ) {
			// the matches of the line being completed take the room of the list and
			// of the details, which is where the console prints its own candidates
			DrawMatches();
		} else {
			// details of the selected entry
			const char *name = SelectedName();
			if ( !name ) {
				DrawText( 1, DM_ROW_INFO, "nothing matches the filter", DM_COLOR_DIM );
			} else if ( list == DM_LIST_CVARS ) {
				DrawCvarInfo( name );
			} else if ( list == DM_LIST_COMMANDS ) {
				DrawCommandInfo( name );
			} else if ( list == DM_LIST_CUSTOM ) {
				DrawCustomActionInfo( SelectedListIndex() );
			} else if ( list == DM_LIST_ADV ) {
				DrawAdvTableInfo( name );
			} else {
				DrawActionInfo( SelectedListIndex() );
			}
		}
	}

	// last action and the key hints
	DrawText( 1, DM_ROW_STATUS, status.c_str(), DM_COLOR_STATUS );
	if ( oskActive ) {
		DrawText( 1, DM_ROW_HINT1, "A types  X deletes  Y applies  B closes  LB/RB jump block  LStick space", DM_COLOR_DIM );
	} else if ( MatchesActive() && editing ) {
		DrawText( 1, DM_ROW_HINT1, "TAB next  UP/DOWN move  PGUP/PGDN page  HOME/END first/last  ENTER runs", DM_COLOR_DIM );
	} else if ( MatchesActive() ) {
		DrawText( 1, DM_ROW_HINT1, "filter matches  TAB cycles  PGUP/PGDN page  HOME/END first/last", DM_COLOR_DIM );
	} else if ( editing ) {
		DrawText( 1, DM_ROW_HINT1, "TAB completes command and arguments", DM_COLOR_DIM );
	} else {
		DrawText( 1, DM_ROW_HINT1, "UP/DOWN browse  PGUP/PGDN page  HOME/END first/last  TAB list", DM_COLOR_DIM );
	}

	if ( dm_gamepad.GetBool() ) {
		DrawTextClipped( 1, DM_ROW_HINT2, "PAD  DPad/stick move  A run  X complete  Y/Back keyboard  B back  LB/RB page", DM_COLOR_DIM, DM_COLS - 1 );
	} else {
		sprintf( line, "TYPE filter  ENTER run/edit  ESC/%s close", idKeyInput::KeyNumToString( ToggleKeyNum(), true ) );
		DrawTextClipped( 1, DM_ROW_HINT2, line, DM_COLOR_DIM, DM_COLS - 1 );
	}
}

/*
================
idDebugMenuLocal::DrawList
================
*/
void idDebugMenuLocal::DrawList( void ) {
	char	namePart[64];
	char	valuePart[64];
	char	value[128];
	int		row, index, listIndex;
	bool	selected;
	idStr	line;

	if ( filtered.Num() <= 0 ) {
		return;
	}

	for ( row = 0; row < DM_LIST_ROWS; row++ ) {
		index = scroll + row;
		if ( index >= filtered.Num() ) {
			break;
		}

		listIndex = filtered[index];
		if ( listIndex < 0 || listIndex >= listNames.Num() ) {
			continue;
		}

		selected = ( index == selection );
		if ( selected ) {
			DrawRowBar( DM_ROW_LIST + row, DM_COLOR_SEL_BG );
		}

		value[0] = '\0';
		if ( dm_showValues.GetBool() ) {
			if ( list == DM_LIST_CVARS ) {
				const idCVar *cvar = cvarSystem->Find( listNames[listIndex].c_str() );
				if ( cvar && cvar->GetString() ) {
					idStr::Copynz( value, cvar->GetString(), sizeof( value ) );
				}
			} else if ( list == DM_LIST_ACTIONS && listIndex < dmNumActions ) {
				idStr::Copynz( value, dmActions[listIndex].target ? dmActions[listIndex].target : "", sizeof( value ) );
			} else if ( list == DM_LIST_CUSTOM && listIndex < customActions.Num() ) {
				idStr::Copynz( value, customActions[listIndex].target.c_str(), sizeof( value ) );
			}
		}

		DM_CopyTruncated( namePart, sizeof( namePart ), listNames[listIndex].c_str(), DM_NAME_COLS );
		DM_CopyTruncated( valuePart, sizeof( valuePart ), value, DM_VALUE_COLS );

		line = namePart;
		while ( line.Length() < DM_NAME_COLS ) {
			line += " ";
		}
		line += " ";
		line += valuePart;

		DrawTextClipped( 0, DM_ROW_LIST + row, line.c_str(), selected ? DM_COLOR_SEL : DM_COLOR_TEXT, DM_COLS );
	}
}

/*
================
idDebugMenuLocal::DrawMatches

Draws the candidates the engine offered for the line that is being completed,
the list the console would have printed. It covers the list and the details,
their rows are simply the room for it, and the match that is in the line right
now is highlighted. Every entry can be run as it stands.
================
*/
void idDebugMenuLocal::DrawMatches( void ) {
	char	buffer[512];
	char	line[256];
	int		row, i, num, rows, first, last, start, col;
	bool	current;
	idVec4	panelColor;

	if ( !MatchesActive() ) {
		return;
	}

	num = completeMatches.Num();
	first = DM_ROW_LIST;
	last = DM_ROW_DESC3;				// the panel covers list and details
	rows = last - first;				// every row below its own header

	// the panel follows dbgmenu_bgAlpha the way the menu background does
	panelColor = DM_COLOR_PANEL;
	panelColor[3] = DM_COLOR_PANEL[3] * idMath::ClampFloat( 0.0f, 1.0f, dm_bgAlpha.GetFloat() );
	DrawRectPixels( 0.0f, (float)( first * DM_CHAR_H ), (float)DM_WIDTH,
			(float)( ( last - first + 1 ) * DM_CHAR_H ), panelColor );
	DrawRowBar( first, DM_COLOR_BAR );

	if ( completeIndex >= 0 ) {
		sprintf( buffer, "MATCHES  %d/%d", completeIndex + 1, num );
	} else {
		sprintf( buffer, "MATCHES  %d", num );
	}
	DrawText( 1, first, buffer, DM_COLOR_TITLE );

	// the line these matches belong to
	col = DM_COLS / 2;
	DM_CopyTruncated( line, sizeof( line ), editField.GetBuffer(), DM_COLS - col - 5 );
	sprintf( buffer, "for: %s", line );
	DrawTextClipped( col, first, buffer, DM_COLOR_DIM, DM_COLS - col );

	// the window of matches follows the one the line holds
	start = 0;
	if ( num > rows ) {
		start = ( completeIndex >= 0 ) ? completeIndex - rows / 2 : 0;
		if ( start < 0 ) {
			start = 0;
		}
		if ( start > num - rows ) {
			start = num - rows;
		}
	}

	for ( row = 0; row < rows; row++ ) {
		i = start + row;
		if ( i >= num ) {
			break;
		}
		current = ( i == completeIndex );
		if ( current ) {
			DrawRowBar( first + 1 + row, DM_COLOR_SEL_BG );
		}
		DrawTextClipped( 1, first + 1 + row, completeMatches[i].c_str(),
				current ? DM_COLOR_SEL : DM_COLOR_TEXT, DM_COLS - 2 );
	}
}

/*
================
idDebugMenuLocal::DrawCvarInfo
================
*/
void idDebugMenuLocal::DrawCvarInfo( const char *name ) {
	char		buffer[512];
	char		flags[256];
	char		range[64];
	const idCVar *cvar = cvarSystem->Find( name );

	if ( !cvar ) {
		DrawTextClipped( 1, DM_ROW_INFO, name, DM_COLOR_TITLE, DM_COLS - 2 );
		DrawText( 1, DM_ROW_VALUE, "CVar was removed", DM_COLOR_DIM );
		return;
	}

	DM_FlagsToString( dmCVarFlagNames, dmNumCVarFlagNames, cvar->GetFlags(), flags, sizeof( flags ) );
	DM_RangeString( cvar, range, sizeof( range ) );

	// name and type
	sprintf( buffer, "%s [%s]", cvar->GetName(),
			( cvar->GetFlags() & CVAR_BOOL ) ? "bool" :
			( cvar->GetFlags() & CVAR_INTEGER ) ? "int" :
			( cvar->GetFlags() & CVAR_FLOAT ) ? "float" : "string" );
	DrawTextClipped( 1, DM_ROW_INFO, buffer, DM_COLOR_TITLE, DM_COLS - 2 );

	// value, range and flags share the value line, so the description below
	// has all three of its lines to itself
	if ( range[0] ) {
		sprintf( buffer, "value: %s   %s   flags: %s", cvar->GetString(), range, flags );
	} else {
		sprintf( buffer, "value: %s   flags: %s", cvar->GetString(), flags );
	}
	DrawTextClipped( 1, DM_ROW_VALUE, buffer, DM_COLOR_TEXT, DM_COLS - 2 );

	// description, up to three lines of it
	{
		const char *rest = cvar->GetDescription();
		int row;

		for ( row = DM_ROW_DESC1; row <= DM_ROW_DESC3 && rest != NULL && rest[0] != '\0'; row++ ) {
			rest = DM_WrapText( rest, DM_COLS - 2, buffer, sizeof( buffer ) );
			DrawTextClipped( 1, row, buffer, DM_COLOR_TEXT, DM_COLS - 2 );
		}
	}
}

/*
================
idDebugMenuLocal::DrawCommandInfo
================
*/
void idDebugMenuLocal::DrawCommandInfo( const char *name ) {
	char	buffer[512];
	char	flags[256];
	int		i, num;
	bool	found = false;

	DrawTextClipped( 1, DM_ROW_INFO, name, DM_COLOR_TITLE, DM_COLS - 2 );

	num = cmdSystem->GetNumCommands();
	for ( i = 0; i < num; i++ ) {
		const char *cmdName = cmdSystem->GetCommandName( i );
		if ( !cmdName || idStr::Icmp( cmdName, name ) != 0 ) {
			continue;
		}
		found = true;
		DM_FlagsToString( dmCmdFlagNames, dmNumCmdFlagNames, cmdSystem->GetCommandFlags( i ), flags, sizeof( flags ) );
		sprintf( buffer, "command  flags: %s", flags );
		DrawTextClipped( 1, DM_ROW_VALUE, buffer, DM_COLOR_DIM, DM_COLS - 2 );
		// the description, up to three lines of it, the ENTER hint in the
		// first line the text did not need
		{
			const char *rest = cmdSystem->GetCommandDescription( i );
			int row;

			for ( row = DM_ROW_DESC1; row <= DM_ROW_DESC3 && rest != NULL && rest[0] != '\0'; row++ ) {
				rest = DM_WrapText( rest, DM_COLS - 2, buffer, sizeof( buffer ) );
				DrawTextClipped( 1, row, buffer, DM_COLOR_TEXT, DM_COLS - 2 );
			}
			if ( row <= DM_ROW_DESC3 ) {
				DrawText( 1, row, "ENTER prepares the command line", DM_COLOR_DIM );
			}
		}
		break;
	}

	if ( !found ) {
		DrawTextClipped( 1, DM_ROW_VALUE, "command was removed", DM_COLOR_DIM, DM_COLS - 2 );
	}
}

/*
================
idDebugMenuLocal::DrawActionInfoBody

The details of an action, wherever it came from: what it is, what it does and,
for one that came out of the config file, the note saying so.
================
*/
void idDebugMenuLocal::DrawActionInfoBody( const char *label, int kind, const char *target, const char *note ) {
	char	buffer[512];
	char	temp[128];
	const char *desc;

	DrawTextClipped( 1, DM_ROW_INFO, label ? label : "", DM_COLOR_TITLE, DM_COLS - 2 );

	switch ( kind ) {
		case DM_ACTION_COMMAND:
			sprintf( buffer, "console command: %s", target ? target : "" );
			break;
		case DM_ACTION_CVAR_BOOL:
			sprintf( buffer, "toggles CVar: %s = %s", target ? target : "",
					cvarSystem->GetCVarString( target ? target : "" ) );
			break;
		default:
			sprintf( buffer, "menu action: %s", target ? target : "" );
			break;
	}
	DrawTextClipped( 1, DM_ROW_VALUE, buffer, DM_COLOR_TEXT, DM_COLS - 2 );

	if ( kind == DM_ACTION_COMMAND ) {
		desc = "Runs right away through the command buffer.";
	} else if ( kind == DM_ACTION_CVAR_BOOL ) {
		desc = "Flips the value of an engine CVar.";
	} else {
		desc = "Handled inside the debug menu.";
	}

	// the description, up to three lines of it, then the ENTER hint and, for an
	// action that came out of the config file, the note saying so - in the lines
	// the text did not need
	{
		const char *rest = desc;
		int row;

		for ( row = DM_ROW_DESC1; row <= DM_ROW_DESC3 && rest != NULL && rest[0] != '\0'; row++ ) {
			rest = DM_WrapText( rest, DM_COLS - 2, temp, sizeof( temp ) );
			DrawTextClipped( 1, row, temp, DM_COLOR_DIM, DM_COLS - 2 );
		}
		if ( row <= DM_ROW_DESC3 ) {
			DrawText( 1, row, "ENTER executes", DM_COLOR_TEXT );
			row++;
		}
		if ( note != NULL && row <= DM_ROW_DESC3 ) {
			DrawTextClipped( 1, row, note, DM_COLOR_DIM, DM_COLS - 2 );
		}
	}
}

/*
================
idDebugMenuLocal::DrawActionInfo
================
*/
void idDebugMenuLocal::DrawActionInfo( int actionIndex ) {
	if ( actionIndex < 0 || actionIndex >= dmNumActions ) {
		return;
	}
	DrawActionInfoBody( dmActions[actionIndex].label, dmActions[actionIndex].kind, dmActions[actionIndex].target, NULL );
}

/*
================
idDebugMenuLocal::DrawCustomActionInfo
================
*/
void idDebugMenuLocal::DrawCustomActionInfo( int actionIndex ) {
	if ( actionIndex < 0 || actionIndex >= customActions.Num() ) {
		return;
	}
	DrawActionInfoBody( customActions[actionIndex].label.c_str(), customActions[actionIndex].kind,
						customActions[actionIndex].target.c_str(), "From dmCustomActions.cfg." );
}

/*
================
idDebugMenuLocal::DrawAdvTableInfo

Details of the entries the ADVMENU tab offers. These are the menu's own items,
not actions from dmActions[], so they get their own text.
================
*/
// number of subsystem entries the ADVMENU list shows with an empty filter:
// game and engine lists are merged by index, the same way AdvRefreshList does
static int AdvCountSubsystems( idAdvDebugProvider *p, idAdvDebugProvider *ep ) {
	int gcount = p ? p->GetSubsystemCount() : 0;
	int ecount = ep ? ep->GetSubsystemCount() : 0;
	int total = gcount > ecount ? gcount : ecount;
	int n = 0;
	for ( int i = 0; i < total; i++ ) {
		idAdvDebugProvider::advTarget_t gt, et;
		bool haveG = p && i < gcount && p->GetSubsystemTarget( i, gt ) && gt.cxxClass[0] != '\0';
		bool haveE = ep && i < ecount && ep->GetSubsystemTarget( i, et );
		if ( haveG || haveE ) n++;
	}
	return n;
}

void idDebugMenuLocal::DrawAdvTableInfo( const char *name ) {
	char		buffer[512];
	const char *desc;
	idAdvDebugProvider *p = ( game && game->GetAdvDebugProvider() ) ? game->GetAdvDebugProvider() : NULL;
	idAdvDebugProvider *ep = GetEngineAdvDebugProviderInstance();
	int			row;

	DrawTextClipped( 1, DM_ROW_INFO, name ? name : "", DM_COLOR_TITLE, DM_COLS - 2 );

	if ( !p && !ep ) {
		DrawTextClipped( 1, DM_ROW_VALUE, "no ADVMENU provider available", DM_COLOR_DIM, DM_COLS - 2 );
		desc = "ADVMENU works only while a game module is loaded.";
	} else if ( idStr::Icmp( name, "Subsystems" ) == 0 ) {
		int sc = AdvCountSubsystems( p, ep );
		sprintf( buffer, "subsystems: %d", sc );
		DrawTextClipped( 1, DM_ROW_VALUE, buffer, DM_COLOR_TEXT, DM_COLS - 2 );
		desc = "Engine and game subsystems; ENTER opens the list, typing filters it, ENTER on a target inspects its fields.";
	} else {
		sprintf( buffer, "entities: %d", p ? p->GetEntityCount() : 0 );
		DrawTextClipped( 1, DM_ROW_VALUE, buffer, DM_COLOR_TEXT, DM_COLS - 2 );
		desc = "Live entities; ENTER opens the list, where typing filters it and Ctrl+L picks the entity under the crosshair.";
	}

	for ( row = DM_ROW_DESC1; row <= DM_ROW_DESC3 && desc != NULL && desc[0] != '\0'; row++ ) {
		desc = DM_WrapText( desc, DM_COLS - 2, buffer, sizeof( buffer ) );
		DrawTextClipped( 1, row, buffer, DM_COLOR_DIM, DM_COLS - 2 );
	}
	if ( row <= DM_ROW_DESC3 ) {
		DrawText( 1, row, "ENTER opens", DM_COLOR_TEXT );
	}
}

// ---------------------------------------------------------------------------
// ADVMENU: live entity / subsystem browser and struct field inspector.
// All access to game data goes through idAdvDebugProvider (see DebugMenu.h).
// ---------------------------------------------------------------------------

static idAdvDebugProvider *AdvGameProvider( void ) {
	if ( game && game->GetAdvDebugProvider() ) return game->GetAdvDebugProvider();
	return NULL;
}

static idAdvDebugProvider *AdvEngineProvider( void ) {
	return GetEngineAdvDebugProviderInstance();
}

// Picks the provider that owns a target: entities always belong to the game,
// subsystems and nested fields go to whichever provider resolves the target's
// class.
idAdvDebugProvider *idDebugMenuLocal::AdvProviderFor( const idAdvDebugProvider::advTarget_t &target ) const {
	idAdvDebugProvider *gp = AdvGameProvider();
	idAdvDebugProvider *ep = AdvEngineProvider();
	if ( target.entityNumber >= 0 ) return gp ? gp : ep;
	if ( gp && gp->GetTargetFieldCount( target ) > 0 ) return gp;
	if ( ep && ep->GetTargetFieldCount( target ) > 0 ) return ep;
	return gp ? gp : ep;
}

static bool AdvContainsNoCase( const char *hay, const char *needle ) {
	if ( !needle || !needle[0] ) return true;
	if ( !hay ) return false;
	const int nl = (int)strlen( needle );
	for ( ; hay[0]; hay++ ) {
		int i = 0;
		while ( i < nl && hay[i] ) {
			char a = hay[i], b = needle[i];
			if ( a >= 'A' && a <= 'Z' ) a = (char)( a + ( 'a' - 'A' ) );
			if ( b >= 'A' && b <= 'Z' ) b = (char)( b + ( 'a' - 'A' ) );
			if ( a != b ) break;
			i++;
		}
		if ( i == nl ) return true;
	}
	return false;
}

// a list entry matches the typed text in its name, its class or its #number
static bool AdvMatchTarget( const idAdvDebugProvider::advTarget_t &t, const char *text ) {
	if ( !text || !text[0] ) return true;
	if ( AdvContainsNoCase( t.label, text ) ) return true;
	if ( AdvContainsNoCase( t.cxxClass, text ) ) return true;
	char num[32];
	idStr::snPrintf( num, sizeof( num ), "#%d", t.entityNumber );
	return AdvContainsNoCase( num, text );
}

static const char *AdvTypeFilterName( int filter ) {
	static const char *names[] = {
		"All", "Player", "AI", "Light", "Mover", "Weapon", "Worldspawn",
		"AF", "AFAttach", "Animated", "FX", "Projectile", "Other"
	};
	if ( filter < 0 || filter >= idAdvDebugProvider::ADV_FILTER_COUNT ) return "?";
	return names[filter];
}

// flag bit an entity filter matches, 0 for All
static unsigned int AdvFilterFlag( int filter ) {
	switch ( filter ) {
		case idAdvDebugProvider::ADV_FILTER_PLAYER: return idAdvDebugProvider::ADV_ENT_PLAYER;
		case idAdvDebugProvider::ADV_FILTER_AI: return idAdvDebugProvider::ADV_ENT_AI;
		case idAdvDebugProvider::ADV_FILTER_LIGHT: return idAdvDebugProvider::ADV_ENT_LIGHT;
		case idAdvDebugProvider::ADV_FILTER_MOVER: return idAdvDebugProvider::ADV_ENT_MOVER;
		case idAdvDebugProvider::ADV_FILTER_WEAPON: return idAdvDebugProvider::ADV_ENT_WEAPON;
		case idAdvDebugProvider::ADV_FILTER_WORLDSPAWN: return idAdvDebugProvider::ADV_ENT_WORLDSPAWN;
		case idAdvDebugProvider::ADV_FILTER_AF: return idAdvDebugProvider::ADV_ENT_AF;
		case idAdvDebugProvider::ADV_FILTER_AFATTACH: return idAdvDebugProvider::ADV_ENT_AFATTACH;
		case idAdvDebugProvider::ADV_FILTER_ANIMATED: return idAdvDebugProvider::ADV_ENT_ANIMATED;
		case idAdvDebugProvider::ADV_FILTER_FX: return idAdvDebugProvider::ADV_ENT_FX;
		case idAdvDebugProvider::ADV_FILTER_PROJECTILE: return idAdvDebugProvider::ADV_ENT_PROJECTILE;
		case idAdvDebugProvider::ADV_FILTER_OTHER: return idAdvDebugProvider::ADV_ENT_OTHER;
		default: return 0;
	}
}

static const char *AdvEntityTag( unsigned int flags ) {
	if ( flags & idAdvDebugProvider::ADV_ENT_PLAYER ) return "[P]";
	if ( flags & idAdvDebugProvider::ADV_ENT_AI ) return "[AI]";
	if ( flags & idAdvDebugProvider::ADV_ENT_WEAPON ) return "[W]";
	if ( flags & idAdvDebugProvider::ADV_ENT_WORLDSPAWN ) return "[WS]";
	if ( flags & idAdvDebugProvider::ADV_ENT_AFATTACH ) return "[AA]";
	if ( flags & idAdvDebugProvider::ADV_ENT_AF ) return "[AF]";
	if ( flags & idAdvDebugProvider::ADV_ENT_LIGHT ) return "[L]";
	if ( flags & idAdvDebugProvider::ADV_ENT_MOVER ) return "[M]";
	if ( flags & idAdvDebugProvider::ADV_ENT_FX ) return "[FX]";
	if ( flags & idAdvDebugProvider::ADV_ENT_PROJECTILE ) return "[PR]";
	if ( flags & idAdvDebugProvider::ADV_ENT_ANIMATED ) return "[A]";
	return "[O]";
}

static bool AdvKindIsNested( int kind ) {
	return kind == idAdvDebugProvider::ADV_FIELD_STRUCT || kind == idAdvDebugProvider::ADV_FIELD_ARRAY
		|| kind == idAdvDebugProvider::ADV_FIELD_POINTER || kind == idAdvDebugProvider::ADV_FIELD_LIST
		|| kind == idAdvDebugProvider::ADV_FIELD_LINKLIST;
}

void idDebugMenuLocal::AdvOpen( bool subsystems ) {
	advMode = true;
	advScreen = subsystems ? 1 : 0;
	advFilter = idAdvDebugProvider::ADV_FILTER_ALL;
	advSel = 0;
	advScroll = 0;
	advFieldSel = 0;
	advFieldScroll = 0;
	advTarget.fieldPathLen = 0;
	advEditing = false;
	advTextEdit = false;
	advTextEditBuf.Clear();
	advText.Clear();
	advFieldText.Clear();
	advFieldIdx.Clear();
	advStatus = subsystems ? "UP/DOWN browse, ENTER inspect, TYPE to filter, ESC back" : "LEFT/RIGHT entity type, TYPE to filter, Ctrl+L look-at, ESC back";
	AdvRefreshList();
}

void idDebugMenuLocal::AdvRefreshList( void ) {
	advList.Clear();
	idAdvDebugProvider *p = AdvGameProvider();
	idAdvDebugProvider *ep = AdvEngineProvider();
	if ( !p && !ep ) return;
	const char *text = advText.c_str();
	if ( advScreen == 0 ) {
		if ( !p ) return;
		int count = p->GetEntityCount();
		for ( int i = 0; i < count; i++ ) {
			idAdvDebugProvider::advTarget_t t;
			if ( !p->GetEntity( i, t ) ) continue;
			const unsigned int wantFlag = AdvFilterFlag( advFilter );
			if ( wantFlag && !( t.flags & wantFlag ) ) continue;
			if ( !AdvMatchTarget( t, text ) ) continue;
			advList.Append( t );
		}
	} else if ( advScreen == 1 ) {
		// merge the game and engine subsystem lists by index; an entry from the
		// engine wins when the game has no introspection data for that index
		int gcount = p ? p->GetSubsystemCount() : 0;
		int ecount = ep ? ep->GetSubsystemCount() : 0;
		int total = gcount > ecount ? gcount : ecount;
		for ( int i = 0; i < total; i++ ) {
			idAdvDebugProvider::advTarget_t gt, et, pick;
			bool haveG = p && i < gcount && p->GetSubsystemTarget( i, gt ) && gt.cxxClass[0] != '\0';
			bool haveE = ep && i < ecount && ep->GetSubsystemTarget( i, et );
			bool have = false;
			if ( haveE && ep->GetTargetFieldCount( et ) > 0 && ( !haveG || p->GetTargetFieldCount( gt ) == 0 ) ) {
				pick = et;
				have = true;
			} else if ( haveG ) {
				pick = gt;
				have = true;
			} else if ( haveE ) {
				pick = et;
				have = true;
			}
			if ( have && AdvMatchTarget( pick, text ) ) {
				advList.Append( pick );
			}
		}
	}
	if ( advSel >= advList.Num() ) advSel = advList.Num() > 0 ? advList.Num() - 1 : 0;
	if ( advSel < 0 ) advSel = 0;
}

// Rebuilds the list of provider field indices shown in the inspector, applying
// the typed field filter (matches the field name or its type).
void idDebugMenuLocal::AdvFilterFields( void ) {
	advFieldIdx.Clear();
	idAdvDebugProvider *rp = AdvProviderFor( advTarget );
	if ( !rp ) return;
	const char *text = advFieldText.c_str();
	int n = rp->GetTargetFieldCount( advTarget );
	for ( int i = 0; i < n; i++ ) {
		idAdvDebugProvider::advField_t f;
		if ( !rp->GetTargetField( advTarget, i, f ) ) continue;
		if ( text[0] && !AdvContainsNoCase( f.name, text ) && !AdvContainsNoCase( f.type, text ) ) continue;
		advFieldIdx.Append( i );
	}
}

// provider field index of the selected inspector row, -1 when there is none
int idDebugMenuLocal::AdvSelectedField( void ) const {
	if ( advFieldSel < 0 || advFieldSel >= advFieldIdx.Num() ) return -1;
	return advFieldIdx[advFieldSel];
}

// SE_CHAR inside ADVMENU: typing filters the list, or the fields in the inspector
void idDebugMenuLocal::AdvCharEvent( int ch ) {
	const bool isBack = ( ch == 8 || ch == K_BACKSPACE );
	if ( advScreen == 2 && advTextEdit ) {
		// typed text editing of a string field; the field filter stays untouched
		if ( isBack ) {
			if ( advTextEditBuf.Length() > 0 ) advTextEditBuf.CapLength( advTextEditBuf.Length() - 1 );
		} else if ( ch >= 32 && ch < 127 && advTextEditBuf.Length() < 200 ) {
			advTextEditBuf += (char)ch;
		}
		return;
	}
	if ( advScreen == 2 && advEditing ) return;		// value edit uses arrows/ENTER/ESC
	if ( !isBack && ( ch < 32 || ch >= 127 ) ) return;
	if ( advScreen == 2 ) {
		idStr t = advFieldText;
		if ( isBack ) {
			if ( t.Length() > 0 ) t.CapLength( t.Length() - 1 );
		} else if ( t.Length() < 32 ) {
			t += (char)ch;
		}
		advFieldText = t;
		advFieldSel = 0;
		advFieldScroll = 0;
		AdvFilterFields();
		return;
	}
	idStr t = advText;
	if ( isBack ) {
		if ( t.Length() > 0 ) t.CapLength( t.Length() - 1 );
	} else if ( t.Length() < 32 ) {
		t += (char)ch;
	}
	advText = t;
	advSel = 0;
	advScroll = 0;
	AdvRefreshList();
}

bool idDebugMenuLocal::AdvReadField( int index, float value[3], char *text, int textSize ) const {
	idAdvDebugProvider *p = AdvProviderFor( advTarget );
	value[0] = value[1] = value[2] = 0.0f;
	if ( !p ) return false;
	return p->ReadTargetField( advTarget, index, value, text, textSize );
}

void idDebugMenuLocal::AdvBeginEdit( int index ) {
	idAdvDebugProvider *p = AdvProviderFor( advTarget );
	if ( !p || index < 0 ) return;
	idAdvDebugProvider::advField_t f;
	if ( p->GetTargetField( advTarget, index, f ) && f.kind == idAdvDebugProvider::ADV_FIELD_STRING ) {
		char text[256];
		float value[3];
		if ( !p->ReadTargetField( advTarget, index, value, text, sizeof( text ) ) ) {
			advStatus = "field is read-only";
			return;
		}
		advTextEdit = true;
		advEditing = false;
		advTextEditBuf = text;
		advStatus = "typing text: TYPE, BACKSPACE delete, ENTER confirm, ESC cancel";
		return;
	}
	advEditing = true;
	advEditAxis = 0;
	char text[64];
	if ( !AdvReadField( index, advEditOrig, text, sizeof( text ) ) ) {
		advEditing = false;
		advStatus = "field is read-only";
		return;
	}
	advEditVal = advEditOrig[0];
	advStatus = "editing: UP/DOWN change, LEFT/RIGHT axis, ENTER confirm, ESC cancel";
}

void idDebugMenuLocal::AdvApplyEdit( int index, int delta ) {
	idAdvDebugProvider *p = AdvProviderFor( advTarget );
	if ( !p || index < 0 ) return;
	advEditVal += (float)delta;
	if ( !p->WriteTargetField( advTarget, index, advEditAxis, advEditVal ) ) {
		advStatus = "write rejected (invalid target or type)";
	} else {
		advStatus = va( "value set to %.3f (axis %d)", advEditVal, advEditAxis );
	}
}

void idDebugMenuLocal::AdvKeyDown( int key ) {
	idAdvDebugProvider *p = AdvGameProvider();
	if ( !p && !AdvEngineProvider() ) {
		advMode = false;
		return;
	}
	if ( advScreen == 2 ) {
		idAdvDebugProvider *tp = AdvProviderFor( advTarget );
		if ( advTextEdit ) {
			const int fi = AdvSelectedField();
			if ( key == K_ENTER ) {
				const bool ok = tp && fi >= 0 && tp->WriteTargetFieldString( advTarget, fi, advTextEditBuf.c_str() );
				advTextEdit = false;
				advStatus = ok ? "string written" : "write rejected (read-only or unsupported type)";
			} else if ( key == K_ESCAPE ) {
				advTextEdit = false;
				advStatus = "edit cancelled";
			} else if ( key == K_BACKSPACE || key == 8 ) {
				AdvCharEvent( key );
			}
			return;
		}
		if ( advEditing ) {
			const int fi = AdvSelectedField();
			if ( key == K_UPARROW ) AdvApplyEdit( fi, 1 );
			else if ( key == K_DOWNARROW ) AdvApplyEdit( fi, -1 );
			else if ( key == K_LEFTARROW || key == K_RIGHTARROW ) {
				advEditAxis = ( advEditAxis + 1 ) % 3;
				advEditVal = advEditOrig[advEditAxis];
				advStatus = va( "axis %d", advEditAxis );
			} else if ( key == K_ENTER ) {
				advEditing = false;
				advStatus = "confirmed";
			} else if ( key == K_ESCAPE ) {
				if ( tp && fi >= 0 ) {
					tp->WriteTargetField( advTarget, fi, 0, advEditOrig[0] );
					tp->WriteTargetField( advTarget, fi, 1, advEditOrig[1] );
					tp->WriteTargetField( advTarget, fi, 2, advEditOrig[2] );
				}
				advEditing = false;
				advStatus = "edit cancelled";
			}
			return;
		}
		const int n = advFieldIdx.Num();
		if ( key == K_UPARROW ) advFieldSel -= 1;
		else if ( key == K_DOWNARROW ) advFieldSel += 1;
		else if ( key == K_PGUP ) advFieldSel -= 10;
		else if ( key == K_PGDN ) advFieldSel += 10;
		else if ( key == K_HOME ) advFieldSel = 0;
		else if ( key == K_END ) advFieldSel = n - 1;
		else if ( key == K_BACKSPACE ) {
			AdvCharEvent( key );
			return;
		} else if ( key == K_ENTER ) {
			const int fi = AdvSelectedField();
			idAdvDebugProvider::advField_t f;
			if ( fi >= 0 && tp && tp->GetTargetField( advTarget, fi, f ) ) {
				if ( AdvKindIsNested( f.kind ) ) {
					if ( advTarget.fieldPathLen < idAdvDebugProvider::advTarget_t::ADV_MAX_PATH ) {
						advTarget.fieldPath[advTarget.fieldPathLen++] = fi;
						if ( !tp->IsTargetValid( advTarget ) ) {
							// a null pointer or an element type the provider cannot address
							advTarget.fieldPathLen--;
							advStatus = f.kind == idAdvDebugProvider::ADV_FIELD_POINTER ? "cannot open: null pointer" : "cannot open this field";
						} else {
							advFieldSel = 0;
							advFieldScroll = 0;
							advFieldText.Clear();
							AdvFilterFields();
							if ( f.kind == idAdvDebugProvider::ADV_FIELD_LIST ) {
								advStatus = va( "opened list %s: %d items, ENTER edit/open, ESC back", f.name, advFieldIdx.Num() );
							} else if ( f.kind == idAdvDebugProvider::ADV_FIELD_ARRAY ) {
								advStatus = va( "opened array %s: %d items, ENTER edit/open, ESC back", f.name, advFieldIdx.Num() );
							} else if ( f.kind == idAdvDebugProvider::ADV_FIELD_LINKLIST ) {
								advStatus = va( "opened list %s: %d nodes, ESC back", f.name, advFieldIdx.Num() );
							} else if ( f.kind == idAdvDebugProvider::ADV_FIELD_POINTER ) {
								advStatus = va( "opened %s: ESC back", f.type );
							} else {
								advStatus = "opened struct: ESC back";
							}
						}
					} else {
						advStatus = "nesting too deep";
					}
				} else {
					AdvBeginEdit( fi );
				}
			}
		} else if ( key == K_ESCAPE ) {
			if ( advFieldText.Length() > 0 ) {
				advFieldText.Clear();
				advFieldSel = 0;
				advFieldScroll = 0;
				AdvFilterFields();
				advStatus = "field filter cleared";
				return;
			}
			if ( advTarget.fieldPathLen > 0 ) {
				const int fieldRows = DM_ROWS - 7;
				const int backField = advTarget.fieldPath[--advTarget.fieldPathLen];
				advFieldText.Clear();
				AdvFilterFields();
				advFieldSel = 0;
				for ( int i = 0; i < advFieldIdx.Num(); i++ ) {
					if ( advFieldIdx[i] == backField ) {
						advFieldSel = i;
						break;
					}
				}
				advFieldScroll = advFieldSel >= fieldRows ? advFieldSel - fieldRows + 1 : 0;
				if ( advFieldScroll < 0 ) advFieldScroll = 0;
				advStatus = "ESC back";
				return;
			}
			advScreen = advTargetMode == 0 ? 0 : 1;
			advEditing = false;
			advTextEdit = false;
			advFieldText.Clear();
			AdvRefreshList();
			advStatus = "ESC back";
			return;
		}
		if ( advFieldSel >= n ) advFieldSel = n > 0 ? n - 1 : 0;
		if ( advFieldSel < 0 ) advFieldSel = 0;
		return;
	}

	const int n = advList.Num();
	if ( key == K_UPARROW ) advSel -= 1;
	else if ( key == K_DOWNARROW ) advSel += 1;
	else if ( key == K_PGUP ) advSel -= 10;
	else if ( key == K_PGDN ) advSel += 10;
	else if ( key == K_HOME ) advSel = 0;
	else if ( key == K_END ) advSel = n - 1;
	else if ( key == K_BACKSPACE ) {
		AdvCharEvent( key );
		return;
	} else if ( key == K_LEFTARROW || key == K_RIGHTARROW ) {
		if ( advScreen == 0 ) {
			int nextFilter = advFilter + ( key == K_RIGHTARROW ? 1 : -1 );
			if ( nextFilter < 0 ) nextFilter = idAdvDebugProvider::ADV_FILTER_COUNT - 1;
			if ( nextFilter >= idAdvDebugProvider::ADV_FILTER_COUNT ) nextFilter = 0;
			advFilter = nextFilter;
			advSel = 0;
			advScroll = 0;
			AdvRefreshList();
			advStatus = va( "entity type: %s", AdvTypeFilterName( advFilter ) );
		}
		return;
	} else if ( ( key == 'l' || key == 'L' ) && ( ctrlDown || idKeyInput::IsDown( K_CTRL ) ) && advScreen == 0 ) {
		idAdvDebugProvider::advTarget_t t;
		if ( p && p->GetLookAtEntity( t ) ) {
			advTarget = t;
			advTarget.fieldPathLen = 0;
			advTargetMode = 0;
			advScreen = 2;
			advFieldSel = 0;
			advFieldScroll = 0;
			advFieldText.Clear();
			advEditing = false;
			advTextEdit = false;
			AdvFilterFields();
			advStatus = va( "look-at: #%d %s", t.entityNumber, t.label );
		} else {
			advStatus = "look-at: nothing under the crosshair";
		}
		return;
	} else if ( key == K_ESCAPE ) {
		if ( advText.Length() > 0 ) {
			advText.Clear();
			advSel = 0;
			advScroll = 0;
			AdvRefreshList();
			advStatus = "filter cleared";
			return;
		}
		advMode = false;
		advStatus.Clear();
		return;
	} else if ( key == K_ENTER ) {
		if ( advScreen == 0 && n == 0 ) return;
		if ( advSel >= 0 && advSel < n ) {
			advTarget = advList[advSel];
			advTarget.fieldPathLen = 0;
			advTargetMode = advScreen;
			advScreen = 2;
			advFieldSel = 0;
			advFieldScroll = 0;
			advFieldText.Clear();
			advEditing = false;
			advTextEdit = false;
			AdvFilterFields();
			advStatus = "ENTER edit/open, ESC back, UP/DOWN browse";
		}
		return;
	}
	if ( advSel >= n ) advSel = n > 0 ? n - 1 : 0;
	if ( advSel < 0 ) advSel = 0;
}

void idDebugMenuLocal::AdvDraw( void ) {
	char buffer[512];
	idVec4 bgColor;
	idAdvDebugProvider *p = AdvGameProvider();
	if ( !p ) p = AdvEngineProvider();

	// the submenu background follows dbgmenu_bgAlpha the way the main menu does
	bgColor = DM_COLOR_BG;
	bgColor[3] = idMath::ClampFloat( 0.0f, 1.0f, dm_bgAlpha.GetFloat() );
	DrawRectPixels( 0.0f, 0.0f, (float)DM_WIDTH, (float)DM_HEIGHT, bgColor );
	DrawRectPixels( 0.0f, 0.0f, (float)DM_WIDTH, (float)( DM_CHAR_H * 2 ), DM_COLOR_BAR );
	DrawText( 1, 0, "ADV MENU", DM_COLOR_TITLE );
	DrawText( 14, 0, advScreen == 0 ? "LIVE ENTITIES" : advScreen == 1 ? "SUBSYSTEMS" : "INSPECTOR", DM_COLOR_TEXT );

	if ( !p ) {
		DrawText( 1, 3, "no ADVMENU provider available", DM_COLOR_STATUS );
		return;
	}

	if ( advScreen == 0 || advScreen == 1 ) {
		// filter line mirrors the main menu: "filter:" followed by the typed text and a caret
		DrawText( 1, 1, "filter:", DM_COLOR_DIM );
		idStr::snPrintf( buffer, sizeof( buffer ), "%s_", advText.c_str() );
		DrawTextClipped( 9, 1, buffer, advText.Length() ? DM_COLOR_TEXT : DM_COLOR_DIM, advScreen == 0 ? 34 : 40 );
		if ( advScreen == 0 ) {
			idStr::snPrintf( buffer, sizeof( buffer ), "type: %s  entities: %d", AdvTypeFilterName( advFilter ), advList.Num() );
			DrawTextClipped( 45, 1, buffer, DM_COLOR_DIM, DM_COLS - 46 );
		} else {
			idStr::snPrintf( buffer, sizeof( buffer ), "subsystems: %d", advList.Num() );
			DrawTextClipped( 52, 1, buffer, DM_COLOR_DIM, DM_COLS - 53 );
		}

		const int rows = DM_ROWS - 6;
		if ( advSel < advScroll ) advScroll = advSel;
		if ( advSel >= advScroll + rows ) advScroll = advSel - rows + 1;
		if ( advScroll < 0 ) advScroll = 0;

		if ( advList.Num() == 0 ) {
			DrawText( 1, 3, advText.Length() > 0 ? "nothing matches the filter" : ( advScreen == 0 ? "no entities" : "no subsystems" ), DM_COLOR_DIM );
		}
		for ( int row = 0; row < rows; row++ ) {
			int idx = advScroll + row;
			if ( idx >= advList.Num() ) break;
			const idAdvDebugProvider::advTarget_t &t = advList[idx];
			if ( idx == advSel ) {
				DrawText( 0, 3 + row, ">", DM_COLOR_SEL );
				DrawRowBar( 3 + row, DM_COLOR_SEL_BG );
			}
			if ( advScreen == 0 ) {
				const char *flag = AdvEntityTag( t.flags );
				idStr::snPrintf( buffer, sizeof( buffer ), "#%-5d %-4s %-24s %s", t.entityNumber, flag, t.label, t.cxxClass );
			} else {
				idStr::snPrintf( buffer, sizeof( buffer ), "%2d. %-20s %s", t.subsystemIndex, t.label, t.cxxClass[0] ? t.cxxClass : "(no introspection)" );
			}
			DrawTextClipped( 2, 3 + row, buffer, idx == advSel ? DM_COLOR_SEL : DM_COLOR_TEXT, DM_COLS - 3 );
		}
		if ( advScreen == 0 ) {
			DrawText( 1, DM_ROWS - 2, "UP/DOWN browse  ENTER inspect  LEFT/RIGHT type  CTRL+L look-at  ESC clear/back", DM_COLOR_DIM );
		} else {
			DrawText( 1, DM_ROWS - 2, "UP/DOWN browse  ENTER inspect  TYPE filter  ESC clear/back", DM_COLOR_DIM );
		}
		DrawText( 1, DM_ROWS - 1, "TYPE to search  BACKSPACE delete  PGUP/PGDN page  HOME/END first/last", DM_COLOR_DIM );
		return;
	}

	// inspector: breadcrumb of the entity/subsystem plus nested struct/array/list levels
	{
		idStr crumb( advTarget.label );
		for ( int k = 0; k < advTarget.fieldPathLen; k++ ) {
			idAdvDebugProvider::advTarget_t pt = advTarget;
			pt.fieldPathLen = k;
			idAdvDebugProvider *pp = AdvProviderFor( pt );
			idAdvDebugProvider::advField_t pf;
			const char *fname = "?";
			if ( pp && pp->GetTargetField( pt, pt.fieldPath[k], pf ) ) fname = pf.name;
			crumb += " > ";
			crumb += fname;
		}
		DrawTextClipped( 1, 1, crumb.c_str(), DM_COLOR_TEXT, DM_COLS - 2 );
	}
	DrawTextClipped( 2, 2, advTarget.cxxClass, DM_COLOR_DIM, DM_COLS - 44 );
	idAdvDebugProvider *rp = AdvProviderFor( advTarget );
	const bool targetValid = rp && rp->IsTargetValid( advTarget );
	DrawText( DM_COLS - 22, 2, targetValid ? "target: VALID" : "target: GONE", targetValid ? DM_COLOR_TITLE : DM_COLOR_STATUS );

	const int total = rp ? rp->GetTargetFieldCount( advTarget ) : 0;
	const int n = advFieldIdx.Num();
	idStr::snPrintf( buffer, sizeof( buffer ), "fields:%d/%d  filter:%s_", n, total, advFieldText.c_str() );
	DrawTextClipped( 30, 0, buffer, DM_COLOR_DIM, DM_COLS - 31 );

	const int rows = DM_ROWS - 7;
	if ( advFieldSel < advFieldScroll ) advFieldScroll = advFieldSel;
	if ( advFieldSel >= advFieldScroll + rows ) advFieldScroll = advFieldSel - rows + 1;
	if ( advFieldScroll < 0 ) advFieldScroll = 0;
	if ( n == 0 ) {
		DrawText( 1, 4, advFieldText.Length() > 0 ? "nothing matches the filter" : "no introspection data for this class", DM_COLOR_DIM );
	}
	for ( int row = 0; row < rows; row++ ) {
		int idx = advFieldScroll + row;
		if ( idx >= n ) break;
		const int fi = advFieldIdx[idx];
		idAdvDebugProvider::advField_t f;
		if ( !rp || !rp->GetTargetField( advTarget, fi, f ) ) continue;
		float value[3];
		char text[96];
		bool editable = AdvReadField( fi, value, text, sizeof( text ) );
		char shown[160];
		const char *showText = text;
		if ( f.kind == idAdvDebugProvider::ADV_FIELD_STRING ) {
			if ( advTextEdit && idx == advFieldSel ) idStr::snPrintf( shown, sizeof( shown ), "\"%s_\"", advTextEditBuf.c_str() );
			else idStr::snPrintf( shown, sizeof( shown ), "\"%s\"", text );
			showText = shown;
		}
		const bool nested = AdvKindIsNested( f.kind );
		if ( idx == advFieldSel ) {
			DrawText( 0, 4 + row, ">", DM_COLOR_SEL );
			DrawRowBar( 4 + row, DM_COLOR_SEL_BG );
		}
		// fixed columns so name, value and type never overlap:
		// name 2..21, value 23..41, type 43..59, status 61..80
		DrawTextClipped( 2, 4 + row, f.name, idx == advFieldSel ? DM_COLOR_SEL : DM_COLOR_TEXT, 20 );
		DrawTextClipped( 23, 4 + row, showText, idx == advFieldSel ? DM_COLOR_SEL : DM_COLOR_TEXT, 19 );
		if ( idx == advFieldSel ) {
			DrawTextClipped( 43, 4 + row, f.type, DM_COLOR_DIM, 17 );
			if ( advTextEdit ) {
				DrawText( 61, 4 + row, "typing text", DM_COLOR_EDIT );
			} else if ( advEditing ) {
				const char *axisMark = f.kind == idAdvDebugProvider::ADV_FIELD_VEC3 || f.kind == idAdvDebugProvider::ADV_FIELD_ANGLES ? va( "ax%d ", advEditAxis ) : "";
				DrawTextClipped( 61, 4 + row, va( "%s%.3f (edit)", axisMark, advEditVal ), DM_COLOR_EDIT, 19 );
			} else if ( nested ) {
				DrawText( 61, 4 + row, "ENTER open", DM_COLOR_TEXT );
			} else if ( editable ) {
				DrawText( 61, 4 + row, "editable", DM_COLOR_TITLE );
			} else {
				DrawText( 61, 4 + row, "read-only", DM_COLOR_DIM );
			}
		}
	}
	DrawTextClipped( 1, DM_ROWS - 2, advStatus.c_str(), DM_COLOR_STATUS, DM_COLS - 2 );
	DrawText( 1, DM_ROWS - 1, "TYPE field filter  ENTER edit/open (strings take typed text)  BKSP delete  ESC clear/back", DM_COLOR_DIM );
}
