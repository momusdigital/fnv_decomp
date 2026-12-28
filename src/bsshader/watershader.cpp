// bsshader/watershader.cpp: WaterShader, MaterialShader, WaterShaderLoader, WaterShaderReleaser and more (12 functions)
#include "NiRefObject_inline.h"

#include "watershader_decls.h"
inline NiColorA::NiColorA(float red, float green, float blue, float alpha)
    : r(red), g(green), b(blue), a(alpha) {}


inline void NiTexture::IncRefCount() { NiRefObject::IncRefCount(); }
inline void NiTexture::DecRefCount() { NiRefObject::DecRefCount(); }
inline void NiD3DPass::IncRefCount() { ++m_uiRefCount; }
inline void NiD3DPass::DecRefCount() { if (--m_uiRefCount == 0) DeleteThis(); }
inline void NiD3DVertexShader::IncRefCount() { NiRefObject::IncRefCount(); }
inline void NiD3DVertexShader::DecRefCount() { NiRefObject::DecRefCount(); }
inline void NiD3DPixelShader::IncRefCount() { NiRefObject::IncRefCount(); }
inline void NiD3DPixelShader::DecRefCount() { NiRefObject::DecRefCount(); }
inline void NiD3DShaderConstantMap::IncRefCount() { NiRefObject::IncRefCount(); }
inline void NiD3DShaderConstantMap::DecRefCount() { NiRefObject::DecRefCount(); }
inline void NiShaderConstantMapEntry::IncRefCount() { NiRefObject::IncRefCount(); }
inline void NiShaderConstantMapEntry::DecRefCount() { NiRefObject::DecRefCount(); }

extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)

// VC9 reverses the shared GetEntry overloads within their vtable group. The
// game's name lookup is slot 0x70; preserve its pointer signature without a
// second class definition or narrowing the name to an unsigned integer.
static __forceinline NiShaderConstantMapEntry* LookupWaterConstant(
    NiD3DShaderConstantMap* map, const char* name)
{
    typedef NiShaderConstantMapEntry* (__thiscall* Lookup)(NiD3DShaderConstantMap*, const char*);
    return (*reinterpret_cast<Lookup**>(map))[28](map, name);
}

// Creates the vertex and pixel shader constant maps once, registers their constants and stores the resulting handles in globals.
// @fnv 0x00b86f20
// src: XBOX_RETAIL_PDB 0x00b86f20
// pdb: WaterShader::CreateConstantMaps | WaterShader.obj | retail, unique string literal, high
// pdb locals: uiDefinedMatrixFlags, uiConstantPoint4Flags, tempMemContext, uiConstantMatrixFlags, uiConstantPoint8Flags
void WaterShader::CreateConstantMaps()
{
    WaterShaderThreadState* threadState = WaterShaderGetThreadState();
    WaterShaderMemContext m_uiMemoryContext(threadState, 29);
    if (!m_spVertexConstantMap.m_pObject)
    {
        NiD3DShaderConstantMap* vertexMap = new NiD3DShaderConstantMap(m_pkD3DRenderer, 0u);
        m_spVertexConstantMap = vertexMap;
        m_spVertexConstantMap.m_pObject->AddConstant8("WorldViewProjTranspose", 0x20000009, 0, "", 0, 0, 0, false);
        g_aPtrA_011ff4a0 = LookupWaterConstant(m_spVertexConstantMap.m_pObject, "WorldViewProjTranspose");
        m_spVertexConstantMap.m_pObject->AddConstant8("WorldTranspose", 0x20000009, 4, "", 0, 0, 0, false);
        g_spWaterWorldTransposeConstant = LookupWaterConstant(m_spVertexConstantMap.m_pObject, "WorldTranspose");
        m_spVertexConstantMap.m_pObject->SetConstant("CommonData", 0x10000009, 0, 8, 3, "", 0x30, 4, g_afWaterVertexCommonData,
                                                     false);
        g_spWaterCommonDataConstant = LookupWaterConstant(m_spVertexConstantMap.m_pObject, "CommonData");
    }
    if (!m_spPixelConstantMap.m_pObject)
    {
        NiD3DShaderConstantMap* pixelMap = new NiD3DShaderConstantMap(m_pkD3DRenderer, 2u);
        m_spPixelConstantMap = pixelMap;
        m_spPixelConstantMap.m_pObject->SetConstant("CommonData", 0x10000009, 0, 1, 7, "", 0x70, 4, g_afWaterPixelCommonData,
                                                    false);
        g_aPtrB_011ff4ac = LookupWaterConstant(m_spPixelConstantMap.m_pObject, "CommonData");
        m_spPixelConstantMap.m_pObject->SetConstant("VarAmounts", 0x10000007, 0, 8, 1, "", 0x10, 4, g_afWaterVarAmounts,
                                                    false);
        g_spWaterVarAmountsConstant = LookupWaterConstant(m_spPixelConstantMap.m_pObject, "VarAmounts");
        m_spPixelConstantMap.m_pObject->SetConstant("FogData", 0x1000000c, 0, 9, 2, "", 0x20, 4, g_afWaterFogData, false);
        g_spWaterFogDataConstant = LookupWaterConstant(m_spPixelConstantMap.m_pObject, "FogData");
        m_spPixelConstantMap.m_pObject->SetConstant("DepthData", 0x10000007, 0, 11, 1, "", 0x10, 4, g_afWaterDepthData,
                                                    false);
        g_spWaterDepthDataConstant = LookupWaterConstant(m_spPixelConstantMap.m_pObject, "DepthData");
        m_spPixelConstantMap.m_pObject->SetConstant("SunLightData", 0x1000000c, 0, 12, 2, "", 0x20, 4, g_afWaterSunLightData,
                                                    false);
        g_spWaterSunLightDataConstant = LookupWaterConstant(m_spPixelConstantMap.m_pObject, "SunLightData");
        m_spPixelConstantMap.m_pObject->SetConstant("LightData", 0x10000009, 0, 14, 17, "", 0x110, 4, g_afWaterLightData,
                                                    false);
        g_spWaterLightDataConstant = LookupWaterConstant(m_spPixelConstantMap.m_pObject, "LightData");
    }
    m_uiMemoryContext.Restore(threadState);
}

// @fnv 0x00b86bd0
// src: XBOX_RETAIL_PDB 0x00b86bd0
// pdb: WaterShader::WaterShader | WaterShader.obj | retail, upstream name already matches, high
WaterShader::WaterShader()
{
    iShaderType = 13;
    m_bUsesNiRenderState = true;
    m_spSecondTexture = 0;
    m_spTexture4 = 0;
    m_spFirstTexture = 0;
    WaterShaderTextures = 0;
    g_pWaterShader = this;
    waterShaderUnder = false;
    g_bWaterShaderOverride = false;
    g_bWaterShaderStartFlag = false;
    g_kWaterZeroColor = NiColorA(0.0f, 0.0f, 0.0f, 0.0f);
    if (fnv_particle_shader_renderer_level <= 2)
        g_bUseWaterDepth = false;
    memset(&g_bWaterUpdateFlag_0, 0, sizeof(g_bWaterUpdateFlag_0.count) + sizeof(g_bWaterUpdateFlag_0.active));
    memset(&g_bWaterFrameFlag_0, 0, sizeof(g_bWaterFrameFlag_0.frame) + sizeof(g_bWaterFrameFlag_0.flags));
}

// Builds a vertex declaration with four entries, creates and initializes a WaterShader, assigns the declaration, and returns the shader.
// @fnv 0x00b86de0
// src: XBOX_RETAIL_PDB 0x00b86de0
// pdb: WaterShader::CreateShader | WaterShader.obj | retail, upstream name already matches, high
// pdb locals: tempMemContext, spShaderDecl, pshader
BSShader* WaterShader::CreateShader()
{
    WaterShaderThreadState* threadState = WaterShaderGetThreadState();
    WaterShaderMemContext m_uiMemoryContext(threadState, 29);
    NiD3DVertexDeclaration* declaration = NiD3DVertexDeclaration::Create(g_pkRenderer_011f9508, 4, 1);
    declaration->SetEntry(0, 0, (NiShaderDeclaration::ShaderParameter)0, (NiShaderDeclaration::ShaderParameterType)2, 0);
    declaration->SetEntry(1, 3, (NiShaderDeclaration::ShaderParameter)3, (NiShaderDeclaration::ShaderParameterType)2, 0);
    declaration->SetEntry(2, 5, (NiShaderDeclaration::ShaderParameter)4, (NiShaderDeclaration::ShaderParameterType)4, 0);
    declaration->SetEntry(3, 7, (NiShaderDeclaration::ShaderParameter)5, (NiShaderDeclaration::ShaderParameterType)1, 0);
    declaration->GetD3DDeclaration();
    WaterShader* shader = new WaterShader;
    shader->Initialize();
    shader->InitializeShaderData();
    shader->LoadStagesAndPasses();
    shader->InitShaderConstants();
    shader->UseShaderDeclaration(declaration);
    m_uiMemoryContext.Restore(threadState);
    return shader;
}

struct ConstructRtti_GlobalObjectO2
{
};
extern ConstructRtti_GlobalObjectO2 WaterShader_ms_RTTI; // src: XBOX_RETAIL_PDB 0x011ff498 (old: g_011ff498)

// @fnv 0x00b827b0
// src: COMMUNITY 0x00b827b0
ConstructRtti_GlobalObjectO2* __cdecl WaterShader_GetRTTI()
{
    return &WaterShader_ms_RTTI;
}

extern "C" void __cdecl _delete(void*, int);

struct WaterShader_ScalarDtor_Class
{
    void* WaterShader_ScalarDtor(int);
};

// Calls WaterShader_Destruct, then deletes this with size 0x250 when bit 0 of arg is set, and returns this.
// @fnv 0x00b86db0
// src: XBOX_RETAIL_PDB 0x00b86db0
// pdb: WaterShader::`scalar deleting destructor' | WaterShader.obj | retail, object-file gap fill, high
void* WaterShader_ScalarDtor_Class::WaterShader_ScalarDtor(int aiFlags)
{
    extern void __cdecl WaterShader_Destruct();
    WaterShader_Destruct();
    if (aiFlags & 1)
        _delete(this, 0x250);
    return this;
}

extern unsigned int g_iSh651Pass;
void __cdecl BSRenderState_SetWireframeEnable(int, int);
void __cdecl SetStencilEnable(int, int);
struct WaterShader_SetStencil_inner
{
    unsigned char _0[0x24];
    unsigned int m_flags;
    unsigned char _1[0x38];
    unsigned char m_b60;
};
struct WaterShader_SetStencil_arg
{
    unsigned char _0[0xc];
    WaterShader_SetStencil_inner* m_p;
};
// Reads the global mode and the inner object's flags and byte, calling SetWireframeEnable or SetStencilEnable depending on the mode and flag checks.
// @fnv 0x00b86b80
// src: COMMUNITY 0x00b86b80
// pdb: WaterShader::PostGeometry | WaterShader.obj | debug, object-file run extension, low
// pdb params: apState
// pdb locals: uiCurrentPass, pprop
void __stdcall WaterShader_SetStencil(WaterShader_SetStencil_arg* apArg)
{
    WaterShader_SetStencil_inner* pInner = apArg->m_p;
    unsigned int mode = g_iSh651Pass;
    if (pInner && (pInner->m_flags & 0x10000) > 0)
        BSRenderState_SetWireframeEnable(0, 0);
    if (mode != 0x288 && mode != 0x289 && pInner->m_b60 != 0)
        SetStencilEnable(0, 0);
}


extern unsigned int g_auiWaterPassFeatureFlags;
extern unsigned int g_auiWaterPassStageFlags_0;
extern unsigned int g_auiWaterPassStageFlags_1;
extern unsigned int g_auiWaterPassStageFlags_2;
extern unsigned int g_auiWaterPassStageFlags_3;
extern unsigned int g_auiWaterPassStageFlags_4;
extern unsigned int g_auiWaterPassStageFlags_5;
extern unsigned int g_auiWaterPassStageFlags_6;
extern unsigned int g_auiWaterPassStageFlags_7;
extern unsigned int g_auiWaterPassStageFlags_8;
extern unsigned int g_auiWaterPassStageFlags_9;
extern unsigned int g_auiWaterPassStageFlags_10;
extern unsigned int g_auiWaterPassStageFlags_11;
extern unsigned int g_auiWaterPassStageFlags_12;
extern unsigned int g_auiWaterPassStageFlags_13;
extern unsigned int g_auiWaterPassStageFlags_14;
extern unsigned int g_auiWaterPassStageFlags_15;
extern unsigned int g_auiWaterPassStageFlags_16;
extern unsigned int g_auiWaterPassStageFlags_17;
extern unsigned int g_auiWaterPassStageFlags_18;
extern unsigned int g_auiWaterPassStageFlags_19;
extern unsigned int g_auiWaterPassStageFlags_20;
extern unsigned int g_auiWaterPassStageFlags_21;
extern unsigned int g_auiWaterPassStageFlags_22;
extern unsigned int g_auiWaterPassStageFlags_23;
extern unsigned int g_auiWaterPassStageFlags_24;
extern unsigned int g_auiWaterPassStageFlags_25;
extern unsigned int g_auiWaterPassStageFlags_26;
extern unsigned int g_auiWaterPassStageFlags_27;
extern unsigned int g_auiWaterPassStageFlags_29;
extern unsigned int g_auiWaterPassStageFlags_30;
extern unsigned int g_auiWaterPassStageFlags_31;
extern unsigned int g_auiWaterPassStageFlags_32;
extern unsigned int g_auiWaterPassStageFlags_33;
extern unsigned int g_auiWaterPassStageFlags_34;
extern unsigned int g_auiWaterPassStageFlags_35;
extern unsigned int g_auiWaterPassStageFlags_36;
extern unsigned int g_auiWaterPassStageFlags_37;
extern unsigned int g_auiWaterPassStageFlags_38;
extern unsigned int g_auiWaterPassStageFlags_39;
extern unsigned int g_auiWaterPassStageFlags_40;
extern unsigned int g_auiWaterPassStageFlags_41;
extern unsigned int g_auiWaterPassStageFlags_42;
extern unsigned int g_auiWaterPassStageFlags_43;
extern unsigned int g_auiWaterPassStageFlags_44;
extern unsigned int g_auiWaterPassStageFlags_45;
extern unsigned int g_auiWaterPassStageFlags_46;
extern unsigned int g_auiWaterPassStageFlags_47;
extern unsigned int g_auiWaterPassStageFlags_48;
extern unsigned int g_auiWaterPassStageFlags_49;
extern unsigned int g_auiWaterPassStageFlags_50;
extern unsigned int g_auiWaterPassStageFlags_51;
extern unsigned int g_auiWaterPassStageFlags_52;
extern unsigned int g_auiWaterPassStageFlags_53;
extern unsigned int g_auiWaterPassStageFlags_54;
extern unsigned int g_auiWaterPassStageFlags_55;
extern unsigned int g_auiWaterPassStageFlags_56;
extern unsigned int g_auiWaterPassStageFlags_57;
extern unsigned int g_auiWaterPassStageFlags_58;
extern unsigned int g_auiWaterPassStageFlags_59;
extern unsigned int g_auiWaterPassStageFlags_60;
extern unsigned int g_auiWaterPassStageFlags_61;
extern unsigned int g_auiWaterPassStageFlags_62;
extern unsigned int g_auiWaterPassStageFlags_63;
extern unsigned int g_auiWaterPassStageFlags_64;
extern unsigned int g_auiWaterPassStageFlags_65;
extern unsigned int g_auiWaterPassStageFlags_67;
extern unsigned int g_auiWaterPassStageFlags_68;
extern unsigned int g_auiWaterPassStageFlags_69;
extern unsigned int g_auiWaterPassStageFlags_70;
extern unsigned int g_auiWaterPassStageFlags_71;
extern unsigned int g_auiWaterPassStageFlags_72;
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
struct Stage112
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    int count;
    void NiD3DTextureStage_SetFilterMode(unsigned int);
    void NiD3DTextureStage_ReturnStageToPool();
    void Release()
    {
        --count;
        if (!count)
            NiD3DTextureStage_ReturnStageToPool();
    }
};
struct StagePtr112
{
    Stage112* p;
    StagePtr112() : p(0)
    {}
    ~StagePtr112()
    {
        if (p)
            p->Release();
    }
};
struct WaterConstantState
{
    void SetNodeValue(unsigned int, unsigned int, unsigned int);
};
extern WaterConstantState* __cdecl GetFreeRenderStateGroup();
extern void __cdecl CreateNewPass(NiD3DPass**);
extern void __cdecl AssignStageFromPool(Stage112**);
extern void __cdecl ConfigureBeamStage(Stage112*, unsigned int, unsigned int, unsigned int, unsigned int);
static __forceinline void AssignPassConstant(NiD3DPass* pass, unsigned int index, unsigned int kind, unsigned int stages)
{
    if (!reinterpret_cast<WaterConstantState*&>(pass->m_pkRenderStateGroup))
        reinterpret_cast<WaterConstantState*&>(pass->m_pkRenderStateGroup) = GetFreeRenderStateGroup();
    reinterpret_cast<WaterConstantState*&>(pass->m_pkRenderStateGroup)->SetNodeValue(index, kind, stages);
}
template <class T> static __forceinline void AssignWaterShader(NiPointer<T>& dst, T* src)
{
    T* old = dst.m_pObject;
    if (old != src)
    {
        if (old)
        {
            if (InterlockedDecrement(reinterpret_cast<volatile long*>(&old->m_uiRefCount)) == 0)
                old->DeleteThis();
        }
        dst.m_pObject = src;
        if (src)
            InterlockedIncrement(reinterpret_cast<volatile long*>(&src->m_uiRefCount));
    }
}
static __forceinline void SetSpecial112(NiD3DPass* pass)
{
    AssignPassConstant(pass, 0x13, 5, 1);
    AssignPassConstant(pass, 0x14, 2, 1);
}
struct Water112 : WaterShader
{
    bool WaterShader_LoadStagesAndPasses();
};
// @fnv 0x00b83dd0
// src: XBOX_RETAIL_PDB 0x00b83dd0
// pdb: WaterShader::LoadStagesAndPasses | WaterShader.obj | retail, call graph, high
// pdb locals: i, spStage
bool Water112::WaterShader_LoadStagesAndPasses()
{
    for (int iPass = 0; iPass < 74; ++iPass)
    {
        NiD3DPass** slot = (NiD3DPass**)&spRenderPass[iPass];
        if ((*slot) == 0)
        {
            CreateNewPass(slot);
            StagePtr112 declaration;
            AssignStageFromPool(&declaration.p);
            ConfigureBeamStage(declaration.p, 0, 3, 2, 1);
            declaration.p->NiD3DTextureStage_SetFilterMode(1);
            (*slot)->NiD3DPass_SetStage((*slot)->m_uiCurrentStage, reinterpret_cast<BeamStage*>(declaration.p));
            AssignStageFromPool(&declaration.p);
            ConfigureBeamStage(declaration.p, 1, 3, 2, 1);
            declaration.p->NiD3DTextureStage_SetFilterMode(1);
            (*slot)->NiD3DPass_SetStage((*slot)->m_uiCurrentStage, reinterpret_cast<BeamStage*>(declaration.p));
            AssignStageFromPool(&declaration.p);
            ConfigureBeamStage(declaration.p, 2, 1, 2, 1);
            declaration.p->NiD3DTextureStage_SetFilterMode(1);
            (*slot)->NiD3DPass_SetStage((*slot)->m_uiCurrentStage, reinterpret_cast<BeamStage*>(declaration.p));
            AssignStageFromPool(&declaration.p);
            ConfigureBeamStage(declaration.p, 3, 1, 2, 1);
            declaration.p->NiD3DTextureStage_SetFilterMode(1);
            (*slot)->NiD3DPass_SetStage((*slot)->m_uiCurrentStage, reinterpret_cast<BeamStage*>(declaration.p));
            AssignStageFromPool(&declaration.p);
            ConfigureBeamStage(declaration.p, 4, 3, 2, 1);
            declaration.p->NiD3DTextureStage_SetFilterMode(1);
            (*slot)->NiD3DPass_SetStage((*slot)->m_uiCurrentStage, reinterpret_cast<BeamStage*>(declaration.p));
            AssignPassConstant(*slot, 0x0f, 1, 1);
            AssignPassConstant(*slot, 0x18, 0, 1);
            AssignPassConstant(*slot, 0x19, 5, 1);
            if (iPass != 0x21)
            {
                if (iPass != 0x24 && iPass != 0x48 && iPass != 0x25 && iPass != 0x49)
                {
                    AssignPassConstant(*slot, 0x1b, 1, 1);
                    (*slot)->SetAlphaBlendMode(5, 6, false);
                }
                else
                {
                    AssignPassConstant(*slot, 0x1b, 1, 1);
                    SetSpecial112(*slot);
                }
            }
            if ((iPass >= 0x11 && iPass <= 0x1c) || (iPass >= 0x37 && iPass <= 0x42))
            {
                AssignPassConstant(*slot, 0x34, 1, 1);
            }
            else if ((iPass >= 0 && iPass <= 0x1c) || (iPass >= 0x26 && iPass <= 0x42) || iPass == 0x24 ||
                     iPass == 0x48)
            {
                AssignPassConstant(*slot, 0x34, 1, 1);
                AssignPassConstant(*slot, 0x38, 6, 1);
                AssignPassConstant(*slot, 0x39, 1, 1);
                AssignPassConstant(*slot, 0x3a, 1, 1);
                AssignPassConstant(*slot, 0x37, 1, 1);
            }
            if (iPass == 0x23 || iPass == 0x47)
            {
                AssignPassConstant(*slot, 0xa8, 0, 1);
                AssignPassConstant(*slot, 0x0e, 0, 1);
                AssignPassConstant(*slot, 0x34, 1, 1);
                AssignPassConstant(*slot, 0x38, 3, 1);
                AssignPassConstant(*slot, 0x39, 0xff, 1);
                AssignPassConstant(*slot, 0x37, 3, 1);
                AssignPassConstant(*slot, 0x3a, 0, 1);
            }
        }
    }
    AssignWaterShader(spRenderPass[0].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[0].m_pObject->m_spPixelShader, m_aspPixelShaders[0].m_pObject);
    g_auiWaterPassFeatureFlags = 0x3e;
    AssignWaterShader(spRenderPass[1].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[1].m_pObject->m_spPixelShader, m_aspPixelShaders[1].m_pObject);
    g_auiWaterPassStageFlags_0 = 0x3e;
    AssignWaterShader(spRenderPass[2].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[2].m_pObject->m_spPixelShader, m_aspPixelShaders[2].m_pObject);
    g_auiWaterPassStageFlags_1 = 0x3e;
    AssignWaterShader(spRenderPass[3].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[3].m_pObject->m_spPixelShader, m_aspPixelShaders[3].m_pObject);
    g_auiWaterPassStageFlags_2 = 0x3e;
    AssignWaterShader(spRenderPass[4].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[4].m_pObject->m_spPixelShader, m_aspPixelShaders[4].m_pObject);
    g_auiWaterPassStageFlags_3 = 0x2e;
    AssignWaterShader(spRenderPass[5].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[5].m_pObject->m_spPixelShader, m_aspPixelShaders[5].m_pObject);
    g_auiWaterPassStageFlags_4 = 0x2e;
    AssignWaterShader(spRenderPass[6].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[6].m_pObject->m_spPixelShader, m_aspPixelShaders[6].m_pObject);
    g_auiWaterPassStageFlags_5 = 0x2e;
    AssignWaterShader(spRenderPass[7].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[7].m_pObject->m_spPixelShader, m_aspPixelShaders[7].m_pObject);
    g_auiWaterPassStageFlags_6 = 0x2e;
    AssignWaterShader(spRenderPass[8].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[8].m_pObject->m_spPixelShader, m_aspPixelShaders[8].m_pObject);
    g_auiWaterPassStageFlags_7 = 0x1e;
    AssignWaterShader(spRenderPass[9].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[9].m_pObject->m_spPixelShader, m_aspPixelShaders[9].m_pObject);
    g_auiWaterPassStageFlags_8 = 0x1e;
    AssignWaterShader(spRenderPass[10].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[10].m_pObject->m_spPixelShader, m_aspPixelShaders[10].m_pObject);
    g_auiWaterPassStageFlags_9 = 0x1e;
    AssignWaterShader(spRenderPass[11].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[11].m_pObject->m_spPixelShader, m_aspPixelShaders[11].m_pObject);
    g_auiWaterPassStageFlags_10 = 0x1e;
    AssignWaterShader(spRenderPass[12].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[12].m_pObject->m_spPixelShader, m_aspPixelShaders[12].m_pObject);
    g_auiWaterPassStageFlags_11 = 0xe;
    AssignWaterShader(spRenderPass[13].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[13].m_pObject->m_spPixelShader, m_aspPixelShaders[13].m_pObject);
    g_auiWaterPassStageFlags_12 = 0xe;
    AssignWaterShader(spRenderPass[14].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[14].m_pObject->m_spPixelShader, m_aspPixelShaders[14].m_pObject);
    g_auiWaterPassStageFlags_13 = 0xe;
    AssignWaterShader(spRenderPass[15].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[15].m_pObject->m_spPixelShader, m_aspPixelShaders[15].m_pObject);
    g_auiWaterPassStageFlags_14 = 0xe;
    AssignWaterShader(spRenderPass[16].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[16].m_pObject->m_spPixelShader, m_aspPixelShaders[16].m_pObject);
    g_auiWaterPassStageFlags_15 = 0xe;
    AssignWaterShader(spRenderPass[17].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[17].m_pObject->m_spPixelShader, m_aspPixelShaders[17].m_pObject);
    g_auiWaterPassStageFlags_16 = 0x3e;
    AssignWaterShader(spRenderPass[18].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[18].m_pObject->m_spPixelShader, m_aspPixelShaders[18].m_pObject);
    g_auiWaterPassStageFlags_17 = 0x3e;
    AssignWaterShader(spRenderPass[19].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[19].m_pObject->m_spPixelShader, m_aspPixelShaders[19].m_pObject);
    g_auiWaterPassStageFlags_18 = 0x3e;
    AssignWaterShader(spRenderPass[20].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[20].m_pObject->m_spPixelShader, m_aspPixelShaders[20].m_pObject);
    g_auiWaterPassStageFlags_19 = 0x3e;
    AssignWaterShader(spRenderPass[21].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[21].m_pObject->m_spPixelShader, m_aspPixelShaders[21].m_pObject);
    g_auiWaterPassStageFlags_20 = 0x2e;
    AssignWaterShader(spRenderPass[22].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[22].m_pObject->m_spPixelShader, m_aspPixelShaders[22].m_pObject);
    g_auiWaterPassStageFlags_21 = 0x2e;
    AssignWaterShader(spRenderPass[23].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[23].m_pObject->m_spPixelShader, m_aspPixelShaders[23].m_pObject);
    g_auiWaterPassStageFlags_22 = 0x2e;
    AssignWaterShader(spRenderPass[24].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[24].m_pObject->m_spPixelShader, m_aspPixelShaders[24].m_pObject);
    g_auiWaterPassStageFlags_23 = 0x2e;
    AssignWaterShader(spRenderPass[25].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[25].m_pObject->m_spPixelShader, m_aspPixelShaders[25].m_pObject);
    g_auiWaterPassStageFlags_24 = 0x1e;
    AssignWaterShader(spRenderPass[26].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[26].m_pObject->m_spPixelShader, m_aspPixelShaders[26].m_pObject);
    g_auiWaterPassStageFlags_25 = 0x1e;
    AssignWaterShader(spRenderPass[27].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[27].m_pObject->m_spPixelShader, m_aspPixelShaders[27].m_pObject);
    g_auiWaterPassStageFlags_26 = 0x1e;
    AssignWaterShader(spRenderPass[28].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[28].m_pObject->m_spPixelShader, m_aspPixelShaders[28].m_pObject);
    g_auiWaterPassStageFlags_27 = 0x1e;
    AssignWaterShader(spRenderPass[29].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[29].m_pObject->m_spPixelShader, m_aspPixelShaders[29].m_pObject);
    g_auiWaterPassStageFlags_27 = 0xe;
    AssignWaterShader(spRenderPass[30].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[30].m_pObject->m_spPixelShader, m_aspPixelShaders[30].m_pObject);
    g_auiWaterPassStageFlags_29 = 0xe;
    AssignWaterShader(spRenderPass[31].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[31].m_pObject->m_spPixelShader, m_aspPixelShaders[31].m_pObject);
    g_auiWaterPassStageFlags_30 = 0xe;
    AssignWaterShader(spRenderPass[32].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[32].m_pObject->m_spPixelShader, m_aspPixelShaders[32].m_pObject);
    g_auiWaterPassStageFlags_31 = 0xe;
    AssignWaterShader(spRenderPass[33].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[33].m_pObject->m_spPixelShader, m_aspPixelShaders[33].m_pObject);
    g_auiWaterPassStageFlags_32 = 0x2e;
    AssignWaterShader(spRenderPass[34].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[34].m_pObject->m_spPixelShader, m_aspPixelShaders[34].m_pObject);
    g_auiWaterPassStageFlags_33 = 0x2e;
    AssignWaterShader(spRenderPass[35].m_pObject->m_spVertexShader, m_spVertexShader1.m_pObject);
    AssignWaterShader(spRenderPass[35].m_pObject->m_spPixelShader, m_aspPixelShaders[35].m_pObject);
    g_auiWaterPassStageFlags_34 = 0;
    AssignWaterShader(spRenderPass[36].m_pObject->m_spVertexShader, m_spVertexShader3.m_pObject);
    AssignWaterShader(spRenderPass[36].m_pObject->m_spPixelShader, m_aspPixelShaders[36].m_pObject);
    g_auiWaterPassStageFlags_35 = 0x4e;
    AssignWaterShader(spRenderPass[37].m_pObject->m_spVertexShader, m_spVertexShader3.m_pObject);
    AssignWaterShader(spRenderPass[37].m_pObject->m_spPixelShader, m_aspPixelShaders[37].m_pObject);
    g_auiWaterPassStageFlags_36 = 0x4e;
    AssignWaterShader(spRenderPass[38].m_pObject->m_spVertexShader, m_spVertexShader2.m_pObject);
    AssignWaterShader(spRenderPass[38].m_pObject->m_spPixelShader, m_aspPixelShaders[0].m_pObject);
    g_auiWaterPassStageFlags_37 = 0x3e;
    AssignWaterShader(spRenderPass[39].m_pObject->m_spVertexShader, m_spVertexShader2.m_pObject);
    AssignWaterShader(spRenderPass[39].m_pObject->m_spPixelShader, m_aspPixelShaders[1].m_pObject);
    g_auiWaterPassStageFlags_38 = 0x3e;
    AssignWaterShader(spRenderPass[40].m_pObject->m_spVertexShader, m_spVertexShader2.m_pObject);
    AssignWaterShader(spRenderPass[40].m_pObject->m_spPixelShader, m_aspPixelShaders[2].m_pObject);
    g_auiWaterPassStageFlags_39 = 0x3e;
    AssignWaterShader(spRenderPass[41].m_pObject->m_spVertexShader, m_spVertexShader2.m_pObject);
    AssignWaterShader(spRenderPass[41].m_pObject->m_spPixelShader, m_aspPixelShaders[3].m_pObject);
    g_auiWaterPassStageFlags_40 = 0x3e;
    AssignWaterShader(spRenderPass[42].m_pObject->m_spVertexShader, m_spVertexShader2.m_pObject);
    AssignWaterShader(spRenderPass[42].m_pObject->m_spPixelShader, m_aspPixelShaders[4].m_pObject);
    g_auiWaterPassStageFlags_41 = 0x2e;
    AssignWaterShader(spRenderPass[43].m_pObject->m_spVertexShader, m_spVertexShader2.m_pObject);
    AssignWaterShader(spRenderPass[43].m_pObject->m_spPixelShader, m_aspPixelShaders[5].m_pObject);
    g_auiWaterPassStageFlags_42 = 0x2e;
    AssignWaterShader(spRenderPass[44].m_pObject->m_spVertexShader, m_spVertexShader2.m_pObject);
    AssignWaterShader(spRenderPass[44].m_pObject->m_spPixelShader, m_aspPixelShaders[6].m_pObject);
    g_auiWaterPassStageFlags_43 = 0x2e;
    AssignWaterShader(spRenderPass[45].m_pObject->m_spVertexShader, m_spVertexShader2.m_pObject);
    AssignWaterShader(spRenderPass[45].m_pObject->m_spPixelShader, m_aspPixelShaders[7].m_pObject);
    g_auiWaterPassStageFlags_44 = 0x2e;
    AssignWaterShader(spRenderPass[46].m_pObject->m_spVertexShader, m_spVertexShader2.m_pObject);
    AssignWaterShader(spRenderPass[46].m_pObject->m_spPixelShader, m_aspPixelShaders[8].m_pObject);
    g_auiWaterPassStageFlags_45 = 0x1e;
    AssignWaterShader(spRenderPass[47].m_pObject->m_spVertexShader, m_spVertexShader2.m_pObject);
    AssignWaterShader(spRenderPass[47].m_pObject->m_spPixelShader, m_aspPixelShaders[9].m_pObject);
    g_auiWaterPassStageFlags_46 = 0x1e;
    AssignWaterShader(spRenderPass[48].m_pObject->m_spVertexShader, m_spVertexShader2.m_pObject);
    AssignWaterShader(spRenderPass[48].m_pObject->m_spPixelShader, m_aspPixelShaders[10].m_pObject);
    g_auiWaterPassStageFlags_47 = 0x1e;
    AssignWaterShader(spRenderPass[49].m_pObject->m_spVertexShader, m_spVertexShader2.m_pObject);
    AssignWaterShader(spRenderPass[49].m_pObject->m_spPixelShader, m_aspPixelShaders[11].m_pObject);
    g_auiWaterPassStageFlags_48 = 0x1e;
    AssignWaterShader(spRenderPass[50].m_pObject->m_spVertexShader, m_spVertexShader2.m_pObject);
    spRenderPass[50].m_pObject->SetPixelShader(m_aspPixelShaders[12].m_pObject);
    g_auiWaterPassStageFlags_49 = 0xe;
    spRenderPass[51].m_pObject->SetVertexShader(m_spVertexShader2.m_pObject);
    spRenderPass[51].m_pObject->SetPixelShader(m_aspPixelShaders[13].m_pObject);
    g_auiWaterPassStageFlags_50 = 0xe;
    spRenderPass[52].m_pObject->SetVertexShader(m_spVertexShader2.m_pObject);
    spRenderPass[52].m_pObject->SetPixelShader(m_aspPixelShaders[14].m_pObject);
    g_auiWaterPassStageFlags_51 = 0xe;
    spRenderPass[53].m_pObject->SetVertexShader(m_spVertexShader2.m_pObject);
    spRenderPass[53].m_pObject->SetPixelShader(m_aspPixelShaders[15].m_pObject);
    g_auiWaterPassStageFlags_52 = 0xe;
    spRenderPass[54].m_pObject->SetVertexShader(m_spVertexShader2.m_pObject);
    spRenderPass[54].m_pObject->SetPixelShader(m_aspPixelShaders[16].m_pObject);
    g_auiWaterPassStageFlags_53 = 0xe;
    spRenderPass[55].m_pObject->SetVertexShader(m_spVertexShader2.m_pObject);
    spRenderPass[55].m_pObject->SetPixelShader(m_aspPixelShaders[17].m_pObject);
    g_auiWaterPassStageFlags_54 = 0x3e;
    spRenderPass[56].m_pObject->SetVertexShader(m_spVertexShader2.m_pObject);
    spRenderPass[56].m_pObject->SetPixelShader(m_aspPixelShaders[18].m_pObject);
    g_auiWaterPassStageFlags_55 = 0x3e;
    spRenderPass[57].m_pObject->SetVertexShader(m_spVertexShader2.m_pObject);
    spRenderPass[57].m_pObject->SetPixelShader(m_aspPixelShaders[19].m_pObject);
    g_auiWaterPassStageFlags_56 = 0x3e;
    spRenderPass[58].m_pObject->SetVertexShader(m_spVertexShader2.m_pObject);
    spRenderPass[58].m_pObject->SetPixelShader(m_aspPixelShaders[20].m_pObject);
    g_auiWaterPassStageFlags_57 = 0x3e;
    spRenderPass[59].m_pObject->SetVertexShader(m_spVertexShader2.m_pObject);
    spRenderPass[59].m_pObject->SetPixelShader(m_aspPixelShaders[21].m_pObject);
    g_auiWaterPassStageFlags_58 = 0x2e;
    spRenderPass[60].m_pObject->SetVertexShader(m_spVertexShader2.m_pObject);
    spRenderPass[60].m_pObject->SetPixelShader(m_aspPixelShaders[22].m_pObject);
    g_auiWaterPassStageFlags_59 = 0x2e;
    spRenderPass[61].m_pObject->SetVertexShader(m_spVertexShader2.m_pObject);
    spRenderPass[61].m_pObject->SetPixelShader(m_aspPixelShaders[23].m_pObject);
    g_auiWaterPassStageFlags_60 = 0x2e;
    spRenderPass[62].m_pObject->SetVertexShader(m_spVertexShader2.m_pObject);
    spRenderPass[62].m_pObject->SetPixelShader(m_aspPixelShaders[24].m_pObject);
    g_auiWaterPassStageFlags_61 = 0x2e;
    spRenderPass[63].m_pObject->SetVertexShader(m_spVertexShader1.m_pObject);
    spRenderPass[63].m_pObject->SetPixelShader(m_aspPixelShaders[25].m_pObject);
    g_auiWaterPassStageFlags_62 = 0x1e;
    spRenderPass[64].m_pObject->SetVertexShader(m_spVertexShader1.m_pObject);
    spRenderPass[64].m_pObject->SetPixelShader(m_aspPixelShaders[26].m_pObject);
    g_auiWaterPassStageFlags_63 = 0x1e;
    spRenderPass[65].m_pObject->SetVertexShader(m_spVertexShader1.m_pObject);
    spRenderPass[65].m_pObject->SetPixelShader(m_aspPixelShaders[27].m_pObject);
    g_auiWaterPassStageFlags_64 = 0x1e;
    spRenderPass[66].m_pObject->SetVertexShader(m_spVertexShader1.m_pObject);
    spRenderPass[66].m_pObject->SetPixelShader(m_aspPixelShaders[28].m_pObject);
    g_auiWaterPassStageFlags_65 = 0x1e;
    spRenderPass[67].m_pObject->SetVertexShader(m_spVertexShader1.m_pObject);
    spRenderPass[67].m_pObject->SetPixelShader(m_aspPixelShaders[29].m_pObject);
    g_auiWaterPassStageFlags_65 = 0xe;
    spRenderPass[68].m_pObject->SetVertexShader(m_spVertexShader1.m_pObject);
    spRenderPass[68].m_pObject->SetPixelShader(m_aspPixelShaders[30].m_pObject);
    g_auiWaterPassStageFlags_67 = 0xe;
    spRenderPass[69].m_pObject->SetVertexShader(m_spVertexShader1.m_pObject);
    spRenderPass[69].m_pObject->SetPixelShader(m_aspPixelShaders[31].m_pObject);
    g_auiWaterPassStageFlags_68 = 0xe;
    spRenderPass[70].m_pObject->SetVertexShader(m_spVertexShader1.m_pObject);
    spRenderPass[70].m_pObject->SetPixelShader(m_aspPixelShaders[32].m_pObject);
    g_auiWaterPassStageFlags_69 = 0xe;
    spRenderPass[71].m_pObject->SetVertexShader(m_spVertexShader2.m_pObject);
    spRenderPass[71].m_pObject->SetPixelShader(m_aspPixelShaders[35].m_pObject);
    g_auiWaterPassStageFlags_70 = 0;
    spRenderPass[72].m_pObject->SetVertexShader(m_spVertexShader3.m_pObject);
    spRenderPass[72].m_pObject->SetPixelShader(m_aspPixelShaders[36].m_pObject);
    g_auiWaterPassStageFlags_71 = 0x4e;
    spRenderPass[73].m_pObject->SetVertexShader(m_spVertexShader3.m_pObject);
    spRenderPass[73].m_pObject->SetPixelShader(m_aspPixelShaders[37].m_pObject);
    g_auiWaterPassStageFlags_72 = 0x4e;
    return true;
}

struct TextureReceiver
{
    void* BSRenderedTexture_GetTexture(int);
};
struct TextureBinding
{
    int unk00, unk04;
    void* texture;
};
struct TextureBindings
{
    TextureBinding* slots[5];
};
struct ShaderState
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    TextureBindings* bindings;
};
extern ShaderState* g_pCurrentShaderObject_0126f74c;
extern TextureReceiver* g_pPostResolveTargetTexture;
extern void* g_spDefaultNormalMap;
struct MaterialProperties
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    unsigned char flag60, flag61, flag62, flag63;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    unsigned char flag80, flag81, flag82, flag83;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    int unkC4;
    int unkC8;
    int unkCC;
    int unkD0;
    int unkD4;
    int unkD8;
    int unkDC;
    int unkE0;
    int unkE4;
    int unkE8;
    int unkEC;
    int unkF0;
    int unkF4;
    int unkF8;
    int unkFC;
    int unk100;
    int unk104;
    int unk108;
    int unk10C;
    int unk110;
    int unk114;
    int unk118;
    int unk11C;
    int unk120;
    int unk124;
    int unk128;
    int unk12C;
    int unk130;
    int unk134;
    TextureReceiver* texture138;
    TextureReceiver* texture13C;
    int unk140;
    TextureReceiver* texture144;
    void* texture148;
};
struct ShaderArgument
{
    int unk00, unk04, unk08;
    MaterialProperties* properties;
};
struct MaterialShader
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    void BindMaterialTextures(ShaderArgument* argument);
};
// Clears the five texture slots, then binds textures from the material properties (unless mode is 0x288/0x289) and calls v66.
// @fnv 0x00b863a0
// pdb: WaterShader::SetupGeometryTextures | WaterShader.obj | debug, object-file run extension, low
// pdb params: apState
// pdb locals: uiCurrentPass, ppass, pkWaterProp
void MaterialShader::BindMaterialTextures(ShaderArgument* argument)
{
    unsigned int mode = g_iSh651Pass;
    ShaderState* state = g_pCurrentShaderObject_0126f74c;
    MaterialProperties* properties = argument->properties;
    state->bindings->slots[0]->texture = 0;
    state->bindings->slots[1]->texture = 0;
    state->bindings->slots[2]->texture = 0;
    state->bindings->slots[3]->texture = 0;
    state->bindings->slots[4]->texture = 0;
    if (mode != 0x288 && mode != 0x289)
    {
        if (properties->texture13C && properties->flag80)
        {
            TextureBinding* target = state->bindings->slots[0];
            target->texture = properties->texture13C->BSRenderedTexture_GetTexture(0);
        }
        else
            state->bindings->slots[0]->texture = g_spDefaultNormalMap;
        if (g_pPostResolveTargetTexture && properties->flag81)
        {
            TextureBinding* target = state->bindings->slots[1];
            target->texture = g_pPostResolveTargetTexture->BSRenderedTexture_GetTexture(0);
        }
        if (properties->texture138)
        {
            TextureBinding* target = state->bindings->slots[2];
            target->texture = properties->texture138->BSRenderedTexture_GetTexture(0);
        }
        else
            state->bindings->slots[2]->texture = g_spDefaultNormalMap;
        if (properties->flag60 && properties->texture148)
            state->bindings->slots[3]->texture = properties->texture148;
        if (properties->texture144 && properties->flag63)
        {
            TextureBinding* target = state->bindings->slots[4];
            target->texture = properties->texture144->BSRenderedTexture_GetTexture(0);
        }
        v66();
    }
}

struct ShaderConstantB824B0
{
    float x;
    float y;
    float z;
    float w;
};
extern const ShaderConstantB824B0 g_kZeroConstantB824B0;
extern ShaderConstantB824B0 g_akVertexConstantsB824B0[11];
extern ShaderConstantB824B0 g_akPixelConstantsB824B0[31];

// Destructor that nulls the water shader NiPointers and arrays and zeroes the global vertex and pixel constant arrays.
// @fnv 0x00b824b0
// src: XBOX_RETAIL_PDB 0x00b824b0
// pdb: WaterShader::~WaterShader | WaterShader.obj | retail, upstream name already matches, high
// pdb locals: i
WaterShader::~WaterShader()
{
    m_spVertexShader1 = 0;
    m_spVertexShader2 = 0;
    m_spVertexShader3 = 0;
    for (unsigned int i = 0; i < 74; ++i)
        spRenderPass[i] = 0;
    for (unsigned int i = 0; i < 38; ++i)
        m_aspPixelShaders[i] = 0;
    for (int i = 0; i < 11; ++i)
        g_akVertexConstantsB824B0[i] = g_kZeroConstantB824B0;
    for (int i = 0; i < 31; ++i)
        g_akPixelConstantsB824B0[i] = g_kZeroConstantB824B0;
}

struct WaterShaderDesc
{
    const char* pcFile;
    _D3DXMACRO kMacros[9];
};

struct WaterShaderScratch
{
    WaterShaderDesc kVertexDelta;
    WaterShaderDesc kVertexLighting;
    WaterShaderDesc kVertexVc;
    char acPixelFile[0x100];
    char acName[0x104];
    char acFile[0x104];
    char acLightingFile[0x100];
};

inline void InitWaterVertexBase(WaterShaderDesc& desc)
{
    desc.pcFile = "water\\2_ab\\v\\water.v.hlsl";
    desc.kMacros[0].Name = 0;
    desc.kMacros[0].Definition = 0;
    desc.kMacros[1].Name = 0;
    desc.kMacros[1].Definition = 0;
    fnv_zlib_memset(&desc.kMacros[2], 0, 56);
}

inline void InitWaterVertexVariant(WaterShaderDesc& desc, const char* macro)
{
    desc.pcFile = "water\\2_ab\\v\\water.v.hlsl";
    desc.kMacros[0].Name = macro;
    desc.kMacros[0].Definition = "";
    desc.kMacros[1].Name = 0;
    fnv_zlib_memset(&desc.kMacros[1].Definition, 0, 60);
}

extern __declspec(thread) int t_memoryContext;
struct WaterShaderMemScope
{
    int previous;
    WaterShaderMemScope() : previous(t_memoryContext)
    {
        t_memoryContext = 0x1d;
    }
    ~WaterShaderMemScope()
    {
        t_memoryContext = previous;
    }
};

class WaterShaderLoader : public WaterShader
{
  public:
    void WaterShader_LoadShaders();
};

// @fnv 0x00b827c0
// src: XBOX_RETAIL_PDB 0x00b827c0
// pdb: WaterShader::LoadShaders | WaterShader.obj | retail, upstream name already matches, high
// pdb locals: pShader, ptempFName, vertexShaderParams_Lighting, vertexShaderParams_Vc, ptarget, tempMemContext, vertexShaderParams, pdir, pcacheFName, plighting, i
void WaterShaderLoader::WaterShader_LoadShaders()
{
    WaterShaderMemScope kScope;

    WaterShaderScratch scratch;
    InitWaterVertexBase(scratch.kVertexDelta);
    GetShaderPath(scratch.kVertexDelta.pcFile, scratch.acFile);
    sprintf_s(scratch.acName, 0x104, "WATER000.vso");
    m_spVertexShader1 = CompileVertexShader(scratch.acFile, scratch.kVertexDelta.kMacros, "vs_1_1", scratch.acName);

    InitWaterVertexVariant(scratch.kVertexVc, "VERTEX_COLORS");
    GetShaderPath(scratch.kVertexVc.pcFile, scratch.acFile);
    sprintf_s(scratch.acName, 0x104, "WATER001.vso");
    m_spVertexShader2 = CompileVertexShader(scratch.acFile, scratch.kVertexVc.kMacros, "vs_1_1", scratch.acName);

    InitWaterVertexVariant(scratch.kVertexLighting, "LIGHTING");
    GetShaderPath(scratch.kVertexLighting.pcFile, scratch.acFile);
    sprintf_s(scratch.acName, 0x104, "WATER002.vso");
    m_spVertexShader3 = CompileVertexShader(scratch.acFile, scratch.kVertexLighting.kMacros, "vs_1_1", scratch.acName);

    int iLevel = fnv_particle_shader_renderer_level;
    const char* pcProfile = "ps_2_0";
    if (iLevel >= 7)
        pcProfile = "ps_3_0";
    else if (iLevel >= 6)
        pcProfile = "ps_2_b";
    else if (iLevel >= 5)
        pcProfile = "ps_2_a";
    else if (iLevel >= 2)
        pcProfile = "ps_2_0";

    if (iLevel > 4)
        sprintf_s(scratch.acPixelFile, 0x100, "water\\2_ab\\p\\water.p.hlsl");
    else
        sprintf_s(scratch.acPixelFile, 0x100, "water\\2_0\\p\\water.p.hlsl");
    sprintf_s(scratch.acLightingFile, 0x100, "water\\2_ab\\p\\waterlighting.p.hlsl");

    WaterShaderDesc kPixel[38] = {
        {scratch.acPixelFile, {"WATER", "", "REFLECTIONS", "", "REFRACTIONS", "", "DEPTH", "", "FOG", "", 0}},
        {scratch.acPixelFile, {"WATER", "", "REFRACTIONS", "", "DEPTH", "", "FOG", "", 0}},
        {scratch.acPixelFile, {"WATER", "", "REFLECTIONS", "", "DEPTH", "", "FOG", "", 0}},
        {scratch.acPixelFile, {"WATER", "", "DEPTH", "", "FOG", "", 0}},
        {scratch.acPixelFile, {"WATER", "", "REFLECTIONS", "", "REFRACTIONS", "", "FOG", "", 0}},
        {scratch.acPixelFile, {"WATER", "", "REFRACTIONS", "", "FOG", "", 0}},
        {scratch.acPixelFile, {"WATER", "", "REFLECTIONS", "", "FOG", "", 0}},
        {scratch.acPixelFile, {"WATER", "", "FOG", "", 0}},
        {scratch.acPixelFile,
         {"WATER", "", "INTERIORWATER", "", "REFLECTIONS", "", "REFRACTIONS", "", "DEPTH", "", "FOG", "", 0}},
        {scratch.acPixelFile, {"WATER", "", "INTERIORWATER", "", "REFRACTIONS", "", "DEPTH", "", "FOG", "", 0}},
        {scratch.acPixelFile, {"WATER", "", "INTERIORWATER", "", "REFLECTIONS", "", "DEPTH", "", "FOG", "", 0}},
        {scratch.acPixelFile, {"WATER", "", "INTERIORWATER", "", "DEPTH", "", "FOG", "", 0}},
        {scratch.acPixelFile, {"WATER", "", "INTERIORWATER", "", "REFLECTIONS", "", "REFRACTIONS", "", "FOG", "", 0}},
        {scratch.acPixelFile, {"WATER", "", "INTERIORWATER", "", "REFRACTIONS", "", "FOG", "", 0}},
        {scratch.acPixelFile, {"WATER", "", "INTERIORWATER", "", "REFLECTIONS", "", "DEPTH", "", "FOG", "", 0}},
        {scratch.acPixelFile, {"WATER", "", "INTERIORWATER", "", "FOG", "", 0}},
        {scratch.acPixelFile, {"UNDERWATER", "", "REFRACTIONS", "", "FOG", "", 0}},
        {scratch.acPixelFile,
         {"WATER", "", "REFLECTIONS", "", "REFRACTIONS", "", "WADING", "", "DEPTH", "", "FOG", "", 0}},
        {scratch.acPixelFile, {"WATER", "", "REFRACTIONS", "", "WADING", "", "DEPTH", "", "FOG", "", 0}},
        {scratch.acPixelFile, {"WATER", "", "REFLECTIONS", "", "WADING", "", "DEPTH", "", "FOG", "", 0}},
        {scratch.acPixelFile, {"WATER", "", "WADING", "", "DEPTH", "", "FOG", "", 0}},
        {scratch.acPixelFile, {"WATER", "", "REFLECTIONS", "", "REFRACTIONS", "", "WADING", "", "FOG", "", 0}},
        {scratch.acPixelFile, {"WATER", "", "REFRACTIONS", "", "WADING", "", "FOG", "", 0}},
        {scratch.acPixelFile, {"WATER", "", "REFLECTIONS", "", "WADING", "", "DEPTH", "", "FOG", "", 0}},
        {scratch.acPixelFile, {"WATER", "", "WADING", "", "FOG", "", 0}},
        {scratch.acPixelFile,
         {"WATER", "", "INTERIORWATER", "", "REFLECTIONS", "", "REFRACTIONS", "", "WADING", "", "DEPTH", "", "FOG", "",
          0}},
        {scratch.acPixelFile,
         {"WATER", "", "INTERIORWATER", "", "REFRACTIONS", "", "WADING", "", "DEPTH", "", "FOG", "", 0}},
        {scratch.acPixelFile,
         {"WATER", "", "INTERIORWATER", "", "REFLECTIONS", "", "WADING", "", "DEPTH", "", "FOG", "", 0}},
        {scratch.acPixelFile, {"WATER", "", "INTERIORWATER", "", "WADING", "", "DEPTH", "", "FOG", "", 0}},
        {scratch.acPixelFile,
         {"WATER", "", "INTERIORWATER", "", "REFLECTIONS", "", "REFRACTIONS", "", "WADING", "", "FOG", "", 0}},
        {scratch.acPixelFile, {"WATER", "", "INTERIORWATER", "", "REFRACTIONS", "", "WADING", "", "FOG", "", 0}},
        {scratch.acPixelFile, {"WATER", "", "INTERIORWATER", "", "REFLECTIONS", "", "WADING", "", "FOG", "", 0}},
        {scratch.acPixelFile, {"WATER", "", "INTERIORWATER", "", "WADING", "", "FOG", "", 0}},
        {scratch.acPixelFile, {"WATER", "", "REFLECTIONS", "", "LOD", "", "FOG", "", 0}},
        {scratch.acPixelFile, {"WATER", "", "LOD", "", "FOG", "", 0}},
        {scratch.acPixelFile, {"STENCIL", "", 0}},
        {scratch.acLightingFile, {0}},
        {scratch.acLightingFile, {"WADING", "", 0}},
    };

    for (int i = 0; i < 38; i++)
    {
        if (kPixel[i].pcFile)
        {
            GetShaderPath(kPixel[i].pcFile, scratch.acFile);
            sprintf_s(scratch.acName, 0x104, "WATER%03i.pso", i);
            m_aspPixelShaders[i] = CompilePixelShader(scratch.acFile, kPixel[i].kMacros, pcProfile, scratch.acName);
        }
    }
}

struct WaterShaderReleaser : WaterShader
{
    void ReleaseBase();
    void WaterShader_ReloadShaders();
};

// @fnv 0x00b861c0
// src: XBOX_RETAIL_PDB 0x00b861c0
// pdb: WaterShader::ReloadShaders | WaterShader.obj | retail, upstream name already matches, high
void WaterShaderReleaser::WaterShader_ReloadShaders()
{
    ReleaseBase();
    LoadStagesAndPasses();
}

struct WaterVec3
{

    float x, y, z;

    __forceinline WaterVec3()
    {}

    __forceinline WaterVec3(float a, float b, float c) : x(a), y(b), z(c)
    {}

    __forceinline WaterVec3 operator-(const WaterVec3& v) const
    {
        return WaterVec3(x - v.x, y - v.y, z - v.z);
    }

    __forceinline WaterVec3 operator*(float f) const
    {
        WaterVec3 result = *this;
        result *= f;
        return result;
    }

    __forceinline WaterVec3& operator*=(float f)
    {
        x *= f;
        y *= f;
        z *= f;
        return *this;
    }
};

struct WaterVec4
{

    float x, y, z, w;

    __forceinline WaterVec4()
    {}

    __forceinline WaterVec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d)
    {}
};

struct WaterLight
{

    int unk000;

    int unk004;

    int unk008;

    int unk00c;

    int unk010;

    int unk014;

    int unk018;

    int unk01c;

    int unk020;

    int unk024;

    int unk028;

    int unk02c;

    int unk030;

    int unk034;

    int unk038;

    int unk03c;

    int unk040;

    int unk044;

    int unk048;

    int unk04c;

    int unk050;

    int unk054;

    int unk058;

    int unk05c;

    int unk060;

    int unk064;

    int unk068;

    int unk06c;

    int unk070;

    int unk074;

    int unk078;

    int unk07c;

    int unk080;

    int unk084;

    int unk088;

    WaterVec3 position;

    int unk098;

    int unk09c;

    int unk0a0;

    int unk0a4;

    int unk0a8;

    int unk0ac;

    int unk0b0;

    int unk0b4;

    int unk0b8;

    int unk0bc;

    int unk0c0;

    float intensity;

    int unk0c8;

    int unk0cc;

    int unk0d0;

    WaterVec3 diffuse;

    float radius;
};

struct WaterLightNode
{
    WaterLightNode* next;
    int unk04;
    WaterLight* light;
};

struct WaterMaterial
{

    int unk000;

    int unk004;

    int unk008;

    int unk00c;

    int unk010;

    int unk014;

    int unk018;

    int unk01c;

    int unk020;

    int unk024;

    int unk028;

    int unk02c;

    int unk030;

    int unk034;

    int unk038;

    int unk03c;

    int unk040;

    int unk044;

    int unk048;

    int unk04c;

    int unk050;

    int unk054;

    int unk058;

    int unk05c;

    unsigned char enabled;
    unsigned char unk061, unk062, unk063;

    int unk064;

    int unk068;

    float scaleX;

    float scaleY;

    float fogFactor;

    float fogHeight;

    int unk07c;

    unsigned char unk080, unk081, opacity, unk083;

    unsigned int alpha;

    WaterVec4 color1;

    WaterVec4 color2;

    WaterVec4 color3;

    WaterVec4 color4;

    int unk0c8;

    int unk0cc;

    float reflection;

    float lightScale;

    WaterVec4 color5;

    int unk0e8;

    int unk0ec;

    int unk0f0;

    int unk0f4;

    int unk0f8;

    int unk0fc;

    float amount;

    float refraction;

    int unk108;

    int unk10c;

    int unk110;

    int unk114;

    float height;

    int unk11c;

    float fogAlpha;

    float reflectivity;

    WaterLightNode* lights;

    int unk12c;

    unsigned int lightCount;
};

struct WaterRenderArg
{
    int unk00, unk04, unk08;
    WaterMaterial* material;
};

struct WaterProperties
{

    int unk000;

    int unk004;

    int unk008;

    int unk00c;

    int unk010;

    int unk014;

    int unk018;

    int unk01c;

    int unk020;

    int unk024;

    int unk028;

    int unk02c;

    int unk030;

    void* data;
};

struct WaterGeometry
{

    int unk000;

    int unk004;

    int unk008;

    int unk00c;

    int unk010;

    int unk014;

    int unk018;

    int unk01c;

    void* bound;

    int unk024;

    int unk028;

    int unk02c;

    int unk030;

    int unk034;

    int unk038;

    int unk03c;

    int unk040;

    int unk044;

    int unk048;

    int unk04c;

    int unk050;

    int unk054;

    int unk058;

    int unk05c;

    int unk060;

    int unk064;

    int unk068;

    int unk06c;

    int unk070;

    int unk074;

    int unk078;

    int unk07c;

    int unk080;

    int unk084;

    int unk088;

    int unk08c;

    int unk090;

    int unk094;

    int unk098;

    int unk09c;

    int unk0a0;

    int unk0a4;

    int unk0a8;

    int unk0ac;

    int unk0b0;

    int unk0b4;

    WaterProperties* properties;

    void* geometryData;
};

struct WaterTransformSink
{
    void NiDX9Renderer_SetModelTransform(void*, int);
};



struct WaterSetup
{

    int unk000;

    int unk004;

    int unk008;

    int unk00c;

    int unk010;

    int unk014;

    WaterTransformSink* transform;

    int unk01c;

    int unk020;

    int unk024;

    int unk028;

    int unk02c;

    NiD3DShaderConstantMap* vertex;

    NiD3DShaderConstantMap* pixel;

    void WaterShader_SetupGeometryConstants(WaterRenderArg*);
};

struct WaterFog
{

    int unk000;

    int unk004;

    int unk008;

    int unk00c;

    int unk010;

    int unk014;

    int unk018;

    int unk01c;

    WaterVec3 color;

    float nearDistance;

    float farDistance;

    int unk034;

    int unk038;

    int unk03c;

    int unk040;

    int unk044;

    int unk048;

    int unk04c;

    int unk050;

    int unk054;

    int unk058;

    int unk05c;

    float power;
};

extern WaterGeometry** g_pkSh651Pass;

extern WaterVec4 g_kBSOrigin_011fa2a0, g_defaultBound;

extern WaterVec3 g_kWorldPositionOffset;

extern unsigned char g_ucCurrentSceneGraphIndex;

extern double kDouble_10;

extern const double g_maxLen_01012070;

extern float g_fWaterSurfaceShaderValue;

WaterFog* BSShaderManager_GetFogProperty(int);

void UpdateRendererStateCount(int, int);

void BSRenderState_SetStencilFunc(int, int, unsigned int, int);

void BSRenderState_SetStencilAction(int, int, int, int);

void BSRenderState_SetStencilWriteMask(unsigned int, int);

extern WaterVec4 g_kWaterPixelColor_1;

extern WaterVec4 g_kWaterPixelColor_2;

extern WaterVec4 g_kWaterPixelColor_3;

extern WaterVec4 g_kWaterFogColorAndAlpha;

extern WaterVec4 g_kWaterOffset;

extern WaterVec4 waterLightX;

extern WaterVec4 waterOffsetX;

extern WaterVec4 g_kWaterVertexOpacity;

extern float g_fWaterHeight;

extern float g_fWaterPower;

extern float g_fWaterAmount;

extern float g_fWaterRefraction;

extern float g_fWaterScaleX;

extern float g_fWaterScaleY;

extern float g_fWaterReflection;

extern float g_fWaterPixelSurfaceValue;

extern WaterVec3 g_kWaterPixelCameraPosition, g_kWaterVertexCameraPosition;

extern WaterVec4 g_akWaterLightArray_0[], g_akWaterLightArray_1[];

__forceinline void SetWaterAlpha(WaterMaterial* material, unsigned int mode)
{

    if (mode == 0x288 || mode == 0x289)
    {

        BSRenderState_SetStencilWriteMask(material->alpha, 0);

        return;
    }

    if (!material->enabled)
        return;

    if (mode != 0x29a && mode != 0x2ab)
    {

        UpdateRendererStateCount(1, 0);

        BSRenderState_SetStencilFunc(2, 255, material->alpha, 0);

        BSRenderState_SetStencilAction(0, 0, 3, 0);

        BSRenderState_SetStencilWriteMask(255, 0);

        return;
    }

    UpdateRendererStateCount(1, 0);

    BSRenderState_SetStencilFunc(2, 255, material->alpha, 0);

    BSRenderState_SetStencilAction(0, 0, 0, 0);

    BSRenderState_SetStencilWriteMask(255, 0);
}

// Fills global water shader constants from the material, fog and lights, then configures the vertex and pixel shader constant maps.
// @fnv 0x00b864d0
// src: XBOX_RETAIL_PDB 0x00b864d0
// pdb: WaterShader::SetupGeometryConstants | WaterShader.obj | retail, upstream name already matches, high
// pdb params: apState
// pdb locals: pgeometry, keyeposcol, kiter, keyepos, uiCurrentPass, qposadjust, worldTransform, pfog, pbsfog, apRenderPass, i, worldBound, pbufferData, pskin, pkWaterProp, kfogcolor, knear, fpower, kfar, plight, lightpos, pcolor
void WaterSetup::WaterShader_SetupGeometryConstants(WaterRenderArg* apState)
{

    WaterSetup* volatile savedSetup = this;

    unsigned int mode = g_iSh651Pass;

    WaterGeometry* geometry = *g_pkSh651Pass;

    void* world = &geometry->unk068;

    void* bound = geometry->bound;

    if (!bound)
        bound = &g_defaultBound;

    void* properties = geometry->properties->data;

    void* geometryData = geometry->geometryData;

    transform->NiDX9Renderer_SetModelTransform(world, 0);

    WaterVec4 light = g_kBSOrigin_011fa2a0;

    WaterVec3 vDifference = WaterVec3(light.x, light.y, light.z) - g_kWorldPositionOffset;

    (*reinterpret_cast<WaterVec4*>(g_afWaterPixelCommonData)) = WaterVec4(vDifference.x, vDifference.y, vDifference.z, 0);

    WaterMaterial* material = apState->material;

    g_kWaterPixelColor_1 = material->color1;

    g_kWaterPixelColor_2 = material->color2;

    g_kWaterPixelColor_3 = material->color3;

    g_fWaterHeight = material->height;

    g_fWaterAmount = material->amount;

    const float refraction = material->refraction / kDouble_10;

    g_fWaterRefraction = refraction < g_maxLen_01012070 ? 1.0f : refraction;

    g_fWaterScaleX = material->scaleX;

    g_fWaterScaleY = material->scaleY;

    g_fWaterReflection = material->reflection;

    g_fWaterPixelSurfaceValue = g_fWaterSurfaceShaderValue;

    WaterVec3 vCamera = g_kWorldPositionOffset;

    g_kWaterVertexCameraPosition.x = g_kWaterPixelCameraPosition.x = vCamera.x;

    g_kWaterVertexCameraPosition.y = g_kWaterPixelCameraPosition.y = vCamera.y;

    g_kWaterVertexCameraPosition.z = g_kWaterPixelCameraPosition.z = vCamera.z;

    (*reinterpret_cast<WaterVec4*>(g_afWaterVarAmounts)) = material->color4;

    WaterFog* fog = BSShaderManager_GetFogProperty(g_ucCurrentSceneGraphIndex);

    if (fog)
    {

        float farDistance = fog->farDistance;

        float power = fog->power;

        WaterVec3 color = fog->color;

        (*reinterpret_cast<WaterVec4*>(g_afWaterFogData)) =
            WaterVec4(farDistance, farDistance - fog->nearDistance, material->fogFactor, material->fogHeight);

        g_kWaterFogColorAndAlpha = WaterVec4(color.x, color.y, color.z, material->fogAlpha);

        g_fWaterPower = power;
    }

    (*reinterpret_cast<WaterVec4*>(g_afWaterDepthData)) = material->color5;

    (*reinterpret_cast<WaterVec4*>(g_afWaterSunLightData)) = waterLightX;

    g_kWaterOffset = waterOffsetX;

    float reflectivity = material->reflectivity;

    (*reinterpret_cast<WaterVec4*>(g_afWaterVertexCommonData)).x = reflectivity;
    (*reinterpret_cast<WaterVec4*>(g_afWaterVertexCommonData)).y = reflectivity;
    (*reinterpret_cast<WaterVec4*>(g_afWaterVertexCommonData)).z = reflectivity;
    (*reinterpret_cast<WaterVec4*>(g_afWaterVertexCommonData)).w = reflectivity;

    SetWaterAlpha(material, mode);

    float opacity = material->opacity;

    g_kWaterVertexOpacity.x = opacity;
    g_kWaterVertexOpacity.y = opacity;
    g_kWaterVertexOpacity.z = opacity;
    g_kWaterVertexOpacity.w = opacity;

    g_afWaterLightData[0] = (float)material->lightCount;

    if (material->lights)
    {

        unsigned int index = 0;

        for (WaterLightNode* node = material->lights; node;)
        {

            WaterLight*& entry = node->light;

            node = node->next;

            WaterLight* pointLight = entry;

            if (pointLight)
            {

                WaterVec3 position = pointLight->position;

                reinterpret_cast<WaterVec4*>(g_afWaterLightData + 4)[index] =
                    WaterVec4(position.x, position.y, position.z, pointLight->radius);

                float strength = pointLight->intensity;

                WaterVec3 diffuse = pointLight->diffuse;

                diffuse *= strength;

                WaterVec3 vScaled = diffuse * material->lightScale;

                reinterpret_cast<WaterVec4*>(g_afWaterLightData + 36)[index] = WaterVec4(vScaled.x, vScaled.y, vScaled.z, 1);

                index++;
            }
        }
    }

    WaterSetup* setup = savedSetup;

    NiD3DShaderConstantMap* vertex = setup->vertex;
    if (vertex)
    {
        NiD3DShaderProgram* shader = reinterpret_cast<NiD3DPass*>(g_pCurrentShaderObject_0126f74c)->m_spPixelShader.m_pObject;
        if (shader)
            vertex->ConfigureShaderConstantMap(shader, reinterpret_cast<NiGeometry*>(geometry),
                static_cast<const NiSkinInstance*>(geometryData), static_cast<const NiSkinPartition::Partition*>(0),
                static_cast<NiGeometryBufferData*>(properties), reinterpret_cast<const NiPropertyState*>(apState),
                static_cast<const NiDynamicEffectState*>(0), *static_cast<const NiTransform*>(world),
                *static_cast<const NiBound*>(bound), 0, true);
    }

    NiD3DShaderConstantMap* pixel = setup->pixel;
    if (pixel)
    {
        NiD3DShaderProgram* shader = reinterpret_cast<NiD3DPass*>(g_pCurrentShaderObject_0126f74c)->m_spVertexShader.m_pObject;
        if (shader)
            pixel->ConfigureShaderConstantMap(shader, reinterpret_cast<NiGeometry*>(geometry),
                static_cast<const NiSkinInstance*>(geometryData), static_cast<const NiSkinPartition::Partition*>(0),
                static_cast<NiGeometryBufferData*>(properties), reinterpret_cast<const NiPropertyState*>(apState),
                static_cast<const NiDynamicEffectState*>(0), *static_cast<const NiTransform*>(world),
                *static_cast<const NiBound*>(bound), 0, true);
    }
}
