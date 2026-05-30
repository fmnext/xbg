#ifndef XBG_H
#define XBG_H

// add headers that you want to pre-compile here
#include "framework.h"

#ifdef XBG_EXPORTS
#define XBG_API __declspec(dllexport)
#else
#define XBG_API __declspec(dllimport)
#endif

// not exposing as its a static lib anyway

HRESULT WriteTGAFile(const char* strFileName, VOID* pBits, DWORD dwWidth, DWORD dwHeight);
//EXTERN_C XBG_API HRESULT WriteTGABuffer(VOID* pBits, DWORD dwWidth, DWORD dwHeight);

HRESULT ReadXDSFile(const char* strFileName);
//EXTERN_C XBG_API HRESULT ReadXDSBuffer(void* pData, size_t size);

#endif //XBG_H