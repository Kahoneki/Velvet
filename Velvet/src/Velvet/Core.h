#pragma once

#ifdef VV_PLATFORM_WINDOWS
	#ifdef VV_BUILD_DLL
		#define VV_API __declspec(dllexport)
	#else
		#define VV_API __declspec(dllimport)
	#endif
#else
	#error Velvet only supports Windows!
#endif