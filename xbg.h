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
// EXTERN_C XBG_API

HRESULT WriteTGAFile(const char* strFileName, VOID* pBits, DWORD dwWidth, DWORD dwHeight);
HRESULT WriteTGABuffer(VOID* pBits, DWORD dwWidth, DWORD dwHeight, BYTE** oData, int* oSize);
HRESULT CreateXDSFile(const char* strFileName, BYTE** oData, int* oSize);
HRESULT CreateXDSBuffer(VOID* data, int* size);
HRESULT Convert(VOID* inputData, int inputSize, const char* outputData);
VOID ReleaseXDS(VOID* data);

#endif //XBG_H