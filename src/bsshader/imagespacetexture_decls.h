// bsshader/imagespacetexture_decls.h: BSTextureManager comes from include/
#ifndef IMAGESPACETEXTURE_DECLS_H
#define IMAGESPACETEXTURE_DECLS_H

class MagicItem;
class NiTexture;
class BSRenderedTexture;
class ImageSpaceTexture;
#include "../../include/BSTextureManager.h"
extern BSTextureManager* BSShaderManager_pTextureManager; // src: XBOX_RETAIL_PDB 0x83091f68 (old: DAT_011f91a8)
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
#endif
