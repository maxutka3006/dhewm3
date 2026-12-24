/*
===========================================================================
 Umbrella header for the engine type info generator (see TypeInfoGen in
 neo/TypeInfo). It lists every engine header whose classes should end up in
 EngineTypeInfo.h: framework, renderer, sound, ui and collision model.
 Both the generator and the provider TU in framework/AdvDebugProvider.cpp
 include it, so the generated offset expressions are evaluated with the
 same class definitions.
===========================================================================
*/

#include "framework/Common.h"
#include "framework/Session.h"
#include "framework/Session_local.h"
#include "framework/DeclManager.h"
#include "framework/FileSystem.h"
#include "framework/DeclManager_local.h"
#include "framework/FileSystem_local.h"
#include "framework/CmdSystem.h"
#include "framework/CVarSystem.h"
#include "framework/UsercmdGen.h"
#include "framework/UsercmdGen_local.h"
#include "framework/KeyInput.h"
#include "framework/Game.h"

#include "renderer/RenderSystem.h"
#include "renderer/tr_local.h"

#include "sound/sound.h"
#include "sound/snd_local.h"

#include "ui/UserInterface.h"
#include "ui/ListGUILocal.h"
#include "ui/DeviceContext.h"
#include "ui/Window.h"
#include "ui/UserInterfaceLocal.h"

#include "cm/CollisionModel.h"
#include "cm/CollisionModel_local.h"
