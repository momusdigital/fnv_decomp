
// src/bsshader/bsshaderbloodsplatter_od_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include <stddef.h>
#ifndef FNV_STATIC_ASSERT
#define FNV_JOIN_IMPL(a, b) a##b
#define FNV_JOIN(a, b) FNV_JOIN_IMPL(a, b)
#define FNV_STATIC_ASSERT(condition) typedef char FNV_JOIN(fnv_static_assert_, __LINE__)[(condition) ? 1 : -1]
#endif

#include "../../include/BSShaderBloodSplatter.h"
#include "../../include/NiPointer.h"
#include "../../include/BSShader.h"
#include "../../include/BSShaderManager.h"
#include "../../include/NiD3DDefaultShader.h"
#include "../../include/NiD3DPass.h"
#include "../../include/NiD3DPixelShader.h"
#include "../../include/NiD3DShader.h"
#include "../../include/NiD3DShaderDeclaration.h"
#include "../../include/NiD3DShaderInterface.h"
#include "../../include/NiD3DVertexShader.h"
#include "../../include/NiShader.h"
#include "../../include/NiShaderDeclaration.h"

#include "bsshaderbloodsplatter_types_NiConsoleShaderDeclaration.h"
extern GraphicsRenderer* g_pkRenderer;
extern float g_splatterDefaultFirst;
extern float g_splatterDefaultSecond;
extern float g_splatterValueA;
extern char g_splatterWhiteFlashPath[];
extern char g_splatterWhiteFlashTexture;
struct SplatterFloat4
{
    float x;
    float y;
    float z;
    float w;
};
#include "bsshaderbloodsplatter_decls.h"
struct SplatterShaderInfo
{
    const char* file;
    _D3DXMACRO macros[9];
};
extern int BSShaderBloodSplatter_ms_RTTI; // src: XBOX_RETAIL_PDB 0x011fedc8 (old: g_011fedc8)
int* __cdecl BSShaderBloodSplatter_GetRTTI();

struct NiTPrimitiveArray_View3 // src: XBOX_DEBUG_PDB 0x828bc788 (old: FUN_0068ab60_shell)
{
    void __thiscall NiTArray_NiAVObject_NiTMallocInterface_NiAVObject_dtor();
    void __thiscall NiTPrimitiveArray_NiAVObject_dtor();
};
// @fnv 0x0068ab60
// src: XBOX_DEBUG_PDB 0x0068ab60
// pdb: NiTPrimitiveArray<NiAVObject *>::~NiTPrimitiveArray<NiAVObject *> | BSTempEffectParticle.obj | debug, call graph (shared callers), high
void __thiscall NiTPrimitiveArray_View3::NiTPrimitiveArray_NiAVObject_dtor()
{
    NiTArray_NiAVObject_NiTMallocInterface_NiAVObject_dtor();
}
