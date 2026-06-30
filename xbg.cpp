#pragma once
#include "xbg.h"
#include <stdio.h>
#include <memory>
#include "d3d9.h"      // Note: make sure this is the Xbox 360 flavor of D3D9.h!
#include "xgraphics.h"
#include "d3dx9math.h"

/*
#pragma comment(lib, "legacy_stdio_definitions.lib")
#pragma comment(lib, "C:/repository/Microsoft Xbox 360 SDK/lib/x64/vs2010/d3d9.lib")
#pragma comment(lib, "C:/repository/Microsoft Xbox 360 SDK/lib/x64/vs2010/d3dx9.lib")
#pragma comment(lib, "C:/repository/Microsoft Xbox 360 SDK/lib/x64/vs2010/xgraphics.lib")
*/

//-----------------------------------------------------------------------------
// Name: StringFromD3DFORMAT()
// Desc: Converts a D3DFORMAT into a string
//-----------------------------------------------------------------------------
CHAR* StringFromD3DFORMAT(D3DFORMAT Format)
{
	static CHAR strFormat[80];
	strcpy_s(strFormat, "D3DFMT_");

	if (0 == (Format & D3DFORMAT_TILED_MASK))
		strcat_s(strFormat, "LIN_");

	switch (Format | D3DFORMAT_TILED_MASK)
	{
	case D3DFMT_DXT1:                 strcat_s(strFormat, "DXT1"); break;
	case D3DFMT_DXT3:                 strcat_s(strFormat, "DXT3"); break;
	case D3DFMT_DXT5:                 strcat_s(strFormat, "DXT5"); break;

	case D3DFMT_A8:                   strcat_s(strFormat, "A8"); break;
	case D3DFMT_L8:                   strcat_s(strFormat, "L8"); break;

	case D3DFMT_R5G6B5:               strcat_s(strFormat, "R5G6B5"); break;
	case D3DFMT_R6G5B5:               strcat_s(strFormat, "R6G5B5"); break;
	case D3DFMT_L6V5U5:               strcat_s(strFormat, "L6V5U5"); break;

	case D3DFMT_X1R5G5B5:             strcat_s(strFormat, "X1R5G5B5"); break;
	case D3DFMT_A1R5G5B5:             strcat_s(strFormat, "A1R5G5B5"); break;
	case D3DFMT_A4R4G4B4:             strcat_s(strFormat, "A4R4G4B4"); break;
	case D3DFMT_X4R4G4B4:             strcat_s(strFormat, "X4R4G4B4"); break;

	case D3DFMT_A8L8:                 strcat_s(strFormat, "A8L8"); break;
	case D3DFMT_V8U8:                 strcat_s(strFormat, "V8U8"); break;
		//  case D3DFMT_CxV8U8:               strcat( strFormat, "CxV8U8" ); break;

	case D3DFMT_D16:                  strcat_s(strFormat, "D16"); break;
	case D3DFMT_L16:                  strcat_s(strFormat, "L16"); break;

	case D3DFMT_R16F:                 strcat_s(strFormat, "R16F"); break;

	case D3DFMT_UYVY:                 strcat_s(strFormat, "UYVY"); break;
	case D3DFMT_G8R8_G8B8:            strcat_s(strFormat, "G8R8_G8B8"); break;
	case D3DFMT_R8G8_B8G8:            strcat_s(strFormat, "R8G8_B8G8"); break;
	case D3DFMT_YUY2:                 strcat_s(strFormat, "YUY2"); break;

	case D3DFMT_A8R8G8B8:             strcat_s(strFormat, "A8R8G8B8"); break;
	case D3DFMT_X8R8G8B8:             strcat_s(strFormat, "X8R8G8B8"); break;
	case D3DFMT_A8B8G8R8:             strcat_s(strFormat, "A8B8G8R8"); break;
	case D3DFMT_X8B8G8R8:             strcat_s(strFormat, "X8B8G8R8"); break;
	case D3DFMT_X8L8V8U8:             strcat_s(strFormat, "X8L8V8U8"); break;
	case D3DFMT_Q8W8V8U8:             strcat_s(strFormat, "Q8W8V8U8"); break;

	case D3DFMT_A2R10G10B10:          strcat_s(strFormat, "A2R10G10B10"); break;
	case D3DFMT_A2B10G10R10:          strcat_s(strFormat, "A2B10G10R10"); break;
	case D3DFMT_A2W10V10U10:          strcat_s(strFormat, "A2W10V10U10"); break;

	case D3DFMT_G16R16:               strcat_s(strFormat, "G16R16"); break;
	case D3DFMT_V16U16:               strcat_s(strFormat, "V16U16"); break;

	case D3DFMT_R10G11B11:            strcat_s(strFormat, "R10G11B11"); break;

	case D3DFMT_R11G11B10:            strcat_s(strFormat, "R11G11B10"); break;
	case D3DFMT_W11V11U10:            strcat_s(strFormat, "W11V11U10"); break;

	case D3DFMT_G16R16F:              strcat_s(strFormat, "G16R16F"); break;

	case D3DFMT_R32F:                 strcat_s(strFormat, "R32F"); break;

	case D3DFMT_A16B16G16R16:         strcat_s(strFormat, "A16B16G16R16"); break;
	case D3DFMT_Q16W16V16U16:         strcat_s(strFormat, "Q16W16V16U16"); break;
	case D3DFMT_A16B16G16R16F:        strcat_s(strFormat, "A16B16G16R16F"); break;
	case D3DFMT_G32R32F:              strcat_s(strFormat, "G32R32F"); break;

	case D3DFMT_A32B32G32R32F:        strcat_s(strFormat, "A32B32G32R32F"); break;

	case D3DFMT_A2B10G10R10F_EDRAM:   strcat_s(strFormat, "A2B10G10R10F_EDRAM"); break;

	case D3DFMT_DXN:                  strcat_s(strFormat, "DXN"); break;
	case D3DFMT_CTX1:                 strcat_s(strFormat, "CTX1"); break;

	case D3DFMT_D24S8:                strcat_s(strFormat, "D24S8"); break;
	case D3DFMT_D24X8:                strcat_s(strFormat, "D24X8"); break;
	case D3DFMT_D24FS8:               strcat_s(strFormat, "D24FS8"); break;
	case D3DFMT_D32:                  strcat_s(strFormat, "D32"); break;
	}

	return strFormat;
}

DWORD GetMaskFromFormat(D3DFORMAT Format)
{
	switch (Format | D3DFORMAT_TILED_MASK)
	{
	case D3DFMT_DXT1:                 return 0xffffffff;
	case D3DFMT_DXT3:                 return 0xffffffff;
	case D3DFMT_DXT5:                 return 0xffffffff;

	case D3DFMT_A8:                   return 0xff000000;
	case D3DFMT_L8:                   return 0x00ffffff;

	case D3DFMT_R5G6B5:               return 0x00ffffff;
	case D3DFMT_R6G5B5:               return 0x00ffffff;
	case D3DFMT_L6V5U5:               return 0x00ffffff;

	case D3DFMT_X1R5G5B5:             return 0x00ffffff;
	case D3DFMT_A1R5G5B5:             return 0xffffffff;
	case D3DFMT_A4R4G4B4:             return 0x00ffffff;
	case D3DFMT_X4R4G4B4:             return 0xffffffff;

	case D3DFMT_A8L8:                 return 0xffffffff;
	case D3DFMT_V8U8:                 return 0x00ffff00;
		//  case D3DFMT_CxV8U8:               return 0x00ffff00;

	case D3DFMT_D16:                  return 0x00ffffff;
	case D3DFMT_L16:                  return 0x00ffffff;

	case D3DFMT_R16F:                 return 0x00ff0000;

	case D3DFMT_UYVY:                 return 0x00ffffff;
	case D3DFMT_G8R8_G8B8:            return 0x00ffffff;
	case D3DFMT_R8G8_B8G8:            return 0x00ffffff;
	case D3DFMT_YUY2:                 return 0x00ffffff;

	case D3DFMT_A8R8G8B8:             return 0xffffffff;
	case D3DFMT_X8R8G8B8:             return 0x00ffffff;
	case D3DFMT_A8B8G8R8:             return 0xffffffff;
	case D3DFMT_X8B8G8R8:             return 0x00ffffff;
	case D3DFMT_X8L8V8U8:             return 0x00ffffff;
	case D3DFMT_Q8W8V8U8:             return 0xffffffff;

	case D3DFMT_A2R10G10B10:          return 0xffffffff;
	case D3DFMT_A2B10G10R10:          return 0xffffffff;
	case D3DFMT_A2W10V10U10:          return 0xffffffff;

	case D3DFMT_G16R16:               return 0x00ffff00;
	case D3DFMT_V16U16:               return 0x00ffff00;

	case D3DFMT_R10G11B11:            return 0x00ffffff;

	case D3DFMT_R11G11B10:            return 0x00ffffff;
	case D3DFMT_W11V11U10:            return 0x00ffffff;

	case D3DFMT_G16R16F:              return 0x00ffff00;

	case D3DFMT_R32F:                 return 0x00ff0000;

	case D3DFMT_A16B16G16R16:         return 0xffffffff;
	case D3DFMT_Q16W16V16U16:         return 0xffffffff;
	case D3DFMT_A16B16G16R16F:        return 0xffffffff;
	case D3DFMT_G32R32F:              return 0x00ffff00;

	case D3DFMT_A32B32G32R32F:        return 0xffffffff;

	case D3DFMT_A2B10G10R10F_EDRAM:   return 0xffffffff;

	case D3DFMT_DXN:                  return 0x00ffff00;
	case D3DFMT_CTX1:                 return 0x00ffff00;

	case D3DFMT_D24S8:                return 0xffffffff;
	case D3DFMT_D24X8:                return 0x00ffffff;
	case D3DFMT_D24FS8:               return 0xffffffff;
	case D3DFMT_D32:                  return 0x00ffffff;
	}

	return 0xffffffff;
}

//-----------------------------------------------------------------------------
// Name: WriteTGAFile()
// Desc: Writes the contents of a 32-bit texture to a .tga file.
//-----------------------------------------------------------------------------
HRESULT WriteTGAFile(const char* strFileName, VOID* pBits, DWORD dwWidth, DWORD dwHeight)
{
	// Setup the TGA file header
	struct TargaHeader
	{
		BYTE IDLength;
		BYTE ColormapType;
		BYTE ImageType;
		BYTE ColormapSpecification[5];
		WORD XOrigin;
		WORD YOrigin;
		WORD ImageWidth;
		WORD ImageHeight;
		BYTE PixelDepth;
		BYTE ImageDescriptor;
	} tgaHeader;

	ZeroMemory(&tgaHeader, sizeof(tgaHeader));
	tgaHeader.IDLength = 0;
	tgaHeader.ImageType = 2;
	tgaHeader.ImageWidth = (WORD)dwWidth;
	tgaHeader.ImageHeight = (WORD)dwHeight;
	tgaHeader.PixelDepth = 32;
	tgaHeader.ImageDescriptor = 0x28;

	// Create a new file
	FILE* file;
	if (fopen_s(&file, strFileName, "wb") != 0)
		return E_FAIL;

	// Write the Targa header and the surface pixels to the file
	fwrite(&tgaHeader, sizeof(TargaHeader), 1, file);
	fwrite(pBits, sizeof(DWORD), dwWidth * dwHeight, file);
	fclose(file);

	return S_OK;
}

HRESULT WriteTGABuffer(VOID* pBits, DWORD dwWidth, DWORD dwHeight, BYTE** oData, int* oSize)
{
	return E_NOTIMPL;
}


//--------------------------------------------------------------------------------------
// Name tag for resources. An app may initialize this structure, and pass
// it to the resource's Create() function. From then on, the app may call
// GetResource() to retrieve a resource using an ascii name.
//--------------------------------------------------------------------------------------

struct XDS_RESOURCE
{
	int32_t dwNumResourceTags = 0x01000000;
	int32_t dwType = 0x44325854;
	int32_t dwOffset = 0x30000000;
	int32_t dwSize = 0x34000000;
	int32_t dwDword = 0x14000000;
	int32_t strName[7] = { 0, 0, 0, 0, 0, 0, 0 };
};

//--------------------------------------------------------------------------------------
// Name: Create
// Desc: Loads first texture resource from the given XDS file data.
//--------------------------------------------------------------------------------------
HRESULT Convert(VOID* inputData, int inputSize, const char* outputData)
{
	if (D3DInitializeHeap())
	{
		printf("DirectX Platform: Xbox 360 \n");
		printf("Direct3D: D3DInitializeHeap was Initialized. \n");
	}

	// Compute memory requirements
	BYTE* pVidMemData = ((BYTE*)inputData + 0x64);
	//BYTE* pVidMemData = (BYTE*)(inputData + 0x1000);

	// Fixup the texture memory
	BYTE* pInputData = ((BYTE*)inputData);
	D3DTexture* pTexture = (D3DTexture*)&pInputData[48];
	XGEndianSwapMemory(pTexture, pTexture, XGENDIAN_8IN32, sizeof(DWORD), sizeof(D3DTexture) / sizeof(DWORD));

	// Adjust Base address according to where memory was allocated
	XGOffsetBaseTextureAddress(pTexture, pVidMemData, pVidMemData);

	// Get information about the texture
	XGTEXTURE_DESC desc;
	XGGetTextureDesc(pTexture, 0, &desc);

	//printf("Format %s \n", StringFromD3DFORMAT(desc.Format));
	printf("Format 0x%X \n", desc.Format);
	printf("Width %ld \n", desc.Width);
	printf("Height %ld \n", desc.Height);
	printf("Levels %ld \n", pTexture->Format.MaxMipLevel + 1);
	printf("XGIsTiledFormat: %s \n", XGIsTiledFormat(desc.Format) ? "True" : "False");

	// Get the base size and mip size
	UINT dwBaseSize;
	UINT dwMipSize;
	DWORD Usage = 0;
	DWORD Flags = 0;
	UINT Pitch = pTexture->Format.Pitch; //GPU_TEXTURE_TILE_DIMENSION; 
	if (!pTexture->Format.PackedMips) Flags |= XGHEADEREX_NONPACKED;
	if (pTexture->Format.BorderSize) Flags |= XGHEADEREX_BORDER;
	DWORD dwBaseOffset = pTexture->Format.BaseAddress << GPU_TEXTURE_ADDRESS_SHIFT;
	DWORD dwMipOffset = pTexture->Format.MipAddress << GPU_TEXTURE_ADDRESS_SHIFT;

	D3DTexture texHeader;
	XGSetTextureHeaderEx(desc.Width, desc.Height, 1, Usage,
		desc.Format, desc.ExpBias, Flags,
		dwBaseOffset, dwMipOffset, Pitch,
		&texHeader, &dwBaseSize, &dwMipSize);

	// grab the first level (full quality) texture
	BYTE* pSrcBits = reinterpret_cast<BYTE*>(pTexture->Format.BaseAddress); // Calculate the mip level offset
	DWORD dwSlicePitch = desc.SlicePitch;	// texture size
	DWORD dwRowPitch = desc.RowPitch;
	DWORD dwWidth = desc.Width;
	DWORD dwHeight = desc.Height;
	DWORD dwWidthInBlocks = desc.WidthInBlocks;
	DWORD dwHeightInBlocks = desc.HeightInBlocks;
	DWORD dwBytesPerBlock = desc.BytesPerBlock;

	// Untile the source texels, if necessary
	std::unique_ptr<BYTE[]> pUntiledBits = std::make_unique<BYTE[]>(dwSlicePitch);
	if (desc.Format & D3DFORMAT_TILED_MASK)
	{
		POINT point = { 0 };
		RECT rect = { 0, 0, dwWidthInBlocks, dwHeightInBlocks };
		XGUntileSurface(pUntiledBits.get(), dwRowPitch, &point, pVidMemData, dwWidthInBlocks, dwHeightInBlocks, &rect, dwBytesPerBlock);
	}
	else
	{
		std::memcpy(pUntiledBits.get(), pVidMemData, dwSlicePitch);
	}

	// Do the format conversion
	std::unique_ptr<DWORD[]> pConvertedBits = std::make_unique<DWORD[]>(dwWidth * dwHeight);
	{
		D3DFORMAT SrcFormat = (D3DFORMAT)(desc.Format & ~D3DFORMAT_TILED_MASK);
		D3DFORMAT DstFormat = D3DFMT_LIN_A8R8G8B8;
		DstFormat = (D3DFORMAT)(((DWORD)DstFormat & ~D3DFORMAT_ENDIAN_MASK) | (GPUENDIAN_NONE << D3DFORMAT_ENDIAN_SHIFT));

		XGCopySurface(pConvertedBits.get(), sizeof(DWORD) * dwWidth, dwWidth, dwHeight,
			DstFormat, NULL, pUntiledBits.get(), dwRowPitch, SrcFormat, NULL, 0, 0.0f);
	}

	// For convenience when viewing the resulting unbundled textures, let's
	// clear out any unused channels
	DWORD dwMask = GetMaskFromFormat(desc.Format);
	if (dwMask != 0xffffffff)
	{
		DWORD* pData = pConvertedBits.get();

		DWORD dwAlphaSet = 0xff000000;
		if (dwMask & 0xff000000)
			dwAlphaSet = 0x00000000;

		for (DWORD y = 0; y < dwHeight; ++y)
		{
			for (DWORD x = 0; x < dwWidth; ++x)
			{
				*pData++ = ((*pData) & dwMask) | dwAlphaSet;
			}
		}
	}

	if (WriteTGAFile(outputData, pConvertedBits.get(), dwWidth, dwHeight) == S_OK)
	{
		printf("File saved to %s \n", outputData);

		return S_OK;
	}

	return E_FAIL;
}

void GetTextureSize(BYTE* inputData, int inputSize, int* outputWidth, int* outputHeight)
{
	// Fixup the texture memory
	D3DTexture* pTexture = (D3DTexture*)&inputData[32];
	XGEndianSwapMemory(pTexture, pTexture, XGENDIAN_8IN32, sizeof(DWORD), sizeof(D3DTexture) / sizeof(DWORD));

	// Get information about the first texture
	XGTEXTURE_DESC desc;
	XGGetTextureDesc(pTexture, 0, &desc);

	XGEndianSwapMemory(pTexture, pTexture, XGENDIAN_8IN32, sizeof(DWORD), sizeof(D3DTexture) / sizeof(DWORD));

	// save buffer size
	*outputWidth = desc.Width;
	*outputHeight = desc.Height;
}

HRESULT CreateXDSBuffer(VOID* data, int* size)
{
	if (data == nullptr || sizeof(XDS_RESOURCE) > *size)
	{
		printf("ERROR: Failed to process data and size \n");

		return E_FAIL;
	}

	uint8_t sample[0x30] = { 0x0 };
	if (std::memcmp(data, &sample, 0x30) != 0) // check if memory block is filled with zeros, if not, return
	{
		printf("ERROR: Failed to process header block \n");

		return E_FAIL;
	};

	XDS_RESOURCE header;
	std::memcpy(data, &header, sizeof(XDS_RESOURCE));

	*size += 0x30; // header in position, not needed but update size

	uint32_t* first_offset = reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(data) + sizeof(XDS_RESOURCE));
	uint32_t* second_offset = reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(data) + 0x34);

	// check if xds is valid
	if (*first_offset != 0x03000000 || *second_offset != 0x01000000)
	{
		printf("ERROR: Not a valid XDS file \n");

		return E_INVALIDARG;
	}

	return S_OK;
}

HRESULT CreateXDSFile(const char* strFileName, BYTE** oData, int* oSize)
{
	FILE* stream = nullptr;
	if (fopen_s(&stream, strFileName, "rb") == 0)
	{
		fseek(stream, SEEK_SET, SEEK_END);
		size_t iSize = static_cast<size_t>(_ftelli64(stream));
		*oSize = static_cast<int>(sizeof(XDS_RESOURCE) + iSize);
		*oData = new BYTE[*oSize];
		rewind(stream);

		XDS_RESOURCE header;
		std::memcpy(*oData, &header, sizeof(XDS_RESOURCE));

		fread_s(*oData + sizeof(XDS_RESOURCE), static_cast<size_t>(*oSize), static_cast<size_t>(*oSize), 1, stream);

		uint32_t* first_offset = reinterpret_cast<uint32_t*>(*oData + sizeof(XDS_RESOURCE));
		uint32_t* second_offset = reinterpret_cast<uint32_t*>(*oData + 0x34);

		// check if xds is valid
		if (*first_offset != 0x03000000 || *second_offset != 0x01000000)
		{
			printf("ERROR: Not a valid XDS file \n");

			return E_INVALIDARG;
		}

		return S_OK;
	}

	return E_FAIL;
}

VOID ReleaseXDS(VOID* data)
{
	delete[] data;
	data = nullptr;
}