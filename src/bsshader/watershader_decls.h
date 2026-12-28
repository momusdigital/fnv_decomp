// MSVC9 SP1 layout check: PASS
// CodeView tag codeview-tag-layout:sha256:36e0a9263f6adaa82628844d2452e2877a9895682d5dc437b88709308025b9f0; PC corrections inherited from generate_headers.py.
// Names of nested/template specializations use the canonical generator identifier mapping.
#ifndef WATERSHADER_DECLS_H
#define WATERSHADER_DECLS_H

#include "../../include/NiTexture.h"
#include "../../include/NiPointer.h"
#include "../../include/BSShader.h"
#include "../../include/NiD3DDefaultShader.h"
#include "../../include/NiD3DPass.h"
#include "../../include/NiD3DPixelShader.h"
#include "../../include/NiD3DShader.h"
#include "../../include/NiD3DShaderConstantMap.h"
#include "../../include/NiD3DShaderDeclaration.h"
#include "../../include/NiD3DShaderInterface.h"
#include "../../include/NiD3DShaderProgram.h"
#include "../../include/NiD3DVertexShader.h"
#include "../../include/NiGPUProgram.h"
#include "../../include/NiShader.h"
#include "../../include/NiShaderConstantMapEntry.h"
#include "../../include/NiColorA.h"
#include <stddef.h>
#define WATER_JOIN_IMPL(a, b) a##b
#define WATER_JOIN(a, b) WATER_JOIN_IMPL(a, b)
#define FNV_STATIC_ASSERT(condition) typedef char WATER_JOIN(water_layout_check_, __LINE__)[(condition) ? 1 : -1]

template <class T> inline NiPointer<T>::NiPointer() : m_pObject(0) {}
template <class T> inline NiPointer<T>::~NiPointer()
{
    if (m_pObject != 0)
        m_pObject->DecRefCount();
}
template <class T> inline NiPointer<T>& NiPointer<T>::operator=(T* pkNew)
{
    if (m_pObject != pkNew)
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
        m_pObject = pkNew;
        if (pkNew != 0)
            pkNew->IncRefCount();
    }
    return *this;
}

class BeamStage;
class Direct3DDeviceInterface;
class WaterShader;
#include "../../include/_D3DXMACRO.h"
class D3DRenderStateGroup;
class NiDynamicEffectState;
class NiScreenElements;
class ShaderPassRenderer;
class GraphicsRenderer;

#pragma pack(push, 4)
// pdb: class WaterShader, size 0x250, bases: BSShader, 11 members
class WaterShader : public BSShader
{
  public:
    NiPointer<NiD3DPass> spRenderPass[74];              // +0x6C, 296 bytes
    NiPointer<NiD3DVertexShader> m_spVertexShader1;     // +0x194, 4 bytes
    NiPointer<NiD3DVertexShader> m_spVertexShader2;     // +0x198, 4 bytes
    NiPointer<NiD3DVertexShader> m_spVertexShader3;     // +0x19C, 4 bytes
    NiPointer<NiD3DPixelShader> m_aspPixelShaders[38];  // +0x1A0, 152 bytes
    NiPointer<NiTexture> m_spFirstTexture;              // +0x238, 4 bytes
    NiPointer<NiTexture> m_spSecondTexture;             // +0x23C, 4 bytes
    NiPointer<NiTexture> m_spThirdTexture;              // +0x240, 4 bytes
    NiPointer<NiTexture> m_spTexture4;                  // +0x244, 4 bytes
    NiPointer<NiTexture> WaterShaderTextures;           // +0x248, 4 bytes
    NiPointer<NiTexture> m_spFourthWaterTexture;        // +0x24C, 4 bytes
    WaterShader();
    static BSShader* CreateShader();
    void InitializeShaderData();
    void CreateConstantMaps();
    void LoadStagesAndPasses();
    virtual ~WaterShader();
    // const NiRTTI* __cdecl WaterShader::*()
    // WaterShader
    // void __cdecl WaterShader::*()
    // WaterShader* __cdecl WaterShader::*()
    // void __cdecl WaterShader::*(unsigned int)
    // void __cdecl WaterShader::*(unsigned int)
    // void __cdecl WaterShader::*(unsigned int)
    // void __cdecl WaterShader::*(const NiPropertyState*)
    // void __cdecl WaterShader::*(const NiPropertyState*)
    // void __cdecl WaterShader::*(const NiPropertyState*)
    // void __cdecl WaterShader::*()
    // bool __cdecl WaterShader::*()
    // void __cdecl WaterShader::*()
    // void __cdecl WaterShader::*(unsigned int, bool)
    // void __cdecl WaterShader::*(NiTexture*)
    // void __cdecl WaterShader::*(NiTexture*)
    // void __cdecl WaterShader::*(NiTexture*)
    // void __cdecl WaterShader::*(NiTexture*)
    // void __cdecl WaterShader::*(NiTexture*)
    // NiTexture* __cdecl WaterShader::*()
    // void __cdecl WaterShader::*(NiTexture*)
    // void __cdecl WaterShader::*()
    // void __cdecl WaterShader::*()
    // bool __cdecl WaterShader::*()
    // WaterShader& __cdecl WaterShader::*(const WaterShader&)
    // void __cdecl WaterShader::*()
};
#pragma pack(pop)
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 107
FNV_STATIC_ASSERT(sizeof(WaterShader) == 592);
#endif
#line 108
FNV_STATIC_ASSERT(offsetof(WaterShader, spRenderPass) == 108);
FNV_STATIC_ASSERT(offsetof(WaterShader, m_spVertexShader1) == 404);
FNV_STATIC_ASSERT(offsetof(WaterShader, m_spVertexShader2) == 408);
FNV_STATIC_ASSERT(offsetof(WaterShader, m_spVertexShader3) == 412);
FNV_STATIC_ASSERT(offsetof(WaterShader, m_aspPixelShaders) == 416);
FNV_STATIC_ASSERT(offsetof(WaterShader, m_spFirstTexture) == 568);
FNV_STATIC_ASSERT(offsetof(WaterShader, m_spSecondTexture) == 572);
FNV_STATIC_ASSERT(offsetof(WaterShader, m_spThirdTexture) == 576);
FNV_STATIC_ASSERT(offsetof(WaterShader, m_spTexture4) == 580);
FNV_STATIC_ASSERT(offsetof(WaterShader, WaterShaderTextures) == 584);
FNV_STATIC_ASSERT(offsetof(WaterShader, m_spFourthWaterTexture) == 588);

class NiRenderer;

class NiD3DVertexDeclaration : public NiD3DShaderDeclaration
{
  public:
    static NiD3DVertexDeclaration* Create(NiRenderer*, unsigned int, unsigned int);
};
extern NiRenderer* g_pkRenderer_011f9508;

struct WaterShaderThreadState
{
    unsigned char precedingThreadState[0x2b4];
    int m_uiMemoryContext;
};
extern "C" volatile unsigned int _tls_index;
extern "C" unsigned long __readfsdword(unsigned long);
#pragma intrinsic(__readfsdword)
inline WaterShaderThreadState* WaterShaderGetThreadState()
{
    unsigned int index = _tls_index;
    return reinterpret_cast<WaterShaderThreadState**>(__readfsdword(0x2c))[index];
}
class WaterShaderMemContext
{
    // Valid MEM_CONTEXT values are nonnegative; -1 marks an already-restored guard.
    int previous;

  public:
    WaterShaderMemContext(WaterShaderThreadState* state, int m_uiMemoryContext) : previous(state->m_uiMemoryContext)
    {
        state->m_uiMemoryContext = m_uiMemoryContext;
    }
    void Restore(WaterShaderThreadState* state)
    {
        state->m_uiMemoryContext = previous;
        previous = -1;
    }
    ~WaterShaderMemContext()
    {
        if (previous != -1)
            WaterShaderGetThreadState()->m_uiMemoryContext = previous;
    }
};
extern "C" int __cdecl sprintf_s(char*, unsigned int, const char*, ...);
extern "C" void* __cdecl fnv_zlib_memset(void*, int, unsigned int);
extern "C" int fnv_particle_shader_renderer_level;
extern NiPointer<NiShaderConstantMapEntry> g_aPtrA_011ff4a0;
extern NiPointer<NiShaderConstantMapEntry> g_spWaterWorldTransposeConstant;
extern NiPointer<NiShaderConstantMapEntry> g_spWaterCommonDataConstant;
extern NiPointer<NiShaderConstantMapEntry> g_aPtrB_011ff4ac;
extern NiPointer<NiShaderConstantMapEntry> g_spWaterVarAmountsConstant;
extern NiPointer<NiShaderConstantMapEntry> g_spWaterFogDataConstant;
extern NiPointer<NiShaderConstantMapEntry> g_spWaterDepthDataConstant;
extern NiPointer<NiShaderConstantMapEntry> g_spWaterSunLightDataConstant;
extern NiPointer<NiShaderConstantMapEntry> g_spWaterLightDataConstant;
extern float g_afWaterVertexCommonData[12];
extern float g_afWaterPixelCommonData[28];
extern float g_afWaterVarAmounts[4];
extern float g_afWaterFogData[8];
extern float g_afWaterDepthData[4];
extern float g_afWaterSunLightData[8];
extern float g_afWaterLightData[68];

extern WaterShader* g_pWaterShader;
extern NiColorA g_kWaterZeroColor;
extern bool g_bUseWaterDepth;
extern bool g_bWaterShaderStartFlag;
extern bool g_bWaterShaderOverride;
extern bool waterShaderUnder;
struct WaterShaderFrameState
{
    unsigned int frame;
    short flags;
};
extern WaterShaderFrameState g_bWaterFrameFlag_0;
struct WaterShaderUpdateState
{
    unsigned short count;
    unsigned char active;
};
extern WaterShaderUpdateState g_bWaterUpdateFlag_0;
#endif
