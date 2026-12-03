#if !defined(FNV_LAYOUT_FAIL) && defined(_WIN64)
#define FNV_LAYOUT_FAIL 1
#elif !defined(FNV_LAYOUT_FAIL)
#define FNV_LAYOUT_FAIL -1
#endif
// Renderer interface used by NiRenderedTexture.cpp.
#ifndef FNV_RENDEREDTEXTURE_DECLARATIONS_H
#define FNV_RENDEREDTEXTURE_DECLARATIONS_H

#include "../include/NiRenderedTexture.h"

#include "../include/NiRenderer.h"
#include "../include/NiDX9Renderer.h"

class NiSourceTexture;

typedef char NiRenderedTexture_size_check[(sizeof(NiRenderedTexture) == 0x48) ? 1 : FNV_LAYOUT_FAIL];
typedef char NiRenderedTexture_buffer_check[(offsetof(NiRenderedTexture, m_spRenderTargetBuffer) == 0x30) ? 1 : FNV_LAYOUT_FAIL];
typedef char NiRenderedTexture_format_check[(offsetof(NiRenderedTexture, m_ePixelFormat) == 0x44) ? 1 : FNV_LAYOUT_FAIL];
#endif
