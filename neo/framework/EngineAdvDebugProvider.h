/*
===========================================================================

	Engine side of the ADVMENU provider bridge (framework, renderer,
	sound, ui and collision model introspection).

===========================================================================
*/

#ifndef __ENGINE_ADVDEBUGPROVIDER_H__
#define __ENGINE_ADVDEBUGPROVIDER_H__

class idAdvDebugProvider;

// returns the singleton engine provider (never NULL, works without a game module)
idAdvDebugProvider *	GetEngineAdvDebugProviderInstance( void );

#endif /* !__ENGINE_ADVDEBUGPROVIDER_H__ */
