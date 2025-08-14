#pragma once
#ifndef CORE
#define CORE
	#ifdef AT_CPP_API
		#if defined(_WIN32) || defined(_WIN64)
			#ifdef AT_BUILD_DLL
			#define AT_API __declspec(dllexport)
			#else
			#define AT_API __declspec(dllimport)
			#endif // AT_BUILD_DLL
		#else
			#ifdef AT_BUILD_DLL
				#define AT_API __attribute__((visibility("default")))
			#endif
		#endif
	#else
		#define AT_API
	#endif // AT_CPP_API
	#ifdef AT_C_API
		#define AT_EXTERN_START extern "C" {
		#define AT_EXTERN_END }
	#else
		#define AT_EXTERN_START
		#define AT_EXTERN_END
	#endif // AT_C_API
#ifndef STRINGYFY
#define STRINGIFY(x) #x
#endif // !STRINGYFY

#endif // !CORE

