
// src/staging/blk_00be0000_o2.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, o2 code style). Not a real source path: move functions to their real units once identified.

#include "../../include/NiD3DPass.h"
// The shared pointer header declares these operations; retain the unit's
// original inline reference-counting behavior here.
template <class T> inline NiPointer<T>::NiPointer() : m_pObject(0) {}
template <class T> inline NiPointer<T>::NiPointer(T* pkNew) : m_pObject(pkNew)
{
    if (m_pObject != 0)
        m_pObject->IncRefCount();
}
template <class T> inline NiPointer<T>::NiPointer(const NiPointer& kSrc) : m_pObject(kSrc.m_pObject)
{
    if (m_pObject != 0)
        m_pObject->IncRefCount();
}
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
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    return *this;
}
template <class T> inline NiPointer<T>& NiPointer<T>::operator=(const NiPointer& kSrc)
{
    if (m_pObject != kSrc.m_pObject)
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
        m_pObject = kSrc.m_pObject;
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    return *this;
}
template <class T> inline NiPointer<T>::operator T*() const { return m_pObject; }
template <class T> inline T* NiPointer<T>::operator->() const { return m_pObject; }

// @fnv 0x00be08e0
// src: XBOX_RETAIL_PDB 0x00be08e0
// pdb: BSShader::CreateStagesAndPasses | BSShader.obj | retail, upstream name already matches, high
// pdb locals: ui
bool __fastcall BSShader_CreateStagesAndPasses(char* self, int)
{
    NiD3DPass::CreateD3DPass(*(NiPointer<NiD3DPass>*)(self + 0x5c));
    return true;
}

class SubTarget
{
  public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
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
    virtual int v39(void* pObj);
};

class SubOwner
{
  public:
    SubTarget* GetSub(int kind);
};

// @fnv 0x00be08c0
int __stdcall DispatchSubTarget(SubOwner* self)
{
    SubTarget* sub = self->GetSub(3);
    return sub->v39(self);
}

struct PassBase
{
    virtual void OnRelease();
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
    PassBase(void* pkRenderer, unsigned int eType);
};

struct NiD3DPixelShader_View : PassBase
{
    unsigned int unk2c;
    NiD3DPixelShader_View(void* owner);
    virtual void OnRelease();
};

// Constructs a PassBase-derived object in mode 2 and initialises its extra field to zero.
// @fnv 0x00be08f0
// src: GUESS 0x00be08f0 (confidence: low)
NiD3DPixelShader_View::NiD3DPixelShader_View(void* owner) : PassBase(owner, 2), unk2c(0)
{}

void __cdecl _delete_00aa1460(void* object, unsigned int size);

struct ShaderDerivedDestructor
{
    void __thiscall BSShader_View();
    void* __thiscall DeleteDerivedShader(unsigned int flags);
};

// Calls BSShader_View, then if bit 0 of flags is set calls _delete_00aa1460 on this with size 0x6c, and returns this.
// @fnv 0x00be2290
// src: GUESS 0x00be2290 (confidence: low)
void* __thiscall ShaderDerivedDestructor::DeleteDerivedShader(unsigned int flags)
{
    BSShader_View();

    if (flags & 1)
        _delete_00aa1460(this, 0x6c);

    return this;
}

struct RefObject
{
    virtual void slot0();
    virtual void DeleteThis();
    long m_iObjectReferenceCount;
};
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
struct ShaderRefPointer
{
    RefObject* object;
    __forceinline void operator=(RefObject* value)
    {
        RefObject* old = object;
        if (old != value)
        {
            if (old && InterlockedDecrement(&old->m_iObjectReferenceCount) == 0)
                old->DeleteThis();
            object = value;
            if (value)
                InterlockedIncrement(&value->m_iObjectReferenceCount);
        }
    }
};
struct RenderStateBlock
{
    void SetNodeValue(unsigned int, unsigned int, bool);
};
RenderStateBlock* GetFreeRenderStateGroup();
struct ShaderStage
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int texture;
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
    int references;
    void NiD3DTextureStage_ReturnStageToPool();
    __forceinline void Release()
    {
        --references;
        if (references == 0)
            NiD3DTextureStage_ReturnStageToPool();
    }
};
struct ShaderStagePointer
{
    ShaderStage* object;
    ShaderStagePointer() : object(0)
    {}
    ~ShaderStagePointer()
    {
        if (object)
            object->Release();
    }
};
void AssignStageFromPool(ShaderStagePointer*);
void ConfigureBeamStage(ShaderStage*, unsigned int, unsigned int, unsigned int, bool);
extern unsigned int g_spAttenuationTexture;
// The shared pass API has no indexed stage setter yet. This interface
// declares only that call; all pass storage comes from NiD3DPass.
struct IndexedPassStageSetter
{
    void SetStage(unsigned int index, ShaderStage* stage);
};
__forceinline unsigned int NiD3DPass::GetStageCount() const
{
    return m_uiStageCount;
}
__forceinline void NiD3DPass::IncRefCount()
{
    ++m_uiRefCount;
}
__forceinline void NiD3DPass::DecRefCount()
{
    if (--m_uiRefCount == 0)
        DestroyPass();
}
__forceinline RenderStateBlock* GetPassState(NiD3DPass* pass)
{
    if (!pass->m_pkRenderStateGroup)
        pass->m_pkRenderStateGroup = reinterpret_cast<D3DRenderStateGroup*>(GetFreeRenderStateGroup());
    return reinterpret_cast<RenderStateBlock*>(pass->m_pkRenderStateGroup);
}
struct ShaderPassPointer
{
    NiD3DPass* object;
    ShaderPassPointer() : object(0)
    {}
    ~ShaderPassPointer()
    {
        if (object && --object->m_uiRefCount == 0)
            object->DestroyPass();
    }
    __forceinline void operator=(NiD3DPass* const& value)
    {
        if (object != value)
        {
            if (object && --object->m_uiRefCount == 0)
                object->DestroyPass();
            object = value;
            if (object)
                ++object->m_uiRefCount;
        }
    }
    __forceinline NiD3DPass* operator->()
    {
        return object;
    }
};
extern NiD3DPass* g_spLandscapePass_0;
extern NiD3DPass* g_spLandscapePass2x_3;
extern NiD3DPass* g_spLandscapePass2x_2;
extern NiD3DPass* g_spLandscapePass2x_5;
extern NiD3DPass* g_spLandscapePass2x_0;
extern NiD3DPass* g_spLandscapePass2x_6;
extern RefObject* g_spLandscapeVertexShader_0;
extern RefObject* g_spLandscapeVertexShader_1;
extern RefObject* g_spLandscapeVertexShader_2;
extern RefObject* g_spLandscapeVertexShader_3;
extern RefObject* g_spLandscapeVertexShader_4;
extern RefObject* g_spLandscapePixelShader_0;
extern RefObject* g_spLandscapePixelShader_1;
extern RefObject* g_spLandscapePixelShader_2;
extern RefObject* g_spLandscapePixelShader_3;
extern RefObject* g_spLandscapePixelShader_4;
extern RefObject* g_spLandscapePixelShader_5;
extern unsigned int g_uiLandscape2xLeadPassFlags_0;
extern unsigned int g_uiShadowLandscape2xPassFlags_0;
extern unsigned int g_uiLandscape2xPresetValue;
extern unsigned int g_uiLandscapePassSetting_0;
extern unsigned int g_uiLandscape2xPassFlags_3;
extern unsigned int g_uiLandscapePassFlags_3;
extern unsigned int g_uiLandscapePassFlags_0;
extern unsigned int g_uiLandscapePassValue_2;
extern unsigned int g_uiLandscape2xPassFlags_2;
extern unsigned int g_uiLandscapePassFlags_2;
extern unsigned int g_uiLandscape2xPassFlags_5;
extern unsigned int g_uiLandscapePassFlags_5_011fc870;
extern unsigned int g_uiLandscape2xPassFlags_0;
extern unsigned int g_uiLandscapePassFlags_0_011fc85c;
extern unsigned int g_uiLandscape2xPassFlags_6;
extern unsigned int g_uiLandscapePassFlags_6_011fc874;
// @fnv 0x00bea040
// src: XBOX_RETAIL_PDB 0x00bea040
// pdb: ShadowLightShader::PresetLandscape_1x | ShadowLightShader_Preset_1x.obj | retail, call graph, high
// pdb locals: sppass, spstage
void ShadowLightShader_PresetLandscape_1x()
{
    ShaderPassPointer pass;
    ShaderStagePointer stage;
    pass = g_spLandscapePass_0;
    if (pass->GetStageCount() < 2)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        reinterpret_cast<IndexedPassStageSetter*>(pass.object)->SetStage(pass->m_uiCurrentStage, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 1, 1, 2, true);
        reinterpret_cast<IndexedPassStageSetter*>(pass.object)->SetStage(pass->m_uiCurrentStage, stage.object);
    }
    reinterpret_cast<ShaderRefPointer&>(pass->m_spVertexShader) = g_spLandscapeVertexShader_0;
    reinterpret_cast<ShaderRefPointer&>(pass->m_spPixelShader) = g_spLandscapePixelShader_0;
    GetPassState(pass.object)->SetNodeValue(27, 0, 1);
    GetPassState(pass.object)->SetNodeValue(15, 0, 1);
    GetPassState(pass.object)->SetNodeValue(7, 1, 1);
    GetPassState(pass.object)->SetNodeValue(23, 4, 1);
    GetPassState(pass.object)->SetNodeValue(14, 1, 1);
    g_uiLandscape2xLeadPassFlags_0 = 128;
    g_uiShadowLandscape2xPassFlags_0 = 12;
    g_uiLandscape2xPresetValue = 128;
    g_uiLandscapePassSetting_0 = 12;
    pass = g_spLandscapePass2x_3;
    if (pass->GetStageCount() < 2)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        reinterpret_cast<IndexedPassStageSetter*>(pass.object)->SetStage(pass->m_uiCurrentStage, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 1, 1, 2, true);
        reinterpret_cast<IndexedPassStageSetter*>(pass.object)->SetStage(pass->m_uiCurrentStage, stage.object);
    }
    reinterpret_cast<ShaderRefPointer&>(pass->m_spVertexShader) = g_spLandscapeVertexShader_1;
    reinterpret_cast<ShaderRefPointer&>(pass->m_spPixelShader) = g_spLandscapePixelShader_1;
    GetPassState(pass.object)->SetNodeValue(27, 1, 1);
    GetPassState(pass.object)->SetNodeValue(19, 5, 1);
    GetPassState(pass.object)->SetNodeValue(20, 6, 1);
    GetPassState(pass.object)->SetNodeValue(15, 1, 1);
    GetPassState(pass.object)->SetNodeValue(25, 5, 1);
    GetPassState(pass.object)->SetNodeValue(24, 0, 1);
    GetPassState(pass.object)->SetNodeValue(7, 1, 1);
    GetPassState(pass.object)->SetNodeValue(23, 4, 1);
    GetPassState(pass.object)->SetNodeValue(14, 0, 1);
    g_uiLandscape2xPassFlags_3 = 128;
    g_uiLandscapePassFlags_3 = 12;
    g_uiLandscapePassFlags_0 = 128;
    g_uiLandscapePassValue_2 = 4;
    pass = g_spLandscapePass2x_2;
    if (pass->GetStageCount() < 2)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        reinterpret_cast<IndexedPassStageSetter*>(pass.object)->SetStage(pass->m_uiCurrentStage, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 1, 1, 2, true);
        reinterpret_cast<IndexedPassStageSetter*>(pass.object)->SetStage(pass->m_uiCurrentStage, stage.object);
    }
    reinterpret_cast<ShaderRefPointer&>(pass->m_spVertexShader) = g_spLandscapeVertexShader_2;
    reinterpret_cast<ShaderRefPointer&>(pass->m_spPixelShader) = g_spLandscapePixelShader_2;
    GetPassState(pass.object)->SetNodeValue(19, 5, 1);
    GetPassState(pass.object)->SetNodeValue(20, 2, 1);
    GetPassState(pass.object)->SetNodeValue(15, 1, 1);
    GetPassState(pass.object)->SetNodeValue(25, 5, 1);
    GetPassState(pass.object)->SetNodeValue(24, 0, 1);
    GetPassState(pass.object)->SetNodeValue(7, 1, 1);
    GetPassState(pass.object)->SetNodeValue(23, 4, 1);
    GetPassState(pass.object)->SetNodeValue(14, 0, 1);
    g_uiLandscape2xPassFlags_2 = 0;
    g_uiLandscapePassFlags_2 = 8;
    pass = g_spLandscapePass2x_5;
    if (pass->GetStageCount() < 2)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        reinterpret_cast<IndexedPassStageSetter*>(pass.object)->SetStage(pass->m_uiCurrentStage, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 1, 1, 2, true);
        reinterpret_cast<IndexedPassStageSetter*>(pass.object)->SetStage(pass->m_uiCurrentStage, stage.object);
    }
    reinterpret_cast<ShaderRefPointer&>(pass->m_spVertexShader) = g_spLandscapeVertexShader_2;
    reinterpret_cast<ShaderRefPointer&>(pass->m_spPixelShader) = g_spLandscapePixelShader_3;
    GetPassState(pass.object)->SetNodeValue(27, 1, 1);
    GetPassState(pass.object)->SetNodeValue(19, 5, 1);
    GetPassState(pass.object)->SetNodeValue(20, 2, 1);
    GetPassState(pass.object)->SetNodeValue(15, 1, 1);
    GetPassState(pass.object)->SetNodeValue(25, 5, 1);
    GetPassState(pass.object)->SetNodeValue(24, 0, 1);
    GetPassState(pass.object)->SetNodeValue(7, 1, 1);
    GetPassState(pass.object)->SetNodeValue(23, 4, 1);
    GetPassState(pass.object)->SetNodeValue(14, 0, 1);
    g_uiLandscape2xPassFlags_5 = 0;
    g_uiLandscapePassFlags_5_011fc870 = 8;
    pass = g_spLandscapePass2x_0;
    if (pass->GetStageCount() < 2)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        reinterpret_cast<IndexedPassStageSetter*>(pass.object)->SetStage(pass->m_uiCurrentStage, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 1, 1, 2, true);
        reinterpret_cast<IndexedPassStageSetter*>(pass.object)->SetStage(pass->m_uiCurrentStage, stage.object);
    }
    reinterpret_cast<ShaderRefPointer&>(pass->m_spVertexShader) = g_spLandscapeVertexShader_3;
    reinterpret_cast<ShaderRefPointer&>(pass->m_spPixelShader) = g_spLandscapePixelShader_4;
    GetPassState(pass.object)->SetNodeValue(19, 5, 1);
    GetPassState(pass.object)->SetNodeValue(20, 2, 1);
    GetPassState(pass.object)->SetNodeValue(15, 1, 1);
    GetPassState(pass.object)->SetNodeValue(25, 5, 1);
    GetPassState(pass.object)->SetNodeValue(24, 0, 1);
    GetPassState(pass.object)->SetNodeValue(7, 1, 1);
    GetPassState(pass.object)->SetNodeValue(23, 4, 1);
    GetPassState(pass.object)->SetNodeValue(14, 0, 1);
    g_uiLandscape2xPresetValue = 128;
    g_uiLandscape2xPassFlags_0 = 128;
    g_uiLandscapePassFlags_0_011fc85c = 8;
    pass = g_spLandscapePass2x_6;
    if (pass->GetStageCount() < 2)
    {
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 0, 1, 2, true);
        reinterpret_cast<IndexedPassStageSetter*>(pass.object)->SetStage(pass->m_uiCurrentStage, stage.object);
        AssignStageFromPool(&stage);
        ConfigureBeamStage(stage.object, 1, 1, 2, true);
        reinterpret_cast<IndexedPassStageSetter*>(pass.object)->SetStage(pass->m_uiCurrentStage, stage.object);
    }
    reinterpret_cast<ShaderRefPointer&>(pass->m_spVertexShader) = g_spLandscapeVertexShader_4;
    reinterpret_cast<ShaderRefPointer&>(pass->m_spPixelShader) = g_spLandscapePixelShader_5;
    GetPassState(pass.object)->SetNodeValue(27, 1, 1);
    GetPassState(pass.object)->SetNodeValue(19, 5, 1);
    GetPassState(pass.object)->SetNodeValue(20, 2, 1);
    GetPassState(pass.object)->SetNodeValue(15, 1, 1);
    GetPassState(pass.object)->SetNodeValue(25, 5, 1);
    GetPassState(pass.object)->SetNodeValue(24, 0, 1);
    GetPassState(pass.object)->SetNodeValue(7, 1, 1);
    GetPassState(pass.object)->SetNodeValue(23, 4, 1);
    GetPassState(pass.object)->SetNodeValue(14, 0, 1);
    g_uiLandscape2xPassFlags_6 = 128;
    g_uiLandscapePassFlags_6_011fc874 = 8;
}

namespace fnv_PresetConstAlphaPasses_1x {
struct RenderObject
{
    virtual void Unused();
    virtual void DeleteThis();
    volatile long references;
    void IncRefCount()
    {
        InterlockedIncrement(&references);
    }
    void DecRefCount()
    {
        if (!InterlockedDecrement(&references))
            DeleteThis();
    }
};
struct RenderState
{
    void SetNodeValue(unsigned int state, unsigned int value, unsigned int flags);
};
RenderState* __cdecl GetFreeRenderStateGroup();
struct StageReturn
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
    unsigned int references;
    void ReturnToPool();
    void IncRefCount()
    {
        ++references;
    }
    void DecRefCount()
    {
        if (--references == 0)
            ReturnToPool();
    }
};
void __cdecl AssignStageFromPool(StageReturn*&);
void __cdecl ConfigureBeamStage(StageReturn*, unsigned int, unsigned int, unsigned int, unsigned int);
extern NiPointer<NiD3DPass> g_spConstAlphaPass_0;
extern NiPointer<NiD3DPass> g_spConstAlphaPass_1;
extern NiPointer<NiD3DPass> g_spConstAlphaPass_2;
extern RenderObject* g_aspShadowLightVertexShaders;
extern RenderObject* g_spConstAlphaPixelShader;
extern RenderObject* g_aspShadowLightVertexShadersFrom31;
extern unsigned int g_uiConstAlphaResetValue_0, g_uiConstAlphaResetValue_1, g_uiConstAlphaResetValue_2;
extern unsigned int g_uiConstAlphaStageValue_0, g_uiConstAlphaStageValue_1, g_uiConstAlphaStageValue_2;
// @fnv 0x00beb830
// src: XBOX_DEBUG_PDB 0x00beb830
// pdb: ShadowLightShader::PresetConstAlphaPasses_1x | ShadowLightShader_Preset_1x.obj | debug, upstream name already matches, high
// pdb locals: sppass, spstage
void __cdecl ShadowLightShader_PresetConstAlphaPasses_1x()
{
    NiPointer<NiD3DPass> pass;
    NiPointer<StageReturn> stage;
    pass = g_spConstAlphaPass_0;
    if (pass->GetStageCount() < 1)
    {
        AssignStageFromPool(stage.m_pObject);
        ConfigureBeamStage(stage, 0, 1, 2, 1);
        reinterpret_cast<IndexedPassStageSetter*>(pass.m_pObject)->SetStage(pass->m_uiCurrentStage, reinterpret_cast<ShaderStage*>(stage.m_pObject));
    }
    reinterpret_cast<NiPointer<RenderObject>&>(pass->m_spVertexShader) = g_aspShadowLightVertexShaders;
    reinterpret_cast<NiPointer<RenderObject>&>(pass->m_spPixelShader) = g_spConstAlphaPixelShader;
    if (!pass->m_pkRenderStateGroup)
        pass->m_pkRenderStateGroup = reinterpret_cast<D3DRenderStateGroup*>(GetFreeRenderStateGroup());
    reinterpret_cast<RenderState*>(pass->m_pkRenderStateGroup)->SetNodeValue(27, 0, 1);
    if (!pass->m_pkRenderStateGroup)
        pass->m_pkRenderStateGroup = reinterpret_cast<D3DRenderStateGroup*>(GetFreeRenderStateGroup());
    reinterpret_cast<RenderState*>(pass->m_pkRenderStateGroup)->SetNodeValue(15, 0, 1);
    if (!pass->m_pkRenderStateGroup)
        pass->m_pkRenderStateGroup = reinterpret_cast<D3DRenderStateGroup*>(GetFreeRenderStateGroup());
    reinterpret_cast<RenderState*>(pass->m_pkRenderStateGroup)->SetNodeValue(7, 1, 1);
    if (!pass->m_pkRenderStateGroup)
        pass->m_pkRenderStateGroup = reinterpret_cast<D3DRenderStateGroup*>(GetFreeRenderStateGroup());
    reinterpret_cast<RenderState*>(pass->m_pkRenderStateGroup)->SetNodeValue(23, 4, 1);
    if (!pass->m_pkRenderStateGroup)
        pass->m_pkRenderStateGroup = reinterpret_cast<D3DRenderStateGroup*>(GetFreeRenderStateGroup());
    reinterpret_cast<RenderState*>(pass->m_pkRenderStateGroup)->SetNodeValue(14, 1, 1);
    if (!pass->m_pkRenderStateGroup)
        pass->m_pkRenderStateGroup = reinterpret_cast<D3DRenderStateGroup*>(GetFreeRenderStateGroup());
    reinterpret_cast<RenderState*>(pass->m_pkRenderStateGroup)->SetNodeValue(168, 3, 1);
    g_uiConstAlphaResetValue_0 = 0;
    g_uiConstAlphaStageValue_0 = 4;
    pass = g_spConstAlphaPass_1;
    if (pass->GetStageCount() < 1)
    {
        AssignStageFromPool(stage.m_pObject);
        ConfigureBeamStage(stage, 0, 1, 2, 1);
        reinterpret_cast<IndexedPassStageSetter*>(pass.m_pObject)->SetStage(pass->m_uiCurrentStage, reinterpret_cast<ShaderStage*>(stage.m_pObject));
    }
    reinterpret_cast<NiPointer<RenderObject>&>(pass->m_spVertexShader) = g_aspShadowLightVertexShaders;
    reinterpret_cast<NiPointer<RenderObject>&>(pass->m_spPixelShader) = g_spConstAlphaPixelShader;
    if (!pass->m_pkRenderStateGroup)
        pass->m_pkRenderStateGroup = reinterpret_cast<D3DRenderStateGroup*>(GetFreeRenderStateGroup());
    reinterpret_cast<RenderState*>(pass->m_pkRenderStateGroup)->SetNodeValue(27, 0, 1);
    if (!pass->m_pkRenderStateGroup)
        pass->m_pkRenderStateGroup = reinterpret_cast<D3DRenderStateGroup*>(GetFreeRenderStateGroup());
    reinterpret_cast<RenderState*>(pass->m_pkRenderStateGroup)->SetNodeValue(15, 1, 1);
    if (!pass->m_pkRenderStateGroup)
        pass->m_pkRenderStateGroup = reinterpret_cast<D3DRenderStateGroup*>(GetFreeRenderStateGroup());
    reinterpret_cast<RenderState*>(pass->m_pkRenderStateGroup)->SetNodeValue(7, 1, 1);
    if (!pass->m_pkRenderStateGroup)
        pass->m_pkRenderStateGroup = reinterpret_cast<D3DRenderStateGroup*>(GetFreeRenderStateGroup());
    reinterpret_cast<RenderState*>(pass->m_pkRenderStateGroup)->SetNodeValue(23, 4, 1);
    if (!pass->m_pkRenderStateGroup)
        pass->m_pkRenderStateGroup = reinterpret_cast<D3DRenderStateGroup*>(GetFreeRenderStateGroup());
    reinterpret_cast<RenderState*>(pass->m_pkRenderStateGroup)->SetNodeValue(14, 1, 1);
    if (!pass->m_pkRenderStateGroup)
        pass->m_pkRenderStateGroup = reinterpret_cast<D3DRenderStateGroup*>(GetFreeRenderStateGroup());
    reinterpret_cast<RenderState*>(pass->m_pkRenderStateGroup)->SetNodeValue(168, 3, 1);
    g_uiConstAlphaResetValue_1 = 0;
    g_uiConstAlphaStageValue_1 = 4;
    pass = g_spConstAlphaPass_2;
    if (pass->GetStageCount() < 1)
    {
        AssignStageFromPool(stage.m_pObject);
        ConfigureBeamStage(stage, 0, 1, 2, 1);
        reinterpret_cast<IndexedPassStageSetter*>(pass.m_pObject)->SetStage(pass->m_uiCurrentStage, reinterpret_cast<ShaderStage*>(stage.m_pObject));
    }
    reinterpret_cast<NiPointer<RenderObject>&>(pass->m_spVertexShader) = g_aspShadowLightVertexShadersFrom31;
    reinterpret_cast<NiPointer<RenderObject>&>(pass->m_spPixelShader) = g_spConstAlphaPixelShader;
    if (!pass->m_pkRenderStateGroup)
        pass->m_pkRenderStateGroup = reinterpret_cast<D3DRenderStateGroup*>(GetFreeRenderStateGroup());
    reinterpret_cast<RenderState*>(pass->m_pkRenderStateGroup)->SetNodeValue(27, 0, 1);
    if (!pass->m_pkRenderStateGroup)
        pass->m_pkRenderStateGroup = reinterpret_cast<D3DRenderStateGroup*>(GetFreeRenderStateGroup());
    reinterpret_cast<RenderState*>(pass->m_pkRenderStateGroup)->SetNodeValue(15, 0, 1);
    if (!pass->m_pkRenderStateGroup)
        pass->m_pkRenderStateGroup = reinterpret_cast<D3DRenderStateGroup*>(GetFreeRenderStateGroup());
    reinterpret_cast<RenderState*>(pass->m_pkRenderStateGroup)->SetNodeValue(7, 1, 1);
    if (!pass->m_pkRenderStateGroup)
        pass->m_pkRenderStateGroup = reinterpret_cast<D3DRenderStateGroup*>(GetFreeRenderStateGroup());
    reinterpret_cast<RenderState*>(pass->m_pkRenderStateGroup)->SetNodeValue(23, 4, 1);
    if (!pass->m_pkRenderStateGroup)
        pass->m_pkRenderStateGroup = reinterpret_cast<D3DRenderStateGroup*>(GetFreeRenderStateGroup());
    reinterpret_cast<RenderState*>(pass->m_pkRenderStateGroup)->SetNodeValue(14, 1, 1);
    if (!pass->m_pkRenderStateGroup)
        pass->m_pkRenderStateGroup = reinterpret_cast<D3DRenderStateGroup*>(GetFreeRenderStateGroup());
    reinterpret_cast<RenderState*>(pass->m_pkRenderStateGroup)->SetNodeValue(168, 3, 1);
    g_uiConstAlphaResetValue_2 = 2048;
    g_uiConstAlphaStageValue_2 = 4;
}
}  // namespace fnv_PresetConstAlphaPasses_1x

struct C0
{
    int __thiscall NiD3DPixelShader_GetShaderHandle();
};

// @fnv 0x00be0b10
// src: EXE 0x00be0b10
int __thiscall C0::NiD3DPixelShader_GetShaderHandle()
{
    return *(int*)((char*)this + 0x2c);
}
