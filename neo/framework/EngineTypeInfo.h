
#ifndef __ENGINETYPEINFO_H__
#define __ENGINETYPEINFO_H__

#if defined( __GNUC__ ) || defined( __clang__ )
#define TYPEGEN_UNUSED __attribute__((unused))
#else
#define TYPEGEN_UNUSED
#endif

/*
===================================================================================

	This file has been generated with the Type Info Generator v1.0 (c) 2004 id Software

	1251 constants
	109 enums
	315 classes/structs/unions
	13 templates
	2 max inheritance level for 'idWinBackground'

===================================================================================
*/

typedef struct {
	const char * name;
	const char * type;
	const char * value;
} constantInfo_t;

typedef struct {
	const char * name;
	int value;
} enumValueInfo_t;

typedef struct {
	const char * typeName;
	const enumValueInfo_t * values;
} enumTypeInfo_t;

typedef struct {
	const char * type;
	const char * name;
	int offset;
	int size;
} classVariableInfo_t;

typedef struct {
	const char * typeName;
	const char * superType;
	int size;
	const classVariableInfo_t * variables;
} classTypeInfo_t;

static TYPEGEN_UNUSED constantInfo_t constantInfo[] = {
	{ "int", "idMath::LOOKUP_BITS", "8" },
	{ "int", "idMath::EXP_POS", "23" },
	{ "int", "idMath::EXP_BIAS", "127" },
	{ "int", "idMath::LOOKUP_POS", "15" },
	{ "int", "idMath::SEED_POS", "15" },
	{ "int", "idMath::SQRT_TABLE_SIZE", "512" },
	{ "int", "idMath::LOOKUP_MASK", "511" },
	{ "static const int", "idRandom::MAX_RAND", "0x7fff" },
	{ "static const int", "idRandom2::MAX_RAND", "0x7fff" },
	{ "static const unsigned int", "idRandom2::IEEE_ONE", "0x3f800000" },
	{ "static const unsigned int", "idRandom2::IEEE_MASK", "0x007fffff" },
	{ "int", "CPUID_NONE", "0" },
	{ "int", "CPUID_UNSUPPORTED", "1" },
	{ "int", "CPUID_GENERIC", "2" },
	{ "int", "CPUID_MMX", "16" },
	{ "int", "CPUID_3DNOW", "32" },
	{ "int", "CPUID_SSE", "64" },
	{ "int", "CPUID_SSE2", "128" },
	{ "int", "CPUID_SSE3", "256" },
	{ "int", "CPUID_ALTIVEC", "512" },
	{ "int", "AXIS_LEFT_X", "0" },
	{ "int", "AXIS_LEFT_Y", "1" },
	{ "int", "AXIS_RIGHT_X", "2" },
	{ "int", "AXIS_RIGHT_Y", "3" },
	{ "int", "AXIS_LEFT_TRIG", "4" },
	{ "int", "AXIS_RIGHT_TRIG", "5" },
	{ "int", "MAX_JOYSTICK_AXIS", "6" },
	{ "int", "SE_NONE", "0" },
	{ "int", "SE_KEY", "1" },
	{ "int", "SE_CHAR", "2" },
	{ "int", "SE_MOUSE", "3" },
	{ "int", "SE_MOUSE_ABS", "4" },
	{ "int", "SE_JOYSTICK", "5" },
	{ "int", "SE_CONSOLE", "6" },
	{ "int", "M_ACTION1", "0" },
	{ "int", "M_ACTION2", "1" },
	{ "int", "M_ACTION3", "2" },
	{ "int", "M_ACTION4", "3" },
	{ "int", "M_ACTION5", "4" },
	{ "int", "M_ACTION6", "5" },
	{ "int", "M_ACTION7", "6" },
	{ "int", "M_ACTION8", "7" },
	{ "int", "M_DELTAX", "8" },
	{ "int", "M_DELTAY", "9" },
	{ "int", "M_DELTAZ", "10" },
	{ "int", "J_ACTION_FIRST", "0" },
	{ "int", "J_BTN_SOUTH", "0" },
	{ "int", "J_BTN_EAST", "1" },
	{ "int", "J_BTN_WEST", "2" },
	{ "int", "J_BTN_NORTH", "3" },
	{ "int", "J_BTN_BACK", "4" },
	{ "int", "J_BTN_GUIDE", "5" },
	{ "int", "J_BTN_START", "6" },
	{ "int", "J_BTN_LSTICK", "7" },
	{ "int", "J_BTN_RSTICK", "8" },
	{ "int", "J_BTN_LSHOULDER", "9" },
	{ "int", "J_BTN_RSHOULDER", "10" },
	{ "int", "J_DPAD_UP", "11" },
	{ "int", "J_DPAD_DOWN", "12" },
	{ "int", "J_DPAD_LEFT", "13" },
	{ "int", "J_DPAD_RIGHT", "14" },
	{ "int", "J_BTN_MISC1", "15" },
	{ "int", "J_BTN_RPADDLE1", "16" },
	{ "int", "J_BTN_LPADDLE1", "17" },
	{ "int", "J_BTN_RPADDLE2", "18" },
	{ "int", "J_BTN_LPADDLE2", "19" },
	{ "int", "J_ACTION_MAX", "19" },
	{ "int", "J_AXIS_MIN", "32" },
	{ "int", "J_AXIS_LEFT_X", "32" },
	{ "int", "J_AXIS_LEFT_Y", "33" },
	{ "int", "J_AXIS_RIGHT_X", "34" },
	{ "int", "J_AXIS_RIGHT_Y", "35" },
	{ "int", "J_AXIS_LEFT_TRIG", "36" },
	{ "int", "J_AXIS_RIGHT_TRIG", "37" },
	{ "int", "J_AXIS_MAX", "37" },
	{ "int", "MAX_JOY_EVENT", "38" },
	{ "int", "PATH_BASE", "0" },
	{ "int", "PATH_CONFIG", "1" },
	{ "int", "PATH_SAVE", "2" },
	{ "int", "PATH_EXE", "3" },
	{ "int", "NA_BAD", "0" },
	{ "int", "NA_LOOPBACK", "1" },
	{ "int", "NA_BROADCAST", "2" },
	{ "int", "NA_IP", "3" },
	{ "const int", "MAX_CRITICAL_SECTIONS", "5" },
	{ "int", "CRITICAL_SECTION_ZERO", "0" },
	{ "int", "CRITICAL_SECTION_ONE", "1" },
	{ "int", "CRITICAL_SECTION_TWO", "2" },
	{ "int", "CRITICAL_SECTION_THREE", "3" },
	{ "int", "CRITICAL_SECTION_SYS", "4" },
	{ "const int", "MAX_TRIGGER_EVENTS", "4" },
	{ "int", "TRIGGER_EVENT_ZERO", "0" },
	{ "int", "TRIGGER_EVENT_ONE", "1" },
	{ "int", "TRIGGER_EVENT_TWO", "2" },
	{ "int", "TRIGGER_EVENT_THREE", "3" },
	{ "const int", "MIXBUFFER_SAMPLES", "4096" },
	{ "int", "SPEAKER_LEFT", "0" },
	{ "int", "SPEAKER_RIGHT", "1" },
	{ "int", "SPEAKER_CENTER", "2" },
	{ "int", "SPEAKER_LFE", "3" },
	{ "int", "SPEAKER_BACKLEFT", "4" },
	{ "int", "SPEAKER_BACKRIGHT", "5" },
	{ "static const int", "idCmdArgs::MAX_COMMAND_ARGS", "64" },
	{ "static const int", "idCmdArgs::MAX_COMMAND_STRING", "2*1024" },
	{ "const int", "C_COLOR_ESCAPE", "^" },
	{ "const int", "C_COLOR_DEFAULT", "0" },
	{ "const int", "C_COLOR_RED", "1" },
	{ "const int", "C_COLOR_GREEN", "2" },
	{ "const int", "C_COLOR_YELLOW", "3" },
	{ "const int", "C_COLOR_BLUE", "4" },
	{ "const int", "C_COLOR_CYAN", "5" },
	{ "const int", "C_COLOR_MAGENTA", "6" },
	{ "const int", "C_COLOR_WHITE", "7" },
	{ "const int", "C_COLOR_GRAY", "8" },
	{ "const int", "C_COLOR_BLACK", "9" },
	{ "const int", "STR_ALLOC_BASE", "20" },
	{ "const int", "STR_ALLOC_GRAN", "32" },
	{ "int", "MEASURE_SIZE", "0" },
	{ "int", "MEASURE_BANDWIDTH", "1" },
	{ "int", "LEXFL_NOERRORS", "1" },
	{ "int", "LEXFL_NOWARNINGS", "2" },
	{ "int", "LEXFL_NOFATALERRORS", "4" },
	{ "int", "LEXFL_NOSTRINGCONCAT", "8" },
	{ "int", "LEXFL_NOSTRINGESCAPECHARS", "16" },
	{ "int", "LEXFL_NODOLLARPRECOMPILE", "32" },
	{ "int", "LEXFL_NOBASEINCLUDES", "64" },
	{ "int", "LEXFL_ALLOWPATHNAMES", "128" },
	{ "int", "LEXFL_ALLOWNUMBERNAMES", "256" },
	{ "int", "LEXFL_ALLOWIPADDRESSES", "512" },
	{ "int", "LEXFL_ALLOWFLOATEXCEPTIONS", "1024" },
	{ "int", "LEXFL_ALLOWMULTICHARLITERALS", "2048" },
	{ "int", "LEXFL_ALLOWBACKSLASHSTRINGCONCAT", "4096" },
	{ "int", "LEXFL_ONLYSTRINGS", "8192" },
	{ "int", "CMD_FL_ALL", "-1" },
	{ "int", "CMD_FL_CHEAT", "1" },
	{ "int", "CMD_FL_SYSTEM", "2" },
	{ "int", "CMD_FL_RENDERER", "4" },
	{ "int", "CMD_FL_SOUND", "8" },
	{ "int", "CMD_FL_GAME", "16" },
	{ "int", "CMD_FL_TOOL", "32" },
	{ "int", "CMD_EXEC_NOW", "0" },
	{ "int", "CMD_EXEC_INSERT", "1" },
	{ "int", "CMD_EXEC_APPEND", "2" },
	{ "int", "CVAR_ALL", "-1" },
	{ "int", "CVAR_BOOL", "1" },
	{ "int", "CVAR_INTEGER", "2" },
	{ "int", "CVAR_FLOAT", "4" },
	{ "int", "CVAR_SYSTEM", "8" },
	{ "int", "CVAR_RENDERER", "16" },
	{ "int", "CVAR_SOUND", "32" },
	{ "int", "CVAR_GUI", "64" },
	{ "int", "CVAR_GAME", "128" },
	{ "int", "CVAR_TOOL", "256" },
	{ "int", "CVAR_USERINFO", "512" },
	{ "int", "CVAR_SERVERINFO", "1024" },
	{ "int", "CVAR_NETWORKSYNC", "2048" },
	{ "int", "CVAR_STATIC", "4096" },
	{ "int", "CVAR_CHEAT", "8192" },
	{ "int", "CVAR_NOCHEAT", "16384" },
	{ "int", "CVAR_INIT", "32768" },
	{ "int", "CVAR_ROM", "65536" },
	{ "int", "CVAR_ARCHIVE", "131072" },
	{ "int", "CVAR_MODIFIED", "262144" },
	{ "static idCVar const * const", "staticCVarsInvalid", "(00*)(0)0xFFFFFFFF" },
	{ "int", "EDITOR_NONE", "0" },
	{ "int", "EDITOR_RADIANT", "2" },
	{ "int", "EDITOR_GUI", "4" },
	{ "int", "EDITOR_DEBUGGER", "8" },
	{ "int", "EDITOR_SCRIPT", "16" },
	{ "int", "EDITOR_LIGHT", "32" },
	{ "int", "EDITOR_SOUND", "64" },
	{ "int", "EDITOR_DECL", "128" },
	{ "int", "EDITOR_AF", "256" },
	{ "int", "EDITOR_PARTICLE", "512" },
	{ "int", "EDITOR_PDA", "1024" },
	{ "int", "EDITOR_AAS", "2048" },
	{ "int", "EDITOR_MATERIAL", "4096" },
	{ "int", "idCommon::CB_ReloadImages", "1" },
	{ "int", "idCommon::FT_IsDemo", "1" },
	{ "int", "idCommon::FT_UpdateDebugger", "2" },
	{ "static const int", "MAX_LOGGED_STATS", "60*120" },
	{ "int", "MSG_OK", "0" },
	{ "int", "MSG_ABORT", "1" },
	{ "int", "MSG_OKCANCEL", "2" },
	{ "int", "MSG_YESNO", "3" },
	{ "int", "MSG_PROMPT", "4" },
	{ "int", "MSG_CDKEY", "5" },
	{ "int", "MSG_INFO", "6" },
	{ "int", "MSG_WAIT", "7" },
	{ "const int", "USERCMD_HZ", "60" },
	{ "const int", "USERCMD_MSEC", "1000/60" },
	{ "const int", "BUTTON_ATTACK", "(1<<(0))" },
	{ "const int", "BUTTON_RUN", "(1<<(1))" },
	{ "const int", "BUTTON_ZOOM", "(1<<(2))" },
	{ "const int", "BUTTON_SCORES", "(1<<(3))" },
	{ "const int", "BUTTON_MLOOK", "(1<<(4))" },
	{ "const int", "BUTTON_5", "(1<<(5))" },
	{ "const int", "BUTTON_6", "(1<<(6))" },
	{ "const int", "BUTTON_7", "(1<<(7))" },
	{ "const int", "IMPULSE_0", "0" },
	{ "const int", "IMPULSE_1", "1" },
	{ "const int", "IMPULSE_2", "2" },
	{ "const int", "IMPULSE_3", "3" },
	{ "const int", "IMPULSE_4", "4" },
	{ "const int", "IMPULSE_5", "5" },
	{ "const int", "IMPULSE_6", "6" },
	{ "const int", "IMPULSE_7", "7" },
	{ "const int", "IMPULSE_8", "8" },
	{ "const int", "IMPULSE_9", "9" },
	{ "const int", "IMPULSE_10", "10" },
	{ "const int", "IMPULSE_11", "11" },
	{ "const int", "IMPULSE_12", "12" },
	{ "const int", "IMPULSE_13", "13" },
	{ "const int", "IMPULSE_14", "14" },
	{ "const int", "IMPULSE_15", "15" },
	{ "const int", "IMPULSE_16", "16" },
	{ "const int", "IMPULSE_17", "17" },
	{ "const int", "IMPULSE_18", "18" },
	{ "const int", "IMPULSE_19", "19" },
	{ "const int", "IMPULSE_20", "20" },
	{ "const int", "IMPULSE_21", "21" },
	{ "const int", "IMPULSE_22", "22" },
	{ "const int", "IMPULSE_23", "23" },
	{ "const int", "IMPULSE_24", "24" },
	{ "const int", "IMPULSE_25", "25" },
	{ "const int", "IMPULSE_26", "26" },
	{ "const int", "IMPULSE_27", "27" },
	{ "const int", "IMPULSE_28", "28" },
	{ "const int", "IMPULSE_29", "29" },
	{ "const int", "IMPULSE_40", "40" },
	{ "const int", "UCF_IMPULSE_SEQUENCE", "0x0001" },
	{ "int", "INHIBIT_SESSION", "0" },
	{ "int", "INHIBIT_ASYNC", "1" },
	{ "const int", "MAX_BUFFERED_USERCMD", "64" },
	{ "int", "K_TAB", "9" },
	{ "int", "K_ENTER", "13" },
	{ "int", "K_ESCAPE", "27" },
	{ "int", "K_SPACE", "32" },
	{ "int", "K_BACKSPACE", "127" },
	{ "int", "K_COMMAND", "128" },
	{ "int", "K_CAPSLOCK", "129" },
	{ "int", "K_SCROLL", "130" },
	{ "int", "K_POWER", "131" },
	{ "int", "K_PAUSE", "132" },
	{ "int", "K_UPARROW", "133" },
	{ "int", "K_DOWNARROW", "134" },
	{ "int", "K_LEFTARROW", "135" },
	{ "int", "K_RIGHTARROW", "136" },
	{ "int", "K_LWIN", "137" },
	{ "int", "K_RWIN", "138" },
	{ "int", "K_MENU", "139" },
	{ "int", "K_ALT", "140" },
	{ "int", "K_CTRL", "141" },
	{ "int", "K_SHIFT", "142" },
	{ "int", "K_INS", "143" },
	{ "int", "K_DEL", "144" },
	{ "int", "K_PGDN", "145" },
	{ "int", "K_PGUP", "146" },
	{ "int", "K_HOME", "147" },
	{ "int", "K_END", "148" },
	{ "int", "K_F1", "149" },
	{ "int", "K_F2", "150" },
	{ "int", "K_F3", "151" },
	{ "int", "K_F4", "152" },
	{ "int", "K_F5", "153" },
	{ "int", "K_F6", "154" },
	{ "int", "K_F7", "155" },
	{ "int", "K_F8", "156" },
	{ "int", "K_F9", "157" },
	{ "int", "K_F10", "158" },
	{ "int", "K_F11", "159" },
	{ "int", "K_F12", "160" },
	{ "int", "K_INVERTED_EXCLAMATION", "161" },
	{ "int", "K_F13", "162" },
	{ "int", "K_F14", "163" },
	{ "int", "K_F15", "164" },
	{ "int", "K_KP_HOME", "165" },
	{ "int", "K_KP_UPARROW", "166" },
	{ "int", "K_KP_PGUP", "167" },
	{ "int", "K_KP_LEFTARROW", "168" },
	{ "int", "K_KP_5", "169" },
	{ "int", "K_KP_RIGHTARROW", "170" },
	{ "int", "K_KP_END", "171" },
	{ "int", "K_KP_DOWNARROW", "172" },
	{ "int", "K_KP_PGDN", "173" },
	{ "int", "K_KP_ENTER", "174" },
	{ "int", "K_KP_INS", "175" },
	{ "int", "K_KP_DEL", "176" },
	{ "int", "K_KP_SLASH", "177" },
	{ "int", "K_SUPERSCRIPT_TWO", "178" },
	{ "int", "K_KP_MINUS", "179" },
	{ "int", "K_ACUTE_ACCENT", "180" },
	{ "int", "K_KP_PLUS", "181" },
	{ "int", "K_KP_NUMLOCK", "182" },
	{ "int", "K_KP_STAR", "183" },
	{ "int", "K_KP_EQUALS", "184" },
	{ "int", "K_MASCULINE_ORDINATOR", "186" },
	{ "int", "K_MOUSE1", "187" },
	{ "int", "K_MOUSE2", "188" },
	{ "int", "K_MOUSE3", "189" },
	{ "int", "K_MOUSE4", "190" },
	{ "int", "K_MOUSE5", "191" },
	{ "int", "K_MOUSE6", "192" },
	{ "int", "K_MOUSE7", "193" },
	{ "int", "K_MOUSE8", "194" },
	{ "int", "K_MWHEELDOWN", "195" },
	{ "int", "K_MWHEELUP", "196" },
	{ "int", "K_FIRST_JOY", "197" },
	{ "int", "K_JOY_BTN_SOUTH", "197" },
	{ "int", "K_JOY_BTN_EAST", "198" },
	{ "int", "K_JOY_BTN_WEST", "199" },
	{ "int", "K_JOY_BTN_NORTH", "200" },
	{ "int", "K_JOY_BTN_BACK", "201" },
	{ "int", "K_JOY_BTN_GUIDE", "202" },
	{ "int", "K_JOY_BTN_START", "203" },
	{ "int", "K_JOY_BTN_LSTICK", "204" },
	{ "int", "K_JOY_BTN_RSTICK", "205" },
	{ "int", "K_JOY_BTN_LSHOULDER", "206" },
	{ "int", "K_JOY_BTN_RSHOULDER", "207" },
	{ "int", "K_JOY_DPAD_UP", "208" },
	{ "int", "K_JOY_DPAD_DOWN", "209" },
	{ "int", "K_JOY_DPAD_LEFT", "210" },
	{ "int", "K_JOY_DPAD_RIGHT", "211" },
	{ "int", "K_JOY_BTN_MISC1", "212" },
	{ "int", "K_JOY_BTN_RPADDLE1", "213" },
	{ "int", "K_JOY_BTN_LPADDLE1", "214" },
	{ "int", "K_JOY_BTN_RPADDLE2", "215" },
	{ "int", "K_JOY_BTN_LPADDLE2", "216" },
	{ "int", "K_JOY_STICK1_UP", "217" },
	{ "int", "K_JOY_STICK1_DOWN", "218" },
	{ "int", "K_JOY_STICK1_LEFT", "219" },
	{ "int", "K_JOY_STICK1_RIGHT", "220" },
	{ "int", "K_JOY_STICK2_UP", "221" },
	{ "int", "K_JOY_STICK2_DOWN", "222" },
	{ "int", "K_JOY_STICK2_LEFT", "223" },
	{ "int", "K_JOY_STICK2_RIGHT", "224" },
	{ "int", "K_JOY_TRIGGER1", "225" },
	{ "int", "K_JOY_TRIGGER2", "226" },
	{ "int", "K_LAST_JOY", "226" },
	{ "int", "K_GRAVE_A", "229" },
	{ "int", "K_AUX1", "230" },
	{ "int", "K_CEDILLA_C", "231" },
	{ "int", "K_GRAVE_E", "232" },
	{ "int", "K_AUX2", "233" },
	{ "int", "K_AUX3", "234" },
	{ "int", "K_AUX4", "235" },
	{ "int", "K_GRAVE_I", "236" },
	{ "int", "K_AUX5", "237" },
	{ "int", "K_AUX6", "238" },
	{ "int", "K_AUX7", "239" },
	{ "int", "K_AUX8", "240" },
	{ "int", "K_TILDE_N", "241" },
	{ "int", "K_GRAVE_O", "242" },
	{ "int", "K_AUX9", "243" },
	{ "int", "K_AUX10", "244" },
	{ "int", "K_AUX11", "245" },
	{ "int", "K_AUX12", "246" },
	{ "int", "K_AUX13", "247" },
	{ "int", "K_AUX14", "248" },
	{ "int", "K_GRAVE_U", "249" },
	{ "int", "K_AUX15", "250" },
	{ "int", "K_AUX16", "251" },
	{ "int", "K_PRINT_SCR", "252" },
	{ "int", "K_RIGHT_ALT", "253" },
	{ "int", "K_RIGHT_CTRL", "254" },
	{ "int", "K_RIGHT_SHIFT", "255" },
	{ "int", "K_FIRST_SCANCODE", "256" },
	{ "int", "K_SC_A", "256" },
	{ "int", "K_SC_B", "257" },
	{ "int", "K_SC_C", "258" },
	{ "int", "K_SC_D", "259" },
	{ "int", "K_SC_E", "260" },
	{ "int", "K_SC_F", "261" },
	{ "int", "K_SC_G", "262" },
	{ "int", "K_SC_H", "263" },
	{ "int", "K_SC_I", "264" },
	{ "int", "K_SC_J", "265" },
	{ "int", "K_SC_K", "266" },
	{ "int", "K_SC_L", "267" },
	{ "int", "K_SC_M", "268" },
	{ "int", "K_SC_N", "269" },
	{ "int", "K_SC_O", "270" },
	{ "int", "K_SC_P", "271" },
	{ "int", "K_SC_Q", "272" },
	{ "int", "K_SC_R", "273" },
	{ "int", "K_SC_S", "274" },
	{ "int", "K_SC_T", "275" },
	{ "int", "K_SC_U", "276" },
	{ "int", "K_SC_V", "277" },
	{ "int", "K_SC_W", "278" },
	{ "int", "K_SC_X", "279" },
	{ "int", "K_SC_Y", "280" },
	{ "int", "K_SC_Z", "281" },
	{ "int", "K_SC_MINUS", "282" },
	{ "int", "K_SC_EQUALS", "283" },
	{ "int", "K_SC_LEFTBRACKET", "284" },
	{ "int", "K_SC_RIGHTBRACKET", "285" },
	{ "int", "K_SC_BACKSLASH", "286" },
	{ "int", "K_SC_NONUSHASH", "287" },
	{ "int", "K_SC_SEMICOLON", "288" },
	{ "int", "K_SC_APOSTROPHE", "289" },
	{ "int", "K_SC_GRAVE", "290" },
	{ "int", "K_SC_COMMA", "291" },
	{ "int", "K_SC_PERIOD", "292" },
	{ "int", "K_SC_SLASH", "293" },
	{ "int", "K_SC_NONUSBACKSLASH", "294" },
	{ "int", "K_SC_INTERNATIONAL1", "295" },
	{ "int", "K_SC_INTERNATIONAL2", "296" },
	{ "int", "K_SC_INTERNATIONAL3", "297" },
	{ "int", "K_SC_INTERNATIONAL4", "298" },
	{ "int", "K_SC_INTERNATIONAL5", "299" },
	{ "int", "K_SC_INTERNATIONAL6", "300" },
	{ "int", "K_SC_INTERNATIONAL7", "301" },
	{ "int", "K_SC_INTERNATIONAL8", "302" },
	{ "int", "K_SC_INTERNATIONAL9", "303" },
	{ "int", "K_SC_THOUSANDSSEPARATOR", "304" },
	{ "int", "K_SC_DECIMALSEPARATOR", "305" },
	{ "int", "K_SC_CURRENCYUNIT", "306" },
	{ "int", "K_SC_CURRENCYSUBUNIT", "307" },
	{ "int", "K_LAST_SCANCODE", "307" },
	{ "int", "K_CONSOLE", "308" },
	{ "int", "K_LAST_KEY", "309" },
	{ "int", "K_NUM_SCANCODES", "52" },
	{ "int", "DECL_TABLE", "0" },
	{ "int", "DECL_MATERIAL", "1" },
	{ "int", "DECL_SKIN", "2" },
	{ "int", "DECL_SOUND", "3" },
	{ "int", "DECL_ENTITYDEF", "4" },
	{ "int", "DECL_MODELDEF", "5" },
	{ "int", "DECL_FX", "6" },
	{ "int", "DECL_PARTICLE", "7" },
	{ "int", "DECL_AF", "8" },
	{ "int", "DECL_PDA", "9" },
	{ "int", "DECL_VIDEO", "10" },
	{ "int", "DECL_AUDIO", "11" },
	{ "int", "DECL_EMAIL", "12" },
	{ "int", "DECL_MODELEXPORT", "13" },
	{ "int", "DECL_MAPDEF", "14" },
	{ "int", "DECL_MAX_TYPES", "32" },
	{ "int", "DS_UNPARSED", "0" },
	{ "int", "DS_DEFAULTED", "1" },
	{ "int", "DS_PARSED", "2" },
	{ "const int", "DECL_LEXER_FLAGS", "8|16|128|2048|4096|4" },
	{ "int", "TF_LINEAR", "0" },
	{ "int", "TF_NEAREST", "1" },
	{ "int", "TF_DEFAULT", "2" },
	{ "int", "TR_REPEAT", "0" },
	{ "int", "TR_CLAMP", "1" },
	{ "int", "TR_CLAMP_TO_BORDER", "2" },
	{ "int", "TR_CLAMP_TO_ZERO", "3" },
	{ "int", "TR_CLAMP_TO_ZERO_ALPHA", "4" },
	{ "int", "DFRM_NONE", "0" },
	{ "int", "DFRM_SPRITE", "1" },
	{ "int", "DFRM_TUBE", "2" },
	{ "int", "DFRM_FLARE", "3" },
	{ "int", "DFRM_EXPAND", "4" },
	{ "int", "DFRM_MOVE", "5" },
	{ "int", "DFRM_EYEBALL", "6" },
	{ "int", "DFRM_PARTICLE", "7" },
	{ "int", "DFRM_PARTICLE2", "8" },
	{ "int", "DFRM_TURB", "9" },
	{ "int", "DI_STATIC", "0" },
	{ "int", "DI_SCRATCH", "1" },
	{ "int", "DI_CUBE_RENDER", "2" },
	{ "int", "DI_MIRROR_RENDER", "3" },
	{ "int", "DI_XRAY_RENDER", "4" },
	{ "int", "DI_REMOTE_RENDER", "5" },
	{ "int", "OP_TYPE_ADD", "0" },
	{ "int", "OP_TYPE_SUBTRACT", "1" },
	{ "int", "OP_TYPE_MULTIPLY", "2" },
	{ "int", "OP_TYPE_DIVIDE", "3" },
	{ "int", "OP_TYPE_MOD", "4" },
	{ "int", "OP_TYPE_TABLE", "5" },
	{ "int", "OP_TYPE_GT", "6" },
	{ "int", "OP_TYPE_GE", "7" },
	{ "int", "OP_TYPE_LT", "8" },
	{ "int", "OP_TYPE_LE", "9" },
	{ "int", "OP_TYPE_EQ", "10" },
	{ "int", "OP_TYPE_NE", "11" },
	{ "int", "OP_TYPE_AND", "12" },
	{ "int", "OP_TYPE_OR", "13" },
	{ "int", "OP_TYPE_SOUND", "14" },
	{ "int", "EXP_REG_TIME", "0" },
	{ "int", "EXP_REG_PARM0", "1" },
	{ "int", "EXP_REG_PARM1", "2" },
	{ "int", "EXP_REG_PARM2", "3" },
	{ "int", "EXP_REG_PARM3", "4" },
	{ "int", "EXP_REG_PARM4", "5" },
	{ "int", "EXP_REG_PARM5", "6" },
	{ "int", "EXP_REG_PARM6", "7" },
	{ "int", "EXP_REG_PARM7", "8" },
	{ "int", "EXP_REG_PARM8", "9" },
	{ "int", "EXP_REG_PARM9", "10" },
	{ "int", "EXP_REG_PARM10", "11" },
	{ "int", "EXP_REG_PARM11", "12" },
	{ "int", "EXP_REG_GLOBAL0", "13" },
	{ "int", "EXP_REG_GLOBAL1", "14" },
	{ "int", "EXP_REG_GLOBAL2", "15" },
	{ "int", "EXP_REG_GLOBAL3", "16" },
	{ "int", "EXP_REG_GLOBAL4", "17" },
	{ "int", "EXP_REG_GLOBAL5", "18" },
	{ "int", "EXP_REG_GLOBAL6", "19" },
	{ "int", "EXP_REG_GLOBAL7", "20" },
	{ "int", "EXP_REG_NUM_PREDEFINED", "21" },
	{ "int", "TG_EXPLICIT", "0" },
	{ "int", "TG_DIFFUSE_CUBE", "1" },
	{ "int", "TG_REFLECT_CUBE", "2" },
	{ "int", "TG_SKYBOX_CUBE", "3" },
	{ "int", "TG_WOBBLESKY_CUBE", "4" },
	{ "int", "TG_SCREEN", "5" },
	{ "int", "TG_SCREEN2", "6" },
	{ "int", "TG_GLASSWARP", "7" },
	{ "int", "SL_AMBIENT", "0" },
	{ "int", "SL_BUMP", "1" },
	{ "int", "SL_DIFFUSE", "2" },
	{ "int", "SL_SPECULAR", "3" },
	{ "int", "SVC_IGNORE", "0" },
	{ "int", "SVC_MODULATE", "1" },
	{ "int", "SVC_INVERSE_MODULATE", "2" },
	{ "static const int", "MAX_FRAGMENT_IMAGES", "8" },
	{ "static const int", "MAX_VERTEX_PARMS", "4" },
	{ "int", "MC_BAD", "0" },
	{ "int", "MC_OPAQUE", "1" },
	{ "int", "MC_PERFORATED", "2" },
	{ "int", "MC_TRANSLUCENT", "3" },
	{ "int", "SS_SUBVIEW", "-3" },
	{ "int", "SS_GUI", "-2" },
	{ "int", "SS_BAD", "-1" },
	{ "int", "SS_OPAQUE", "0" },
	{ "int", "SS_PORTAL_SKY", "1" },
	{ "int", "SS_DECAL", "2" },
	{ "int", "SS_FAR", "3" },
	{ "int", "SS_MEDIUM", "4" },
	{ "int", "SS_CLOSE", "5" },
	{ "int", "SS_ALMOST_NEAREST", "6" },
	{ "int", "SS_NEAREST", "7" },
	{ "int", "SS_POST_PROCESS", "100" },
	{ "int", "CT_FRONT_SIDED", "0" },
	{ "int", "CT_BACK_SIDED", "1" },
	{ "int", "CT_TWO_SIDED", "2" },
	{ "const int", "MAX_SHADER_STAGES", "256" },
	{ "const int", "MAX_TEXGEN_REGISTERS", "4" },
	{ "const int", "MAX_ENTITY_SHADER_PARMS", "12" },
	{ "int", "MF_DEFAULTED", "1" },
	{ "int", "MF_POLYGONOFFSET", "2" },
	{ "int", "MF_NOSHADOWS", "4" },
	{ "int", "MF_FORCESHADOWS", "8" },
	{ "int", "MF_NOSELFSHADOW", "16" },
	{ "int", "MF_NOPORTALFOG", "32" },
	{ "int", "MF_EDITOR_VISIBLE", "64" },
	{ "int", "CONTENTS_SOLID", "1" },
	{ "int", "CONTENTS_OPAQUE", "2" },
	{ "int", "CONTENTS_WATER", "4" },
	{ "int", "CONTENTS_PLAYERCLIP", "8" },
	{ "int", "CONTENTS_MONSTERCLIP", "16" },
	{ "int", "CONTENTS_MOVEABLECLIP", "32" },
	{ "int", "CONTENTS_IKCLIP", "64" },
	{ "int", "CONTENTS_BLOOD", "128" },
	{ "int", "CONTENTS_BODY", "256" },
	{ "int", "CONTENTS_PROJECTILE", "512" },
	{ "int", "CONTENTS_CORPSE", "1024" },
	{ "int", "CONTENTS_RENDERMODEL", "2048" },
	{ "int", "CONTENTS_TRIGGER", "4096" },
	{ "int", "CONTENTS_AAS_SOLID", "8192" },
	{ "int", "CONTENTS_AAS_OBSTACLE", "16384" },
	{ "int", "CONTENTS_FLASHLIGHT_TRIGGER", "32768" },
	{ "int", "CONTENTS_AREAPORTAL", "1048576" },
	{ "int", "CONTENTS_NOCSG", "2097152" },
	{ "int", "CONTENTS_REMOVE_UTIL", "-3145729" },
	{ "const int", "NUM_SURFACE_BITS", "4" },
	{ "const int", "MAX_SURFACE_TYPES", "1<<4" },
	{ "int", "SURFTYPE_NONE", "0" },
	{ "int", "SURFTYPE_METAL", "1" },
	{ "int", "SURFTYPE_STONE", "2" },
	{ "int", "SURFTYPE_FLESH", "3" },
	{ "int", "SURFTYPE_WOOD", "4" },
	{ "int", "SURFTYPE_CARDBOARD", "5" },
	{ "int", "SURFTYPE_LIQUID", "6" },
	{ "int", "SURFTYPE_GLASS", "7" },
	{ "int", "SURFTYPE_PLASTIC", "8" },
	{ "int", "SURFTYPE_RICOCHET", "9" },
	{ "int", "SURFTYPE_10", "10" },
	{ "int", "SURFTYPE_11", "11" },
	{ "int", "SURFTYPE_12", "12" },
	{ "int", "SURFTYPE_13", "13" },
	{ "int", "SURFTYPE_14", "14" },
	{ "int", "SURFTYPE_15", "15" },
	{ "int", "SURF_TYPE_BIT0", "1" },
	{ "int", "SURF_TYPE_BIT1", "2" },
	{ "int", "SURF_TYPE_BIT2", "4" },
	{ "int", "SURF_TYPE_BIT3", "8" },
	{ "int", "SURF_TYPE_MASK", "15" },
	{ "int", "SURF_NODAMAGE", "16" },
	{ "int", "SURF_SLICK", "32" },
	{ "int", "SURF_COLLISION", "64" },
	{ "int", "SURF_LADDER", "128" },
	{ "int", "SURF_NOIMPACT", "256" },
	{ "int", "SURF_NOSTEPS", "512" },
	{ "int", "SURF_DISCRETE", "1024" },
	{ "int", "SURF_NOFRAGMENT", "2048" },
	{ "int", "SURF_NULLNORMAL", "4096" },
	{ "const int", "SHADOW_CAP_INFINITE", "64" },
	{ "int", "DM_STATIC", "0" },
	{ "int", "DM_CACHED", "1" },
	{ "int", "DM_CONTINUOUS", "2" },
	{ "int", "INVALID_JOINT", "-1" },
	{ "const int", "GLYPH_START", "0" },
	{ "const int", "GLYPH_END", "255" },
	{ "const int", "GLYPH_CHARSTART", "32" },
	{ "const int", "GLYPH_CHAREND", "127" },
	{ "const int", "GLYPHS_PER_FONT", "255-0+1" },
	{ "const int", "SMALLCHAR_WIDTH", "8" },
	{ "const int", "SMALLCHAR_HEIGHT", "16" },
	{ "const int", "BIGCHAR_WIDTH", "16" },
	{ "const int", "BIGCHAR_HEIGHT", "16" },
	{ "const int", "SCREEN_WIDTH", "640" },
	{ "const int", "SCREEN_HEIGHT", "480" },
	{ "int", "PDIST_RECT", "0" },
	{ "int", "PDIST_CYLINDER", "1" },
	{ "int", "PDIST_SPHERE", "2" },
	{ "int", "PDIR_CONE", "0" },
	{ "int", "PDIR_OUTWARD", "1" },
	{ "int", "PPATH_STANDARD", "0" },
	{ "int", "PPATH_HELIX", "1" },
	{ "int", "PPATH_FLIES", "2" },
	{ "int", "PPATH_ORBIT", "3" },
	{ "int", "PPATH_DRIP", "4" },
	{ "int", "POR_VIEW", "0" },
	{ "int", "POR_AIMED", "1" },
	{ "int", "POR_X", "2" },
	{ "int", "POR_Y", "3" },
	{ "int", "POR_Z", "4" },
	{ "const int", "MAX_GLOBAL_SHADER_PARMS", "12" },
	{ "const int", "SHADERPARM_RED", "0" },
	{ "const int", "SHADERPARM_GREEN", "1" },
	{ "const int", "SHADERPARM_BLUE", "2" },
	{ "const int", "SHADERPARM_ALPHA", "3" },
	{ "const int", "SHADERPARM_TIMESCALE", "3" },
	{ "const int", "SHADERPARM_TIMEOFFSET", "4" },
	{ "const int", "SHADERPARM_DIVERSITY", "5" },
	{ "const int", "SHADERPARM_MODE", "7" },
	{ "const int", "SHADERPARM_TIME_OF_DEATH", "7" },
	{ "const int", "SHADERPARM_MD5_SKINSCALE", "8" },
	{ "const int", "SHADERPARM_MD3_FRAME", "8" },
	{ "const int", "SHADERPARM_MD3_LASTFRAME", "9" },
	{ "const int", "SHADERPARM_MD3_BACKLERP", "10" },
	{ "const int", "SHADERPARM_BEAM_END_X", "8" },
	{ "const int", "SHADERPARM_BEAM_END_Y", "9" },
	{ "const int", "SHADERPARM_BEAM_END_Z", "10" },
	{ "const int", "SHADERPARM_BEAM_WIDTH", "11" },
	{ "const int", "SHADERPARM_SPRITE_WIDTH", "8" },
	{ "const int", "SHADERPARM_SPRITE_HEIGHT", "9" },
	{ "const int", "SHADERPARM_PARTICLE_STOPTIME", "8" },
	{ "const int", "MAX_RENDERENTITY_GUI", "3" },
	{ "static const int", "NUM_PORTAL_ATTRIBUTES", "3" },
	{ "int", "PS_BLOCK_NONE", "0" },
	{ "int", "PS_BLOCK_VIEW", "1" },
	{ "int", "PS_BLOCK_LOCATION", "2" },
	{ "int", "PS_BLOCK_AIR", "4" },
	{ "int", "PS_BLOCK_ALL", "7" },
	{ "int", "TD_NO", "0" },
	{ "int", "TD_YES", "1" },
	{ "int", "TD_YES_THEN_QUIT", "2" },
	{ "const int", "USERCMD_PER_DEMO_FRAME", "2" },
	{ "const int", "CONNECT_TRANSMIT_TIME", "1000" },
	{ "const int", "MAX_LOGGED_USERCMDS", "60*60*60" },
	{ "int", "idSessionLocal::CDKEY_UNKNOWN", "0" },
	{ "int", "idSessionLocal::CDKEY_INVALID", "1" },
	{ "int", "idSessionLocal::CDKEY_OK", "2" },
	{ "int", "idSessionLocal::CDKEY_CHECKING", "3" },
	{ "int", "idSessionLocal::CDKEY_NA", "4" },
	{ "static const int", "idSessionLocal::CDKEY_BUF_LEN", "17" },
	{ "static const int", "idSessionLocal::CDKEY_AUTH_TIMEOUT", "5000" },
	{ "int", "FS_SEEK_CUR", "0" },
	{ "int", "FS_SEEK_END", "1" },
	{ "int", "FS_SEEK_SET", "2" },
	{ "static const time_t", "FILE_NOT_FOUND_TIMESTAMP", "0xFFFFFFFF" },
	{ "static const int", "MAX_PURE_PAKS", "128" },
	{ "static const int", "MAX_OSPATH", "(0<32000)?0:32000" },
	{ "int", "FS_READ", "0" },
	{ "int", "FS_WRITE", "1" },
	{ "int", "FS_APPEND", "2" },
	{ "int", "PURE_OK", "0" },
	{ "int", "PURE_RESTART", "1" },
	{ "int", "PURE_MISSING", "2" },
	{ "int", "DLTYPE_URL", "0" },
	{ "int", "DLTYPE_FILE", "1" },
	{ "int", "DL_WAIT", "0" },
	{ "int", "DL_INPROGRESS", "1" },
	{ "int", "DL_DONE", "2" },
	{ "int", "DL_ABORTING", "3" },
	{ "int", "DL_FAILED", "4" },
	{ "int", "DL_FILE_EXEC", "0" },
	{ "int", "DL_FILE_OPEN", "1" },
	{ "int", "FIND_NO", "0" },
	{ "int", "FIND_YES", "1" },
	{ "int", "FIND_ADDON", "2" },
	{ "int", "PURE_UNKNOWN", "0" },
	{ "int", "PURE_NEUTRAL", "1" },
	{ "int", "PURE_ALWAYS", "2" },
	{ "int", "PURE_NEVER", "3" },
	{ "int", "SORT_PING", "0" },
	{ "int", "SORT_SERVERNAME", "1" },
	{ "int", "SORT_PLAYERS", "2" },
	{ "int", "SORT_GAMETYPE", "3" },
	{ "int", "SORT_MAP", "4" },
	{ "int", "SORT_GAME", "5" },
	{ "int", "idServerScan::IDLE", "0" },
	{ "int", "idServerScan::WAIT_ON_INIT", "1" },
	{ "int", "idServerScan::LAN_SCAN", "2" },
	{ "int", "idServerScan::NET_SCAN", "3" },
	{ "static const int", "idServerScan::MAX_PINGREQUESTS", "32" },
	{ "static const int", "idServerScan::REPLY_TIMEOUT", "999" },
	{ "static const int", "idServerScan::INCOMING_TIMEOUT", "1500" },
	{ "static const int", "idServerScan::REFRESH_START", "10000" },
	{ "int", "CS_DISCONNECTED", "0" },
	{ "int", "CS_PURERESTART", "1" },
	{ "int", "CS_CHALLENGING", "2" },
	{ "int", "CS_CONNECTING", "3" },
	{ "int", "CS_CONNECTED", "4" },
	{ "int", "CS_INGAME", "5" },
	{ "int", "AUTHKEY_BADKEY", "0" },
	{ "int", "AUTHKEY_GUID", "1" },
	{ "int", "AUTHKEY_BAD_INVALID", "0" },
	{ "int", "AUTHKEY_BAD_BANNED", "1" },
	{ "int", "AUTHKEY_BAD_INUSE", "2" },
	{ "int", "AUTHKEY_BAD_MSG", "3" },
	{ "int", "UPDATE_NONE", "0" },
	{ "int", "UPDATE_SENT", "1" },
	{ "int", "UPDATE_READY", "2" },
	{ "int", "UPDATE_DLING", "3" },
	{ "int", "UPDATE_DONE", "4" },
	{ "const int", "MAX_CHALLENGES", "1024" },
	{ "const int", "AUTHORIZE_TIMEOUT", "5000" },
	{ "int", "CDK_WAIT", "0" },
	{ "int", "CDK_OK", "1" },
	{ "int", "CDK_ONLYLAN", "2" },
	{ "int", "CDK_PUREWAIT", "3" },
	{ "int", "CDK_PUREOK", "4" },
	{ "int", "CDK_MAXSTATES", "5" },
	{ "int", "AUTH_NONE", "0" },
	{ "int", "AUTH_OK", "1" },
	{ "int", "AUTH_WAIT", "2" },
	{ "int", "AUTH_DENY", "3" },
	{ "int", "AUTH_MAXSTATES", "4" },
	{ "int", "AUTH_REPLY_WAITING", "0" },
	{ "int", "AUTH_REPLY_UNKNOWN", "1" },
	{ "int", "AUTH_REPLY_DENIED", "2" },
	{ "int", "AUTH_REPLY_PRINT", "3" },
	{ "int", "AUTH_REPLY_SRVWAIT", "4" },
	{ "int", "AUTH_REPLY_MAXSTATES", "5" },
	{ "int", "SCS_FREE", "0" },
	{ "int", "SCS_ZOMBIE", "1" },
	{ "int", "SCS_PUREWAIT", "2" },
	{ "int", "SCS_CONNECTED", "3" },
	{ "int", "SCS_INGAME", "4" },
	{ "static const int", "idAsyncServer::stats_numsamples", "60" },
	{ "int", "SERVER_UNRELIABLE_MESSAGE_EMPTY", "0" },
	{ "int", "SERVER_UNRELIABLE_MESSAGE_PING", "1" },
	{ "int", "SERVER_UNRELIABLE_MESSAGE_GAMEINIT", "2" },
	{ "int", "SERVER_UNRELIABLE_MESSAGE_SNAPSHOT", "3" },
	{ "int", "SERVER_RELIABLE_MESSAGE_PURE", "0" },
	{ "int", "SERVER_RELIABLE_MESSAGE_RELOAD", "1" },
	{ "int", "SERVER_RELIABLE_MESSAGE_CLIENTINFO", "2" },
	{ "int", "SERVER_RELIABLE_MESSAGE_SYNCEDCVARS", "3" },
	{ "int", "SERVER_RELIABLE_MESSAGE_PRINT", "4" },
	{ "int", "SERVER_RELIABLE_MESSAGE_DISCONNECT", "5" },
	{ "int", "SERVER_RELIABLE_MESSAGE_APPLYSNAPSHOT", "6" },
	{ "int", "SERVER_RELIABLE_MESSAGE_GAME", "7" },
	{ "int", "SERVER_RELIABLE_MESSAGE_ENTERGAME", "8" },
	{ "int", "CLIENT_UNRELIABLE_MESSAGE_EMPTY", "0" },
	{ "int", "CLIENT_UNRELIABLE_MESSAGE_PINGRESPONSE", "1" },
	{ "int", "CLIENT_UNRELIABLE_MESSAGE_USERCMD", "2" },
	{ "int", "CLIENT_RELIABLE_MESSAGE_PURE", "0" },
	{ "int", "CLIENT_RELIABLE_MESSAGE_CLIENTINFO", "1" },
	{ "int", "CLIENT_RELIABLE_MESSAGE_PRINT", "2" },
	{ "int", "CLIENT_RELIABLE_MESSAGE_DISCONNECT", "3" },
	{ "int", "CLIENT_RELIABLE_MESSAGE_GAME", "4" },
	{ "int", "SERVER_PRINT_MISC", "0" },
	{ "int", "SERVER_PRINT_BADPROTOCOL", "1" },
	{ "int", "SERVER_PRINT_RCON", "2" },
	{ "int", "SERVER_PRINT_GAMEDENY", "3" },
	{ "int", "SERVER_PRINT_BADCHALLENGE", "4" },
	{ "int", "SERVER_DL_REDIRECT", "1" },
	{ "int", "SERVER_DL_LIST", "2" },
	{ "int", "SERVER_DL_NONE", "3" },
	{ "int", "SERVER_PAK_NO", "0" },
	{ "int", "SERVER_PAK_YES", "1" },
	{ "int", "SERVER_PAK_END", "2" },
	{ "int", "UB_NONE", "0" },
	{ "int", "UB_UP", "1" },
	{ "int", "UB_DOWN", "2" },
	{ "int", "UB_LEFT", "3" },
	{ "int", "UB_RIGHT", "4" },
	{ "int", "UB_FORWARD", "5" },
	{ "int", "UB_BACK", "6" },
	{ "int", "UB_LOOKUP", "7" },
	{ "int", "UB_LOOKDOWN", "8" },
	{ "int", "UB_STRAFE", "9" },
	{ "int", "UB_MOVELEFT", "10" },
	{ "int", "UB_MOVERIGHT", "11" },
	{ "int", "UB_BUTTON0", "12" },
	{ "int", "UB_BUTTON1", "13" },
	{ "int", "UB_BUTTON2", "14" },
	{ "int", "UB_BUTTON3", "15" },
	{ "int", "UB_BUTTON4", "16" },
	{ "int", "UB_BUTTON5", "17" },
	{ "int", "UB_BUTTON6", "18" },
	{ "int", "UB_BUTTON7", "19" },
	{ "int", "UB_ATTACK", "20" },
	{ "int", "UB_SPEED", "21" },
	{ "int", "UB_ZOOM", "22" },
	{ "int", "UB_SHOWSCORES", "23" },
	{ "int", "UB_MLOOK", "24" },
	{ "int", "UB_IMPULSE0", "25" },
	{ "int", "UB_IMPULSE1", "26" },
	{ "int", "UB_IMPULSE2", "27" },
	{ "int", "UB_IMPULSE3", "28" },
	{ "int", "UB_IMPULSE4", "29" },
	{ "int", "UB_IMPULSE5", "30" },
	{ "int", "UB_IMPULSE6", "31" },
	{ "int", "UB_IMPULSE7", "32" },
	{ "int", "UB_IMPULSE8", "33" },
	{ "int", "UB_IMPULSE9", "34" },
	{ "int", "UB_IMPULSE10", "35" },
	{ "int", "UB_IMPULSE11", "36" },
	{ "int", "UB_IMPULSE12", "37" },
	{ "int", "UB_IMPULSE13", "38" },
	{ "int", "UB_IMPULSE14", "39" },
	{ "int", "UB_IMPULSE15", "40" },
	{ "int", "UB_IMPULSE16", "41" },
	{ "int", "UB_IMPULSE17", "42" },
	{ "int", "UB_IMPULSE18", "43" },
	{ "int", "UB_IMPULSE19", "44" },
	{ "int", "UB_IMPULSE20", "45" },
	{ "int", "UB_IMPULSE21", "46" },
	{ "int", "UB_IMPULSE22", "47" },
	{ "int", "UB_IMPULSE23", "48" },
	{ "int", "UB_IMPULSE24", "49" },
	{ "int", "UB_IMPULSE25", "50" },
	{ "int", "UB_IMPULSE26", "51" },
	{ "int", "UB_IMPULSE27", "52" },
	{ "int", "UB_IMPULSE28", "53" },
	{ "int", "UB_IMPULSE29", "54" },
	{ "int", "UB_IMPULSE30", "55" },
	{ "int", "UB_IMPULSE31", "56" },
	{ "int", "UB_IMPULSE32", "57" },
	{ "int", "UB_IMPULSE33", "58" },
	{ "int", "UB_IMPULSE34", "59" },
	{ "int", "UB_IMPULSE35", "60" },
	{ "int", "UB_IMPULSE36", "61" },
	{ "int", "UB_IMPULSE37", "62" },
	{ "int", "UB_IMPULSE38", "63" },
	{ "int", "UB_IMPULSE39", "64" },
	{ "int", "UB_IMPULSE40", "65" },
	{ "int", "UB_IMPULSE41", "66" },
	{ "int", "UB_IMPULSE42", "67" },
	{ "int", "UB_IMPULSE43", "68" },
	{ "int", "UB_IMPULSE44", "69" },
	{ "int", "UB_IMPULSE45", "70" },
	{ "int", "UB_IMPULSE46", "71" },
	{ "int", "UB_IMPULSE47", "72" },
	{ "int", "UB_IMPULSE48", "73" },
	{ "int", "UB_IMPULSE49", "74" },
	{ "int", "UB_IMPULSE50", "75" },
	{ "int", "UB_IMPULSE51", "76" },
	{ "int", "UB_IMPULSE52", "77" },
	{ "int", "UB_IMPULSE53", "78" },
	{ "int", "UB_IMPULSE54", "79" },
	{ "int", "UB_IMPULSE55", "80" },
	{ "int", "UB_IMPULSE56", "81" },
	{ "int", "UB_IMPULSE57", "82" },
	{ "int", "UB_IMPULSE58", "83" },
	{ "int", "UB_IMPULSE59", "84" },
	{ "int", "UB_IMPULSE60", "85" },
	{ "int", "UB_IMPULSE61", "86" },
	{ "int", "UB_IMPULSE62", "87" },
	{ "int", "UB_IMPULSE63", "88" },
	{ "int", "UB_MAX_BUTTONS", "89" },
	{ "int", "DS_FINISHED", "0" },
	{ "int", "DS_RENDER", "1" },
	{ "int", "DS_SOUND", "2" },
	{ "int", "DS_VERSION", "3" },
	{ "int", "FMV_IDLE", "0" },
	{ "int", "FMV_PLAY", "1" },
	{ "int", "FMV_EOF", "2" },
	{ "int", "FMV_ID_BLT", "3" },
	{ "int", "FMV_ID_IDLE", "4" },
	{ "int", "FMV_LOOPED", "5" },
	{ "int", "FMV_ID_WAIT", "6" },
	{ "const float", "DOOM_TO_METERS", "0.0254" },
	{ "const float", "METERS_TO_DOOM", "(1.0/0)" },
	{ "static const int", "SSF_PRIVATE_SOUND", "(1<<(0))" },
	{ "static const int", "SSF_ANTI_PRIVATE_SOUND", "(1<<(1))" },
	{ "static const int", "SSF_NO_OCCLUSION", "(1<<(2))" },
	{ "static const int", "SSF_GLOBAL", "(1<<(3))" },
	{ "static const int", "SSF_OMNIDIRECTIONAL", "(1<<(4))" },
	{ "static const int", "SSF_LOOPING", "(1<<(5))" },
	{ "static const int", "SSF_PLAY_ONCE", "(1<<(6))" },
	{ "static const int", "SSF_UNCLAMPED", "(1<<(7))" },
	{ "static const int", "SSF_NO_FLICKER", "(1<<(8))" },
	{ "static const int", "SSF_NO_DUPS", "(1<<(9))" },
	{ "const int", "SOUND_MAX_LIST_WAVS", "32" },
	{ "const int", "SOUND_MAX_CLASSES", "4" },
	{ "static const int", "SCHANNEL_ANY", "0" },
	{ "static const int", "SCHANNEL_ONE", "1" },
	{ "int", "ALLOW_YES", "0" },
	{ "int", "ALLOW_BADPASS", "1" },
	{ "int", "ALLOW_NOTYET", "2" },
	{ "int", "ALLOW_NO", "3" },
	{ "int", "ESC_IGNORE", "0" },
	{ "int", "ESC_MAIN", "1" },
	{ "int", "ESC_GUI", "2" },
	{ "int", "TEST_PARTICLE_MODEL", "0" },
	{ "int", "TEST_PARTICLE_IMPACT", "1" },
	{ "int", "TEST_PARTICLE_MUZZLE", "2" },
	{ "int", "TEST_PARTICLE_FLIGHT", "3" },
	{ "int", "TEST_PARTICLE_SELECTED", "4" },
	{ "const int", "GAME_API_VERSION", "9" },
	{ "int", "IS_UNLOADED", "0" },
	{ "int", "IS_PARTIAL", "1" },
	{ "int", "IS_LOADED", "2" },
	{ "static const int", "MAX_TEXTURE_LEVELS", "14" },
	{ "const unsigned int", "DDSF_CAPS", "0x00000001" },
	{ "const unsigned int", "DDSF_HEIGHT", "0x00000002" },
	{ "const unsigned int", "DDSF_WIDTH", "0x00000004" },
	{ "const unsigned int", "DDSF_PITCH", "0x00000008" },
	{ "const unsigned int", "DDSF_PIXELFORMAT", "0x00001000" },
	{ "const unsigned int", "DDSF_MIPMAPCOUNT", "0x00020000" },
	{ "const unsigned int", "DDSF_LINEARSIZE", "0x00080000" },
	{ "const unsigned int", "DDSF_DEPTH", "0x00800000" },
	{ "const unsigned int", "DDSF_ALPHAPIXELS", "0x00000001" },
	{ "const unsigned int", "DDSF_FOURCC", "0x00000004" },
	{ "const unsigned int", "DDSF_RGB", "0x00000040" },
	{ "const unsigned int", "DDSF_RGBA", "0x00000041" },
	{ "const unsigned int", "DDSF_ID_INDEXCOLOR", "0x10000000" },
	{ "const unsigned int", "DDSF_ID_MONOCHROME", "0x20000000" },
	{ "const unsigned int", "DDSF_COMPLEX", "0x00000008" },
	{ "const unsigned int", "DDSF_TEXTURE", "0x00001000" },
	{ "const unsigned int", "DDSF_MIPMAP", "0x00400000" },
	{ "int", "TD_SPECULAR", "0" },
	{ "int", "TD_DIFFUSE", "1" },
	{ "int", "TD_DEFAULT", "2" },
	{ "int", "TD_BUMP", "3" },
	{ "int", "TD_HIGH_QUALITY", "4" },
	{ "int", "TT_DISABLED", "0" },
	{ "int", "TT_2D", "1" },
	{ "int", "TT_3D", "2" },
	{ "int", "TT_CUBIC", "3" },
	{ "int", "TT_RECT", "4" },
	{ "int", "CF_2D", "0" },
	{ "int", "CF_NATIVE", "1" },
	{ "int", "CF_CAMERA", "2" },
	{ "static const int", "idImage::TEXTURE_NOT_LOADED", "-1" },
	{ "const static int", "idImageManager::MAX_BACKGROUND_IMAGE_LOADS", "8" },
	{ "int", "idInteraction::FRUSTUM_UNINITIALIZED", "0" },
	{ "int", "idInteraction::FRUSTUM_INVALID", "1" },
	{ "int", "idInteraction::FRUSTUM_VALID", "2" },
	{ "int", "idInteraction::FRUSTUM_VALIDAREAS", "3" },
	{ "static const int", "TILE_PER_LEVEL", "4" },
	{ "static const int", "MAX_MEGA_CHANNELS", "3" },
	{ "static const int", "MAX_LEVELS", "12" },
	{ "static const int", "MAX_LEVEL_WIDTH", "512" },
	{ "static const int", "TILE_SIZE", "512/4" },
	{ "const int", "NUM_DECAL_BOUNDING_PLANES", "6" },
	{ "static const int", "idRenderModelDecal::MAX_DECAL_VERTS", "40" },
	{ "static const int", "idRenderModelDecal::MAX_DECAL_INDEXES", "60" },
	{ "const int", "MAX_OVERLAY_SURFACES", "16" },
	{ "const int", "SMP_FRAMES", "1" },
	{ "const int", "FALLOFF_TEXTURE_SIZE", "64" },
	{ "const float", "DEFAULT_FOG_DISTANCE", "500.0" },
	{ "const int", "FOG_ENTER_SIZE", "64" },
	{ "const float", "FOG_ENTER", "(64+1.0)/(64*2)" },
	{ "int", "DC_BAD", "0" },
	{ "int", "DC_RENDERVIEW", "1" },
	{ "int", "DC_UPDATE_ENTITYDEF", "2" },
	{ "int", "DC_DELETE_ENTITYDEF", "3" },
	{ "int", "DC_UPDATE_LIGHTDEF", "4" },
	{ "int", "DC_DELETE_LIGHTDEF", "5" },
	{ "int", "DC_LOADMAP", "6" },
	{ "int", "DC_CROP_RENDER", "7" },
	{ "int", "DC_UNCROP_RENDER", "8" },
	{ "int", "DC_CAPTURE_RENDER", "9" },
	{ "int", "DC_END_FRAME", "10" },
	{ "int", "DC_DEFINE_MODEL", "11" },
	{ "int", "DC_SET_PORTAL_STATE", "12" },
	{ "int", "DC_UPDATE_SOUNDOCCLUSION", "13" },
	{ "int", "DC_GUI_MODEL", "14" },
	{ "static const int", "DSF_VIEW_INSIDE_SHADOW", "1" },
	{ "static const int", "DSF_SOFT_PARTICLE", "2" },
	{ "const int", "MAX_CLIP_PLANES", "1" },
	{ "int", "RC_NOP", "0" },
	{ "int", "RC_DRAW_VIEW", "1" },
	{ "int", "RC_SET_BUFFER", "2" },
	{ "int", "RC_COPY_RENDER", "3" },
	{ "int", "RC_SWAP_BUFFERS", "4" },
	{ "const int", "INITIAL_DRAWSURFS", "0x4000" },
	{ "const int", "MAX_MULTITEXTURE_UNITS", "8" },
	{ "const int", "MAX_GUI_SURFACES", "1024" },
	{ "int", "BE_ARB2", "0" },
	{ "int", "BE_BAD", "1" },
	{ "static const int", "MAX_RENDER_CROPS", "8" },
	{ "const int", "GLS_SRCBLEND_ZERO", "0x00000001" },
	{ "const int", "GLS_SRCBLEND_ONE", "0x0" },
	{ "const int", "GLS_SRCBLEND_DST_COLOR", "0x00000003" },
	{ "const int", "GLS_SRCBLEND_ONE_MINUS_DST_COLOR", "0x00000004" },
	{ "const int", "GLS_SRCBLEND_SRC_ALPHA", "0x00000005" },
	{ "const int", "GLS_SRCBLEND_ONE_MINUS_SRC_ALPHA", "0x00000006" },
	{ "const int", "GLS_SRCBLEND_DST_ALPHA", "0x00000007" },
	{ "const int", "GLS_SRCBLEND_ONE_MINUS_DST_ALPHA", "0x00000008" },
	{ "const int", "GLS_SRCBLEND_ALPHA_SATURATE", "0x00000009" },
	{ "const int", "GLS_SRCBLEND_BITS", "0x0000000f" },
	{ "const int", "GLS_DSTBLEND_ZERO", "0x0" },
	{ "const int", "GLS_DSTBLEND_ONE", "0x00000020" },
	{ "const int", "GLS_DSTBLEND_SRC_COLOR", "0x00000030" },
	{ "const int", "GLS_DSTBLEND_ONE_MINUS_SRC_COLOR", "0x00000040" },
	{ "const int", "GLS_DSTBLEND_SRC_ALPHA", "0x00000050" },
	{ "const int", "GLS_DSTBLEND_ONE_MINUS_SRC_ALPHA", "0x00000060" },
	{ "const int", "GLS_DSTBLEND_DST_ALPHA", "0x00000070" },
	{ "const int", "GLS_DSTBLEND_ONE_MINUS_DST_ALPHA", "0x00000080" },
	{ "const int", "GLS_DSTBLEND_BITS", "0x000000f0" },
	{ "const int", "GLS_DEPTHMASK", "0x00000100" },
	{ "const int", "GLS_REDMASK", "0x00000200" },
	{ "const int", "GLS_GREENMASK", "0x00000400" },
	{ "const int", "GLS_BLUEMASK", "0x00000800" },
	{ "const int", "GLS_ALPHAMASK", "0x00001000" },
	{ "const int", "GLS_COLORMASK", "(512|1024|2048)" },
	{ "const int", "GLS_POLYMODE_LINE", "0x00002000" },
	{ "const int", "GLS_DEPTHFUNC_ALWAYS", "0x00010000" },
	{ "const int", "GLS_DEPTHFUNC_EQUAL", "0x00020000" },
	{ "const int", "GLS_DEPTHFUNC_LESS", "0x0" },
	{ "const int", "GLS_ATEST_EQ_255", "0x10000000" },
	{ "const int", "GLS_ATEST_LT_128", "0x20000000" },
	{ "const int", "GLS_ATEST_GE_128", "0x40000000" },
	{ "const int", "GLS_ATEST_BITS", "0x70000000" },
	{ "const int", "GLS_DEFAULT", "65536" },
	{ "const int", "GRAB_GRABMOUSE", "(1<<0)" },
	{ "const int", "GRAB_HIDECURSOR", "(1<<1)" },
	{ "const int", "GRAB_RELATIVEMOUSE", "(1<<2)" },
	{ "const int", "GRAB_ENABLETEXTINPUT", "(1<<3)" },
	{ "int", "PROG_INVALID", "0" },
	{ "int", "VPROG_INTERACTION", "1" },
	{ "int", "VPROG_ENVIRONMENT", "2" },
	{ "int", "VPROG_BUMPY_ENVIRONMENT", "3" },
	{ "int", "VPROG_STENCIL_SHADOW", "4" },
	{ "int", "VPROG_TEST", "5" },
	{ "int", "FPROG_INTERACTION", "6" },
	{ "int", "FPROG_ENVIRONMENT", "7" },
	{ "int", "FPROG_BUMPY_ENVIRONMENT", "8" },
	{ "int", "FPROG_TEST", "9" },
	{ "int", "VPROG_AMBIENT", "10" },
	{ "int", "FPROG_AMBIENT", "11" },
	{ "int", "VPROG_GLASSWARP", "12" },
	{ "int", "FPROG_GLASSWARP", "13" },
	{ "int", "VPROG_SOFT_PARTICLE", "14" },
	{ "int", "FPROG_SOFT_PARTICLE", "15" },
	{ "int", "PROG_USER", "16" },
	{ "int", "PP_LIGHT_ORIGIN", "4" },
	{ "int", "PP_VIEW_ORIGIN", "5" },
	{ "int", "PP_LIGHT_PROJECT_S", "6" },
	{ "int", "PP_LIGHT_PROJECT_T", "7" },
	{ "int", "PP_LIGHT_PROJECT_Q", "8" },
	{ "int", "PP_LIGHT_FALLOFF_S", "9" },
	{ "int", "PP_BUMP_MATRIX_S", "10" },
	{ "int", "PP_BUMP_MATRIX_T", "11" },
	{ "int", "PP_DIFFUSE_MATRIX_S", "12" },
	{ "int", "PP_DIFFUSE_MATRIX_T", "13" },
	{ "int", "PP_SPECULAR_MATRIX_S", "14" },
	{ "int", "PP_SPECULAR_MATRIX_T", "15" },
	{ "int", "PP_COLOR_MODULATE", "16" },
	{ "int", "PP_COLOR_ADD", "17" },
	{ "int", "PP_LIGHT_FALLOFF_TQ", "20" },
	{ "int", "PP_GAMMA_BRIGHTNESS", "21" },
	{ "int", "PP_CURDEPTH_RECIPR", "22" },
	{ "int", "PP_PARTICLE_RADIUS", "23" },
	{ "int", "PP_PARTICLE_COLCHAN_MASK", "24" },
	{ "int", "SG_DYNAMIC", "0" },
	{ "int", "SG_STATIC", "1" },
	{ "int", "SG_OFFLINE", "2" },
	{ "int", "SCMD_STATE", "0" },
	{ "int", "SCMD_PLACE_LISTENER", "1" },
	{ "int", "SCMD_ALLOC_EMITTER", "2" },
	{ "int", "SCMD_FREE", "3" },
	{ "int", "SCMD_UPDATE", "4" },
	{ "int", "SCMD_START", "5" },
	{ "int", "SCMD_MODIFY", "6" },
	{ "int", "SCMD_STOP", "7" },
	{ "int", "SCMD_FADE", "8" },
	{ "const int", "SOUND_MAX_CHANNELS", "8" },
	{ "const int", "SOUND_DECODER_FREE_DELAY", "1000*4096/16" },
	{ "const int", "PRIMARYFREQ", "44100" },
	{ "const float", "SND_EPSILON", "1.0/32768.0" },
	{ "const int", "ROOM_SLICES_IN_BUFFER", "10" },
	{ "int", "WAVE_FORMAT_TAG_PCM", "1" },
	{ "int", "WAVE_FORMAT_TAG_OGG", "2" },
	{ "int", "REMOVE_STATUS_INVALID", "-1" },
	{ "int", "REMOVE_STATUS_ALIVE", "0" },
	{ "int", "REMOVE_STATUS_WAITSAMPLEFINISHED", "1" },
	{ "int", "REMOVE_STATUS_SAMPLEFINISHED", "2" },
	{ "int", "PLAYBACK_RESET", "0" },
	{ "int", "PLAYBACK_ADVANCING", "1" },
	{ "const int", "SCACHE_SIZE", "4096*20" },
	{ "const int", "VIRTUAL_WIDTH", "640" },
	{ "const int", "VIRTUAL_HEIGHT", "480" },
	{ "const int", "BLINK_DIVISOR", "200" },
	{ "int", "idDeviceContext::CURSOR_ARROW", "0" },
	{ "int", "idDeviceContext::CURSOR_HAND", "1" },
	{ "int", "idDeviceContext::CURSOR_COUNT", "2" },
	{ "int", "idDeviceContext::ALIGN_LEFT", "0" },
	{ "int", "idDeviceContext::ALIGN_CENTER", "1" },
	{ "int", "idDeviceContext::ALIGN_RIGHT", "2" },
	{ "int", "idDeviceContext::SCROLLBAR_HBACK", "0" },
	{ "int", "idDeviceContext::SCROLLBAR_VBACK", "1" },
	{ "int", "idDeviceContext::SCROLLBAR_THUMB", "2" },
	{ "int", "idDeviceContext::SCROLLBAR_RIGHT", "3" },
	{ "int", "idDeviceContext::SCROLLBAR_LEFT", "4" },
	{ "int", "idDeviceContext::SCROLLBAR_UP", "5" },
	{ "int", "idDeviceContext::SCROLLBAR_DOWN", "6" },
	{ "int", "idDeviceContext::SCROLLBAR_COUNT", "7" },
	{ "int", "idDeviceContext::CST_ANCHOR_NONE", "-1" },
	{ "int", "idDeviceContext::CST_ANCHOR_TOP_LEFT", "0" },
	{ "int", "idDeviceContext::CST_ANCHOR_TOP_CENTER", "1" },
	{ "int", "idDeviceContext::CST_ANCHOR_TOP_RIGHT", "2" },
	{ "int", "idDeviceContext::CST_ANCHOR_CENTER_LEFT", "3" },
	{ "int", "idDeviceContext::CST_ANCHOR_CENTER_CENTER", "4" },
	{ "int", "idDeviceContext::CST_ANCHOR_CENTER_RIGHT", "5" },
	{ "int", "idDeviceContext::CST_ANCHOR_BOTTOM_LEFT", "6" },
	{ "int", "idDeviceContext::CST_ANCHOR_BOTTOM_CENTER", "7" },
	{ "int", "idDeviceContext::CST_ANCHOR_BOTTOM_RIGHT", "8" },
	{ "int", "idDeviceContext::CST_ANCHOR_TOP", "9" },
	{ "int", "idDeviceContext::CST_ANCHOR_VCENTER", "10" },
	{ "int", "idDeviceContext::CST_ANCHOR_BOTTOM", "11" },
	{ "int", "idDeviceContext::CST_ANCHOR_LEFT", "12" },
	{ "int", "idDeviceContext::CST_ANCHOR_HCENTER", "13" },
	{ "int", "idDeviceContext::CST_ANCHOR_RIGHT", "14" },
	{ "int", "EXTRAPOLATION_NONE", "1" },
	{ "int", "EXTRAPOLATION_LINEAR", "2" },
	{ "int", "EXTRAPOLATION_ACCELLINEAR", "4" },
	{ "int", "EXTRAPOLATION_DECELLINEAR", "8" },
	{ "int", "EXTRAPOLATION_ACCELSINE", "16" },
	{ "int", "EXTRAPOLATION_DECELSINE", "32" },
	{ "int", "EXTRAPOLATION_NOSTOP", "64" },
	{ "int", "idRegister::VEC4", "0" },
	{ "int", "idRegister::FLOAT", "1" },
	{ "int", "idRegister::BOOL", "2" },
	{ "int", "idRegister::INT", "3" },
	{ "int", "idRegister::STRING", "4" },
	{ "int", "idRegister::VEC2", "5" },
	{ "int", "idRegister::VEC3", "6" },
	{ "int", "idRegister::RECTANGLE", "7" },
	{ "int", "idRegister::NUMTYPES", "8" },
	{ "const int", "WIN_CHILD", "0x00000001" },
	{ "const int", "WIN_CAPTION", "0x00000002" },
	{ "const int", "WIN_BORDER", "0x00000004" },
	{ "const int", "WIN_SIZABLE", "0x00000008" },
	{ "const int", "WIN_MOVABLE", "0x00000010" },
	{ "const int", "WIN_FOCUS", "0x00000020" },
	{ "const int", "WIN_CAPTURE", "0x00000040" },
	{ "const int", "WIN_HCENTER", "0x00000080" },
	{ "const int", "WIN_VCENTER", "0x00000100" },
	{ "const int", "WIN_MODAL", "0x00000200" },
	{ "const int", "WIN_INTRANSITION", "0x00000400" },
	{ "const int", "WIN_CANFOCUS", "0x00000800" },
	{ "const int", "WIN_SELECTED", "0x00001000" },
	{ "const int", "WIN_TRANSFORM", "0x00002000" },
	{ "const int", "WIN_HOLDCAPTURE", "0x00004000" },
	{ "const int", "WIN_NOWRAP", "0x00008000" },
	{ "const int", "WIN_NOCLIP", "0x00010000" },
	{ "const int", "WIN_INVERTRECT", "0x00020000" },
	{ "const int", "WIN_NATURALMAT", "0x00040000" },
	{ "const int", "WIN_NOCURSOR", "0x00080000" },
	{ "const int", "WIN_MENUGUI", "0x00100000" },
	{ "const int", "WIN_ACTIVE", "0x00200000" },
	{ "const int", "WIN_SHOWCOORDS", "0x00400000" },
	{ "const int", "WIN_SHOWTIME", "0x00800000" },
	{ "const int", "WIN_WANTENTER", "0x01000000" },
	{ "const int", "WIN_DESKTOP", "0x10000000" },
	{ "const int", "WIN_SCALETO43", "0x20000000" },
	{ "const int", "WIN_NO_SCALETO43", "0x40000000" },
	{ "const int", "SCROLLBAR_SIZE", "16" },
	{ "const int", "MAX_WINDOW_NAME", "32" },
	{ "const int", "MAX_LIST_ITEMS", "1024" },
	{ "const int", "MAX_EXPRESSION_OPS", "4096" },
	{ "const int", "MAX_EXPRESSION_REGISTERS", "4096" },
	{ "int", "WOP_TYPE_ADD", "0" },
	{ "int", "WOP_TYPE_SUBTRACT", "1" },
	{ "int", "WOP_TYPE_MULTIPLY", "2" },
	{ "int", "WOP_TYPE_DIVIDE", "3" },
	{ "int", "WOP_TYPE_MOD", "4" },
	{ "int", "WOP_TYPE_TABLE", "5" },
	{ "int", "WOP_TYPE_GT", "6" },
	{ "int", "WOP_TYPE_GE", "7" },
	{ "int", "WOP_TYPE_LT", "8" },
	{ "int", "WOP_TYPE_LE", "9" },
	{ "int", "WOP_TYPE_EQ", "10" },
	{ "int", "WOP_TYPE_NE", "11" },
	{ "int", "WOP_TYPE_AND", "12" },
	{ "int", "WOP_TYPE_OR", "13" },
	{ "int", "WOP_TYPE_VAR", "14" },
	{ "int", "WOP_TYPE_VARS", "15" },
	{ "int", "WOP_TYPE_VARF", "16" },
	{ "int", "WOP_TYPE_VARI", "17" },
	{ "int", "WOP_TYPE_VARB", "18" },
	{ "int", "WOP_TYPE_COND", "19" },
	{ "int", "WEXP_REG_TIME", "0" },
	{ "int", "WEXP_REG_NUM_PREDEFINED", "1" },
	{ "int", "idWindow::ON_MOUSEENTER", "0" },
	{ "int", "idWindow::ON_MOUSEEXIT", "1" },
	{ "int", "idWindow::ON_ACTION", "2" },
	{ "int", "idWindow::ON_ACTIVATE", "3" },
	{ "int", "idWindow::ON_DEACTIVATE", "4" },
	{ "int", "idWindow::ON_ESC", "5" },
	{ "int", "idWindow::ON_FRAME", "6" },
	{ "int", "idWindow::ON_TRIGGER", "7" },
	{ "int", "idWindow::ON_ACTIONRELEASE", "8" },
	{ "int", "idWindow::ON_ENTER", "9" },
	{ "int", "idWindow::ON_ENTERRELEASE", "10" },
	{ "int", "idWindow::SCRIPT_COUNT", "11" },
	{ "int", "idWindow::ADJUST_MOVE", "0" },
	{ "int", "idWindow::ADJUST_TOP", "1" },
	{ "int", "idWindow::ADJUST_RIGHT", "2" },
	{ "int", "idWindow::ADJUST_BOTTOM", "3" },
	{ "int", "idWindow::ADJUST_LEFT", "4" },
	{ "int", "idWindow::ADJUST_TOPLEFT", "5" },
	{ "int", "idWindow::ADJUST_BOTTOMRIGHT", "6" },
	{ "int", "idWindow::ADJUST_TOPRIGHT", "7" },
	{ "int", "idWindow::ADJUST_BOTTOMLEFT", "8" },
	{ "int", "TRM_INVALID", "0" },
	{ "int", "TRM_BOX", "1" },
	{ "int", "TRM_OCTAHEDRON", "2" },
	{ "int", "TRM_DODECAHEDRON", "3" },
	{ "int", "TRM_CYLINDER", "4" },
	{ "int", "TRM_CONE", "5" },
	{ "int", "TRM_BONE", "6" },
	{ "int", "TRM_POLYGON", "7" },
	{ "int", "TRM_POLYGONVOLUME", "8" },
	{ "int", "TRM_CUSTOM", "9" },
	{ "const int", "OLD_MAP_VERSION", "1" },
	{ "const int", "CURRENT_MAP_VERSION", "2" },
	{ "const int", "DEFAULT_CURVE_SUBDIVISION", "4" },
	{ "const float", "DEFAULT_CURVE_MAX_ERROR", "4.0" },
	{ "const float", "DEFAULT_CURVE_MAX_ERROR_CD", "24.0" },
	{ "const float", "DEFAULT_CURVE_MAX_LENGTH", "-1.0" },
	{ "const float", "DEFAULT_CURVE_MAX_LENGTH_CD", "-1.0" },
	{ "int", "idMapPrimitive::TYPE_INVALID", "-1" },
	{ "int", "idMapPrimitive::TYPE_BRUSH", "0" },
	{ "int", "idMapPrimitive::TYPE_PATCH", "1" },
	{ "int", "CONTACT_NONE", "0" },
	{ "int", "CONTACT_EDGE", "1" },
	{ "int", "CONTACT_MODELVERTEX", "2" },
	{ "int", "CONTACT_TRMVERTEX", "3" },
	{ NULL, NULL, NULL }
};

static enumValueInfo_t idMath_enum_0_typeInfo[] = {
	{ "LOOKUP_BITS", 8 },
	{ "EXP_POS", 23 },
	{ "EXP_BIAS", 127 },
	{ "LOOKUP_POS", 15 },
	{ "SEED_POS", 15 },
	{ "SQRT_TABLE_SIZE", 512 },
	{ "LOOKUP_MASK", 511 },
	{ NULL, 0 }
};

static enumValueInfo_t cpuidSimd_t_typeInfo[] = {
	{ "CPUID_NONE", 0 },
	{ "CPUID_UNSUPPORTED", 1 },
	{ "CPUID_GENERIC", 2 },
	{ "CPUID_MMX", 16 },
	{ "CPUID_3DNOW", 32 },
	{ "CPUID_SSE", 64 },
	{ "CPUID_SSE2", 128 },
	{ "CPUID_SSE3", 256 },
	{ "CPUID_ALTIVEC", 512 },
	{ NULL, 0 }
};

static enumValueInfo_t joystickAxis_t_typeInfo[] = {
	{ "AXIS_LEFT_X", 0 },
	{ "AXIS_LEFT_Y", 1 },
	{ "AXIS_RIGHT_X", 2 },
	{ "AXIS_RIGHT_Y", 3 },
	{ "AXIS_LEFT_TRIG", 4 },
	{ "AXIS_RIGHT_TRIG", 5 },
	{ "MAX_JOYSTICK_AXIS", 6 },
	{ NULL, 0 }
};

static enumValueInfo_t sysEventType_t_typeInfo[] = {
	{ "SE_NONE", 0 },
	{ "SE_KEY", 1 },
	{ "SE_CHAR", 2 },
	{ "SE_MOUSE", 3 },
	{ "SE_MOUSE_ABS", 4 },
	{ "SE_JOYSTICK", 5 },
	{ "SE_CONSOLE", 6 },
	{ NULL, 0 }
};

static enumValueInfo_t sys_mEvents_typeInfo[] = {
	{ "M_ACTION1", 0 },
	{ "M_ACTION2", 1 },
	{ "M_ACTION3", 2 },
	{ "M_ACTION4", 3 },
	{ "M_ACTION5", 4 },
	{ "M_ACTION6", 5 },
	{ "M_ACTION7", 6 },
	{ "M_ACTION8", 7 },
	{ "M_DELTAX", 8 },
	{ "M_DELTAY", 9 },
	{ "M_DELTAZ", 10 },
	{ NULL, 0 }
};

static enumValueInfo_t sys_jEvents_typeInfo[] = {
	{ "J_ACTION_FIRST", 0 },
	{ "J_BTN_SOUTH", 0 },
	{ "J_BTN_EAST", 1 },
	{ "J_BTN_WEST", 2 },
	{ "J_BTN_NORTH", 3 },
	{ "J_BTN_BACK", 4 },
	{ "J_BTN_GUIDE", 5 },
	{ "J_BTN_START", 6 },
	{ "J_BTN_LSTICK", 7 },
	{ "J_BTN_RSTICK", 8 },
	{ "J_BTN_LSHOULDER", 9 },
	{ "J_BTN_RSHOULDER", 10 },
	{ "J_DPAD_UP", 11 },
	{ "J_DPAD_DOWN", 12 },
	{ "J_DPAD_LEFT", 13 },
	{ "J_DPAD_RIGHT", 14 },
	{ "J_BTN_MISC1", 15 },
	{ "J_BTN_RPADDLE1", 16 },
	{ "J_BTN_LPADDLE1", 17 },
	{ "J_BTN_RPADDLE2", 18 },
	{ "J_BTN_LPADDLE2", 19 },
	{ "J_ACTION_MAX", 19 },
	{ "J_AXIS_MIN", 32 },
	{ "J_AXIS_LEFT_X", 32 },
	{ "J_AXIS_LEFT_Y", 33 },
	{ "J_AXIS_RIGHT_X", 34 },
	{ "J_AXIS_RIGHT_Y", 35 },
	{ "J_AXIS_LEFT_TRIG", 36 },
	{ "J_AXIS_RIGHT_TRIG", 37 },
	{ "J_AXIS_MAX", 37 },
	{ "MAX_JOY_EVENT", 38 },
	{ NULL, 0 }
};

static enumValueInfo_t sysPath_t_typeInfo[] = {
	{ "PATH_BASE", 0 },
	{ "PATH_CONFIG", 1 },
	{ "PATH_SAVE", 2 },
	{ "PATH_EXE", 3 },
	{ NULL, 0 }
};

static enumValueInfo_t netadrtype_t_typeInfo[] = {
	{ "NA_BAD", 0 },
	{ "NA_LOOPBACK", 1 },
	{ "NA_BROADCAST", 2 },
	{ "NA_IP", 3 },
	{ NULL, 0 }
};

static enumValueInfo_t enum_8_typeInfo[] = {
	{ "CRITICAL_SECTION_ZERO", 0 },
	{ "CRITICAL_SECTION_ONE", 1 },
	{ "CRITICAL_SECTION_TWO", 2 },
	{ "CRITICAL_SECTION_THREE", 3 },
	{ "CRITICAL_SECTION_SYS", 4 },
	{ NULL, 0 }
};

static enumValueInfo_t enum_9_typeInfo[] = {
	{ "TRIGGER_EVENT_ZERO", 0 },
	{ "TRIGGER_EVENT_ONE", 1 },
	{ "TRIGGER_EVENT_TWO", 2 },
	{ "TRIGGER_EVENT_THREE", 3 },
	{ NULL, 0 }
};

static enumValueInfo_t speakerLabel_typeInfo[] = {
	{ "SPEAKER_LEFT", 0 },
	{ "SPEAKER_RIGHT", 1 },
	{ "SPEAKER_CENTER", 2 },
	{ "SPEAKER_LFE", 3 },
	{ "SPEAKER_BACKLEFT", 4 },
	{ "SPEAKER_BACKRIGHT", 5 },
	{ NULL, 0 }
};

static enumValueInfo_t Measure_t_typeInfo[] = {
	{ "MEASURE_SIZE", 0 },
	{ "MEASURE_BANDWIDTH", 1 },
	{ NULL, 0 }
};

static enumValueInfo_t lexerFlags_t_typeInfo[] = {
	{ "LEXFL_NOERRORS", 1 },
	{ "LEXFL_NOWARNINGS", 2 },
	{ "LEXFL_NOFATALERRORS", 4 },
	{ "LEXFL_NOSTRINGCONCAT", 8 },
	{ "LEXFL_NOSTRINGESCAPECHARS", 16 },
	{ "LEXFL_NODOLLARPRECOMPILE", 32 },
	{ "LEXFL_NOBASEINCLUDES", 64 },
	{ "LEXFL_ALLOWPATHNAMES", 128 },
	{ "LEXFL_ALLOWNUMBERNAMES", 256 },
	{ "LEXFL_ALLOWIPADDRESSES", 512 },
	{ "LEXFL_ALLOWFLOATEXCEPTIONS", 1024 },
	{ "LEXFL_ALLOWMULTICHARLITERALS", 2048 },
	{ "LEXFL_ALLOWBACKSLASHSTRINGCONCAT", 4096 },
	{ "LEXFL_ONLYSTRINGS", 8192 },
	{ NULL, 0 }
};

static enumValueInfo_t cmdFlags_t_typeInfo[] = {
	{ "CMD_FL_ALL", -1 },
	{ "CMD_FL_CHEAT", 1 },
	{ "CMD_FL_SYSTEM", 2 },
	{ "CMD_FL_RENDERER", 4 },
	{ "CMD_FL_SOUND", 8 },
	{ "CMD_FL_GAME", 16 },
	{ "CMD_FL_TOOL", 32 },
	{ NULL, 0 }
};

static enumValueInfo_t cmdExecution_t_typeInfo[] = {
	{ "CMD_EXEC_NOW", 0 },
	{ "CMD_EXEC_INSERT", 1 },
	{ "CMD_EXEC_APPEND", 2 },
	{ NULL, 0 }
};

static enumValueInfo_t cvarFlags_t_typeInfo[] = {
	{ "CVAR_ALL", -1 },
	{ "CVAR_BOOL", 1 },
	{ "CVAR_INTEGER", 2 },
	{ "CVAR_FLOAT", 4 },
	{ "CVAR_SYSTEM", 8 },
	{ "CVAR_RENDERER", 16 },
	{ "CVAR_SOUND", 32 },
	{ "CVAR_GUI", 64 },
	{ "CVAR_GAME", 128 },
	{ "CVAR_TOOL", 256 },
	{ "CVAR_USERINFO", 512 },
	{ "CVAR_SERVERINFO", 1024 },
	{ "CVAR_NETWORKSYNC", 2048 },
	{ "CVAR_STATIC", 4096 },
	{ "CVAR_CHEAT", 8192 },
	{ "CVAR_NOCHEAT", 16384 },
	{ "CVAR_INIT", 32768 },
	{ "CVAR_ROM", 65536 },
	{ "CVAR_ARCHIVE", 131072 },
	{ "CVAR_MODIFIED", 262144 },
	{ NULL, 0 }
};

static enumValueInfo_t toolFlag_t_typeInfo[] = {
	{ "EDITOR_NONE", 0 },
	{ "EDITOR_RADIANT", 2 },
	{ "EDITOR_GUI", 4 },
	{ "EDITOR_DEBUGGER", 8 },
	{ "EDITOR_SCRIPT", 16 },
	{ "EDITOR_LIGHT", 32 },
	{ "EDITOR_SOUND", 64 },
	{ "EDITOR_DECL", 128 },
	{ "EDITOR_AF", 256 },
	{ "EDITOR_PARTICLE", 512 },
	{ "EDITOR_PDA", 1024 },
	{ "EDITOR_AAS", 2048 },
	{ "EDITOR_MATERIAL", 4096 },
	{ NULL, 0 }
};

static enumValueInfo_t idCommon_CallbackType_typeInfo[] = {
	{ "CB_ReloadImages", 1 },
	{ NULL, 0 }
};

static enumValueInfo_t idCommon_FunctionType_typeInfo[] = {
	{ "FT_IsDemo", 1 },
	{ "FT_UpdateDebugger", 2 },
	{ NULL, 0 }
};

static enumValueInfo_t msgBoxType_t_typeInfo[] = {
	{ "MSG_OK", 0 },
	{ "MSG_ABORT", 1 },
	{ "MSG_OKCANCEL", 2 },
	{ "MSG_YESNO", 3 },
	{ "MSG_PROMPT", 4 },
	{ "MSG_CDKEY", 5 },
	{ "MSG_INFO", 6 },
	{ "MSG_WAIT", 7 },
	{ NULL, 0 }
};

static enumValueInfo_t inhibit_t_typeInfo[] = {
	{ "INHIBIT_SESSION", 0 },
	{ "INHIBIT_ASYNC", 1 },
	{ NULL, 0 }
};

static enumValueInfo_t keyNum_t_typeInfo[] = {
	{ "K_TAB", 9 },
	{ "K_ENTER", 13 },
	{ "K_ESCAPE", 27 },
	{ "K_SPACE", 32 },
	{ "K_BACKSPACE", 127 },
	{ "K_COMMAND", 128 },
	{ "K_CAPSLOCK", 129 },
	{ "K_SCROLL", 130 },
	{ "K_POWER", 131 },
	{ "K_PAUSE", 132 },
	{ "K_UPARROW", 133 },
	{ "K_DOWNARROW", 134 },
	{ "K_LEFTARROW", 135 },
	{ "K_RIGHTARROW", 136 },
	{ "K_LWIN", 137 },
	{ "K_RWIN", 138 },
	{ "K_MENU", 139 },
	{ "K_ALT", 140 },
	{ "K_CTRL", 141 },
	{ "K_SHIFT", 142 },
	{ "K_INS", 143 },
	{ "K_DEL", 144 },
	{ "K_PGDN", 145 },
	{ "K_PGUP", 146 },
	{ "K_HOME", 147 },
	{ "K_END", 148 },
	{ "K_F1", 149 },
	{ "K_F2", 150 },
	{ "K_F3", 151 },
	{ "K_F4", 152 },
	{ "K_F5", 153 },
	{ "K_F6", 154 },
	{ "K_F7", 155 },
	{ "K_F8", 156 },
	{ "K_F9", 157 },
	{ "K_F10", 158 },
	{ "K_F11", 159 },
	{ "K_F12", 160 },
	{ "K_INVERTED_EXCLAMATION", 161 },
	{ "K_F13", 162 },
	{ "K_F14", 163 },
	{ "K_F15", 164 },
	{ "K_KP_HOME", 165 },
	{ "K_KP_UPARROW", 166 },
	{ "K_KP_PGUP", 167 },
	{ "K_KP_LEFTARROW", 168 },
	{ "K_KP_5", 169 },
	{ "K_KP_RIGHTARROW", 170 },
	{ "K_KP_END", 171 },
	{ "K_KP_DOWNARROW", 172 },
	{ "K_KP_PGDN", 173 },
	{ "K_KP_ENTER", 174 },
	{ "K_KP_INS", 175 },
	{ "K_KP_DEL", 176 },
	{ "K_KP_SLASH", 177 },
	{ "K_SUPERSCRIPT_TWO", 178 },
	{ "K_KP_MINUS", 179 },
	{ "K_ACUTE_ACCENT", 180 },
	{ "K_KP_PLUS", 181 },
	{ "K_KP_NUMLOCK", 182 },
	{ "K_KP_STAR", 183 },
	{ "K_KP_EQUALS", 184 },
	{ "K_MASCULINE_ORDINATOR", 186 },
	{ "K_MOUSE1", 187 },
	{ "K_MOUSE2", 188 },
	{ "K_MOUSE3", 189 },
	{ "K_MOUSE4", 190 },
	{ "K_MOUSE5", 191 },
	{ "K_MOUSE6", 192 },
	{ "K_MOUSE7", 193 },
	{ "K_MOUSE8", 194 },
	{ "K_MWHEELDOWN", 195 },
	{ "K_MWHEELUP", 196 },
	{ "K_FIRST_JOY", 197 },
	{ "K_JOY_BTN_SOUTH", 197 },
	{ "K_JOY_BTN_EAST", 198 },
	{ "K_JOY_BTN_WEST", 199 },
	{ "K_JOY_BTN_NORTH", 200 },
	{ "K_JOY_BTN_BACK", 201 },
	{ "K_JOY_BTN_GUIDE", 202 },
	{ "K_JOY_BTN_START", 203 },
	{ "K_JOY_BTN_LSTICK", 204 },
	{ "K_JOY_BTN_RSTICK", 205 },
	{ "K_JOY_BTN_LSHOULDER", 206 },
	{ "K_JOY_BTN_RSHOULDER", 207 },
	{ "K_JOY_DPAD_UP", 208 },
	{ "K_JOY_DPAD_DOWN", 209 },
	{ "K_JOY_DPAD_LEFT", 210 },
	{ "K_JOY_DPAD_RIGHT", 211 },
	{ "K_JOY_BTN_MISC1", 212 },
	{ "K_JOY_BTN_RPADDLE1", 213 },
	{ "K_JOY_BTN_LPADDLE1", 214 },
	{ "K_JOY_BTN_RPADDLE2", 215 },
	{ "K_JOY_BTN_LPADDLE2", 216 },
	{ "K_JOY_STICK1_UP", 217 },
	{ "K_JOY_STICK1_DOWN", 218 },
	{ "K_JOY_STICK1_LEFT", 219 },
	{ "K_JOY_STICK1_RIGHT", 220 },
	{ "K_JOY_STICK2_UP", 221 },
	{ "K_JOY_STICK2_DOWN", 222 },
	{ "K_JOY_STICK2_LEFT", 223 },
	{ "K_JOY_STICK2_RIGHT", 224 },
	{ "K_JOY_TRIGGER1", 225 },
	{ "K_JOY_TRIGGER2", 226 },
	{ "K_LAST_JOY", 226 },
	{ "K_GRAVE_A", 229 },
	{ "K_AUX1", 230 },
	{ "K_CEDILLA_C", 231 },
	{ "K_GRAVE_E", 232 },
	{ "K_AUX2", 233 },
	{ "K_AUX3", 234 },
	{ "K_AUX4", 235 },
	{ "K_GRAVE_I", 236 },
	{ "K_AUX5", 237 },
	{ "K_AUX6", 238 },
	{ "K_AUX7", 239 },
	{ "K_AUX8", 240 },
	{ "K_TILDE_N", 241 },
	{ "K_GRAVE_O", 242 },
	{ "K_AUX9", 243 },
	{ "K_AUX10", 244 },
	{ "K_AUX11", 245 },
	{ "K_AUX12", 246 },
	{ "K_AUX13", 247 },
	{ "K_AUX14", 248 },
	{ "K_GRAVE_U", 249 },
	{ "K_AUX15", 250 },
	{ "K_AUX16", 251 },
	{ "K_PRINT_SCR", 252 },
	{ "K_RIGHT_ALT", 253 },
	{ "K_RIGHT_CTRL", 254 },
	{ "K_RIGHT_SHIFT", 255 },
	{ "K_FIRST_SCANCODE", 256 },
	{ "K_SC_A", 256 },
	{ "K_SC_B", 257 },
	{ "K_SC_C", 258 },
	{ "K_SC_D", 259 },
	{ "K_SC_E", 260 },
	{ "K_SC_F", 261 },
	{ "K_SC_G", 262 },
	{ "K_SC_H", 263 },
	{ "K_SC_I", 264 },
	{ "K_SC_J", 265 },
	{ "K_SC_K", 266 },
	{ "K_SC_L", 267 },
	{ "K_SC_M", 268 },
	{ "K_SC_N", 269 },
	{ "K_SC_O", 270 },
	{ "K_SC_P", 271 },
	{ "K_SC_Q", 272 },
	{ "K_SC_R", 273 },
	{ "K_SC_S", 274 },
	{ "K_SC_T", 275 },
	{ "K_SC_U", 276 },
	{ "K_SC_V", 277 },
	{ "K_SC_W", 278 },
	{ "K_SC_X", 279 },
	{ "K_SC_Y", 280 },
	{ "K_SC_Z", 281 },
	{ "K_SC_MINUS", 282 },
	{ "K_SC_EQUALS", 283 },
	{ "K_SC_LEFTBRACKET", 284 },
	{ "K_SC_RIGHTBRACKET", 285 },
	{ "K_SC_BACKSLASH", 286 },
	{ "K_SC_NONUSHASH", 287 },
	{ "K_SC_SEMICOLON", 288 },
	{ "K_SC_APOSTROPHE", 289 },
	{ "K_SC_GRAVE", 290 },
	{ "K_SC_COMMA", 291 },
	{ "K_SC_PERIOD", 292 },
	{ "K_SC_SLASH", 293 },
	{ "K_SC_NONUSBACKSLASH", 294 },
	{ "K_SC_INTERNATIONAL1", 295 },
	{ "K_SC_INTERNATIONAL2", 296 },
	{ "K_SC_INTERNATIONAL3", 297 },
	{ "K_SC_INTERNATIONAL4", 298 },
	{ "K_SC_INTERNATIONAL5", 299 },
	{ "K_SC_INTERNATIONAL6", 300 },
	{ "K_SC_INTERNATIONAL7", 301 },
	{ "K_SC_INTERNATIONAL8", 302 },
	{ "K_SC_INTERNATIONAL9", 303 },
	{ "K_SC_THOUSANDSSEPARATOR", 304 },
	{ "K_SC_DECIMALSEPARATOR", 305 },
	{ "K_SC_CURRENCYUNIT", 306 },
	{ "K_SC_CURRENCYSUBUNIT", 307 },
	{ "K_LAST_SCANCODE", 307 },
	{ "K_CONSOLE", 308 },
	{ "K_LAST_KEY", 309 },
	{ NULL, 0 }
};

static enumValueInfo_t enum_22_typeInfo[] = {
	{ "K_NUM_SCANCODES", 52 },
	{ NULL, 0 }
};

static enumValueInfo_t declType_t_typeInfo[] = {
	{ "DECL_TABLE", 0 },
	{ "DECL_MATERIAL", 1 },
	{ "DECL_SKIN", 2 },
	{ "DECL_SOUND", 3 },
	{ "DECL_ENTITYDEF", 4 },
	{ "DECL_MODELDEF", 5 },
	{ "DECL_FX", 6 },
	{ "DECL_PARTICLE", 7 },
	{ "DECL_AF", 8 },
	{ "DECL_PDA", 9 },
	{ "DECL_VIDEO", 10 },
	{ "DECL_AUDIO", 11 },
	{ "DECL_EMAIL", 12 },
	{ "DECL_MODELEXPORT", 13 },
	{ "DECL_MAPDEF", 14 },
	{ "DECL_MAX_TYPES", 32 },
	{ NULL, 0 }
};

static enumValueInfo_t declState_t_typeInfo[] = {
	{ "DS_UNPARSED", 0 },
	{ "DS_DEFAULTED", 1 },
	{ "DS_PARSED", 2 },
	{ NULL, 0 }
};

static enumValueInfo_t textureFilter_t_typeInfo[] = {
	{ "TF_LINEAR", 0 },
	{ "TF_NEAREST", 1 },
	{ "TF_DEFAULT", 2 },
	{ NULL, 0 }
};

static enumValueInfo_t textureRepeat_t_typeInfo[] = {
	{ "TR_REPEAT", 0 },
	{ "TR_CLAMP", 1 },
	{ "TR_CLAMP_TO_BORDER", 2 },
	{ "TR_CLAMP_TO_ZERO", 3 },
	{ "TR_CLAMP_TO_ZERO_ALPHA", 4 },
	{ NULL, 0 }
};

static enumValueInfo_t deform_t_typeInfo[] = {
	{ "DFRM_NONE", 0 },
	{ "DFRM_SPRITE", 1 },
	{ "DFRM_TUBE", 2 },
	{ "DFRM_FLARE", 3 },
	{ "DFRM_EXPAND", 4 },
	{ "DFRM_MOVE", 5 },
	{ "DFRM_EYEBALL", 6 },
	{ "DFRM_PARTICLE", 7 },
	{ "DFRM_PARTICLE2", 8 },
	{ "DFRM_TURB", 9 },
	{ NULL, 0 }
};

static enumValueInfo_t dynamicidImage_t_typeInfo[] = {
	{ "DI_STATIC", 0 },
	{ "DI_SCRATCH", 1 },
	{ "DI_CUBE_RENDER", 2 },
	{ "DI_MIRROR_RENDER", 3 },
	{ "DI_XRAY_RENDER", 4 },
	{ "DI_REMOTE_RENDER", 5 },
	{ NULL, 0 }
};

static enumValueInfo_t expOpType_t_typeInfo[] = {
	{ "OP_TYPE_ADD", 0 },
	{ "OP_TYPE_SUBTRACT", 1 },
	{ "OP_TYPE_MULTIPLY", 2 },
	{ "OP_TYPE_DIVIDE", 3 },
	{ "OP_TYPE_MOD", 4 },
	{ "OP_TYPE_TABLE", 5 },
	{ "OP_TYPE_GT", 6 },
	{ "OP_TYPE_GE", 7 },
	{ "OP_TYPE_LT", 8 },
	{ "OP_TYPE_LE", 9 },
	{ "OP_TYPE_EQ", 10 },
	{ "OP_TYPE_NE", 11 },
	{ "OP_TYPE_AND", 12 },
	{ "OP_TYPE_OR", 13 },
	{ "OP_TYPE_SOUND", 14 },
	{ NULL, 0 }
};

static enumValueInfo_t expRegister_t_typeInfo[] = {
	{ "EXP_REG_TIME", 0 },
	{ "EXP_REG_PARM0", 1 },
	{ "EXP_REG_PARM1", 2 },
	{ "EXP_REG_PARM2", 3 },
	{ "EXP_REG_PARM3", 4 },
	{ "EXP_REG_PARM4", 5 },
	{ "EXP_REG_PARM5", 6 },
	{ "EXP_REG_PARM6", 7 },
	{ "EXP_REG_PARM7", 8 },
	{ "EXP_REG_PARM8", 9 },
	{ "EXP_REG_PARM9", 10 },
	{ "EXP_REG_PARM10", 11 },
	{ "EXP_REG_PARM11", 12 },
	{ "EXP_REG_GLOBAL0", 13 },
	{ "EXP_REG_GLOBAL1", 14 },
	{ "EXP_REG_GLOBAL2", 15 },
	{ "EXP_REG_GLOBAL3", 16 },
	{ "EXP_REG_GLOBAL4", 17 },
	{ "EXP_REG_GLOBAL5", 18 },
	{ "EXP_REG_GLOBAL6", 19 },
	{ "EXP_REG_GLOBAL7", 20 },
	{ "EXP_REG_NUM_PREDEFINED", 21 },
	{ NULL, 0 }
};

static enumValueInfo_t texgen_t_typeInfo[] = {
	{ "TG_EXPLICIT", 0 },
	{ "TG_DIFFUSE_CUBE", 1 },
	{ "TG_REFLECT_CUBE", 2 },
	{ "TG_SKYBOX_CUBE", 3 },
	{ "TG_WOBBLESKY_CUBE", 4 },
	{ "TG_SCREEN", 5 },
	{ "TG_SCREEN2", 6 },
	{ "TG_GLASSWARP", 7 },
	{ NULL, 0 }
};

static enumValueInfo_t stageLighting_t_typeInfo[] = {
	{ "SL_AMBIENT", 0 },
	{ "SL_BUMP", 1 },
	{ "SL_DIFFUSE", 2 },
	{ "SL_SPECULAR", 3 },
	{ NULL, 0 }
};

static enumValueInfo_t stageVertexColor_t_typeInfo[] = {
	{ "SVC_IGNORE", 0 },
	{ "SVC_MODULATE", 1 },
	{ "SVC_INVERSE_MODULATE", 2 },
	{ NULL, 0 }
};

static enumValueInfo_t materialCoverage_t_typeInfo[] = {
	{ "MC_BAD", 0 },
	{ "MC_OPAQUE", 1 },
	{ "MC_PERFORATED", 2 },
	{ "MC_TRANSLUCENT", 3 },
	{ NULL, 0 }
};

static enumValueInfo_t materialSort_t_typeInfo[] = {
	{ "SS_SUBVIEW", -3 },
	{ "SS_GUI", -2 },
	{ "SS_BAD", -1 },
	{ "SS_OPAQUE", 0 },
	{ "SS_PORTAL_SKY", 1 },
	{ "SS_DECAL", 2 },
	{ "SS_FAR", 3 },
	{ "SS_MEDIUM", 4 },
	{ "SS_CLOSE", 5 },
	{ "SS_ALMOST_NEAREST", 6 },
	{ "SS_NEAREST", 7 },
	{ "SS_POST_PROCESS", 100 },
	{ NULL, 0 }
};

static enumValueInfo_t cullType_t_typeInfo[] = {
	{ "CT_FRONT_SIDED", 0 },
	{ "CT_BACK_SIDED", 1 },
	{ "CT_TWO_SIDED", 2 },
	{ NULL, 0 }
};

static enumValueInfo_t materialFlags_t_typeInfo[] = {
	{ "MF_DEFAULTED", 1 },
	{ "MF_POLYGONOFFSET", 2 },
	{ "MF_NOSHADOWS", 4 },
	{ "MF_FORCESHADOWS", 8 },
	{ "MF_NOSELFSHADOW", 16 },
	{ "MF_NOPORTALFOG", 32 },
	{ "MF_EDITOR_VISIBLE", 64 },
	{ NULL, 0 }
};

static enumValueInfo_t contentsFlags_t_typeInfo[] = {
	{ "CONTENTS_SOLID", 1 },
	{ "CONTENTS_OPAQUE", 2 },
	{ "CONTENTS_WATER", 4 },
	{ "CONTENTS_PLAYERCLIP", 8 },
	{ "CONTENTS_MONSTERCLIP", 16 },
	{ "CONTENTS_MOVEABLECLIP", 32 },
	{ "CONTENTS_IKCLIP", 64 },
	{ "CONTENTS_BLOOD", 128 },
	{ "CONTENTS_BODY", 256 },
	{ "CONTENTS_PROJECTILE", 512 },
	{ "CONTENTS_CORPSE", 1024 },
	{ "CONTENTS_RENDERMODEL", 2048 },
	{ "CONTENTS_TRIGGER", 4096 },
	{ "CONTENTS_AAS_SOLID", 8192 },
	{ "CONTENTS_AAS_OBSTACLE", 16384 },
	{ "CONTENTS_FLASHLIGHT_TRIGGER", 32768 },
	{ "CONTENTS_AREAPORTAL", 1048576 },
	{ "CONTENTS_NOCSG", 2097152 },
	{ "CONTENTS_REMOVE_UTIL", -3145729 },
	{ NULL, 0 }
};

static enumValueInfo_t surfTypes_t_typeInfo[] = {
	{ "SURFTYPE_NONE", 0 },
	{ "SURFTYPE_METAL", 1 },
	{ "SURFTYPE_STONE", 2 },
	{ "SURFTYPE_FLESH", 3 },
	{ "SURFTYPE_WOOD", 4 },
	{ "SURFTYPE_CARDBOARD", 5 },
	{ "SURFTYPE_LIQUID", 6 },
	{ "SURFTYPE_GLASS", 7 },
	{ "SURFTYPE_PLASTIC", 8 },
	{ "SURFTYPE_RICOCHET", 9 },
	{ "SURFTYPE_10", 10 },
	{ "SURFTYPE_11", 11 },
	{ "SURFTYPE_12", 12 },
	{ "SURFTYPE_13", 13 },
	{ "SURFTYPE_14", 14 },
	{ "SURFTYPE_15", 15 },
	{ NULL, 0 }
};

static enumValueInfo_t surfaceFlags_t_typeInfo[] = {
	{ "SURF_TYPE_BIT0", 1 },
	{ "SURF_TYPE_BIT1", 2 },
	{ "SURF_TYPE_BIT2", 4 },
	{ "SURF_TYPE_BIT3", 8 },
	{ "SURF_TYPE_MASK", 15 },
	{ "SURF_NODAMAGE", 16 },
	{ "SURF_SLICK", 32 },
	{ "SURF_COLLISION", 64 },
	{ "SURF_LADDER", 128 },
	{ "SURF_NOIMPACT", 256 },
	{ "SURF_NOSTEPS", 512 },
	{ "SURF_DISCRETE", 1024 },
	{ "SURF_NOFRAGMENT", 2048 },
	{ "SURF_NULLNORMAL", 4096 },
	{ NULL, 0 }
};

static enumValueInfo_t dynamicModel_t_typeInfo[] = {
	{ "DM_STATIC", 0 },
	{ "DM_CACHED", 1 },
	{ "DM_CONTINUOUS", 2 },
	{ NULL, 0 }
};

static enumValueInfo_t jointHandle_t_typeInfo[] = {
	{ "INVALID_JOINT", -1 },
	{ NULL, 0 }
};

static enumValueInfo_t prtDistribution_t_typeInfo[] = {
	{ "PDIST_RECT", 0 },
	{ "PDIST_CYLINDER", 1 },
	{ "PDIST_SPHERE", 2 },
	{ NULL, 0 }
};

static enumValueInfo_t prtDirection_t_typeInfo[] = {
	{ "PDIR_CONE", 0 },
	{ "PDIR_OUTWARD", 1 },
	{ NULL, 0 }
};

static enumValueInfo_t prtCustomPth_t_typeInfo[] = {
	{ "PPATH_STANDARD", 0 },
	{ "PPATH_HELIX", 1 },
	{ "PPATH_FLIES", 2 },
	{ "PPATH_ORBIT", 3 },
	{ "PPATH_DRIP", 4 },
	{ NULL, 0 }
};

static enumValueInfo_t prtOrientation_t_typeInfo[] = {
	{ "POR_VIEW", 0 },
	{ "POR_AIMED", 1 },
	{ "POR_X", 2 },
	{ "POR_Y", 3 },
	{ "POR_Z", 4 },
	{ NULL, 0 }
};

static enumValueInfo_t portalConnection_t_typeInfo[] = {
	{ "PS_BLOCK_NONE", 0 },
	{ "PS_BLOCK_VIEW", 1 },
	{ "PS_BLOCK_LOCATION", 2 },
	{ "PS_BLOCK_AIR", 4 },
	{ "PS_BLOCK_ALL", 7 },
	{ NULL, 0 }
};

static enumValueInfo_t timeDemo_t_typeInfo[] = {
	{ "TD_NO", 0 },
	{ "TD_YES", 1 },
	{ "TD_YES_THEN_QUIT", 2 },
	{ NULL, 0 }
};

static enumValueInfo_t idSessionLocal_cdKeyState_t_typeInfo[] = {
	{ "CDKEY_UNKNOWN", 0 },
	{ "CDKEY_INVALID", 1 },
	{ "CDKEY_OK", 2 },
	{ "CDKEY_CHECKING", 3 },
	{ "CDKEY_NA", 4 },
	{ NULL, 0 }
};

static enumValueInfo_t fsOrigin_t_typeInfo[] = {
	{ "FS_SEEK_CUR", 0 },
	{ "FS_SEEK_END", 1 },
	{ "FS_SEEK_SET", 2 },
	{ NULL, 0 }
};

static enumValueInfo_t fsMode_t_typeInfo[] = {
	{ "FS_READ", 0 },
	{ "FS_WRITE", 1 },
	{ "FS_APPEND", 2 },
	{ NULL, 0 }
};

static enumValueInfo_t fsPureReply_t_typeInfo[] = {
	{ "PURE_OK", 0 },
	{ "PURE_RESTART", 1 },
	{ "PURE_MISSING", 2 },
	{ NULL, 0 }
};

static enumValueInfo_t dlType_t_typeInfo[] = {
	{ "DLTYPE_URL", 0 },
	{ "DLTYPE_FILE", 1 },
	{ NULL, 0 }
};

static enumValueInfo_t dlStatus_t_typeInfo[] = {
	{ "DL_WAIT", 0 },
	{ "DL_INPROGRESS", 1 },
	{ "DL_DONE", 2 },
	{ "DL_ABORTING", 3 },
	{ "DL_FAILED", 4 },
	{ NULL, 0 }
};

static enumValueInfo_t dlMime_t_typeInfo[] = {
	{ "DL_FILE_EXEC", 0 },
	{ "DL_FILE_OPEN", 1 },
	{ NULL, 0 }
};

static enumValueInfo_t findFile_t_typeInfo[] = {
	{ "FIND_NO", 0 },
	{ "FIND_YES", 1 },
	{ "FIND_ADDON", 2 },
	{ NULL, 0 }
};

static enumValueInfo_t pureStatus_t_typeInfo[] = {
	{ "PURE_UNKNOWN", 0 },
	{ "PURE_NEUTRAL", 1 },
	{ "PURE_ALWAYS", 2 },
	{ "PURE_NEVER", 3 },
	{ NULL, 0 }
};

static enumValueInfo_t serverSort_t_typeInfo[] = {
	{ "SORT_PING", 0 },
	{ "SORT_SERVERNAME", 1 },
	{ "SORT_PLAYERS", 2 },
	{ "SORT_GAMETYPE", 3 },
	{ "SORT_MAP", 4 },
	{ "SORT_GAME", 5 },
	{ NULL, 0 }
};

static enumValueInfo_t idServerScan_scan_state_t_typeInfo[] = {
	{ "IDLE", 0 },
	{ "WAIT_ON_INIT", 1 },
	{ "LAN_SCAN", 2 },
	{ "NET_SCAN", 3 },
	{ NULL, 0 }
};

static enumValueInfo_t clientState_t_typeInfo[] = {
	{ "CS_DISCONNECTED", 0 },
	{ "CS_PURERESTART", 1 },
	{ "CS_CHALLENGING", 2 },
	{ "CS_CONNECTING", 3 },
	{ "CS_CONNECTED", 4 },
	{ "CS_INGAME", 5 },
	{ NULL, 0 }
};

static enumValueInfo_t authKeyMsg_t_typeInfo[] = {
	{ "AUTHKEY_BADKEY", 0 },
	{ "AUTHKEY_GUID", 1 },
	{ NULL, 0 }
};

static enumValueInfo_t authBadKeyStatus_t_typeInfo[] = {
	{ "AUTHKEY_BAD_INVALID", 0 },
	{ "AUTHKEY_BAD_BANNED", 1 },
	{ "AUTHKEY_BAD_INUSE", 2 },
	{ "AUTHKEY_BAD_MSG", 3 },
	{ NULL, 0 }
};

static enumValueInfo_t clientUpdateState_t_typeInfo[] = {
	{ "UPDATE_NONE", 0 },
	{ "UPDATE_SENT", 1 },
	{ "UPDATE_READY", 2 },
	{ "UPDATE_DLING", 3 },
	{ "UPDATE_DONE", 4 },
	{ NULL, 0 }
};

static enumValueInfo_t authState_t_typeInfo[] = {
	{ "CDK_WAIT", 0 },
	{ "CDK_OK", 1 },
	{ "CDK_ONLYLAN", 2 },
	{ "CDK_PUREWAIT", 3 },
	{ "CDK_PUREOK", 4 },
	{ "CDK_MAXSTATES", 5 },
	{ NULL, 0 }
};

static enumValueInfo_t authReply_t_typeInfo[] = {
	{ "AUTH_NONE", 0 },
	{ "AUTH_OK", 1 },
	{ "AUTH_WAIT", 2 },
	{ "AUTH_DENY", 3 },
	{ "AUTH_MAXSTATES", 4 },
	{ NULL, 0 }
};

static enumValueInfo_t authReplyMsg_t_typeInfo[] = {
	{ "AUTH_REPLY_WAITING", 0 },
	{ "AUTH_REPLY_UNKNOWN", 1 },
	{ "AUTH_REPLY_DENIED", 2 },
	{ "AUTH_REPLY_PRINT", 3 },
	{ "AUTH_REPLY_SRVWAIT", 4 },
	{ "AUTH_REPLY_MAXSTATES", 5 },
	{ NULL, 0 }
};

static enumValueInfo_t serverClientState_t_typeInfo[] = {
	{ "SCS_FREE", 0 },
	{ "SCS_ZOMBIE", 1 },
	{ "SCS_PUREWAIT", 2 },
	{ "SCS_CONNECTED", 3 },
	{ "SCS_INGAME", 4 },
	{ NULL, 0 }
};

static enumValueInfo_t enum_68_typeInfo[] = {
	{ "SERVER_UNRELIABLE_MESSAGE_EMPTY", 0 },
	{ "SERVER_UNRELIABLE_MESSAGE_PING", 1 },
	{ "SERVER_UNRELIABLE_MESSAGE_GAMEINIT", 2 },
	{ "SERVER_UNRELIABLE_MESSAGE_SNAPSHOT", 3 },
	{ NULL, 0 }
};

static enumValueInfo_t enum_69_typeInfo[] = {
	{ "SERVER_RELIABLE_MESSAGE_PURE", 0 },
	{ "SERVER_RELIABLE_MESSAGE_RELOAD", 1 },
	{ "SERVER_RELIABLE_MESSAGE_CLIENTINFO", 2 },
	{ "SERVER_RELIABLE_MESSAGE_SYNCEDCVARS", 3 },
	{ "SERVER_RELIABLE_MESSAGE_PRINT", 4 },
	{ "SERVER_RELIABLE_MESSAGE_DISCONNECT", 5 },
	{ "SERVER_RELIABLE_MESSAGE_APPLYSNAPSHOT", 6 },
	{ "SERVER_RELIABLE_MESSAGE_GAME", 7 },
	{ "SERVER_RELIABLE_MESSAGE_ENTERGAME", 8 },
	{ NULL, 0 }
};

static enumValueInfo_t enum_70_typeInfo[] = {
	{ "CLIENT_UNRELIABLE_MESSAGE_EMPTY", 0 },
	{ "CLIENT_UNRELIABLE_MESSAGE_PINGRESPONSE", 1 },
	{ "CLIENT_UNRELIABLE_MESSAGE_USERCMD", 2 },
	{ NULL, 0 }
};

static enumValueInfo_t enum_71_typeInfo[] = {
	{ "CLIENT_RELIABLE_MESSAGE_PURE", 0 },
	{ "CLIENT_RELIABLE_MESSAGE_CLIENTINFO", 1 },
	{ "CLIENT_RELIABLE_MESSAGE_PRINT", 2 },
	{ "CLIENT_RELIABLE_MESSAGE_DISCONNECT", 3 },
	{ "CLIENT_RELIABLE_MESSAGE_GAME", 4 },
	{ NULL, 0 }
};

static enumValueInfo_t enum_72_typeInfo[] = {
	{ "SERVER_PRINT_MISC", 0 },
	{ "SERVER_PRINT_BADPROTOCOL", 1 },
	{ "SERVER_PRINT_RCON", 2 },
	{ "SERVER_PRINT_GAMEDENY", 3 },
	{ "SERVER_PRINT_BADCHALLENGE", 4 },
	{ NULL, 0 }
};

static enumValueInfo_t enum_73_typeInfo[] = {
	{ "SERVER_DL_REDIRECT", 1 },
	{ "SERVER_DL_LIST", 2 },
	{ "SERVER_DL_NONE", 3 },
	{ NULL, 0 }
};

static enumValueInfo_t enum_74_typeInfo[] = {
	{ "SERVER_PAK_NO", 0 },
	{ "SERVER_PAK_YES", 1 },
	{ "SERVER_PAK_END", 2 },
	{ NULL, 0 }
};

static enumValueInfo_t usercmdButton_t_typeInfo[] = {
	{ "UB_NONE", 0 },
	{ "UB_UP", 1 },
	{ "UB_DOWN", 2 },
	{ "UB_LEFT", 3 },
	{ "UB_RIGHT", 4 },
	{ "UB_FORWARD", 5 },
	{ "UB_BACK", 6 },
	{ "UB_LOOKUP", 7 },
	{ "UB_LOOKDOWN", 8 },
	{ "UB_STRAFE", 9 },
	{ "UB_MOVELEFT", 10 },
	{ "UB_MOVERIGHT", 11 },
	{ "UB_BUTTON0", 12 },
	{ "UB_BUTTON1", 13 },
	{ "UB_BUTTON2", 14 },
	{ "UB_BUTTON3", 15 },
	{ "UB_BUTTON4", 16 },
	{ "UB_BUTTON5", 17 },
	{ "UB_BUTTON6", 18 },
	{ "UB_BUTTON7", 19 },
	{ "UB_ATTACK", 20 },
	{ "UB_SPEED", 21 },
	{ "UB_ZOOM", 22 },
	{ "UB_SHOWSCORES", 23 },
	{ "UB_MLOOK", 24 },
	{ "UB_IMPULSE0", 25 },
	{ "UB_IMPULSE1", 26 },
	{ "UB_IMPULSE2", 27 },
	{ "UB_IMPULSE3", 28 },
	{ "UB_IMPULSE4", 29 },
	{ "UB_IMPULSE5", 30 },
	{ "UB_IMPULSE6", 31 },
	{ "UB_IMPULSE7", 32 },
	{ "UB_IMPULSE8", 33 },
	{ "UB_IMPULSE9", 34 },
	{ "UB_IMPULSE10", 35 },
	{ "UB_IMPULSE11", 36 },
	{ "UB_IMPULSE12", 37 },
	{ "UB_IMPULSE13", 38 },
	{ "UB_IMPULSE14", 39 },
	{ "UB_IMPULSE15", 40 },
	{ "UB_IMPULSE16", 41 },
	{ "UB_IMPULSE17", 42 },
	{ "UB_IMPULSE18", 43 },
	{ "UB_IMPULSE19", 44 },
	{ "UB_IMPULSE20", 45 },
	{ "UB_IMPULSE21", 46 },
	{ "UB_IMPULSE22", 47 },
	{ "UB_IMPULSE23", 48 },
	{ "UB_IMPULSE24", 49 },
	{ "UB_IMPULSE25", 50 },
	{ "UB_IMPULSE26", 51 },
	{ "UB_IMPULSE27", 52 },
	{ "UB_IMPULSE28", 53 },
	{ "UB_IMPULSE29", 54 },
	{ "UB_IMPULSE30", 55 },
	{ "UB_IMPULSE31", 56 },
	{ "UB_IMPULSE32", 57 },
	{ "UB_IMPULSE33", 58 },
	{ "UB_IMPULSE34", 59 },
	{ "UB_IMPULSE35", 60 },
	{ "UB_IMPULSE36", 61 },
	{ "UB_IMPULSE37", 62 },
	{ "UB_IMPULSE38", 63 },
	{ "UB_IMPULSE39", 64 },
	{ "UB_IMPULSE40", 65 },
	{ "UB_IMPULSE41", 66 },
	{ "UB_IMPULSE42", 67 },
	{ "UB_IMPULSE43", 68 },
	{ "UB_IMPULSE44", 69 },
	{ "UB_IMPULSE45", 70 },
	{ "UB_IMPULSE46", 71 },
	{ "UB_IMPULSE47", 72 },
	{ "UB_IMPULSE48", 73 },
	{ "UB_IMPULSE49", 74 },
	{ "UB_IMPULSE50", 75 },
	{ "UB_IMPULSE51", 76 },
	{ "UB_IMPULSE52", 77 },
	{ "UB_IMPULSE53", 78 },
	{ "UB_IMPULSE54", 79 },
	{ "UB_IMPULSE55", 80 },
	{ "UB_IMPULSE56", 81 },
	{ "UB_IMPULSE57", 82 },
	{ "UB_IMPULSE58", 83 },
	{ "UB_IMPULSE59", 84 },
	{ "UB_IMPULSE60", 85 },
	{ "UB_IMPULSE61", 86 },
	{ "UB_IMPULSE62", 87 },
	{ "UB_IMPULSE63", 88 },
	{ "UB_MAX_BUTTONS", 89 },
	{ NULL, 0 }
};

static enumValueInfo_t demoSystem_t_typeInfo[] = {
	{ "DS_FINISHED", 0 },
	{ "DS_RENDER", 1 },
	{ "DS_SOUND", 2 },
	{ "DS_VERSION", 3 },
	{ NULL, 0 }
};

static enumValueInfo_t cinStatus_t_typeInfo[] = {
	{ "FMV_IDLE", 0 },
	{ "FMV_PLAY", 1 },
	{ "FMV_EOF", 2 },
	{ "FMV_ID_BLT", 3 },
	{ "FMV_ID_IDLE", 4 },
	{ "FMV_LOOPED", 5 },
	{ "FMV_ID_WAIT", 6 },
	{ NULL, 0 }
};

static enumValueInfo_t allowReply_t_typeInfo[] = {
	{ "ALLOW_YES", 0 },
	{ "ALLOW_BADPASS", 1 },
	{ "ALLOW_NOTYET", 2 },
	{ "ALLOW_NO", 3 },
	{ NULL, 0 }
};

static enumValueInfo_t escReply_t_typeInfo[] = {
	{ "ESC_IGNORE", 0 },
	{ "ESC_MAIN", 1 },
	{ "ESC_GUI", 2 },
	{ NULL, 0 }
};

static enumValueInfo_t enum_80_typeInfo[] = {
	{ "TEST_PARTICLE_MODEL", 0 },
	{ "TEST_PARTICLE_IMPACT", 1 },
	{ "TEST_PARTICLE_MUZZLE", 2 },
	{ "TEST_PARTICLE_FLIGHT", 3 },
	{ "TEST_PARTICLE_SELECTED", 4 },
	{ NULL, 0 }
};

static enumValueInfo_t imageState_t_typeInfo[] = {
	{ "IS_UNLOADED", 0 },
	{ "IS_PARTIAL", 1 },
	{ "IS_LOADED", 2 },
	{ NULL, 0 }
};

static enumValueInfo_t textureDepth_t_typeInfo[] = {
	{ "TD_SPECULAR", 0 },
	{ "TD_DIFFUSE", 1 },
	{ "TD_DEFAULT", 2 },
	{ "TD_BUMP", 3 },
	{ "TD_HIGH_QUALITY", 4 },
	{ NULL, 0 }
};

static enumValueInfo_t textureType_t_typeInfo[] = {
	{ "TT_DISABLED", 0 },
	{ "TT_2D", 1 },
	{ "TT_3D", 2 },
	{ "TT_CUBIC", 3 },
	{ "TT_RECT", 4 },
	{ NULL, 0 }
};

static enumValueInfo_t cubeFiles_t_typeInfo[] = {
	{ "CF_2D", 0 },
	{ "CF_NATIVE", 1 },
	{ "CF_CAMERA", 2 },
	{ NULL, 0 }
};

static enumValueInfo_t idInteraction_enum_85_typeInfo[] = {
	{ "FRUSTUM_UNINITIALIZED", 0 },
	{ "FRUSTUM_INVALID", 1 },
	{ "FRUSTUM_VALID", 2 },
	{ "FRUSTUM_VALIDAREAS", 3 },
	{ NULL, 0 }
};

static enumValueInfo_t demoCommand_t_typeInfo[] = {
	{ "DC_BAD", 0 },
	{ "DC_RENDERVIEW", 1 },
	{ "DC_UPDATE_ENTITYDEF", 2 },
	{ "DC_DELETE_ENTITYDEF", 3 },
	{ "DC_UPDATE_LIGHTDEF", 4 },
	{ "DC_DELETE_LIGHTDEF", 5 },
	{ "DC_LOADMAP", 6 },
	{ "DC_CROP_RENDER", 7 },
	{ "DC_UNCROP_RENDER", 8 },
	{ "DC_CAPTURE_RENDER", 9 },
	{ "DC_END_FRAME", 10 },
	{ "DC_DEFINE_MODEL", 11 },
	{ "DC_SET_PORTAL_STATE", 12 },
	{ "DC_UPDATE_SOUNDOCCLUSION", 13 },
	{ "DC_GUI_MODEL", 14 },
	{ NULL, 0 }
};

static enumValueInfo_t renderCommand_t_typeInfo[] = {
	{ "RC_NOP", 0 },
	{ "RC_DRAW_VIEW", 1 },
	{ "RC_SET_BUFFER", 2 },
	{ "RC_COPY_RENDER", 3 },
	{ "RC_SWAP_BUFFERS", 4 },
	{ NULL, 0 }
};

static enumValueInfo_t backEndName_t_typeInfo[] = {
	{ "BE_ARB2", 0 },
	{ "BE_BAD", 1 },
	{ NULL, 0 }
};

static enumValueInfo_t program_t_typeInfo[] = {
	{ "PROG_INVALID", 0 },
	{ "VPROG_INTERACTION", 1 },
	{ "VPROG_ENVIRONMENT", 2 },
	{ "VPROG_BUMPY_ENVIRONMENT", 3 },
	{ "VPROG_STENCIL_SHADOW", 4 },
	{ "VPROG_TEST", 5 },
	{ "FPROG_INTERACTION", 6 },
	{ "FPROG_ENVIRONMENT", 7 },
	{ "FPROG_BUMPY_ENVIRONMENT", 8 },
	{ "FPROG_TEST", 9 },
	{ "VPROG_AMBIENT", 10 },
	{ "FPROG_AMBIENT", 11 },
	{ "VPROG_GLASSWARP", 12 },
	{ "FPROG_GLASSWARP", 13 },
	{ "VPROG_SOFT_PARTICLE", 14 },
	{ "FPROG_SOFT_PARTICLE", 15 },
	{ "PROG_USER", 16 },
	{ NULL, 0 }
};

static enumValueInfo_t programParameter_t_typeInfo[] = {
	{ "PP_LIGHT_ORIGIN", 4 },
	{ "PP_VIEW_ORIGIN", 5 },
	{ "PP_LIGHT_PROJECT_S", 6 },
	{ "PP_LIGHT_PROJECT_T", 7 },
	{ "PP_LIGHT_PROJECT_Q", 8 },
	{ "PP_LIGHT_FALLOFF_S", 9 },
	{ "PP_BUMP_MATRIX_S", 10 },
	{ "PP_BUMP_MATRIX_T", 11 },
	{ "PP_DIFFUSE_MATRIX_S", 12 },
	{ "PP_DIFFUSE_MATRIX_T", 13 },
	{ "PP_SPECULAR_MATRIX_S", 14 },
	{ "PP_SPECULAR_MATRIX_T", 15 },
	{ "PP_COLOR_MODULATE", 16 },
	{ "PP_COLOR_ADD", 17 },
	{ "PP_LIGHT_FALLOFF_TQ", 20 },
	{ "PP_GAMMA_BRIGHTNESS", 21 },
	{ "PP_CURDEPTH_RECIPR", 22 },
	{ "PP_PARTICLE_RADIUS", 23 },
	{ "PP_PARTICLE_COLCHAN_MASK", 24 },
	{ NULL, 0 }
};

static enumValueInfo_t shadowGen_t_typeInfo[] = {
	{ "SG_DYNAMIC", 0 },
	{ "SG_STATIC", 1 },
	{ "SG_OFFLINE", 2 },
	{ NULL, 0 }
};

static enumValueInfo_t soundDemoCommand_t_typeInfo[] = {
	{ "SCMD_STATE", 0 },
	{ "SCMD_PLACE_LISTENER", 1 },
	{ "SCMD_ALLOC_EMITTER", 2 },
	{ "SCMD_FREE", 3 },
	{ "SCMD_UPDATE", 4 },
	{ "SCMD_START", 5 },
	{ "SCMD_MODIFY", 6 },
	{ "SCMD_STOP", 7 },
	{ "SCMD_FADE", 8 },
	{ NULL, 0 }
};

static enumValueInfo_t enum_93_typeInfo[] = {
	{ "WAVE_FORMAT_TAG_PCM", 1 },
	{ "WAVE_FORMAT_TAG_OGG", 2 },
	{ NULL, 0 }
};

static enumValueInfo_t removeStatus_t_typeInfo[] = {
	{ "REMOVE_STATUS_INVALID", -1 },
	{ "REMOVE_STATUS_ALIVE", 0 },
	{ "REMOVE_STATUS_WAITSAMPLEFINISHED", 1 },
	{ "REMOVE_STATUS_SAMPLEFINISHED", 2 },
	{ NULL, 0 }
};

static enumValueInfo_t enum_95_typeInfo[] = {
	{ "PLAYBACK_RESET", 0 },
	{ "PLAYBACK_ADVANCING", 1 },
	{ NULL, 0 }
};

static enumValueInfo_t idDeviceContext_enum_96_typeInfo[] = {
	{ "CURSOR_ARROW", 0 },
	{ "CURSOR_HAND", 1 },
	{ "CURSOR_COUNT", 2 },
	{ NULL, 0 }
};

static enumValueInfo_t idDeviceContext_enum_97_typeInfo[] = {
	{ "ALIGN_LEFT", 0 },
	{ "ALIGN_CENTER", 1 },
	{ "ALIGN_RIGHT", 2 },
	{ NULL, 0 }
};

static enumValueInfo_t idDeviceContext_enum_98_typeInfo[] = {
	{ "SCROLLBAR_HBACK", 0 },
	{ "SCROLLBAR_VBACK", 1 },
	{ "SCROLLBAR_THUMB", 2 },
	{ "SCROLLBAR_RIGHT", 3 },
	{ "SCROLLBAR_LEFT", 4 },
	{ "SCROLLBAR_UP", 5 },
	{ "SCROLLBAR_DOWN", 6 },
	{ "SCROLLBAR_COUNT", 7 },
	{ NULL, 0 }
};

static enumValueInfo_t idDeviceContext_enum_99_typeInfo[] = {
	{ "CST_ANCHOR_NONE", -1 },
	{ "CST_ANCHOR_TOP_LEFT", 0 },
	{ "CST_ANCHOR_TOP_CENTER", 1 },
	{ "CST_ANCHOR_TOP_RIGHT", 2 },
	{ "CST_ANCHOR_CENTER_LEFT", 3 },
	{ "CST_ANCHOR_CENTER_CENTER", 4 },
	{ "CST_ANCHOR_CENTER_RIGHT", 5 },
	{ "CST_ANCHOR_BOTTOM_LEFT", 6 },
	{ "CST_ANCHOR_BOTTOM_CENTER", 7 },
	{ "CST_ANCHOR_BOTTOM_RIGHT", 8 },
	{ "CST_ANCHOR_TOP", 9 },
	{ "CST_ANCHOR_VCENTER", 10 },
	{ "CST_ANCHOR_BOTTOM", 11 },
	{ "CST_ANCHOR_LEFT", 12 },
	{ "CST_ANCHOR_HCENTER", 13 },
	{ "CST_ANCHOR_RIGHT", 14 },
	{ NULL, 0 }
};

static enumValueInfo_t extrapolation_t_typeInfo[] = {
	{ "EXTRAPOLATION_NONE", 1 },
	{ "EXTRAPOLATION_LINEAR", 2 },
	{ "EXTRAPOLATION_ACCELLINEAR", 4 },
	{ "EXTRAPOLATION_DECELLINEAR", 8 },
	{ "EXTRAPOLATION_ACCELSINE", 16 },
	{ "EXTRAPOLATION_DECELSINE", 32 },
	{ "EXTRAPOLATION_NOSTOP", 64 },
	{ NULL, 0 }
};

static enumValueInfo_t idRegister_REGTYPE_typeInfo[] = {
	{ "VEC4", 0 },
	{ "FLOAT", 1 },
	{ "BOOL", 2 },
	{ "INT", 3 },
	{ "STRING", 4 },
	{ "VEC2", 5 },
	{ "VEC3", 6 },
	{ "RECTANGLE", 7 },
	{ "NUMTYPES", 8 },
	{ NULL, 0 }
};

static enumValueInfo_t wexpOpType_t_typeInfo[] = {
	{ "WOP_TYPE_ADD", 0 },
	{ "WOP_TYPE_SUBTRACT", 1 },
	{ "WOP_TYPE_MULTIPLY", 2 },
	{ "WOP_TYPE_DIVIDE", 3 },
	{ "WOP_TYPE_MOD", 4 },
	{ "WOP_TYPE_TABLE", 5 },
	{ "WOP_TYPE_GT", 6 },
	{ "WOP_TYPE_GE", 7 },
	{ "WOP_TYPE_LT", 8 },
	{ "WOP_TYPE_LE", 9 },
	{ "WOP_TYPE_EQ", 10 },
	{ "WOP_TYPE_NE", 11 },
	{ "WOP_TYPE_AND", 12 },
	{ "WOP_TYPE_OR", 13 },
	{ "WOP_TYPE_VAR", 14 },
	{ "WOP_TYPE_VARS", 15 },
	{ "WOP_TYPE_VARF", 16 },
	{ "WOP_TYPE_VARI", 17 },
	{ "WOP_TYPE_VARB", 18 },
	{ "WOP_TYPE_COND", 19 },
	{ NULL, 0 }
};

static enumValueInfo_t wexpRegister_t_typeInfo[] = {
	{ "WEXP_REG_TIME", 0 },
	{ "WEXP_REG_NUM_PREDEFINED", 1 },
	{ NULL, 0 }
};

static enumValueInfo_t idWindow_enum_104_typeInfo[] = {
	{ "ON_MOUSEENTER", 0 },
	{ "ON_MOUSEEXIT", 1 },
	{ "ON_ACTION", 2 },
	{ "ON_ACTIVATE", 3 },
	{ "ON_DEACTIVATE", 4 },
	{ "ON_ESC", 5 },
	{ "ON_FRAME", 6 },
	{ "ON_TRIGGER", 7 },
	{ "ON_ACTIONRELEASE", 8 },
	{ "ON_ENTER", 9 },
	{ "ON_ENTERRELEASE", 10 },
	{ "SCRIPT_COUNT", 11 },
	{ NULL, 0 }
};

static enumValueInfo_t idWindow_enum_105_typeInfo[] = {
	{ "ADJUST_MOVE", 0 },
	{ "ADJUST_TOP", 1 },
	{ "ADJUST_RIGHT", 2 },
	{ "ADJUST_BOTTOM", 3 },
	{ "ADJUST_LEFT", 4 },
	{ "ADJUST_TOPLEFT", 5 },
	{ "ADJUST_BOTTOMRIGHT", 6 },
	{ "ADJUST_TOPRIGHT", 7 },
	{ "ADJUST_BOTTOMLEFT", 8 },
	{ NULL, 0 }
};

static enumValueInfo_t traceModel_t_typeInfo[] = {
	{ "TRM_INVALID", 0 },
	{ "TRM_BOX", 1 },
	{ "TRM_OCTAHEDRON", 2 },
	{ "TRM_DODECAHEDRON", 3 },
	{ "TRM_CYLINDER", 4 },
	{ "TRM_CONE", 5 },
	{ "TRM_BONE", 6 },
	{ "TRM_POLYGON", 7 },
	{ "TRM_POLYGONVOLUME", 8 },
	{ "TRM_CUSTOM", 9 },
	{ NULL, 0 }
};

static enumValueInfo_t idMapPrimitive_enum_107_typeInfo[] = {
	{ "TYPE_INVALID", -1 },
	{ "TYPE_BRUSH", 0 },
	{ "TYPE_PATCH", 1 },
	{ NULL, 0 }
};

static enumValueInfo_t contactType_t_typeInfo[] = {
	{ "CONTACT_NONE", 0 },
	{ "CONTACT_EDGE", 1 },
	{ "CONTACT_MODELVERTEX", 2 },
	{ "CONTACT_TRMVERTEX", 3 },
	{ NULL, 0 }
};

static enumTypeInfo_t enumTypeInfo[] = {
	{ "idMath::enum_0", idMath_enum_0_typeInfo },
	{ "cpuidSimd_t", cpuidSimd_t_typeInfo },
	{ "joystickAxis_t", joystickAxis_t_typeInfo },
	{ "sysEventType_t", sysEventType_t_typeInfo },
	{ "sys_mEvents", sys_mEvents_typeInfo },
	{ "sys_jEvents", sys_jEvents_typeInfo },
	{ "sysPath_t", sysPath_t_typeInfo },
	{ "netadrtype_t", netadrtype_t_typeInfo },
	{ "enum_8", enum_8_typeInfo },
	{ "enum_9", enum_9_typeInfo },
	{ "speakerLabel", speakerLabel_typeInfo },
	{ "Measure_t", Measure_t_typeInfo },
	{ "lexerFlags_t", lexerFlags_t_typeInfo },
	{ "cmdFlags_t", cmdFlags_t_typeInfo },
	{ "cmdExecution_t", cmdExecution_t_typeInfo },
	{ "cvarFlags_t", cvarFlags_t_typeInfo },
	{ "toolFlag_t", toolFlag_t_typeInfo },
	{ "idCommon::CallbackType", idCommon_CallbackType_typeInfo },
	{ "idCommon::FunctionType", idCommon_FunctionType_typeInfo },
	{ "msgBoxType_t", msgBoxType_t_typeInfo },
	{ "inhibit_t", inhibit_t_typeInfo },
	{ "keyNum_t", keyNum_t_typeInfo },
	{ "enum_22", enum_22_typeInfo },
	{ "declType_t", declType_t_typeInfo },
	{ "declState_t", declState_t_typeInfo },
	{ "textureFilter_t", textureFilter_t_typeInfo },
	{ "textureRepeat_t", textureRepeat_t_typeInfo },
	{ "deform_t", deform_t_typeInfo },
	{ "dynamicidImage_t", dynamicidImage_t_typeInfo },
	{ "expOpType_t", expOpType_t_typeInfo },
	{ "expRegister_t", expRegister_t_typeInfo },
	{ "texgen_t", texgen_t_typeInfo },
	{ "stageLighting_t", stageLighting_t_typeInfo },
	{ "stageVertexColor_t", stageVertexColor_t_typeInfo },
	{ "materialCoverage_t", materialCoverage_t_typeInfo },
	{ "materialSort_t", materialSort_t_typeInfo },
	{ "cullType_t", cullType_t_typeInfo },
	{ "materialFlags_t", materialFlags_t_typeInfo },
	{ "contentsFlags_t", contentsFlags_t_typeInfo },
	{ "surfTypes_t", surfTypes_t_typeInfo },
	{ "surfaceFlags_t", surfaceFlags_t_typeInfo },
	{ "dynamicModel_t", dynamicModel_t_typeInfo },
	{ "jointHandle_t", jointHandle_t_typeInfo },
	{ "prtDistribution_t", prtDistribution_t_typeInfo },
	{ "prtDirection_t", prtDirection_t_typeInfo },
	{ "prtCustomPth_t", prtCustomPth_t_typeInfo },
	{ "prtOrientation_t", prtOrientation_t_typeInfo },
	{ "portalConnection_t", portalConnection_t_typeInfo },
	{ "timeDemo_t", timeDemo_t_typeInfo },
	{ "idSessionLocal::cdKeyState_t", idSessionLocal_cdKeyState_t_typeInfo },
	{ "fsOrigin_t", fsOrigin_t_typeInfo },
	{ "fsMode_t", fsMode_t_typeInfo },
	{ "fsPureReply_t", fsPureReply_t_typeInfo },
	{ "dlType_t", dlType_t_typeInfo },
	{ "dlStatus_t", dlStatus_t_typeInfo },
	{ "dlMime_t", dlMime_t_typeInfo },
	{ "findFile_t", findFile_t_typeInfo },
	{ "pureStatus_t", pureStatus_t_typeInfo },
	{ "serverSort_t", serverSort_t_typeInfo },
	{ "idServerScan::scan_state_t", idServerScan_scan_state_t_typeInfo },
	{ "clientState_t", clientState_t_typeInfo },
	{ "authKeyMsg_t", authKeyMsg_t_typeInfo },
	{ "authBadKeyStatus_t", authBadKeyStatus_t_typeInfo },
	{ "clientUpdateState_t", clientUpdateState_t_typeInfo },
	{ "authState_t", authState_t_typeInfo },
	{ "authReply_t", authReply_t_typeInfo },
	{ "authReplyMsg_t", authReplyMsg_t_typeInfo },
	{ "serverClientState_t", serverClientState_t_typeInfo },
	{ "enum_68", enum_68_typeInfo },
	{ "enum_69", enum_69_typeInfo },
	{ "enum_70", enum_70_typeInfo },
	{ "enum_71", enum_71_typeInfo },
	{ "enum_72", enum_72_typeInfo },
	{ "enum_73", enum_73_typeInfo },
	{ "enum_74", enum_74_typeInfo },
	{ "usercmdButton_t", usercmdButton_t_typeInfo },
	{ "demoSystem_t", demoSystem_t_typeInfo },
	{ "cinStatus_t", cinStatus_t_typeInfo },
	{ "allowReply_t", allowReply_t_typeInfo },
	{ "escReply_t", escReply_t_typeInfo },
	{ "enum_80", enum_80_typeInfo },
	{ "imageState_t", imageState_t_typeInfo },
	{ "textureDepth_t", textureDepth_t_typeInfo },
	{ "textureType_t", textureType_t_typeInfo },
	{ "cubeFiles_t", cubeFiles_t_typeInfo },
	{ "idInteraction::enum_85", idInteraction_enum_85_typeInfo },
	{ "demoCommand_t", demoCommand_t_typeInfo },
	{ "renderCommand_t", renderCommand_t_typeInfo },
	{ "backEndName_t", backEndName_t_typeInfo },
	{ "program_t", program_t_typeInfo },
	{ "programParameter_t", programParameter_t_typeInfo },
	{ "shadowGen_t", shadowGen_t_typeInfo },
	{ "soundDemoCommand_t", soundDemoCommand_t_typeInfo },
	{ "enum_93", enum_93_typeInfo },
	{ "removeStatus_t", removeStatus_t_typeInfo },
	{ "enum_95", enum_95_typeInfo },
	{ "idDeviceContext::enum_96", idDeviceContext_enum_96_typeInfo },
	{ "idDeviceContext::enum_97", idDeviceContext_enum_97_typeInfo },
	{ "idDeviceContext::enum_98", idDeviceContext_enum_98_typeInfo },
	{ "idDeviceContext::enum_99", idDeviceContext_enum_99_typeInfo },
	{ "extrapolation_t", extrapolation_t_typeInfo },
	{ "idRegister::REGTYPE", idRegister_REGTYPE_typeInfo },
	{ "wexpOpType_t", wexpOpType_t_typeInfo },
	{ "wexpRegister_t", wexpRegister_t_typeInfo },
	{ "idWindow::enum_104", idWindow_enum_104_typeInfo },
	{ "idWindow::enum_105", idWindow_enum_105_typeInfo },
	{ "traceModel_t", traceModel_t_typeInfo },
	{ "idMapPrimitive::enum_107", idMapPrimitive_enum_107_typeInfo },
	{ "contactType_t", contactType_t_typeInfo },
	{ NULL, NULL }
};

static TYPEGEN_UNUSED classVariableInfo_t idList_class_type__typeInfo[] = {
//	{ "int", "num", (int)(size_t)(&((idList< class type > *)0)->num), sizeof( ((idList< class type > *)0)->num ) },
//	{ "int", "size", (int)(size_t)(&((idList< class type > *)0)->size), sizeof( ((idList< class type > *)0)->size ) },
//	{ "int", "granularity", (int)(size_t)(&((idList< class type > *)0)->granularity), sizeof( ((idList< class type > *)0)->granularity ) },
//	{ "type *", "list", (int)(size_t)(&((idList< class type > *)0)->list), sizeof( ((idList< class type > *)0)->list ) },
	{ NULL, 0 }
};

static classVariableInfo_t idMath__flint_typeInfo[] = {
	{ "dword", "i", (int)(size_t)(&((idMath::_flint *)0)->i), sizeof( ((idMath::_flint *)0)->i ) },
	{ "float", "f", (int)(size_t)(&((idMath::_flint *)0)->f), sizeof( ((idMath::_flint *)0)->f ) },
	{ NULL, 0 }
};

static classVariableInfo_t idMath_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t idRandom_typeInfo[] = {
	{ "int", "seed", (int)(size_t)(&((idRandom *)0)->seed), sizeof( ((idRandom *)0)->seed ) },
	{ NULL, 0 }
};

static classVariableInfo_t idRandom2_typeInfo[] = {
	{ "unsigned int", "seed", (int)(size_t)(&((idRandom2 *)0)->seed), sizeof( ((idRandom2 *)0)->seed ) },
	{ NULL, 0 }
};

static classVariableInfo_t sysEvent_t_typeInfo[] = {
	{ "sysEventType_t", "evType", (int)(size_t)(&((sysEvent_t *)0)->evType), sizeof( ((sysEvent_t *)0)->evType ) },
	{ "int", "evValue", (int)(size_t)(&((sysEvent_t *)0)->evValue), sizeof( ((sysEvent_t *)0)->evValue ) },
	{ "int", "evValue2", (int)(size_t)(&((sysEvent_t *)0)->evValue2), sizeof( ((sysEvent_t *)0)->evValue2 ) },
	{ "int", "evPtrLength", (int)(size_t)(&((sysEvent_t *)0)->evPtrLength), sizeof( ((sysEvent_t *)0)->evPtrLength ) },
	{ "void *", "evPtr", (int)(size_t)(&((sysEvent_t *)0)->evPtr), sizeof( ((sysEvent_t *)0)->evPtr ) },
	{ NULL, 0 }
};

static classVariableInfo_t netadr_t_typeInfo[] = {
	{ "netadrtype_t", "type", (int)(size_t)(&((netadr_t *)0)->type), sizeof( ((netadr_t *)0)->type ) },
	{ "unsigned char[4]", "ip", (int)(size_t)(&((netadr_t *)0)->ip), sizeof( ((netadr_t *)0)->ip ) },
	{ "unsigned short", "port", (int)(size_t)(&((netadr_t *)0)->port), sizeof( ((netadr_t *)0)->port ) },
	{ NULL, 0 }
};

static classVariableInfo_t idPort_typeInfo[] = {
	{ "int", "packetsRead", (int)(size_t)(&((idPort *)0)->packetsRead), sizeof( ((idPort *)0)->packetsRead ) },
	{ "int", "bytesRead", (int)(size_t)(&((idPort *)0)->bytesRead), sizeof( ((idPort *)0)->bytesRead ) },
	{ "int", "packetsWritten", (int)(size_t)(&((idPort *)0)->packetsWritten), sizeof( ((idPort *)0)->packetsWritten ) },
	{ "int", "bytesWritten", (int)(size_t)(&((idPort *)0)->bytesWritten), sizeof( ((idPort *)0)->bytesWritten ) },
	{ "netadr_t", "bound_to", (int)(size_t)(&((idPort *)0)->bound_to), sizeof( ((idPort *)0)->bound_to ) },
	{ "int", "netSocket", (int)(size_t)(&((idPort *)0)->netSocket), sizeof( ((idPort *)0)->netSocket ) },
	{ NULL, 0 }
};

static classVariableInfo_t idTCP_typeInfo[] = {
	{ "netadr_t", "address", (int)(size_t)(&((idTCP *)0)->address), sizeof( ((idTCP *)0)->address ) },
	{ "int", "fd", (int)(size_t)(&((idTCP *)0)->fd), sizeof( ((idTCP *)0)->fd ) },
	{ NULL, 0 }
};

static classVariableInfo_t xthreadInfo_typeInfo[] = {
	{ "const char *", "name", (int)(size_t)(&((xthreadInfo *)0)->name), sizeof( ((xthreadInfo *)0)->name ) },
	{ "SDL_Thread *", "threadHandle", (int)(size_t)(&((xthreadInfo *)0)->threadHandle), sizeof( ((xthreadInfo *)0)->threadHandle ) },
	{ "unsigned long", "threadId", (int)(size_t)(&((xthreadInfo *)0)->threadId), sizeof( ((xthreadInfo *)0)->threadId ) },
	{ NULL, 0 }
};

static classVariableInfo_t idSys_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t idSIMD_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t idSIMDProcessor_typeInfo[] = {
	{ "int", "cpuid", (int)(size_t)(&((idSIMDProcessor *)0)->cpuid), sizeof( ((idSIMDProcessor *)0)->cpuid ) },
	{ NULL, 0 }
};

static classVariableInfo_t idLib_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t idException_typeInfo[] = {
	{ "char[1024]", "error", (int)(size_t)(&((idException *)0)->error), sizeof( ((idException *)0)->error ) },
	{ NULL, 0 }
};

static classVariableInfo_t memoryStats_t_typeInfo[] = {
	{ "int", "num", (int)(size_t)(&((memoryStats_t *)0)->num), sizeof( ((memoryStats_t *)0)->num ) },
	{ "int", "minSize", (int)(size_t)(&((memoryStats_t *)0)->minSize), sizeof( ((memoryStats_t *)0)->minSize ) },
	{ "int", "maxSize", (int)(size_t)(&((memoryStats_t *)0)->maxSize), sizeof( ((memoryStats_t *)0)->maxSize ) },
	{ "long long", "totalSize", (int)(size_t)(&((memoryStats_t *)0)->totalSize), sizeof( ((memoryStats_t *)0)->totalSize ) },
	{ NULL, 0 }
};

static TYPEGEN_UNUSED classVariableInfo_t idBlockAlloc_class_type_int_blockSize__element_t_typeInfo[] = {
//	{ "type", "t", (int)(size_t)(&((idBlockAlloc< class type , int blockSize >::element_t *)0)->t), sizeof( ((idBlockAlloc< class type , int blockSize >::element_t *)0)->t ) },
//	{ "element_s *", "next", (int)(size_t)(&((idBlockAlloc< class type , int blockSize >::element_t *)0)->next), sizeof( ((idBlockAlloc< class type , int blockSize >::element_t *)0)->next ) },
	{ NULL, 0 }
};

static TYPEGEN_UNUSED classVariableInfo_t idBlockAlloc_class_type_int_blockSize__block_t_typeInfo[] = {
//	{ "element_t[1]", "elements", (int)(size_t)(&((idBlockAlloc< class type , int blockSize >::block_t *)0)->elements), sizeof( ((idBlockAlloc< class type , int blockSize >::block_t *)0)->elements ) },
//	{ "block_s *", "next", (int)(size_t)(&((idBlockAlloc< class type , int blockSize >::block_t *)0)->next), sizeof( ((idBlockAlloc< class type , int blockSize >::block_t *)0)->next ) },
	{ NULL, 0 }
};

static TYPEGEN_UNUSED classVariableInfo_t idBlockAlloc_class_type_int_blockSize__typeInfo[] = {
//	{ "block_t *", "blocks", (int)(size_t)(&((idBlockAlloc< class type , int blockSize > *)0)->blocks), sizeof( ((idBlockAlloc< class type , int blockSize > *)0)->blocks ) },
//	{ "element_t *", "free", (int)(size_t)(&((idBlockAlloc< class type , int blockSize > *)0)->free), sizeof( ((idBlockAlloc< class type , int blockSize > *)0)->free ) },
//	{ "int", "total", (int)(size_t)(&((idBlockAlloc< class type , int blockSize > *)0)->total), sizeof( ((idBlockAlloc< class type , int blockSize > *)0)->total ) },
//	{ "int", "active", (int)(size_t)(&((idBlockAlloc< class type , int blockSize > *)0)->active), sizeof( ((idBlockAlloc< class type , int blockSize > *)0)->active ) },
	{ NULL, 0 }
};

static TYPEGEN_UNUSED classVariableInfo_t idDynamicAlloc_class_type_int_baseBlockSize_int_minBlockSize__typeInfo[] = {
//	{ "int", "numUsedBlocks", (int)(size_t)(&((idDynamicAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->numUsedBlocks), sizeof( ((idDynamicAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->numUsedBlocks ) },
//	{ "int", "usedBlockMemory", (int)(size_t)(&((idDynamicAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->usedBlockMemory), sizeof( ((idDynamicAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->usedBlockMemory ) },
//	{ "int", "numAllocs", (int)(size_t)(&((idDynamicAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->numAllocs), sizeof( ((idDynamicAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->numAllocs ) },
//	{ "int", "numResizes", (int)(size_t)(&((idDynamicAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->numResizes), sizeof( ((idDynamicAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->numResizes ) },
//	{ "int", "numFrees", (int)(size_t)(&((idDynamicAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->numFrees), sizeof( ((idDynamicAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->numFrees ) },
	{ NULL, 0 }
};

static TYPEGEN_UNUSED classVariableInfo_t idBTreeNode_class_objType_class_keyType__typeInfo[] = {
//	{ "keyType", "key", (int)(size_t)(&((idBTreeNode< class objType , class keyType > *)0)->key), sizeof( ((idBTreeNode< class objType , class keyType > *)0)->key ) },
//	{ "objType *", "object", (int)(size_t)(&((idBTreeNode< class objType , class keyType > *)0)->object), sizeof( ((idBTreeNode< class objType , class keyType > *)0)->object ) },
//	{ "idBTreeNode *", "parent", (int)(size_t)(&((idBTreeNode< class objType , class keyType > *)0)->parent), sizeof( ((idBTreeNode< class objType , class keyType > *)0)->parent ) },
//	{ "idBTreeNode *", "next", (int)(size_t)(&((idBTreeNode< class objType , class keyType > *)0)->next), sizeof( ((idBTreeNode< class objType , class keyType > *)0)->next ) },
//	{ "idBTreeNode *", "prev", (int)(size_t)(&((idBTreeNode< class objType , class keyType > *)0)->prev), sizeof( ((idBTreeNode< class objType , class keyType > *)0)->prev ) },
//	{ "int", "numChildren", (int)(size_t)(&((idBTreeNode< class objType , class keyType > *)0)->numChildren), sizeof( ((idBTreeNode< class objType , class keyType > *)0)->numChildren ) },
//	{ "idBTreeNode *", "firstChild", (int)(size_t)(&((idBTreeNode< class objType , class keyType > *)0)->firstChild), sizeof( ((idBTreeNode< class objType , class keyType > *)0)->firstChild ) },
//	{ "idBTreeNode *", "lastChild", (int)(size_t)(&((idBTreeNode< class objType , class keyType > *)0)->lastChild), sizeof( ((idBTreeNode< class objType , class keyType > *)0)->lastChild ) },
	{ NULL, 0 }
};

static TYPEGEN_UNUSED classVariableInfo_t idBTree_class_objType_class_keyType_int_maxChildrenPerNode__typeInfo[] = {
//	{ "idBTreeNode < objType , keyType > *", "root", (int)(size_t)(&((idBTree< class objType , class keyType , int maxChildrenPerNode > *)0)->root), sizeof( ((idBTree< class objType , class keyType , int maxChildrenPerNode > *)0)->root ) },
//	{ "idBlockAlloc < idBTreeNode < objType , keyType > , 128 >", "nodeAllocator", (int)(size_t)(&((idBTree< class objType , class keyType , int maxChildrenPerNode > *)0)->nodeAllocator), sizeof( ((idBTree< class objType , class keyType , int maxChildrenPerNode > *)0)->nodeAllocator ) },
	{ NULL, 0 }
};

static TYPEGEN_UNUSED classVariableInfo_t idDynamicBlock_class_type__typeInfo[] = {
//	{ "int", "size", (int)(size_t)(&((idDynamicBlock< class type > *)0)->size), sizeof( ((idDynamicBlock< class type > *)0)->size ) },
//	{ "idDynamicBlock < type > *", "prev", (int)(size_t)(&((idDynamicBlock< class type > *)0)->prev), sizeof( ((idDynamicBlock< class type > *)0)->prev ) },
//	{ "idDynamicBlock < type > *", "next", (int)(size_t)(&((idDynamicBlock< class type > *)0)->next), sizeof( ((idDynamicBlock< class type > *)0)->next ) },
//	{ "idBTreeNode < idDynamicBlock < type > , int > *", "node", (int)(size_t)(&((idDynamicBlock< class type > *)0)->node), sizeof( ((idDynamicBlock< class type > *)0)->node ) },
	{ NULL, 0 }
};

static TYPEGEN_UNUSED classVariableInfo_t idDynamicBlockAlloc_class_type_int_baseBlockSize_int_minBlockSize__typeInfo[] = {
//	{ "idDynamicBlock < type > *", "firstBlock", (int)(size_t)(&((idDynamicBlockAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->firstBlock), sizeof( ((idDynamicBlockAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->firstBlock ) },
//	{ "idDynamicBlock < type > *", "lastBlock", (int)(size_t)(&((idDynamicBlockAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->lastBlock), sizeof( ((idDynamicBlockAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->lastBlock ) },
//	{ "idBTree < idDynamicBlock < type > , int , 4 >", "freeTree", (int)(size_t)(&((idDynamicBlockAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->freeTree), sizeof( ((idDynamicBlockAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->freeTree ) },
//	{ "bool", "allowAllocs", (int)(size_t)(&((idDynamicBlockAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->allowAllocs), sizeof( ((idDynamicBlockAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->allowAllocs ) },
//	{ "bool", "lockMemory", (int)(size_t)(&((idDynamicBlockAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->lockMemory), sizeof( ((idDynamicBlockAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->lockMemory ) },
//	{ "int", "numBaseBlocks", (int)(size_t)(&((idDynamicBlockAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->numBaseBlocks), sizeof( ((idDynamicBlockAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->numBaseBlocks ) },
//	{ "int", "baseBlockMemory", (int)(size_t)(&((idDynamicBlockAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->baseBlockMemory), sizeof( ((idDynamicBlockAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->baseBlockMemory ) },
//	{ "int", "numUsedBlocks", (int)(size_t)(&((idDynamicBlockAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->numUsedBlocks), sizeof( ((idDynamicBlockAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->numUsedBlocks ) },
//	{ "int", "usedBlockMemory", (int)(size_t)(&((idDynamicBlockAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->usedBlockMemory), sizeof( ((idDynamicBlockAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->usedBlockMemory ) },
//	{ "int", "numFreeBlocks", (int)(size_t)(&((idDynamicBlockAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->numFreeBlocks), sizeof( ((idDynamicBlockAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->numFreeBlocks ) },
//	{ "int", "freeBlockMemory", (int)(size_t)(&((idDynamicBlockAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->freeBlockMemory), sizeof( ((idDynamicBlockAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->freeBlockMemory ) },
//	{ "int", "numAllocs", (int)(size_t)(&((idDynamicBlockAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->numAllocs), sizeof( ((idDynamicBlockAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->numAllocs ) },
//	{ "int", "numResizes", (int)(size_t)(&((idDynamicBlockAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->numResizes), sizeof( ((idDynamicBlockAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->numResizes ) },
//	{ "int", "numFrees", (int)(size_t)(&((idDynamicBlockAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->numFrees), sizeof( ((idDynamicBlockAlloc< class type , int baseBlockSize , int minBlockSize > *)0)->numFrees ) },
	{ NULL, 0 }
};

static classVariableInfo_t idVec2_typeInfo[] = {
	{ "float", "x", (int)(size_t)(&((idVec2 *)0)->x), sizeof( ((idVec2 *)0)->x ) },
	{ "float", "y", (int)(size_t)(&((idVec2 *)0)->y), sizeof( ((idVec2 *)0)->y ) },
	{ NULL, 0 }
};

static classVariableInfo_t idVec3_typeInfo[] = {
	{ "float", "x", (int)(size_t)(&((idVec3 *)0)->x), sizeof( ((idVec3 *)0)->x ) },
	{ "float", "y", (int)(size_t)(&((idVec3 *)0)->y), sizeof( ((idVec3 *)0)->y ) },
	{ "float", "z", (int)(size_t)(&((idVec3 *)0)->z), sizeof( ((idVec3 *)0)->z ) },
	{ NULL, 0 }
};

static classVariableInfo_t idVec4_typeInfo[] = {
	{ "float", "x", (int)(size_t)(&((idVec4 *)0)->x), sizeof( ((idVec4 *)0)->x ) },
	{ "float", "y", (int)(size_t)(&((idVec4 *)0)->y), sizeof( ((idVec4 *)0)->y ) },
	{ "float", "z", (int)(size_t)(&((idVec4 *)0)->z), sizeof( ((idVec4 *)0)->z ) },
	{ "float", "w", (int)(size_t)(&((idVec4 *)0)->w), sizeof( ((idVec4 *)0)->w ) },
	{ NULL, 0 }
};

static classVariableInfo_t idVec5_typeInfo[] = {
	{ "float", "x", (int)(size_t)(&((idVec5 *)0)->x), sizeof( ((idVec5 *)0)->x ) },
	{ "float", "y", (int)(size_t)(&((idVec5 *)0)->y), sizeof( ((idVec5 *)0)->y ) },
	{ "float", "z", (int)(size_t)(&((idVec5 *)0)->z), sizeof( ((idVec5 *)0)->z ) },
	{ "float", "s", (int)(size_t)(&((idVec5 *)0)->s), sizeof( ((idVec5 *)0)->s ) },
	{ "float", "t", (int)(size_t)(&((idVec5 *)0)->t), sizeof( ((idVec5 *)0)->t ) },
	{ NULL, 0 }
};

static classVariableInfo_t idVec6_typeInfo[] = {
	{ "float[6]", "p", (int)(size_t)(&((idVec6 *)0)->p), sizeof( ((idVec6 *)0)->p ) },
	{ NULL, 0 }
};

static classVariableInfo_t idVecX_typeInfo[] = {
	{ "int", "size", (int)(size_t)(&((idVecX *)0)->size), sizeof( ((idVecX *)0)->size ) },
	{ "int", "alloced", (int)(size_t)(&((idVecX *)0)->alloced), sizeof( ((idVecX *)0)->alloced ) },
	{ "float *", "p", (int)(size_t)(&((idVecX *)0)->p), sizeof( ((idVecX *)0)->p ) },
	{ NULL, 0 }
};

static classVariableInfo_t idPolar3_typeInfo[] = {
	{ "float", "radius", (int)(size_t)(&((idPolar3 *)0)->radius), sizeof( ((idPolar3 *)0)->radius ) },
	{ "float", "theta", (int)(size_t)(&((idPolar3 *)0)->theta), sizeof( ((idPolar3 *)0)->theta ) },
	{ "float", "phi", (int)(size_t)(&((idPolar3 *)0)->phi), sizeof( ((idPolar3 *)0)->phi ) },
	{ NULL, 0 }
};

static classVariableInfo_t idCmdArgs_typeInfo[] = {
	{ "int", "argc", (int)(size_t)(&((idCmdArgs *)0)->argc), sizeof( ((idCmdArgs *)0)->argc ) },
	{ "char *[64]", "argv", (int)(size_t)(&((idCmdArgs *)0)->argv), sizeof( ((idCmdArgs *)0)->argv ) },
	{ "char[2048]", "tokenized", (int)(size_t)(&((idCmdArgs *)0)->tokenized), sizeof( ((idCmdArgs *)0)->tokenized ) },
	{ NULL, 0 }
};

static classVariableInfo_t idStr_typeInfo[] = {
	{ "int", "len", (int)(size_t)(&((idStr *)0)->len), sizeof( ((idStr *)0)->len ) },
	{ "char *", "data", (int)(size_t)(&((idStr *)0)->data), sizeof( ((idStr *)0)->data ) },
	{ "int", "alloced", (int)(size_t)(&((idStr *)0)->alloced), sizeof( ((idStr *)0)->alloced ) },
	{ "char[20]", "baseBuffer", (int)(size_t)(&((idStr *)0)->baseBuffer), sizeof( ((idStr *)0)->baseBuffer ) },
	{ NULL, 0 }
};

static classVariableInfo_t idHashIndex_typeInfo[] = {
	{ "int", "hashSize", (int)(size_t)(&((idHashIndex *)0)->hashSize), sizeof( ((idHashIndex *)0)->hashSize ) },
	{ "int *", "hash", (int)(size_t)(&((idHashIndex *)0)->hash), sizeof( ((idHashIndex *)0)->hash ) },
	{ "int", "indexSize", (int)(size_t)(&((idHashIndex *)0)->indexSize), sizeof( ((idHashIndex *)0)->indexSize ) },
	{ "int *", "indexChain", (int)(size_t)(&((idHashIndex *)0)->indexChain), sizeof( ((idHashIndex *)0)->indexChain ) },
	{ "int", "granularity", (int)(size_t)(&((idHashIndex *)0)->granularity), sizeof( ((idHashIndex *)0)->granularity ) },
	{ "int", "hashMask", (int)(size_t)(&((idHashIndex *)0)->hashMask), sizeof( ((idHashIndex *)0)->hashMask ) },
	{ "int", "lookupMask", (int)(size_t)(&((idHashIndex *)0)->lookupMask), sizeof( ((idHashIndex *)0)->lookupMask ) },
	{ NULL, 0 }
};

static classVariableInfo_t idPoolStr_typeInfo[] = {
	{ "idStrPool *", "pool", (int)(size_t)(&((idPoolStr *)0)->pool), sizeof( ((idPoolStr *)0)->pool ) },
	{ "int", "numUsers", (int)(size_t)(&((idPoolStr *)0)->numUsers), sizeof( ((idPoolStr *)0)->numUsers ) },
	{ NULL, 0 }
};

static classVariableInfo_t idStrPool_typeInfo[] = {
	{ "bool", "caseSensitive", (int)(size_t)(&((idStrPool *)0)->caseSensitive), sizeof( ((idStrPool *)0)->caseSensitive ) },
	{ "idList < idPoolStr * >", "pool", (int)(size_t)(&((idStrPool *)0)->pool), sizeof( ((idStrPool *)0)->pool ) },
	{ "idHashIndex", "poolHash", (int)(size_t)(&((idStrPool *)0)->poolHash), sizeof( ((idStrPool *)0)->poolHash ) },
	{ NULL, 0 }
};

static classVariableInfo_t idAngles_typeInfo[] = {
	{ "float", "pitch", (int)(size_t)(&((idAngles *)0)->pitch), sizeof( ((idAngles *)0)->pitch ) },
	{ "float", "yaw", (int)(size_t)(&((idAngles *)0)->yaw), sizeof( ((idAngles *)0)->yaw ) },
	{ "float", "roll", (int)(size_t)(&((idAngles *)0)->roll), sizeof( ((idAngles *)0)->roll ) },
	{ NULL, 0 }
};

static classVariableInfo_t idMat2_typeInfo[] = {
	{ "idVec2[2]", "mat", (int)(size_t)(&((idMat2 *)0)->mat), sizeof( ((idMat2 *)0)->mat ) },
	{ NULL, 0 }
};

static classVariableInfo_t idMat3_typeInfo[] = {
	{ "idVec3[3]", "mat", (int)(size_t)(&((idMat3 *)0)->mat), sizeof( ((idMat3 *)0)->mat ) },
	{ NULL, 0 }
};

static classVariableInfo_t idMat4_typeInfo[] = {
	{ "idVec4[4]", "mat", (int)(size_t)(&((idMat4 *)0)->mat), sizeof( ((idMat4 *)0)->mat ) },
	{ NULL, 0 }
};

static classVariableInfo_t idMat5_typeInfo[] = {
	{ "idVec5[5]", "mat", (int)(size_t)(&((idMat5 *)0)->mat), sizeof( ((idMat5 *)0)->mat ) },
	{ NULL, 0 }
};

static classVariableInfo_t idMat6_typeInfo[] = {
	{ "idVec6[6]", "mat", (int)(size_t)(&((idMat6 *)0)->mat), sizeof( ((idMat6 *)0)->mat ) },
	{ NULL, 0 }
};

static classVariableInfo_t idMatX_typeInfo[] = {
	{ "int", "numRows", (int)(size_t)(&((idMatX *)0)->numRows), sizeof( ((idMatX *)0)->numRows ) },
	{ "int", "numColumns", (int)(size_t)(&((idMatX *)0)->numColumns), sizeof( ((idMatX *)0)->numColumns ) },
	{ "int", "alloced", (int)(size_t)(&((idMatX *)0)->alloced), sizeof( ((idMatX *)0)->alloced ) },
	{ "float *", "mat", (int)(size_t)(&((idMatX *)0)->mat), sizeof( ((idMatX *)0)->mat ) },
	{ NULL, 0 }
};

static classVariableInfo_t idToken_typeInfo[] = {
	{ "int", "type", (int)(size_t)(&((idToken *)0)->type), sizeof( ((idToken *)0)->type ) },
	{ "int", "subtype", (int)(size_t)(&((idToken *)0)->subtype), sizeof( ((idToken *)0)->subtype ) },
	{ "int", "line", (int)(size_t)(&((idToken *)0)->line), sizeof( ((idToken *)0)->line ) },
	{ "int", "linesCrossed", (int)(size_t)(&((idToken *)0)->linesCrossed), sizeof( ((idToken *)0)->linesCrossed ) },
	{ "int", "flags", (int)(size_t)(&((idToken *)0)->flags), sizeof( ((idToken *)0)->flags ) },
	{ "unsigned int", "intvalue", (int)(size_t)(&((idToken *)0)->intvalue), sizeof( ((idToken *)0)->intvalue ) },
	{ "double", "floatvalue", (int)(size_t)(&((idToken *)0)->floatvalue), sizeof( ((idToken *)0)->floatvalue ) },
	{ "const char *", "whiteSpaceStart_p", (int)(size_t)(&((idToken *)0)->whiteSpaceStart_p), sizeof( ((idToken *)0)->whiteSpaceStart_p ) },
	{ "const char *", "whiteSpaceEnd_p", (int)(size_t)(&((idToken *)0)->whiteSpaceEnd_p), sizeof( ((idToken *)0)->whiteSpaceEnd_p ) },
	{ "idToken *", "next", (int)(size_t)(&((idToken *)0)->next), sizeof( ((idToken *)0)->next ) },
	{ NULL, 0 }
};

static classVariableInfo_t punctuation_t_typeInfo[] = {
	{ "const char *", "p", (int)(size_t)(&((punctuation_t *)0)->p), sizeof( ((punctuation_t *)0)->p ) },
	{ "int", "n", (int)(size_t)(&((punctuation_t *)0)->n), sizeof( ((punctuation_t *)0)->n ) },
	{ NULL, 0 }
};

static classVariableInfo_t idLexer_typeInfo[] = {
	{ "int", "loaded", (int)(size_t)(&((idLexer *)0)->loaded), sizeof( ((idLexer *)0)->loaded ) },
	{ "idStr", "filename", (int)(size_t)(&((idLexer *)0)->filename), sizeof( ((idLexer *)0)->filename ) },
	{ "int", "allocated", (int)(size_t)(&((idLexer *)0)->allocated), sizeof( ((idLexer *)0)->allocated ) },
	{ "const char *", "buffer", (int)(size_t)(&((idLexer *)0)->buffer), sizeof( ((idLexer *)0)->buffer ) },
	{ "const char *", "script_p", (int)(size_t)(&((idLexer *)0)->script_p), sizeof( ((idLexer *)0)->script_p ) },
	{ "const char *", "end_p", (int)(size_t)(&((idLexer *)0)->end_p), sizeof( ((idLexer *)0)->end_p ) },
	{ "const char *", "lastScript_p", (int)(size_t)(&((idLexer *)0)->lastScript_p), sizeof( ((idLexer *)0)->lastScript_p ) },
	{ "const char *", "whiteSpaceStart_p", (int)(size_t)(&((idLexer *)0)->whiteSpaceStart_p), sizeof( ((idLexer *)0)->whiteSpaceStart_p ) },
	{ "const char *", "whiteSpaceEnd_p", (int)(size_t)(&((idLexer *)0)->whiteSpaceEnd_p), sizeof( ((idLexer *)0)->whiteSpaceEnd_p ) },
	{ "time_t", "fileTime", (int)(size_t)(&((idLexer *)0)->fileTime), sizeof( ((idLexer *)0)->fileTime ) },
	{ "int", "length", (int)(size_t)(&((idLexer *)0)->length), sizeof( ((idLexer *)0)->length ) },
	{ "int", "line", (int)(size_t)(&((idLexer *)0)->line), sizeof( ((idLexer *)0)->line ) },
	{ "int", "lastline", (int)(size_t)(&((idLexer *)0)->lastline), sizeof( ((idLexer *)0)->lastline ) },
	{ "int", "tokenavailable", (int)(size_t)(&((idLexer *)0)->tokenavailable), sizeof( ((idLexer *)0)->tokenavailable ) },
	{ "int", "flags", (int)(size_t)(&((idLexer *)0)->flags), sizeof( ((idLexer *)0)->flags ) },
	{ "const punctuation_t *", "punctuations", (int)(size_t)(&((idLexer *)0)->punctuations), sizeof( ((idLexer *)0)->punctuations ) },
	{ "int *", "punctuationtable", (int)(size_t)(&((idLexer *)0)->punctuationtable), sizeof( ((idLexer *)0)->punctuationtable ) },
	{ "int *", "nextpunctuation", (int)(size_t)(&((idLexer *)0)->nextpunctuation), sizeof( ((idLexer *)0)->nextpunctuation ) },
	{ "idToken", "token", (int)(size_t)(&((idLexer *)0)->token), sizeof( ((idLexer *)0)->token ) },
	{ "idLexer *", "next", (int)(size_t)(&((idLexer *)0)->next), sizeof( ((idLexer *)0)->next ) },
	{ "bool", "hadError", (int)(size_t)(&((idLexer *)0)->hadError), sizeof( ((idLexer *)0)->hadError ) },
	{ NULL, 0 }
};

static classVariableInfo_t define_t_typeInfo[] = {
	{ "char *", "name", (int)(size_t)(&((define_t *)0)->name), sizeof( ((define_t *)0)->name ) },
	{ "int", "flags", (int)(size_t)(&((define_t *)0)->flags), sizeof( ((define_t *)0)->flags ) },
	{ "int", "builtin", (int)(size_t)(&((define_t *)0)->builtin), sizeof( ((define_t *)0)->builtin ) },
	{ "int", "numparms", (int)(size_t)(&((define_t *)0)->numparms), sizeof( ((define_t *)0)->numparms ) },
	{ "idToken *", "parms", (int)(size_t)(&((define_t *)0)->parms), sizeof( ((define_t *)0)->parms ) },
	{ "idToken *", "tokens", (int)(size_t)(&((define_t *)0)->tokens), sizeof( ((define_t *)0)->tokens ) },
	{ "define_s *", "next", (int)(size_t)(&((define_t *)0)->next), sizeof( ((define_t *)0)->next ) },
	{ "define_s *", "hashnext", (int)(size_t)(&((define_t *)0)->hashnext), sizeof( ((define_t *)0)->hashnext ) },
	{ NULL, 0 }
};

static classVariableInfo_t indent_t_typeInfo[] = {
	{ "int", "type", (int)(size_t)(&((indent_t *)0)->type), sizeof( ((indent_t *)0)->type ) },
	{ "int", "skip", (int)(size_t)(&((indent_t *)0)->skip), sizeof( ((indent_t *)0)->skip ) },
	{ "idLexer *", "script", (int)(size_t)(&((indent_t *)0)->script), sizeof( ((indent_t *)0)->script ) },
	{ "indent_s *", "next", (int)(size_t)(&((indent_t *)0)->next), sizeof( ((indent_t *)0)->next ) },
	{ NULL, 0 }
};

static classVariableInfo_t idParser_typeInfo[] = {
	{ "int", "loaded", (int)(size_t)(&((idParser *)0)->loaded), sizeof( ((idParser *)0)->loaded ) },
	{ "idStr", "filename", (int)(size_t)(&((idParser *)0)->filename), sizeof( ((idParser *)0)->filename ) },
	{ "idStr", "includepath", (int)(size_t)(&((idParser *)0)->includepath), sizeof( ((idParser *)0)->includepath ) },
	{ "bool", "OSPath", (int)(size_t)(&((idParser *)0)->OSPath), sizeof( ((idParser *)0)->OSPath ) },
	{ "const punctuation_t *", "punctuations", (int)(size_t)(&((idParser *)0)->punctuations), sizeof( ((idParser *)0)->punctuations ) },
	{ "int", "flags", (int)(size_t)(&((idParser *)0)->flags), sizeof( ((idParser *)0)->flags ) },
	{ "idLexer *", "scriptstack", (int)(size_t)(&((idParser *)0)->scriptstack), sizeof( ((idParser *)0)->scriptstack ) },
	{ "idToken *", "tokens", (int)(size_t)(&((idParser *)0)->tokens), sizeof( ((idParser *)0)->tokens ) },
	{ "define_t *", "defines", (int)(size_t)(&((idParser *)0)->defines), sizeof( ((idParser *)0)->defines ) },
	{ "define_t * *", "definehash", (int)(size_t)(&((idParser *)0)->definehash), sizeof( ((idParser *)0)->definehash ) },
	{ "indent_t *", "indentstack", (int)(size_t)(&((idParser *)0)->indentstack), sizeof( ((idParser *)0)->indentstack ) },
	{ "int", "skip", (int)(size_t)(&((idParser *)0)->skip), sizeof( ((idParser *)0)->skip ) },
	{ "const char *", "marker_p", (int)(size_t)(&((idParser *)0)->marker_p), sizeof( ((idParser *)0)->marker_p ) },
	{ NULL, 0 }
};

static classVariableInfo_t idKeyValue_typeInfo[] = {
	{ "const idPoolStr *", "key", (int)(size_t)(&((idKeyValue *)0)->key), sizeof( ((idKeyValue *)0)->key ) },
	{ "const idPoolStr *", "value", (int)(size_t)(&((idKeyValue *)0)->value), sizeof( ((idKeyValue *)0)->value ) },
	{ NULL, 0 }
};

static classVariableInfo_t idDict_typeInfo[] = {
	{ "idList < idKeyValue >", "args", (int)(size_t)(&((idDict *)0)->args), sizeof( ((idDict *)0)->args ) },
	{ "idHashIndex", "argHash", (int)(size_t)(&((idDict *)0)->argHash), sizeof( ((idDict *)0)->argHash ) },
	{ NULL, 0 }
};

static classVariableInfo_t idCmdSystem_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t idCVar_typeInfo[] = {
	{ "const char *", "name", (int)(size_t)(&((idCVar *)0)->name), sizeof( ((idCVar *)0)->name ) },
	{ "const char *", "value", (int)(size_t)(&((idCVar *)0)->value), sizeof( ((idCVar *)0)->value ) },
	{ "const char *", "description", (int)(size_t)(&((idCVar *)0)->description), sizeof( ((idCVar *)0)->description ) },
	{ "int", "flags", (int)(size_t)(&((idCVar *)0)->flags), sizeof( ((idCVar *)0)->flags ) },
	{ "float", "valueMin", (int)(size_t)(&((idCVar *)0)->valueMin), sizeof( ((idCVar *)0)->valueMin ) },
	{ "float", "valueMax", (int)(size_t)(&((idCVar *)0)->valueMax), sizeof( ((idCVar *)0)->valueMax ) },
	{ "const char * *", "valueStrings", (int)(size_t)(&((idCVar *)0)->valueStrings), sizeof( ((idCVar *)0)->valueStrings ) },
	{ "argCompletion_t", "valueCompletion", (int)(size_t)(&((idCVar *)0)->valueCompletion), sizeof( ((idCVar *)0)->valueCompletion ) },
	{ "int", "integerValue", (int)(size_t)(&((idCVar *)0)->integerValue), sizeof( ((idCVar *)0)->integerValue ) },
	{ "float", "floatValue", (int)(size_t)(&((idCVar *)0)->floatValue), sizeof( ((idCVar *)0)->floatValue ) },
	{ "idCVar *", "internalVar", (int)(size_t)(&((idCVar *)0)->internalVar), sizeof( ((idCVar *)0)->internalVar ) },
	{ "idCVar *", "next", (int)(size_t)(&((idCVar *)0)->next), sizeof( ((idCVar *)0)->next ) },
	{ NULL, 0 }
};

static classVariableInfo_t idCVarSystem_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t MemInfo_t_typeInfo[] = {
	{ "idStr", "filebase", (int)(size_t)(&((MemInfo_t *)0)->filebase), sizeof( ((MemInfo_t *)0)->filebase ) },
	{ "int", "total", (int)(size_t)(&((MemInfo_t *)0)->total), sizeof( ((MemInfo_t *)0)->total ) },
	{ "int", "assetTotals", (int)(size_t)(&((MemInfo_t *)0)->assetTotals), sizeof( ((MemInfo_t *)0)->assetTotals ) },
	{ "int", "memoryManagerTotal", (int)(size_t)(&((MemInfo_t *)0)->memoryManagerTotal), sizeof( ((MemInfo_t *)0)->memoryManagerTotal ) },
	{ "int", "gameSubsystemTotal", (int)(size_t)(&((MemInfo_t *)0)->gameSubsystemTotal), sizeof( ((MemInfo_t *)0)->gameSubsystemTotal ) },
	{ "int", "renderSubsystemTotal", (int)(size_t)(&((MemInfo_t *)0)->renderSubsystemTotal), sizeof( ((MemInfo_t *)0)->renderSubsystemTotal ) },
	{ "int", "imageAssetsTotal", (int)(size_t)(&((MemInfo_t *)0)->imageAssetsTotal), sizeof( ((MemInfo_t *)0)->imageAssetsTotal ) },
	{ "int", "modelAssetsTotal", (int)(size_t)(&((MemInfo_t *)0)->modelAssetsTotal), sizeof( ((MemInfo_t *)0)->modelAssetsTotal ) },
	{ "int", "soundAssetsTotal", (int)(size_t)(&((MemInfo_t *)0)->soundAssetsTotal), sizeof( ((MemInfo_t *)0)->soundAssetsTotal ) },
	{ NULL, 0 }
};

static classVariableInfo_t idCommon_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t logStats_t_typeInfo[] = {
	{ "short", "health", (int)(size_t)(&((logStats_t *)0)->health), sizeof( ((logStats_t *)0)->health ) },
	{ "short", "heartRate", (int)(size_t)(&((logStats_t *)0)->heartRate), sizeof( ((logStats_t *)0)->heartRate ) },
	{ "short", "stamina", (int)(size_t)(&((logStats_t *)0)->stamina), sizeof( ((logStats_t *)0)->stamina ) },
	{ "short", "combat", (int)(size_t)(&((logStats_t *)0)->combat), sizeof( ((logStats_t *)0)->combat ) },
	{ NULL, 0 }
};

static classVariableInfo_t idSession_typeInfo[] = {
	{ "idRenderWorld *", "rw", (int)(size_t)(&((idSession *)0)->rw), sizeof( ((idSession *)0)->rw ) },
	{ "idSoundWorld *", "sw", (int)(size_t)(&((idSession *)0)->sw), sizeof( ((idSession *)0)->sw ) },
	{ "idDemoFile *", "readDemo", (int)(size_t)(&((idSession *)0)->readDemo), sizeof( ((idSession *)0)->readDemo ) },
	{ "idDemoFile *", "writeDemo", (int)(size_t)(&((idSession *)0)->writeDemo), sizeof( ((idSession *)0)->writeDemo ) },
	{ "int", "renderdemoVersion", (int)(size_t)(&((idSession *)0)->renderdemoVersion), sizeof( ((idSession *)0)->renderdemoVersion ) },
	{ NULL, 0 }
};

static classVariableInfo_t usercmd_t_typeInfo[] = {
	{ "int", "gameFrame", (int)(size_t)(&((usercmd_t *)0)->gameFrame), sizeof( ((usercmd_t *)0)->gameFrame ) },
	{ "int", "gameTime", (int)(size_t)(&((usercmd_t *)0)->gameTime), sizeof( ((usercmd_t *)0)->gameTime ) },
	{ "int", "duplicateCount", (int)(size_t)(&((usercmd_t *)0)->duplicateCount), sizeof( ((usercmd_t *)0)->duplicateCount ) },
	{ "byte", "buttons", (int)(size_t)(&((usercmd_t *)0)->buttons), sizeof( ((usercmd_t *)0)->buttons ) },
	{ "signed char", "forwardmove", (int)(size_t)(&((usercmd_t *)0)->forwardmove), sizeof( ((usercmd_t *)0)->forwardmove ) },
	{ "signed char", "rightmove", (int)(size_t)(&((usercmd_t *)0)->rightmove), sizeof( ((usercmd_t *)0)->rightmove ) },
	{ "signed char", "upmove", (int)(size_t)(&((usercmd_t *)0)->upmove), sizeof( ((usercmd_t *)0)->upmove ) },
	{ "short[3]", "angles", (int)(size_t)(&((usercmd_t *)0)->angles), sizeof( ((usercmd_t *)0)->angles ) },
	{ "short", "mx", (int)(size_t)(&((usercmd_t *)0)->mx), sizeof( ((usercmd_t *)0)->mx ) },
	{ "short", "my", (int)(size_t)(&((usercmd_t *)0)->my), sizeof( ((usercmd_t *)0)->my ) },
	{ "signed char", "impulse", (int)(size_t)(&((usercmd_t *)0)->impulse), sizeof( ((usercmd_t *)0)->impulse ) },
	{ "byte", "flags", (int)(size_t)(&((usercmd_t *)0)->flags), sizeof( ((usercmd_t *)0)->flags ) },
	{ "int", "sequence", (int)(size_t)(&((usercmd_t *)0)->sequence), sizeof( ((usercmd_t *)0)->sequence ) },
	{ NULL, 0 }
};

static classVariableInfo_t idUsercmdGen_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t idKeyInput_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t idDeclBase_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t idDecl_typeInfo[] = {
	{ "idDeclBase *", "base", (int)(size_t)(&((idDecl *)0)->base), sizeof( ((idDecl *)0)->base ) },
	{ NULL, 0 }
};

static classVariableInfo_t idDeclManager_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t idDeclEntityDef_typeInfo[] = {
	{ "idDict", "dict", (int)(size_t)(&((idDeclEntityDef *)0)->dict), sizeof( ((idDeclEntityDef *)0)->dict ) },
	{ NULL, 0 }
};

static classVariableInfo_t idRotation_typeInfo[] = {
	{ "idVec3", "origin", (int)(size_t)(&((idRotation *)0)->origin), sizeof( ((idRotation *)0)->origin ) },
	{ "idVec3", "vec", (int)(size_t)(&((idRotation *)0)->vec), sizeof( ((idRotation *)0)->vec ) },
	{ "float", "angle", (int)(size_t)(&((idRotation *)0)->angle), sizeof( ((idRotation *)0)->angle ) },
	{ "idMat3", "axis", (int)(size_t)(&((idRotation *)0)->axis), sizeof( ((idRotation *)0)->axis ) },
	{ "bool", "axisValid", (int)(size_t)(&((idRotation *)0)->axisValid), sizeof( ((idRotation *)0)->axisValid ) },
	{ NULL, 0 }
};

static classVariableInfo_t idPlane_typeInfo[] = {
	{ "float", "a", (int)(size_t)(&((idPlane *)0)->a), sizeof( ((idPlane *)0)->a ) },
	{ "float", "b", (int)(size_t)(&((idPlane *)0)->b), sizeof( ((idPlane *)0)->b ) },
	{ "float", "c", (int)(size_t)(&((idPlane *)0)->c), sizeof( ((idPlane *)0)->c ) },
	{ "float", "d", (int)(size_t)(&((idPlane *)0)->d), sizeof( ((idPlane *)0)->d ) },
	{ NULL, 0 }
};

static classVariableInfo_t idSphere_typeInfo[] = {
	{ "idVec3", "origin", (int)(size_t)(&((idSphere *)0)->origin), sizeof( ((idSphere *)0)->origin ) },
	{ "float", "radius", (int)(size_t)(&((idSphere *)0)->radius), sizeof( ((idSphere *)0)->radius ) },
	{ NULL, 0 }
};

static classVariableInfo_t idBounds_typeInfo[] = {
	{ "idVec3[2]", "b", (int)(size_t)(&((idBounds *)0)->b), sizeof( ((idBounds *)0)->b ) },
	{ NULL, 0 }
};

static classVariableInfo_t decalInfo_t_typeInfo[] = {
	{ "int", "stayTime", (int)(size_t)(&((decalInfo_t *)0)->stayTime), sizeof( ((decalInfo_t *)0)->stayTime ) },
	{ "int", "fadeTime", (int)(size_t)(&((decalInfo_t *)0)->fadeTime), sizeof( ((decalInfo_t *)0)->fadeTime ) },
	{ "float[4]", "start", (int)(size_t)(&((decalInfo_t *)0)->start), sizeof( ((decalInfo_t *)0)->start ) },
	{ "float[4]", "end", (int)(size_t)(&((decalInfo_t *)0)->end), sizeof( ((decalInfo_t *)0)->end ) },
	{ NULL, 0 }
};

static classVariableInfo_t expOp_t_typeInfo[] = {
	{ "expOpType_t", "opType", (int)(size_t)(&((expOp_t *)0)->opType), sizeof( ((expOp_t *)0)->opType ) },
	{ "int", "a", (int)(size_t)(&((expOp_t *)0)->a), sizeof( ((expOp_t *)0)->a ) },
	{ "int", "b", (int)(size_t)(&((expOp_t *)0)->b), sizeof( ((expOp_t *)0)->b ) },
	{ "int", "c", (int)(size_t)(&((expOp_t *)0)->c), sizeof( ((expOp_t *)0)->c ) },
	{ NULL, 0 }
};

static classVariableInfo_t colorStage_t_typeInfo[] = {
	{ "int[4]", "registers", (int)(size_t)(&((colorStage_t *)0)->registers), sizeof( ((colorStage_t *)0)->registers ) },
	{ NULL, 0 }
};

static classVariableInfo_t textureStage_t_typeInfo[] = {
	{ "idCinematic *", "cinematic", (int)(size_t)(&((textureStage_t *)0)->cinematic), sizeof( ((textureStage_t *)0)->cinematic ) },
	{ "idImage *", "image", (int)(size_t)(&((textureStage_t *)0)->image), sizeof( ((textureStage_t *)0)->image ) },
	{ "texgen_t", "texgen", (int)(size_t)(&((textureStage_t *)0)->texgen), sizeof( ((textureStage_t *)0)->texgen ) },
	{ "bool", "hasMatrix", (int)(size_t)(&((textureStage_t *)0)->hasMatrix), sizeof( ((textureStage_t *)0)->hasMatrix ) },
	{ "int[6]", "matrix", (int)(size_t)(&((textureStage_t *)0)->matrix), sizeof( ((textureStage_t *)0)->matrix ) },
	{ "dynamicidImage_t", "dynamic", (int)(size_t)(&((textureStage_t *)0)->dynamic), sizeof( ((textureStage_t *)0)->dynamic ) },
	{ "int", "width", (int)(size_t)(&((textureStage_t *)0)->width), sizeof( ((textureStage_t *)0)->width ) },
	{ "int", "height", (int)(size_t)(&((textureStage_t *)0)->height), sizeof( ((textureStage_t *)0)->height ) },
	{ "int", "dynamicFrameCount", (int)(size_t)(&((textureStage_t *)0)->dynamicFrameCount), sizeof( ((textureStage_t *)0)->dynamicFrameCount ) },
	{ NULL, 0 }
};

static classVariableInfo_t newShaderStage_t_typeInfo[] = {
	{ "int", "vertexProgram", (int)(size_t)(&((newShaderStage_t *)0)->vertexProgram), sizeof( ((newShaderStage_t *)0)->vertexProgram ) },
	{ "int", "numVertexParms", (int)(size_t)(&((newShaderStage_t *)0)->numVertexParms), sizeof( ((newShaderStage_t *)0)->numVertexParms ) },
	{ "int[16]", "vertexParms", (int)(size_t)(&((newShaderStage_t *)0)->vertexParms), sizeof( ((newShaderStage_t *)0)->vertexParms ) },
	{ "int", "fragmentProgram", (int)(size_t)(&((newShaderStage_t *)0)->fragmentProgram), sizeof( ((newShaderStage_t *)0)->fragmentProgram ) },
	{ "int", "numFragmentProgramImages", (int)(size_t)(&((newShaderStage_t *)0)->numFragmentProgramImages), sizeof( ((newShaderStage_t *)0)->numFragmentProgramImages ) },
	{ "idImage *[8]", "fragmentProgramImages", (int)(size_t)(&((newShaderStage_t *)0)->fragmentProgramImages), sizeof( ((newShaderStage_t *)0)->fragmentProgramImages ) },
	{ "idMegaTexture *", "megaTexture", (int)(size_t)(&((newShaderStage_t *)0)->megaTexture), sizeof( ((newShaderStage_t *)0)->megaTexture ) },
	{ NULL, 0 }
};

static classVariableInfo_t shaderStage_t_typeInfo[] = {
	{ "int", "conditionRegister", (int)(size_t)(&((shaderStage_t *)0)->conditionRegister), sizeof( ((shaderStage_t *)0)->conditionRegister ) },
	{ "stageLighting_t", "lighting", (int)(size_t)(&((shaderStage_t *)0)->lighting), sizeof( ((shaderStage_t *)0)->lighting ) },
	{ "int", "drawStateBits", (int)(size_t)(&((shaderStage_t *)0)->drawStateBits), sizeof( ((shaderStage_t *)0)->drawStateBits ) },
	{ "colorStage_t", "color", (int)(size_t)(&((shaderStage_t *)0)->color), sizeof( ((shaderStage_t *)0)->color ) },
	{ "bool", "hasAlphaTest", (int)(size_t)(&((shaderStage_t *)0)->hasAlphaTest), sizeof( ((shaderStage_t *)0)->hasAlphaTest ) },
	{ "int", "alphaTestRegister", (int)(size_t)(&((shaderStage_t *)0)->alphaTestRegister), sizeof( ((shaderStage_t *)0)->alphaTestRegister ) },
	{ "textureStage_t", "texture", (int)(size_t)(&((shaderStage_t *)0)->texture), sizeof( ((shaderStage_t *)0)->texture ) },
	{ "stageVertexColor_t", "vertexColor", (int)(size_t)(&((shaderStage_t *)0)->vertexColor), sizeof( ((shaderStage_t *)0)->vertexColor ) },
	{ "bool", "ignoreAlphaTest", (int)(size_t)(&((shaderStage_t *)0)->ignoreAlphaTest), sizeof( ((shaderStage_t *)0)->ignoreAlphaTest ) },
	{ "float", "privatePolygonOffset", (int)(size_t)(&((shaderStage_t *)0)->privatePolygonOffset), sizeof( ((shaderStage_t *)0)->privatePolygonOffset ) },
	{ "newShaderStage_t *", "newStage", (int)(size_t)(&((shaderStage_t *)0)->newStage), sizeof( ((shaderStage_t *)0)->newStage ) },
	{ NULL, 0 }
};

static classVariableInfo_t idMaterial_typeInfo[] = {
	{ "idStr", "desc", (int)(size_t)(&((idMaterial *)0)->desc), sizeof( ((idMaterial *)0)->desc ) },
	{ "idStr", "renderBump", (int)(size_t)(&((idMaterial *)0)->renderBump), sizeof( ((idMaterial *)0)->renderBump ) },
	{ "idImage *", "lightFalloffImage", (int)(size_t)(&((idMaterial *)0)->lightFalloffImage), sizeof( ((idMaterial *)0)->lightFalloffImage ) },
	{ "int", "entityGui", (int)(size_t)(&((idMaterial *)0)->entityGui), sizeof( ((idMaterial *)0)->entityGui ) },
	{ "idUserInterface *", "gui", (int)(size_t)(&((idMaterial *)0)->gui), sizeof( ((idMaterial *)0)->gui ) },
	{ "bool", "noFog", (int)(size_t)(&((idMaterial *)0)->noFog), sizeof( ((idMaterial *)0)->noFog ) },
	{ "int", "spectrum", (int)(size_t)(&((idMaterial *)0)->spectrum), sizeof( ((idMaterial *)0)->spectrum ) },
	{ "float", "polygonOffset", (int)(size_t)(&((idMaterial *)0)->polygonOffset), sizeof( ((idMaterial *)0)->polygonOffset ) },
	{ "int", "contentFlags", (int)(size_t)(&((idMaterial *)0)->contentFlags), sizeof( ((idMaterial *)0)->contentFlags ) },
	{ "int", "surfaceFlags", (int)(size_t)(&((idMaterial *)0)->surfaceFlags), sizeof( ((idMaterial *)0)->surfaceFlags ) },
	{ "int", "materialFlags", (int)(size_t)(&((idMaterial *)0)->materialFlags), sizeof( ((idMaterial *)0)->materialFlags ) },
	{ "decalInfo_t", "decalInfo", (int)(size_t)(&((idMaterial *)0)->decalInfo), sizeof( ((idMaterial *)0)->decalInfo ) },
	{ "float", "sort", (int)(size_t)(&((idMaterial *)0)->sort), sizeof( ((idMaterial *)0)->sort ) },
	{ "deform_t", "deform", (int)(size_t)(&((idMaterial *)0)->deform), sizeof( ((idMaterial *)0)->deform ) },
	{ "int[4]", "deformRegisters", (int)(size_t)(&((idMaterial *)0)->deformRegisters), sizeof( ((idMaterial *)0)->deformRegisters ) },
	{ "const idDecl *", "deformDecl", (int)(size_t)(&((idMaterial *)0)->deformDecl), sizeof( ((idMaterial *)0)->deformDecl ) },
	{ "int[4]", "texGenRegisters", (int)(size_t)(&((idMaterial *)0)->texGenRegisters), sizeof( ((idMaterial *)0)->texGenRegisters ) },
	{ "materialCoverage_t", "coverage", (int)(size_t)(&((idMaterial *)0)->coverage), sizeof( ((idMaterial *)0)->coverage ) },
	{ "cullType_t", "cullType", (int)(size_t)(&((idMaterial *)0)->cullType), sizeof( ((idMaterial *)0)->cullType ) },
	{ "bool", "shouldCreateBackSides", (int)(size_t)(&((idMaterial *)0)->shouldCreateBackSides), sizeof( ((idMaterial *)0)->shouldCreateBackSides ) },
	{ "bool", "fogLight", (int)(size_t)(&((idMaterial *)0)->fogLight), sizeof( ((idMaterial *)0)->fogLight ) },
	{ "bool", "blendLight", (int)(size_t)(&((idMaterial *)0)->blendLight), sizeof( ((idMaterial *)0)->blendLight ) },
	{ "bool", "ambientLight", (int)(size_t)(&((idMaterial *)0)->ambientLight), sizeof( ((idMaterial *)0)->ambientLight ) },
	{ "bool", "unsmoothedTangents", (int)(size_t)(&((idMaterial *)0)->unsmoothedTangents), sizeof( ((idMaterial *)0)->unsmoothedTangents ) },
	{ "bool", "hasSubview", (int)(size_t)(&((idMaterial *)0)->hasSubview), sizeof( ((idMaterial *)0)->hasSubview ) },
	{ "bool", "allowOverlays", (int)(size_t)(&((idMaterial *)0)->allowOverlays), sizeof( ((idMaterial *)0)->allowOverlays ) },
	{ "int", "numOps", (int)(size_t)(&((idMaterial *)0)->numOps), sizeof( ((idMaterial *)0)->numOps ) },
	{ "expOp_t *", "ops", (int)(size_t)(&((idMaterial *)0)->ops), sizeof( ((idMaterial *)0)->ops ) },
	{ "int", "numRegisters", (int)(size_t)(&((idMaterial *)0)->numRegisters), sizeof( ((idMaterial *)0)->numRegisters ) },
	{ "float *", "expressionRegisters", (int)(size_t)(&((idMaterial *)0)->expressionRegisters), sizeof( ((idMaterial *)0)->expressionRegisters ) },
	{ "float *", "constantRegisters", (int)(size_t)(&((idMaterial *)0)->constantRegisters), sizeof( ((idMaterial *)0)->constantRegisters ) },
	{ "int", "numStages", (int)(size_t)(&((idMaterial *)0)->numStages), sizeof( ((idMaterial *)0)->numStages ) },
	{ "int", "numAmbientStages", (int)(size_t)(&((idMaterial *)0)->numAmbientStages), sizeof( ((idMaterial *)0)->numAmbientStages ) },
	{ "shaderStage_t *", "stages", (int)(size_t)(&((idMaterial *)0)->stages), sizeof( ((idMaterial *)0)->stages ) },
	{ "mtrParsingData_s *", "pd", (int)(size_t)(&((idMaterial *)0)->pd), sizeof( ((idMaterial *)0)->pd ) },
	{ "float", "surfaceArea", (int)(size_t)(&((idMaterial *)0)->surfaceArea), sizeof( ((idMaterial *)0)->surfaceArea ) },
	{ "idStr", "editorImageName", (int)(size_t)(&((idMaterial *)0)->editorImageName), sizeof( ((idMaterial *)0)->editorImageName ) },
	{ "idImage *", "editorImage", (int)(size_t)(&((idMaterial *)0)->editorImage), sizeof( ((idMaterial *)0)->editorImage ) },
	{ "float", "editorAlpha", (int)(size_t)(&((idMaterial *)0)->editorAlpha), sizeof( ((idMaterial *)0)->editorAlpha ) },
	{ "bool", "suppressInSubview", (int)(size_t)(&((idMaterial *)0)->suppressInSubview), sizeof( ((idMaterial *)0)->suppressInSubview ) },
	{ "bool", "portalSky", (int)(size_t)(&((idMaterial *)0)->portalSky), sizeof( ((idMaterial *)0)->portalSky ) },
	{ "int", "refCount", (int)(size_t)(&((idMaterial *)0)->refCount), sizeof( ((idMaterial *)0)->refCount ) },
	{ NULL, 0 }
};

static classVariableInfo_t silEdge_t_typeInfo[] = {
	{ "glIndex_t", "p1", (int)(size_t)(&((silEdge_t *)0)->p1), sizeof( ((silEdge_t *)0)->p1 ) },
	{ "glIndex_t", "p2", (int)(size_t)(&((silEdge_t *)0)->p2), sizeof( ((silEdge_t *)0)->p2 ) },
	{ "glIndex_t", "v1", (int)(size_t)(&((silEdge_t *)0)->v1), sizeof( ((silEdge_t *)0)->v1 ) },
	{ "glIndex_t", "v2", (int)(size_t)(&((silEdge_t *)0)->v2), sizeof( ((silEdge_t *)0)->v2 ) },
	{ NULL, 0 }
};

static classVariableInfo_t dominantTri_t_typeInfo[] = {
	{ "glIndex_t", "v2", (int)(size_t)(&((dominantTri_t *)0)->v2), sizeof( ((dominantTri_t *)0)->v2 ) },
	{ "glIndex_t", "v3", (int)(size_t)(&((dominantTri_t *)0)->v3), sizeof( ((dominantTri_t *)0)->v3 ) },
	{ "float[3]", "normalizationScale", (int)(size_t)(&((dominantTri_t *)0)->normalizationScale), sizeof( ((dominantTri_t *)0)->normalizationScale ) },
	{ NULL, 0 }
};

static classVariableInfo_t lightingCache_t_typeInfo[] = {
	{ "idVec3", "localLightVector", (int)(size_t)(&((lightingCache_t *)0)->localLightVector), sizeof( ((lightingCache_t *)0)->localLightVector ) },
	{ NULL, 0 }
};

static classVariableInfo_t shadowCache_t_typeInfo[] = {
	{ "idVec4", "xyz", (int)(size_t)(&((shadowCache_t *)0)->xyz), sizeof( ((shadowCache_t *)0)->xyz ) },
	{ NULL, 0 }
};

static classVariableInfo_t srfTriangles_t_typeInfo[] = {
	{ "idBounds", "bounds", (int)(size_t)(&((srfTriangles_t *)0)->bounds), sizeof( ((srfTriangles_t *)0)->bounds ) },
	{ "int", "ambientViewCount", (int)(size_t)(&((srfTriangles_t *)0)->ambientViewCount), sizeof( ((srfTriangles_t *)0)->ambientViewCount ) },
	{ "bool", "generateNormals", (int)(size_t)(&((srfTriangles_t *)0)->generateNormals), sizeof( ((srfTriangles_t *)0)->generateNormals ) },
	{ "bool", "tangentsCalculated", (int)(size_t)(&((srfTriangles_t *)0)->tangentsCalculated), sizeof( ((srfTriangles_t *)0)->tangentsCalculated ) },
	{ "bool", "facePlanesCalculated", (int)(size_t)(&((srfTriangles_t *)0)->facePlanesCalculated), sizeof( ((srfTriangles_t *)0)->facePlanesCalculated ) },
	{ "bool", "perfectHull", (int)(size_t)(&((srfTriangles_t *)0)->perfectHull), sizeof( ((srfTriangles_t *)0)->perfectHull ) },
	{ "bool", "deformedSurface", (int)(size_t)(&((srfTriangles_t *)0)->deformedSurface), sizeof( ((srfTriangles_t *)0)->deformedSurface ) },
	{ "int", "numVerts", (int)(size_t)(&((srfTriangles_t *)0)->numVerts), sizeof( ((srfTriangles_t *)0)->numVerts ) },
	{ "idDrawVert *", "verts", (int)(size_t)(&((srfTriangles_t *)0)->verts), sizeof( ((srfTriangles_t *)0)->verts ) },
	{ "int", "numIndexes", (int)(size_t)(&((srfTriangles_t *)0)->numIndexes), sizeof( ((srfTriangles_t *)0)->numIndexes ) },
	{ "glIndex_t *", "indexes", (int)(size_t)(&((srfTriangles_t *)0)->indexes), sizeof( ((srfTriangles_t *)0)->indexes ) },
	{ "glIndex_t *", "silIndexes", (int)(size_t)(&((srfTriangles_t *)0)->silIndexes), sizeof( ((srfTriangles_t *)0)->silIndexes ) },
	{ "int", "numMirroredVerts", (int)(size_t)(&((srfTriangles_t *)0)->numMirroredVerts), sizeof( ((srfTriangles_t *)0)->numMirroredVerts ) },
	{ "int *", "mirroredVerts", (int)(size_t)(&((srfTriangles_t *)0)->mirroredVerts), sizeof( ((srfTriangles_t *)0)->mirroredVerts ) },
	{ "int", "numDupVerts", (int)(size_t)(&((srfTriangles_t *)0)->numDupVerts), sizeof( ((srfTriangles_t *)0)->numDupVerts ) },
	{ "int *", "dupVerts", (int)(size_t)(&((srfTriangles_t *)0)->dupVerts), sizeof( ((srfTriangles_t *)0)->dupVerts ) },
	{ "int", "numSilEdges", (int)(size_t)(&((srfTriangles_t *)0)->numSilEdges), sizeof( ((srfTriangles_t *)0)->numSilEdges ) },
	{ "silEdge_t *", "silEdges", (int)(size_t)(&((srfTriangles_t *)0)->silEdges), sizeof( ((srfTriangles_t *)0)->silEdges ) },
	{ "idPlane *", "facePlanes", (int)(size_t)(&((srfTriangles_t *)0)->facePlanes), sizeof( ((srfTriangles_t *)0)->facePlanes ) },
	{ "dominantTri_t *", "dominantTris", (int)(size_t)(&((srfTriangles_t *)0)->dominantTris), sizeof( ((srfTriangles_t *)0)->dominantTris ) },
	{ "int", "numShadowIndexesNoFrontCaps", (int)(size_t)(&((srfTriangles_t *)0)->numShadowIndexesNoFrontCaps), sizeof( ((srfTriangles_t *)0)->numShadowIndexesNoFrontCaps ) },
	{ "int", "numShadowIndexesNoCaps", (int)(size_t)(&((srfTriangles_t *)0)->numShadowIndexesNoCaps), sizeof( ((srfTriangles_t *)0)->numShadowIndexesNoCaps ) },
	{ "int", "shadowCapPlaneBits", (int)(size_t)(&((srfTriangles_t *)0)->shadowCapPlaneBits), sizeof( ((srfTriangles_t *)0)->shadowCapPlaneBits ) },
	{ "shadowCache_t *", "shadowVertexes", (int)(size_t)(&((srfTriangles_t *)0)->shadowVertexes), sizeof( ((srfTriangles_t *)0)->shadowVertexes ) },
	{ "srfTriangles_s *", "ambientSurface", (int)(size_t)(&((srfTriangles_t *)0)->ambientSurface), sizeof( ((srfTriangles_t *)0)->ambientSurface ) },
	{ "srfTriangles_s *", "nextDeferredFree", (int)(size_t)(&((srfTriangles_t *)0)->nextDeferredFree), sizeof( ((srfTriangles_t *)0)->nextDeferredFree ) },
	{ "vertCache_s *", "indexCache", (int)(size_t)(&((srfTriangles_t *)0)->indexCache), sizeof( ((srfTriangles_t *)0)->indexCache ) },
	{ "vertCache_s *", "ambientCache", (int)(size_t)(&((srfTriangles_t *)0)->ambientCache), sizeof( ((srfTriangles_t *)0)->ambientCache ) },
	{ "vertCache_s *", "lightingCache", (int)(size_t)(&((srfTriangles_t *)0)->lightingCache), sizeof( ((srfTriangles_t *)0)->lightingCache ) },
	{ "vertCache_s *", "shadowCache", (int)(size_t)(&((srfTriangles_t *)0)->shadowCache), sizeof( ((srfTriangles_t *)0)->shadowCache ) },
	{ NULL, 0 }
};

static classVariableInfo_t modelSurface_t_typeInfo[] = {
	{ "int", "id", (int)(size_t)(&((modelSurface_t *)0)->id), sizeof( ((modelSurface_t *)0)->id ) },
	{ "const idMaterial *", "shader", (int)(size_t)(&((modelSurface_t *)0)->shader), sizeof( ((modelSurface_t *)0)->shader ) },
	{ "srfTriangles_t *", "geometry", (int)(size_t)(&((modelSurface_t *)0)->geometry), sizeof( ((modelSurface_t *)0)->geometry ) },
	{ NULL, 0 }
};

static classVariableInfo_t idMD5Joint_typeInfo[] = {
	{ "idStr", "name", (int)(size_t)(&((idMD5Joint *)0)->name), sizeof( ((idMD5Joint *)0)->name ) },
	{ "const idMD5Joint *", "parent", (int)(size_t)(&((idMD5Joint *)0)->parent), sizeof( ((idMD5Joint *)0)->parent ) },
	{ NULL, 0 }
};

static classVariableInfo_t idRenderModel_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t glconfig_t_typeInfo[] = {
	{ "const char *", "renderer_string", (int)(size_t)(&((glconfig_t *)0)->renderer_string), sizeof( ((glconfig_t *)0)->renderer_string ) },
	{ "const char *", "vendor_string", (int)(size_t)(&((glconfig_t *)0)->vendor_string), sizeof( ((glconfig_t *)0)->vendor_string ) },
	{ "const char *", "version_string", (int)(size_t)(&((glconfig_t *)0)->version_string), sizeof( ((glconfig_t *)0)->version_string ) },
	{ "const char *", "extensions_string", (int)(size_t)(&((glconfig_t *)0)->extensions_string), sizeof( ((glconfig_t *)0)->extensions_string ) },
	{ "float", "glVersion", (int)(size_t)(&((glconfig_t *)0)->glVersion), sizeof( ((glconfig_t *)0)->glVersion ) },
	{ "int", "maxTextureSize", (int)(size_t)(&((glconfig_t *)0)->maxTextureSize), sizeof( ((glconfig_t *)0)->maxTextureSize ) },
	{ "int", "maxTextureUnits", (int)(size_t)(&((glconfig_t *)0)->maxTextureUnits), sizeof( ((glconfig_t *)0)->maxTextureUnits ) },
	{ "int", "maxTextureCoords", (int)(size_t)(&((glconfig_t *)0)->maxTextureCoords), sizeof( ((glconfig_t *)0)->maxTextureCoords ) },
	{ "int", "maxTextureImageUnits", (int)(size_t)(&((glconfig_t *)0)->maxTextureImageUnits), sizeof( ((glconfig_t *)0)->maxTextureImageUnits ) },
	{ "float", "maxTextureAnisotropy", (int)(size_t)(&((glconfig_t *)0)->maxTextureAnisotropy), sizeof( ((glconfig_t *)0)->maxTextureAnisotropy ) },
	{ "int", "colorBits", (int)(size_t)(&((glconfig_t *)0)->colorBits), sizeof( ((glconfig_t *)0)->colorBits ) },
	{ "int", "alphabits", (int)(size_t)(&((glconfig_t *)0)->alphabits), sizeof( ((glconfig_t *)0)->alphabits ) },
	{ "int", "depthBits", (int)(size_t)(&((glconfig_t *)0)->depthBits), sizeof( ((glconfig_t *)0)->depthBits ) },
	{ "int", "stencilBits", (int)(size_t)(&((glconfig_t *)0)->stencilBits), sizeof( ((glconfig_t *)0)->stencilBits ) },
	{ "bool", "multitextureAvailable", (int)(size_t)(&((glconfig_t *)0)->multitextureAvailable), sizeof( ((glconfig_t *)0)->multitextureAvailable ) },
	{ "bool", "textureCompressionAvailable", (int)(size_t)(&((glconfig_t *)0)->textureCompressionAvailable), sizeof( ((glconfig_t *)0)->textureCompressionAvailable ) },
	{ "bool", "bptcTextureCompressionAvailable", (int)(size_t)(&((glconfig_t *)0)->bptcTextureCompressionAvailable), sizeof( ((glconfig_t *)0)->bptcTextureCompressionAvailable ) },
	{ "bool", "anisotropicAvailable", (int)(size_t)(&((glconfig_t *)0)->anisotropicAvailable), sizeof( ((glconfig_t *)0)->anisotropicAvailable ) },
	{ "bool", "textureLODBiasAvailable", (int)(size_t)(&((glconfig_t *)0)->textureLODBiasAvailable), sizeof( ((glconfig_t *)0)->textureLODBiasAvailable ) },
	{ "bool", "textureEnvAddAvailable", (int)(size_t)(&((glconfig_t *)0)->textureEnvAddAvailable), sizeof( ((glconfig_t *)0)->textureEnvAddAvailable ) },
	{ "bool", "textureEnvCombineAvailable", (int)(size_t)(&((glconfig_t *)0)->textureEnvCombineAvailable), sizeof( ((glconfig_t *)0)->textureEnvCombineAvailable ) },
	{ "bool", "registerCombinersAvailable", (int)(size_t)(&((glconfig_t *)0)->registerCombinersAvailable), sizeof( ((glconfig_t *)0)->registerCombinersAvailable ) },
	{ "bool", "cubeMapAvailable", (int)(size_t)(&((glconfig_t *)0)->cubeMapAvailable), sizeof( ((glconfig_t *)0)->cubeMapAvailable ) },
	{ "bool", "envDot3Available", (int)(size_t)(&((glconfig_t *)0)->envDot3Available), sizeof( ((glconfig_t *)0)->envDot3Available ) },
	{ "bool", "texture3DAvailable", (int)(size_t)(&((glconfig_t *)0)->texture3DAvailable), sizeof( ((glconfig_t *)0)->texture3DAvailable ) },
	{ "bool", "sharedTexturePaletteAvailable", (int)(size_t)(&((glconfig_t *)0)->sharedTexturePaletteAvailable), sizeof( ((glconfig_t *)0)->sharedTexturePaletteAvailable ) },
	{ "bool", "ARBVertexBufferObjectAvailable", (int)(size_t)(&((glconfig_t *)0)->ARBVertexBufferObjectAvailable), sizeof( ((glconfig_t *)0)->ARBVertexBufferObjectAvailable ) },
	{ "bool", "ARBVertexProgramAvailable", (int)(size_t)(&((glconfig_t *)0)->ARBVertexProgramAvailable), sizeof( ((glconfig_t *)0)->ARBVertexProgramAvailable ) },
	{ "bool", "ARBFragmentProgramAvailable", (int)(size_t)(&((glconfig_t *)0)->ARBFragmentProgramAvailable), sizeof( ((glconfig_t *)0)->ARBFragmentProgramAvailable ) },
	{ "bool", "twoSidedStencilAvailable", (int)(size_t)(&((glconfig_t *)0)->twoSidedStencilAvailable), sizeof( ((glconfig_t *)0)->twoSidedStencilAvailable ) },
	{ "bool", "textureNonPowerOfTwoAvailable", (int)(size_t)(&((glconfig_t *)0)->textureNonPowerOfTwoAvailable), sizeof( ((glconfig_t *)0)->textureNonPowerOfTwoAvailable ) },
	{ "bool", "depthBoundsTestAvailable", (int)(size_t)(&((glconfig_t *)0)->depthBoundsTestAvailable), sizeof( ((glconfig_t *)0)->depthBoundsTestAvailable ) },
	{ "bool", "glDebugOutputAvailable", (int)(size_t)(&((glconfig_t *)0)->glDebugOutputAvailable), sizeof( ((glconfig_t *)0)->glDebugOutputAvailable ) },
	{ "int", "vidWidth", (int)(size_t)(&((glconfig_t *)0)->vidWidth), sizeof( ((glconfig_t *)0)->vidWidth ) },
	{ "int", "vidHeight", (int)(size_t)(&((glconfig_t *)0)->vidHeight), sizeof( ((glconfig_t *)0)->vidHeight ) },
	{ "int", "displayFrequency", (int)(size_t)(&((glconfig_t *)0)->displayFrequency), sizeof( ((glconfig_t *)0)->displayFrequency ) },
	{ "bool", "isFullscreen", (int)(size_t)(&((glconfig_t *)0)->isFullscreen), sizeof( ((glconfig_t *)0)->isFullscreen ) },
	{ "bool", "allowARB2Path", (int)(size_t)(&((glconfig_t *)0)->allowARB2Path), sizeof( ((glconfig_t *)0)->allowARB2Path ) },
	{ "bool", "isInitialized", (int)(size_t)(&((glconfig_t *)0)->isInitialized), sizeof( ((glconfig_t *)0)->isInitialized ) },
	{ "bool", "shouldFillWindowAlpha", (int)(size_t)(&((glconfig_t *)0)->shouldFillWindowAlpha), sizeof( ((glconfig_t *)0)->shouldFillWindowAlpha ) },
	{ "bool", "isWayland", (int)(size_t)(&((glconfig_t *)0)->isWayland), sizeof( ((glconfig_t *)0)->isWayland ) },
	{ "bool", "haveDebugContext", (int)(size_t)(&((glconfig_t *)0)->haveDebugContext), sizeof( ((glconfig_t *)0)->haveDebugContext ) },
	{ "float", "winWidth", (int)(size_t)(&((glconfig_t *)0)->winWidth), sizeof( ((glconfig_t *)0)->winWidth ) },
	{ "float", "winHeight", (int)(size_t)(&((glconfig_t *)0)->winHeight), sizeof( ((glconfig_t *)0)->winHeight ) },
	{ NULL, 0 }
};

static classVariableInfo_t glyphInfo_t_typeInfo[] = {
	{ "int", "height", (int)(size_t)(&((glyphInfo_t *)0)->height), sizeof( ((glyphInfo_t *)0)->height ) },
	{ "int", "top", (int)(size_t)(&((glyphInfo_t *)0)->top), sizeof( ((glyphInfo_t *)0)->top ) },
	{ "int", "bottom", (int)(size_t)(&((glyphInfo_t *)0)->bottom), sizeof( ((glyphInfo_t *)0)->bottom ) },
	{ "int", "pitch", (int)(size_t)(&((glyphInfo_t *)0)->pitch), sizeof( ((glyphInfo_t *)0)->pitch ) },
	{ "int", "xSkip", (int)(size_t)(&((glyphInfo_t *)0)->xSkip), sizeof( ((glyphInfo_t *)0)->xSkip ) },
	{ "int", "imageWidth", (int)(size_t)(&((glyphInfo_t *)0)->imageWidth), sizeof( ((glyphInfo_t *)0)->imageWidth ) },
	{ "int", "imageHeight", (int)(size_t)(&((glyphInfo_t *)0)->imageHeight), sizeof( ((glyphInfo_t *)0)->imageHeight ) },
	{ "float", "s", (int)(size_t)(&((glyphInfo_t *)0)->s), sizeof( ((glyphInfo_t *)0)->s ) },
	{ "float", "t", (int)(size_t)(&((glyphInfo_t *)0)->t), sizeof( ((glyphInfo_t *)0)->t ) },
	{ "float", "s2", (int)(size_t)(&((glyphInfo_t *)0)->s2), sizeof( ((glyphInfo_t *)0)->s2 ) },
	{ "float", "t2", (int)(size_t)(&((glyphInfo_t *)0)->t2), sizeof( ((glyphInfo_t *)0)->t2 ) },
	{ "const idMaterial *", "glyph", (int)(size_t)(&((glyphInfo_t *)0)->glyph), sizeof( ((glyphInfo_t *)0)->glyph ) },
	{ "char[32]", "shaderName", (int)(size_t)(&((glyphInfo_t *)0)->shaderName), sizeof( ((glyphInfo_t *)0)->shaderName ) },
	{ NULL, 0 }
};

static classVariableInfo_t fontInfo_t_typeInfo[] = {
	{ "glyphInfo_t[256]", "glyphs", (int)(size_t)(&((fontInfo_t *)0)->glyphs), sizeof( ((fontInfo_t *)0)->glyphs ) },
	{ "float", "glyphScale", (int)(size_t)(&((fontInfo_t *)0)->glyphScale), sizeof( ((fontInfo_t *)0)->glyphScale ) },
	{ "char[64]", "name", (int)(size_t)(&((fontInfo_t *)0)->name), sizeof( ((fontInfo_t *)0)->name ) },
	{ NULL, 0 }
};

static classVariableInfo_t fontInfoEx_t_typeInfo[] = {
	{ "fontInfo_t", "fontInfoSmall", (int)(size_t)(&((fontInfoEx_t *)0)->fontInfoSmall), sizeof( ((fontInfoEx_t *)0)->fontInfoSmall ) },
	{ "fontInfo_t", "fontInfoMedium", (int)(size_t)(&((fontInfoEx_t *)0)->fontInfoMedium), sizeof( ((fontInfoEx_t *)0)->fontInfoMedium ) },
	{ "fontInfo_t", "fontInfoLarge", (int)(size_t)(&((fontInfoEx_t *)0)->fontInfoLarge), sizeof( ((fontInfoEx_t *)0)->fontInfoLarge ) },
	{ "int", "maxHeight", (int)(size_t)(&((fontInfoEx_t *)0)->maxHeight), sizeof( ((fontInfoEx_t *)0)->maxHeight ) },
	{ "int", "maxWidth", (int)(size_t)(&((fontInfoEx_t *)0)->maxWidth), sizeof( ((fontInfoEx_t *)0)->maxWidth ) },
	{ "int", "maxHeightSmall", (int)(size_t)(&((fontInfoEx_t *)0)->maxHeightSmall), sizeof( ((fontInfoEx_t *)0)->maxHeightSmall ) },
	{ "int", "maxWidthSmall", (int)(size_t)(&((fontInfoEx_t *)0)->maxWidthSmall), sizeof( ((fontInfoEx_t *)0)->maxWidthSmall ) },
	{ "int", "maxHeightMedium", (int)(size_t)(&((fontInfoEx_t *)0)->maxHeightMedium), sizeof( ((fontInfoEx_t *)0)->maxHeightMedium ) },
	{ "int", "maxWidthMedium", (int)(size_t)(&((fontInfoEx_t *)0)->maxWidthMedium), sizeof( ((fontInfoEx_t *)0)->maxWidthMedium ) },
	{ "int", "maxHeightLarge", (int)(size_t)(&((fontInfoEx_t *)0)->maxHeightLarge), sizeof( ((fontInfoEx_t *)0)->maxHeightLarge ) },
	{ "int", "maxWidthLarge", (int)(size_t)(&((fontInfoEx_t *)0)->maxWidthLarge), sizeof( ((fontInfoEx_t *)0)->maxWidthLarge ) },
	{ "char[64]", "name", (int)(size_t)(&((fontInfoEx_t *)0)->name), sizeof( ((fontInfoEx_t *)0)->name ) },
	{ NULL, 0 }
};

static classVariableInfo_t idRenderSystem_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t idWinding_typeInfo[] = {
	{ "int", "numPoints", (int)(size_t)(&((idWinding *)0)->numPoints), sizeof( ((idWinding *)0)->numPoints ) },
	{ "idVec5 *", "p", (int)(size_t)(&((idWinding *)0)->p), sizeof( ((idWinding *)0)->p ) },
	{ "int", "allocedSize", (int)(size_t)(&((idWinding *)0)->allocedSize), sizeof( ((idWinding *)0)->allocedSize ) },
	{ NULL, 0 }
};

static classVariableInfo_t idFixedWinding_typeInfo[] = {
	{ "idVec5[64]", "data", (int)(size_t)(&((idFixedWinding *)0)->data), sizeof( ((idFixedWinding *)0)->data ) },
	{ NULL, 0 }
};

static classVariableInfo_t idBox_typeInfo[] = {
	{ "idVec3", "center", (int)(size_t)(&((idBox *)0)->center), sizeof( ((idBox *)0)->center ) },
	{ "idVec3", "extents", (int)(size_t)(&((idBox *)0)->extents), sizeof( ((idBox *)0)->extents ) },
	{ "idMat3", "axis", (int)(size_t)(&((idBox *)0)->axis), sizeof( ((idBox *)0)->axis ) },
	{ NULL, 0 }
};

static classVariableInfo_t idFrustum_typeInfo[] = {
	{ "idVec3", "origin", (int)(size_t)(&((idFrustum *)0)->origin), sizeof( ((idFrustum *)0)->origin ) },
	{ "idMat3", "axis", (int)(size_t)(&((idFrustum *)0)->axis), sizeof( ((idFrustum *)0)->axis ) },
	{ "float", "dNear", (int)(size_t)(&((idFrustum *)0)->dNear), sizeof( ((idFrustum *)0)->dNear ) },
	{ "float", "dFar", (int)(size_t)(&((idFrustum *)0)->dFar), sizeof( ((idFrustum *)0)->dFar ) },
	{ "float", "dLeft", (int)(size_t)(&((idFrustum *)0)->dLeft), sizeof( ((idFrustum *)0)->dLeft ) },
	{ "float", "dUp", (int)(size_t)(&((idFrustum *)0)->dUp), sizeof( ((idFrustum *)0)->dUp ) },
	{ "float", "invFar", (int)(size_t)(&((idFrustum *)0)->invFar), sizeof( ((idFrustum *)0)->invFar ) },
	{ NULL, 0 }
};

static classVariableInfo_t idDeclTable_typeInfo[] = {
	{ "bool", "clamp", (int)(size_t)(&((idDeclTable *)0)->clamp), sizeof( ((idDeclTable *)0)->clamp ) },
	{ "bool", "snap", (int)(size_t)(&((idDeclTable *)0)->snap), sizeof( ((idDeclTable *)0)->snap ) },
	{ "idList < float >", "values", (int)(size_t)(&((idDeclTable *)0)->values), sizeof( ((idDeclTable *)0)->values ) },
	{ NULL, 0 }
};

static classVariableInfo_t idParticleParm_typeInfo[] = {
	{ "const idDeclTable *", "table", (int)(size_t)(&((idParticleParm *)0)->table), sizeof( ((idParticleParm *)0)->table ) },
	{ "float", "from", (int)(size_t)(&((idParticleParm *)0)->from), sizeof( ((idParticleParm *)0)->from ) },
	{ "float", "to", (int)(size_t)(&((idParticleParm *)0)->to), sizeof( ((idParticleParm *)0)->to ) },
	{ NULL, 0 }
};

static classVariableInfo_t particleGen_t_typeInfo[] = {
	{ "const renderEntity_t *", "renderEnt", (int)(size_t)(&((particleGen_t *)0)->renderEnt), sizeof( ((particleGen_t *)0)->renderEnt ) },
	{ "const renderView_t *", "renderView", (int)(size_t)(&((particleGen_t *)0)->renderView), sizeof( ((particleGen_t *)0)->renderView ) },
	{ "int", "index", (int)(size_t)(&((particleGen_t *)0)->index), sizeof( ((particleGen_t *)0)->index ) },
	{ "float", "frac", (int)(size_t)(&((particleGen_t *)0)->frac), sizeof( ((particleGen_t *)0)->frac ) },
	{ "idRandom", "random", (int)(size_t)(&((particleGen_t *)0)->random), sizeof( ((particleGen_t *)0)->random ) },
	{ "idVec3", "origin", (int)(size_t)(&((particleGen_t *)0)->origin), sizeof( ((particleGen_t *)0)->origin ) },
	{ "idMat3", "axis", (int)(size_t)(&((particleGen_t *)0)->axis), sizeof( ((particleGen_t *)0)->axis ) },
	{ "float", "age", (int)(size_t)(&((particleGen_t *)0)->age), sizeof( ((particleGen_t *)0)->age ) },
	{ "idRandom", "originalRandom", (int)(size_t)(&((particleGen_t *)0)->originalRandom), sizeof( ((particleGen_t *)0)->originalRandom ) },
	{ "float", "animationFrameFrac", (int)(size_t)(&((particleGen_t *)0)->animationFrameFrac), sizeof( ((particleGen_t *)0)->animationFrameFrac ) },
	{ NULL, 0 }
};

static classVariableInfo_t idParticleStage_typeInfo[] = {
	{ "const idMaterial *", "material", (int)(size_t)(&((idParticleStage *)0)->material), sizeof( ((idParticleStage *)0)->material ) },
	{ "int", "totalParticles", (int)(size_t)(&((idParticleStage *)0)->totalParticles), sizeof( ((idParticleStage *)0)->totalParticles ) },
	{ "float", "cycles", (int)(size_t)(&((idParticleStage *)0)->cycles), sizeof( ((idParticleStage *)0)->cycles ) },
	{ "int", "cycleMsec", (int)(size_t)(&((idParticleStage *)0)->cycleMsec), sizeof( ((idParticleStage *)0)->cycleMsec ) },
	{ "float", "spawnBunching", (int)(size_t)(&((idParticleStage *)0)->spawnBunching), sizeof( ((idParticleStage *)0)->spawnBunching ) },
	{ "float", "particleLife", (int)(size_t)(&((idParticleStage *)0)->particleLife), sizeof( ((idParticleStage *)0)->particleLife ) },
	{ "float", "timeOffset", (int)(size_t)(&((idParticleStage *)0)->timeOffset), sizeof( ((idParticleStage *)0)->timeOffset ) },
	{ "float", "deadTime", (int)(size_t)(&((idParticleStage *)0)->deadTime), sizeof( ((idParticleStage *)0)->deadTime ) },
	{ "prtDistribution_t", "distributionType", (int)(size_t)(&((idParticleStage *)0)->distributionType), sizeof( ((idParticleStage *)0)->distributionType ) },
	{ "float[4]", "distributionParms", (int)(size_t)(&((idParticleStage *)0)->distributionParms), sizeof( ((idParticleStage *)0)->distributionParms ) },
	{ "prtDirection_t", "directionType", (int)(size_t)(&((idParticleStage *)0)->directionType), sizeof( ((idParticleStage *)0)->directionType ) },
	{ "float[4]", "directionParms", (int)(size_t)(&((idParticleStage *)0)->directionParms), sizeof( ((idParticleStage *)0)->directionParms ) },
	{ "idParticleParm", "speed", (int)(size_t)(&((idParticleStage *)0)->speed), sizeof( ((idParticleStage *)0)->speed ) },
	{ "float", "gravity", (int)(size_t)(&((idParticleStage *)0)->gravity), sizeof( ((idParticleStage *)0)->gravity ) },
	{ "bool", "worldGravity", (int)(size_t)(&((idParticleStage *)0)->worldGravity), sizeof( ((idParticleStage *)0)->worldGravity ) },
	{ "bool", "randomDistribution", (int)(size_t)(&((idParticleStage *)0)->randomDistribution), sizeof( ((idParticleStage *)0)->randomDistribution ) },
	{ "bool", "entityColor", (int)(size_t)(&((idParticleStage *)0)->entityColor), sizeof( ((idParticleStage *)0)->entityColor ) },
	{ "prtCustomPth_t", "customPathType", (int)(size_t)(&((idParticleStage *)0)->customPathType), sizeof( ((idParticleStage *)0)->customPathType ) },
	{ "float[8]", "customPathParms", (int)(size_t)(&((idParticleStage *)0)->customPathParms), sizeof( ((idParticleStage *)0)->customPathParms ) },
	{ "idVec3", "offset", (int)(size_t)(&((idParticleStage *)0)->offset), sizeof( ((idParticleStage *)0)->offset ) },
	{ "int", "animationFrames", (int)(size_t)(&((idParticleStage *)0)->animationFrames), sizeof( ((idParticleStage *)0)->animationFrames ) },
	{ "float", "animationRate", (int)(size_t)(&((idParticleStage *)0)->animationRate), sizeof( ((idParticleStage *)0)->animationRate ) },
	{ "float", "initialAngle", (int)(size_t)(&((idParticleStage *)0)->initialAngle), sizeof( ((idParticleStage *)0)->initialAngle ) },
	{ "idParticleParm", "rotationSpeed", (int)(size_t)(&((idParticleStage *)0)->rotationSpeed), sizeof( ((idParticleStage *)0)->rotationSpeed ) },
	{ "prtOrientation_t", "orientation", (int)(size_t)(&((idParticleStage *)0)->orientation), sizeof( ((idParticleStage *)0)->orientation ) },
	{ "float[4]", "orientationParms", (int)(size_t)(&((idParticleStage *)0)->orientationParms), sizeof( ((idParticleStage *)0)->orientationParms ) },
	{ "idParticleParm", "size", (int)(size_t)(&((idParticleStage *)0)->size), sizeof( ((idParticleStage *)0)->size ) },
	{ "idParticleParm", "aspect", (int)(size_t)(&((idParticleStage *)0)->aspect), sizeof( ((idParticleStage *)0)->aspect ) },
	{ "idVec4", "color", (int)(size_t)(&((idParticleStage *)0)->color), sizeof( ((idParticleStage *)0)->color ) },
	{ "idVec4", "fadeColor", (int)(size_t)(&((idParticleStage *)0)->fadeColor), sizeof( ((idParticleStage *)0)->fadeColor ) },
	{ "float", "fadeInFraction", (int)(size_t)(&((idParticleStage *)0)->fadeInFraction), sizeof( ((idParticleStage *)0)->fadeInFraction ) },
	{ "float", "fadeOutFraction", (int)(size_t)(&((idParticleStage *)0)->fadeOutFraction), sizeof( ((idParticleStage *)0)->fadeOutFraction ) },
	{ "float", "fadeIndexFraction", (int)(size_t)(&((idParticleStage *)0)->fadeIndexFraction), sizeof( ((idParticleStage *)0)->fadeIndexFraction ) },
	{ "bool", "hidden", (int)(size_t)(&((idParticleStage *)0)->hidden), sizeof( ((idParticleStage *)0)->hidden ) },
	{ "float", "boundsExpansion", (int)(size_t)(&((idParticleStage *)0)->boundsExpansion), sizeof( ((idParticleStage *)0)->boundsExpansion ) },
	{ "idBounds", "bounds", (int)(size_t)(&((idParticleStage *)0)->bounds), sizeof( ((idParticleStage *)0)->bounds ) },
	{ NULL, 0 }
};

static classVariableInfo_t idDeclParticle_typeInfo[] = {
	{ "idList < idParticleStage * >", "stages", (int)(size_t)(&((idDeclParticle *)0)->stages), sizeof( ((idDeclParticle *)0)->stages ) },
	{ "idBounds", "bounds", (int)(size_t)(&((idDeclParticle *)0)->bounds), sizeof( ((idDeclParticle *)0)->bounds ) },
	{ "float", "depthHack", (int)(size_t)(&((idDeclParticle *)0)->depthHack), sizeof( ((idDeclParticle *)0)->depthHack ) },
	{ NULL, 0 }
};

static classVariableInfo_t renderEntity_t_typeInfo[] = {
	{ "idRenderModel *", "hModel", (int)(size_t)(&((renderEntity_t *)0)->hModel), sizeof( ((renderEntity_t *)0)->hModel ) },
	{ "int", "entityNum", (int)(size_t)(&((renderEntity_t *)0)->entityNum), sizeof( ((renderEntity_t *)0)->entityNum ) },
	{ "int", "bodyId", (int)(size_t)(&((renderEntity_t *)0)->bodyId), sizeof( ((renderEntity_t *)0)->bodyId ) },
	{ "idBounds", "bounds", (int)(size_t)(&((renderEntity_t *)0)->bounds), sizeof( ((renderEntity_t *)0)->bounds ) },
	{ "deferredEntityCallback_t", "callback", (int)(size_t)(&((renderEntity_t *)0)->callback), sizeof( ((renderEntity_t *)0)->callback ) },
	{ "void *", "callbackData", (int)(size_t)(&((renderEntity_t *)0)->callbackData), sizeof( ((renderEntity_t *)0)->callbackData ) },
	{ "int", "suppressSurfaceInViewID", (int)(size_t)(&((renderEntity_t *)0)->suppressSurfaceInViewID), sizeof( ((renderEntity_t *)0)->suppressSurfaceInViewID ) },
	{ "int", "suppressShadowInViewID", (int)(size_t)(&((renderEntity_t *)0)->suppressShadowInViewID), sizeof( ((renderEntity_t *)0)->suppressShadowInViewID ) },
	{ "int", "suppressShadowInLightID", (int)(size_t)(&((renderEntity_t *)0)->suppressShadowInLightID), sizeof( ((renderEntity_t *)0)->suppressShadowInLightID ) },
	{ "int", "allowSurfaceInViewID", (int)(size_t)(&((renderEntity_t *)0)->allowSurfaceInViewID), sizeof( ((renderEntity_t *)0)->allowSurfaceInViewID ) },
	{ "idVec3", "origin", (int)(size_t)(&((renderEntity_t *)0)->origin), sizeof( ((renderEntity_t *)0)->origin ) },
	{ "idMat3", "axis", (int)(size_t)(&((renderEntity_t *)0)->axis), sizeof( ((renderEntity_t *)0)->axis ) },
	{ "const idMaterial *", "customShader", (int)(size_t)(&((renderEntity_t *)0)->customShader), sizeof( ((renderEntity_t *)0)->customShader ) },
	{ "const idMaterial *", "referenceShader", (int)(size_t)(&((renderEntity_t *)0)->referenceShader), sizeof( ((renderEntity_t *)0)->referenceShader ) },
	{ "const idDeclSkin *", "customSkin", (int)(size_t)(&((renderEntity_t *)0)->customSkin), sizeof( ((renderEntity_t *)0)->customSkin ) },
	{ "idSoundEmitter *", "referenceSound", (int)(size_t)(&((renderEntity_t *)0)->referenceSound), sizeof( ((renderEntity_t *)0)->referenceSound ) },
	{ "float[12]", "shaderParms", (int)(size_t)(&((renderEntity_t *)0)->shaderParms), sizeof( ((renderEntity_t *)0)->shaderParms ) },
	{ "idUserInterface *[3]", "gui", (int)(size_t)(&((renderEntity_t *)0)->gui), sizeof( ((renderEntity_t *)0)->gui ) },
	{ "renderView_s *", "remoteRenderView", (int)(size_t)(&((renderEntity_t *)0)->remoteRenderView), sizeof( ((renderEntity_t *)0)->remoteRenderView ) },
	{ "int", "numJoints", (int)(size_t)(&((renderEntity_t *)0)->numJoints), sizeof( ((renderEntity_t *)0)->numJoints ) },
	{ "idJointMat *", "joints", (int)(size_t)(&((renderEntity_t *)0)->joints), sizeof( ((renderEntity_t *)0)->joints ) },
	{ "float", "modelDepthHack", (int)(size_t)(&((renderEntity_t *)0)->modelDepthHack), sizeof( ((renderEntity_t *)0)->modelDepthHack ) },
	{ "bool", "noSelfShadow", (int)(size_t)(&((renderEntity_t *)0)->noSelfShadow), sizeof( ((renderEntity_t *)0)->noSelfShadow ) },
	{ "bool", "noShadow", (int)(size_t)(&((renderEntity_t *)0)->noShadow), sizeof( ((renderEntity_t *)0)->noShadow ) },
	{ "bool", "noDynamicInteractions", (int)(size_t)(&((renderEntity_t *)0)->noDynamicInteractions), sizeof( ((renderEntity_t *)0)->noDynamicInteractions ) },
	{ "bool", "weaponDepthHack", (int)(size_t)(&((renderEntity_t *)0)->weaponDepthHack), sizeof( ((renderEntity_t *)0)->weaponDepthHack ) },
	{ "int", "forceUpdate", (int)(size_t)(&((renderEntity_t *)0)->forceUpdate), sizeof( ((renderEntity_t *)0)->forceUpdate ) },
	{ "int", "timeGroup", (int)(size_t)(&((renderEntity_t *)0)->timeGroup), sizeof( ((renderEntity_t *)0)->timeGroup ) },
	{ "int", "xrayIndex", (int)(size_t)(&((renderEntity_t *)0)->xrayIndex), sizeof( ((renderEntity_t *)0)->xrayIndex ) },
	{ NULL, 0 }
};

static classVariableInfo_t renderLight_t_typeInfo[] = {
	{ "idMat3", "axis", (int)(size_t)(&((renderLight_t *)0)->axis), sizeof( ((renderLight_t *)0)->axis ) },
	{ "idVec3", "origin", (int)(size_t)(&((renderLight_t *)0)->origin), sizeof( ((renderLight_t *)0)->origin ) },
	{ "int", "suppressLightInViewID", (int)(size_t)(&((renderLight_t *)0)->suppressLightInViewID), sizeof( ((renderLight_t *)0)->suppressLightInViewID ) },
	{ "int", "allowLightInViewID", (int)(size_t)(&((renderLight_t *)0)->allowLightInViewID), sizeof( ((renderLight_t *)0)->allowLightInViewID ) },
	{ "bool", "noShadows", (int)(size_t)(&((renderLight_t *)0)->noShadows), sizeof( ((renderLight_t *)0)->noShadows ) },
	{ "bool", "noSpecular", (int)(size_t)(&((renderLight_t *)0)->noSpecular), sizeof( ((renderLight_t *)0)->noSpecular ) },
	{ "bool", "pointLight", (int)(size_t)(&((renderLight_t *)0)->pointLight), sizeof( ((renderLight_t *)0)->pointLight ) },
	{ "bool", "parallel", (int)(size_t)(&((renderLight_t *)0)->parallel), sizeof( ((renderLight_t *)0)->parallel ) },
	{ "idVec3", "lightRadius", (int)(size_t)(&((renderLight_t *)0)->lightRadius), sizeof( ((renderLight_t *)0)->lightRadius ) },
	{ "idVec3", "lightCenter", (int)(size_t)(&((renderLight_t *)0)->lightCenter), sizeof( ((renderLight_t *)0)->lightCenter ) },
	{ "idVec3", "target", (int)(size_t)(&((renderLight_t *)0)->target), sizeof( ((renderLight_t *)0)->target ) },
	{ "idVec3", "right", (int)(size_t)(&((renderLight_t *)0)->right), sizeof( ((renderLight_t *)0)->right ) },
	{ "idVec3", "up", (int)(size_t)(&((renderLight_t *)0)->up), sizeof( ((renderLight_t *)0)->up ) },
	{ "idVec3", "start", (int)(size_t)(&((renderLight_t *)0)->start), sizeof( ((renderLight_t *)0)->start ) },
	{ "idVec3", "end", (int)(size_t)(&((renderLight_t *)0)->end), sizeof( ((renderLight_t *)0)->end ) },
	{ "idRenderModel *", "prelightModel", (int)(size_t)(&((renderLight_t *)0)->prelightModel), sizeof( ((renderLight_t *)0)->prelightModel ) },
	{ "int", "lightId", (int)(size_t)(&((renderLight_t *)0)->lightId), sizeof( ((renderLight_t *)0)->lightId ) },
	{ "const idMaterial *", "shader", (int)(size_t)(&((renderLight_t *)0)->shader), sizeof( ((renderLight_t *)0)->shader ) },
	{ "float[12]", "shaderParms", (int)(size_t)(&((renderLight_t *)0)->shaderParms), sizeof( ((renderLight_t *)0)->shaderParms ) },
	{ "idSoundEmitter *", "referenceSound", (int)(size_t)(&((renderLight_t *)0)->referenceSound), sizeof( ((renderLight_t *)0)->referenceSound ) },
	{ NULL, 0 }
};

static classVariableInfo_t renderView_t_typeInfo[] = {
	{ "int", "viewID", (int)(size_t)(&((renderView_t *)0)->viewID), sizeof( ((renderView_t *)0)->viewID ) },
	{ "int", "x", (int)(size_t)(&((renderView_t *)0)->x), sizeof( ((renderView_t *)0)->x ) },
	{ "int", "y", (int)(size_t)(&((renderView_t *)0)->y), sizeof( ((renderView_t *)0)->y ) },
	{ "int", "width", (int)(size_t)(&((renderView_t *)0)->width), sizeof( ((renderView_t *)0)->width ) },
	{ "int", "height", (int)(size_t)(&((renderView_t *)0)->height), sizeof( ((renderView_t *)0)->height ) },
	{ "float", "fov_x", (int)(size_t)(&((renderView_t *)0)->fov_x), sizeof( ((renderView_t *)0)->fov_x ) },
	{ "float", "fov_y", (int)(size_t)(&((renderView_t *)0)->fov_y), sizeof( ((renderView_t *)0)->fov_y ) },
	{ "idVec3", "vieworg", (int)(size_t)(&((renderView_t *)0)->vieworg), sizeof( ((renderView_t *)0)->vieworg ) },
	{ "idMat3", "viewaxis", (int)(size_t)(&((renderView_t *)0)->viewaxis), sizeof( ((renderView_t *)0)->viewaxis ) },
	{ "bool", "cramZNear", (int)(size_t)(&((renderView_t *)0)->cramZNear), sizeof( ((renderView_t *)0)->cramZNear ) },
	{ "bool", "forceUpdate", (int)(size_t)(&((renderView_t *)0)->forceUpdate), sizeof( ((renderView_t *)0)->forceUpdate ) },
	{ "int", "time", (int)(size_t)(&((renderView_t *)0)->time), sizeof( ((renderView_t *)0)->time ) },
	{ "float[12]", "shaderParms", (int)(size_t)(&((renderView_t *)0)->shaderParms), sizeof( ((renderView_t *)0)->shaderParms ) },
	{ "const idMaterial *", "globalMaterial", (int)(size_t)(&((renderView_t *)0)->globalMaterial), sizeof( ((renderView_t *)0)->globalMaterial ) },
	{ NULL, 0 }
};

static classVariableInfo_t exitPortal_t_typeInfo[] = {
	{ "int[2]", "areas", (int)(size_t)(&((exitPortal_t *)0)->areas), sizeof( ((exitPortal_t *)0)->areas ) },
	{ "const idWinding *", "w", (int)(size_t)(&((exitPortal_t *)0)->w), sizeof( ((exitPortal_t *)0)->w ) },
	{ "int", "blockingBits", (int)(size_t)(&((exitPortal_t *)0)->blockingBits), sizeof( ((exitPortal_t *)0)->blockingBits ) },
	{ "qhandle_t", "portalHandle", (int)(size_t)(&((exitPortal_t *)0)->portalHandle), sizeof( ((exitPortal_t *)0)->portalHandle ) },
	{ NULL, 0 }
};

static classVariableInfo_t guiPoint_t_typeInfo[] = {
	{ "float", "x", (int)(size_t)(&((guiPoint_t *)0)->x), sizeof( ((guiPoint_t *)0)->x ) },
	{ "float", "y", (int)(size_t)(&((guiPoint_t *)0)->y), sizeof( ((guiPoint_t *)0)->y ) },
	{ "int", "guiId", (int)(size_t)(&((guiPoint_t *)0)->guiId), sizeof( ((guiPoint_t *)0)->guiId ) },
	{ NULL, 0 }
};

static classVariableInfo_t modelTrace_t_typeInfo[] = {
	{ "float", "fraction", (int)(size_t)(&((modelTrace_t *)0)->fraction), sizeof( ((modelTrace_t *)0)->fraction ) },
	{ "idVec3", "point", (int)(size_t)(&((modelTrace_t *)0)->point), sizeof( ((modelTrace_t *)0)->point ) },
	{ "idVec3", "normal", (int)(size_t)(&((modelTrace_t *)0)->normal), sizeof( ((modelTrace_t *)0)->normal ) },
	{ "const idMaterial *", "material", (int)(size_t)(&((modelTrace_t *)0)->material), sizeof( ((modelTrace_t *)0)->material ) },
	{ "const renderEntity_t *", "entity", (int)(size_t)(&((modelTrace_t *)0)->entity), sizeof( ((modelTrace_t *)0)->entity ) },
	{ "int", "jointNumber", (int)(size_t)(&((modelTrace_t *)0)->jointNumber), sizeof( ((modelTrace_t *)0)->jointNumber ) },
	{ NULL, 0 }
};

static classVariableInfo_t idRenderWorld_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t idListGUI_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t logCmd_t_typeInfo[] = {
	{ "usercmd_t", "cmd", (int)(size_t)(&((logCmd_t *)0)->cmd), sizeof( ((logCmd_t *)0)->cmd ) },
	{ "int", "consistencyHash", (int)(size_t)(&((logCmd_t *)0)->consistencyHash), sizeof( ((logCmd_t *)0)->consistencyHash ) },
	{ NULL, 0 }
};

static classVariableInfo_t fileTIME_T_typeInfo[] = {
	{ "int", "index", (int)(size_t)(&((fileTIME_T *)0)->index), sizeof( ((fileTIME_T *)0)->index ) },
	{ "time_t", "timeStamp", (int)(size_t)(&((fileTIME_T *)0)->timeStamp), sizeof( ((fileTIME_T *)0)->timeStamp ) },
	{ NULL, 0 }
};

static classVariableInfo_t mapSpawnData_t_typeInfo[] = {
	{ "idDict", "serverInfo", (int)(size_t)(&((mapSpawnData_t *)0)->serverInfo), sizeof( ((mapSpawnData_t *)0)->serverInfo ) },
	{ "idDict", "syncedCVars", (int)(size_t)(&((mapSpawnData_t *)0)->syncedCVars), sizeof( ((mapSpawnData_t *)0)->syncedCVars ) },
	{ "idDict[32]", "userInfo", (int)(size_t)(&((mapSpawnData_t *)0)->userInfo), sizeof( ((mapSpawnData_t *)0)->userInfo ) },
	{ "idDict[32]", "persistentPlayerInfo", (int)(size_t)(&((mapSpawnData_t *)0)->persistentPlayerInfo), sizeof( ((mapSpawnData_t *)0)->persistentPlayerInfo ) },
	{ "usercmd_t[32]", "mapSpawnUsercmd", (int)(size_t)(&((mapSpawnData_t *)0)->mapSpawnUsercmd), sizeof( ((mapSpawnData_t *)0)->mapSpawnUsercmd ) },
	{ NULL, 0 }
};

static classVariableInfo_t idSessionLocal_typeInfo[] = {
	{ "int", "timeHitch", (int)(size_t)(&((idSessionLocal *)0)->timeHitch), sizeof( ((idSessionLocal *)0)->timeHitch ) },
	{ "bool", "menuActive", (int)(size_t)(&((idSessionLocal *)0)->menuActive), sizeof( ((idSessionLocal *)0)->menuActive ) },
	{ "idSoundWorld *", "menuSoundWorld", (int)(size_t)(&((idSessionLocal *)0)->menuSoundWorld), sizeof( ((idSessionLocal *)0)->menuSoundWorld ) },
	{ "bool", "insideExecuteMapChange", (int)(size_t)(&((idSessionLocal *)0)->insideExecuteMapChange), sizeof( ((idSessionLocal *)0)->insideExecuteMapChange ) },
	{ "int", "bytesNeededForMapLoad", (int)(size_t)(&((idSessionLocal *)0)->bytesNeededForMapLoad), sizeof( ((idSessionLocal *)0)->bytesNeededForMapLoad ) },
	{ "int", "lastPacifierTime", (int)(size_t)(&((idSessionLocal *)0)->lastPacifierTime), sizeof( ((idSessionLocal *)0)->lastPacifierTime ) },
	{ "mapSpawnData_t", "mapSpawnData", (int)(size_t)(&((idSessionLocal *)0)->mapSpawnData), sizeof( ((idSessionLocal *)0)->mapSpawnData ) },
	{ "idStr", "currentMapName", (int)(size_t)(&((idSessionLocal *)0)->currentMapName), sizeof( ((idSessionLocal *)0)->currentMapName ) },
	{ "bool", "mapSpawned", (int)(size_t)(&((idSessionLocal *)0)->mapSpawned), sizeof( ((idSessionLocal *)0)->mapSpawned ) },
	{ "int", "numClients", (int)(size_t)(&((idSessionLocal *)0)->numClients), sizeof( ((idSessionLocal *)0)->numClients ) },
	{ "int", "logIndex", (int)(size_t)(&((idSessionLocal *)0)->logIndex), sizeof( ((idSessionLocal *)0)->logIndex ) },
	{ "logCmd_t[216000]", "loggedUsercmds", (int)(size_t)(&((idSessionLocal *)0)->loggedUsercmds), sizeof( ((idSessionLocal *)0)->loggedUsercmds ) },
	{ "int", "statIndex", (int)(size_t)(&((idSessionLocal *)0)->statIndex), sizeof( ((idSessionLocal *)0)->statIndex ) },
	{ "logStats_t[7200]", "loggedStats", (int)(size_t)(&((idSessionLocal *)0)->loggedStats), sizeof( ((idSessionLocal *)0)->loggedStats ) },
	{ "int", "lastSaveIndex", (int)(size_t)(&((idSessionLocal *)0)->lastSaveIndex), sizeof( ((idSessionLocal *)0)->lastSaveIndex ) },
	{ "bool", "insideUpdateScreen", (int)(size_t)(&((idSessionLocal *)0)->insideUpdateScreen), sizeof( ((idSessionLocal *)0)->insideUpdateScreen ) },
	{ "bool", "loadingSaveGame", (int)(size_t)(&((idSessionLocal *)0)->loadingSaveGame), sizeof( ((idSessionLocal *)0)->loadingSaveGame ) },
	{ "idFile *", "savegameFile", (int)(size_t)(&((idSessionLocal *)0)->savegameFile), sizeof( ((idSessionLocal *)0)->savegameFile ) },
	{ "int", "savegameVersion", (int)(size_t)(&((idSessionLocal *)0)->savegameVersion), sizeof( ((idSessionLocal *)0)->savegameVersion ) },
	{ "idFile *", "cmdDemoFile", (int)(size_t)(&((idSessionLocal *)0)->cmdDemoFile), sizeof( ((idSessionLocal *)0)->cmdDemoFile ) },
	{ "int", "latchedTicNumber", (int)(size_t)(&((idSessionLocal *)0)->latchedTicNumber), sizeof( ((idSessionLocal *)0)->latchedTicNumber ) },
	{ "int", "lastGameTic", (int)(size_t)(&((idSessionLocal *)0)->lastGameTic), sizeof( ((idSessionLocal *)0)->lastGameTic ) },
	{ "int", "lastDemoTic", (int)(size_t)(&((idSessionLocal *)0)->lastDemoTic), sizeof( ((idSessionLocal *)0)->lastDemoTic ) },
	{ "bool", "syncNextGameFrame", (int)(size_t)(&((idSessionLocal *)0)->syncNextGameFrame), sizeof( ((idSessionLocal *)0)->syncNextGameFrame ) },
	{ "bool", "aviCaptureMode", (int)(size_t)(&((idSessionLocal *)0)->aviCaptureMode), sizeof( ((idSessionLocal *)0)->aviCaptureMode ) },
	{ "idStr", "aviDemoShortName", (int)(size_t)(&((idSessionLocal *)0)->aviDemoShortName), sizeof( ((idSessionLocal *)0)->aviDemoShortName ) },
	{ "float", "aviDemoFrameCount", (int)(size_t)(&((idSessionLocal *)0)->aviDemoFrameCount), sizeof( ((idSessionLocal *)0)->aviDemoFrameCount ) },
	{ "int", "aviTicStart", (int)(size_t)(&((idSessionLocal *)0)->aviTicStart), sizeof( ((idSessionLocal *)0)->aviTicStart ) },
	{ "timeDemo_t", "timeDemo", (int)(size_t)(&((idSessionLocal *)0)->timeDemo), sizeof( ((idSessionLocal *)0)->timeDemo ) },
	{ "int", "timeDemoStartTime", (int)(size_t)(&((idSessionLocal *)0)->timeDemoStartTime), sizeof( ((idSessionLocal *)0)->timeDemoStartTime ) },
	{ "int", "numDemoFrames", (int)(size_t)(&((idSessionLocal *)0)->numDemoFrames), sizeof( ((idSessionLocal *)0)->numDemoFrames ) },
	{ "int", "demoTimeOffset", (int)(size_t)(&((idSessionLocal *)0)->demoTimeOffset), sizeof( ((idSessionLocal *)0)->demoTimeOffset ) },
	{ "renderView_t", "currentDemoRenderView", (int)(size_t)(&((idSessionLocal *)0)->currentDemoRenderView), sizeof( ((idSessionLocal *)0)->currentDemoRenderView ) },
	{ "idUserInterface *", "guiActive", (int)(size_t)(&((idSessionLocal *)0)->guiActive), sizeof( ((idSessionLocal *)0)->guiActive ) },
	{ "HandleGuiCommand_t", "guiHandle", (int)(size_t)(&((idSessionLocal *)0)->guiHandle), sizeof( ((idSessionLocal *)0)->guiHandle ) },
	{ "idUserInterface *", "guiInGame", (int)(size_t)(&((idSessionLocal *)0)->guiInGame), sizeof( ((idSessionLocal *)0)->guiInGame ) },
	{ "idUserInterface *", "guiMainMenu", (int)(size_t)(&((idSessionLocal *)0)->guiMainMenu), sizeof( ((idSessionLocal *)0)->guiMainMenu ) },
	{ "idListGUI *", "guiMainMenu_MapList", (int)(size_t)(&((idSessionLocal *)0)->guiMainMenu_MapList), sizeof( ((idSessionLocal *)0)->guiMainMenu_MapList ) },
	{ "idUserInterface *", "guiRestartMenu", (int)(size_t)(&((idSessionLocal *)0)->guiRestartMenu), sizeof( ((idSessionLocal *)0)->guiRestartMenu ) },
	{ "idUserInterface *", "guiLoading", (int)(size_t)(&((idSessionLocal *)0)->guiLoading), sizeof( ((idSessionLocal *)0)->guiLoading ) },
	{ "idUserInterface *", "guiIntro", (int)(size_t)(&((idSessionLocal *)0)->guiIntro), sizeof( ((idSessionLocal *)0)->guiIntro ) },
	{ "idUserInterface *", "guiGameOver", (int)(size_t)(&((idSessionLocal *)0)->guiGameOver), sizeof( ((idSessionLocal *)0)->guiGameOver ) },
	{ "idUserInterface *", "guiTest", (int)(size_t)(&((idSessionLocal *)0)->guiTest), sizeof( ((idSessionLocal *)0)->guiTest ) },
	{ "idUserInterface *", "guiTakeNotes", (int)(size_t)(&((idSessionLocal *)0)->guiTakeNotes), sizeof( ((idSessionLocal *)0)->guiTakeNotes ) },
	{ "idUserInterface *", "guiMsg", (int)(size_t)(&((idSessionLocal *)0)->guiMsg), sizeof( ((idSessionLocal *)0)->guiMsg ) },
	{ "idUserInterface *", "guiMsgRestore", (int)(size_t)(&((idSessionLocal *)0)->guiMsgRestore), sizeof( ((idSessionLocal *)0)->guiMsgRestore ) },
	{ "idStr[2]", "msgFireBack", (int)(size_t)(&((idSessionLocal *)0)->msgFireBack), sizeof( ((idSessionLocal *)0)->msgFireBack ) },
	{ "bool", "msgRunning", (int)(size_t)(&((idSessionLocal *)0)->msgRunning), sizeof( ((idSessionLocal *)0)->msgRunning ) },
	{ "int", "msgRetIndex", (int)(size_t)(&((idSessionLocal *)0)->msgRetIndex), sizeof( ((idSessionLocal *)0)->msgRetIndex ) },
	{ "bool", "msgIgnoreButtons", (int)(size_t)(&((idSessionLocal *)0)->msgIgnoreButtons), sizeof( ((idSessionLocal *)0)->msgIgnoreButtons ) },
	{ "bool", "waitingOnBind", (int)(size_t)(&((idSessionLocal *)0)->waitingOnBind), sizeof( ((idSessionLocal *)0)->waitingOnBind ) },
	{ "const idMaterial *", "whiteMaterial", (int)(size_t)(&((idSessionLocal *)0)->whiteMaterial), sizeof( ((idSessionLocal *)0)->whiteMaterial ) },
	{ "const idMaterial *", "wipeMaterial", (int)(size_t)(&((idSessionLocal *)0)->wipeMaterial), sizeof( ((idSessionLocal *)0)->wipeMaterial ) },
	{ "unsigned", "wipeStartTime", (int)(size_t)(&((idSessionLocal *)0)->wipeStartTime), sizeof( ((idSessionLocal *)0)->wipeStartTime ) },
	{ "unsigned", "wipeStopTime", (int)(size_t)(&((idSessionLocal *)0)->wipeStopTime), sizeof( ((idSessionLocal *)0)->wipeStopTime ) },
	{ "bool", "wipeHold", (int)(size_t)(&((idSessionLocal *)0)->wipeHold), sizeof( ((idSessionLocal *)0)->wipeHold ) },
	{ "idStrList", "loadGameList", (int)(size_t)(&((idSessionLocal *)0)->loadGameList), sizeof( ((idSessionLocal *)0)->loadGameList ) },
	{ "idStrList", "modsList", (int)(size_t)(&((idSessionLocal *)0)->modsList), sizeof( ((idSessionLocal *)0)->modsList ) },
	{ "char[17]", "cdkey", (int)(size_t)(&((idSessionLocal *)0)->cdkey), sizeof( ((idSessionLocal *)0)->cdkey ) },
	{ "cdKeyState_t", "cdkey_state", (int)(size_t)(&((idSessionLocal *)0)->cdkey_state), sizeof( ((idSessionLocal *)0)->cdkey_state ) },
	{ "char[17]", "xpkey", (int)(size_t)(&((idSessionLocal *)0)->xpkey), sizeof( ((idSessionLocal *)0)->xpkey ) },
	{ "cdKeyState_t", "xpkey_state", (int)(size_t)(&((idSessionLocal *)0)->xpkey_state), sizeof( ((idSessionLocal *)0)->xpkey_state ) },
	{ "int", "authEmitTimeout", (int)(size_t)(&((idSessionLocal *)0)->authEmitTimeout), sizeof( ((idSessionLocal *)0)->authEmitTimeout ) },
	{ "bool", "authWaitBox", (int)(size_t)(&((idSessionLocal *)0)->authWaitBox), sizeof( ((idSessionLocal *)0)->authWaitBox ) },
	{ "idStr", "authMsg", (int)(size_t)(&((idSessionLocal *)0)->authMsg), sizeof( ((idSessionLocal *)0)->authMsg ) },
	{ "bool", "demoversion", (int)(size_t)(&((idSessionLocal *)0)->demoversion), sizeof( ((idSessionLocal *)0)->demoversion ) },
	{ NULL, 0 }
};

static classVariableInfo_t idBitMsg_typeInfo[] = {
	{ "byte *", "writeData", (int)(size_t)(&((idBitMsg *)0)->writeData), sizeof( ((idBitMsg *)0)->writeData ) },
	{ "const byte *", "readData", (int)(size_t)(&((idBitMsg *)0)->readData), sizeof( ((idBitMsg *)0)->readData ) },
	{ "int", "maxSize", (int)(size_t)(&((idBitMsg *)0)->maxSize), sizeof( ((idBitMsg *)0)->maxSize ) },
	{ "int", "curSize", (int)(size_t)(&((idBitMsg *)0)->curSize), sizeof( ((idBitMsg *)0)->curSize ) },
	{ "int", "writeBit", (int)(size_t)(&((idBitMsg *)0)->writeBit), sizeof( ((idBitMsg *)0)->writeBit ) },
	{ "int", "readCount", (int)(size_t)(&((idBitMsg *)0)->readCount), sizeof( ((idBitMsg *)0)->readCount ) },
	{ "int", "readBit", (int)(size_t)(&((idBitMsg *)0)->readBit), sizeof( ((idBitMsg *)0)->readBit ) },
	{ "bool", "allowOverflow", (int)(size_t)(&((idBitMsg *)0)->allowOverflow), sizeof( ((idBitMsg *)0)->allowOverflow ) },
	{ "bool", "overflowed", (int)(size_t)(&((idBitMsg *)0)->overflowed), sizeof( ((idBitMsg *)0)->overflowed ) },
	{ NULL, 0 }
};

static classVariableInfo_t idBitMsgDelta_typeInfo[] = {
	{ "const idBitMsg *", "base", (int)(size_t)(&((idBitMsgDelta *)0)->base), sizeof( ((idBitMsgDelta *)0)->base ) },
	{ "idBitMsg *", "newBase", (int)(size_t)(&((idBitMsgDelta *)0)->newBase), sizeof( ((idBitMsgDelta *)0)->newBase ) },
	{ "idBitMsg *", "writeDelta", (int)(size_t)(&((idBitMsgDelta *)0)->writeDelta), sizeof( ((idBitMsgDelta *)0)->writeDelta ) },
	{ "const idBitMsg *", "readDelta", (int)(size_t)(&((idBitMsgDelta *)0)->readDelta), sizeof( ((idBitMsgDelta *)0)->readDelta ) },
	{ "bool", "changed", (int)(size_t)(&((idBitMsgDelta *)0)->changed), sizeof( ((idBitMsgDelta *)0)->changed ) },
	{ NULL, 0 }
};

static classVariableInfo_t idFile_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t idFile_Memory_typeInfo[] = {
	{ "idStr", "name", (int)(size_t)(&((idFile_Memory *)0)->name), sizeof( ((idFile_Memory *)0)->name ) },
	{ "int", "mode", (int)(size_t)(&((idFile_Memory *)0)->mode), sizeof( ((idFile_Memory *)0)->mode ) },
	{ "int", "maxSize", (int)(size_t)(&((idFile_Memory *)0)->maxSize), sizeof( ((idFile_Memory *)0)->maxSize ) },
	{ "int", "fileSize", (int)(size_t)(&((idFile_Memory *)0)->fileSize), sizeof( ((idFile_Memory *)0)->fileSize ) },
	{ "int", "allocated", (int)(size_t)(&((idFile_Memory *)0)->allocated), sizeof( ((idFile_Memory *)0)->allocated ) },
	{ "int", "granularity", (int)(size_t)(&((idFile_Memory *)0)->granularity), sizeof( ((idFile_Memory *)0)->granularity ) },
	{ "char *", "filePtr", (int)(size_t)(&((idFile_Memory *)0)->filePtr), sizeof( ((idFile_Memory *)0)->filePtr ) },
	{ "char *", "curPtr", (int)(size_t)(&((idFile_Memory *)0)->curPtr), sizeof( ((idFile_Memory *)0)->curPtr ) },
	{ NULL, 0 }
};

static classVariableInfo_t idFile_BitMsg_typeInfo[] = {
	{ "idStr", "name", (int)(size_t)(&((idFile_BitMsg *)0)->name), sizeof( ((idFile_BitMsg *)0)->name ) },
	{ "int", "mode", (int)(size_t)(&((idFile_BitMsg *)0)->mode), sizeof( ((idFile_BitMsg *)0)->mode ) },
	{ "idBitMsg *", "msg", (int)(size_t)(&((idFile_BitMsg *)0)->msg), sizeof( ((idFile_BitMsg *)0)->msg ) },
	{ NULL, 0 }
};

static classVariableInfo_t idFile_Permanent_typeInfo[] = {
	{ "idStr", "name", (int)(size_t)(&((idFile_Permanent *)0)->name), sizeof( ((idFile_Permanent *)0)->name ) },
	{ "idStr", "fullPath", (int)(size_t)(&((idFile_Permanent *)0)->fullPath), sizeof( ((idFile_Permanent *)0)->fullPath ) },
	{ "int", "mode", (int)(size_t)(&((idFile_Permanent *)0)->mode), sizeof( ((idFile_Permanent *)0)->mode ) },
	{ "int", "fileSize", (int)(size_t)(&((idFile_Permanent *)0)->fileSize), sizeof( ((idFile_Permanent *)0)->fileSize ) },
	{ "FILE *", "o", (int)(size_t)(&((idFile_Permanent *)0)->o), sizeof( ((idFile_Permanent *)0)->o ) },
	{ "bool", "handleSync", (int)(size_t)(&((idFile_Permanent *)0)->handleSync), sizeof( ((idFile_Permanent *)0)->handleSync ) },
	{ NULL, 0 }
};

static classVariableInfo_t idFile_InZip_typeInfo[] = {
	{ "idStr", "name", (int)(size_t)(&((idFile_InZip *)0)->name), sizeof( ((idFile_InZip *)0)->name ) },
	{ "idStr", "fullPath", (int)(size_t)(&((idFile_InZip *)0)->fullPath), sizeof( ((idFile_InZip *)0)->fullPath ) },
	{ "unsigned long long int", "zipFilePos", (int)(size_t)(&((idFile_InZip *)0)->zipFilePos), sizeof( ((idFile_InZip *)0)->zipFilePos ) },
	{ "int", "fileSize", (int)(size_t)(&((idFile_InZip *)0)->fileSize), sizeof( ((idFile_InZip *)0)->fileSize ) },
	{ "void *", "z", (int)(size_t)(&((idFile_InZip *)0)->z), sizeof( ((idFile_InZip *)0)->z ) },
	{ NULL, 0 }
};

static classVariableInfo_t urlDownload_t_typeInfo[] = {
	{ "idStr", "url", (int)(size_t)(&((urlDownload_t *)0)->url), sizeof( ((urlDownload_t *)0)->url ) },
	{ "char[1024]", "dlerror", (int)(size_t)(&((urlDownload_t *)0)->dlerror), sizeof( ((urlDownload_t *)0)->dlerror ) },
	{ "int", "dltotal", (int)(size_t)(&((urlDownload_t *)0)->dltotal), sizeof( ((urlDownload_t *)0)->dltotal ) },
	{ "int", "dlnow", (int)(size_t)(&((urlDownload_t *)0)->dlnow), sizeof( ((urlDownload_t *)0)->dlnow ) },
	{ "int", "dlstatus", (int)(size_t)(&((urlDownload_t *)0)->dlstatus), sizeof( ((urlDownload_t *)0)->dlstatus ) },
	{ "dlStatus_t", "status", (int)(size_t)(&((urlDownload_t *)0)->status), sizeof( ((urlDownload_t *)0)->status ) },
	{ NULL, 0 }
};

static classVariableInfo_t fileDownload_t_typeInfo[] = {
	{ "int", "position", (int)(size_t)(&((fileDownload_t *)0)->position), sizeof( ((fileDownload_t *)0)->position ) },
	{ "int", "length", (int)(size_t)(&((fileDownload_t *)0)->length), sizeof( ((fileDownload_t *)0)->length ) },
	{ "void *", "buffer", (int)(size_t)(&((fileDownload_t *)0)->buffer), sizeof( ((fileDownload_t *)0)->buffer ) },
	{ NULL, 0 }
};

static classVariableInfo_t backgroundDownload_t_typeInfo[] = {
	{ "backgroundDownload_t *", "next", (int)(size_t)(&((backgroundDownload_t *)0)->next), sizeof( ((backgroundDownload_t *)0)->next ) },
	{ "dlType_t", "opcode", (int)(size_t)(&((backgroundDownload_t *)0)->opcode), sizeof( ((backgroundDownload_t *)0)->opcode ) },
	{ "idFile *", "f", (int)(size_t)(&((backgroundDownload_t *)0)->f), sizeof( ((backgroundDownload_t *)0)->f ) },
	{ "fileDownload_t", "file", (int)(size_t)(&((backgroundDownload_t *)0)->file), sizeof( ((backgroundDownload_t *)0)->file ) },
	{ "urlDownload_t", "url", (int)(size_t)(&((backgroundDownload_t *)0)->url), sizeof( ((backgroundDownload_t *)0)->url ) },
	{ "bool", "completed", (int)(size_t)(&((backgroundDownload_t *)0)->completed), sizeof( ((backgroundDownload_t *)0)->completed ) },
	{ NULL, 0 }
};

static classVariableInfo_t idFileList_typeInfo[] = {
	{ "idStr", "basePath", (int)(size_t)(&((idFileList *)0)->basePath), sizeof( ((idFileList *)0)->basePath ) },
	{ "idStrList", "list", (int)(size_t)(&((idFileList *)0)->list), sizeof( ((idFileList *)0)->list ) },
	{ NULL, 0 }
};

static classVariableInfo_t idModList_typeInfo[] = {
	{ "idStrList", "mods", (int)(size_t)(&((idModList *)0)->mods), sizeof( ((idModList *)0)->mods ) },
	{ "idStrList", "descriptions", (int)(size_t)(&((idModList *)0)->descriptions), sizeof( ((idModList *)0)->descriptions ) },
	{ NULL, 0 }
};

static classVariableInfo_t idFileSystem_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t idDeclType_typeInfo[] = {
	{ "idStr", "typeName", (int)(size_t)(&((idDeclType *)0)->typeName), sizeof( ((idDeclType *)0)->typeName ) },
	{ "declType_t", "type", (int)(size_t)(&((idDeclType *)0)->type), sizeof( ((idDeclType *)0)->type ) },
	{ NULL, 0 }
};

static classVariableInfo_t idDeclFolder_typeInfo[] = {
	{ "idStr", "folder", (int)(size_t)(&((idDeclFolder *)0)->folder), sizeof( ((idDeclFolder *)0)->folder ) },
	{ "idStr", "extension", (int)(size_t)(&((idDeclFolder *)0)->extension), sizeof( ((idDeclFolder *)0)->extension ) },
	{ "declType_t", "defaultType", (int)(size_t)(&((idDeclFolder *)0)->defaultType), sizeof( ((idDeclFolder *)0)->defaultType ) },
	{ NULL, 0 }
};

static classVariableInfo_t idDeclLocal_typeInfo[] = {
	{ "idDecl *", "self", (int)(size_t)(&((idDeclLocal *)0)->self), sizeof( ((idDeclLocal *)0)->self ) },
	{ "idStr", "name", (int)(size_t)(&((idDeclLocal *)0)->name), sizeof( ((idDeclLocal *)0)->name ) },
	{ "char *", "textSource", (int)(size_t)(&((idDeclLocal *)0)->textSource), sizeof( ((idDeclLocal *)0)->textSource ) },
	{ "int", "textLength", (int)(size_t)(&((idDeclLocal *)0)->textLength), sizeof( ((idDeclLocal *)0)->textLength ) },
	{ "int", "compressedLength", (int)(size_t)(&((idDeclLocal *)0)->compressedLength), sizeof( ((idDeclLocal *)0)->compressedLength ) },
	{ "idDeclFile *", "sourceFile", (int)(size_t)(&((idDeclLocal *)0)->sourceFile), sizeof( ((idDeclLocal *)0)->sourceFile ) },
	{ "int", "sourceTextOffset", (int)(size_t)(&((idDeclLocal *)0)->sourceTextOffset), sizeof( ((idDeclLocal *)0)->sourceTextOffset ) },
	{ "int", "sourceTextLength", (int)(size_t)(&((idDeclLocal *)0)->sourceTextLength), sizeof( ((idDeclLocal *)0)->sourceTextLength ) },
	{ "int", "sourceLine", (int)(size_t)(&((idDeclLocal *)0)->sourceLine), sizeof( ((idDeclLocal *)0)->sourceLine ) },
	{ "int", "checksum", (int)(size_t)(&((idDeclLocal *)0)->checksum), sizeof( ((idDeclLocal *)0)->checksum ) },
	{ "declType_t", "type", (int)(size_t)(&((idDeclLocal *)0)->type), sizeof( ((idDeclLocal *)0)->type ) },
	{ "declState_t", "declState", (int)(size_t)(&((idDeclLocal *)0)->declState), sizeof( ((idDeclLocal *)0)->declState ) },
	{ "int", "index", (int)(size_t)(&((idDeclLocal *)0)->index), sizeof( ((idDeclLocal *)0)->index ) },
	{ "bool", "parsedOutsideLevelLoad", (int)(size_t)(&((idDeclLocal *)0)->parsedOutsideLevelLoad), sizeof( ((idDeclLocal *)0)->parsedOutsideLevelLoad ) },
	{ "bool", "everReferenced", (int)(size_t)(&((idDeclLocal *)0)->everReferenced), sizeof( ((idDeclLocal *)0)->everReferenced ) },
	{ "bool", "referencedThisLevel", (int)(size_t)(&((idDeclLocal *)0)->referencedThisLevel), sizeof( ((idDeclLocal *)0)->referencedThisLevel ) },
	{ "bool", "redefinedInReload", (int)(size_t)(&((idDeclLocal *)0)->redefinedInReload), sizeof( ((idDeclLocal *)0)->redefinedInReload ) },
	{ "idDeclLocal *", "nextInFile", (int)(size_t)(&((idDeclLocal *)0)->nextInFile), sizeof( ((idDeclLocal *)0)->nextInFile ) },
	{ NULL, 0 }
};

static classVariableInfo_t idDeclFile_typeInfo[] = {
	{ "idStr", "fileName", (int)(size_t)(&((idDeclFile *)0)->fileName), sizeof( ((idDeclFile *)0)->fileName ) },
	{ "declType_t", "defaultType", (int)(size_t)(&((idDeclFile *)0)->defaultType), sizeof( ((idDeclFile *)0)->defaultType ) },
	{ "time_t", "timestamp", (int)(size_t)(&((idDeclFile *)0)->timestamp), sizeof( ((idDeclFile *)0)->timestamp ) },
	{ "int", "checksum", (int)(size_t)(&((idDeclFile *)0)->checksum), sizeof( ((idDeclFile *)0)->checksum ) },
	{ "int", "fileSize", (int)(size_t)(&((idDeclFile *)0)->fileSize), sizeof( ((idDeclFile *)0)->fileSize ) },
	{ "int", "numLines", (int)(size_t)(&((idDeclFile *)0)->numLines), sizeof( ((idDeclFile *)0)->numLines ) },
	{ "idDeclLocal *", "decls", (int)(size_t)(&((idDeclFile *)0)->decls), sizeof( ((idDeclFile *)0)->decls ) },
	{ NULL, 0 }
};

static classVariableInfo_t idDeclManagerLocal_typeInfo[] = {
	{ "idList < idDeclType * >", "declTypes", (int)(size_t)(&((idDeclManagerLocal *)0)->declTypes), sizeof( ((idDeclManagerLocal *)0)->declTypes ) },
	{ "idList < idDeclFolder * >", "declFolders", (int)(size_t)(&((idDeclManagerLocal *)0)->declFolders), sizeof( ((idDeclManagerLocal *)0)->declFolders ) },
	{ "idList < idDeclFile * >", "loadedFiles", (int)(size_t)(&((idDeclManagerLocal *)0)->loadedFiles), sizeof( ((idDeclManagerLocal *)0)->loadedFiles ) },
	{ "idHashIndex[32]", "hashTables", (int)(size_t)(&((idDeclManagerLocal *)0)->hashTables), sizeof( ((idDeclManagerLocal *)0)->hashTables ) },
	{ "idList < idDeclLocal * >[32]", "linearLists", (int)(size_t)(&((idDeclManagerLocal *)0)->linearLists), sizeof( ((idDeclManagerLocal *)0)->linearLists ) },
	{ "idDeclFile", "implicitDecls", (int)(size_t)(&((idDeclManagerLocal *)0)->implicitDecls), sizeof( ((idDeclManagerLocal *)0)->implicitDecls ) },
	{ "int", "checksum", (int)(size_t)(&((idDeclManagerLocal *)0)->checksum), sizeof( ((idDeclManagerLocal *)0)->checksum ) },
	{ "int", "indent", (int)(size_t)(&((idDeclManagerLocal *)0)->indent), sizeof( ((idDeclManagerLocal *)0)->indent ) },
	{ "bool", "insideLevelLoad", (int)(size_t)(&((idDeclManagerLocal *)0)->insideLevelLoad), sizeof( ((idDeclManagerLocal *)0)->insideLevelLoad ) },
	{ NULL, 0 }
};

static classVariableInfo_t fileInPack_t_typeInfo[] = {
	{ "idStr", "name", (int)(size_t)(&((fileInPack_t *)0)->name), sizeof( ((fileInPack_t *)0)->name ) },
	{ "ZPOS64_T", "pos", (int)(size_t)(&((fileInPack_t *)0)->pos), sizeof( ((fileInPack_t *)0)->pos ) },
	{ "fileInPack_s *", "next", (int)(size_t)(&((fileInPack_t *)0)->next), sizeof( ((fileInPack_t *)0)->next ) },
	{ NULL, 0 }
};

static classVariableInfo_t addonInfo_t_typeInfo[] = {
	{ "idList < int >", "depends", (int)(size_t)(&((addonInfo_t *)0)->depends), sizeof( ((addonInfo_t *)0)->depends ) },
	{ "idList < idDict * >", "mapDecls", (int)(size_t)(&((addonInfo_t *)0)->mapDecls), sizeof( ((addonInfo_t *)0)->mapDecls ) },
	{ NULL, 0 }
};

static classVariableInfo_t pack_t_typeInfo[] = {
	{ "idStr", "pakFilename", (int)(size_t)(&((pack_t *)0)->pakFilename), sizeof( ((pack_t *)0)->pakFilename ) },
	{ "unzFile", "handle", (int)(size_t)(&((pack_t *)0)->handle), sizeof( ((pack_t *)0)->handle ) },
	{ "int", "checksum", (int)(size_t)(&((pack_t *)0)->checksum), sizeof( ((pack_t *)0)->checksum ) },
	{ "int", "numfiles", (int)(size_t)(&((pack_t *)0)->numfiles), sizeof( ((pack_t *)0)->numfiles ) },
	{ "int", "length", (int)(size_t)(&((pack_t *)0)->length), sizeof( ((pack_t *)0)->length ) },
	{ "bool", "referenced", (int)(size_t)(&((pack_t *)0)->referenced), sizeof( ((pack_t *)0)->referenced ) },
	{ "bool", "addon", (int)(size_t)(&((pack_t *)0)->addon), sizeof( ((pack_t *)0)->addon ) },
	{ "bool", "addon_search", (int)(size_t)(&((pack_t *)0)->addon_search), sizeof( ((pack_t *)0)->addon_search ) },
	{ "addonInfo_t *", "addon_info", (int)(size_t)(&((pack_t *)0)->addon_info), sizeof( ((pack_t *)0)->addon_info ) },
	{ "pureStatus_t", "pureStatus", (int)(size_t)(&((pack_t *)0)->pureStatus), sizeof( ((pack_t *)0)->pureStatus ) },
	{ "bool", "isNew", (int)(size_t)(&((pack_t *)0)->isNew), sizeof( ((pack_t *)0)->isNew ) },
	{ "fileInPack_t *[1024]", "hashTable", (int)(size_t)(&((pack_t *)0)->hashTable), sizeof( ((pack_t *)0)->hashTable ) },
	{ "fileInPack_t *", "buildBuffer", (int)(size_t)(&((pack_t *)0)->buildBuffer), sizeof( ((pack_t *)0)->buildBuffer ) },
	{ NULL, 0 }
};

static classVariableInfo_t directory_t_typeInfo[] = {
	{ "idStr", "path", (int)(size_t)(&((directory_t *)0)->path), sizeof( ((directory_t *)0)->path ) },
	{ "idStr", "gamedir", (int)(size_t)(&((directory_t *)0)->gamedir), sizeof( ((directory_t *)0)->gamedir ) },
	{ NULL, 0 }
};

static classVariableInfo_t searchpath_t_typeInfo[] = {
	{ "pack_t *", "pack", (int)(size_t)(&((searchpath_t *)0)->pack), sizeof( ((searchpath_t *)0)->pack ) },
	{ "directory_t *", "dir", (int)(size_t)(&((searchpath_t *)0)->dir), sizeof( ((searchpath_t *)0)->dir ) },
	{ "searchpath_s *", "next", (int)(size_t)(&((searchpath_t *)0)->next), sizeof( ((searchpath_t *)0)->next ) },
	{ NULL, 0 }
};

static classVariableInfo_t idDEntry_typeInfo[] = {
	{ "idStr", "directory", (int)(size_t)(&((idDEntry *)0)->directory), sizeof( ((idDEntry *)0)->directory ) },
	{ "idStr", "extension", (int)(size_t)(&((idDEntry *)0)->extension), sizeof( ((idDEntry *)0)->extension ) },
	{ NULL, 0 }
};

static classVariableInfo_t idFileSystemLocal_typeInfo[] = {
	{ "searchpath_t *", "searchPaths", (int)(size_t)(&((idFileSystemLocal *)0)->searchPaths), sizeof( ((idFileSystemLocal *)0)->searchPaths ) },
	{ "int", "readCount", (int)(size_t)(&((idFileSystemLocal *)0)->readCount), sizeof( ((idFileSystemLocal *)0)->readCount ) },
	{ "int", "loadCount", (int)(size_t)(&((idFileSystemLocal *)0)->loadCount), sizeof( ((idFileSystemLocal *)0)->loadCount ) },
	{ "int", "loadStack", (int)(size_t)(&((idFileSystemLocal *)0)->loadStack), sizeof( ((idFileSystemLocal *)0)->loadStack ) },
	{ "idStr", "gameFolder", (int)(size_t)(&((idFileSystemLocal *)0)->gameFolder), sizeof( ((idFileSystemLocal *)0)->gameFolder ) },
	{ "searchpath_t *", "addonPaks", (int)(size_t)(&((idFileSystemLocal *)0)->addonPaks), sizeof( ((idFileSystemLocal *)0)->addonPaks ) },
	{ "idDict", "mapDict", (int)(size_t)(&((idFileSystemLocal *)0)->mapDict), sizeof( ((idFileSystemLocal *)0)->mapDict ) },
	{ "backgroundDownload_t *", "backgroundDownloads", (int)(size_t)(&((idFileSystemLocal *)0)->backgroundDownloads), sizeof( ((idFileSystemLocal *)0)->backgroundDownloads ) },
	{ "backgroundDownload_t", "defaultBackgroundDownload", (int)(size_t)(&((idFileSystemLocal *)0)->defaultBackgroundDownload), sizeof( ((idFileSystemLocal *)0)->defaultBackgroundDownload ) },
	{ "xthreadInfo", "backgroundThread", (int)(size_t)(&((idFileSystemLocal *)0)->backgroundThread), sizeof( ((idFileSystemLocal *)0)->backgroundThread ) },
	{ "bool", "backgroundThread_exit", (int)(size_t)(&((idFileSystemLocal *)0)->backgroundThread_exit), sizeof( ((idFileSystemLocal *)0)->backgroundThread_exit ) },
	{ "idList < pack_t * >", "serverPaks", (int)(size_t)(&((idFileSystemLocal *)0)->serverPaks), sizeof( ((idFileSystemLocal *)0)->serverPaks ) },
	{ "bool", "loadedFileFromDir", (int)(size_t)(&((idFileSystemLocal *)0)->loadedFileFromDir), sizeof( ((idFileSystemLocal *)0)->loadedFileFromDir ) },
	{ "idList < int >", "restartChecksums", (int)(size_t)(&((idFileSystemLocal *)0)->restartChecksums), sizeof( ((idFileSystemLocal *)0)->restartChecksums ) },
	{ "idList < int >", "addonChecksums", (int)(size_t)(&((idFileSystemLocal *)0)->addonChecksums), sizeof( ((idFileSystemLocal *)0)->addonChecksums ) },
	{ "idDEntry[6]", "dir_cache", (int)(size_t)(&((idFileSystemLocal *)0)->dir_cache), sizeof( ((idFileSystemLocal *)0)->dir_cache ) },
	{ "int", "dir_cache_index", (int)(size_t)(&((idFileSystemLocal *)0)->dir_cache_index), sizeof( ((idFileSystemLocal *)0)->dir_cache_index ) },
	{ "int", "dir_cache_count", (int)(size_t)(&((idFileSystemLocal *)0)->dir_cache_count), sizeof( ((idFileSystemLocal *)0)->dir_cache_count ) },
	{ "int", "d3xp", (int)(size_t)(&((idFileSystemLocal *)0)->d3xp), sizeof( ((idFileSystemLocal *)0)->d3xp ) },
	{ NULL, 0 }
};

static classVariableInfo_t idMsgQueue_typeInfo[] = {
	{ "byte[16384]", "buffer", (int)(size_t)(&((idMsgQueue *)0)->buffer), sizeof( ((idMsgQueue *)0)->buffer ) },
	{ "int", "first", (int)(size_t)(&((idMsgQueue *)0)->first), sizeof( ((idMsgQueue *)0)->first ) },
	{ "int", "last", (int)(size_t)(&((idMsgQueue *)0)->last), sizeof( ((idMsgQueue *)0)->last ) },
	{ "int", "startIndex", (int)(size_t)(&((idMsgQueue *)0)->startIndex), sizeof( ((idMsgQueue *)0)->startIndex ) },
	{ "int", "endIndex", (int)(size_t)(&((idMsgQueue *)0)->endIndex), sizeof( ((idMsgQueue *)0)->endIndex ) },
	{ NULL, 0 }
};

static classVariableInfo_t idMsgChannel_typeInfo[] = {
	{ "netadr_t", "remoteAddress", (int)(size_t)(&((idMsgChannel *)0)->remoteAddress), sizeof( ((idMsgChannel *)0)->remoteAddress ) },
	{ "int", "id", (int)(size_t)(&((idMsgChannel *)0)->id), sizeof( ((idMsgChannel *)0)->id ) },
	{ "int", "maxRate", (int)(size_t)(&((idMsgChannel *)0)->maxRate), sizeof( ((idMsgChannel *)0)->maxRate ) },
	{ "idCompressor *", "compressor", (int)(size_t)(&((idMsgChannel *)0)->compressor), sizeof( ((idMsgChannel *)0)->compressor ) },
	{ "int", "lastSendTime", (int)(size_t)(&((idMsgChannel *)0)->lastSendTime), sizeof( ((idMsgChannel *)0)->lastSendTime ) },
	{ "int", "lastDataBytes", (int)(size_t)(&((idMsgChannel *)0)->lastDataBytes), sizeof( ((idMsgChannel *)0)->lastDataBytes ) },
	{ "int", "outgoingRateTime", (int)(size_t)(&((idMsgChannel *)0)->outgoingRateTime), sizeof( ((idMsgChannel *)0)->outgoingRateTime ) },
	{ "int", "outgoingRateBytes", (int)(size_t)(&((idMsgChannel *)0)->outgoingRateBytes), sizeof( ((idMsgChannel *)0)->outgoingRateBytes ) },
	{ "int", "incomingRateTime", (int)(size_t)(&((idMsgChannel *)0)->incomingRateTime), sizeof( ((idMsgChannel *)0)->incomingRateTime ) },
	{ "int", "incomingRateBytes", (int)(size_t)(&((idMsgChannel *)0)->incomingRateBytes), sizeof( ((idMsgChannel *)0)->incomingRateBytes ) },
	{ "float", "outgoingCompression", (int)(size_t)(&((idMsgChannel *)0)->outgoingCompression), sizeof( ((idMsgChannel *)0)->outgoingCompression ) },
	{ "float", "incomingCompression", (int)(size_t)(&((idMsgChannel *)0)->incomingCompression), sizeof( ((idMsgChannel *)0)->incomingCompression ) },
	{ "float", "incomingReceivedPackets", (int)(size_t)(&((idMsgChannel *)0)->incomingReceivedPackets), sizeof( ((idMsgChannel *)0)->incomingReceivedPackets ) },
	{ "float", "incomingDroppedPackets", (int)(size_t)(&((idMsgChannel *)0)->incomingDroppedPackets), sizeof( ((idMsgChannel *)0)->incomingDroppedPackets ) },
	{ "int", "incomingPacketLossTime", (int)(size_t)(&((idMsgChannel *)0)->incomingPacketLossTime), sizeof( ((idMsgChannel *)0)->incomingPacketLossTime ) },
	{ "int", "outgoingSequence", (int)(size_t)(&((idMsgChannel *)0)->outgoingSequence), sizeof( ((idMsgChannel *)0)->outgoingSequence ) },
	{ "int", "incomingSequence", (int)(size_t)(&((idMsgChannel *)0)->incomingSequence), sizeof( ((idMsgChannel *)0)->incomingSequence ) },
	{ "bool", "unsentFragments", (int)(size_t)(&((idMsgChannel *)0)->unsentFragments), sizeof( ((idMsgChannel *)0)->unsentFragments ) },
	{ "int", "unsentFragmentStart", (int)(size_t)(&((idMsgChannel *)0)->unsentFragmentStart), sizeof( ((idMsgChannel *)0)->unsentFragmentStart ) },
	{ "byte[16384]", "unsentBuffer", (int)(size_t)(&((idMsgChannel *)0)->unsentBuffer), sizeof( ((idMsgChannel *)0)->unsentBuffer ) },
	{ "idBitMsg", "unsentMsg", (int)(size_t)(&((idMsgChannel *)0)->unsentMsg), sizeof( ((idMsgChannel *)0)->unsentMsg ) },
	{ "int", "fragmentSequence", (int)(size_t)(&((idMsgChannel *)0)->fragmentSequence), sizeof( ((idMsgChannel *)0)->fragmentSequence ) },
	{ "int", "fragmentLength", (int)(size_t)(&((idMsgChannel *)0)->fragmentLength), sizeof( ((idMsgChannel *)0)->fragmentLength ) },
	{ "byte[16384]", "fragmentBuffer", (int)(size_t)(&((idMsgChannel *)0)->fragmentBuffer), sizeof( ((idMsgChannel *)0)->fragmentBuffer ) },
	{ "idMsgQueue", "reliableSend", (int)(size_t)(&((idMsgChannel *)0)->reliableSend), sizeof( ((idMsgChannel *)0)->reliableSend ) },
	{ "idMsgQueue", "reliableReceive", (int)(size_t)(&((idMsgChannel *)0)->reliableReceive), sizeof( ((idMsgChannel *)0)->reliableReceive ) },
	{ NULL, 0 }
};

static classVariableInfo_t idUserInterface_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t idUserInterfaceManager_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t inServer_t_typeInfo[] = {
	{ "netadr_t", "adr", (int)(size_t)(&((inServer_t *)0)->adr), sizeof( ((inServer_t *)0)->adr ) },
	{ "int", "id", (int)(size_t)(&((inServer_t *)0)->id), sizeof( ((inServer_t *)0)->id ) },
	{ "int", "time", (int)(size_t)(&((inServer_t *)0)->time), sizeof( ((inServer_t *)0)->time ) },
	{ NULL, 0 }
};

static classVariableInfo_t networkServer_t_typeInfo[] = {
	{ "netadr_t", "adr", (int)(size_t)(&((networkServer_t *)0)->adr), sizeof( ((networkServer_t *)0)->adr ) },
	{ "idDict", "serverInfo", (int)(size_t)(&((networkServer_t *)0)->serverInfo), sizeof( ((networkServer_t *)0)->serverInfo ) },
	{ "int", "ping", (int)(size_t)(&((networkServer_t *)0)->ping), sizeof( ((networkServer_t *)0)->ping ) },
	{ "int", "id", (int)(size_t)(&((networkServer_t *)0)->id), sizeof( ((networkServer_t *)0)->id ) },
	{ "int", "clients", (int)(size_t)(&((networkServer_t *)0)->clients), sizeof( ((networkServer_t *)0)->clients ) },
	{ "char[1024]", "nickname", (int)(size_t)(&((networkServer_t *)0)->nickname), sizeof( ((networkServer_t *)0)->nickname ) },
	{ "short[32]", "pings", (int)(size_t)(&((networkServer_t *)0)->pings), sizeof( ((networkServer_t *)0)->pings ) },
	{ "int[32]", "rate", (int)(size_t)(&((networkServer_t *)0)->rate), sizeof( ((networkServer_t *)0)->rate ) },
	{ "int", "challenge", (int)(size_t)(&((networkServer_t *)0)->challenge), sizeof( ((networkServer_t *)0)->challenge ) },
	{ NULL, 0 }
};

static classVariableInfo_t idServerScan_typeInfo[] = {
	{ "scan_state_t", "scan_state", (int)(size_t)(&((idServerScan *)0)->scan_state), sizeof( ((idServerScan *)0)->scan_state ) },
	{ "bool", "incoming_net", (int)(size_t)(&((idServerScan *)0)->incoming_net), sizeof( ((idServerScan *)0)->incoming_net ) },
	{ "bool", "incoming_useTimeout", (int)(size_t)(&((idServerScan *)0)->incoming_useTimeout), sizeof( ((idServerScan *)0)->incoming_useTimeout ) },
	{ "int", "incoming_lastTime", (int)(size_t)(&((idServerScan *)0)->incoming_lastTime), sizeof( ((idServerScan *)0)->incoming_lastTime ) },
	{ "int", "lan_pingtime", (int)(size_t)(&((idServerScan *)0)->lan_pingtime), sizeof( ((idServerScan *)0)->lan_pingtime ) },
	{ "idDict", "net_info", (int)(size_t)(&((idServerScan *)0)->net_info), sizeof( ((idServerScan *)0)->net_info ) },
	{ "idList < inServer_t >", "net_servers", (int)(size_t)(&((idServerScan *)0)->net_servers), sizeof( ((idServerScan *)0)->net_servers ) },
	{ "int", "cur_info", (int)(size_t)(&((idServerScan *)0)->cur_info), sizeof( ((idServerScan *)0)->cur_info ) },
	{ "idUserInterface *", "m_pGUI", (int)(size_t)(&((idServerScan *)0)->m_pGUI), sizeof( ((idServerScan *)0)->m_pGUI ) },
	{ "idListGUI *", "listGUI", (int)(size_t)(&((idServerScan *)0)->listGUI), sizeof( ((idServerScan *)0)->listGUI ) },
	{ "serverSort_t", "m_sort", (int)(size_t)(&((idServerScan *)0)->m_sort), sizeof( ((idServerScan *)0)->m_sort ) },
	{ "bool", "m_sortAscending", (int)(size_t)(&((idServerScan *)0)->m_sortAscending), sizeof( ((idServerScan *)0)->m_sortAscending ) },
	{ "idList < int >", "m_sortedServers", (int)(size_t)(&((idServerScan *)0)->m_sortedServers), sizeof( ((idServerScan *)0)->m_sortedServers ) },
	{ "idStr", "screenshot", (int)(size_t)(&((idServerScan *)0)->screenshot), sizeof( ((idServerScan *)0)->screenshot ) },
	{ "int", "challenge", (int)(size_t)(&((idServerScan *)0)->challenge), sizeof( ((idServerScan *)0)->challenge ) },
	{ "int", "endWaitTime", (int)(size_t)(&((idServerScan *)0)->endWaitTime), sizeof( ((idServerScan *)0)->endWaitTime ) },
	{ NULL, 0 }
};

static classVariableInfo_t pakDlEntry_t_typeInfo[] = {
	{ "idStr", "url", (int)(size_t)(&((pakDlEntry_t *)0)->url), sizeof( ((pakDlEntry_t *)0)->url ) },
	{ "idStr", "filename", (int)(size_t)(&((pakDlEntry_t *)0)->filename), sizeof( ((pakDlEntry_t *)0)->filename ) },
	{ "int", "size", (int)(size_t)(&((pakDlEntry_t *)0)->size), sizeof( ((pakDlEntry_t *)0)->size ) },
	{ "int", "checksum", (int)(size_t)(&((pakDlEntry_t *)0)->checksum), sizeof( ((pakDlEntry_t *)0)->checksum ) },
	{ NULL, 0 }
};

static classVariableInfo_t idAsyncClient_typeInfo[] = {
	{ "idServerScan", "serverList", (int)(size_t)(&((idAsyncClient *)0)->serverList), sizeof( ((idAsyncClient *)0)->serverList ) },
	{ "bool", "active", (int)(size_t)(&((idAsyncClient *)0)->active), sizeof( ((idAsyncClient *)0)->active ) },
	{ "int", "realTime", (int)(size_t)(&((idAsyncClient *)0)->realTime), sizeof( ((idAsyncClient *)0)->realTime ) },
	{ "int", "clientTime", (int)(size_t)(&((idAsyncClient *)0)->clientTime), sizeof( ((idAsyncClient *)0)->clientTime ) },
	{ "idPort", "clientPort", (int)(size_t)(&((idAsyncClient *)0)->clientPort), sizeof( ((idAsyncClient *)0)->clientPort ) },
	{ "int", "clientId", (int)(size_t)(&((idAsyncClient *)0)->clientId), sizeof( ((idAsyncClient *)0)->clientId ) },
	{ "int", "clientDataChecksum", (int)(size_t)(&((idAsyncClient *)0)->clientDataChecksum), sizeof( ((idAsyncClient *)0)->clientDataChecksum ) },
	{ "int", "clientNum", (int)(size_t)(&((idAsyncClient *)0)->clientNum), sizeof( ((idAsyncClient *)0)->clientNum ) },
	{ "clientState_t", "clientState", (int)(size_t)(&((idAsyncClient *)0)->clientState), sizeof( ((idAsyncClient *)0)->clientState ) },
	{ "int", "clientPrediction", (int)(size_t)(&((idAsyncClient *)0)->clientPrediction), sizeof( ((idAsyncClient *)0)->clientPrediction ) },
	{ "int", "clientPredictTime", (int)(size_t)(&((idAsyncClient *)0)->clientPredictTime), sizeof( ((idAsyncClient *)0)->clientPredictTime ) },
	{ "netadr_t", "serverAddress", (int)(size_t)(&((idAsyncClient *)0)->serverAddress), sizeof( ((idAsyncClient *)0)->serverAddress ) },
	{ "int", "serverId", (int)(size_t)(&((idAsyncClient *)0)->serverId), sizeof( ((idAsyncClient *)0)->serverId ) },
	{ "int", "serverChallenge", (int)(size_t)(&((idAsyncClient *)0)->serverChallenge), sizeof( ((idAsyncClient *)0)->serverChallenge ) },
	{ "int", "serverMessageSequence", (int)(size_t)(&((idAsyncClient *)0)->serverMessageSequence), sizeof( ((idAsyncClient *)0)->serverMessageSequence ) },
	{ "netadr_t", "lastRconAddress", (int)(size_t)(&((idAsyncClient *)0)->lastRconAddress), sizeof( ((idAsyncClient *)0)->lastRconAddress ) },
	{ "int", "lastRconTime", (int)(size_t)(&((idAsyncClient *)0)->lastRconTime), sizeof( ((idAsyncClient *)0)->lastRconTime ) },
	{ "idMsgChannel", "channel", (int)(size_t)(&((idAsyncClient *)0)->channel), sizeof( ((idAsyncClient *)0)->channel ) },
	{ "int", "lastConnectTime", (int)(size_t)(&((idAsyncClient *)0)->lastConnectTime), sizeof( ((idAsyncClient *)0)->lastConnectTime ) },
	{ "int", "lastEmptyTime", (int)(size_t)(&((idAsyncClient *)0)->lastEmptyTime), sizeof( ((idAsyncClient *)0)->lastEmptyTime ) },
	{ "int", "lastPacketTime", (int)(size_t)(&((idAsyncClient *)0)->lastPacketTime), sizeof( ((idAsyncClient *)0)->lastPacketTime ) },
	{ "int", "lastSnapshotTime", (int)(size_t)(&((idAsyncClient *)0)->lastSnapshotTime), sizeof( ((idAsyncClient *)0)->lastSnapshotTime ) },
	{ "int", "snapshotSequence", (int)(size_t)(&((idAsyncClient *)0)->snapshotSequence), sizeof( ((idAsyncClient *)0)->snapshotSequence ) },
	{ "int", "snapshotGameFrame", (int)(size_t)(&((idAsyncClient *)0)->snapshotGameFrame), sizeof( ((idAsyncClient *)0)->snapshotGameFrame ) },
	{ "int", "snapshotGameTime", (int)(size_t)(&((idAsyncClient *)0)->snapshotGameTime), sizeof( ((idAsyncClient *)0)->snapshotGameTime ) },
	{ "int", "gameInitId", (int)(size_t)(&((idAsyncClient *)0)->gameInitId), sizeof( ((idAsyncClient *)0)->gameInitId ) },
	{ "int", "gameFrame", (int)(size_t)(&((idAsyncClient *)0)->gameFrame), sizeof( ((idAsyncClient *)0)->gameFrame ) },
	{ "int", "gameTime", (int)(size_t)(&((idAsyncClient *)0)->gameTime), sizeof( ((idAsyncClient *)0)->gameTime ) },
	{ "int", "gameTimeResidual", (int)(size_t)(&((idAsyncClient *)0)->gameTimeResidual), sizeof( ((idAsyncClient *)0)->gameTimeResidual ) },
	{ "usercmd_t[8192]", "userCmds", (int)(size_t)(&((idAsyncClient *)0)->userCmds), sizeof( ((idAsyncClient *)0)->userCmds ) },
	{ "idUserInterface *", "guiNetMenu", (int)(size_t)(&((idAsyncClient *)0)->guiNetMenu), sizeof( ((idAsyncClient *)0)->guiNetMenu ) },
	{ "clientUpdateState_t", "updateState", (int)(size_t)(&((idAsyncClient *)0)->updateState), sizeof( ((idAsyncClient *)0)->updateState ) },
	{ "int", "updateSentTime", (int)(size_t)(&((idAsyncClient *)0)->updateSentTime), sizeof( ((idAsyncClient *)0)->updateSentTime ) },
	{ "idStr", "updateMSG", (int)(size_t)(&((idAsyncClient *)0)->updateMSG), sizeof( ((idAsyncClient *)0)->updateMSG ) },
	{ "idStr", "updateURL", (int)(size_t)(&((idAsyncClient *)0)->updateURL), sizeof( ((idAsyncClient *)0)->updateURL ) },
	{ "bool", "updateDirectDownload", (int)(size_t)(&((idAsyncClient *)0)->updateDirectDownload), sizeof( ((idAsyncClient *)0)->updateDirectDownload ) },
	{ "idStr", "updateFile", (int)(size_t)(&((idAsyncClient *)0)->updateFile), sizeof( ((idAsyncClient *)0)->updateFile ) },
	{ "dlMime_t", "updateMime", (int)(size_t)(&((idAsyncClient *)0)->updateMime), sizeof( ((idAsyncClient *)0)->updateMime ) },
	{ "idStr", "updateFallback", (int)(size_t)(&((idAsyncClient *)0)->updateFallback), sizeof( ((idAsyncClient *)0)->updateFallback ) },
	{ "bool", "showUpdateMessage", (int)(size_t)(&((idAsyncClient *)0)->showUpdateMessage), sizeof( ((idAsyncClient *)0)->showUpdateMessage ) },
	{ "backgroundDownload_t", "backgroundDownload", (int)(size_t)(&((idAsyncClient *)0)->backgroundDownload), sizeof( ((idAsyncClient *)0)->backgroundDownload ) },
	{ "int", "dltotal", (int)(size_t)(&((idAsyncClient *)0)->dltotal), sizeof( ((idAsyncClient *)0)->dltotal ) },
	{ "int", "dlnow", (int)(size_t)(&((idAsyncClient *)0)->dlnow), sizeof( ((idAsyncClient *)0)->dlnow ) },
	{ "int", "lastFrameDelta", (int)(size_t)(&((idAsyncClient *)0)->lastFrameDelta), sizeof( ((idAsyncClient *)0)->lastFrameDelta ) },
	{ "int", "dlRequest", (int)(size_t)(&((idAsyncClient *)0)->dlRequest), sizeof( ((idAsyncClient *)0)->dlRequest ) },
	{ "int[128]", "dlChecksums", (int)(size_t)(&((idAsyncClient *)0)->dlChecksums), sizeof( ((idAsyncClient *)0)->dlChecksums ) },
	{ "int", "dlCount", (int)(size_t)(&((idAsyncClient *)0)->dlCount), sizeof( ((idAsyncClient *)0)->dlCount ) },
	{ "idList < pakDlEntry_t >", "dlList", (int)(size_t)(&((idAsyncClient *)0)->dlList), sizeof( ((idAsyncClient *)0)->dlList ) },
	{ "int", "currentDlSize", (int)(size_t)(&((idAsyncClient *)0)->currentDlSize), sizeof( ((idAsyncClient *)0)->currentDlSize ) },
	{ "int", "totalDlSize", (int)(size_t)(&((idAsyncClient *)0)->totalDlSize), sizeof( ((idAsyncClient *)0)->totalDlSize ) },
	{ NULL, 0 }
};

static classVariableInfo_t challenge_t_typeInfo[] = {
	{ "netadr_t", "address", (int)(size_t)(&((challenge_t *)0)->address), sizeof( ((challenge_t *)0)->address ) },
	{ "int", "clientId", (int)(size_t)(&((challenge_t *)0)->clientId), sizeof( ((challenge_t *)0)->clientId ) },
	{ "int", "challenge", (int)(size_t)(&((challenge_t *)0)->challenge), sizeof( ((challenge_t *)0)->challenge ) },
	{ "int", "time", (int)(size_t)(&((challenge_t *)0)->time), sizeof( ((challenge_t *)0)->time ) },
	{ "int", "pingTime", (int)(size_t)(&((challenge_t *)0)->pingTime), sizeof( ((challenge_t *)0)->pingTime ) },
	{ "bool", "connected", (int)(size_t)(&((challenge_t *)0)->connected), sizeof( ((challenge_t *)0)->connected ) },
	{ "authState_t", "authState", (int)(size_t)(&((challenge_t *)0)->authState), sizeof( ((challenge_t *)0)->authState ) },
	{ "authReply_t", "authReply", (int)(size_t)(&((challenge_t *)0)->authReply), sizeof( ((challenge_t *)0)->authReply ) },
	{ "authReplyMsg_t", "authReplyMsg", (int)(size_t)(&((challenge_t *)0)->authReplyMsg), sizeof( ((challenge_t *)0)->authReplyMsg ) },
	{ "idStr", "authReplyPrint", (int)(size_t)(&((challenge_t *)0)->authReplyPrint), sizeof( ((challenge_t *)0)->authReplyPrint ) },
	{ "char[12]", "guid", (int)(size_t)(&((challenge_t *)0)->guid), sizeof( ((challenge_t *)0)->guid ) },
	{ NULL, 0 }
};

static classVariableInfo_t serverClient_t_typeInfo[] = {
	{ "int", "clientId", (int)(size_t)(&((serverClient_t *)0)->clientId), sizeof( ((serverClient_t *)0)->clientId ) },
	{ "serverClientState_t", "clientState", (int)(size_t)(&((serverClient_t *)0)->clientState), sizeof( ((serverClient_t *)0)->clientState ) },
	{ "int", "clientPrediction", (int)(size_t)(&((serverClient_t *)0)->clientPrediction), sizeof( ((serverClient_t *)0)->clientPrediction ) },
	{ "int", "clientAheadTime", (int)(size_t)(&((serverClient_t *)0)->clientAheadTime), sizeof( ((serverClient_t *)0)->clientAheadTime ) },
	{ "int", "clientRate", (int)(size_t)(&((serverClient_t *)0)->clientRate), sizeof( ((serverClient_t *)0)->clientRate ) },
	{ "int", "clientPing", (int)(size_t)(&((serverClient_t *)0)->clientPing), sizeof( ((serverClient_t *)0)->clientPing ) },
	{ "int", "gameInitSequence", (int)(size_t)(&((serverClient_t *)0)->gameInitSequence), sizeof( ((serverClient_t *)0)->gameInitSequence ) },
	{ "int", "gameFrame", (int)(size_t)(&((serverClient_t *)0)->gameFrame), sizeof( ((serverClient_t *)0)->gameFrame ) },
	{ "int", "gameTime", (int)(size_t)(&((serverClient_t *)0)->gameTime), sizeof( ((serverClient_t *)0)->gameTime ) },
	{ "idMsgChannel", "channel", (int)(size_t)(&((serverClient_t *)0)->channel), sizeof( ((serverClient_t *)0)->channel ) },
	{ "int", "lastConnectTime", (int)(size_t)(&((serverClient_t *)0)->lastConnectTime), sizeof( ((serverClient_t *)0)->lastConnectTime ) },
	{ "int", "lastEmptyTime", (int)(size_t)(&((serverClient_t *)0)->lastEmptyTime), sizeof( ((serverClient_t *)0)->lastEmptyTime ) },
	{ "int", "lastPingTime", (int)(size_t)(&((serverClient_t *)0)->lastPingTime), sizeof( ((serverClient_t *)0)->lastPingTime ) },
	{ "int", "lastSnapshotTime", (int)(size_t)(&((serverClient_t *)0)->lastSnapshotTime), sizeof( ((serverClient_t *)0)->lastSnapshotTime ) },
	{ "int", "lastPacketTime", (int)(size_t)(&((serverClient_t *)0)->lastPacketTime), sizeof( ((serverClient_t *)0)->lastPacketTime ) },
	{ "int", "lastInputTime", (int)(size_t)(&((serverClient_t *)0)->lastInputTime), sizeof( ((serverClient_t *)0)->lastInputTime ) },
	{ "int", "snapshotSequence", (int)(size_t)(&((serverClient_t *)0)->snapshotSequence), sizeof( ((serverClient_t *)0)->snapshotSequence ) },
	{ "int", "acknowledgeSnapshotSequence", (int)(size_t)(&((serverClient_t *)0)->acknowledgeSnapshotSequence), sizeof( ((serverClient_t *)0)->acknowledgeSnapshotSequence ) },
	{ "int", "numDuplicatedUsercmds", (int)(size_t)(&((serverClient_t *)0)->numDuplicatedUsercmds), sizeof( ((serverClient_t *)0)->numDuplicatedUsercmds ) },
	{ "char[12]", "guid", (int)(size_t)(&((serverClient_t *)0)->guid), sizeof( ((serverClient_t *)0)->guid ) },
	{ NULL, 0 }
};

static classVariableInfo_t idAsyncServer_typeInfo[] = {
	{ "bool", "active", (int)(size_t)(&((idAsyncServer *)0)->active), sizeof( ((idAsyncServer *)0)->active ) },
	{ "int", "realTime", (int)(size_t)(&((idAsyncServer *)0)->realTime), sizeof( ((idAsyncServer *)0)->realTime ) },
	{ "int", "serverTime", (int)(size_t)(&((idAsyncServer *)0)->serverTime), sizeof( ((idAsyncServer *)0)->serverTime ) },
	{ "idPort", "serverPort", (int)(size_t)(&((idAsyncServer *)0)->serverPort), sizeof( ((idAsyncServer *)0)->serverPort ) },
	{ "int", "serverId", (int)(size_t)(&((idAsyncServer *)0)->serverId), sizeof( ((idAsyncServer *)0)->serverId ) },
	{ "int", "serverDataChecksum", (int)(size_t)(&((idAsyncServer *)0)->serverDataChecksum), sizeof( ((idAsyncServer *)0)->serverDataChecksum ) },
	{ "int", "localClientNum", (int)(size_t)(&((idAsyncServer *)0)->localClientNum), sizeof( ((idAsyncServer *)0)->localClientNum ) },
	{ "challenge_t[1024]", "challenges", (int)(size_t)(&((idAsyncServer *)0)->challenges), sizeof( ((idAsyncServer *)0)->challenges ) },
	{ "serverClient_t[32]", "clients", (int)(size_t)(&((idAsyncServer *)0)->clients), sizeof( ((idAsyncServer *)0)->clients ) },
	{ "usercmd_t[8192]", "userCmds", (int)(size_t)(&((idAsyncServer *)0)->userCmds), sizeof( ((idAsyncServer *)0)->userCmds ) },
	{ "int", "gameInitId", (int)(size_t)(&((idAsyncServer *)0)->gameInitId), sizeof( ((idAsyncServer *)0)->gameInitId ) },
	{ "int", "gameFrame", (int)(size_t)(&((idAsyncServer *)0)->gameFrame), sizeof( ((idAsyncServer *)0)->gameFrame ) },
	{ "int", "gameTime", (int)(size_t)(&((idAsyncServer *)0)->gameTime), sizeof( ((idAsyncServer *)0)->gameTime ) },
	{ "int", "gameTimeResidual", (int)(size_t)(&((idAsyncServer *)0)->gameTimeResidual), sizeof( ((idAsyncServer *)0)->gameTimeResidual ) },
	{ "netadr_t", "rconAddress", (int)(size_t)(&((idAsyncServer *)0)->rconAddress), sizeof( ((idAsyncServer *)0)->rconAddress ) },
	{ "int", "nextHeartbeatTime", (int)(size_t)(&((idAsyncServer *)0)->nextHeartbeatTime), sizeof( ((idAsyncServer *)0)->nextHeartbeatTime ) },
	{ "int", "nextAsyncStatsTime", (int)(size_t)(&((idAsyncServer *)0)->nextAsyncStatsTime), sizeof( ((idAsyncServer *)0)->nextAsyncStatsTime ) },
	{ "bool", "serverReloadingEngine", (int)(size_t)(&((idAsyncServer *)0)->serverReloadingEngine), sizeof( ((idAsyncServer *)0)->serverReloadingEngine ) },
	{ "bool", "noRconOutput", (int)(size_t)(&((idAsyncServer *)0)->noRconOutput), sizeof( ((idAsyncServer *)0)->noRconOutput ) },
	{ "int", "lastAuthTime", (int)(size_t)(&((idAsyncServer *)0)->lastAuthTime), sizeof( ((idAsyncServer *)0)->lastAuthTime ) },
	{ "int[60]", "stats_outrate", (int)(size_t)(&((idAsyncServer *)0)->stats_outrate), sizeof( ((idAsyncServer *)0)->stats_outrate ) },
	{ "int", "stats_current", (int)(size_t)(&((idAsyncServer *)0)->stats_current), sizeof( ((idAsyncServer *)0)->stats_current ) },
	{ "int", "stats_average_sum", (int)(size_t)(&((idAsyncServer *)0)->stats_average_sum), sizeof( ((idAsyncServer *)0)->stats_average_sum ) },
	{ "int", "stats_max", (int)(size_t)(&((idAsyncServer *)0)->stats_max), sizeof( ((idAsyncServer *)0)->stats_max ) },
	{ "int", "stats_max_index", (int)(size_t)(&((idAsyncServer *)0)->stats_max_index), sizeof( ((idAsyncServer *)0)->stats_max_index ) },
	{ NULL, 0 }
};

static classVariableInfo_t idCompressor_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t master_t_typeInfo[] = {
	{ "idCVar *", "var", (int)(size_t)(&((master_t *)0)->var), sizeof( ((master_t *)0)->var ) },
	{ "netadr_t", "address", (int)(size_t)(&((master_t *)0)->address), sizeof( ((master_t *)0)->address ) },
	{ "bool", "resolved", (int)(size_t)(&((master_t *)0)->resolved), sizeof( ((master_t *)0)->resolved ) },
	{ NULL, 0 }
};

static classVariableInfo_t idAsyncNetwork_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t buttonState_t_typeInfo[] = {
	{ "int", "on", (int)(size_t)(&((buttonState_t *)0)->on), sizeof( ((buttonState_t *)0)->on ) },
	{ "bool", "held", (int)(size_t)(&((buttonState_t *)0)->held), sizeof( ((buttonState_t *)0)->held ) },
	{ NULL, 0 }
};

static classVariableInfo_t idUsercmdGenLocal_typeInfo[] = {
	{ "idVec3", "viewangles", (int)(size_t)(&((idUsercmdGenLocal *)0)->viewangles), sizeof( ((idUsercmdGenLocal *)0)->viewangles ) },
	{ "int", "flags", (int)(size_t)(&((idUsercmdGenLocal *)0)->flags), sizeof( ((idUsercmdGenLocal *)0)->flags ) },
	{ "int", "impulse", (int)(size_t)(&((idUsercmdGenLocal *)0)->impulse), sizeof( ((idUsercmdGenLocal *)0)->impulse ) },
	{ "buttonState_t", "toggled_crouch", (int)(size_t)(&((idUsercmdGenLocal *)0)->toggled_crouch), sizeof( ((idUsercmdGenLocal *)0)->toggled_crouch ) },
	{ "buttonState_t", "toggled_run", (int)(size_t)(&((idUsercmdGenLocal *)0)->toggled_run), sizeof( ((idUsercmdGenLocal *)0)->toggled_run ) },
	{ "buttonState_t", "toggled_zoom", (int)(size_t)(&((idUsercmdGenLocal *)0)->toggled_zoom), sizeof( ((idUsercmdGenLocal *)0)->toggled_zoom ) },
	{ "int[89]", "buttonState", (int)(size_t)(&((idUsercmdGenLocal *)0)->buttonState), sizeof( ((idUsercmdGenLocal *)0)->buttonState ) },
	{ "bool[309]", "keyState", (int)(size_t)(&((idUsercmdGenLocal *)0)->keyState), sizeof( ((idUsercmdGenLocal *)0)->keyState ) },
	{ "int", "inhibitCommands", (int)(size_t)(&((idUsercmdGenLocal *)0)->inhibitCommands), sizeof( ((idUsercmdGenLocal *)0)->inhibitCommands ) },
	{ "int", "lastCommandTime", (int)(size_t)(&((idUsercmdGenLocal *)0)->lastCommandTime), sizeof( ((idUsercmdGenLocal *)0)->lastCommandTime ) },
	{ "bool", "initialized", (int)(size_t)(&((idUsercmdGenLocal *)0)->initialized), sizeof( ((idUsercmdGenLocal *)0)->initialized ) },
	{ "usercmd_t", "cmd", (int)(size_t)(&((idUsercmdGenLocal *)0)->cmd), sizeof( ((idUsercmdGenLocal *)0)->cmd ) },
	{ "usercmd_t[64]", "buffered", (int)(size_t)(&((idUsercmdGenLocal *)0)->buffered), sizeof( ((idUsercmdGenLocal *)0)->buffered ) },
	{ "int", "continuousMouseX", (int)(size_t)(&((idUsercmdGenLocal *)0)->continuousMouseX), sizeof( ((idUsercmdGenLocal *)0)->continuousMouseX ) },
	{ "int", "continuousMouseY", (int)(size_t)(&((idUsercmdGenLocal *)0)->continuousMouseY), sizeof( ((idUsercmdGenLocal *)0)->continuousMouseY ) },
	{ "int", "mouseButton", (int)(size_t)(&((idUsercmdGenLocal *)0)->mouseButton), sizeof( ((idUsercmdGenLocal *)0)->mouseButton ) },
	{ "bool", "mouseDown", (int)(size_t)(&((idUsercmdGenLocal *)0)->mouseDown), sizeof( ((idUsercmdGenLocal *)0)->mouseDown ) },
	{ "int", "mouseDx", (int)(size_t)(&((idUsercmdGenLocal *)0)->mouseDx), sizeof( ((idUsercmdGenLocal *)0)->mouseDx ) },
	{ "int", "mouseDy", (int)(size_t)(&((idUsercmdGenLocal *)0)->mouseDy), sizeof( ((idUsercmdGenLocal *)0)->mouseDy ) },
	{ "float[6]", "joystickAxis", (int)(size_t)(&((idUsercmdGenLocal *)0)->joystickAxis), sizeof( ((idUsercmdGenLocal *)0)->joystickAxis ) },
	{ "int", "pollTime", (int)(size_t)(&((idUsercmdGenLocal *)0)->pollTime), sizeof( ((idUsercmdGenLocal *)0)->pollTime ) },
	{ "int", "lastPollTime", (int)(size_t)(&((idUsercmdGenLocal *)0)->lastPollTime), sizeof( ((idUsercmdGenLocal *)0)->lastPollTime ) },
	{ "float", "lastLookValuePitch", (int)(size_t)(&((idUsercmdGenLocal *)0)->lastLookValuePitch), sizeof( ((idUsercmdGenLocal *)0)->lastLookValuePitch ) },
	{ "float", "lastLookValueYaw", (int)(size_t)(&((idUsercmdGenLocal *)0)->lastLookValueYaw), sizeof( ((idUsercmdGenLocal *)0)->lastLookValueYaw ) },
	{ "bool", "heldJump", (int)(size_t)(&((idUsercmdGenLocal *)0)->heldJump), sizeof( ((idUsercmdGenLocal *)0)->heldJump ) },
	{ NULL, 0 }
};

static classVariableInfo_t idDemoFile_typeInfo[] = {
	{ "bool", "writing", (int)(size_t)(&((idDemoFile *)0)->writing), sizeof( ((idDemoFile *)0)->writing ) },
	{ "byte *", "fileImage", (int)(size_t)(&((idDemoFile *)0)->fileImage), sizeof( ((idDemoFile *)0)->fileImage ) },
	{ "idFile *", "f", (int)(size_t)(&((idDemoFile *)0)->f), sizeof( ((idDemoFile *)0)->f ) },
	{ "idCompressor *", "compressor", (int)(size_t)(&((idDemoFile *)0)->compressor), sizeof( ((idDemoFile *)0)->compressor ) },
	{ "idList < idStr * >", "demoStrings", (int)(size_t)(&((idDemoFile *)0)->demoStrings), sizeof( ((idDemoFile *)0)->demoStrings ) },
	{ "idFile *", "fLog", (int)(size_t)(&((idDemoFile *)0)->fLog), sizeof( ((idDemoFile *)0)->fLog ) },
	{ "bool", "log", (int)(size_t)(&((idDemoFile *)0)->log), sizeof( ((idDemoFile *)0)->log ) },
	{ "idStr", "logStr", (int)(size_t)(&((idDemoFile *)0)->logStr), sizeof( ((idDemoFile *)0)->logStr ) },
	{ NULL, 0 }
};

static classVariableInfo_t cinData_t_typeInfo[] = {
	{ "int", "imageWidth", (int)(size_t)(&((cinData_t *)0)->imageWidth), sizeof( ((cinData_t *)0)->imageWidth ) },
	{ "int", "imageHeight", (int)(size_t)(&((cinData_t *)0)->imageHeight), sizeof( ((cinData_t *)0)->imageHeight ) },
	{ "const byte *", "image", (int)(size_t)(&((cinData_t *)0)->image), sizeof( ((cinData_t *)0)->image ) },
	{ "int", "status", (int)(size_t)(&((cinData_t *)0)->status), sizeof( ((cinData_t *)0)->status ) },
	{ NULL, 0 }
};

static classVariableInfo_t idCinematic_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t idSndWindow_typeInfo[] = {
	{ "bool", "showWaveform", (int)(size_t)(&((idSndWindow *)0)->showWaveform), sizeof( ((idSndWindow *)0)->showWaveform ) },
	{ NULL, 0 }
};

static classVariableInfo_t soundShaderParms_t_typeInfo[] = {
	{ "float", "minDistance", (int)(size_t)(&((soundShaderParms_t *)0)->minDistance), sizeof( ((soundShaderParms_t *)0)->minDistance ) },
	{ "float", "maxDistance", (int)(size_t)(&((soundShaderParms_t *)0)->maxDistance), sizeof( ((soundShaderParms_t *)0)->maxDistance ) },
	{ "float", "volume", (int)(size_t)(&((soundShaderParms_t *)0)->volume), sizeof( ((soundShaderParms_t *)0)->volume ) },
	{ "float", "shakes", (int)(size_t)(&((soundShaderParms_t *)0)->shakes), sizeof( ((soundShaderParms_t *)0)->shakes ) },
	{ "int", "soundShaderFlags", (int)(size_t)(&((soundShaderParms_t *)0)->soundShaderFlags), sizeof( ((soundShaderParms_t *)0)->soundShaderFlags ) },
	{ "int", "soundClass", (int)(size_t)(&((soundShaderParms_t *)0)->soundClass), sizeof( ((soundShaderParms_t *)0)->soundClass ) },
	{ NULL, 0 }
};

static classVariableInfo_t idSoundShader_typeInfo[] = {
	{ "soundShaderParms_t", "parms", (int)(size_t)(&((idSoundShader *)0)->parms), sizeof( ((idSoundShader *)0)->parms ) },
	{ "bool", "onDemand", (int)(size_t)(&((idSoundShader *)0)->onDemand), sizeof( ((idSoundShader *)0)->onDemand ) },
	{ "int", "speakerMask", (int)(size_t)(&((idSoundShader *)0)->speakerMask), sizeof( ((idSoundShader *)0)->speakerMask ) },
	{ "const idSoundShader *", "altSound", (int)(size_t)(&((idSoundShader *)0)->altSound), sizeof( ((idSoundShader *)0)->altSound ) },
	{ "idStr", "desc", (int)(size_t)(&((idSoundShader *)0)->desc), sizeof( ((idSoundShader *)0)->desc ) },
	{ "bool", "errorDuringParse", (int)(size_t)(&((idSoundShader *)0)->errorDuringParse), sizeof( ((idSoundShader *)0)->errorDuringParse ) },
	{ "float", "leadinVolume", (int)(size_t)(&((idSoundShader *)0)->leadinVolume), sizeof( ((idSoundShader *)0)->leadinVolume ) },
	{ "idSoundSample *[32]", "leadins", (int)(size_t)(&((idSoundShader *)0)->leadins), sizeof( ((idSoundShader *)0)->leadins ) },
	{ "int", "numLeadins", (int)(size_t)(&((idSoundShader *)0)->numLeadins), sizeof( ((idSoundShader *)0)->numLeadins ) },
	{ "idSoundSample *[32]", "entries", (int)(size_t)(&((idSoundShader *)0)->entries), sizeof( ((idSoundShader *)0)->entries ) },
	{ "int", "numEntries", (int)(size_t)(&((idSoundShader *)0)->numEntries), sizeof( ((idSoundShader *)0)->numEntries ) },
	{ NULL, 0 }
};

static classVariableInfo_t idSoundEmitter_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t idSoundWorld_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t soundDecoderInfo_t_typeInfo[] = {
	{ "idStr", "name", (int)(size_t)(&((soundDecoderInfo_t *)0)->name), sizeof( ((soundDecoderInfo_t *)0)->name ) },
	{ "idStr", "format", (int)(size_t)(&((soundDecoderInfo_t *)0)->format), sizeof( ((soundDecoderInfo_t *)0)->format ) },
	{ "int", "numChannels", (int)(size_t)(&((soundDecoderInfo_t *)0)->numChannels), sizeof( ((soundDecoderInfo_t *)0)->numChannels ) },
	{ "int", "numSamplesPerSecond", (int)(size_t)(&((soundDecoderInfo_t *)0)->numSamplesPerSecond), sizeof( ((soundDecoderInfo_t *)0)->numSamplesPerSecond ) },
	{ "int", "num44kHzSamples", (int)(size_t)(&((soundDecoderInfo_t *)0)->num44kHzSamples), sizeof( ((soundDecoderInfo_t *)0)->num44kHzSamples ) },
	{ "int", "numBytes", (int)(size_t)(&((soundDecoderInfo_t *)0)->numBytes), sizeof( ((soundDecoderInfo_t *)0)->numBytes ) },
	{ "bool", "looping", (int)(size_t)(&((soundDecoderInfo_t *)0)->looping), sizeof( ((soundDecoderInfo_t *)0)->looping ) },
	{ "float", "lastVolume", (int)(size_t)(&((soundDecoderInfo_t *)0)->lastVolume), sizeof( ((soundDecoderInfo_t *)0)->lastVolume ) },
	{ "int", "start44kHzTime", (int)(size_t)(&((soundDecoderInfo_t *)0)->start44kHzTime), sizeof( ((soundDecoderInfo_t *)0)->start44kHzTime ) },
	{ "int", "current44kHzTime", (int)(size_t)(&((soundDecoderInfo_t *)0)->current44kHzTime), sizeof( ((soundDecoderInfo_t *)0)->current44kHzTime ) },
	{ NULL, 0 }
};

static classVariableInfo_t idSoundSystem_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t gameReturn_t_typeInfo[] = {
	{ "char[1024]", "sessionCommand", (int)(size_t)(&((gameReturn_t *)0)->sessionCommand), sizeof( ((gameReturn_t *)0)->sessionCommand ) },
	{ "int", "consistencyHash", (int)(size_t)(&((gameReturn_t *)0)->consistencyHash), sizeof( ((gameReturn_t *)0)->consistencyHash ) },
	{ "int", "health", (int)(size_t)(&((gameReturn_t *)0)->health), sizeof( ((gameReturn_t *)0)->health ) },
	{ "int", "heartRate", (int)(size_t)(&((gameReturn_t *)0)->heartRate), sizeof( ((gameReturn_t *)0)->heartRate ) },
	{ "int", "stamina", (int)(size_t)(&((gameReturn_t *)0)->stamina), sizeof( ((gameReturn_t *)0)->stamina ) },
	{ "int", "combat", (int)(size_t)(&((gameReturn_t *)0)->combat), sizeof( ((gameReturn_t *)0)->combat ) },
	{ "bool", "syncNextGameFrame", (int)(size_t)(&((gameReturn_t *)0)->syncNextGameFrame), sizeof( ((gameReturn_t *)0)->syncNextGameFrame ) },
	{ NULL, 0 }
};

static classVariableInfo_t idGame_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t refSound_t_typeInfo[] = {
	{ "idSoundEmitter *", "referenceSound", (int)(size_t)(&((refSound_t *)0)->referenceSound), sizeof( ((refSound_t *)0)->referenceSound ) },
	{ "idVec3", "origin", (int)(size_t)(&((refSound_t *)0)->origin), sizeof( ((refSound_t *)0)->origin ) },
	{ "int", "listenerId", (int)(size_t)(&((refSound_t *)0)->listenerId), sizeof( ((refSound_t *)0)->listenerId ) },
	{ "const idSoundShader *", "shader", (int)(size_t)(&((refSound_t *)0)->shader), sizeof( ((refSound_t *)0)->shader ) },
	{ "float", "diversity", (int)(size_t)(&((refSound_t *)0)->diversity), sizeof( ((refSound_t *)0)->diversity ) },
	{ "bool", "waitfortrigger", (int)(size_t)(&((refSound_t *)0)->waitfortrigger), sizeof( ((refSound_t *)0)->waitfortrigger ) },
	{ "soundShaderParms_t", "parms", (int)(size_t)(&((refSound_t *)0)->parms), sizeof( ((refSound_t *)0)->parms ) },
	{ NULL, 0 }
};

static classVariableInfo_t idGameEdit_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t idGameEditExt_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t gameImport_t_typeInfo[] = {
	{ "int", "version", (int)(size_t)(&((gameImport_t *)0)->version), sizeof( ((gameImport_t *)0)->version ) },
	{ "idSys *", "sys", (int)(size_t)(&((gameImport_t *)0)->sys), sizeof( ((gameImport_t *)0)->sys ) },
	{ "idCommon *", "common", (int)(size_t)(&((gameImport_t *)0)->common), sizeof( ((gameImport_t *)0)->common ) },
	{ "idCmdSystem *", "cmdSystem", (int)(size_t)(&((gameImport_t *)0)->cmdSystem), sizeof( ((gameImport_t *)0)->cmdSystem ) },
	{ "idCVarSystem *", "cvarSystem", (int)(size_t)(&((gameImport_t *)0)->cvarSystem), sizeof( ((gameImport_t *)0)->cvarSystem ) },
	{ "idFileSystem *", "fileSystem", (int)(size_t)(&((gameImport_t *)0)->fileSystem), sizeof( ((gameImport_t *)0)->fileSystem ) },
	{ "idNetworkSystem *", "networkSystem", (int)(size_t)(&((gameImport_t *)0)->networkSystem), sizeof( ((gameImport_t *)0)->networkSystem ) },
	{ "idRenderSystem *", "renderSystem", (int)(size_t)(&((gameImport_t *)0)->renderSystem), sizeof( ((gameImport_t *)0)->renderSystem ) },
	{ "idSoundSystem *", "soundSystem", (int)(size_t)(&((gameImport_t *)0)->soundSystem), sizeof( ((gameImport_t *)0)->soundSystem ) },
	{ "idRenderModelManager *", "renderModelManager", (int)(size_t)(&((gameImport_t *)0)->renderModelManager), sizeof( ((gameImport_t *)0)->renderModelManager ) },
	{ "idUserInterfaceManager *", "uiManager", (int)(size_t)(&((gameImport_t *)0)->uiManager), sizeof( ((gameImport_t *)0)->uiManager ) },
	{ "idDeclManager *", "declManager", (int)(size_t)(&((gameImport_t *)0)->declManager), sizeof( ((gameImport_t *)0)->declManager ) },
	{ "idAASFileManager *", "AASFileManager", (int)(size_t)(&((gameImport_t *)0)->AASFileManager), sizeof( ((gameImport_t *)0)->AASFileManager ) },
	{ "idCollisionModelManager *", "collisionModelManager", (int)(size_t)(&((gameImport_t *)0)->collisionModelManager), sizeof( ((gameImport_t *)0)->collisionModelManager ) },
	{ NULL, 0 }
};

static classVariableInfo_t gameExport_t_typeInfo[] = {
	{ "int", "version", (int)(size_t)(&((gameExport_t *)0)->version), sizeof( ((gameExport_t *)0)->version ) },
	{ "idGame *", "game", (int)(size_t)(&((gameExport_t *)0)->game), sizeof( ((gameExport_t *)0)->game ) },
	{ "idGameEdit *", "gameEdit", (int)(size_t)(&((gameExport_t *)0)->gameEdit), sizeof( ((gameExport_t *)0)->gameEdit ) },
	{ NULL, 0 }
};

static classVariableInfo_t ddsFilePixelFormat_t_typeInfo[] = {
	{ "unsigned int", "dwSize", (int)(size_t)(&((ddsFilePixelFormat_t *)0)->dwSize), sizeof( ((ddsFilePixelFormat_t *)0)->dwSize ) },
	{ "unsigned int", "dwFlags", (int)(size_t)(&((ddsFilePixelFormat_t *)0)->dwFlags), sizeof( ((ddsFilePixelFormat_t *)0)->dwFlags ) },
	{ "unsigned int", "dwFourCC", (int)(size_t)(&((ddsFilePixelFormat_t *)0)->dwFourCC), sizeof( ((ddsFilePixelFormat_t *)0)->dwFourCC ) },
	{ "unsigned int", "dwRGBBitCount", (int)(size_t)(&((ddsFilePixelFormat_t *)0)->dwRGBBitCount), sizeof( ((ddsFilePixelFormat_t *)0)->dwRGBBitCount ) },
	{ "unsigned int", "dwRBitMask", (int)(size_t)(&((ddsFilePixelFormat_t *)0)->dwRBitMask), sizeof( ((ddsFilePixelFormat_t *)0)->dwRBitMask ) },
	{ "unsigned int", "dwGBitMask", (int)(size_t)(&((ddsFilePixelFormat_t *)0)->dwGBitMask), sizeof( ((ddsFilePixelFormat_t *)0)->dwGBitMask ) },
	{ "unsigned int", "dwBBitMask", (int)(size_t)(&((ddsFilePixelFormat_t *)0)->dwBBitMask), sizeof( ((ddsFilePixelFormat_t *)0)->dwBBitMask ) },
	{ "unsigned int", "dwABitMask", (int)(size_t)(&((ddsFilePixelFormat_t *)0)->dwABitMask), sizeof( ((ddsFilePixelFormat_t *)0)->dwABitMask ) },
	{ NULL, 0 }
};

static classVariableInfo_t ddsFileHeader_t_typeInfo[] = {
	{ "unsigned int", "dwSize", (int)(size_t)(&((ddsFileHeader_t *)0)->dwSize), sizeof( ((ddsFileHeader_t *)0)->dwSize ) },
	{ "unsigned int", "dwFlags", (int)(size_t)(&((ddsFileHeader_t *)0)->dwFlags), sizeof( ((ddsFileHeader_t *)0)->dwFlags ) },
	{ "unsigned int", "dwHeight", (int)(size_t)(&((ddsFileHeader_t *)0)->dwHeight), sizeof( ((ddsFileHeader_t *)0)->dwHeight ) },
	{ "unsigned int", "dwWidth", (int)(size_t)(&((ddsFileHeader_t *)0)->dwWidth), sizeof( ((ddsFileHeader_t *)0)->dwWidth ) },
	{ "unsigned int", "dwPitchOrLinearSize", (int)(size_t)(&((ddsFileHeader_t *)0)->dwPitchOrLinearSize), sizeof( ((ddsFileHeader_t *)0)->dwPitchOrLinearSize ) },
	{ "unsigned int", "dwDepth", (int)(size_t)(&((ddsFileHeader_t *)0)->dwDepth), sizeof( ((ddsFileHeader_t *)0)->dwDepth ) },
	{ "unsigned int", "dwMipMapCount", (int)(size_t)(&((ddsFileHeader_t *)0)->dwMipMapCount), sizeof( ((ddsFileHeader_t *)0)->dwMipMapCount ) },
	{ "unsigned int[11]", "dwReserved1", (int)(size_t)(&((ddsFileHeader_t *)0)->dwReserved1), sizeof( ((ddsFileHeader_t *)0)->dwReserved1 ) },
	{ "ddsFilePixelFormat_t", "ddspf", (int)(size_t)(&((ddsFileHeader_t *)0)->ddspf), sizeof( ((ddsFileHeader_t *)0)->ddspf ) },
	{ "unsigned int", "dwCaps1", (int)(size_t)(&((ddsFileHeader_t *)0)->dwCaps1), sizeof( ((ddsFileHeader_t *)0)->dwCaps1 ) },
	{ "unsigned int", "dwCaps2", (int)(size_t)(&((ddsFileHeader_t *)0)->dwCaps2), sizeof( ((ddsFileHeader_t *)0)->dwCaps2 ) },
	{ "unsigned int[3]", "dwReserved2", (int)(size_t)(&((ddsFileHeader_t *)0)->dwReserved2), sizeof( ((ddsFileHeader_t *)0)->dwReserved2 ) },
	{ NULL, 0 }
};

static classVariableInfo_t ddsDXT10addHeader_t_typeInfo[] = {
	{ "unsigned int", "dxgiFormat", (int)(size_t)(&((ddsDXT10addHeader_t *)0)->dxgiFormat), sizeof( ((ddsDXT10addHeader_t *)0)->dxgiFormat ) },
	{ "unsigned int", "resourceDimension", (int)(size_t)(&((ddsDXT10addHeader_t *)0)->resourceDimension), sizeof( ((ddsDXT10addHeader_t *)0)->resourceDimension ) },
	{ "unsigned int", "miscFlag", (int)(size_t)(&((ddsDXT10addHeader_t *)0)->miscFlag), sizeof( ((ddsDXT10addHeader_t *)0)->miscFlag ) },
	{ "unsigned int", "arraySize", (int)(size_t)(&((ddsDXT10addHeader_t *)0)->arraySize), sizeof( ((ddsDXT10addHeader_t *)0)->arraySize ) },
	{ "unsigned int", "miscFlags2", (int)(size_t)(&((ddsDXT10addHeader_t *)0)->miscFlags2), sizeof( ((ddsDXT10addHeader_t *)0)->miscFlags2 ) },
	{ NULL, 0 }
};

static classVariableInfo_t idImage_typeInfo[] = {
	{ "GLuint", "texnum", (int)(size_t)(&((idImage *)0)->texnum), sizeof( ((idImage *)0)->texnum ) },
	{ "textureType_t", "type", (int)(size_t)(&((idImage *)0)->type), sizeof( ((idImage *)0)->type ) },
	{ "int", "frameUsed", (int)(size_t)(&((idImage *)0)->frameUsed), sizeof( ((idImage *)0)->frameUsed ) },
	{ "int", "bindCount", (int)(size_t)(&((idImage *)0)->bindCount), sizeof( ((idImage *)0)->bindCount ) },
	{ "idImage *", "partialImage", (int)(size_t)(&((idImage *)0)->partialImage), sizeof( ((idImage *)0)->partialImage ) },
	{ "bool", "isPartialImage", (int)(size_t)(&((idImage *)0)->isPartialImage), sizeof( ((idImage *)0)->isPartialImage ) },
	{ "bool", "backgroundLoadInProgress", (int)(size_t)(&((idImage *)0)->backgroundLoadInProgress), sizeof( ((idImage *)0)->backgroundLoadInProgress ) },
	{ "backgroundDownload_t", "bgl", (int)(size_t)(&((idImage *)0)->bgl), sizeof( ((idImage *)0)->bgl ) },
	{ "idImage *", "bglNext", (int)(size_t)(&((idImage *)0)->bglNext), sizeof( ((idImage *)0)->bglNext ) },
	{ "idStr", "imgName", (int)(size_t)(&((idImage *)0)->imgName), sizeof( ((idImage *)0)->imgName ) },
	{ "bool", "allowDownSize", (int)(size_t)(&((idImage *)0)->allowDownSize), sizeof( ((idImage *)0)->allowDownSize ) },
	{ "textureFilter_t", "filter", (int)(size_t)(&((idImage *)0)->filter), sizeof( ((idImage *)0)->filter ) },
	{ "textureRepeat_t", "repeat", (int)(size_t)(&((idImage *)0)->repeat), sizeof( ((idImage *)0)->repeat ) },
	{ "textureDepth_t", "depth", (int)(size_t)(&((idImage *)0)->depth), sizeof( ((idImage *)0)->depth ) },
	{ "cubeFiles_t", "cubeFiles", (int)(size_t)(&((idImage *)0)->cubeFiles), sizeof( ((idImage *)0)->cubeFiles ) },
	{ "bool", "referencedOutsideLevelLoad", (int)(size_t)(&((idImage *)0)->referencedOutsideLevelLoad), sizeof( ((idImage *)0)->referencedOutsideLevelLoad ) },
	{ "bool", "levelLoadReferenced", (int)(size_t)(&((idImage *)0)->levelLoadReferenced), sizeof( ((idImage *)0)->levelLoadReferenced ) },
	{ "bool", "precompressedFile", (int)(size_t)(&((idImage *)0)->precompressedFile), sizeof( ((idImage *)0)->precompressedFile ) },
	{ "bool", "defaulted", (int)(size_t)(&((idImage *)0)->defaulted), sizeof( ((idImage *)0)->defaulted ) },
	{ "time_t", "timestamp", (int)(size_t)(&((idImage *)0)->timestamp), sizeof( ((idImage *)0)->timestamp ) },
	{ "int", "imageHash", (int)(size_t)(&((idImage *)0)->imageHash), sizeof( ((idImage *)0)->imageHash ) },
	{ "int", "classification", (int)(size_t)(&((idImage *)0)->classification), sizeof( ((idImage *)0)->classification ) },
	{ "int", "uploadWidth", (int)(size_t)(&((idImage *)0)->uploadWidth), sizeof( ((idImage *)0)->uploadWidth ) },
	{ "int", "uploadHeight", (int)(size_t)(&((idImage *)0)->uploadHeight), sizeof( ((idImage *)0)->uploadHeight ) },
	{ "int", "uploadDepth", (int)(size_t)(&((idImage *)0)->uploadDepth), sizeof( ((idImage *)0)->uploadDepth ) },
	{ "int", "internalFormat", (int)(size_t)(&((idImage *)0)->internalFormat), sizeof( ((idImage *)0)->internalFormat ) },
	{ "idImage *", "cacheUsagePrev", (int)(size_t)(&((idImage *)0)->cacheUsagePrev), sizeof( ((idImage *)0)->cacheUsagePrev ) },
	{ "idImage *", "cacheUsageNext", (int)(size_t)(&((idImage *)0)->cacheUsageNext), sizeof( ((idImage *)0)->cacheUsageNext ) },
	{ "idImage *", "hashNext", (int)(size_t)(&((idImage *)0)->hashNext), sizeof( ((idImage *)0)->hashNext ) },
	{ "int", "refCount", (int)(size_t)(&((idImage *)0)->refCount), sizeof( ((idImage *)0)->refCount ) },
	{ NULL, 0 }
};

static classVariableInfo_t idImageManager_typeInfo[] = {
	{ "idImage *", "defaultImage", (int)(size_t)(&((idImageManager *)0)->defaultImage), sizeof( ((idImageManager *)0)->defaultImage ) },
	{ "idImage *", "flatNormalMap", (int)(size_t)(&((idImageManager *)0)->flatNormalMap), sizeof( ((idImageManager *)0)->flatNormalMap ) },
	{ "idImage *", "ambientNormalMap", (int)(size_t)(&((idImageManager *)0)->ambientNormalMap), sizeof( ((idImageManager *)0)->ambientNormalMap ) },
	{ "idImage *", "rampImage", (int)(size_t)(&((idImageManager *)0)->rampImage), sizeof( ((idImageManager *)0)->rampImage ) },
	{ "idImage *", "alphaRampImage", (int)(size_t)(&((idImageManager *)0)->alphaRampImage), sizeof( ((idImageManager *)0)->alphaRampImage ) },
	{ "idImage *", "alphaNotchImage", (int)(size_t)(&((idImageManager *)0)->alphaNotchImage), sizeof( ((idImageManager *)0)->alphaNotchImage ) },
	{ "idImage *", "whiteImage", (int)(size_t)(&((idImageManager *)0)->whiteImage), sizeof( ((idImageManager *)0)->whiteImage ) },
	{ "idImage *", "blackImage", (int)(size_t)(&((idImageManager *)0)->blackImage), sizeof( ((idImageManager *)0)->blackImage ) },
	{ "idImage *", "normalCubeMapImage", (int)(size_t)(&((idImageManager *)0)->normalCubeMapImage), sizeof( ((idImageManager *)0)->normalCubeMapImage ) },
	{ "idImage *", "noFalloffImage", (int)(size_t)(&((idImageManager *)0)->noFalloffImage), sizeof( ((idImageManager *)0)->noFalloffImage ) },
	{ "idImage *", "fogImage", (int)(size_t)(&((idImageManager *)0)->fogImage), sizeof( ((idImageManager *)0)->fogImage ) },
	{ "idImage *", "fogEnterImage", (int)(size_t)(&((idImageManager *)0)->fogEnterImage), sizeof( ((idImageManager *)0)->fogEnterImage ) },
	{ "idImage *", "cinematicImage", (int)(size_t)(&((idImageManager *)0)->cinematicImage), sizeof( ((idImageManager *)0)->cinematicImage ) },
	{ "idImage *", "scratchImage", (int)(size_t)(&((idImageManager *)0)->scratchImage), sizeof( ((idImageManager *)0)->scratchImage ) },
	{ "idImage *", "scratchImage2", (int)(size_t)(&((idImageManager *)0)->scratchImage2), sizeof( ((idImageManager *)0)->scratchImage2 ) },
	{ "idImage *", "accumImage", (int)(size_t)(&((idImageManager *)0)->accumImage), sizeof( ((idImageManager *)0)->accumImage ) },
	{ "idImage *", "currentRenderImage", (int)(size_t)(&((idImageManager *)0)->currentRenderImage), sizeof( ((idImageManager *)0)->currentRenderImage ) },
	{ "idImage *", "scratchCubeMapImage", (int)(size_t)(&((idImageManager *)0)->scratchCubeMapImage), sizeof( ((idImageManager *)0)->scratchCubeMapImage ) },
	{ "idImage *", "specularTableImage", (int)(size_t)(&((idImageManager *)0)->specularTableImage), sizeof( ((idImageManager *)0)->specularTableImage ) },
	{ "idImage *", "specular2DTableImage", (int)(size_t)(&((idImageManager *)0)->specular2DTableImage), sizeof( ((idImageManager *)0)->specular2DTableImage ) },
	{ "idImage *", "borderClampImage", (int)(size_t)(&((idImageManager *)0)->borderClampImage), sizeof( ((idImageManager *)0)->borderClampImage ) },
	{ "idImage *", "currentDepthImage", (int)(size_t)(&((idImageManager *)0)->currentDepthImage), sizeof( ((idImageManager *)0)->currentDepthImage ) },
	{ "idList < idImage * >", "images", (int)(size_t)(&((idImageManager *)0)->images), sizeof( ((idImageManager *)0)->images ) },
	{ "idStrList", "ddsList", (int)(size_t)(&((idImageManager *)0)->ddsList), sizeof( ((idImageManager *)0)->ddsList ) },
	{ "idHashIndex", "ddsHash", (int)(size_t)(&((idImageManager *)0)->ddsHash), sizeof( ((idImageManager *)0)->ddsHash ) },
	{ "bool", "insideLevelLoad", (int)(size_t)(&((idImageManager *)0)->insideLevelLoad), sizeof( ((idImageManager *)0)->insideLevelLoad ) },
	{ "byte[256]", "originalToCompressed", (int)(size_t)(&((idImageManager *)0)->originalToCompressed), sizeof( ((idImageManager *)0)->originalToCompressed ) },
	{ "byte[768]", "compressedPalette", (int)(size_t)(&((idImageManager *)0)->compressedPalette), sizeof( ((idImageManager *)0)->compressedPalette ) },
	{ "GLenum", "textureMinFilter", (int)(size_t)(&((idImageManager *)0)->textureMinFilter), sizeof( ((idImageManager *)0)->textureMinFilter ) },
	{ "GLenum", "textureMaxFilter", (int)(size_t)(&((idImageManager *)0)->textureMaxFilter), sizeof( ((idImageManager *)0)->textureMaxFilter ) },
	{ "float", "textureAnisotropy", (int)(size_t)(&((idImageManager *)0)->textureAnisotropy), sizeof( ((idImageManager *)0)->textureAnisotropy ) },
	{ "float", "textureLODBias", (int)(size_t)(&((idImageManager *)0)->textureLODBias), sizeof( ((idImageManager *)0)->textureLODBias ) },
	{ "idImage *[1024]", "imageHashTable", (int)(size_t)(&((idImageManager *)0)->imageHashTable), sizeof( ((idImageManager *)0)->imageHashTable ) },
	{ "idImage *", "backgroundImageLoads", (int)(size_t)(&((idImageManager *)0)->backgroundImageLoads), sizeof( ((idImageManager *)0)->backgroundImageLoads ) },
	{ "idImage", "cacheLRU", (int)(size_t)(&((idImageManager *)0)->cacheLRU), sizeof( ((idImageManager *)0)->cacheLRU ) },
	{ "int", "totalCachedImageSize", (int)(size_t)(&((idImageManager *)0)->totalCachedImageSize), sizeof( ((idImageManager *)0)->totalCachedImageSize ) },
	{ "int", "numActiveBackgroundImageLoads", (int)(size_t)(&((idImageManager *)0)->numActiveBackgroundImageLoads), sizeof( ((idImageManager *)0)->numActiveBackgroundImageLoads ) },
	{ NULL, 0 }
};

static classVariableInfo_t srfCullInfo_t_typeInfo[] = {
	{ "byte *", "facing", (int)(size_t)(&((srfCullInfo_t *)0)->facing), sizeof( ((srfCullInfo_t *)0)->facing ) },
	{ "byte *", "cullBits", (int)(size_t)(&((srfCullInfo_t *)0)->cullBits), sizeof( ((srfCullInfo_t *)0)->cullBits ) },
	{ "idPlane[6]", "localClipPlanes", (int)(size_t)(&((srfCullInfo_t *)0)->localClipPlanes), sizeof( ((srfCullInfo_t *)0)->localClipPlanes ) },
	{ NULL, 0 }
};

static classVariableInfo_t surfaceInteraction_t_typeInfo[] = {
	{ "srfTriangles_t *", "lightTris", (int)(size_t)(&((surfaceInteraction_t *)0)->lightTris), sizeof( ((surfaceInteraction_t *)0)->lightTris ) },
	{ "srfTriangles_t *", "shadowTris", (int)(size_t)(&((surfaceInteraction_t *)0)->shadowTris), sizeof( ((surfaceInteraction_t *)0)->shadowTris ) },
	{ "srfTriangles_t *", "ambientTris", (int)(size_t)(&((surfaceInteraction_t *)0)->ambientTris), sizeof( ((surfaceInteraction_t *)0)->ambientTris ) },
	{ "const idMaterial *", "shader", (int)(size_t)(&((surfaceInteraction_t *)0)->shader), sizeof( ((surfaceInteraction_t *)0)->shader ) },
	{ "int", "expCulled", (int)(size_t)(&((surfaceInteraction_t *)0)->expCulled), sizeof( ((surfaceInteraction_t *)0)->expCulled ) },
	{ "srfCullInfo_t", "cullInfo", (int)(size_t)(&((surfaceInteraction_t *)0)->cullInfo), sizeof( ((surfaceInteraction_t *)0)->cullInfo ) },
	{ NULL, 0 }
};

static classVariableInfo_t areaNumRef_t_typeInfo[] = {
	{ "areaNumRef_s *", "next", (int)(size_t)(&((areaNumRef_t *)0)->next), sizeof( ((areaNumRef_t *)0)->next ) },
	{ "int", "areaNum", (int)(size_t)(&((areaNumRef_t *)0)->areaNum), sizeof( ((areaNumRef_t *)0)->areaNum ) },
	{ NULL, 0 }
};

static classVariableInfo_t idInteraction_typeInfo[] = {
	{ "int", "numSurfaces", (int)(size_t)(&((idInteraction *)0)->numSurfaces), sizeof( ((idInteraction *)0)->numSurfaces ) },
	{ "surfaceInteraction_t *", "surfaces", (int)(size_t)(&((idInteraction *)0)->surfaces), sizeof( ((idInteraction *)0)->surfaces ) },
	{ "idRenderEntityLocal *", "entityDef", (int)(size_t)(&((idInteraction *)0)->entityDef), sizeof( ((idInteraction *)0)->entityDef ) },
	{ "idRenderLightLocal *", "lightDef", (int)(size_t)(&((idInteraction *)0)->lightDef), sizeof( ((idInteraction *)0)->lightDef ) },
	{ "idInteraction *", "lightNext", (int)(size_t)(&((idInteraction *)0)->lightNext), sizeof( ((idInteraction *)0)->lightNext ) },
	{ "idInteraction *", "lightPrev", (int)(size_t)(&((idInteraction *)0)->lightPrev), sizeof( ((idInteraction *)0)->lightPrev ) },
	{ "idInteraction *", "entityNext", (int)(size_t)(&((idInteraction *)0)->entityNext), sizeof( ((idInteraction *)0)->entityNext ) },
	{ "idInteraction *", "entityPrev", (int)(size_t)(&((idInteraction *)0)->entityPrev), sizeof( ((idInteraction *)0)->entityPrev ) },
	{ "idInteraction::enum_85", "frustumState", (int)(size_t)(&((idInteraction *)0)->frustumState), sizeof( ((idInteraction *)0)->frustumState ) },
	{ "idFrustum", "frustum", (int)(size_t)(&((idInteraction *)0)->frustum), sizeof( ((idInteraction *)0)->frustum ) },
	{ "areaNumRef_t *", "frustumAreas", (int)(size_t)(&((idInteraction *)0)->frustumAreas), sizeof( ((idInteraction *)0)->frustumAreas ) },
	{ "int", "dynamicModelFrameCount", (int)(size_t)(&((idInteraction *)0)->dynamicModelFrameCount), sizeof( ((idInteraction *)0)->dynamicModelFrameCount ) },
	{ NULL, 0 }
};

static classVariableInfo_t idTextureTile_typeInfo[] = {
	{ "int", "x", (int)(size_t)(&((idTextureTile *)0)->x), sizeof( ((idTextureTile *)0)->x ) },
	{ "int", "y", (int)(size_t)(&((idTextureTile *)0)->y), sizeof( ((idTextureTile *)0)->y ) },
	{ NULL, 0 }
};

static classVariableInfo_t idTextureLevel_typeInfo[] = {
	{ "idMegaTexture *", "mega", (int)(size_t)(&((idTextureLevel *)0)->mega), sizeof( ((idTextureLevel *)0)->mega ) },
	{ "int", "tileOffset", (int)(size_t)(&((idTextureLevel *)0)->tileOffset), sizeof( ((idTextureLevel *)0)->tileOffset ) },
	{ "int", "tilesWide", (int)(size_t)(&((idTextureLevel *)0)->tilesWide), sizeof( ((idTextureLevel *)0)->tilesWide ) },
	{ "int", "tilesHigh", (int)(size_t)(&((idTextureLevel *)0)->tilesHigh), sizeof( ((idTextureLevel *)0)->tilesHigh ) },
	{ "idImage *", "image", (int)(size_t)(&((idTextureLevel *)0)->image), sizeof( ((idTextureLevel *)0)->image ) },
	{ "idTextureTile[16]", "tileMap", (int)(size_t)(&((idTextureLevel *)0)->tileMap), sizeof( ((idTextureLevel *)0)->tileMap ) },
	{ "float[4]", "parms", (int)(size_t)(&((idTextureLevel *)0)->parms), sizeof( ((idTextureLevel *)0)->parms ) },
	{ NULL, 0 }
};

static classVariableInfo_t megaTextureHeader_t_typeInfo[] = {
	{ "int", "tileSize", (int)(size_t)(&((megaTextureHeader_t *)0)->tileSize), sizeof( ((megaTextureHeader_t *)0)->tileSize ) },
	{ "int", "tilesWide", (int)(size_t)(&((megaTextureHeader_t *)0)->tilesWide), sizeof( ((megaTextureHeader_t *)0)->tilesWide ) },
	{ "int", "tilesHigh", (int)(size_t)(&((megaTextureHeader_t *)0)->tilesHigh), sizeof( ((megaTextureHeader_t *)0)->tilesHigh ) },
	{ NULL, 0 }
};

static classVariableInfo_t idMegaTexture_typeInfo[] = {
	{ "idFile *", "fileHandle", (int)(size_t)(&((idMegaTexture *)0)->fileHandle), sizeof( ((idMegaTexture *)0)->fileHandle ) },
	{ "const srfTriangles_t *", "currentTriMapping", (int)(size_t)(&((idMegaTexture *)0)->currentTriMapping), sizeof( ((idMegaTexture *)0)->currentTriMapping ) },
	{ "idVec3", "currentViewOrigin", (int)(size_t)(&((idMegaTexture *)0)->currentViewOrigin), sizeof( ((idMegaTexture *)0)->currentViewOrigin ) },
	{ "float[8]", "localViewToTextureCenter", (int)(size_t)(&((idMegaTexture *)0)->localViewToTextureCenter), sizeof( ((idMegaTexture *)0)->localViewToTextureCenter ) },
	{ "int", "numLevels", (int)(size_t)(&((idMegaTexture *)0)->numLevels), sizeof( ((idMegaTexture *)0)->numLevels ) },
	{ "idTextureLevel[12]", "levels", (int)(size_t)(&((idMegaTexture *)0)->levels), sizeof( ((idMegaTexture *)0)->levels ) },
	{ "megaTextureHeader_t", "header", (int)(size_t)(&((idMegaTexture *)0)->header), sizeof( ((idMegaTexture *)0)->header ) },
	{ NULL, 0 }
};

static classVariableInfo_t idDrawVert_typeInfo[] = {
	{ "idVec3", "xyz", (int)(size_t)(&((idDrawVert *)0)->xyz), sizeof( ((idDrawVert *)0)->xyz ) },
	{ "idVec2", "st", (int)(size_t)(&((idDrawVert *)0)->st), sizeof( ((idDrawVert *)0)->st ) },
	{ "idVec3", "normal", (int)(size_t)(&((idDrawVert *)0)->normal), sizeof( ((idDrawVert *)0)->normal ) },
	{ "idVec3[2]", "tangents", (int)(size_t)(&((idDrawVert *)0)->tangents), sizeof( ((idDrawVert *)0)->tangents ) },
	{ "byte[4]", "color", (int)(size_t)(&((idDrawVert *)0)->color), sizeof( ((idDrawVert *)0)->color ) },
	{ NULL, 0 }
};

static classVariableInfo_t decalProjectionInfo_t_typeInfo[] = {
	{ "idVec3", "projectionOrigin", (int)(size_t)(&((decalProjectionInfo_t *)0)->projectionOrigin), sizeof( ((decalProjectionInfo_t *)0)->projectionOrigin ) },
	{ "idBounds", "projectionBounds", (int)(size_t)(&((decalProjectionInfo_t *)0)->projectionBounds), sizeof( ((decalProjectionInfo_t *)0)->projectionBounds ) },
	{ "idPlane[6]", "boundingPlanes", (int)(size_t)(&((decalProjectionInfo_t *)0)->boundingPlanes), sizeof( ((decalProjectionInfo_t *)0)->boundingPlanes ) },
	{ "idPlane[2]", "fadePlanes", (int)(size_t)(&((decalProjectionInfo_t *)0)->fadePlanes), sizeof( ((decalProjectionInfo_t *)0)->fadePlanes ) },
	{ "idPlane[2]", "textureAxis", (int)(size_t)(&((decalProjectionInfo_t *)0)->textureAxis), sizeof( ((decalProjectionInfo_t *)0)->textureAxis ) },
	{ "const idMaterial *", "material", (int)(size_t)(&((decalProjectionInfo_t *)0)->material), sizeof( ((decalProjectionInfo_t *)0)->material ) },
	{ "bool", "parallel", (int)(size_t)(&((decalProjectionInfo_t *)0)->parallel), sizeof( ((decalProjectionInfo_t *)0)->parallel ) },
	{ "float", "fadeDepth", (int)(size_t)(&((decalProjectionInfo_t *)0)->fadeDepth), sizeof( ((decalProjectionInfo_t *)0)->fadeDepth ) },
	{ "int", "startTime", (int)(size_t)(&((decalProjectionInfo_t *)0)->startTime), sizeof( ((decalProjectionInfo_t *)0)->startTime ) },
	{ "bool", "force", (int)(size_t)(&((decalProjectionInfo_t *)0)->force), sizeof( ((decalProjectionInfo_t *)0)->force ) },
	{ NULL, 0 }
};

static classVariableInfo_t idRenderModelDecal_typeInfo[] = {
	{ "const idMaterial *", "material", (int)(size_t)(&((idRenderModelDecal *)0)->material), sizeof( ((idRenderModelDecal *)0)->material ) },
	{ "srfTriangles_t", "tri", (int)(size_t)(&((idRenderModelDecal *)0)->tri), sizeof( ((idRenderModelDecal *)0)->tri ) },
	{ "idDrawVert[40]", "verts", (int)(size_t)(&((idRenderModelDecal *)0)->verts), sizeof( ((idRenderModelDecal *)0)->verts ) },
	{ "float[40]", "vertDepthFade", (int)(size_t)(&((idRenderModelDecal *)0)->vertDepthFade), sizeof( ((idRenderModelDecal *)0)->vertDepthFade ) },
	{ "glIndex_t[60]", "indexes", (int)(size_t)(&((idRenderModelDecal *)0)->indexes), sizeof( ((idRenderModelDecal *)0)->indexes ) },
	{ "int[60]", "indexStartTime", (int)(size_t)(&((idRenderModelDecal *)0)->indexStartTime), sizeof( ((idRenderModelDecal *)0)->indexStartTime ) },
	{ "idRenderModelDecal *", "nextDecal", (int)(size_t)(&((idRenderModelDecal *)0)->nextDecal), sizeof( ((idRenderModelDecal *)0)->nextDecal ) },
	{ NULL, 0 }
};

static classVariableInfo_t overlayVertex_t_typeInfo[] = {
	{ "int", "vertexNum", (int)(size_t)(&((overlayVertex_t *)0)->vertexNum), sizeof( ((overlayVertex_t *)0)->vertexNum ) },
	{ "float[2]", "st", (int)(size_t)(&((overlayVertex_t *)0)->st), sizeof( ((overlayVertex_t *)0)->st ) },
	{ NULL, 0 }
};

static classVariableInfo_t overlaySurface_t_typeInfo[] = {
	{ "int", "surfaceNum", (int)(size_t)(&((overlaySurface_t *)0)->surfaceNum), sizeof( ((overlaySurface_t *)0)->surfaceNum ) },
	{ "int", "surfaceId", (int)(size_t)(&((overlaySurface_t *)0)->surfaceId), sizeof( ((overlaySurface_t *)0)->surfaceId ) },
	{ "int", "numIndexes", (int)(size_t)(&((overlaySurface_t *)0)->numIndexes), sizeof( ((overlaySurface_t *)0)->numIndexes ) },
	{ "glIndex_t *", "indexes", (int)(size_t)(&((overlaySurface_t *)0)->indexes), sizeof( ((overlaySurface_t *)0)->indexes ) },
	{ "int", "numVerts", (int)(size_t)(&((overlaySurface_t *)0)->numVerts), sizeof( ((overlaySurface_t *)0)->numVerts ) },
	{ "overlayVertex_t *", "verts", (int)(size_t)(&((overlaySurface_t *)0)->verts), sizeof( ((overlaySurface_t *)0)->verts ) },
	{ NULL, 0 }
};

static classVariableInfo_t overlayMaterial_t_typeInfo[] = {
	{ "const idMaterial *", "material", (int)(size_t)(&((overlayMaterial_t *)0)->material), sizeof( ((overlayMaterial_t *)0)->material ) },
	{ "idList < overlaySurface_t * >", "surfaces", (int)(size_t)(&((overlayMaterial_t *)0)->surfaces), sizeof( ((overlayMaterial_t *)0)->surfaces ) },
	{ NULL, 0 }
};

static classVariableInfo_t idRenderModelOverlay_typeInfo[] = {
	{ "idList < overlayMaterial_t * >", "materials", (int)(size_t)(&((idRenderModelOverlay *)0)->materials), sizeof( ((idRenderModelOverlay *)0)->materials ) },
	{ NULL, 0 }
};

static classVariableInfo_t idScreenRect_typeInfo[] = {
	{ "short", "x1", (int)(size_t)(&((idScreenRect *)0)->x1), sizeof( ((idScreenRect *)0)->x1 ) },
	{ "short", "y1", (int)(size_t)(&((idScreenRect *)0)->y1), sizeof( ((idScreenRect *)0)->y1 ) },
	{ "short", "x2", (int)(size_t)(&((idScreenRect *)0)->x2), sizeof( ((idScreenRect *)0)->x2 ) },
	{ "short", "y2", (int)(size_t)(&((idScreenRect *)0)->y2), sizeof( ((idScreenRect *)0)->y2 ) },
	{ "float", "zmin", (int)(size_t)(&((idScreenRect *)0)->zmin), sizeof( ((idScreenRect *)0)->zmin ) },
	{ "float", "zmax", (int)(size_t)(&((idScreenRect *)0)->zmax), sizeof( ((idScreenRect *)0)->zmax ) },
	{ NULL, 0 }
};

static classVariableInfo_t drawSurf_t_typeInfo[] = {
	{ "const srfTriangles_t *", "geo", (int)(size_t)(&((drawSurf_t *)0)->geo), sizeof( ((drawSurf_t *)0)->geo ) },
	{ "const viewEntity_s *", "space", (int)(size_t)(&((drawSurf_t *)0)->space), sizeof( ((drawSurf_t *)0)->space ) },
	{ "const idMaterial *", "material", (int)(size_t)(&((drawSurf_t *)0)->material), sizeof( ((drawSurf_t *)0)->material ) },
	{ "float", "sort", (int)(size_t)(&((drawSurf_t *)0)->sort), sizeof( ((drawSurf_t *)0)->sort ) },
	{ "const float *", "shaderRegisters", (int)(size_t)(&((drawSurf_t *)0)->shaderRegisters), sizeof( ((drawSurf_t *)0)->shaderRegisters ) },
	{ "const drawSurf_s *", "nextOnLight", (int)(size_t)(&((drawSurf_t *)0)->nextOnLight), sizeof( ((drawSurf_t *)0)->nextOnLight ) },
	{ "idScreenRect", "scissorRect", (int)(size_t)(&((drawSurf_t *)0)->scissorRect), sizeof( ((drawSurf_t *)0)->scissorRect ) },
	{ "int", "dsFlags", (int)(size_t)(&((drawSurf_t *)0)->dsFlags), sizeof( ((drawSurf_t *)0)->dsFlags ) },
	{ "vertCache_s *", "dynamicTexCoords", (int)(size_t)(&((drawSurf_t *)0)->dynamicTexCoords), sizeof( ((drawSurf_t *)0)->dynamicTexCoords ) },
	{ "float", "particle_radius", (int)(size_t)(&((drawSurf_t *)0)->particle_radius), sizeof( ((drawSurf_t *)0)->particle_radius ) },
	{ NULL, 0 }
};

static classVariableInfo_t shadowFrustum_t_typeInfo[] = {
	{ "int", "numPlanes", (int)(size_t)(&((shadowFrustum_t *)0)->numPlanes), sizeof( ((shadowFrustum_t *)0)->numPlanes ) },
	{ "idPlane[6]", "planes", (int)(size_t)(&((shadowFrustum_t *)0)->planes), sizeof( ((shadowFrustum_t *)0)->planes ) },
	{ "bool", "makeClippedPlanes", (int)(size_t)(&((shadowFrustum_t *)0)->makeClippedPlanes), sizeof( ((shadowFrustum_t *)0)->makeClippedPlanes ) },
	{ NULL, 0 }
};

static classVariableInfo_t areaReference_t_typeInfo[] = {
	{ "areaReference_s *", "areaNext", (int)(size_t)(&((areaReference_t *)0)->areaNext), sizeof( ((areaReference_t *)0)->areaNext ) },
	{ "areaReference_s *", "areaPrev", (int)(size_t)(&((areaReference_t *)0)->areaPrev), sizeof( ((areaReference_t *)0)->areaPrev ) },
	{ "areaReference_s *", "ownerNext", (int)(size_t)(&((areaReference_t *)0)->ownerNext), sizeof( ((areaReference_t *)0)->ownerNext ) },
	{ "idRenderEntityLocal *", "entity", (int)(size_t)(&((areaReference_t *)0)->entity), sizeof( ((areaReference_t *)0)->entity ) },
	{ "idRenderLightLocal *", "light", (int)(size_t)(&((areaReference_t *)0)->light), sizeof( ((areaReference_t *)0)->light ) },
	{ "portalArea_s *", "area", (int)(size_t)(&((areaReference_t *)0)->area), sizeof( ((areaReference_t *)0)->area ) },
	{ NULL, 0 }
};

static classVariableInfo_t idRenderLight_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t idRenderEntity_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t idRenderLightLocal_typeInfo[] = {
	{ "renderLight_t", "parms", (int)(size_t)(&((idRenderLightLocal *)0)->parms), sizeof( ((idRenderLightLocal *)0)->parms ) },
	{ "bool", "lightHasMoved", (int)(size_t)(&((idRenderLightLocal *)0)->lightHasMoved), sizeof( ((idRenderLightLocal *)0)->lightHasMoved ) },
	{ "float[16]", "modelMatrix", (int)(size_t)(&((idRenderLightLocal *)0)->modelMatrix), sizeof( ((idRenderLightLocal *)0)->modelMatrix ) },
	{ "idRenderWorldLocal *", "world", (int)(size_t)(&((idRenderLightLocal *)0)->world), sizeof( ((idRenderLightLocal *)0)->world ) },
	{ "int", "index", (int)(size_t)(&((idRenderLightLocal *)0)->index), sizeof( ((idRenderLightLocal *)0)->index ) },
	{ "int", "areaNum", (int)(size_t)(&((idRenderLightLocal *)0)->areaNum), sizeof( ((idRenderLightLocal *)0)->areaNum ) },
	{ "int", "lastModifiedFrameNum", (int)(size_t)(&((idRenderLightLocal *)0)->lastModifiedFrameNum), sizeof( ((idRenderLightLocal *)0)->lastModifiedFrameNum ) },
	{ "bool", "archived", (int)(size_t)(&((idRenderLightLocal *)0)->archived), sizeof( ((idRenderLightLocal *)0)->archived ) },
	{ "idPlane[4]", "lightProject", (int)(size_t)(&((idRenderLightLocal *)0)->lightProject), sizeof( ((idRenderLightLocal *)0)->lightProject ) },
	{ "const idMaterial *", "lightShader", (int)(size_t)(&((idRenderLightLocal *)0)->lightShader), sizeof( ((idRenderLightLocal *)0)->lightShader ) },
	{ "idImage *", "falloffImage", (int)(size_t)(&((idRenderLightLocal *)0)->falloffImage), sizeof( ((idRenderLightLocal *)0)->falloffImage ) },
	{ "idVec3", "globalLightOrigin", (int)(size_t)(&((idRenderLightLocal *)0)->globalLightOrigin), sizeof( ((idRenderLightLocal *)0)->globalLightOrigin ) },
	{ "idPlane[6]", "frustum", (int)(size_t)(&((idRenderLightLocal *)0)->frustum), sizeof( ((idRenderLightLocal *)0)->frustum ) },
	{ "idWinding *[6]", "frustumWindings", (int)(size_t)(&((idRenderLightLocal *)0)->frustumWindings), sizeof( ((idRenderLightLocal *)0)->frustumWindings ) },
	{ "srfTriangles_t *", "frustumTris", (int)(size_t)(&((idRenderLightLocal *)0)->frustumTris), sizeof( ((idRenderLightLocal *)0)->frustumTris ) },
	{ "int", "numShadowFrustums", (int)(size_t)(&((idRenderLightLocal *)0)->numShadowFrustums), sizeof( ((idRenderLightLocal *)0)->numShadowFrustums ) },
	{ "shadowFrustum_t[6]", "shadowFrustums", (int)(size_t)(&((idRenderLightLocal *)0)->shadowFrustums), sizeof( ((idRenderLightLocal *)0)->shadowFrustums ) },
	{ "int", "viewCount", (int)(size_t)(&((idRenderLightLocal *)0)->viewCount), sizeof( ((idRenderLightLocal *)0)->viewCount ) },
	{ "viewLight_s *", "viewLight", (int)(size_t)(&((idRenderLightLocal *)0)->viewLight), sizeof( ((idRenderLightLocal *)0)->viewLight ) },
	{ "areaReference_t *", "references", (int)(size_t)(&((idRenderLightLocal *)0)->references), sizeof( ((idRenderLightLocal *)0)->references ) },
	{ "idInteraction *", "firstInteraction", (int)(size_t)(&((idRenderLightLocal *)0)->firstInteraction), sizeof( ((idRenderLightLocal *)0)->firstInteraction ) },
	{ "idInteraction *", "lastInteraction", (int)(size_t)(&((idRenderLightLocal *)0)->lastInteraction), sizeof( ((idRenderLightLocal *)0)->lastInteraction ) },
	{ "doublePortal_s *", "foggedPortals", (int)(size_t)(&((idRenderLightLocal *)0)->foggedPortals), sizeof( ((idRenderLightLocal *)0)->foggedPortals ) },
	{ NULL, 0 }
};

static classVariableInfo_t idRenderEntityLocal_typeInfo[] = {
	{ "renderEntity_t", "parms", (int)(size_t)(&((idRenderEntityLocal *)0)->parms), sizeof( ((idRenderEntityLocal *)0)->parms ) },
	{ "float[16]", "modelMatrix", (int)(size_t)(&((idRenderEntityLocal *)0)->modelMatrix), sizeof( ((idRenderEntityLocal *)0)->modelMatrix ) },
	{ "idRenderWorldLocal *", "world", (int)(size_t)(&((idRenderEntityLocal *)0)->world), sizeof( ((idRenderEntityLocal *)0)->world ) },
	{ "int", "index", (int)(size_t)(&((idRenderEntityLocal *)0)->index), sizeof( ((idRenderEntityLocal *)0)->index ) },
	{ "int", "lastModifiedFrameNum", (int)(size_t)(&((idRenderEntityLocal *)0)->lastModifiedFrameNum), sizeof( ((idRenderEntityLocal *)0)->lastModifiedFrameNum ) },
	{ "bool", "archived", (int)(size_t)(&((idRenderEntityLocal *)0)->archived), sizeof( ((idRenderEntityLocal *)0)->archived ) },
	{ "idRenderModel *", "dynamicModel", (int)(size_t)(&((idRenderEntityLocal *)0)->dynamicModel), sizeof( ((idRenderEntityLocal *)0)->dynamicModel ) },
	{ "int", "dynamicModelFrameCount", (int)(size_t)(&((idRenderEntityLocal *)0)->dynamicModelFrameCount), sizeof( ((idRenderEntityLocal *)0)->dynamicModelFrameCount ) },
	{ "idRenderModel *", "cachedDynamicModel", (int)(size_t)(&((idRenderEntityLocal *)0)->cachedDynamicModel), sizeof( ((idRenderEntityLocal *)0)->cachedDynamicModel ) },
	{ "idBounds", "referenceBounds", (int)(size_t)(&((idRenderEntityLocal *)0)->referenceBounds), sizeof( ((idRenderEntityLocal *)0)->referenceBounds ) },
	{ "int", "viewCount", (int)(size_t)(&((idRenderEntityLocal *)0)->viewCount), sizeof( ((idRenderEntityLocal *)0)->viewCount ) },
	{ "viewEntity_s *", "viewEntity", (int)(size_t)(&((idRenderEntityLocal *)0)->viewEntity), sizeof( ((idRenderEntityLocal *)0)->viewEntity ) },
	{ "int", "visibleCount", (int)(size_t)(&((idRenderEntityLocal *)0)->visibleCount), sizeof( ((idRenderEntityLocal *)0)->visibleCount ) },
	{ "idRenderModelDecal *", "decals", (int)(size_t)(&((idRenderEntityLocal *)0)->decals), sizeof( ((idRenderEntityLocal *)0)->decals ) },
	{ "idRenderModelOverlay *", "overlay", (int)(size_t)(&((idRenderEntityLocal *)0)->overlay), sizeof( ((idRenderEntityLocal *)0)->overlay ) },
	{ "areaReference_t *", "entityRefs", (int)(size_t)(&((idRenderEntityLocal *)0)->entityRefs), sizeof( ((idRenderEntityLocal *)0)->entityRefs ) },
	{ "idInteraction *", "firstInteraction", (int)(size_t)(&((idRenderEntityLocal *)0)->firstInteraction), sizeof( ((idRenderEntityLocal *)0)->firstInteraction ) },
	{ "idInteraction *", "lastInteraction", (int)(size_t)(&((idRenderEntityLocal *)0)->lastInteraction), sizeof( ((idRenderEntityLocal *)0)->lastInteraction ) },
	{ "bool", "needsPortalSky", (int)(size_t)(&((idRenderEntityLocal *)0)->needsPortalSky), sizeof( ((idRenderEntityLocal *)0)->needsPortalSky ) },
	{ NULL, 0 }
};

static classVariableInfo_t viewLight_t_typeInfo[] = {
	{ "viewLight_s *", "next", (int)(size_t)(&((viewLight_t *)0)->next), sizeof( ((viewLight_t *)0)->next ) },
	{ "idRenderLightLocal *", "lightDef", (int)(size_t)(&((viewLight_t *)0)->lightDef), sizeof( ((viewLight_t *)0)->lightDef ) },
	{ "idScreenRect", "scissorRect", (int)(size_t)(&((viewLight_t *)0)->scissorRect), sizeof( ((viewLight_t *)0)->scissorRect ) },
	{ "bool", "viewInsideLight", (int)(size_t)(&((viewLight_t *)0)->viewInsideLight), sizeof( ((viewLight_t *)0)->viewInsideLight ) },
	{ "bool", "viewSeesGlobalLightOrigin", (int)(size_t)(&((viewLight_t *)0)->viewSeesGlobalLightOrigin), sizeof( ((viewLight_t *)0)->viewSeesGlobalLightOrigin ) },
	{ "int", "viewSeesShadowPlaneBits", (int)(size_t)(&((viewLight_t *)0)->viewSeesShadowPlaneBits), sizeof( ((viewLight_t *)0)->viewSeesShadowPlaneBits ) },
	{ "idVec3", "globalLightOrigin", (int)(size_t)(&((viewLight_t *)0)->globalLightOrigin), sizeof( ((viewLight_t *)0)->globalLightOrigin ) },
	{ "idPlane[4]", "lightProject", (int)(size_t)(&((viewLight_t *)0)->lightProject), sizeof( ((viewLight_t *)0)->lightProject ) },
	{ "idPlane", "fogPlane", (int)(size_t)(&((viewLight_t *)0)->fogPlane), sizeof( ((viewLight_t *)0)->fogPlane ) },
	{ "const srfTriangles_t *", "frustumTris", (int)(size_t)(&((viewLight_t *)0)->frustumTris), sizeof( ((viewLight_t *)0)->frustumTris ) },
	{ "const idMaterial *", "lightShader", (int)(size_t)(&((viewLight_t *)0)->lightShader), sizeof( ((viewLight_t *)0)->lightShader ) },
	{ "const float *", "shaderRegisters", (int)(size_t)(&((viewLight_t *)0)->shaderRegisters), sizeof( ((viewLight_t *)0)->shaderRegisters ) },
	{ "idImage *", "falloffImage", (int)(size_t)(&((viewLight_t *)0)->falloffImage), sizeof( ((viewLight_t *)0)->falloffImage ) },
	{ "const drawSurf_s *", "globalShadows", (int)(size_t)(&((viewLight_t *)0)->globalShadows), sizeof( ((viewLight_t *)0)->globalShadows ) },
	{ "const drawSurf_s *", "localInteractions", (int)(size_t)(&((viewLight_t *)0)->localInteractions), sizeof( ((viewLight_t *)0)->localInteractions ) },
	{ "const drawSurf_s *", "localShadows", (int)(size_t)(&((viewLight_t *)0)->localShadows), sizeof( ((viewLight_t *)0)->localShadows ) },
	{ "const drawSurf_s *", "globalInteractions", (int)(size_t)(&((viewLight_t *)0)->globalInteractions), sizeof( ((viewLight_t *)0)->globalInteractions ) },
	{ "const drawSurf_s *", "translucentInteractions", (int)(size_t)(&((viewLight_t *)0)->translucentInteractions), sizeof( ((viewLight_t *)0)->translucentInteractions ) },
	{ NULL, 0 }
};

static classVariableInfo_t viewEntity_t_typeInfo[] = {
	{ "viewEntity_s *", "next", (int)(size_t)(&((viewEntity_t *)0)->next), sizeof( ((viewEntity_t *)0)->next ) },
	{ "idRenderEntityLocal *", "entityDef", (int)(size_t)(&((viewEntity_t *)0)->entityDef), sizeof( ((viewEntity_t *)0)->entityDef ) },
	{ "idScreenRect", "scissorRect", (int)(size_t)(&((viewEntity_t *)0)->scissorRect), sizeof( ((viewEntity_t *)0)->scissorRect ) },
	{ "bool", "weaponDepthHack", (int)(size_t)(&((viewEntity_t *)0)->weaponDepthHack), sizeof( ((viewEntity_t *)0)->weaponDepthHack ) },
	{ "float", "modelDepthHack", (int)(size_t)(&((viewEntity_t *)0)->modelDepthHack), sizeof( ((viewEntity_t *)0)->modelDepthHack ) },
	{ "float[16]", "modelMatrix", (int)(size_t)(&((viewEntity_t *)0)->modelMatrix), sizeof( ((viewEntity_t *)0)->modelMatrix ) },
	{ "float[16]", "modelViewMatrix", (int)(size_t)(&((viewEntity_t *)0)->modelViewMatrix), sizeof( ((viewEntity_t *)0)->modelViewMatrix ) },
	{ NULL, 0 }
};

static classVariableInfo_t viewDef_t_typeInfo[] = {
	{ "renderView_t", "renderView", (int)(size_t)(&((viewDef_t *)0)->renderView), sizeof( ((viewDef_t *)0)->renderView ) },
	{ "float[16]", "projectionMatrix", (int)(size_t)(&((viewDef_t *)0)->projectionMatrix), sizeof( ((viewDef_t *)0)->projectionMatrix ) },
	{ "viewEntity_t", "worldSpace", (int)(size_t)(&((viewDef_t *)0)->worldSpace), sizeof( ((viewDef_t *)0)->worldSpace ) },
	{ "idRenderWorldLocal *", "renderWorld", (int)(size_t)(&((viewDef_t *)0)->renderWorld), sizeof( ((viewDef_t *)0)->renderWorld ) },
	{ "float", "floatTime", (int)(size_t)(&((viewDef_t *)0)->floatTime), sizeof( ((viewDef_t *)0)->floatTime ) },
	{ "idVec3", "initialViewAreaOrigin", (int)(size_t)(&((viewDef_t *)0)->initialViewAreaOrigin), sizeof( ((viewDef_t *)0)->initialViewAreaOrigin ) },
	{ "bool", "isSubview", (int)(size_t)(&((viewDef_t *)0)->isSubview), sizeof( ((viewDef_t *)0)->isSubview ) },
	{ "bool", "isMirror", (int)(size_t)(&((viewDef_t *)0)->isMirror), sizeof( ((viewDef_t *)0)->isMirror ) },
	{ "bool", "isXraySubview", (int)(size_t)(&((viewDef_t *)0)->isXraySubview), sizeof( ((viewDef_t *)0)->isXraySubview ) },
	{ "bool", "isEditor", (int)(size_t)(&((viewDef_t *)0)->isEditor), sizeof( ((viewDef_t *)0)->isEditor ) },
	{ "int", "numClipPlanes", (int)(size_t)(&((viewDef_t *)0)->numClipPlanes), sizeof( ((viewDef_t *)0)->numClipPlanes ) },
	{ "idPlane[1]", "clipPlanes", (int)(size_t)(&((viewDef_t *)0)->clipPlanes), sizeof( ((viewDef_t *)0)->clipPlanes ) },
	{ "idScreenRect", "viewport", (int)(size_t)(&((viewDef_t *)0)->viewport), sizeof( ((viewDef_t *)0)->viewport ) },
	{ "idScreenRect", "scissor", (int)(size_t)(&((viewDef_t *)0)->scissor), sizeof( ((viewDef_t *)0)->scissor ) },
	{ "viewDef_s *", "superView", (int)(size_t)(&((viewDef_t *)0)->superView), sizeof( ((viewDef_t *)0)->superView ) },
	{ "drawSurf_s *", "subviewSurface", (int)(size_t)(&((viewDef_t *)0)->subviewSurface), sizeof( ((viewDef_t *)0)->subviewSurface ) },
	{ "drawSurf_t * *", "drawSurfs", (int)(size_t)(&((viewDef_t *)0)->drawSurfs), sizeof( ((viewDef_t *)0)->drawSurfs ) },
	{ "int", "numDrawSurfs", (int)(size_t)(&((viewDef_t *)0)->numDrawSurfs), sizeof( ((viewDef_t *)0)->numDrawSurfs ) },
	{ "int", "maxDrawSurfs", (int)(size_t)(&((viewDef_t *)0)->maxDrawSurfs), sizeof( ((viewDef_t *)0)->maxDrawSurfs ) },
	{ "viewLight_s *", "viewLights", (int)(size_t)(&((viewDef_t *)0)->viewLights), sizeof( ((viewDef_t *)0)->viewLights ) },
	{ "viewEntity_s *", "viewEntitys", (int)(size_t)(&((viewDef_t *)0)->viewEntitys), sizeof( ((viewDef_t *)0)->viewEntitys ) },
	{ "idPlane[5]", "frustum", (int)(size_t)(&((viewDef_t *)0)->frustum), sizeof( ((viewDef_t *)0)->frustum ) },
	{ "idFrustum", "viewFrustum", (int)(size_t)(&((viewDef_t *)0)->viewFrustum), sizeof( ((viewDef_t *)0)->viewFrustum ) },
	{ "int", "areaNum", (int)(size_t)(&((viewDef_t *)0)->areaNum), sizeof( ((viewDef_t *)0)->areaNum ) },
	{ "bool *", "connectedAreas", (int)(size_t)(&((viewDef_t *)0)->connectedAreas), sizeof( ((viewDef_t *)0)->connectedAreas ) },
	{ NULL, 0 }
};

static classVariableInfo_t drawInteraction_t_typeInfo[] = {
	{ "const drawSurf_t *", "surf", (int)(size_t)(&((drawInteraction_t *)0)->surf), sizeof( ((drawInteraction_t *)0)->surf ) },
	{ "idImage *", "lightImage", (int)(size_t)(&((drawInteraction_t *)0)->lightImage), sizeof( ((drawInteraction_t *)0)->lightImage ) },
	{ "idImage *", "lightFalloffImage", (int)(size_t)(&((drawInteraction_t *)0)->lightFalloffImage), sizeof( ((drawInteraction_t *)0)->lightFalloffImage ) },
	{ "idImage *", "bumpImage", (int)(size_t)(&((drawInteraction_t *)0)->bumpImage), sizeof( ((drawInteraction_t *)0)->bumpImage ) },
	{ "idImage *", "diffuseImage", (int)(size_t)(&((drawInteraction_t *)0)->diffuseImage), sizeof( ((drawInteraction_t *)0)->diffuseImage ) },
	{ "idImage *", "specularImage", (int)(size_t)(&((drawInteraction_t *)0)->specularImage), sizeof( ((drawInteraction_t *)0)->specularImage ) },
	{ "idVec4", "diffuseColor", (int)(size_t)(&((drawInteraction_t *)0)->diffuseColor), sizeof( ((drawInteraction_t *)0)->diffuseColor ) },
	{ "idVec4", "specularColor", (int)(size_t)(&((drawInteraction_t *)0)->specularColor), sizeof( ((drawInteraction_t *)0)->specularColor ) },
	{ "stageVertexColor_t", "vertexColor", (int)(size_t)(&((drawInteraction_t *)0)->vertexColor), sizeof( ((drawInteraction_t *)0)->vertexColor ) },
	{ "int", "ambientLight", (int)(size_t)(&((drawInteraction_t *)0)->ambientLight), sizeof( ((drawInteraction_t *)0)->ambientLight ) },
	{ "idVec4", "localLightOrigin", (int)(size_t)(&((drawInteraction_t *)0)->localLightOrigin), sizeof( ((drawInteraction_t *)0)->localLightOrigin ) },
	{ "idVec4", "localViewOrigin", (int)(size_t)(&((drawInteraction_t *)0)->localViewOrigin), sizeof( ((drawInteraction_t *)0)->localViewOrigin ) },
	{ "idVec4[4]", "lightProjection", (int)(size_t)(&((drawInteraction_t *)0)->lightProjection), sizeof( ((drawInteraction_t *)0)->lightProjection ) },
	{ "idVec4[2]", "bumpMatrix", (int)(size_t)(&((drawInteraction_t *)0)->bumpMatrix), sizeof( ((drawInteraction_t *)0)->bumpMatrix ) },
	{ "idVec4[2]", "diffuseMatrix", (int)(size_t)(&((drawInteraction_t *)0)->diffuseMatrix), sizeof( ((drawInteraction_t *)0)->diffuseMatrix ) },
	{ "idVec4[2]", "specularMatrix", (int)(size_t)(&((drawInteraction_t *)0)->specularMatrix), sizeof( ((drawInteraction_t *)0)->specularMatrix ) },
	{ NULL, 0 }
};

static classVariableInfo_t emptyCommand_t_typeInfo[] = {
	{ "renderCommand_t", "commandId", (int)(size_t)(&((emptyCommand_t *)0)->commandId), sizeof( ((emptyCommand_t *)0)->commandId ) },
	{ "renderCommand_t *", "next", (int)(size_t)(&((emptyCommand_t *)0)->next), sizeof( ((emptyCommand_t *)0)->next ) },
	{ NULL, 0 }
};

static classVariableInfo_t setBufferCommand_t_typeInfo[] = {
	{ "renderCommand_t", "commandId", (int)(size_t)(&((setBufferCommand_t *)0)->commandId), sizeof( ((setBufferCommand_t *)0)->commandId ) },
	{ "renderCommand_t *", "next", (int)(size_t)(&((setBufferCommand_t *)0)->next), sizeof( ((setBufferCommand_t *)0)->next ) },
	{ "GLenum", "buffer", (int)(size_t)(&((setBufferCommand_t *)0)->buffer), sizeof( ((setBufferCommand_t *)0)->buffer ) },
	{ "int", "frameCount", (int)(size_t)(&((setBufferCommand_t *)0)->frameCount), sizeof( ((setBufferCommand_t *)0)->frameCount ) },
	{ NULL, 0 }
};

static classVariableInfo_t drawSurfsCommand_t_typeInfo[] = {
	{ "renderCommand_t", "commandId", (int)(size_t)(&((drawSurfsCommand_t *)0)->commandId), sizeof( ((drawSurfsCommand_t *)0)->commandId ) },
	{ "renderCommand_t *", "next", (int)(size_t)(&((drawSurfsCommand_t *)0)->next), sizeof( ((drawSurfsCommand_t *)0)->next ) },
	{ "viewDef_t *", "viewDef", (int)(size_t)(&((drawSurfsCommand_t *)0)->viewDef), sizeof( ((drawSurfsCommand_t *)0)->viewDef ) },
	{ NULL, 0 }
};

static classVariableInfo_t copyRenderCommand_t_typeInfo[] = {
	{ "renderCommand_t", "commandId", (int)(size_t)(&((copyRenderCommand_t *)0)->commandId), sizeof( ((copyRenderCommand_t *)0)->commandId ) },
	{ "renderCommand_t *", "next", (int)(size_t)(&((copyRenderCommand_t *)0)->next), sizeof( ((copyRenderCommand_t *)0)->next ) },
	{ "int", "x", (int)(size_t)(&((copyRenderCommand_t *)0)->x), sizeof( ((copyRenderCommand_t *)0)->x ) },
	{ "int", "y", (int)(size_t)(&((copyRenderCommand_t *)0)->y), sizeof( ((copyRenderCommand_t *)0)->y ) },
	{ "int", "imageWidth", (int)(size_t)(&((copyRenderCommand_t *)0)->imageWidth), sizeof( ((copyRenderCommand_t *)0)->imageWidth ) },
	{ "int", "imageHeight", (int)(size_t)(&((copyRenderCommand_t *)0)->imageHeight), sizeof( ((copyRenderCommand_t *)0)->imageHeight ) },
	{ "idImage *", "image", (int)(size_t)(&((copyRenderCommand_t *)0)->image), sizeof( ((copyRenderCommand_t *)0)->image ) },
	{ "int", "cubeFace", (int)(size_t)(&((copyRenderCommand_t *)0)->cubeFace), sizeof( ((copyRenderCommand_t *)0)->cubeFace ) },
	{ NULL, 0 }
};

static classVariableInfo_t frameMemoryBlock_t_typeInfo[] = {
	{ "frameMemoryBlock_s *", "next", (int)(size_t)(&((frameMemoryBlock_t *)0)->next), sizeof( ((frameMemoryBlock_t *)0)->next ) },
	{ "int", "size", (int)(size_t)(&((frameMemoryBlock_t *)0)->size), sizeof( ((frameMemoryBlock_t *)0)->size ) },
	{ "int", "used", (int)(size_t)(&((frameMemoryBlock_t *)0)->used), sizeof( ((frameMemoryBlock_t *)0)->used ) },
	{ "int", "poop", (int)(size_t)(&((frameMemoryBlock_t *)0)->poop), sizeof( ((frameMemoryBlock_t *)0)->poop ) },
	{ "byte[4]", "base", (int)(size_t)(&((frameMemoryBlock_t *)0)->base), sizeof( ((frameMemoryBlock_t *)0)->base ) },
	{ NULL, 0 }
};

static classVariableInfo_t frameData_t_typeInfo[] = {
	{ "frameMemoryBlock_t *", "memory", (int)(size_t)(&((frameData_t *)0)->memory), sizeof( ((frameData_t *)0)->memory ) },
	{ "frameMemoryBlock_t *", "alloc", (int)(size_t)(&((frameData_t *)0)->alloc), sizeof( ((frameData_t *)0)->alloc ) },
	{ "srfTriangles_t *", "firstDeferredFreeTriSurf", (int)(size_t)(&((frameData_t *)0)->firstDeferredFreeTriSurf), sizeof( ((frameData_t *)0)->firstDeferredFreeTriSurf ) },
	{ "srfTriangles_t *", "lastDeferredFreeTriSurf", (int)(size_t)(&((frameData_t *)0)->lastDeferredFreeTriSurf), sizeof( ((frameData_t *)0)->lastDeferredFreeTriSurf ) },
	{ "int", "memoryHighwater", (int)(size_t)(&((frameData_t *)0)->memoryHighwater), sizeof( ((frameData_t *)0)->memoryHighwater ) },
	{ "emptyCommand_t *", "cmdHead", (int)(size_t)(&((frameData_t *)0)->cmdHead), sizeof( ((frameData_t *)0)->cmdHead ) },
	{ "emptyCommand_t *", "cmdTail", (int)(size_t)(&((frameData_t *)0)->cmdTail), sizeof( ((frameData_t *)0)->cmdTail ) },
	{ NULL, 0 }
};

static classVariableInfo_t performanceCounters_t_typeInfo[] = {
	{ "int", "c_sphere_cull_in", (int)(size_t)(&((performanceCounters_t *)0)->c_sphere_cull_in), sizeof( ((performanceCounters_t *)0)->c_sphere_cull_in ) },
	{ "int", "c_sphere_cull_clip", (int)(size_t)(&((performanceCounters_t *)0)->c_sphere_cull_clip), sizeof( ((performanceCounters_t *)0)->c_sphere_cull_clip ) },
	{ "int", "c_sphere_cull_out", (int)(size_t)(&((performanceCounters_t *)0)->c_sphere_cull_out), sizeof( ((performanceCounters_t *)0)->c_sphere_cull_out ) },
	{ "int", "c_box_cull_in", (int)(size_t)(&((performanceCounters_t *)0)->c_box_cull_in), sizeof( ((performanceCounters_t *)0)->c_box_cull_in ) },
	{ "int", "c_box_cull_out", (int)(size_t)(&((performanceCounters_t *)0)->c_box_cull_out), sizeof( ((performanceCounters_t *)0)->c_box_cull_out ) },
	{ "int", "c_createInteractions", (int)(size_t)(&((performanceCounters_t *)0)->c_createInteractions), sizeof( ((performanceCounters_t *)0)->c_createInteractions ) },
	{ "int", "c_createLightTris", (int)(size_t)(&((performanceCounters_t *)0)->c_createLightTris), sizeof( ((performanceCounters_t *)0)->c_createLightTris ) },
	{ "int", "c_createShadowVolumes", (int)(size_t)(&((performanceCounters_t *)0)->c_createShadowVolumes), sizeof( ((performanceCounters_t *)0)->c_createShadowVolumes ) },
	{ "int", "c_generateMd5", (int)(size_t)(&((performanceCounters_t *)0)->c_generateMd5), sizeof( ((performanceCounters_t *)0)->c_generateMd5 ) },
	{ "int", "c_entityDefCallbacks", (int)(size_t)(&((performanceCounters_t *)0)->c_entityDefCallbacks), sizeof( ((performanceCounters_t *)0)->c_entityDefCallbacks ) },
	{ "int", "c_alloc", (int)(size_t)(&((performanceCounters_t *)0)->c_alloc), sizeof( ((performanceCounters_t *)0)->c_alloc ) },
	{ "int", "c_free", (int)(size_t)(&((performanceCounters_t *)0)->c_free), sizeof( ((performanceCounters_t *)0)->c_free ) },
	{ "int", "c_visibleViewEntities", (int)(size_t)(&((performanceCounters_t *)0)->c_visibleViewEntities), sizeof( ((performanceCounters_t *)0)->c_visibleViewEntities ) },
	{ "int", "c_shadowViewEntities", (int)(size_t)(&((performanceCounters_t *)0)->c_shadowViewEntities), sizeof( ((performanceCounters_t *)0)->c_shadowViewEntities ) },
	{ "int", "c_viewLights", (int)(size_t)(&((performanceCounters_t *)0)->c_viewLights), sizeof( ((performanceCounters_t *)0)->c_viewLights ) },
	{ "int", "c_numViews", (int)(size_t)(&((performanceCounters_t *)0)->c_numViews), sizeof( ((performanceCounters_t *)0)->c_numViews ) },
	{ "int", "c_deformedSurfaces", (int)(size_t)(&((performanceCounters_t *)0)->c_deformedSurfaces), sizeof( ((performanceCounters_t *)0)->c_deformedSurfaces ) },
	{ "int", "c_deformedVerts", (int)(size_t)(&((performanceCounters_t *)0)->c_deformedVerts), sizeof( ((performanceCounters_t *)0)->c_deformedVerts ) },
	{ "int", "c_deformedIndexes", (int)(size_t)(&((performanceCounters_t *)0)->c_deformedIndexes), sizeof( ((performanceCounters_t *)0)->c_deformedIndexes ) },
	{ "int", "c_tangentIndexes", (int)(size_t)(&((performanceCounters_t *)0)->c_tangentIndexes), sizeof( ((performanceCounters_t *)0)->c_tangentIndexes ) },
	{ "int", "c_entityUpdates", (int)(size_t)(&((performanceCounters_t *)0)->c_entityUpdates), sizeof( ((performanceCounters_t *)0)->c_entityUpdates ) },
	{ "int", "c_lightUpdates", (int)(size_t)(&((performanceCounters_t *)0)->c_lightUpdates), sizeof( ((performanceCounters_t *)0)->c_lightUpdates ) },
	{ "int", "c_entityReferences", (int)(size_t)(&((performanceCounters_t *)0)->c_entityReferences), sizeof( ((performanceCounters_t *)0)->c_entityReferences ) },
	{ "int", "c_lightReferences", (int)(size_t)(&((performanceCounters_t *)0)->c_lightReferences), sizeof( ((performanceCounters_t *)0)->c_lightReferences ) },
	{ "int", "c_guiSurfs", (int)(size_t)(&((performanceCounters_t *)0)->c_guiSurfs), sizeof( ((performanceCounters_t *)0)->c_guiSurfs ) },
	{ "int", "frontEndMsec", (int)(size_t)(&((performanceCounters_t *)0)->frontEndMsec), sizeof( ((performanceCounters_t *)0)->frontEndMsec ) },
	{ NULL, 0 }
};

static classVariableInfo_t tmu_t_typeInfo[] = {
	{ "int", "current2DMap", (int)(size_t)(&((tmu_t *)0)->current2DMap), sizeof( ((tmu_t *)0)->current2DMap ) },
	{ "int", "current3DMap", (int)(size_t)(&((tmu_t *)0)->current3DMap), sizeof( ((tmu_t *)0)->current3DMap ) },
	{ "int", "currentCubeMap", (int)(size_t)(&((tmu_t *)0)->currentCubeMap), sizeof( ((tmu_t *)0)->currentCubeMap ) },
	{ "int", "texEnv", (int)(size_t)(&((tmu_t *)0)->texEnv), sizeof( ((tmu_t *)0)->texEnv ) },
	{ "textureType_t", "textureType", (int)(size_t)(&((tmu_t *)0)->textureType), sizeof( ((tmu_t *)0)->textureType ) },
	{ NULL, 0 }
};

static classVariableInfo_t glstate_t_typeInfo[] = {
	{ "tmu_t[8]", "tmu", (int)(size_t)(&((glstate_t *)0)->tmu), sizeof( ((glstate_t *)0)->tmu ) },
	{ "int", "currenttmu", (int)(size_t)(&((glstate_t *)0)->currenttmu), sizeof( ((glstate_t *)0)->currenttmu ) },
	{ "int", "faceCulling", (int)(size_t)(&((glstate_t *)0)->faceCulling), sizeof( ((glstate_t *)0)->faceCulling ) },
	{ "int", "glStateBits", (int)(size_t)(&((glstate_t *)0)->glStateBits), sizeof( ((glstate_t *)0)->glStateBits ) },
	{ "bool", "forceGlState", (int)(size_t)(&((glstate_t *)0)->forceGlState), sizeof( ((glstate_t *)0)->forceGlState ) },
	{ NULL, 0 }
};

static classVariableInfo_t backEndCounters_t_typeInfo[] = {
	{ "int", "c_surfaces", (int)(size_t)(&((backEndCounters_t *)0)->c_surfaces), sizeof( ((backEndCounters_t *)0)->c_surfaces ) },
	{ "int", "c_shaders", (int)(size_t)(&((backEndCounters_t *)0)->c_shaders), sizeof( ((backEndCounters_t *)0)->c_shaders ) },
	{ "int", "c_vertexes", (int)(size_t)(&((backEndCounters_t *)0)->c_vertexes), sizeof( ((backEndCounters_t *)0)->c_vertexes ) },
	{ "int", "c_indexes", (int)(size_t)(&((backEndCounters_t *)0)->c_indexes), sizeof( ((backEndCounters_t *)0)->c_indexes ) },
	{ "int", "c_totalIndexes", (int)(size_t)(&((backEndCounters_t *)0)->c_totalIndexes), sizeof( ((backEndCounters_t *)0)->c_totalIndexes ) },
	{ "int", "c_drawElements", (int)(size_t)(&((backEndCounters_t *)0)->c_drawElements), sizeof( ((backEndCounters_t *)0)->c_drawElements ) },
	{ "int", "c_drawIndexes", (int)(size_t)(&((backEndCounters_t *)0)->c_drawIndexes), sizeof( ((backEndCounters_t *)0)->c_drawIndexes ) },
	{ "int", "c_drawVertexes", (int)(size_t)(&((backEndCounters_t *)0)->c_drawVertexes), sizeof( ((backEndCounters_t *)0)->c_drawVertexes ) },
	{ "int", "c_drawRefIndexes", (int)(size_t)(&((backEndCounters_t *)0)->c_drawRefIndexes), sizeof( ((backEndCounters_t *)0)->c_drawRefIndexes ) },
	{ "int", "c_drawRefVertexes", (int)(size_t)(&((backEndCounters_t *)0)->c_drawRefVertexes), sizeof( ((backEndCounters_t *)0)->c_drawRefVertexes ) },
	{ "int", "c_shadowElements", (int)(size_t)(&((backEndCounters_t *)0)->c_shadowElements), sizeof( ((backEndCounters_t *)0)->c_shadowElements ) },
	{ "int", "c_shadowIndexes", (int)(size_t)(&((backEndCounters_t *)0)->c_shadowIndexes), sizeof( ((backEndCounters_t *)0)->c_shadowIndexes ) },
	{ "int", "c_shadowVertexes", (int)(size_t)(&((backEndCounters_t *)0)->c_shadowVertexes), sizeof( ((backEndCounters_t *)0)->c_shadowVertexes ) },
	{ "int", "c_vboIndexes", (int)(size_t)(&((backEndCounters_t *)0)->c_vboIndexes), sizeof( ((backEndCounters_t *)0)->c_vboIndexes ) },
	{ "float", "c_overDraw", (int)(size_t)(&((backEndCounters_t *)0)->c_overDraw), sizeof( ((backEndCounters_t *)0)->c_overDraw ) },
	{ "float", "maxLightValue", (int)(size_t)(&((backEndCounters_t *)0)->maxLightValue), sizeof( ((backEndCounters_t *)0)->maxLightValue ) },
	{ "int", "msec", (int)(size_t)(&((backEndCounters_t *)0)->msec), sizeof( ((backEndCounters_t *)0)->msec ) },
	{ NULL, 0 }
};

static classVariableInfo_t backEndState_t_typeInfo[] = {
	{ "int", "frameCount", (int)(size_t)(&((backEndState_t *)0)->frameCount), sizeof( ((backEndState_t *)0)->frameCount ) },
	{ "const viewDef_t *", "viewDef", (int)(size_t)(&((backEndState_t *)0)->viewDef), sizeof( ((backEndState_t *)0)->viewDef ) },
	{ "backEndCounters_t", "pc", (int)(size_t)(&((backEndState_t *)0)->pc), sizeof( ((backEndState_t *)0)->pc ) },
	{ "const viewEntity_t *", "currentSpace", (int)(size_t)(&((backEndState_t *)0)->currentSpace), sizeof( ((backEndState_t *)0)->currentSpace ) },
	{ "idScreenRect", "currentScissor", (int)(size_t)(&((backEndState_t *)0)->currentScissor), sizeof( ((backEndState_t *)0)->currentScissor ) },
	{ "viewLight_t *", "vLight", (int)(size_t)(&((backEndState_t *)0)->vLight), sizeof( ((backEndState_t *)0)->vLight ) },
	{ "int", "depthFunc", (int)(size_t)(&((backEndState_t *)0)->depthFunc), sizeof( ((backEndState_t *)0)->depthFunc ) },
	{ "float[16]", "lightTextureMatrix", (int)(size_t)(&((backEndState_t *)0)->lightTextureMatrix), sizeof( ((backEndState_t *)0)->lightTextureMatrix ) },
	{ "float[4]", "lightColor", (int)(size_t)(&((backEndState_t *)0)->lightColor), sizeof( ((backEndState_t *)0)->lightColor ) },
	{ "float", "lightScale", (int)(size_t)(&((backEndState_t *)0)->lightScale), sizeof( ((backEndState_t *)0)->lightScale ) },
	{ "float", "overBright", (int)(size_t)(&((backEndState_t *)0)->overBright), sizeof( ((backEndState_t *)0)->overBright ) },
	{ "bool", "currentRenderCopied", (int)(size_t)(&((backEndState_t *)0)->currentRenderCopied), sizeof( ((backEndState_t *)0)->currentRenderCopied ) },
	{ "glstate_t", "glState", (int)(size_t)(&((backEndState_t *)0)->glState), sizeof( ((backEndState_t *)0)->glState ) },
	{ "int", "c_copyFrameBuffer", (int)(size_t)(&((backEndState_t *)0)->c_copyFrameBuffer), sizeof( ((backEndState_t *)0)->c_copyFrameBuffer ) },
	{ NULL, 0 }
};

static classVariableInfo_t renderCrop_t_typeInfo[] = {
	{ "int", "x", (int)(size_t)(&((renderCrop_t *)0)->x), sizeof( ((renderCrop_t *)0)->x ) },
	{ "int", "y", (int)(size_t)(&((renderCrop_t *)0)->y), sizeof( ((renderCrop_t *)0)->y ) },
	{ "int", "width", (int)(size_t)(&((renderCrop_t *)0)->width), sizeof( ((renderCrop_t *)0)->width ) },
	{ "int", "height", (int)(size_t)(&((renderCrop_t *)0)->height), sizeof( ((renderCrop_t *)0)->height ) },
	{ NULL, 0 }
};

static classVariableInfo_t idRenderSystemLocal_typeInfo[] = {
	{ "bool", "registered", (int)(size_t)(&((idRenderSystemLocal *)0)->registered), sizeof( ((idRenderSystemLocal *)0)->registered ) },
	{ "bool", "takingScreenshot", (int)(size_t)(&((idRenderSystemLocal *)0)->takingScreenshot), sizeof( ((idRenderSystemLocal *)0)->takingScreenshot ) },
	{ "int", "frameCount", (int)(size_t)(&((idRenderSystemLocal *)0)->frameCount), sizeof( ((idRenderSystemLocal *)0)->frameCount ) },
	{ "int", "viewCount", (int)(size_t)(&((idRenderSystemLocal *)0)->viewCount), sizeof( ((idRenderSystemLocal *)0)->viewCount ) },
	{ "int", "staticAllocCount", (int)(size_t)(&((idRenderSystemLocal *)0)->staticAllocCount), sizeof( ((idRenderSystemLocal *)0)->staticAllocCount ) },
	{ "float", "frameShaderTime", (int)(size_t)(&((idRenderSystemLocal *)0)->frameShaderTime), sizeof( ((idRenderSystemLocal *)0)->frameShaderTime ) },
	{ "int[2]", "viewportOffset", (int)(size_t)(&((idRenderSystemLocal *)0)->viewportOffset), sizeof( ((idRenderSystemLocal *)0)->viewportOffset ) },
	{ "int[2]", "tiledViewport", (int)(size_t)(&((idRenderSystemLocal *)0)->tiledViewport), sizeof( ((idRenderSystemLocal *)0)->tiledViewport ) },
	{ "backEndName_t", "backEndRenderer", (int)(size_t)(&((idRenderSystemLocal *)0)->backEndRenderer), sizeof( ((idRenderSystemLocal *)0)->backEndRenderer ) },
	{ "bool", "backEndRendererHasVertexPrograms", (int)(size_t)(&((idRenderSystemLocal *)0)->backEndRendererHasVertexPrograms), sizeof( ((idRenderSystemLocal *)0)->backEndRendererHasVertexPrograms ) },
	{ "float", "backEndRendererMaxLight", (int)(size_t)(&((idRenderSystemLocal *)0)->backEndRendererMaxLight), sizeof( ((idRenderSystemLocal *)0)->backEndRendererMaxLight ) },
	{ "idVec4", "ambientLightVector", (int)(size_t)(&((idRenderSystemLocal *)0)->ambientLightVector), sizeof( ((idRenderSystemLocal *)0)->ambientLightVector ) },
	{ "float", "sortOffset", (int)(size_t)(&((idRenderSystemLocal *)0)->sortOffset), sizeof( ((idRenderSystemLocal *)0)->sortOffset ) },
	{ "idList < idRenderWorldLocal * >", "worlds", (int)(size_t)(&((idRenderSystemLocal *)0)->worlds), sizeof( ((idRenderSystemLocal *)0)->worlds ) },
	{ "idRenderWorldLocal *", "primaryWorld", (int)(size_t)(&((idRenderSystemLocal *)0)->primaryWorld), sizeof( ((idRenderSystemLocal *)0)->primaryWorld ) },
	{ "renderView_t", "primaryRenderView", (int)(size_t)(&((idRenderSystemLocal *)0)->primaryRenderView), sizeof( ((idRenderSystemLocal *)0)->primaryRenderView ) },
	{ "viewDef_t *", "primaryView", (int)(size_t)(&((idRenderSystemLocal *)0)->primaryView), sizeof( ((idRenderSystemLocal *)0)->primaryView ) },
	{ "const idMaterial *", "defaultMaterial", (int)(size_t)(&((idRenderSystemLocal *)0)->defaultMaterial), sizeof( ((idRenderSystemLocal *)0)->defaultMaterial ) },
	{ "idImage *", "testImage", (int)(size_t)(&((idRenderSystemLocal *)0)->testImage), sizeof( ((idRenderSystemLocal *)0)->testImage ) },
	{ "idCinematic *", "testVideo", (int)(size_t)(&((idRenderSystemLocal *)0)->testVideo), sizeof( ((idRenderSystemLocal *)0)->testVideo ) },
	{ "float", "testVideoStartTime", (int)(size_t)(&((idRenderSystemLocal *)0)->testVideoStartTime), sizeof( ((idRenderSystemLocal *)0)->testVideoStartTime ) },
	{ "idImage *", "ambientCubeImage", (int)(size_t)(&((idRenderSystemLocal *)0)->ambientCubeImage), sizeof( ((idRenderSystemLocal *)0)->ambientCubeImage ) },
	{ "viewDef_t *", "viewDef", (int)(size_t)(&((idRenderSystemLocal *)0)->viewDef), sizeof( ((idRenderSystemLocal *)0)->viewDef ) },
	{ "performanceCounters_t", "pc", (int)(size_t)(&((idRenderSystemLocal *)0)->pc), sizeof( ((idRenderSystemLocal *)0)->pc ) },
	{ "drawSurfsCommand_t", "lockSurfacesCmd", (int)(size_t)(&((idRenderSystemLocal *)0)->lockSurfacesCmd), sizeof( ((idRenderSystemLocal *)0)->lockSurfacesCmd ) },
	{ "viewDef_t", "lockSurfacesViewDef", (int)(size_t)(&((idRenderSystemLocal *)0)->lockSurfacesViewDef), sizeof( ((idRenderSystemLocal *)0)->lockSurfacesViewDef ) },
	{ "viewDef_t", "lockSurfacesRealViewDef", (int)(size_t)(&((idRenderSystemLocal *)0)->lockSurfacesRealViewDef), sizeof( ((idRenderSystemLocal *)0)->lockSurfacesRealViewDef ) },
	{ "viewEntity_t", "identitySpace", (int)(size_t)(&((idRenderSystemLocal *)0)->identitySpace), sizeof( ((idRenderSystemLocal *)0)->identitySpace ) },
	{ "int", "stencilIncr", (int)(size_t)(&((idRenderSystemLocal *)0)->stencilIncr), sizeof( ((idRenderSystemLocal *)0)->stencilIncr ) },
	{ "int", "stencilDecr", (int)(size_t)(&((idRenderSystemLocal *)0)->stencilDecr), sizeof( ((idRenderSystemLocal *)0)->stencilDecr ) },
	{ "renderCrop_t[8]", "renderCrops", (int)(size_t)(&((idRenderSystemLocal *)0)->renderCrops), sizeof( ((idRenderSystemLocal *)0)->renderCrops ) },
	{ "int", "currentRenderCrop", (int)(size_t)(&((idRenderSystemLocal *)0)->currentRenderCrop), sizeof( ((idRenderSystemLocal *)0)->currentRenderCrop ) },
	{ "int", "guiRecursionLevel", (int)(size_t)(&((idRenderSystemLocal *)0)->guiRecursionLevel), sizeof( ((idRenderSystemLocal *)0)->guiRecursionLevel ) },
	{ "idGuiModel *", "guiModel", (int)(size_t)(&((idRenderSystemLocal *)0)->guiModel), sizeof( ((idRenderSystemLocal *)0)->guiModel ) },
	{ "idGuiModel *", "demoGuiModel", (int)(size_t)(&((idRenderSystemLocal *)0)->demoGuiModel), sizeof( ((idRenderSystemLocal *)0)->demoGuiModel ) },
	{ "int", "origWidth", (int)(size_t)(&((idRenderSystemLocal *)0)->origWidth), sizeof( ((idRenderSystemLocal *)0)->origWidth ) },
	{ "int", "origHeight", (int)(size_t)(&((idRenderSystemLocal *)0)->origHeight), sizeof( ((idRenderSystemLocal *)0)->origHeight ) },
	{ "bool", "allowNoSpecular", (int)(size_t)(&((idRenderSystemLocal *)0)->allowNoSpecular), sizeof( ((idRenderSystemLocal *)0)->allowNoSpecular ) },
	{ NULL, 0 }
};

static classVariableInfo_t glimpParms_t_typeInfo[] = {
	{ "int", "width", (int)(size_t)(&((glimpParms_t *)0)->width), sizeof( ((glimpParms_t *)0)->width ) },
	{ "int", "height", (int)(size_t)(&((glimpParms_t *)0)->height), sizeof( ((glimpParms_t *)0)->height ) },
	{ "bool", "fullScreen", (int)(size_t)(&((glimpParms_t *)0)->fullScreen), sizeof( ((glimpParms_t *)0)->fullScreen ) },
	{ "bool", "fullScreenDesktop", (int)(size_t)(&((glimpParms_t *)0)->fullScreenDesktop), sizeof( ((glimpParms_t *)0)->fullScreenDesktop ) },
	{ "bool", "stereo", (int)(size_t)(&((glimpParms_t *)0)->stereo), sizeof( ((glimpParms_t *)0)->stereo ) },
	{ "int", "displayHz", (int)(size_t)(&((glimpParms_t *)0)->displayHz), sizeof( ((glimpParms_t *)0)->displayHz ) },
	{ "int", "multiSamples", (int)(size_t)(&((glimpParms_t *)0)->multiSamples), sizeof( ((glimpParms_t *)0)->multiSamples ) },
	{ NULL, 0 }
};

static classVariableInfo_t optimizedShadow_t_typeInfo[] = {
	{ "idVec3 *", "verts", (int)(size_t)(&((optimizedShadow_t *)0)->verts), sizeof( ((optimizedShadow_t *)0)->verts ) },
	{ "int", "numVerts", (int)(size_t)(&((optimizedShadow_t *)0)->numVerts), sizeof( ((optimizedShadow_t *)0)->numVerts ) },
	{ "glIndex_t *", "indexes", (int)(size_t)(&((optimizedShadow_t *)0)->indexes), sizeof( ((optimizedShadow_t *)0)->indexes ) },
	{ "int", "numFrontCapIndexes", (int)(size_t)(&((optimizedShadow_t *)0)->numFrontCapIndexes), sizeof( ((optimizedShadow_t *)0)->numFrontCapIndexes ) },
	{ "int", "numRearCapIndexes", (int)(size_t)(&((optimizedShadow_t *)0)->numRearCapIndexes), sizeof( ((optimizedShadow_t *)0)->numRearCapIndexes ) },
	{ "int", "numSilPlaneIndexes", (int)(size_t)(&((optimizedShadow_t *)0)->numSilPlaneIndexes), sizeof( ((optimizedShadow_t *)0)->numSilPlaneIndexes ) },
	{ "int", "totalIndexes", (int)(size_t)(&((optimizedShadow_t *)0)->totalIndexes), sizeof( ((optimizedShadow_t *)0)->totalIndexes ) },
	{ NULL, 0 }
};

static classVariableInfo_t deformInfo_t_typeInfo[] = {
	{ "int", "numSourceVerts", (int)(size_t)(&((deformInfo_t *)0)->numSourceVerts), sizeof( ((deformInfo_t *)0)->numSourceVerts ) },
	{ "int", "numOutputVerts", (int)(size_t)(&((deformInfo_t *)0)->numOutputVerts), sizeof( ((deformInfo_t *)0)->numOutputVerts ) },
	{ "int", "numMirroredVerts", (int)(size_t)(&((deformInfo_t *)0)->numMirroredVerts), sizeof( ((deformInfo_t *)0)->numMirroredVerts ) },
	{ "int *", "mirroredVerts", (int)(size_t)(&((deformInfo_t *)0)->mirroredVerts), sizeof( ((deformInfo_t *)0)->mirroredVerts ) },
	{ "int", "numIndexes", (int)(size_t)(&((deformInfo_t *)0)->numIndexes), sizeof( ((deformInfo_t *)0)->numIndexes ) },
	{ "glIndex_t *", "indexes", (int)(size_t)(&((deformInfo_t *)0)->indexes), sizeof( ((deformInfo_t *)0)->indexes ) },
	{ "glIndex_t *", "silIndexes", (int)(size_t)(&((deformInfo_t *)0)->silIndexes), sizeof( ((deformInfo_t *)0)->silIndexes ) },
	{ "int", "numDupVerts", (int)(size_t)(&((deformInfo_t *)0)->numDupVerts), sizeof( ((deformInfo_t *)0)->numDupVerts ) },
	{ "int *", "dupVerts", (int)(size_t)(&((deformInfo_t *)0)->dupVerts), sizeof( ((deformInfo_t *)0)->dupVerts ) },
	{ "int", "numSilEdges", (int)(size_t)(&((deformInfo_t *)0)->numSilEdges), sizeof( ((deformInfo_t *)0)->numSilEdges ) },
	{ "silEdge_t *", "silEdges", (int)(size_t)(&((deformInfo_t *)0)->silEdges), sizeof( ((deformInfo_t *)0)->silEdges ) },
	{ "dominantTri_t *", "dominantTris", (int)(size_t)(&((deformInfo_t *)0)->dominantTris), sizeof( ((deformInfo_t *)0)->dominantTris ) },
	{ NULL, 0 }
};

static classVariableInfo_t localTrace_t_typeInfo[] = {
	{ "float", "fraction", (int)(size_t)(&((localTrace_t *)0)->fraction), sizeof( ((localTrace_t *)0)->fraction ) },
	{ "idVec3", "point", (int)(size_t)(&((localTrace_t *)0)->point), sizeof( ((localTrace_t *)0)->point ) },
	{ "idVec3", "normal", (int)(size_t)(&((localTrace_t *)0)->normal), sizeof( ((localTrace_t *)0)->normal ) },
	{ "int[3]", "indexes", (int)(size_t)(&((localTrace_t *)0)->indexes), sizeof( ((localTrace_t *)0)->indexes ) },
	{ NULL, 0 }
};

static classVariableInfo_t idSoundEffect_typeInfo[] = {
	{ "idStr", "name", (int)(size_t)(&((idSoundEffect *)0)->name), sizeof( ((idSoundEffect *)0)->name ) },
	{ "ALuint", "effect", (int)(size_t)(&((idSoundEffect *)0)->effect), sizeof( ((idSoundEffect *)0)->effect ) },
	{ NULL, 0 }
};

static classVariableInfo_t idEFXFile_typeInfo[] = {
	{ "idList < idSoundEffect * >", "effects", (int)(size_t)(&((idEFXFile *)0)->effects), sizeof( ((idEFXFile *)0)->effects ) },
	{ NULL, 0 }
};

static classVariableInfo_t waveformatex_s_typeInfo[] = {
	{ "word", "wFormatTag", (int)(size_t)(&((waveformatex_s *)0)->wFormatTag), sizeof( ((waveformatex_s *)0)->wFormatTag ) },
	{ "word", "nChannels", (int)(size_t)(&((waveformatex_s *)0)->nChannels), sizeof( ((waveformatex_s *)0)->nChannels ) },
	{ "dword", "nSamplesPerSec", (int)(size_t)(&((waveformatex_s *)0)->nSamplesPerSec), sizeof( ((waveformatex_s *)0)->nSamplesPerSec ) },
	{ "dword", "nAvgBytesPerSec", (int)(size_t)(&((waveformatex_s *)0)->nAvgBytesPerSec), sizeof( ((waveformatex_s *)0)->nAvgBytesPerSec ) },
	{ "word", "nBlockAlign", (int)(size_t)(&((waveformatex_s *)0)->nBlockAlign), sizeof( ((waveformatex_s *)0)->nBlockAlign ) },
	{ "word", "wBitsPerSample", (int)(size_t)(&((waveformatex_s *)0)->wBitsPerSample), sizeof( ((waveformatex_s *)0)->wBitsPerSample ) },
	{ "word", "cbSize", (int)(size_t)(&((waveformatex_s *)0)->cbSize), sizeof( ((waveformatex_s *)0)->cbSize ) },
	{ NULL, 0 }
};

static classVariableInfo_t waveformat_s_typeInfo[] = {
	{ "word", "wFormatTag", (int)(size_t)(&((waveformat_s *)0)->wFormatTag), sizeof( ((waveformat_s *)0)->wFormatTag ) },
	{ "word", "nChannels", (int)(size_t)(&((waveformat_s *)0)->nChannels), sizeof( ((waveformat_s *)0)->nChannels ) },
	{ "dword", "nSamplesPerSec", (int)(size_t)(&((waveformat_s *)0)->nSamplesPerSec), sizeof( ((waveformat_s *)0)->nSamplesPerSec ) },
	{ "dword", "nAvgBytesPerSec", (int)(size_t)(&((waveformat_s *)0)->nAvgBytesPerSec), sizeof( ((waveformat_s *)0)->nAvgBytesPerSec ) },
	{ "word", "nBlockAlign", (int)(size_t)(&((waveformat_s *)0)->nBlockAlign), sizeof( ((waveformat_s *)0)->nBlockAlign ) },
	{ NULL, 0 }
};

static classVariableInfo_t pcmwaveformat_s_typeInfo[] = {
	{ "waveformat_t", "wf", (int)(size_t)(&((pcmwaveformat_s *)0)->wf), sizeof( ((pcmwaveformat_s *)0)->wf ) },
	{ "word", "wBitsPerSample", (int)(size_t)(&((pcmwaveformat_s *)0)->wBitsPerSample), sizeof( ((pcmwaveformat_s *)0)->wBitsPerSample ) },
	{ NULL, 0 }
};

static TYPEGEN_UNUSED classVariableInfo_t waveformatextensible_s_class_223_typeInfo[] = {
//	{ "word", "wValidBitsPerSample", (int)(size_t)(&((waveformatextensible_s::class_223 *)0)->wValidBitsPerSample), sizeof( ((waveformatextensible_s::class_223 *)0)->wValidBitsPerSample ) },
//	{ "word", "wSamplesPerBlock", (int)(size_t)(&((waveformatextensible_s::class_223 *)0)->wSamplesPerBlock), sizeof( ((waveformatextensible_s::class_223 *)0)->wSamplesPerBlock ) },
//	{ "word", "wReserved", (int)(size_t)(&((waveformatextensible_s::class_223 *)0)->wReserved), sizeof( ((waveformatextensible_s::class_223 *)0)->wReserved ) },
	{ NULL, 0 }
};

static classVariableInfo_t waveformatextensible_s_typeInfo[] = {
	{ "waveformatex_t", "Format", (int)(size_t)(&((waveformatextensible_s *)0)->Format), sizeof( ((waveformatextensible_s *)0)->Format ) },
	{ "", "Samples", (int)(size_t)(&((waveformatextensible_s *)0)->Samples), sizeof( ((waveformatextensible_s *)0)->Samples ) },
	{ "dword", "dwChannelMask", (int)(size_t)(&((waveformatextensible_s *)0)->dwChannelMask), sizeof( ((waveformatextensible_s *)0)->dwChannelMask ) },
	{ "int", "SubFormat", (int)(size_t)(&((waveformatextensible_s *)0)->SubFormat), sizeof( ((waveformatextensible_s *)0)->SubFormat ) },
	{ NULL, 0 }
};

static classVariableInfo_t mminfo_s_typeInfo[] = {
	{ "fourcc", "ckid", (int)(size_t)(&((mminfo_s *)0)->ckid), sizeof( ((mminfo_s *)0)->ckid ) },
	{ "dword", "cksize", (int)(size_t)(&((mminfo_s *)0)->cksize), sizeof( ((mminfo_s *)0)->cksize ) },
	{ "fourcc", "fccType", (int)(size_t)(&((mminfo_s *)0)->fccType), sizeof( ((mminfo_s *)0)->fccType ) },
	{ "dword", "dwDataOffset", (int)(size_t)(&((mminfo_s *)0)->dwDataOffset), sizeof( ((mminfo_s *)0)->dwDataOffset ) },
	{ NULL, 0 }
};

static classVariableInfo_t idWaveFile_typeInfo[] = {
	{ "waveformatextensible_t", "mpwfx", (int)(size_t)(&((idWaveFile *)0)->mpwfx), sizeof( ((idWaveFile *)0)->mpwfx ) },
	{ "idFile *", "mhmmio", (int)(size_t)(&((idWaveFile *)0)->mhmmio), sizeof( ((idWaveFile *)0)->mhmmio ) },
	{ "mminfo_t", "mck", (int)(size_t)(&((idWaveFile *)0)->mck), sizeof( ((idWaveFile *)0)->mck ) },
	{ "mminfo_t", "mckRiff", (int)(size_t)(&((idWaveFile *)0)->mckRiff), sizeof( ((idWaveFile *)0)->mckRiff ) },
	{ "dword", "mdwSize", (int)(size_t)(&((idWaveFile *)0)->mdwSize), sizeof( ((idWaveFile *)0)->mdwSize ) },
	{ "dword", "mMemSize", (int)(size_t)(&((idWaveFile *)0)->mMemSize), sizeof( ((idWaveFile *)0)->mMemSize ) },
	{ "dword", "mseekBase", (int)(size_t)(&((idWaveFile *)0)->mseekBase), sizeof( ((idWaveFile *)0)->mseekBase ) },
	{ "time_t", "mfileTime", (int)(size_t)(&((idWaveFile *)0)->mfileTime), sizeof( ((idWaveFile *)0)->mfileTime ) },
	{ "bool", "mbIsReadingFromMemory", (int)(size_t)(&((idWaveFile *)0)->mbIsReadingFromMemory), sizeof( ((idWaveFile *)0)->mbIsReadingFromMemory ) },
	{ "short *", "mpbData", (int)(size_t)(&((idWaveFile *)0)->mpbData), sizeof( ((idWaveFile *)0)->mpbData ) },
	{ "short *", "mpbDataCur", (int)(size_t)(&((idWaveFile *)0)->mpbDataCur), sizeof( ((idWaveFile *)0)->mpbDataCur ) },
	{ "dword", "mulDataSize", (int)(size_t)(&((idWaveFile *)0)->mulDataSize), sizeof( ((idWaveFile *)0)->mulDataSize ) },
	{ "void *", "ogg", (int)(size_t)(&((idWaveFile *)0)->ogg), sizeof( ((idWaveFile *)0)->ogg ) },
	{ "byte *", "oggData", (int)(size_t)(&((idWaveFile *)0)->oggData), sizeof( ((idWaveFile *)0)->oggData ) },
	{ "bool", "isOgg", (int)(size_t)(&((idWaveFile *)0)->isOgg), sizeof( ((idWaveFile *)0)->isOgg ) },
	{ NULL, 0 }
};

static classVariableInfo_t idAudioBuffer_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t idSoundFade_typeInfo[] = {
	{ "int", "fadeStart44kHz", (int)(size_t)(&((idSoundFade *)0)->fadeStart44kHz), sizeof( ((idSoundFade *)0)->fadeStart44kHz ) },
	{ "int", "fadeEnd44kHz", (int)(size_t)(&((idSoundFade *)0)->fadeEnd44kHz), sizeof( ((idSoundFade *)0)->fadeEnd44kHz ) },
	{ "float", "fadeStartVolume", (int)(size_t)(&((idSoundFade *)0)->fadeStartVolume), sizeof( ((idSoundFade *)0)->fadeStartVolume ) },
	{ "float", "fadeEndVolume", (int)(size_t)(&((idSoundFade *)0)->fadeEndVolume), sizeof( ((idSoundFade *)0)->fadeEndVolume ) },
	{ NULL, 0 }
};

static classVariableInfo_t SoundFX_typeInfo[] = {
	{ "bool", "initialized", (int)(size_t)(&((SoundFX *)0)->initialized), sizeof( ((SoundFX *)0)->initialized ) },
	{ "int", "channel", (int)(size_t)(&((SoundFX *)0)->channel), sizeof( ((SoundFX *)0)->channel ) },
	{ "int", "maxlen", (int)(size_t)(&((SoundFX *)0)->maxlen), sizeof( ((SoundFX *)0)->maxlen ) },
	{ "float *", "buffer", (int)(size_t)(&((SoundFX *)0)->buffer), sizeof( ((SoundFX *)0)->buffer ) },
	{ "float[4]", "continuitySamples", (int)(size_t)(&((SoundFX *)0)->continuitySamples), sizeof( ((SoundFX *)0)->continuitySamples ) },
	{ "float", "param", (int)(size_t)(&((SoundFX *)0)->param), sizeof( ((SoundFX *)0)->param ) },
	{ NULL, 0 }
};

static classVariableInfo_t SoundFX_Lowpass_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t SoundFX_LowpassFast_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t SoundFX_Comb_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t FracTime_typeInfo[] = {
	{ "int", "time", (int)(size_t)(&((FracTime *)0)->time), sizeof( ((FracTime *)0)->time ) },
	{ "float", "frac", (int)(size_t)(&((FracTime *)0)->frac), sizeof( ((FracTime *)0)->frac ) },
	{ NULL, 0 }
};

static classVariableInfo_t idSlowChannel_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t idSoundChannel_typeInfo[] = {
	{ "bool", "triggerState", (int)(size_t)(&((idSoundChannel *)0)->triggerState), sizeof( ((idSoundChannel *)0)->triggerState ) },
	{ "int", "trigger44kHzTime", (int)(size_t)(&((idSoundChannel *)0)->trigger44kHzTime), sizeof( ((idSoundChannel *)0)->trigger44kHzTime ) },
	{ "int", "triggerGame44kHzTime", (int)(size_t)(&((idSoundChannel *)0)->triggerGame44kHzTime), sizeof( ((idSoundChannel *)0)->triggerGame44kHzTime ) },
	{ "soundShaderParms_t", "parms", (int)(size_t)(&((idSoundChannel *)0)->parms), sizeof( ((idSoundChannel *)0)->parms ) },
	{ "idSoundSample *", "leadinSample", (int)(size_t)(&((idSoundChannel *)0)->leadinSample), sizeof( ((idSoundChannel *)0)->leadinSample ) },
	{ "s_channelType", "triggerChannel", (int)(size_t)(&((idSoundChannel *)0)->triggerChannel), sizeof( ((idSoundChannel *)0)->triggerChannel ) },
	{ "const idSoundShader *", "soundShader", (int)(size_t)(&((idSoundChannel *)0)->soundShader), sizeof( ((idSoundChannel *)0)->soundShader ) },
	{ "idSampleDecoder *", "decoder", (int)(size_t)(&((idSoundChannel *)0)->decoder), sizeof( ((idSoundChannel *)0)->decoder ) },
	{ "float", "diversity", (int)(size_t)(&((idSoundChannel *)0)->diversity), sizeof( ((idSoundChannel *)0)->diversity ) },
	{ "float", "lastVolume", (int)(size_t)(&((idSoundChannel *)0)->lastVolume), sizeof( ((idSoundChannel *)0)->lastVolume ) },
	{ "float[6]", "lastV", (int)(size_t)(&((idSoundChannel *)0)->lastV), sizeof( ((idSoundChannel *)0)->lastV ) },
	{ "idSoundFade", "channelFade", (int)(size_t)(&((idSoundChannel *)0)->channelFade), sizeof( ((idSoundChannel *)0)->channelFade ) },
	{ "bool", "triggered", (int)(size_t)(&((idSoundChannel *)0)->triggered), sizeof( ((idSoundChannel *)0)->triggered ) },
	{ "ALuint", "openalSource", (int)(size_t)(&((idSoundChannel *)0)->openalSource), sizeof( ((idSoundChannel *)0)->openalSource ) },
	{ "ALuint", "openalStreamingOffset", (int)(size_t)(&((idSoundChannel *)0)->openalStreamingOffset), sizeof( ((idSoundChannel *)0)->openalStreamingOffset ) },
	{ "ALuint[3]", "openalStreamingBuffer", (int)(size_t)(&((idSoundChannel *)0)->openalStreamingBuffer), sizeof( ((idSoundChannel *)0)->openalStreamingBuffer ) },
	{ "ALuint[3]", "lastopenalStreamingBuffer", (int)(size_t)(&((idSoundChannel *)0)->lastopenalStreamingBuffer), sizeof( ((idSoundChannel *)0)->lastopenalStreamingBuffer ) },
	{ "bool", "stopped", (int)(size_t)(&((idSoundChannel *)0)->stopped), sizeof( ((idSoundChannel *)0)->stopped ) },
	{ "bool", "paused", (int)(size_t)(&((idSoundChannel *)0)->paused), sizeof( ((idSoundChannel *)0)->paused ) },
	{ "bool", "disallowSlow", (int)(size_t)(&((idSoundChannel *)0)->disallowSlow), sizeof( ((idSoundChannel *)0)->disallowSlow ) },
	{ NULL, 0 }
};

static classVariableInfo_t idSoundEmitterLocal_typeInfo[] = {
	{ "idSoundWorldLocal *", "soundWorld", (int)(size_t)(&((idSoundEmitterLocal *)0)->soundWorld), sizeof( ((idSoundEmitterLocal *)0)->soundWorld ) },
	{ "int", "index", (int)(size_t)(&((idSoundEmitterLocal *)0)->index), sizeof( ((idSoundEmitterLocal *)0)->index ) },
	{ "removeStatus_t", "removeStatus", (int)(size_t)(&((idSoundEmitterLocal *)0)->removeStatus), sizeof( ((idSoundEmitterLocal *)0)->removeStatus ) },
	{ "idVec3", "origin", (int)(size_t)(&((idSoundEmitterLocal *)0)->origin), sizeof( ((idSoundEmitterLocal *)0)->origin ) },
	{ "int", "listenerId", (int)(size_t)(&((idSoundEmitterLocal *)0)->listenerId), sizeof( ((idSoundEmitterLocal *)0)->listenerId ) },
	{ "soundShaderParms_t", "parms", (int)(size_t)(&((idSoundEmitterLocal *)0)->parms), sizeof( ((idSoundEmitterLocal *)0)->parms ) },
	{ "float", "maxDistance", (int)(size_t)(&((idSoundEmitterLocal *)0)->maxDistance), sizeof( ((idSoundEmitterLocal *)0)->maxDistance ) },
	{ "int", "lastValidPortalArea", (int)(size_t)(&((idSoundEmitterLocal *)0)->lastValidPortalArea), sizeof( ((idSoundEmitterLocal *)0)->lastValidPortalArea ) },
	{ "bool", "playing", (int)(size_t)(&((idSoundEmitterLocal *)0)->playing), sizeof( ((idSoundEmitterLocal *)0)->playing ) },
	{ "bool", "hasShakes", (int)(size_t)(&((idSoundEmitterLocal *)0)->hasShakes), sizeof( ((idSoundEmitterLocal *)0)->hasShakes ) },
	{ "idVec3", "spatializedOrigin", (int)(size_t)(&((idSoundEmitterLocal *)0)->spatializedOrigin), sizeof( ((idSoundEmitterLocal *)0)->spatializedOrigin ) },
	{ "float", "realDistance", (int)(size_t)(&((idSoundEmitterLocal *)0)->realDistance), sizeof( ((idSoundEmitterLocal *)0)->realDistance ) },
	{ "float", "distance", (int)(size_t)(&((idSoundEmitterLocal *)0)->distance), sizeof( ((idSoundEmitterLocal *)0)->distance ) },
	{ "idSoundChannel[8]", "channels", (int)(size_t)(&((idSoundEmitterLocal *)0)->channels), sizeof( ((idSoundEmitterLocal *)0)->channels ) },
	{ "idSlowChannel[8]", "slowChannels", (int)(size_t)(&((idSoundEmitterLocal *)0)->slowChannels), sizeof( ((idSoundEmitterLocal *)0)->slowChannels ) },
	{ "int", "ampTime", (int)(size_t)(&((idSoundEmitterLocal *)0)->ampTime), sizeof( ((idSoundEmitterLocal *)0)->ampTime ) },
	{ "float", "amplitude", (int)(size_t)(&((idSoundEmitterLocal *)0)->amplitude), sizeof( ((idSoundEmitterLocal *)0)->amplitude ) },
	{ NULL, 0 }
};

static classVariableInfo_t s_stats_typeInfo[] = {
	{ "int", "rinuse", (int)(size_t)(&((s_stats *)0)->rinuse), sizeof( ((s_stats *)0)->rinuse ) },
	{ "int", "runs", (int)(size_t)(&((s_stats *)0)->runs), sizeof( ((s_stats *)0)->runs ) },
	{ "int", "timeinprocess", (int)(size_t)(&((s_stats *)0)->timeinprocess), sizeof( ((s_stats *)0)->timeinprocess ) },
	{ "int", "missedWindow", (int)(size_t)(&((s_stats *)0)->missedWindow), sizeof( ((s_stats *)0)->missedWindow ) },
	{ "int", "missedUpdateWindow", (int)(size_t)(&((s_stats *)0)->missedUpdateWindow), sizeof( ((s_stats *)0)->missedUpdateWindow ) },
	{ "int", "activeSounds", (int)(size_t)(&((s_stats *)0)->activeSounds), sizeof( ((s_stats *)0)->activeSounds ) },
	{ NULL, 0 }
};

static classVariableInfo_t soundPortalTrace_t_typeInfo[] = {
	{ "int", "portalArea", (int)(size_t)(&((soundPortalTrace_t *)0)->portalArea), sizeof( ((soundPortalTrace_t *)0)->portalArea ) },
	{ "const soundPortalTrace_s *", "prevStack", (int)(size_t)(&((soundPortalTrace_t *)0)->prevStack), sizeof( ((soundPortalTrace_t *)0)->prevStack ) },
	{ NULL, 0 }
};

static classVariableInfo_t idSoundWorldLocal_typeInfo[] = {
	{ "idRenderWorld *", "rw", (int)(size_t)(&((idSoundWorldLocal *)0)->rw), sizeof( ((idSoundWorldLocal *)0)->rw ) },
	{ "idDemoFile *", "writeDemo", (int)(size_t)(&((idSoundWorldLocal *)0)->writeDemo), sizeof( ((idSoundWorldLocal *)0)->writeDemo ) },
	{ "idMat3", "listenerAxis", (int)(size_t)(&((idSoundWorldLocal *)0)->listenerAxis), sizeof( ((idSoundWorldLocal *)0)->listenerAxis ) },
	{ "idVec3", "listenerPos", (int)(size_t)(&((idSoundWorldLocal *)0)->listenerPos), sizeof( ((idSoundWorldLocal *)0)->listenerPos ) },
	{ "int", "listenerPrivateId", (int)(size_t)(&((idSoundWorldLocal *)0)->listenerPrivateId), sizeof( ((idSoundWorldLocal *)0)->listenerPrivateId ) },
	{ "idVec3", "listenerQU", (int)(size_t)(&((idSoundWorldLocal *)0)->listenerQU), sizeof( ((idSoundWorldLocal *)0)->listenerQU ) },
	{ "int", "listenerArea", (int)(size_t)(&((idSoundWorldLocal *)0)->listenerArea), sizeof( ((idSoundWorldLocal *)0)->listenerArea ) },
	{ "idStr", "listenerAreaName", (int)(size_t)(&((idSoundWorldLocal *)0)->listenerAreaName), sizeof( ((idSoundWorldLocal *)0)->listenerAreaName ) },
	{ "ALuint", "listenerEffect", (int)(size_t)(&((idSoundWorldLocal *)0)->listenerEffect), sizeof( ((idSoundWorldLocal *)0)->listenerEffect ) },
	{ "ALuint", "listenerSlot", (int)(size_t)(&((idSoundWorldLocal *)0)->listenerSlot), sizeof( ((idSoundWorldLocal *)0)->listenerSlot ) },
	{ "bool", "listenerAreFiltersInitialized", (int)(size_t)(&((idSoundWorldLocal *)0)->listenerAreFiltersInitialized), sizeof( ((idSoundWorldLocal *)0)->listenerAreFiltersInitialized ) },
	{ "ALuint[2]", "listenerFilters", (int)(size_t)(&((idSoundWorldLocal *)0)->listenerFilters), sizeof( ((idSoundWorldLocal *)0)->listenerFilters ) },
	{ "float", "listenerSlotReverbGain", (int)(size_t)(&((idSoundWorldLocal *)0)->listenerSlotReverbGain), sizeof( ((idSoundWorldLocal *)0)->listenerSlotReverbGain ) },
	{ "int", "gameMsec", (int)(size_t)(&((idSoundWorldLocal *)0)->gameMsec), sizeof( ((idSoundWorldLocal *)0)->gameMsec ) },
	{ "int", "game44kHz", (int)(size_t)(&((idSoundWorldLocal *)0)->game44kHz), sizeof( ((idSoundWorldLocal *)0)->game44kHz ) },
	{ "int", "pause44kHz", (int)(size_t)(&((idSoundWorldLocal *)0)->pause44kHz), sizeof( ((idSoundWorldLocal *)0)->pause44kHz ) },
	{ "int", "lastAVI44kHz", (int)(size_t)(&((idSoundWorldLocal *)0)->lastAVI44kHz), sizeof( ((idSoundWorldLocal *)0)->lastAVI44kHz ) },
	{ "idList < idSoundEmitterLocal * >", "emitters", (int)(size_t)(&((idSoundWorldLocal *)0)->emitters), sizeof( ((idSoundWorldLocal *)0)->emitters ) },
	{ "idSoundFade[4]", "soundClassFade", (int)(size_t)(&((idSoundWorldLocal *)0)->soundClassFade), sizeof( ((idSoundWorldLocal *)0)->soundClassFade ) },
	{ "idFile *[6]", "fpa", (int)(size_t)(&((idSoundWorldLocal *)0)->fpa), sizeof( ((idSoundWorldLocal *)0)->fpa ) },
	{ "idStr", "aviDemoPath", (int)(size_t)(&((idSoundWorldLocal *)0)->aviDemoPath), sizeof( ((idSoundWorldLocal *)0)->aviDemoPath ) },
	{ "idStr", "aviDemoName", (int)(size_t)(&((idSoundWorldLocal *)0)->aviDemoName), sizeof( ((idSoundWorldLocal *)0)->aviDemoName ) },
	{ "idSoundEmitterLocal *", "localSound", (int)(size_t)(&((idSoundWorldLocal *)0)->localSound), sizeof( ((idSoundWorldLocal *)0)->localSound ) },
	{ "bool", "slowmoActive", (int)(size_t)(&((idSoundWorldLocal *)0)->slowmoActive), sizeof( ((idSoundWorldLocal *)0)->slowmoActive ) },
	{ "float", "slowmoSpeed", (int)(size_t)(&((idSoundWorldLocal *)0)->slowmoSpeed), sizeof( ((idSoundWorldLocal *)0)->slowmoSpeed ) },
	{ "bool", "enviroSuitActive", (int)(size_t)(&((idSoundWorldLocal *)0)->enviroSuitActive), sizeof( ((idSoundWorldLocal *)0)->enviroSuitActive ) },
	{ NULL, 0 }
};

static classVariableInfo_t openalSource_t_typeInfo[] = {
	{ "ALuint", "handle", (int)(size_t)(&((openalSource_t *)0)->handle), sizeof( ((openalSource_t *)0)->handle ) },
	{ "int", "startTime", (int)(size_t)(&((openalSource_t *)0)->startTime), sizeof( ((openalSource_t *)0)->startTime ) },
	{ "idSoundChannel *", "chan", (int)(size_t)(&((openalSource_t *)0)->chan), sizeof( ((openalSource_t *)0)->chan ) },
	{ "bool", "inUse", (int)(size_t)(&((openalSource_t *)0)->inUse), sizeof( ((openalSource_t *)0)->inUse ) },
	{ "bool", "looping", (int)(size_t)(&((openalSource_t *)0)->looping), sizeof( ((openalSource_t *)0)->looping ) },
	{ "bool", "stereo", (int)(size_t)(&((openalSource_t *)0)->stereo), sizeof( ((openalSource_t *)0)->stereo ) },
	{ NULL, 0 }
};

static classVariableInfo_t idSoundSystemLocal_typeInfo[] = {
	{ "idSoundCache *", "soundCache", (int)(size_t)(&((idSoundSystemLocal *)0)->soundCache), sizeof( ((idSoundSystemLocal *)0)->soundCache ) },
	{ "idSoundWorldLocal *", "currentSoundWorld", (int)(size_t)(&((idSoundSystemLocal *)0)->currentSoundWorld), sizeof( ((idSoundSystemLocal *)0)->currentSoundWorld ) },
	{ "int", "olddwCurrentWritePos", (int)(size_t)(&((idSoundSystemLocal *)0)->olddwCurrentWritePos), sizeof( ((idSoundSystemLocal *)0)->olddwCurrentWritePos ) },
	{ "int", "buffers", (int)(size_t)(&((idSoundSystemLocal *)0)->buffers), sizeof( ((idSoundSystemLocal *)0)->buffers ) },
	{ "int", "CurrentSoundTime", (int)(size_t)(&((idSoundSystemLocal *)0)->CurrentSoundTime), sizeof( ((idSoundSystemLocal *)0)->CurrentSoundTime ) },
	{ "unsigned int", "nextWriteBlock", (int)(size_t)(&((idSoundSystemLocal *)0)->nextWriteBlock), sizeof( ((idSoundSystemLocal *)0)->nextWriteBlock ) },
	{ "float[24592]", "realAccum", (int)(size_t)(&((idSoundSystemLocal *)0)->realAccum), sizeof( ((idSoundSystemLocal *)0)->realAccum ) },
	{ "float *", "finalMixBuffer", (int)(size_t)(&((idSoundSystemLocal *)0)->finalMixBuffer), sizeof( ((idSoundSystemLocal *)0)->finalMixBuffer ) },
	{ "bool", "isInitialized", (int)(size_t)(&((idSoundSystemLocal *)0)->isInitialized), sizeof( ((idSoundSystemLocal *)0)->isInitialized ) },
	{ "bool", "muted", (int)(size_t)(&((idSoundSystemLocal *)0)->muted), sizeof( ((idSoundSystemLocal *)0)->muted ) },
	{ "bool", "shutdown", (int)(size_t)(&((idSoundSystemLocal *)0)->shutdown), sizeof( ((idSoundSystemLocal *)0)->shutdown ) },
	{ "s_stats", "soundStats", (int)(size_t)(&((idSoundSystemLocal *)0)->soundStats), sizeof( ((idSoundSystemLocal *)0)->soundStats ) },
	{ "int[256]", "meterTops", (int)(size_t)(&((idSoundSystemLocal *)0)->meterTops), sizeof( ((idSoundSystemLocal *)0)->meterTops ) },
	{ "int[256]", "meterTopsTime", (int)(size_t)(&((idSoundSystemLocal *)0)->meterTopsTime), sizeof( ((idSoundSystemLocal *)0)->meterTopsTime ) },
	{ "dword *", "graph", (int)(size_t)(&((idSoundSystemLocal *)0)->graph), sizeof( ((idSoundSystemLocal *)0)->graph ) },
	{ "float[1200]", "volumesDB", (int)(size_t)(&((idSoundSystemLocal *)0)->volumesDB), sizeof( ((idSoundSystemLocal *)0)->volumesDB ) },
	{ "idList < SoundFX * >", "fxList", (int)(size_t)(&((idSoundSystemLocal *)0)->fxList), sizeof( ((idSoundSystemLocal *)0)->fxList ) },
	{ "ALCdevice *", "openalDevice", (int)(size_t)(&((idSoundSystemLocal *)0)->openalDevice), sizeof( ((idSoundSystemLocal *)0)->openalDevice ) },
	{ "ALCcontext *", "openalContext", (int)(size_t)(&((idSoundSystemLocal *)0)->openalContext), sizeof( ((idSoundSystemLocal *)0)->openalContext ) },
	{ "ALsizei", "openalSourceCount", (int)(size_t)(&((idSoundSystemLocal *)0)->openalSourceCount), sizeof( ((idSoundSystemLocal *)0)->openalSourceCount ) },
	{ "openalSource_t[256]", "openalSources", (int)(size_t)(&((idSoundSystemLocal *)0)->openalSources), sizeof( ((idSoundSystemLocal *)0)->openalSources ) },
	{ "LPALGENEFFECTS", "alGenEffects", (int)(size_t)(&((idSoundSystemLocal *)0)->alGenEffects), sizeof( ((idSoundSystemLocal *)0)->alGenEffects ) },
	{ "LPALDELETEEFFECTS", "alDeleteEffects", (int)(size_t)(&((idSoundSystemLocal *)0)->alDeleteEffects), sizeof( ((idSoundSystemLocal *)0)->alDeleteEffects ) },
	{ "LPALISEFFECT", "alIsEffect", (int)(size_t)(&((idSoundSystemLocal *)0)->alIsEffect), sizeof( ((idSoundSystemLocal *)0)->alIsEffect ) },
	{ "LPALEFFECTI", "alEffecti", (int)(size_t)(&((idSoundSystemLocal *)0)->alEffecti), sizeof( ((idSoundSystemLocal *)0)->alEffecti ) },
	{ "LPALEFFECTF", "alEffectf", (int)(size_t)(&((idSoundSystemLocal *)0)->alEffectf), sizeof( ((idSoundSystemLocal *)0)->alEffectf ) },
	{ "LPALEFFECTFV", "alEffectfv", (int)(size_t)(&((idSoundSystemLocal *)0)->alEffectfv), sizeof( ((idSoundSystemLocal *)0)->alEffectfv ) },
	{ "LPALGENFILTERS", "alGenFilters", (int)(size_t)(&((idSoundSystemLocal *)0)->alGenFilters), sizeof( ((idSoundSystemLocal *)0)->alGenFilters ) },
	{ "LPALDELETEFILTERS", "alDeleteFilters", (int)(size_t)(&((idSoundSystemLocal *)0)->alDeleteFilters), sizeof( ((idSoundSystemLocal *)0)->alDeleteFilters ) },
	{ "LPALISFILTER", "alIsFilter", (int)(size_t)(&((idSoundSystemLocal *)0)->alIsFilter), sizeof( ((idSoundSystemLocal *)0)->alIsFilter ) },
	{ "LPALFILTERI", "alFilteri", (int)(size_t)(&((idSoundSystemLocal *)0)->alFilteri), sizeof( ((idSoundSystemLocal *)0)->alFilteri ) },
	{ "LPALFILTERF", "alFilterf", (int)(size_t)(&((idSoundSystemLocal *)0)->alFilterf), sizeof( ((idSoundSystemLocal *)0)->alFilterf ) },
	{ "LPALGENAUXILIARYEFFECTSLOTS", "alGenAuxiliaryEffectSlots", (int)(size_t)(&((idSoundSystemLocal *)0)->alGenAuxiliaryEffectSlots), sizeof( ((idSoundSystemLocal *)0)->alGenAuxiliaryEffectSlots ) },
	{ "LPALDELETEAUXILIARYEFFECTSLOTS", "alDeleteAuxiliaryEffectSlots", (int)(size_t)(&((idSoundSystemLocal *)0)->alDeleteAuxiliaryEffectSlots), sizeof( ((idSoundSystemLocal *)0)->alDeleteAuxiliaryEffectSlots ) },
	{ "LPALISAUXILIARYEFFECTSLOT", "alIsAuxiliaryEffectSlot", (int)(size_t)(&((idSoundSystemLocal *)0)->alIsAuxiliaryEffectSlot), sizeof( ((idSoundSystemLocal *)0)->alIsAuxiliaryEffectSlot ) },
	{ "LPALAUXILIARYEFFECTSLOTI", "alAuxiliaryEffectSloti", (int)(size_t)(&((idSoundSystemLocal *)0)->alAuxiliaryEffectSloti), sizeof( ((idSoundSystemLocal *)0)->alAuxiliaryEffectSloti ) },
	{ "LPALAUXILIARYEFFECTSLOTF", "alAuxiliaryEffectSlotf", (int)(size_t)(&((idSoundSystemLocal *)0)->alAuxiliaryEffectSlotf), sizeof( ((idSoundSystemLocal *)0)->alAuxiliaryEffectSlotf ) },
	{ "idEFXFile", "EFXDatabase", (int)(size_t)(&((idSoundSystemLocal *)0)->EFXDatabase), sizeof( ((idSoundSystemLocal *)0)->EFXDatabase ) },
	{ "bool", "efxloaded", (int)(size_t)(&((idSoundSystemLocal *)0)->efxloaded), sizeof( ((idSoundSystemLocal *)0)->efxloaded ) },
	{ "LPALCRESETDEVICESOFT", "alcResetDeviceSOFT", (int)(size_t)(&((idSoundSystemLocal *)0)->alcResetDeviceSOFT), sizeof( ((idSoundSystemLocal *)0)->alcResetDeviceSOFT ) },
	{ "int", "resetRetryCount", (int)(size_t)(&((idSoundSystemLocal *)0)->resetRetryCount), sizeof( ((idSoundSystemLocal *)0)->resetRetryCount ) },
	{ "unsigned int", "lastCheckTime", (int)(size_t)(&((idSoundSystemLocal *)0)->lastCheckTime), sizeof( ((idSoundSystemLocal *)0)->lastCheckTime ) },
	{ NULL, 0 }
};

static classVariableInfo_t idSoundSample_typeInfo[] = {
	{ "idStr", "name", (int)(size_t)(&((idSoundSample *)0)->name), sizeof( ((idSoundSample *)0)->name ) },
	{ "time_t", "timestamp", (int)(size_t)(&((idSoundSample *)0)->timestamp), sizeof( ((idSoundSample *)0)->timestamp ) },
	{ "waveformatex_t", "objectInfo", (int)(size_t)(&((idSoundSample *)0)->objectInfo), sizeof( ((idSoundSample *)0)->objectInfo ) },
	{ "int", "objectSize", (int)(size_t)(&((idSoundSample *)0)->objectSize), sizeof( ((idSoundSample *)0)->objectSize ) },
	{ "int", "objectMemSize", (int)(size_t)(&((idSoundSample *)0)->objectMemSize), sizeof( ((idSoundSample *)0)->objectMemSize ) },
	{ "byte *", "nonCacheData", (int)(size_t)(&((idSoundSample *)0)->nonCacheData), sizeof( ((idSoundSample *)0)->nonCacheData ) },
	{ "byte *", "amplitudeData", (int)(size_t)(&((idSoundSample *)0)->amplitudeData), sizeof( ((idSoundSample *)0)->amplitudeData ) },
	{ "ALuint", "openalBuffer", (int)(size_t)(&((idSoundSample *)0)->openalBuffer), sizeof( ((idSoundSample *)0)->openalBuffer ) },
	{ "bool", "hardwareBuffer", (int)(size_t)(&((idSoundSample *)0)->hardwareBuffer), sizeof( ((idSoundSample *)0)->hardwareBuffer ) },
	{ "bool", "defaultSound", (int)(size_t)(&((idSoundSample *)0)->defaultSound), sizeof( ((idSoundSample *)0)->defaultSound ) },
	{ "bool", "onDemand", (int)(size_t)(&((idSoundSample *)0)->onDemand), sizeof( ((idSoundSample *)0)->onDemand ) },
	{ "bool", "purged", (int)(size_t)(&((idSoundSample *)0)->purged), sizeof( ((idSoundSample *)0)->purged ) },
	{ "bool", "levelLoadReferenced", (int)(size_t)(&((idSoundSample *)0)->levelLoadReferenced), sizeof( ((idSoundSample *)0)->levelLoadReferenced ) },
	{ NULL, 0 }
};

static classVariableInfo_t idSampleDecoder_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t idSoundCache_typeInfo[] = {
	{ "bool", "insideLevelLoad", (int)(size_t)(&((idSoundCache *)0)->insideLevelLoad), sizeof( ((idSoundCache *)0)->insideLevelLoad ) },
	{ "idList < idSoundSample * >", "listCache", (int)(size_t)(&((idSoundCache *)0)->listCache), sizeof( ((idSoundCache *)0)->listCache ) },
	{ NULL, 0 }
};

static classVariableInfo_t idListGUILocal_typeInfo[] = {
	{ "idUserInterface *", "m_pGUI", (int)(size_t)(&((idListGUILocal *)0)->m_pGUI), sizeof( ((idListGUILocal *)0)->m_pGUI ) },
	{ "idStr", "m_name", (int)(size_t)(&((idListGUILocal *)0)->m_name), sizeof( ((idListGUILocal *)0)->m_name ) },
	{ "int", "m_water", (int)(size_t)(&((idListGUILocal *)0)->m_water), sizeof( ((idListGUILocal *)0)->m_water ) },
	{ "idList < int >", "m_ids", (int)(size_t)(&((idListGUILocal *)0)->m_ids), sizeof( ((idListGUILocal *)0)->m_ids ) },
	{ "bool", "m_stateUpdates", (int)(size_t)(&((idListGUILocal *)0)->m_stateUpdates), sizeof( ((idListGUILocal *)0)->m_stateUpdates ) },
	{ NULL, 0 }
};

static classVariableInfo_t idRectangle_typeInfo[] = {
	{ "float", "x", (int)(size_t)(&((idRectangle *)0)->x), sizeof( ((idRectangle *)0)->x ) },
	{ "float", "y", (int)(size_t)(&((idRectangle *)0)->y), sizeof( ((idRectangle *)0)->y ) },
	{ "float", "w", (int)(size_t)(&((idRectangle *)0)->w), sizeof( ((idRectangle *)0)->w ) },
	{ "float", "h", (int)(size_t)(&((idRectangle *)0)->h), sizeof( ((idRectangle *)0)->h ) },
	{ NULL, 0 }
};

static classVariableInfo_t idRegion_typeInfo[] = {
	{ "idList < idRectangle >", "rects", (int)(size_t)(&((idRegion *)0)->rects), sizeof( ((idRegion *)0)->rects ) },
	{ NULL, 0 }
};

static classVariableInfo_t idDeviceContext_typeInfo[] = {
	{ "const idMaterial *[2]", "cursorImages", (int)(size_t)(&((idDeviceContext *)0)->cursorImages), sizeof( ((idDeviceContext *)0)->cursorImages ) },
	{ "const idMaterial *[7]", "scrollBarImages", (int)(size_t)(&((idDeviceContext *)0)->scrollBarImages), sizeof( ((idDeviceContext *)0)->scrollBarImages ) },
	{ "const idMaterial *", "whiteImage", (int)(size_t)(&((idDeviceContext *)0)->whiteImage), sizeof( ((idDeviceContext *)0)->whiteImage ) },
	{ "fontInfoEx_t *", "activeFont", (int)(size_t)(&((idDeviceContext *)0)->activeFont), sizeof( ((idDeviceContext *)0)->activeFont ) },
	{ "fontInfo_t *", "useFont", (int)(size_t)(&((idDeviceContext *)0)->useFont), sizeof( ((idDeviceContext *)0)->useFont ) },
	{ "idStr", "fontName", (int)(size_t)(&((idDeviceContext *)0)->fontName), sizeof( ((idDeviceContext *)0)->fontName ) },
	{ "float", "xScale", (int)(size_t)(&((idDeviceContext *)0)->xScale), sizeof( ((idDeviceContext *)0)->xScale ) },
	{ "float", "yScale", (int)(size_t)(&((idDeviceContext *)0)->yScale), sizeof( ((idDeviceContext *)0)->yScale ) },
	{ "float", "cst_xOffset", (int)(size_t)(&((idDeviceContext *)0)->cst_xOffset), sizeof( ((idDeviceContext *)0)->cst_xOffset ) },
	{ "float", "cst_yOffset", (int)(size_t)(&((idDeviceContext *)0)->cst_yOffset), sizeof( ((idDeviceContext *)0)->cst_yOffset ) },
	{ "bool", "cstAdjustCoords", (int)(size_t)(&((idDeviceContext *)0)->cstAdjustCoords), sizeof( ((idDeviceContext *)0)->cstAdjustCoords ) },
	{ "float", "vidHeight", (int)(size_t)(&((idDeviceContext *)0)->vidHeight), sizeof( ((idDeviceContext *)0)->vidHeight ) },
	{ "float", "vidWidth", (int)(size_t)(&((idDeviceContext *)0)->vidWidth), sizeof( ((idDeviceContext *)0)->vidWidth ) },
	{ "int", "cursor", (int)(size_t)(&((idDeviceContext *)0)->cursor), sizeof( ((idDeviceContext *)0)->cursor ) },
	{ "idList < idRectangle >", "clipRects", (int)(size_t)(&((idDeviceContext *)0)->clipRects), sizeof( ((idDeviceContext *)0)->clipRects ) },
	{ "idStr", "fontLang", (int)(size_t)(&((idDeviceContext *)0)->fontLang), sizeof( ((idDeviceContext *)0)->fontLang ) },
	{ "bool", "enableClipping", (int)(size_t)(&((idDeviceContext *)0)->enableClipping), sizeof( ((idDeviceContext *)0)->enableClipping ) },
	{ "bool", "overStrikeMode", (int)(size_t)(&((idDeviceContext *)0)->overStrikeMode), sizeof( ((idDeviceContext *)0)->overStrikeMode ) },
	{ "idMat3", "mat", (int)(size_t)(&((idDeviceContext *)0)->mat), sizeof( ((idDeviceContext *)0)->mat ) },
	{ "idVec3", "origin", (int)(size_t)(&((idDeviceContext *)0)->origin), sizeof( ((idDeviceContext *)0)->origin ) },
	{ "bool", "initialized", (int)(size_t)(&((idDeviceContext *)0)->initialized), sizeof( ((idDeviceContext *)0)->initialized ) },
	{ "bool", "mbcs", (int)(size_t)(&((idDeviceContext *)0)->mbcs), sizeof( ((idDeviceContext *)0)->mbcs ) },
	{ "idVec2", "fixScaleForMenu", (int)(size_t)(&((idDeviceContext *)0)->fixScaleForMenu), sizeof( ((idDeviceContext *)0)->fixScaleForMenu ) },
	{ "idVec2", "fixOffsetForMenu", (int)(size_t)(&((idDeviceContext *)0)->fixOffsetForMenu), sizeof( ((idDeviceContext *)0)->fixOffsetForMenu ) },
	{ NULL, 0 }
};

static TYPEGEN_UNUSED classVariableInfo_t idExtrapolate_class_type__typeInfo[] = {
//	{ "extrapolation_t", "extrapolationType", (int)(size_t)(&((idExtrapolate< class type > *)0)->extrapolationType), sizeof( ((idExtrapolate< class type > *)0)->extrapolationType ) },
//	{ "float", "startTime", (int)(size_t)(&((idExtrapolate< class type > *)0)->startTime), sizeof( ((idExtrapolate< class type > *)0)->startTime ) },
//	{ "float", "duration", (int)(size_t)(&((idExtrapolate< class type > *)0)->duration), sizeof( ((idExtrapolate< class type > *)0)->duration ) },
//	{ "type", "startValue", (int)(size_t)(&((idExtrapolate< class type > *)0)->startValue), sizeof( ((idExtrapolate< class type > *)0)->startValue ) },
//	{ "type", "baseSpeed", (int)(size_t)(&((idExtrapolate< class type > *)0)->baseSpeed), sizeof( ((idExtrapolate< class type > *)0)->baseSpeed ) },
//	{ "type", "speed", (int)(size_t)(&((idExtrapolate< class type > *)0)->speed), sizeof( ((idExtrapolate< class type > *)0)->speed ) },
//	{ "float", "currentTime", (int)(size_t)(&((idExtrapolate< class type > *)0)->currentTime), sizeof( ((idExtrapolate< class type > *)0)->currentTime ) },
//	{ "type", "currentValue", (int)(size_t)(&((idExtrapolate< class type > *)0)->currentValue), sizeof( ((idExtrapolate< class type > *)0)->currentValue ) },
	{ NULL, 0 }
};

static TYPEGEN_UNUSED classVariableInfo_t idInterpolate_class_type__typeInfo[] = {
//	{ "float", "startTime", (int)(size_t)(&((idInterpolate< class type > *)0)->startTime), sizeof( ((idInterpolate< class type > *)0)->startTime ) },
//	{ "float", "duration", (int)(size_t)(&((idInterpolate< class type > *)0)->duration), sizeof( ((idInterpolate< class type > *)0)->duration ) },
//	{ "type", "startValue", (int)(size_t)(&((idInterpolate< class type > *)0)->startValue), sizeof( ((idInterpolate< class type > *)0)->startValue ) },
//	{ "type", "endValue", (int)(size_t)(&((idInterpolate< class type > *)0)->endValue), sizeof( ((idInterpolate< class type > *)0)->endValue ) },
//	{ "float", "currentTime", (int)(size_t)(&((idInterpolate< class type > *)0)->currentTime), sizeof( ((idInterpolate< class type > *)0)->currentTime ) },
//	{ "type", "currentValue", (int)(size_t)(&((idInterpolate< class type > *)0)->currentValue), sizeof( ((idInterpolate< class type > *)0)->currentValue ) },
	{ NULL, 0 }
};

static TYPEGEN_UNUSED classVariableInfo_t idInterpolateAccelDecelLinear_class_type__typeInfo[] = {
//	{ "float", "startTime", (int)(size_t)(&((idInterpolateAccelDecelLinear< class type > *)0)->startTime), sizeof( ((idInterpolateAccelDecelLinear< class type > *)0)->startTime ) },
//	{ "float", "accelTime", (int)(size_t)(&((idInterpolateAccelDecelLinear< class type > *)0)->accelTime), sizeof( ((idInterpolateAccelDecelLinear< class type > *)0)->accelTime ) },
//	{ "float", "linearTime", (int)(size_t)(&((idInterpolateAccelDecelLinear< class type > *)0)->linearTime), sizeof( ((idInterpolateAccelDecelLinear< class type > *)0)->linearTime ) },
//	{ "float", "decelTime", (int)(size_t)(&((idInterpolateAccelDecelLinear< class type > *)0)->decelTime), sizeof( ((idInterpolateAccelDecelLinear< class type > *)0)->decelTime ) },
//	{ "type", "startValue", (int)(size_t)(&((idInterpolateAccelDecelLinear< class type > *)0)->startValue), sizeof( ((idInterpolateAccelDecelLinear< class type > *)0)->startValue ) },
//	{ "type", "endValue", (int)(size_t)(&((idInterpolateAccelDecelLinear< class type > *)0)->endValue), sizeof( ((idInterpolateAccelDecelLinear< class type > *)0)->endValue ) },
//	{ "idExtrapolate < type >", "extrapolate", (int)(size_t)(&((idInterpolateAccelDecelLinear< class type > *)0)->extrapolate), sizeof( ((idInterpolateAccelDecelLinear< class type > *)0)->extrapolate ) },
	{ NULL, 0 }
};

static TYPEGEN_UNUSED classVariableInfo_t idInterpolateAccelDecelSine_class_type__typeInfo[] = {
//	{ "float", "startTime", (int)(size_t)(&((idInterpolateAccelDecelSine< class type > *)0)->startTime), sizeof( ((idInterpolateAccelDecelSine< class type > *)0)->startTime ) },
//	{ "float", "accelTime", (int)(size_t)(&((idInterpolateAccelDecelSine< class type > *)0)->accelTime), sizeof( ((idInterpolateAccelDecelSine< class type > *)0)->accelTime ) },
//	{ "float", "linearTime", (int)(size_t)(&((idInterpolateAccelDecelSine< class type > *)0)->linearTime), sizeof( ((idInterpolateAccelDecelSine< class type > *)0)->linearTime ) },
//	{ "float", "decelTime", (int)(size_t)(&((idInterpolateAccelDecelSine< class type > *)0)->decelTime), sizeof( ((idInterpolateAccelDecelSine< class type > *)0)->decelTime ) },
//	{ "type", "startValue", (int)(size_t)(&((idInterpolateAccelDecelSine< class type > *)0)->startValue), sizeof( ((idInterpolateAccelDecelSine< class type > *)0)->startValue ) },
//	{ "type", "endValue", (int)(size_t)(&((idInterpolateAccelDecelSine< class type > *)0)->endValue), sizeof( ((idInterpolateAccelDecelSine< class type > *)0)->endValue ) },
//	{ "idExtrapolate < type >", "extrapolate", (int)(size_t)(&((idInterpolateAccelDecelSine< class type > *)0)->extrapolate), sizeof( ((idInterpolateAccelDecelSine< class type > *)0)->extrapolate ) },
	{ NULL, 0 }
};

static classVariableInfo_t idRegister_typeInfo[] = {
	{ "bool", "enabled", (int)(size_t)(&((idRegister *)0)->enabled), sizeof( ((idRegister *)0)->enabled ) },
	{ "short", "type", (int)(size_t)(&((idRegister *)0)->type), sizeof( ((idRegister *)0)->type ) },
	{ "idStr", "name", (int)(size_t)(&((idRegister *)0)->name), sizeof( ((idRegister *)0)->name ) },
	{ "int", "regCount", (int)(size_t)(&((idRegister *)0)->regCount), sizeof( ((idRegister *)0)->regCount ) },
	{ "unsigned short[4]", "regs", (int)(size_t)(&((idRegister *)0)->regs), sizeof( ((idRegister *)0)->regs ) },
	{ "idWinVar *", "var", (int)(size_t)(&((idRegister *)0)->var), sizeof( ((idRegister *)0)->var ) },
	{ NULL, 0 }
};

static classVariableInfo_t idRegisterList_typeInfo[] = {
	{ "idList < idRegister * >", "regs", (int)(size_t)(&((idRegisterList *)0)->regs), sizeof( ((idRegisterList *)0)->regs ) },
	{ "idHashIndex", "regHash", (int)(size_t)(&((idRegisterList *)0)->regHash), sizeof( ((idRegisterList *)0)->regHash ) },
	{ NULL, 0 }
};

static classVariableInfo_t idWinVar_typeInfo[] = {
	{ "idDict *", "guiDict", (int)(size_t)(&((idWinVar *)0)->guiDict), sizeof( ((idWinVar *)0)->guiDict ) },
	{ "char *", "name", (int)(size_t)(&((idWinVar *)0)->name), sizeof( ((idWinVar *)0)->name ) },
	{ "bool", "eval", (int)(size_t)(&((idWinVar *)0)->eval), sizeof( ((idWinVar *)0)->eval ) },
	{ NULL, 0 }
};

static classVariableInfo_t idWinBool_typeInfo[] = {
	{ "bool", "data", (int)(size_t)(&((idWinBool *)0)->data), sizeof( ((idWinBool *)0)->data ) },
	{ NULL, 0 }
};

static classVariableInfo_t idWinStr_typeInfo[] = {
	{ "idStr", "data", (int)(size_t)(&((idWinStr *)0)->data), sizeof( ((idWinStr *)0)->data ) },
	{ NULL, 0 }
};

static classVariableInfo_t idWinInt_typeInfo[] = {
	{ "int", "data", (int)(size_t)(&((idWinInt *)0)->data), sizeof( ((idWinInt *)0)->data ) },
	{ NULL, 0 }
};

static classVariableInfo_t idWinFloat_typeInfo[] = {
	{ "float", "data", (int)(size_t)(&((idWinFloat *)0)->data), sizeof( ((idWinFloat *)0)->data ) },
	{ NULL, 0 }
};

static classVariableInfo_t idWinRectangle_typeInfo[] = {
	{ "idRectangle", "data", (int)(size_t)(&((idWinRectangle *)0)->data), sizeof( ((idWinRectangle *)0)->data ) },
	{ NULL, 0 }
};

static classVariableInfo_t idWinVec2_typeInfo[] = {
	{ "idVec2", "data", (int)(size_t)(&((idWinVec2 *)0)->data), sizeof( ((idWinVec2 *)0)->data ) },
	{ NULL, 0 }
};

static classVariableInfo_t idWinVec4_typeInfo[] = {
	{ "idVec4", "data", (int)(size_t)(&((idWinVec4 *)0)->data), sizeof( ((idWinVec4 *)0)->data ) },
	{ NULL, 0 }
};

static classVariableInfo_t idWinVec3_typeInfo[] = {
	{ "idVec3", "data", (int)(size_t)(&((idWinVec3 *)0)->data), sizeof( ((idWinVec3 *)0)->data ) },
	{ NULL, 0 }
};

static classVariableInfo_t idWinBackground_typeInfo[] = {
	{ "idStr", "data", (int)(size_t)(&((idWinBackground *)0)->data), sizeof( ((idWinBackground *)0)->data ) },
	{ "const idMaterial * *", "mat", (int)(size_t)(&((idWinBackground *)0)->mat), sizeof( ((idWinBackground *)0)->mat ) },
	{ NULL, 0 }
};

static classVariableInfo_t idMultiWinVar_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t idGSWinVar_typeInfo[] = {
	{ "idWinVar *", "var", (int)(size_t)(&((idGSWinVar *)0)->var), sizeof( ((idGSWinVar *)0)->var ) },
	{ "bool", "own", (int)(size_t)(&((idGSWinVar *)0)->own), sizeof( ((idGSWinVar *)0)->own ) },
	{ NULL, 0 }
};

static classVariableInfo_t idGuiScript_typeInfo[] = {
	{ "int", "conditionReg", (int)(size_t)(&((idGuiScript *)0)->conditionReg), sizeof( ((idGuiScript *)0)->conditionReg ) },
	{ "idGuiScriptList *", "ifList", (int)(size_t)(&((idGuiScript *)0)->ifList), sizeof( ((idGuiScript *)0)->ifList ) },
	{ "idGuiScriptList *", "elseList", (int)(size_t)(&((idGuiScript *)0)->elseList), sizeof( ((idGuiScript *)0)->elseList ) },
	{ "idList < idGSWinVar >", "parms", (int)(size_t)(&((idGuiScript *)0)->parms), sizeof( ((idGuiScript *)0)->parms ) },
	{ NULL, 0 }
};

static classVariableInfo_t idGuiScriptList_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t drawWin_t_typeInfo[] = {
	{ "idWindow *", "win", (int)(size_t)(&((drawWin_t *)0)->win), sizeof( ((drawWin_t *)0)->win ) },
	{ "idSimpleWindow *", "simp", (int)(size_t)(&((drawWin_t *)0)->simp), sizeof( ((drawWin_t *)0)->simp ) },
	{ NULL, 0 }
};

static classVariableInfo_t idSimpleWindow_typeInfo[] = {
	{ "idStr", "name", (int)(size_t)(&((idSimpleWindow *)0)->name), sizeof( ((idSimpleWindow *)0)->name ) },
	{ "idUserInterfaceLocal *", "gui", (int)(size_t)(&((idSimpleWindow *)0)->gui), sizeof( ((idSimpleWindow *)0)->gui ) },
	{ "idDeviceContext *", "dc", (int)(size_t)(&((idSimpleWindow *)0)->dc), sizeof( ((idSimpleWindow *)0)->dc ) },
	{ "int", "flags", (int)(size_t)(&((idSimpleWindow *)0)->flags), sizeof( ((idSimpleWindow *)0)->flags ) },
	{ "idRectangle", "drawRect", (int)(size_t)(&((idSimpleWindow *)0)->drawRect), sizeof( ((idSimpleWindow *)0)->drawRect ) },
	{ "idRectangle", "clientRect", (int)(size_t)(&((idSimpleWindow *)0)->clientRect), sizeof( ((idSimpleWindow *)0)->clientRect ) },
	{ "idRectangle", "textRect", (int)(size_t)(&((idSimpleWindow *)0)->textRect), sizeof( ((idSimpleWindow *)0)->textRect ) },
	{ "idVec2", "origin", (int)(size_t)(&((idSimpleWindow *)0)->origin), sizeof( ((idSimpleWindow *)0)->origin ) },
	{ "int", "fontNum", (int)(size_t)(&((idSimpleWindow *)0)->fontNum), sizeof( ((idSimpleWindow *)0)->fontNum ) },
	{ "float", "matScalex", (int)(size_t)(&((idSimpleWindow *)0)->matScalex), sizeof( ((idSimpleWindow *)0)->matScalex ) },
	{ "float", "matScaley", (int)(size_t)(&((idSimpleWindow *)0)->matScaley), sizeof( ((idSimpleWindow *)0)->matScaley ) },
	{ "float", "borderSize", (int)(size_t)(&((idSimpleWindow *)0)->borderSize), sizeof( ((idSimpleWindow *)0)->borderSize ) },
	{ "int", "textAlign", (int)(size_t)(&((idSimpleWindow *)0)->textAlign), sizeof( ((idSimpleWindow *)0)->textAlign ) },
	{ "float", "textAlignx", (int)(size_t)(&((idSimpleWindow *)0)->textAlignx), sizeof( ((idSimpleWindow *)0)->textAlignx ) },
	{ "float", "textAligny", (int)(size_t)(&((idSimpleWindow *)0)->textAligny), sizeof( ((idSimpleWindow *)0)->textAligny ) },
	{ "int", "textShadow", (int)(size_t)(&((idSimpleWindow *)0)->textShadow), sizeof( ((idSimpleWindow *)0)->textShadow ) },
	{ "idWinStr", "text", (int)(size_t)(&((idSimpleWindow *)0)->text), sizeof( ((idSimpleWindow *)0)->text ) },
	{ "idWinBool", "visible", (int)(size_t)(&((idSimpleWindow *)0)->visible), sizeof( ((idSimpleWindow *)0)->visible ) },
	{ "idWinRectangle", "rect", (int)(size_t)(&((idSimpleWindow *)0)->rect), sizeof( ((idSimpleWindow *)0)->rect ) },
	{ "idWinVec4", "backColor", (int)(size_t)(&((idSimpleWindow *)0)->backColor), sizeof( ((idSimpleWindow *)0)->backColor ) },
	{ "idWinVec4", "matColor", (int)(size_t)(&((idSimpleWindow *)0)->matColor), sizeof( ((idSimpleWindow *)0)->matColor ) },
	{ "idWinVec4", "foreColor", (int)(size_t)(&((idSimpleWindow *)0)->foreColor), sizeof( ((idSimpleWindow *)0)->foreColor ) },
	{ "idWinVec4", "borderColor", (int)(size_t)(&((idSimpleWindow *)0)->borderColor), sizeof( ((idSimpleWindow *)0)->borderColor ) },
	{ "idWinFloat", "textScale", (int)(size_t)(&((idSimpleWindow *)0)->textScale), sizeof( ((idSimpleWindow *)0)->textScale ) },
	{ "idWinFloat", "rotate", (int)(size_t)(&((idSimpleWindow *)0)->rotate), sizeof( ((idSimpleWindow *)0)->rotate ) },
	{ "idWinVec2", "shear", (int)(size_t)(&((idSimpleWindow *)0)->shear), sizeof( ((idSimpleWindow *)0)->shear ) },
	{ "idWinBackground", "backGroundName", (int)(size_t)(&((idSimpleWindow *)0)->backGroundName), sizeof( ((idSimpleWindow *)0)->backGroundName ) },
	{ "const idMaterial *", "background", (int)(size_t)(&((idSimpleWindow *)0)->background), sizeof( ((idSimpleWindow *)0)->background ) },
	{ "idWindow *", "mParent", (int)(size_t)(&((idSimpleWindow *)0)->mParent), sizeof( ((idSimpleWindow *)0)->mParent ) },
	{ "idWinBool", "hideCursor", (int)(size_t)(&((idSimpleWindow *)0)->hideCursor), sizeof( ((idSimpleWindow *)0)->hideCursor ) },
	{ "idWinInt", "cstAnchor", (int)(size_t)(&((idSimpleWindow *)0)->cstAnchor), sizeof( ((idSimpleWindow *)0)->cstAnchor ) },
	{ "idWinInt", "cstAnchorTo", (int)(size_t)(&((idSimpleWindow *)0)->cstAnchorTo), sizeof( ((idSimpleWindow *)0)->cstAnchorTo ) },
	{ "idWinFloat", "cstAnchorFactor", (int)(size_t)(&((idSimpleWindow *)0)->cstAnchorFactor), sizeof( ((idSimpleWindow *)0)->cstAnchorFactor ) },
	{ "bool", "cstNoClipBackground", (int)(size_t)(&((idSimpleWindow *)0)->cstNoClipBackground), sizeof( ((idSimpleWindow *)0)->cstNoClipBackground ) },
	{ NULL, 0 }
};

static classVariableInfo_t wexpOp_t_typeInfo[] = {
	{ "wexpOpType_t", "opType", (int)(size_t)(&((wexpOp_t *)0)->opType), sizeof( ((wexpOp_t *)0)->opType ) },
	{ "intptr_t", "a", (int)(size_t)(&((wexpOp_t *)0)->a), sizeof( ((wexpOp_t *)0)->a ) },
	{ "intptr_t", "b", (int)(size_t)(&((wexpOp_t *)0)->b), sizeof( ((wexpOp_t *)0)->b ) },
	{ "intptr_t", "c", (int)(size_t)(&((wexpOp_t *)0)->c), sizeof( ((wexpOp_t *)0)->c ) },
	{ "intptr_t", "d", (int)(size_t)(&((wexpOp_t *)0)->d), sizeof( ((wexpOp_t *)0)->d ) },
	{ NULL, 0 }
};

static classVariableInfo_t idRegEntry_typeInfo[] = {
	{ "const char *", "name", (int)(size_t)(&((idRegEntry *)0)->name), sizeof( ((idRegEntry *)0)->name ) },
	{ "idRegister :: REGTYPE", "type", (int)(size_t)(&((idRegEntry *)0)->type), sizeof( ((idRegEntry *)0)->type ) },
	{ "int", "index", (int)(size_t)(&((idRegEntry *)0)->index), sizeof( ((idRegEntry *)0)->index ) },
	{ NULL, 0 }
};

static classVariableInfo_t idTimeLineEvent_typeInfo[] = {
	{ "int", "time", (int)(size_t)(&((idTimeLineEvent *)0)->time), sizeof( ((idTimeLineEvent *)0)->time ) },
	{ "idGuiScriptList *", "event", (int)(size_t)(&((idTimeLineEvent *)0)->event), sizeof( ((idTimeLineEvent *)0)->event ) },
	{ "bool", "pending", (int)(size_t)(&((idTimeLineEvent *)0)->pending), sizeof( ((idTimeLineEvent *)0)->pending ) },
	{ NULL, 0 }
};

static classVariableInfo_t rvNamedEvent_typeInfo[] = {
	{ "idStr", "mName", (int)(size_t)(&((rvNamedEvent *)0)->mName), sizeof( ((rvNamedEvent *)0)->mName ) },
	{ "idGuiScriptList *", "mEvent", (int)(size_t)(&((rvNamedEvent *)0)->mEvent), sizeof( ((rvNamedEvent *)0)->mEvent ) },
	{ NULL, 0 }
};

static classVariableInfo_t idTransitionData_typeInfo[] = {
	{ "idWinVar *", "data", (int)(size_t)(&((idTransitionData *)0)->data), sizeof( ((idTransitionData *)0)->data ) },
	{ "int", "offset", (int)(size_t)(&((idTransitionData *)0)->offset), sizeof( ((idTransitionData *)0)->offset ) },
	{ "idInterpolateAccelDecelLinear < idVec4 >", "interp", (int)(size_t)(&((idTransitionData *)0)->interp), sizeof( ((idTransitionData *)0)->interp ) },
	{ NULL, 0 }
};

static classVariableInfo_t idWindow_typeInfo[] = {
	{ "idStr", "cmd", (int)(size_t)(&((idWindow *)0)->cmd), sizeof( ((idWindow *)0)->cmd ) },
	{ "float", "actualX", (int)(size_t)(&((idWindow *)0)->actualX), sizeof( ((idWindow *)0)->actualX ) },
	{ "float", "actualY", (int)(size_t)(&((idWindow *)0)->actualY), sizeof( ((idWindow *)0)->actualY ) },
	{ "int", "childID", (int)(size_t)(&((idWindow *)0)->childID), sizeof( ((idWindow *)0)->childID ) },
	{ "unsigned int", "flags", (int)(size_t)(&((idWindow *)0)->flags), sizeof( ((idWindow *)0)->flags ) },
	{ "int", "lastTimeRun", (int)(size_t)(&((idWindow *)0)->lastTimeRun), sizeof( ((idWindow *)0)->lastTimeRun ) },
	{ "idRectangle", "drawRect", (int)(size_t)(&((idWindow *)0)->drawRect), sizeof( ((idWindow *)0)->drawRect ) },
	{ "idRectangle", "clientRect", (int)(size_t)(&((idWindow *)0)->clientRect), sizeof( ((idWindow *)0)->clientRect ) },
	{ "idVec2", "origin", (int)(size_t)(&((idWindow *)0)->origin), sizeof( ((idWindow *)0)->origin ) },
	{ "int", "timeLine", (int)(size_t)(&((idWindow *)0)->timeLine), sizeof( ((idWindow *)0)->timeLine ) },
	{ "float", "xOffset", (int)(size_t)(&((idWindow *)0)->xOffset), sizeof( ((idWindow *)0)->xOffset ) },
	{ "float", "yOffset", (int)(size_t)(&((idWindow *)0)->yOffset), sizeof( ((idWindow *)0)->yOffset ) },
	{ "float", "forceAspectWidth", (int)(size_t)(&((idWindow *)0)->forceAspectWidth), sizeof( ((idWindow *)0)->forceAspectWidth ) },
	{ "float", "forceAspectHeight", (int)(size_t)(&((idWindow *)0)->forceAspectHeight), sizeof( ((idWindow *)0)->forceAspectHeight ) },
	{ "float", "matScalex", (int)(size_t)(&((idWindow *)0)->matScalex), sizeof( ((idWindow *)0)->matScalex ) },
	{ "float", "matScaley", (int)(size_t)(&((idWindow *)0)->matScaley), sizeof( ((idWindow *)0)->matScaley ) },
	{ "float", "borderSize", (int)(size_t)(&((idWindow *)0)->borderSize), sizeof( ((idWindow *)0)->borderSize ) },
	{ "float", "textAlignx", (int)(size_t)(&((idWindow *)0)->textAlignx), sizeof( ((idWindow *)0)->textAlignx ) },
	{ "float", "textAligny", (int)(size_t)(&((idWindow *)0)->textAligny), sizeof( ((idWindow *)0)->textAligny ) },
	{ "idStr", "name", (int)(size_t)(&((idWindow *)0)->name), sizeof( ((idWindow *)0)->name ) },
	{ "idStr", "comment", (int)(size_t)(&((idWindow *)0)->comment), sizeof( ((idWindow *)0)->comment ) },
	{ "idVec2", "shear", (int)(size_t)(&((idWindow *)0)->shear), sizeof( ((idWindow *)0)->shear ) },
	{ "signed char", "textShadow", (int)(size_t)(&((idWindow *)0)->textShadow), sizeof( ((idWindow *)0)->textShadow ) },
	{ "unsigned char", "fontNum", (int)(size_t)(&((idWindow *)0)->fontNum), sizeof( ((idWindow *)0)->fontNum ) },
	{ "unsigned char", "cursor", (int)(size_t)(&((idWindow *)0)->cursor), sizeof( ((idWindow *)0)->cursor ) },
	{ "signed char", "textAlign", (int)(size_t)(&((idWindow *)0)->textAlign), sizeof( ((idWindow *)0)->textAlign ) },
	{ "idWinBool", "noTime", (int)(size_t)(&((idWindow *)0)->noTime), sizeof( ((idWindow *)0)->noTime ) },
	{ "idWinBool", "visible", (int)(size_t)(&((idWindow *)0)->visible), sizeof( ((idWindow *)0)->visible ) },
	{ "idWinBool", "noEvents", (int)(size_t)(&((idWindow *)0)->noEvents), sizeof( ((idWindow *)0)->noEvents ) },
	{ "idWinRectangle", "rect", (int)(size_t)(&((idWindow *)0)->rect), sizeof( ((idWindow *)0)->rect ) },
	{ "idWinVec4", "backColor", (int)(size_t)(&((idWindow *)0)->backColor), sizeof( ((idWindow *)0)->backColor ) },
	{ "idWinVec4", "matColor", (int)(size_t)(&((idWindow *)0)->matColor), sizeof( ((idWindow *)0)->matColor ) },
	{ "idWinVec4", "foreColor", (int)(size_t)(&((idWindow *)0)->foreColor), sizeof( ((idWindow *)0)->foreColor ) },
	{ "idWinVec4", "hoverColor", (int)(size_t)(&((idWindow *)0)->hoverColor), sizeof( ((idWindow *)0)->hoverColor ) },
	{ "idWinVec4", "borderColor", (int)(size_t)(&((idWindow *)0)->borderColor), sizeof( ((idWindow *)0)->borderColor ) },
	{ "idWinFloat", "textScale", (int)(size_t)(&((idWindow *)0)->textScale), sizeof( ((idWindow *)0)->textScale ) },
	{ "idWinFloat", "rotate", (int)(size_t)(&((idWindow *)0)->rotate), sizeof( ((idWindow *)0)->rotate ) },
	{ "idWinStr", "text", (int)(size_t)(&((idWindow *)0)->text), sizeof( ((idWindow *)0)->text ) },
	{ "idWinBackground", "backGroundName", (int)(size_t)(&((idWindow *)0)->backGroundName), sizeof( ((idWindow *)0)->backGroundName ) },
	{ "idList < idWinVar * >", "definedVars", (int)(size_t)(&((idWindow *)0)->definedVars), sizeof( ((idWindow *)0)->definedVars ) },
	{ "idList < idWinVar * >", "updateVars", (int)(size_t)(&((idWindow *)0)->updateVars), sizeof( ((idWindow *)0)->updateVars ) },
	{ "idRectangle", "textRect", (int)(size_t)(&((idWindow *)0)->textRect), sizeof( ((idWindow *)0)->textRect ) },
	{ "const idMaterial *", "background", (int)(size_t)(&((idWindow *)0)->background), sizeof( ((idWindow *)0)->background ) },
	{ "idWindow *", "parent", (int)(size_t)(&((idWindow *)0)->parent), sizeof( ((idWindow *)0)->parent ) },
	{ "idList < idWindow * >", "children", (int)(size_t)(&((idWindow *)0)->children), sizeof( ((idWindow *)0)->children ) },
	{ "idList < drawWin_t >", "drawWindows", (int)(size_t)(&((idWindow *)0)->drawWindows), sizeof( ((idWindow *)0)->drawWindows ) },
	{ "idWindow *", "focusedChild", (int)(size_t)(&((idWindow *)0)->focusedChild), sizeof( ((idWindow *)0)->focusedChild ) },
	{ "idWindow *", "captureChild", (int)(size_t)(&((idWindow *)0)->captureChild), sizeof( ((idWindow *)0)->captureChild ) },
	{ "idWindow *", "overChild", (int)(size_t)(&((idWindow *)0)->overChild), sizeof( ((idWindow *)0)->overChild ) },
	{ "bool", "hover", (int)(size_t)(&((idWindow *)0)->hover), sizeof( ((idWindow *)0)->hover ) },
	{ "idDeviceContext *", "dc", (int)(size_t)(&((idWindow *)0)->dc), sizeof( ((idWindow *)0)->dc ) },
	{ "idUserInterfaceLocal *", "gui", (int)(size_t)(&((idWindow *)0)->gui), sizeof( ((idWindow *)0)->gui ) },
	{ "idGuiScriptList *[11]", "scripts", (int)(size_t)(&((idWindow *)0)->scripts), sizeof( ((idWindow *)0)->scripts ) },
	{ "bool *", "saveTemps", (int)(size_t)(&((idWindow *)0)->saveTemps), sizeof( ((idWindow *)0)->saveTemps ) },
	{ "idList < idTimeLineEvent * >", "timeLineEvents", (int)(size_t)(&((idWindow *)0)->timeLineEvents), sizeof( ((idWindow *)0)->timeLineEvents ) },
	{ "idList < idTransitionData >", "transitions", (int)(size_t)(&((idWindow *)0)->transitions), sizeof( ((idWindow *)0)->transitions ) },
	{ "idList < wexpOp_t >", "ops", (int)(size_t)(&((idWindow *)0)->ops), sizeof( ((idWindow *)0)->ops ) },
	{ "idList < float >", "expressionRegisters", (int)(size_t)(&((idWindow *)0)->expressionRegisters), sizeof( ((idWindow *)0)->expressionRegisters ) },
	{ "idList < wexpOp_t > *", "saveOps", (int)(size_t)(&((idWindow *)0)->saveOps), sizeof( ((idWindow *)0)->saveOps ) },
	{ "idList < rvNamedEvent * >", "namedEvents", (int)(size_t)(&((idWindow *)0)->namedEvents), sizeof( ((idWindow *)0)->namedEvents ) },
	{ "idList < float > *", "saveRegs", (int)(size_t)(&((idWindow *)0)->saveRegs), sizeof( ((idWindow *)0)->saveRegs ) },
	{ "idRegisterList", "regList", (int)(size_t)(&((idWindow *)0)->regList), sizeof( ((idWindow *)0)->regList ) },
	{ "idWinBool", "hideCursor", (int)(size_t)(&((idWindow *)0)->hideCursor), sizeof( ((idWindow *)0)->hideCursor ) },
	{ "idWinInt", "cstAnchor", (int)(size_t)(&((idWindow *)0)->cstAnchor), sizeof( ((idWindow *)0)->cstAnchor ) },
	{ "idWinInt", "cstAnchorTo", (int)(size_t)(&((idWindow *)0)->cstAnchorTo), sizeof( ((idWindow *)0)->cstAnchorTo ) },
	{ "idWinFloat", "cstAnchorFactor", (int)(size_t)(&((idWindow *)0)->cstAnchorFactor), sizeof( ((idWindow *)0)->cstAnchorFactor ) },
	{ "bool", "cstNoClipBackground", (int)(size_t)(&((idWindow *)0)->cstNoClipBackground), sizeof( ((idWindow *)0)->cstNoClipBackground ) },
	{ NULL, 0 }
};

static classVariableInfo_t idUserInterfaceLocal_typeInfo[] = {
	{ "bool", "active", (int)(size_t)(&((idUserInterfaceLocal *)0)->active), sizeof( ((idUserInterfaceLocal *)0)->active ) },
	{ "bool", "loading", (int)(size_t)(&((idUserInterfaceLocal *)0)->loading), sizeof( ((idUserInterfaceLocal *)0)->loading ) },
	{ "bool", "interactive", (int)(size_t)(&((idUserInterfaceLocal *)0)->interactive), sizeof( ((idUserInterfaceLocal *)0)->interactive ) },
	{ "bool", "uniqued", (int)(size_t)(&((idUserInterfaceLocal *)0)->uniqued), sizeof( ((idUserInterfaceLocal *)0)->uniqued ) },
	{ "idDict", "state", (int)(size_t)(&((idUserInterfaceLocal *)0)->state), sizeof( ((idUserInterfaceLocal *)0)->state ) },
	{ "idWindow *", "desktop", (int)(size_t)(&((idUserInterfaceLocal *)0)->desktop), sizeof( ((idUserInterfaceLocal *)0)->desktop ) },
	{ "idWindow *", "bindHandler", (int)(size_t)(&((idUserInterfaceLocal *)0)->bindHandler), sizeof( ((idUserInterfaceLocal *)0)->bindHandler ) },
	{ "idStr", "source", (int)(size_t)(&((idUserInterfaceLocal *)0)->source), sizeof( ((idUserInterfaceLocal *)0)->source ) },
	{ "idStr", "activateStr", (int)(size_t)(&((idUserInterfaceLocal *)0)->activateStr), sizeof( ((idUserInterfaceLocal *)0)->activateStr ) },
	{ "idStr", "pendingCmd", (int)(size_t)(&((idUserInterfaceLocal *)0)->pendingCmd), sizeof( ((idUserInterfaceLocal *)0)->pendingCmd ) },
	{ "idStr", "returnCmd", (int)(size_t)(&((idUserInterfaceLocal *)0)->returnCmd), sizeof( ((idUserInterfaceLocal *)0)->returnCmd ) },
	{ "time_t", "timeStamp", (int)(size_t)(&((idUserInterfaceLocal *)0)->timeStamp), sizeof( ((idUserInterfaceLocal *)0)->timeStamp ) },
	{ "float", "cursorX", (int)(size_t)(&((idUserInterfaceLocal *)0)->cursorX), sizeof( ((idUserInterfaceLocal *)0)->cursorX ) },
	{ "float", "cursorY", (int)(size_t)(&((idUserInterfaceLocal *)0)->cursorY), sizeof( ((idUserInterfaceLocal *)0)->cursorY ) },
	{ "int", "time", (int)(size_t)(&((idUserInterfaceLocal *)0)->time), sizeof( ((idUserInterfaceLocal *)0)->time ) },
	{ "int", "refs", (int)(size_t)(&((idUserInterfaceLocal *)0)->refs), sizeof( ((idUserInterfaceLocal *)0)->refs ) },
	{ "int", "lastGlWidth", (int)(size_t)(&((idUserInterfaceLocal *)0)->lastGlWidth), sizeof( ((idUserInterfaceLocal *)0)->lastGlWidth ) },
	{ "int", "lastGlHeight", (int)(size_t)(&((idUserInterfaceLocal *)0)->lastGlHeight), sizeof( ((idUserInterfaceLocal *)0)->lastGlHeight ) },
	{ NULL, 0 }
};

static classVariableInfo_t idUserInterfaceManagerLocal_typeInfo[] = {
	{ "idRectangle", "screenRect", (int)(size_t)(&((idUserInterfaceManagerLocal *)0)->screenRect), sizeof( ((idUserInterfaceManagerLocal *)0)->screenRect ) },
	{ "idDeviceContext", "dc", (int)(size_t)(&((idUserInterfaceManagerLocal *)0)->dc), sizeof( ((idUserInterfaceManagerLocal *)0)->dc ) },
	{ "idList < idUserInterfaceLocal * >", "guis", (int)(size_t)(&((idUserInterfaceManagerLocal *)0)->guis), sizeof( ((idUserInterfaceManagerLocal *)0)->guis ) },
	{ "idList < idUserInterfaceLocal * >", "demoGuis", (int)(size_t)(&((idUserInterfaceManagerLocal *)0)->demoGuis), sizeof( ((idUserInterfaceManagerLocal *)0)->demoGuis ) },
	{ NULL, 0 }
};

static classVariableInfo_t traceModelEdge_t_typeInfo[] = {
	{ "int[2]", "v", (int)(size_t)(&((traceModelEdge_t *)0)->v), sizeof( ((traceModelEdge_t *)0)->v ) },
	{ "idVec3", "normal", (int)(size_t)(&((traceModelEdge_t *)0)->normal), sizeof( ((traceModelEdge_t *)0)->normal ) },
	{ NULL, 0 }
};

static classVariableInfo_t traceModelPoly_t_typeInfo[] = {
	{ "idVec3", "normal", (int)(size_t)(&((traceModelPoly_t *)0)->normal), sizeof( ((traceModelPoly_t *)0)->normal ) },
	{ "float", "dist", (int)(size_t)(&((traceModelPoly_t *)0)->dist), sizeof( ((traceModelPoly_t *)0)->dist ) },
	{ "idBounds", "bounds", (int)(size_t)(&((traceModelPoly_t *)0)->bounds), sizeof( ((traceModelPoly_t *)0)->bounds ) },
	{ "int", "numEdges", (int)(size_t)(&((traceModelPoly_t *)0)->numEdges), sizeof( ((traceModelPoly_t *)0)->numEdges ) },
	{ "int[16]", "edges", (int)(size_t)(&((traceModelPoly_t *)0)->edges), sizeof( ((traceModelPoly_t *)0)->edges ) },
	{ NULL, 0 }
};

static classVariableInfo_t idTraceModel_typeInfo[] = {
	{ "traceModel_t", "type", (int)(size_t)(&((idTraceModel *)0)->type), sizeof( ((idTraceModel *)0)->type ) },
	{ "int", "numVerts", (int)(size_t)(&((idTraceModel *)0)->numVerts), sizeof( ((idTraceModel *)0)->numVerts ) },
	{ "traceModelVert_t[32]", "verts", (int)(size_t)(&((idTraceModel *)0)->verts), sizeof( ((idTraceModel *)0)->verts ) },
	{ "int", "numEdges", (int)(size_t)(&((idTraceModel *)0)->numEdges), sizeof( ((idTraceModel *)0)->numEdges ) },
	{ "traceModelEdge_t[33]", "edges", (int)(size_t)(&((idTraceModel *)0)->edges), sizeof( ((idTraceModel *)0)->edges ) },
	{ "int", "numPolys", (int)(size_t)(&((idTraceModel *)0)->numPolys), sizeof( ((idTraceModel *)0)->numPolys ) },
	{ "traceModelPoly_t[16]", "polys", (int)(size_t)(&((idTraceModel *)0)->polys), sizeof( ((idTraceModel *)0)->polys ) },
	{ "idVec3", "offset", (int)(size_t)(&((idTraceModel *)0)->offset), sizeof( ((idTraceModel *)0)->offset ) },
	{ "idBounds", "bounds", (int)(size_t)(&((idTraceModel *)0)->bounds), sizeof( ((idTraceModel *)0)->bounds ) },
	{ "bool", "isConvex", (int)(size_t)(&((idTraceModel *)0)->isConvex), sizeof( ((idTraceModel *)0)->isConvex ) },
	{ NULL, 0 }
};

static classVariableInfo_t surfaceEdge_t_typeInfo[] = {
	{ "int[2]", "verts", (int)(size_t)(&((surfaceEdge_t *)0)->verts), sizeof( ((surfaceEdge_t *)0)->verts ) },
	{ "int[2]", "tris", (int)(size_t)(&((surfaceEdge_t *)0)->tris), sizeof( ((surfaceEdge_t *)0)->tris ) },
	{ NULL, 0 }
};

static classVariableInfo_t idSurface_typeInfo[] = {
	{ "idList < idDrawVert >", "verts", (int)(size_t)(&((idSurface *)0)->verts), sizeof( ((idSurface *)0)->verts ) },
	{ "idList < int >", "indexes", (int)(size_t)(&((idSurface *)0)->indexes), sizeof( ((idSurface *)0)->indexes ) },
	{ "idList < surfaceEdge_t >", "edges", (int)(size_t)(&((idSurface *)0)->edges), sizeof( ((idSurface *)0)->edges ) },
	{ "idList < int >", "edgeIndexes", (int)(size_t)(&((idSurface *)0)->edgeIndexes), sizeof( ((idSurface *)0)->edgeIndexes ) },
	{ NULL, 0 }
};

static classVariableInfo_t idSurface_Patch_typeInfo[] = {
	{ "int", "width", (int)(size_t)(&((idSurface_Patch *)0)->width), sizeof( ((idSurface_Patch *)0)->width ) },
	{ "int", "height", (int)(size_t)(&((idSurface_Patch *)0)->height), sizeof( ((idSurface_Patch *)0)->height ) },
	{ "int", "maxWidth", (int)(size_t)(&((idSurface_Patch *)0)->maxWidth), sizeof( ((idSurface_Patch *)0)->maxWidth ) },
	{ "int", "maxHeight", (int)(size_t)(&((idSurface_Patch *)0)->maxHeight), sizeof( ((idSurface_Patch *)0)->maxHeight ) },
	{ "bool", "expanded", (int)(size_t)(&((idSurface_Patch *)0)->expanded), sizeof( ((idSurface_Patch *)0)->expanded ) },
	{ NULL, 0 }
};

static classVariableInfo_t idMapPrimitive_typeInfo[] = {
	{ "idDict", "epairs", (int)(size_t)(&((idMapPrimitive *)0)->epairs), sizeof( ((idMapPrimitive *)0)->epairs ) },
	{ "int", "type", (int)(size_t)(&((idMapPrimitive *)0)->type), sizeof( ((idMapPrimitive *)0)->type ) },
	{ NULL, 0 }
};

static classVariableInfo_t idMapBrushSide_typeInfo[] = {
	{ "idStr", "material", (int)(size_t)(&((idMapBrushSide *)0)->material), sizeof( ((idMapBrushSide *)0)->material ) },
	{ "idPlane", "plane", (int)(size_t)(&((idMapBrushSide *)0)->plane), sizeof( ((idMapBrushSide *)0)->plane ) },
	{ "idVec3[2]", "texMat", (int)(size_t)(&((idMapBrushSide *)0)->texMat), sizeof( ((idMapBrushSide *)0)->texMat ) },
	{ "idVec3", "origin", (int)(size_t)(&((idMapBrushSide *)0)->origin), sizeof( ((idMapBrushSide *)0)->origin ) },
	{ NULL, 0 }
};

static classVariableInfo_t idMapBrush_typeInfo[] = {
	{ "int", "numSides", (int)(size_t)(&((idMapBrush *)0)->numSides), sizeof( ((idMapBrush *)0)->numSides ) },
	{ "idList < idMapBrushSide * >", "sides", (int)(size_t)(&((idMapBrush *)0)->sides), sizeof( ((idMapBrush *)0)->sides ) },
	{ NULL, 0 }
};

static classVariableInfo_t idMapPatch_typeInfo[] = {
	{ "idStr", "material", (int)(size_t)(&((idMapPatch *)0)->material), sizeof( ((idMapPatch *)0)->material ) },
	{ "int", "horzSubdivisions", (int)(size_t)(&((idMapPatch *)0)->horzSubdivisions), sizeof( ((idMapPatch *)0)->horzSubdivisions ) },
	{ "int", "vertSubdivisions", (int)(size_t)(&((idMapPatch *)0)->vertSubdivisions), sizeof( ((idMapPatch *)0)->vertSubdivisions ) },
	{ "bool", "explicitSubdivisions", (int)(size_t)(&((idMapPatch *)0)->explicitSubdivisions), sizeof( ((idMapPatch *)0)->explicitSubdivisions ) },
	{ NULL, 0 }
};

static classVariableInfo_t idMapEntity_typeInfo[] = {
	{ "idDict", "epairs", (int)(size_t)(&((idMapEntity *)0)->epairs), sizeof( ((idMapEntity *)0)->epairs ) },
	{ "idList < idMapPrimitive * >", "primitives", (int)(size_t)(&((idMapEntity *)0)->primitives), sizeof( ((idMapEntity *)0)->primitives ) },
	{ NULL, 0 }
};

static classVariableInfo_t idMapFile_typeInfo[] = {
	{ "float", "version", (int)(size_t)(&((idMapFile *)0)->version), sizeof( ((idMapFile *)0)->version ) },
	{ "time_t", "fileTime", (int)(size_t)(&((idMapFile *)0)->fileTime), sizeof( ((idMapFile *)0)->fileTime ) },
	{ "unsigned int", "geometryCRC", (int)(size_t)(&((idMapFile *)0)->geometryCRC), sizeof( ((idMapFile *)0)->geometryCRC ) },
	{ "idList < idMapEntity * >", "entities", (int)(size_t)(&((idMapFile *)0)->entities), sizeof( ((idMapFile *)0)->entities ) },
	{ "idStr", "name", (int)(size_t)(&((idMapFile *)0)->name), sizeof( ((idMapFile *)0)->name ) },
	{ "bool", "hasPrimitiveData", (int)(size_t)(&((idMapFile *)0)->hasPrimitiveData), sizeof( ((idMapFile *)0)->hasPrimitiveData ) },
	{ NULL, 0 }
};

static classVariableInfo_t contactInfo_t_typeInfo[] = {
	{ "contactType_t", "type", (int)(size_t)(&((contactInfo_t *)0)->type), sizeof( ((contactInfo_t *)0)->type ) },
	{ "idVec3", "point", (int)(size_t)(&((contactInfo_t *)0)->point), sizeof( ((contactInfo_t *)0)->point ) },
	{ "idVec3", "normal", (int)(size_t)(&((contactInfo_t *)0)->normal), sizeof( ((contactInfo_t *)0)->normal ) },
	{ "float", "dist", (int)(size_t)(&((contactInfo_t *)0)->dist), sizeof( ((contactInfo_t *)0)->dist ) },
	{ "int", "contents", (int)(size_t)(&((contactInfo_t *)0)->contents), sizeof( ((contactInfo_t *)0)->contents ) },
	{ "const idMaterial *", "material", (int)(size_t)(&((contactInfo_t *)0)->material), sizeof( ((contactInfo_t *)0)->material ) },
	{ "int", "modelFeature", (int)(size_t)(&((contactInfo_t *)0)->modelFeature), sizeof( ((contactInfo_t *)0)->modelFeature ) },
	{ "int", "trmFeature", (int)(size_t)(&((contactInfo_t *)0)->trmFeature), sizeof( ((contactInfo_t *)0)->trmFeature ) },
	{ "int", "entityNum", (int)(size_t)(&((contactInfo_t *)0)->entityNum), sizeof( ((contactInfo_t *)0)->entityNum ) },
	{ "int", "id", (int)(size_t)(&((contactInfo_t *)0)->id), sizeof( ((contactInfo_t *)0)->id ) },
	{ NULL, 0 }
};

static classVariableInfo_t trace_t_typeInfo[] = {
	{ "float", "fraction", (int)(size_t)(&((trace_t *)0)->fraction), sizeof( ((trace_t *)0)->fraction ) },
	{ "idVec3", "endpos", (int)(size_t)(&((trace_t *)0)->endpos), sizeof( ((trace_t *)0)->endpos ) },
	{ "idMat3", "endAxis", (int)(size_t)(&((trace_t *)0)->endAxis), sizeof( ((trace_t *)0)->endAxis ) },
	{ "contactInfo_t", "c", (int)(size_t)(&((trace_t *)0)->c), sizeof( ((trace_t *)0)->c ) },
	{ NULL, 0 }
};

static classVariableInfo_t idCollisionModelManager_typeInfo[] = {
	{ NULL, 0 }
};

static classVariableInfo_t idPluecker_typeInfo[] = {
	{ "float[6]", "p", (int)(size_t)(&((idPluecker *)0)->p), sizeof( ((idPluecker *)0)->p ) },
	{ NULL, 0 }
};

static classVariableInfo_t cm_windingList_t_typeInfo[] = {
	{ "int", "numWindings", (int)(size_t)(&((cm_windingList_t *)0)->numWindings), sizeof( ((cm_windingList_t *)0)->numWindings ) },
	{ "idFixedWinding[128]", "w", (int)(size_t)(&((cm_windingList_t *)0)->w), sizeof( ((cm_windingList_t *)0)->w ) },
	{ "idVec3", "normal", (int)(size_t)(&((cm_windingList_t *)0)->normal), sizeof( ((cm_windingList_t *)0)->normal ) },
	{ "idBounds", "bounds", (int)(size_t)(&((cm_windingList_t *)0)->bounds), sizeof( ((cm_windingList_t *)0)->bounds ) },
	{ "idVec3", "origin", (int)(size_t)(&((cm_windingList_t *)0)->origin), sizeof( ((cm_windingList_t *)0)->origin ) },
	{ "float", "radius", (int)(size_t)(&((cm_windingList_t *)0)->radius), sizeof( ((cm_windingList_t *)0)->radius ) },
	{ "int", "contents", (int)(size_t)(&((cm_windingList_t *)0)->contents), sizeof( ((cm_windingList_t *)0)->contents ) },
	{ "int", "primitiveNum", (int)(size_t)(&((cm_windingList_t *)0)->primitiveNum), sizeof( ((cm_windingList_t *)0)->primitiveNum ) },
	{ NULL, 0 }
};

static classVariableInfo_t cm_vertex_t_typeInfo[] = {
	{ "idVec3", "p", (int)(size_t)(&((cm_vertex_t *)0)->p), sizeof( ((cm_vertex_t *)0)->p ) },
	{ "int", "checkcount", (int)(size_t)(&((cm_vertex_t *)0)->checkcount), sizeof( ((cm_vertex_t *)0)->checkcount ) },
	{ "unsigned int", "side", (int)(size_t)(&((cm_vertex_t *)0)->side), sizeof( ((cm_vertex_t *)0)->side ) },
	{ "unsigned int", "sideSet", (int)(size_t)(&((cm_vertex_t *)0)->sideSet), sizeof( ((cm_vertex_t *)0)->sideSet ) },
	{ NULL, 0 }
};

static classVariableInfo_t cm_edge_t_typeInfo[] = {
	{ "int", "checkcount", (int)(size_t)(&((cm_edge_t *)0)->checkcount), sizeof( ((cm_edge_t *)0)->checkcount ) },
	{ "unsigned short", "internal", (int)(size_t)(&((cm_edge_t *)0)->internal), sizeof( ((cm_edge_t *)0)->internal ) },
	{ "unsigned short", "numUsers", (int)(size_t)(&((cm_edge_t *)0)->numUsers), sizeof( ((cm_edge_t *)0)->numUsers ) },
	{ "unsigned int", "side", (int)(size_t)(&((cm_edge_t *)0)->side), sizeof( ((cm_edge_t *)0)->side ) },
	{ "unsigned int", "sideSet", (int)(size_t)(&((cm_edge_t *)0)->sideSet), sizeof( ((cm_edge_t *)0)->sideSet ) },
	{ "int[2]", "vertexNum", (int)(size_t)(&((cm_edge_t *)0)->vertexNum), sizeof( ((cm_edge_t *)0)->vertexNum ) },
	{ "idVec3", "normal", (int)(size_t)(&((cm_edge_t *)0)->normal), sizeof( ((cm_edge_t *)0)->normal ) },
	{ NULL, 0 }
};

static classVariableInfo_t cm_polygonBlock_t_typeInfo[] = {
	{ "int", "bytesRemaining", (int)(size_t)(&((cm_polygonBlock_t *)0)->bytesRemaining), sizeof( ((cm_polygonBlock_t *)0)->bytesRemaining ) },
	{ "byte *", "next", (int)(size_t)(&((cm_polygonBlock_t *)0)->next), sizeof( ((cm_polygonBlock_t *)0)->next ) },
	{ NULL, 0 }
};

static classVariableInfo_t cm_polygon_t_typeInfo[] = {
	{ "idBounds", "bounds", (int)(size_t)(&((cm_polygon_t *)0)->bounds), sizeof( ((cm_polygon_t *)0)->bounds ) },
	{ "int", "checkcount", (int)(size_t)(&((cm_polygon_t *)0)->checkcount), sizeof( ((cm_polygon_t *)0)->checkcount ) },
	{ "int", "contents", (int)(size_t)(&((cm_polygon_t *)0)->contents), sizeof( ((cm_polygon_t *)0)->contents ) },
	{ "const idMaterial *", "material", (int)(size_t)(&((cm_polygon_t *)0)->material), sizeof( ((cm_polygon_t *)0)->material ) },
	{ "idPlane", "plane", (int)(size_t)(&((cm_polygon_t *)0)->plane), sizeof( ((cm_polygon_t *)0)->plane ) },
	{ "int", "numEdges", (int)(size_t)(&((cm_polygon_t *)0)->numEdges), sizeof( ((cm_polygon_t *)0)->numEdges ) },
	{ "int[1]", "edges", (int)(size_t)(&((cm_polygon_t *)0)->edges), sizeof( ((cm_polygon_t *)0)->edges ) },
	{ NULL, 0 }
};

static classVariableInfo_t cm_polygonRef_t_typeInfo[] = {
	{ "cm_polygon_t *", "p", (int)(size_t)(&((cm_polygonRef_t *)0)->p), sizeof( ((cm_polygonRef_t *)0)->p ) },
	{ "cm_polygonRef_s *", "next", (int)(size_t)(&((cm_polygonRef_t *)0)->next), sizeof( ((cm_polygonRef_t *)0)->next ) },
	{ NULL, 0 }
};

static classVariableInfo_t cm_polygonRefBlock_t_typeInfo[] = {
	{ "cm_polygonRef_t *", "nextRef", (int)(size_t)(&((cm_polygonRefBlock_t *)0)->nextRef), sizeof( ((cm_polygonRefBlock_t *)0)->nextRef ) },
	{ "cm_polygonRefBlock_s *", "next", (int)(size_t)(&((cm_polygonRefBlock_t *)0)->next), sizeof( ((cm_polygonRefBlock_t *)0)->next ) },
	{ NULL, 0 }
};

static classVariableInfo_t cm_brushBlock_t_typeInfo[] = {
	{ "int", "bytesRemaining", (int)(size_t)(&((cm_brushBlock_t *)0)->bytesRemaining), sizeof( ((cm_brushBlock_t *)0)->bytesRemaining ) },
	{ "byte *", "next", (int)(size_t)(&((cm_brushBlock_t *)0)->next), sizeof( ((cm_brushBlock_t *)0)->next ) },
	{ NULL, 0 }
};

static classVariableInfo_t cm_brush_t_typeInfo[] = {
	{ "int", "checkcount", (int)(size_t)(&((cm_brush_t *)0)->checkcount), sizeof( ((cm_brush_t *)0)->checkcount ) },
	{ "idBounds", "bounds", (int)(size_t)(&((cm_brush_t *)0)->bounds), sizeof( ((cm_brush_t *)0)->bounds ) },
	{ "int", "contents", (int)(size_t)(&((cm_brush_t *)0)->contents), sizeof( ((cm_brush_t *)0)->contents ) },
	{ "const idMaterial *", "material", (int)(size_t)(&((cm_brush_t *)0)->material), sizeof( ((cm_brush_t *)0)->material ) },
	{ "int", "primitiveNum", (int)(size_t)(&((cm_brush_t *)0)->primitiveNum), sizeof( ((cm_brush_t *)0)->primitiveNum ) },
	{ "int", "numPlanes", (int)(size_t)(&((cm_brush_t *)0)->numPlanes), sizeof( ((cm_brush_t *)0)->numPlanes ) },
	{ "idPlane[1]", "planes", (int)(size_t)(&((cm_brush_t *)0)->planes), sizeof( ((cm_brush_t *)0)->planes ) },
	{ NULL, 0 }
};

static classVariableInfo_t cm_brushRef_t_typeInfo[] = {
	{ "cm_brush_t *", "b", (int)(size_t)(&((cm_brushRef_t *)0)->b), sizeof( ((cm_brushRef_t *)0)->b ) },
	{ "cm_brushRef_s *", "next", (int)(size_t)(&((cm_brushRef_t *)0)->next), sizeof( ((cm_brushRef_t *)0)->next ) },
	{ NULL, 0 }
};

static classVariableInfo_t cm_brushRefBlock_t_typeInfo[] = {
	{ "cm_brushRef_t *", "nextRef", (int)(size_t)(&((cm_brushRefBlock_t *)0)->nextRef), sizeof( ((cm_brushRefBlock_t *)0)->nextRef ) },
	{ "cm_brushRefBlock_s *", "next", (int)(size_t)(&((cm_brushRefBlock_t *)0)->next), sizeof( ((cm_brushRefBlock_t *)0)->next ) },
	{ NULL, 0 }
};

static classVariableInfo_t cm_node_t_typeInfo[] = {
	{ "int", "planeType", (int)(size_t)(&((cm_node_t *)0)->planeType), sizeof( ((cm_node_t *)0)->planeType ) },
	{ "float", "planeDist", (int)(size_t)(&((cm_node_t *)0)->planeDist), sizeof( ((cm_node_t *)0)->planeDist ) },
	{ "cm_polygonRef_t *", "polygons", (int)(size_t)(&((cm_node_t *)0)->polygons), sizeof( ((cm_node_t *)0)->polygons ) },
	{ "cm_brushRef_t *", "brushes", (int)(size_t)(&((cm_node_t *)0)->brushes), sizeof( ((cm_node_t *)0)->brushes ) },
	{ "cm_node_s *", "parent", (int)(size_t)(&((cm_node_t *)0)->parent), sizeof( ((cm_node_t *)0)->parent ) },
	{ "cm_node_s *[2]", "children", (int)(size_t)(&((cm_node_t *)0)->children), sizeof( ((cm_node_t *)0)->children ) },
	{ NULL, 0 }
};

static classVariableInfo_t cm_nodeBlock_t_typeInfo[] = {
	{ "cm_node_t *", "nextNode", (int)(size_t)(&((cm_nodeBlock_t *)0)->nextNode), sizeof( ((cm_nodeBlock_t *)0)->nextNode ) },
	{ "cm_nodeBlock_s *", "next", (int)(size_t)(&((cm_nodeBlock_t *)0)->next), sizeof( ((cm_nodeBlock_t *)0)->next ) },
	{ NULL, 0 }
};

static classVariableInfo_t cm_model_t_typeInfo[] = {
	{ "idStr", "name", (int)(size_t)(&((cm_model_t *)0)->name), sizeof( ((cm_model_t *)0)->name ) },
	{ "idBounds", "bounds", (int)(size_t)(&((cm_model_t *)0)->bounds), sizeof( ((cm_model_t *)0)->bounds ) },
	{ "int", "contents", (int)(size_t)(&((cm_model_t *)0)->contents), sizeof( ((cm_model_t *)0)->contents ) },
	{ "bool", "isConvex", (int)(size_t)(&((cm_model_t *)0)->isConvex), sizeof( ((cm_model_t *)0)->isConvex ) },
	{ "int", "maxVertices", (int)(size_t)(&((cm_model_t *)0)->maxVertices), sizeof( ((cm_model_t *)0)->maxVertices ) },
	{ "int", "numVertices", (int)(size_t)(&((cm_model_t *)0)->numVertices), sizeof( ((cm_model_t *)0)->numVertices ) },
	{ "cm_vertex_t *", "vertices", (int)(size_t)(&((cm_model_t *)0)->vertices), sizeof( ((cm_model_t *)0)->vertices ) },
	{ "int", "maxEdges", (int)(size_t)(&((cm_model_t *)0)->maxEdges), sizeof( ((cm_model_t *)0)->maxEdges ) },
	{ "int", "numEdges", (int)(size_t)(&((cm_model_t *)0)->numEdges), sizeof( ((cm_model_t *)0)->numEdges ) },
	{ "cm_edge_t *", "edges", (int)(size_t)(&((cm_model_t *)0)->edges), sizeof( ((cm_model_t *)0)->edges ) },
	{ "cm_node_t *", "node", (int)(size_t)(&((cm_model_t *)0)->node), sizeof( ((cm_model_t *)0)->node ) },
	{ "cm_nodeBlock_t *", "nodeBlocks", (int)(size_t)(&((cm_model_t *)0)->nodeBlocks), sizeof( ((cm_model_t *)0)->nodeBlocks ) },
	{ "cm_polygonRefBlock_t *", "polygonRefBlocks", (int)(size_t)(&((cm_model_t *)0)->polygonRefBlocks), sizeof( ((cm_model_t *)0)->polygonRefBlocks ) },
	{ "cm_brushRefBlock_t *", "brushRefBlocks", (int)(size_t)(&((cm_model_t *)0)->brushRefBlocks), sizeof( ((cm_model_t *)0)->brushRefBlocks ) },
	{ "cm_polygonBlock_t *", "polygonBlock", (int)(size_t)(&((cm_model_t *)0)->polygonBlock), sizeof( ((cm_model_t *)0)->polygonBlock ) },
	{ "cm_brushBlock_t *", "brushBlock", (int)(size_t)(&((cm_model_t *)0)->brushBlock), sizeof( ((cm_model_t *)0)->brushBlock ) },
	{ "int", "numPolygons", (int)(size_t)(&((cm_model_t *)0)->numPolygons), sizeof( ((cm_model_t *)0)->numPolygons ) },
	{ "int", "polygonMemory", (int)(size_t)(&((cm_model_t *)0)->polygonMemory), sizeof( ((cm_model_t *)0)->polygonMemory ) },
	{ "int", "numBrushes", (int)(size_t)(&((cm_model_t *)0)->numBrushes), sizeof( ((cm_model_t *)0)->numBrushes ) },
	{ "int", "brushMemory", (int)(size_t)(&((cm_model_t *)0)->brushMemory), sizeof( ((cm_model_t *)0)->brushMemory ) },
	{ "int", "numNodes", (int)(size_t)(&((cm_model_t *)0)->numNodes), sizeof( ((cm_model_t *)0)->numNodes ) },
	{ "int", "numBrushRefs", (int)(size_t)(&((cm_model_t *)0)->numBrushRefs), sizeof( ((cm_model_t *)0)->numBrushRefs ) },
	{ "int", "numPolygonRefs", (int)(size_t)(&((cm_model_t *)0)->numPolygonRefs), sizeof( ((cm_model_t *)0)->numPolygonRefs ) },
	{ "int", "numInternalEdges", (int)(size_t)(&((cm_model_t *)0)->numInternalEdges), sizeof( ((cm_model_t *)0)->numInternalEdges ) },
	{ "int", "numSharpEdges", (int)(size_t)(&((cm_model_t *)0)->numSharpEdges), sizeof( ((cm_model_t *)0)->numSharpEdges ) },
	{ "int", "numRemovedPolys", (int)(size_t)(&((cm_model_t *)0)->numRemovedPolys), sizeof( ((cm_model_t *)0)->numRemovedPolys ) },
	{ "int", "numMergedPolys", (int)(size_t)(&((cm_model_t *)0)->numMergedPolys), sizeof( ((cm_model_t *)0)->numMergedPolys ) },
	{ "int", "usedMemory", (int)(size_t)(&((cm_model_t *)0)->usedMemory), sizeof( ((cm_model_t *)0)->usedMemory ) },
	{ NULL, 0 }
};

static classVariableInfo_t cm_trmVertex_t_typeInfo[] = {
	{ "int", "used", (int)(size_t)(&((cm_trmVertex_t *)0)->used), sizeof( ((cm_trmVertex_t *)0)->used ) },
	{ "idVec3", "p", (int)(size_t)(&((cm_trmVertex_t *)0)->p), sizeof( ((cm_trmVertex_t *)0)->p ) },
	{ "idVec3", "endp", (int)(size_t)(&((cm_trmVertex_t *)0)->endp), sizeof( ((cm_trmVertex_t *)0)->endp ) },
	{ "int", "polygonSide", (int)(size_t)(&((cm_trmVertex_t *)0)->polygonSide), sizeof( ((cm_trmVertex_t *)0)->polygonSide ) },
	{ "idPluecker", "pl", (int)(size_t)(&((cm_trmVertex_t *)0)->pl), sizeof( ((cm_trmVertex_t *)0)->pl ) },
	{ "idVec3", "rotationOrigin", (int)(size_t)(&((cm_trmVertex_t *)0)->rotationOrigin), sizeof( ((cm_trmVertex_t *)0)->rotationOrigin ) },
	{ "idBounds", "rotationBounds", (int)(size_t)(&((cm_trmVertex_t *)0)->rotationBounds), sizeof( ((cm_trmVertex_t *)0)->rotationBounds ) },
	{ NULL, 0 }
};

static classVariableInfo_t cm_trmEdge_t_typeInfo[] = {
	{ "int", "used", (int)(size_t)(&((cm_trmEdge_t *)0)->used), sizeof( ((cm_trmEdge_t *)0)->used ) },
	{ "idVec3", "start", (int)(size_t)(&((cm_trmEdge_t *)0)->start), sizeof( ((cm_trmEdge_t *)0)->start ) },
	{ "idVec3", "end", (int)(size_t)(&((cm_trmEdge_t *)0)->end), sizeof( ((cm_trmEdge_t *)0)->end ) },
	{ "int[2]", "vertexNum", (int)(size_t)(&((cm_trmEdge_t *)0)->vertexNum), sizeof( ((cm_trmEdge_t *)0)->vertexNum ) },
	{ "idPluecker", "pl", (int)(size_t)(&((cm_trmEdge_t *)0)->pl), sizeof( ((cm_trmEdge_t *)0)->pl ) },
	{ "idVec3", "cross", (int)(size_t)(&((cm_trmEdge_t *)0)->cross), sizeof( ((cm_trmEdge_t *)0)->cross ) },
	{ "idBounds", "rotationBounds", (int)(size_t)(&((cm_trmEdge_t *)0)->rotationBounds), sizeof( ((cm_trmEdge_t *)0)->rotationBounds ) },
	{ "idPluecker", "plzaxis", (int)(size_t)(&((cm_trmEdge_t *)0)->plzaxis), sizeof( ((cm_trmEdge_t *)0)->plzaxis ) },
	{ "unsigned short", "bitNum", (int)(size_t)(&((cm_trmEdge_t *)0)->bitNum), sizeof( ((cm_trmEdge_t *)0)->bitNum ) },
	{ NULL, 0 }
};

static classVariableInfo_t cm_trmPolygon_t_typeInfo[] = {
	{ "int", "used", (int)(size_t)(&((cm_trmPolygon_t *)0)->used), sizeof( ((cm_trmPolygon_t *)0)->used ) },
	{ "idPlane", "plane", (int)(size_t)(&((cm_trmPolygon_t *)0)->plane), sizeof( ((cm_trmPolygon_t *)0)->plane ) },
	{ "int", "numEdges", (int)(size_t)(&((cm_trmPolygon_t *)0)->numEdges), sizeof( ((cm_trmPolygon_t *)0)->numEdges ) },
	{ "int[16]", "edges", (int)(size_t)(&((cm_trmPolygon_t *)0)->edges), sizeof( ((cm_trmPolygon_t *)0)->edges ) },
	{ "idBounds", "rotationBounds", (int)(size_t)(&((cm_trmPolygon_t *)0)->rotationBounds), sizeof( ((cm_trmPolygon_t *)0)->rotationBounds ) },
	{ NULL, 0 }
};

static classVariableInfo_t cm_traceWork_t_typeInfo[] = {
	{ "int", "numVerts", (int)(size_t)(&((cm_traceWork_t *)0)->numVerts), sizeof( ((cm_traceWork_t *)0)->numVerts ) },
	{ "cm_trmVertex_t[32]", "vertices", (int)(size_t)(&((cm_traceWork_t *)0)->vertices), sizeof( ((cm_traceWork_t *)0)->vertices ) },
	{ "int", "numEdges", (int)(size_t)(&((cm_traceWork_t *)0)->numEdges), sizeof( ((cm_traceWork_t *)0)->numEdges ) },
	{ "cm_trmEdge_t[33]", "edges", (int)(size_t)(&((cm_traceWork_t *)0)->edges), sizeof( ((cm_traceWork_t *)0)->edges ) },
	{ "int", "numPolys", (int)(size_t)(&((cm_traceWork_t *)0)->numPolys), sizeof( ((cm_traceWork_t *)0)->numPolys ) },
	{ "cm_trmPolygon_t[16]", "polys", (int)(size_t)(&((cm_traceWork_t *)0)->polys), sizeof( ((cm_traceWork_t *)0)->polys ) },
	{ "cm_model_t *", "model", (int)(size_t)(&((cm_traceWork_t *)0)->model), sizeof( ((cm_traceWork_t *)0)->model ) },
	{ "idVec3", "start", (int)(size_t)(&((cm_traceWork_t *)0)->start), sizeof( ((cm_traceWork_t *)0)->start ) },
	{ "idVec3", "end", (int)(size_t)(&((cm_traceWork_t *)0)->end), sizeof( ((cm_traceWork_t *)0)->end ) },
	{ "idVec3", "dir", (int)(size_t)(&((cm_traceWork_t *)0)->dir), sizeof( ((cm_traceWork_t *)0)->dir ) },
	{ "idBounds", "bounds", (int)(size_t)(&((cm_traceWork_t *)0)->bounds), sizeof( ((cm_traceWork_t *)0)->bounds ) },
	{ "idBounds", "size", (int)(size_t)(&((cm_traceWork_t *)0)->size), sizeof( ((cm_traceWork_t *)0)->size ) },
	{ "idVec3", "extents", (int)(size_t)(&((cm_traceWork_t *)0)->extents), sizeof( ((cm_traceWork_t *)0)->extents ) },
	{ "int", "contents", (int)(size_t)(&((cm_traceWork_t *)0)->contents), sizeof( ((cm_traceWork_t *)0)->contents ) },
	{ "trace_t", "trace", (int)(size_t)(&((cm_traceWork_t *)0)->trace), sizeof( ((cm_traceWork_t *)0)->trace ) },
	{ "bool", "rotation", (int)(size_t)(&((cm_traceWork_t *)0)->rotation), sizeof( ((cm_traceWork_t *)0)->rotation ) },
	{ "bool", "pointTrace", (int)(size_t)(&((cm_traceWork_t *)0)->pointTrace), sizeof( ((cm_traceWork_t *)0)->pointTrace ) },
	{ "bool", "positionTest", (int)(size_t)(&((cm_traceWork_t *)0)->positionTest), sizeof( ((cm_traceWork_t *)0)->positionTest ) },
	{ "bool", "isConvex", (int)(size_t)(&((cm_traceWork_t *)0)->isConvex), sizeof( ((cm_traceWork_t *)0)->isConvex ) },
	{ "bool", "axisIntersectsTrm", (int)(size_t)(&((cm_traceWork_t *)0)->axisIntersectsTrm), sizeof( ((cm_traceWork_t *)0)->axisIntersectsTrm ) },
	{ "bool", "getContacts", (int)(size_t)(&((cm_traceWork_t *)0)->getContacts), sizeof( ((cm_traceWork_t *)0)->getContacts ) },
	{ "bool", "quickExit", (int)(size_t)(&((cm_traceWork_t *)0)->quickExit), sizeof( ((cm_traceWork_t *)0)->quickExit ) },
	{ "idVec3", "origin", (int)(size_t)(&((cm_traceWork_t *)0)->origin), sizeof( ((cm_traceWork_t *)0)->origin ) },
	{ "idVec3", "axis", (int)(size_t)(&((cm_traceWork_t *)0)->axis), sizeof( ((cm_traceWork_t *)0)->axis ) },
	{ "idMat3", "matrix", (int)(size_t)(&((cm_traceWork_t *)0)->matrix), sizeof( ((cm_traceWork_t *)0)->matrix ) },
	{ "float", "angle", (int)(size_t)(&((cm_traceWork_t *)0)->angle), sizeof( ((cm_traceWork_t *)0)->angle ) },
	{ "float", "maxTan", (int)(size_t)(&((cm_traceWork_t *)0)->maxTan), sizeof( ((cm_traceWork_t *)0)->maxTan ) },
	{ "float", "radius", (int)(size_t)(&((cm_traceWork_t *)0)->radius), sizeof( ((cm_traceWork_t *)0)->radius ) },
	{ "idRotation", "modelVertexRotation", (int)(size_t)(&((cm_traceWork_t *)0)->modelVertexRotation), sizeof( ((cm_traceWork_t *)0)->modelVertexRotation ) },
	{ "contactInfo_t *", "contacts", (int)(size_t)(&((cm_traceWork_t *)0)->contacts), sizeof( ((cm_traceWork_t *)0)->contacts ) },
	{ "int", "maxContacts", (int)(size_t)(&((cm_traceWork_t *)0)->maxContacts), sizeof( ((cm_traceWork_t *)0)->maxContacts ) },
	{ "int", "numContacts", (int)(size_t)(&((cm_traceWork_t *)0)->numContacts), sizeof( ((cm_traceWork_t *)0)->numContacts ) },
	{ "idPlane", "heartPlane1", (int)(size_t)(&((cm_traceWork_t *)0)->heartPlane1), sizeof( ((cm_traceWork_t *)0)->heartPlane1 ) },
	{ "float", "maxDistFromHeartPlane1", (int)(size_t)(&((cm_traceWork_t *)0)->maxDistFromHeartPlane1), sizeof( ((cm_traceWork_t *)0)->maxDistFromHeartPlane1 ) },
	{ "idPlane", "heartPlane2", (int)(size_t)(&((cm_traceWork_t *)0)->heartPlane2), sizeof( ((cm_traceWork_t *)0)->heartPlane2 ) },
	{ "float", "maxDistFromHeartPlane2", (int)(size_t)(&((cm_traceWork_t *)0)->maxDistFromHeartPlane2), sizeof( ((cm_traceWork_t *)0)->maxDistFromHeartPlane2 ) },
	{ "idPluecker[64]", "polygonEdgePlueckerCache", (int)(size_t)(&((cm_traceWork_t *)0)->polygonEdgePlueckerCache), sizeof( ((cm_traceWork_t *)0)->polygonEdgePlueckerCache ) },
	{ "idPluecker[64]", "polygonVertexPlueckerCache", (int)(size_t)(&((cm_traceWork_t *)0)->polygonVertexPlueckerCache), sizeof( ((cm_traceWork_t *)0)->polygonVertexPlueckerCache ) },
	{ "idVec3[64]", "polygonRotationOriginCache", (int)(size_t)(&((cm_traceWork_t *)0)->polygonRotationOriginCache), sizeof( ((cm_traceWork_t *)0)->polygonRotationOriginCache ) },
	{ NULL, 0 }
};

static classVariableInfo_t cm_procNode_t_typeInfo[] = {
	{ "idPlane", "plane", (int)(size_t)(&((cm_procNode_t *)0)->plane), sizeof( ((cm_procNode_t *)0)->plane ) },
	{ "int[2]", "children", (int)(size_t)(&((cm_procNode_t *)0)->children), sizeof( ((cm_procNode_t *)0)->children ) },
	{ NULL, 0 }
};

static classVariableInfo_t idCollisionModelManagerLocal_typeInfo[] = {
	{ "idStr", "mapName", (int)(size_t)(&((idCollisionModelManagerLocal *)0)->mapName), sizeof( ((idCollisionModelManagerLocal *)0)->mapName ) },
	{ "time_t", "mapFileTime", (int)(size_t)(&((idCollisionModelManagerLocal *)0)->mapFileTime), sizeof( ((idCollisionModelManagerLocal *)0)->mapFileTime ) },
	{ "int", "loaded", (int)(size_t)(&((idCollisionModelManagerLocal *)0)->loaded), sizeof( ((idCollisionModelManagerLocal *)0)->loaded ) },
	{ "int", "checkCount", (int)(size_t)(&((idCollisionModelManagerLocal *)0)->checkCount), sizeof( ((idCollisionModelManagerLocal *)0)->checkCount ) },
	{ "int", "maxModels", (int)(size_t)(&((idCollisionModelManagerLocal *)0)->maxModels), sizeof( ((idCollisionModelManagerLocal *)0)->maxModels ) },
	{ "int", "numModels", (int)(size_t)(&((idCollisionModelManagerLocal *)0)->numModels), sizeof( ((idCollisionModelManagerLocal *)0)->numModels ) },
	{ "cm_model_t * *", "models", (int)(size_t)(&((idCollisionModelManagerLocal *)0)->models), sizeof( ((idCollisionModelManagerLocal *)0)->models ) },
	{ "cm_polygonRef_t *[16]", "trmPolygons", (int)(size_t)(&((idCollisionModelManagerLocal *)0)->trmPolygons), sizeof( ((idCollisionModelManagerLocal *)0)->trmPolygons ) },
	{ "cm_brushRef_t *[1]", "trmBrushes", (int)(size_t)(&((idCollisionModelManagerLocal *)0)->trmBrushes), sizeof( ((idCollisionModelManagerLocal *)0)->trmBrushes ) },
	{ "const idMaterial *", "trmMaterial", (int)(size_t)(&((idCollisionModelManagerLocal *)0)->trmMaterial), sizeof( ((idCollisionModelManagerLocal *)0)->trmMaterial ) },
	{ "int", "numProcNodes", (int)(size_t)(&((idCollisionModelManagerLocal *)0)->numProcNodes), sizeof( ((idCollisionModelManagerLocal *)0)->numProcNodes ) },
	{ "cm_procNode_t *", "procNodes", (int)(size_t)(&((idCollisionModelManagerLocal *)0)->procNodes), sizeof( ((idCollisionModelManagerLocal *)0)->procNodes ) },
	{ "bool", "getContacts", (int)(size_t)(&((idCollisionModelManagerLocal *)0)->getContacts), sizeof( ((idCollisionModelManagerLocal *)0)->getContacts ) },
	{ "contactInfo_t *", "contacts", (int)(size_t)(&((idCollisionModelManagerLocal *)0)->contacts), sizeof( ((idCollisionModelManagerLocal *)0)->contacts ) },
	{ "int", "maxContacts", (int)(size_t)(&((idCollisionModelManagerLocal *)0)->maxContacts), sizeof( ((idCollisionModelManagerLocal *)0)->maxContacts ) },
	{ "int", "numContacts", (int)(size_t)(&((idCollisionModelManagerLocal *)0)->numContacts), sizeof( ((idCollisionModelManagerLocal *)0)->numContacts ) },
	{ NULL, 0 }
};

static classTypeInfo_t classTypeInfo[] = {
//	{ "idList< class type >", "", sizeof(idList< class type >), idList_class_type__typeInfo },
	{ "idMath::_flint", "", sizeof(idMath::_flint), idMath__flint_typeInfo },
	{ "idMath", "", sizeof(idMath), idMath_typeInfo },
	{ "idRandom", "", sizeof(idRandom), idRandom_typeInfo },
	{ "idRandom2", "", sizeof(idRandom2), idRandom2_typeInfo },
	{ "sysEvent_t", "", sizeof(sysEvent_t), sysEvent_t_typeInfo },
	{ "netadr_t", "", sizeof(netadr_t), netadr_t_typeInfo },
	{ "idPort", "", sizeof(idPort), idPort_typeInfo },
	{ "idTCP", "", sizeof(idTCP), idTCP_typeInfo },
	{ "xthreadInfo", "", sizeof(xthreadInfo), xthreadInfo_typeInfo },
	{ "idSys", "", sizeof(idSys), idSys_typeInfo },
	{ "idSIMD", "", sizeof(idSIMD), idSIMD_typeInfo },
	{ "idSIMDProcessor", "", sizeof(idSIMDProcessor), idSIMDProcessor_typeInfo },
	{ "idLib", "", sizeof(idLib), idLib_typeInfo },
	{ "idException", "", sizeof(idException), idException_typeInfo },
	{ "memoryStats_t", "", sizeof(memoryStats_t), memoryStats_t_typeInfo },
//	{ "idBlockAlloc< class type , int blockSize >::element_t", "", sizeof(idBlockAlloc< class type , int blockSize >::element_t), idBlockAlloc_class_type_int_blockSize__element_t_typeInfo },
//	{ "idBlockAlloc< class type , int blockSize >::block_t", "", sizeof(idBlockAlloc< class type , int blockSize >::block_t), idBlockAlloc_class_type_int_blockSize__block_t_typeInfo },
//	{ "idBlockAlloc< class type , int blockSize >", "", sizeof(idBlockAlloc< class type , int blockSize >), idBlockAlloc_class_type_int_blockSize__typeInfo },
//	{ "idDynamicAlloc< class type , int baseBlockSize , int minBlockSize >", "", sizeof(idDynamicAlloc< class type , int baseBlockSize , int minBlockSize >), idDynamicAlloc_class_type_int_baseBlockSize_int_minBlockSize__typeInfo },
//	{ "idBTreeNode< class objType , class keyType >", "", sizeof(idBTreeNode< class objType , class keyType >), idBTreeNode_class_objType_class_keyType__typeInfo },
//	{ "idBTree< class objType , class keyType , int maxChildrenPerNode >", "", sizeof(idBTree< class objType , class keyType , int maxChildrenPerNode >), idBTree_class_objType_class_keyType_int_maxChildrenPerNode__typeInfo },
//	{ "idDynamicBlock< class type >", "", sizeof(idDynamicBlock< class type >), idDynamicBlock_class_type__typeInfo },
//	{ "idDynamicBlockAlloc< class type , int baseBlockSize , int minBlockSize >", "", sizeof(idDynamicBlockAlloc< class type , int baseBlockSize , int minBlockSize >), idDynamicBlockAlloc_class_type_int_baseBlockSize_int_minBlockSize__typeInfo },
	{ "idVec2", "", sizeof(idVec2), idVec2_typeInfo },
	{ "idVec3", "", sizeof(idVec3), idVec3_typeInfo },
	{ "idVec4", "", sizeof(idVec4), idVec4_typeInfo },
	{ "idVec5", "", sizeof(idVec5), idVec5_typeInfo },
	{ "idVec6", "", sizeof(idVec6), idVec6_typeInfo },
	{ "idVecX", "", sizeof(idVecX), idVecX_typeInfo },
	{ "idPolar3", "", sizeof(idPolar3), idPolar3_typeInfo },
	{ "idCmdArgs", "", sizeof(idCmdArgs), idCmdArgs_typeInfo },
	{ "idStr", "", sizeof(idStr), idStr_typeInfo },
	{ "idHashIndex", "", sizeof(idHashIndex), idHashIndex_typeInfo },
	{ "idPoolStr", "idStr", sizeof(idPoolStr), idPoolStr_typeInfo },
	{ "idStrPool", "", sizeof(idStrPool), idStrPool_typeInfo },
	{ "idAngles", "", sizeof(idAngles), idAngles_typeInfo },
	{ "idMat2", "", sizeof(idMat2), idMat2_typeInfo },
	{ "idMat3", "", sizeof(idMat3), idMat3_typeInfo },
	{ "idMat4", "", sizeof(idMat4), idMat4_typeInfo },
	{ "idMat5", "", sizeof(idMat5), idMat5_typeInfo },
	{ "idMat6", "", sizeof(idMat6), idMat6_typeInfo },
	{ "idMatX", "", sizeof(idMatX), idMatX_typeInfo },
	{ "idToken", "idStr", sizeof(idToken), idToken_typeInfo },
	{ "punctuation_t", "", sizeof(punctuation_t), punctuation_t_typeInfo },
	{ "idLexer", "", sizeof(idLexer), idLexer_typeInfo },
	{ "define_t", "", sizeof(define_t), define_t_typeInfo },
	{ "indent_t", "", sizeof(indent_t), indent_t_typeInfo },
	{ "idParser", "", sizeof(idParser), idParser_typeInfo },
	{ "idKeyValue", "", sizeof(idKeyValue), idKeyValue_typeInfo },
	{ "idDict", "", sizeof(idDict), idDict_typeInfo },
	{ "idCmdSystem", "", sizeof(idCmdSystem), idCmdSystem_typeInfo },
	{ "idCVar", "", sizeof(idCVar), idCVar_typeInfo },
	{ "idCVarSystem", "", sizeof(idCVarSystem), idCVarSystem_typeInfo },
	{ "MemInfo_t", "", sizeof(MemInfo_t), MemInfo_t_typeInfo },
	{ "idCommon", "", sizeof(idCommon), idCommon_typeInfo },
	{ "logStats_t", "", sizeof(logStats_t), logStats_t_typeInfo },
	{ "idSession", "", sizeof(idSession), idSession_typeInfo },
	{ "usercmd_t", "", sizeof(usercmd_t), usercmd_t_typeInfo },
	{ "idUsercmdGen", "", sizeof(idUsercmdGen), idUsercmdGen_typeInfo },
	{ "idKeyInput", "", sizeof(idKeyInput), idKeyInput_typeInfo },
	{ "idDeclBase", "", sizeof(idDeclBase), idDeclBase_typeInfo },
	{ "idDecl", "", sizeof(idDecl), idDecl_typeInfo },
	{ "idDeclManager", "", sizeof(idDeclManager), idDeclManager_typeInfo },
	{ "idDeclEntityDef", "idDecl", sizeof(idDeclEntityDef), idDeclEntityDef_typeInfo },
	{ "idRotation", "", sizeof(idRotation), idRotation_typeInfo },
	{ "idPlane", "", sizeof(idPlane), idPlane_typeInfo },
	{ "idSphere", "", sizeof(idSphere), idSphere_typeInfo },
	{ "idBounds", "", sizeof(idBounds), idBounds_typeInfo },
	{ "decalInfo_t", "", sizeof(decalInfo_t), decalInfo_t_typeInfo },
	{ "expOp_t", "", sizeof(expOp_t), expOp_t_typeInfo },
	{ "colorStage_t", "", sizeof(colorStage_t), colorStage_t_typeInfo },
	{ "textureStage_t", "", sizeof(textureStage_t), textureStage_t_typeInfo },
	{ "newShaderStage_t", "", sizeof(newShaderStage_t), newShaderStage_t_typeInfo },
	{ "shaderStage_t", "", sizeof(shaderStage_t), shaderStage_t_typeInfo },
	{ "idMaterial", "idDecl", sizeof(idMaterial), idMaterial_typeInfo },
	{ "silEdge_t", "", sizeof(silEdge_t), silEdge_t_typeInfo },
	{ "dominantTri_t", "", sizeof(dominantTri_t), dominantTri_t_typeInfo },
	{ "lightingCache_t", "", sizeof(lightingCache_t), lightingCache_t_typeInfo },
	{ "shadowCache_t", "", sizeof(shadowCache_t), shadowCache_t_typeInfo },
	{ "srfTriangles_t", "", sizeof(srfTriangles_t), srfTriangles_t_typeInfo },
	{ "modelSurface_t", "", sizeof(modelSurface_t), modelSurface_t_typeInfo },
	{ "idMD5Joint", "", sizeof(idMD5Joint), idMD5Joint_typeInfo },
	{ "idRenderModel", "", sizeof(idRenderModel), idRenderModel_typeInfo },
	{ "glconfig_t", "", sizeof(glconfig_t), glconfig_t_typeInfo },
	{ "glyphInfo_t", "", sizeof(glyphInfo_t), glyphInfo_t_typeInfo },
	{ "fontInfo_t", "", sizeof(fontInfo_t), fontInfo_t_typeInfo },
	{ "fontInfoEx_t", "", sizeof(fontInfoEx_t), fontInfoEx_t_typeInfo },
	{ "idRenderSystem", "", sizeof(idRenderSystem), idRenderSystem_typeInfo },
	{ "idWinding", "", sizeof(idWinding), idWinding_typeInfo },
	{ "idFixedWinding", "idWinding", sizeof(idFixedWinding), idFixedWinding_typeInfo },
	{ "idBox", "", sizeof(idBox), idBox_typeInfo },
	{ "idFrustum", "", sizeof(idFrustum), idFrustum_typeInfo },
	{ "idDeclTable", "idDecl", sizeof(idDeclTable), idDeclTable_typeInfo },
	{ "idParticleParm", "", sizeof(idParticleParm), idParticleParm_typeInfo },
	{ "particleGen_t", "", sizeof(particleGen_t), particleGen_t_typeInfo },
	{ "idParticleStage", "", sizeof(idParticleStage), idParticleStage_typeInfo },
	{ "idDeclParticle", "idDecl", sizeof(idDeclParticle), idDeclParticle_typeInfo },
	{ "renderEntity_t", "", sizeof(renderEntity_t), renderEntity_t_typeInfo },
	{ "renderLight_t", "", sizeof(renderLight_t), renderLight_t_typeInfo },
	{ "renderView_t", "", sizeof(renderView_t), renderView_t_typeInfo },
	{ "exitPortal_t", "", sizeof(exitPortal_t), exitPortal_t_typeInfo },
	{ "guiPoint_t", "", sizeof(guiPoint_t), guiPoint_t_typeInfo },
	{ "modelTrace_t", "", sizeof(modelTrace_t), modelTrace_t_typeInfo },
	{ "idRenderWorld", "", sizeof(idRenderWorld), idRenderWorld_typeInfo },
	{ "idListGUI", "", sizeof(idListGUI), idListGUI_typeInfo },
	{ "logCmd_t", "", sizeof(logCmd_t), logCmd_t_typeInfo },
	{ "fileTIME_T", "", sizeof(fileTIME_T), fileTIME_T_typeInfo },
	{ "mapSpawnData_t", "", sizeof(mapSpawnData_t), mapSpawnData_t_typeInfo },
	{ "idSessionLocal", "idSession", sizeof(idSessionLocal), idSessionLocal_typeInfo },
	{ "idBitMsg", "", sizeof(idBitMsg), idBitMsg_typeInfo },
	{ "idBitMsgDelta", "", sizeof(idBitMsgDelta), idBitMsgDelta_typeInfo },
	{ "idFile", "", sizeof(idFile), idFile_typeInfo },
	{ "idFile_Memory", "idFile", sizeof(idFile_Memory), idFile_Memory_typeInfo },
	{ "idFile_BitMsg", "idFile", sizeof(idFile_BitMsg), idFile_BitMsg_typeInfo },
	{ "idFile_Permanent", "idFile", sizeof(idFile_Permanent), idFile_Permanent_typeInfo },
	{ "idFile_InZip", "idFile", sizeof(idFile_InZip), idFile_InZip_typeInfo },
	{ "urlDownload_t", "", sizeof(urlDownload_t), urlDownload_t_typeInfo },
	{ "fileDownload_t", "", sizeof(fileDownload_t), fileDownload_t_typeInfo },
	{ "backgroundDownload_t", "", sizeof(backgroundDownload_t), backgroundDownload_t_typeInfo },
	{ "idFileList", "", sizeof(idFileList), idFileList_typeInfo },
	{ "idModList", "", sizeof(idModList), idModList_typeInfo },
	{ "idFileSystem", "", sizeof(idFileSystem), idFileSystem_typeInfo },
	{ "idDeclType", "", sizeof(idDeclType), idDeclType_typeInfo },
	{ "idDeclFolder", "", sizeof(idDeclFolder), idDeclFolder_typeInfo },
	{ "idDeclLocal", "idDeclBase", sizeof(idDeclLocal), idDeclLocal_typeInfo },
	{ "idDeclFile", "", sizeof(idDeclFile), idDeclFile_typeInfo },
	{ "idDeclManagerLocal", "idDeclManager", sizeof(idDeclManagerLocal), idDeclManagerLocal_typeInfo },
	{ "fileInPack_t", "", sizeof(fileInPack_t), fileInPack_t_typeInfo },
	{ "addonInfo_t", "", sizeof(addonInfo_t), addonInfo_t_typeInfo },
	{ "pack_t", "", sizeof(pack_t), pack_t_typeInfo },
	{ "directory_t", "", sizeof(directory_t), directory_t_typeInfo },
	{ "searchpath_t", "", sizeof(searchpath_t), searchpath_t_typeInfo },
	{ "idDEntry", "idStrList", sizeof(idDEntry), idDEntry_typeInfo },
	{ "idFileSystemLocal", "idFileSystem", sizeof(idFileSystemLocal), idFileSystemLocal_typeInfo },
	{ "idMsgQueue", "", sizeof(idMsgQueue), idMsgQueue_typeInfo },
	{ "idMsgChannel", "", sizeof(idMsgChannel), idMsgChannel_typeInfo },
	{ "idUserInterface", "", sizeof(idUserInterface), idUserInterface_typeInfo },
	{ "idUserInterfaceManager", "", sizeof(idUserInterfaceManager), idUserInterfaceManager_typeInfo },
	{ "inServer_t", "", sizeof(inServer_t), inServer_t_typeInfo },
	{ "networkServer_t", "", sizeof(networkServer_t), networkServer_t_typeInfo },
	{ "idServerScan", "idList< networkServer_t >", sizeof(idServerScan), idServerScan_typeInfo },
	{ "pakDlEntry_t", "", sizeof(pakDlEntry_t), pakDlEntry_t_typeInfo },
	{ "idAsyncClient", "", sizeof(idAsyncClient), idAsyncClient_typeInfo },
	{ "challenge_t", "", sizeof(challenge_t), challenge_t_typeInfo },
	{ "serverClient_t", "", sizeof(serverClient_t), serverClient_t_typeInfo },
	{ "idAsyncServer", "", sizeof(idAsyncServer), idAsyncServer_typeInfo },
	{ "idCompressor", "idFile", sizeof(idCompressor), idCompressor_typeInfo },
	{ "master_t", "", sizeof(master_t), master_t_typeInfo },
	{ "idAsyncNetwork", "", sizeof(idAsyncNetwork), idAsyncNetwork_typeInfo },
	{ "buttonState_t", "", sizeof(buttonState_t), buttonState_t_typeInfo },
	{ "idUsercmdGenLocal", "idUsercmdGen", sizeof(idUsercmdGenLocal), idUsercmdGenLocal_typeInfo },
	{ "idDemoFile", "idFile", sizeof(idDemoFile), idDemoFile_typeInfo },
	{ "cinData_t", "", sizeof(cinData_t), cinData_t_typeInfo },
	{ "idCinematic", "", sizeof(idCinematic), idCinematic_typeInfo },
	{ "idSndWindow", "idCinematic", sizeof(idSndWindow), idSndWindow_typeInfo },
	{ "soundShaderParms_t", "", sizeof(soundShaderParms_t), soundShaderParms_t_typeInfo },
	{ "idSoundShader", "idDecl", sizeof(idSoundShader), idSoundShader_typeInfo },
	{ "idSoundEmitter", "", sizeof(idSoundEmitter), idSoundEmitter_typeInfo },
	{ "idSoundWorld", "", sizeof(idSoundWorld), idSoundWorld_typeInfo },
	{ "soundDecoderInfo_t", "", sizeof(soundDecoderInfo_t), soundDecoderInfo_t_typeInfo },
	{ "idSoundSystem", "", sizeof(idSoundSystem), idSoundSystem_typeInfo },
	{ "gameReturn_t", "", sizeof(gameReturn_t), gameReturn_t_typeInfo },
	{ "idGame", "", sizeof(idGame), idGame_typeInfo },
	{ "refSound_t", "", sizeof(refSound_t), refSound_t_typeInfo },
	{ "idGameEdit", "", sizeof(idGameEdit), idGameEdit_typeInfo },
	{ "idGameEditExt", "idGameEdit", sizeof(idGameEditExt), idGameEditExt_typeInfo },
	{ "gameImport_t", "", sizeof(gameImport_t), gameImport_t_typeInfo },
	{ "gameExport_t", "", sizeof(gameExport_t), gameExport_t_typeInfo },
	{ "ddsFilePixelFormat_t", "", sizeof(ddsFilePixelFormat_t), ddsFilePixelFormat_t_typeInfo },
	{ "ddsFileHeader_t", "", sizeof(ddsFileHeader_t), ddsFileHeader_t_typeInfo },
	{ "ddsDXT10addHeader_t", "", sizeof(ddsDXT10addHeader_t), ddsDXT10addHeader_t_typeInfo },
	{ "idImage", "", sizeof(idImage), idImage_typeInfo },
	{ "idImageManager", "", sizeof(idImageManager), idImageManager_typeInfo },
	{ "srfCullInfo_t", "", sizeof(srfCullInfo_t), srfCullInfo_t_typeInfo },
	{ "surfaceInteraction_t", "", sizeof(surfaceInteraction_t), surfaceInteraction_t_typeInfo },
	{ "areaNumRef_t", "", sizeof(areaNumRef_t), areaNumRef_t_typeInfo },
	{ "idInteraction", "", sizeof(idInteraction), idInteraction_typeInfo },
	{ "idTextureTile", "", sizeof(idTextureTile), idTextureTile_typeInfo },
	{ "idTextureLevel", "", sizeof(idTextureLevel), idTextureLevel_typeInfo },
	{ "megaTextureHeader_t", "", sizeof(megaTextureHeader_t), megaTextureHeader_t_typeInfo },
	{ "idMegaTexture", "", sizeof(idMegaTexture), idMegaTexture_typeInfo },
	{ "idDrawVert", "", sizeof(idDrawVert), idDrawVert_typeInfo },
	{ "decalProjectionInfo_t", "", sizeof(decalProjectionInfo_t), decalProjectionInfo_t_typeInfo },
	{ "idRenderModelDecal", "", sizeof(idRenderModelDecal), idRenderModelDecal_typeInfo },
	{ "overlayVertex_t", "", sizeof(overlayVertex_t), overlayVertex_t_typeInfo },
	{ "overlaySurface_t", "", sizeof(overlaySurface_t), overlaySurface_t_typeInfo },
	{ "overlayMaterial_t", "", sizeof(overlayMaterial_t), overlayMaterial_t_typeInfo },
	{ "idRenderModelOverlay", "", sizeof(idRenderModelOverlay), idRenderModelOverlay_typeInfo },
	{ "idScreenRect", "", sizeof(idScreenRect), idScreenRect_typeInfo },
	{ "drawSurf_t", "", sizeof(drawSurf_t), drawSurf_t_typeInfo },
	{ "shadowFrustum_t", "", sizeof(shadowFrustum_t), shadowFrustum_t_typeInfo },
	{ "areaReference_t", "", sizeof(areaReference_t), areaReference_t_typeInfo },
	{ "idRenderLight", "", sizeof(idRenderLight), idRenderLight_typeInfo },
	{ "idRenderEntity", "", sizeof(idRenderEntity), idRenderEntity_typeInfo },
	{ "idRenderLightLocal", "idRenderLight", sizeof(idRenderLightLocal), idRenderLightLocal_typeInfo },
	{ "idRenderEntityLocal", "idRenderEntity", sizeof(idRenderEntityLocal), idRenderEntityLocal_typeInfo },
	{ "viewLight_t", "", sizeof(viewLight_t), viewLight_t_typeInfo },
	{ "viewEntity_t", "", sizeof(viewEntity_t), viewEntity_t_typeInfo },
	{ "viewDef_t", "", sizeof(viewDef_t), viewDef_t_typeInfo },
	{ "drawInteraction_t", "", sizeof(drawInteraction_t), drawInteraction_t_typeInfo },
	{ "emptyCommand_t", "", sizeof(emptyCommand_t), emptyCommand_t_typeInfo },
	{ "setBufferCommand_t", "", sizeof(setBufferCommand_t), setBufferCommand_t_typeInfo },
	{ "drawSurfsCommand_t", "", sizeof(drawSurfsCommand_t), drawSurfsCommand_t_typeInfo },
	{ "copyRenderCommand_t", "", sizeof(copyRenderCommand_t), copyRenderCommand_t_typeInfo },
	{ "frameMemoryBlock_t", "", sizeof(frameMemoryBlock_t), frameMemoryBlock_t_typeInfo },
	{ "frameData_t", "", sizeof(frameData_t), frameData_t_typeInfo },
	{ "performanceCounters_t", "", sizeof(performanceCounters_t), performanceCounters_t_typeInfo },
	{ "tmu_t", "", sizeof(tmu_t), tmu_t_typeInfo },
	{ "glstate_t", "", sizeof(glstate_t), glstate_t_typeInfo },
	{ "backEndCounters_t", "", sizeof(backEndCounters_t), backEndCounters_t_typeInfo },
	{ "backEndState_t", "", sizeof(backEndState_t), backEndState_t_typeInfo },
	{ "renderCrop_t", "", sizeof(renderCrop_t), renderCrop_t_typeInfo },
	{ "idRenderSystemLocal", "idRenderSystem", sizeof(idRenderSystemLocal), idRenderSystemLocal_typeInfo },
	{ "glimpParms_t", "", sizeof(glimpParms_t), glimpParms_t_typeInfo },
	{ "optimizedShadow_t", "", sizeof(optimizedShadow_t), optimizedShadow_t_typeInfo },
	{ "deformInfo_t", "", sizeof(deformInfo_t), deformInfo_t_typeInfo },
	{ "localTrace_t", "", sizeof(localTrace_t), localTrace_t_typeInfo },
	{ "idSoundEffect", "", sizeof(idSoundEffect), idSoundEffect_typeInfo },
	{ "idEFXFile", "", sizeof(idEFXFile), idEFXFile_typeInfo },
	{ "waveformatex_s", "", sizeof(waveformatex_s), waveformatex_s_typeInfo },
	{ "waveformat_s", "", sizeof(waveformat_s), waveformat_s_typeInfo },
	{ "pcmwaveformat_s", "", sizeof(pcmwaveformat_s), pcmwaveformat_s_typeInfo },
//	{ "waveformatextensible_s::class_223", "", sizeof(waveformatextensible_s::class_223), waveformatextensible_s_class_223_typeInfo },
	{ "waveformatextensible_s", "", sizeof(waveformatextensible_s), waveformatextensible_s_typeInfo },
	{ "mminfo_s", "", sizeof(mminfo_s), mminfo_s_typeInfo },
	{ "idWaveFile", "", sizeof(idWaveFile), idWaveFile_typeInfo },
	{ "idAudioBuffer", "", sizeof(idAudioBuffer), idAudioBuffer_typeInfo },
	{ "idSoundFade", "", sizeof(idSoundFade), idSoundFade_typeInfo },
	{ "SoundFX", "", sizeof(SoundFX), SoundFX_typeInfo },
	{ "SoundFX_Lowpass", "SoundFX", sizeof(SoundFX_Lowpass), SoundFX_Lowpass_typeInfo },
	{ "SoundFX_LowpassFast", "SoundFX", sizeof(SoundFX_LowpassFast), SoundFX_LowpassFast_typeInfo },
	{ "SoundFX_Comb", "SoundFX", sizeof(SoundFX_Comb), SoundFX_Comb_typeInfo },
	{ "FracTime", "", sizeof(FracTime), FracTime_typeInfo },
	{ "idSlowChannel", "", sizeof(idSlowChannel), idSlowChannel_typeInfo },
	{ "idSoundChannel", "", sizeof(idSoundChannel), idSoundChannel_typeInfo },
	{ "idSoundEmitterLocal", "idSoundEmitter", sizeof(idSoundEmitterLocal), idSoundEmitterLocal_typeInfo },
	{ "s_stats", "", sizeof(s_stats), s_stats_typeInfo },
	{ "soundPortalTrace_t", "", sizeof(soundPortalTrace_t), soundPortalTrace_t_typeInfo },
	{ "idSoundWorldLocal", "idSoundWorld", sizeof(idSoundWorldLocal), idSoundWorldLocal_typeInfo },
	{ "openalSource_t", "", sizeof(openalSource_t), openalSource_t_typeInfo },
	{ "idSoundSystemLocal", "idSoundSystem", sizeof(idSoundSystemLocal), idSoundSystemLocal_typeInfo },
	{ "idSoundSample", "", sizeof(idSoundSample), idSoundSample_typeInfo },
	{ "idSampleDecoder", "", sizeof(idSampleDecoder), idSampleDecoder_typeInfo },
	{ "idSoundCache", "", sizeof(idSoundCache), idSoundCache_typeInfo },
	{ "idListGUILocal", "idListGUI", sizeof(idListGUILocal), idListGUILocal_typeInfo },
	{ "idRectangle", "", sizeof(idRectangle), idRectangle_typeInfo },
	{ "idRegion", "", sizeof(idRegion), idRegion_typeInfo },
	{ "idDeviceContext", "", sizeof(idDeviceContext), idDeviceContext_typeInfo },
//	{ "idExtrapolate< class type >", "", sizeof(idExtrapolate< class type >), idExtrapolate_class_type__typeInfo },
//	{ "idInterpolate< class type >", "", sizeof(idInterpolate< class type >), idInterpolate_class_type__typeInfo },
//	{ "idInterpolateAccelDecelLinear< class type >", "", sizeof(idInterpolateAccelDecelLinear< class type >), idInterpolateAccelDecelLinear_class_type__typeInfo },
//	{ "idInterpolateAccelDecelSine< class type >", "", sizeof(idInterpolateAccelDecelSine< class type >), idInterpolateAccelDecelSine_class_type__typeInfo },
	{ "idRegister", "", sizeof(idRegister), idRegister_typeInfo },
	{ "idRegisterList", "", sizeof(idRegisterList), idRegisterList_typeInfo },
	{ "idWinVar", "", sizeof(idWinVar), idWinVar_typeInfo },
	{ "idWinBool", "idWinVar", sizeof(idWinBool), idWinBool_typeInfo },
	{ "idWinStr", "idWinVar", sizeof(idWinStr), idWinStr_typeInfo },
	{ "idWinInt", "idWinVar", sizeof(idWinInt), idWinInt_typeInfo },
	{ "idWinFloat", "idWinVar", sizeof(idWinFloat), idWinFloat_typeInfo },
	{ "idWinRectangle", "idWinVar", sizeof(idWinRectangle), idWinRectangle_typeInfo },
	{ "idWinVec2", "idWinVar", sizeof(idWinVec2), idWinVec2_typeInfo },
	{ "idWinVec4", "idWinVar", sizeof(idWinVec4), idWinVec4_typeInfo },
	{ "idWinVec3", "idWinVar", sizeof(idWinVec3), idWinVec3_typeInfo },
	{ "idWinBackground", "idWinStr", sizeof(idWinBackground), idWinBackground_typeInfo },
	{ "idMultiWinVar", "idList< idWinVar * >", sizeof(idMultiWinVar), idMultiWinVar_typeInfo },
	{ "idGSWinVar", "", sizeof(idGSWinVar), idGSWinVar_typeInfo },
	{ "idGuiScript", "", sizeof(idGuiScript), idGuiScript_typeInfo },
	{ "idGuiScriptList", "", sizeof(idGuiScriptList), idGuiScriptList_typeInfo },
	{ "drawWin_t", "", sizeof(drawWin_t), drawWin_t_typeInfo },
	{ "idSimpleWindow", "", sizeof(idSimpleWindow), idSimpleWindow_typeInfo },
	{ "wexpOp_t", "", sizeof(wexpOp_t), wexpOp_t_typeInfo },
	{ "idRegEntry", "", sizeof(idRegEntry), idRegEntry_typeInfo },
	{ "idTimeLineEvent", "", sizeof(idTimeLineEvent), idTimeLineEvent_typeInfo },
	{ "rvNamedEvent", "", sizeof(rvNamedEvent), rvNamedEvent_typeInfo },
	{ "idTransitionData", "", sizeof(idTransitionData), idTransitionData_typeInfo },
	{ "idWindow", "", sizeof(idWindow), idWindow_typeInfo },
	{ "idUserInterfaceLocal", "idUserInterface", sizeof(idUserInterfaceLocal), idUserInterfaceLocal_typeInfo },
	{ "idUserInterfaceManagerLocal", "idUserInterfaceManager", sizeof(idUserInterfaceManagerLocal), idUserInterfaceManagerLocal_typeInfo },
	{ "traceModelEdge_t", "", sizeof(traceModelEdge_t), traceModelEdge_t_typeInfo },
	{ "traceModelPoly_t", "", sizeof(traceModelPoly_t), traceModelPoly_t_typeInfo },
	{ "idTraceModel", "", sizeof(idTraceModel), idTraceModel_typeInfo },
	{ "surfaceEdge_t", "", sizeof(surfaceEdge_t), surfaceEdge_t_typeInfo },
	{ "idSurface", "", sizeof(idSurface), idSurface_typeInfo },
	{ "idSurface_Patch", "idSurface", sizeof(idSurface_Patch), idSurface_Patch_typeInfo },
	{ "idMapPrimitive", "", sizeof(idMapPrimitive), idMapPrimitive_typeInfo },
	{ "idMapBrushSide", "", sizeof(idMapBrushSide), idMapBrushSide_typeInfo },
	{ "idMapBrush", "idMapPrimitive", sizeof(idMapBrush), idMapBrush_typeInfo },
	{ "idMapPatch", "idSurface_Patch", sizeof(idMapPatch), idMapPatch_typeInfo },
	{ "idMapEntity", "", sizeof(idMapEntity), idMapEntity_typeInfo },
	{ "idMapFile", "", sizeof(idMapFile), idMapFile_typeInfo },
	{ "contactInfo_t", "", sizeof(contactInfo_t), contactInfo_t_typeInfo },
	{ "trace_t", "", sizeof(trace_t), trace_t_typeInfo },
	{ "idCollisionModelManager", "", sizeof(idCollisionModelManager), idCollisionModelManager_typeInfo },
	{ "idPluecker", "", sizeof(idPluecker), idPluecker_typeInfo },
	{ "cm_windingList_t", "", sizeof(cm_windingList_t), cm_windingList_t_typeInfo },
	{ "cm_vertex_t", "", sizeof(cm_vertex_t), cm_vertex_t_typeInfo },
	{ "cm_edge_t", "", sizeof(cm_edge_t), cm_edge_t_typeInfo },
	{ "cm_polygonBlock_t", "", sizeof(cm_polygonBlock_t), cm_polygonBlock_t_typeInfo },
	{ "cm_polygon_t", "", sizeof(cm_polygon_t), cm_polygon_t_typeInfo },
	{ "cm_polygonRef_t", "", sizeof(cm_polygonRef_t), cm_polygonRef_t_typeInfo },
	{ "cm_polygonRefBlock_t", "", sizeof(cm_polygonRefBlock_t), cm_polygonRefBlock_t_typeInfo },
	{ "cm_brushBlock_t", "", sizeof(cm_brushBlock_t), cm_brushBlock_t_typeInfo },
	{ "cm_brush_t", "", sizeof(cm_brush_t), cm_brush_t_typeInfo },
	{ "cm_brushRef_t", "", sizeof(cm_brushRef_t), cm_brushRef_t_typeInfo },
	{ "cm_brushRefBlock_t", "", sizeof(cm_brushRefBlock_t), cm_brushRefBlock_t_typeInfo },
	{ "cm_node_t", "", sizeof(cm_node_t), cm_node_t_typeInfo },
	{ "cm_nodeBlock_t", "", sizeof(cm_nodeBlock_t), cm_nodeBlock_t_typeInfo },
	{ "cm_model_t", "", sizeof(cm_model_t), cm_model_t_typeInfo },
	{ "cm_trmVertex_t", "", sizeof(cm_trmVertex_t), cm_trmVertex_t_typeInfo },
	{ "cm_trmEdge_t", "", sizeof(cm_trmEdge_t), cm_trmEdge_t_typeInfo },
	{ "cm_trmPolygon_t", "", sizeof(cm_trmPolygon_t), cm_trmPolygon_t_typeInfo },
	{ "cm_traceWork_t", "", sizeof(cm_traceWork_t), cm_traceWork_t_typeInfo },
	{ "cm_procNode_t", "", sizeof(cm_procNode_t), cm_procNode_t_typeInfo },
	{ "idCollisionModelManagerLocal", "idCollisionModelManager", sizeof(idCollisionModelManagerLocal), idCollisionModelManagerLocal_typeInfo },
	{ NULL, NULL, 0, NULL }
};

#endif /* !__ENGINETYPEINFO_H__ */
