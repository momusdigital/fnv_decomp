#include "../../include/NiTArray.h"
// bsshader/bsshaderproperty.cpp: ShaderPassEntry, ShaderPassList, NiShadeProperty, ShaderPropertyRecord (23 functions)

#include "bsshaderproperty_decls.h"
#include "../../include/NiShadeProperty.h"

// Initializes the shader property with geometry, pass, first-pass flag, light count, and copies the given lights into a newly allocated array.
// @fnv 0x00ba8ec0
// src: XBOX_RETAIL_PDB 0x00ba8ec0
// pdb: BSShaderProperty::RenderPass::RenderPass | BSShaderProperty.obj | retail, call graph (shared callers), medium
BSShaderProperty::ShaderPassEntry::ShaderPassEntry(NiGeometry* geometry, unsigned short passEnum, bool firstPass,
                                                   unsigned char numLights, ShadowSceneLight* light0, ...)
{
    m_pShaderGeometry = geometry;
    m_usShaderPassType = passEnum;
    m_ucLightCount = numLights;
    m_ucLightCapacity = 0;
    m_bIsBest = firstPass;
    m_bRendered = false;
    m_ppShadowSceneLights = 0;
    m_ucLightIndex = 0;
    if (numLights > 0)
    {
        m_ppShadowSceneLights = reinterpret_cast<ShadowSceneLight**>(new BSShaderPropertyLightSlot[numLights]);
        m_ucLightCapacity = numLights;
        ShadowSceneLight** lights = &light0;
        for (int i = 0; i < numLights; ++i)
            m_ppShadowSceneLights[i] = lights[i];
    }
    m_ucPassIndex = 0;
}

// @fnv 0x00ba9ee0
// src: XBOX_RETAIL_PDB 0x00ba9ee0
// pdb: BSShaderProperty::RenderPassArray::Add | BSShaderProperty.obj | retail, call graph, high
// pdb params: apGeometry, ausPassEnum, abFirstPass, ausNumLights, apSceneLight, apSceneLight1, apSceneLight2, apSceneLight3
// pdb locals: prenderPass
void BSShaderProperty::ShaderPassList::Add(NiGeometry* apGeometry, unsigned short ausPassEnum, bool abFirstPass,
                                           unsigned char ausNumLights, ShadowSceneLight* apSceneLight, ShadowSceneLight* apSceneLight1,
                                           ShadowSceneLight* apSceneLight2, ShadowSceneLight* apSceneLight3)
{
    if (m_uiCount >= m_kRenderPasses.m_usESize)
    {
        reinterpret_cast<NiTObjectArray<ShaderPassEntry*>&>(m_kRenderPasses).Add(
            new ShaderPassEntry(apGeometry, ausPassEnum, abFirstPass, ausNumLights, apSceneLight, apSceneLight1, apSceneLight2, apSceneLight3));
    }
    else
    {
        ShaderPassEntry* pass = m_kRenderPasses.m_pBase[m_uiCount];
        pass->BSShaderProperty_RenderPass_SetLights(ausNumLights, apSceneLight, apSceneLight1, apSceneLight2, apSceneLight3);
        pass->SetFirstPass(abFirstPass);
        pass->SetGeometry(apGeometry);
        pass->SetPassEnum(ausPassEnum);
        pass->m_bRendered = false;
        pass->m_ucLightIndex = 0;
        pass->m_ucPassIndex = 0;
    }
    ++m_uiCount;
}

struct NiPropertyState_View : public BSShaderProperty
{
    void BSShaderProperty_SetAlpha(float);
};

// Resets the int at offset 0x38 when the stored float at 0x28 crosses the 1.0 threshold, then stores afAlpha at 0x28.
// @fnv 0x00ba8ab0
// src: XBOX_DEBUG_PDB 0x00ba8ab0
// pdb: NiPropertyState::GetMaterial | NiXenonRenderState.obj | debug, call graph, medium
void NiPropertyState_View::BSShaderProperty_SetAlpha(float afAlpha)
{
    if ((*(float*)((char*)this + 0x28) >= 1.0f && afAlpha < 1.0f) ||
        (*(float*)((char*)this + 0x28) < 1.0f && afAlpha >= 1.0f))
    {
        *(int*)((char*)this + 0x38) = 0;
    }
    *(float*)((char*)this + 0x28) = afAlpha;
}

// Resets the count at offset 4, frees the light pointer at offset 0xC if set, and clears the byte at offset 0xB.
// @fnv 0x00ba8cd0
// src: GUESS 0x00ba8cd0 (confidence: medium)
// pdb: NiShadeProperty::`scalar deleting destructor' | BSShaderProperty.obj | retail, object-file run extension, low
// pdb note: debug build links it to BSShaderProperty::RenderPass::~RenderPass
void __fastcall ReleaseRenderPassLights(char* pThis)
{
    *(unsigned short*)(pThis + 4) = 0;
    void* pLights = *(void**)(pThis + 0xC);
    if (pLights)
    {
        g_memoryManager.Deallocate(pLights);
        *(void**)(pThis + 0xC) = 0;
    }
    *(unsigned char*)(pThis + 0xB) = 0;
}

struct FreeRenderPasses_Class : public BSShaderProperty
{
    void BSShaderProperty_FreeRenderPasses();
};

void __fastcall BSShaderProperty_RenderPassArray(void* pThis);

// Clears the int at offset 0x38, then for each pointer at offsets 0x3c-0x54 calls BSShaderProperty_RenderPassArray, deallocates it via g_memoryManager and nulls it.
// @fnv 0x00baa000
// src: XBOX_RETAIL_PDB 0x00baa000
// pdb: BSShaderProperty::FreeRenderPasses | BSShaderProperty.obj | retail, upstream name already matches, high
void FreeRenderPasses_Class::BSShaderProperty_FreeRenderPasses()
{
    char* self = reinterpret_cast<char*>(this);
    *reinterpret_cast<int*>(self + 0x38) = 0;

    void* p = *reinterpret_cast<void**>(self + 0x3c);
    if (p)
    {
        BSShaderProperty_RenderPassArray(p);
        g_memoryManager.Deallocate(p);
        *reinterpret_cast<void**>(self + 0x3c) = 0;
    }

    p = *reinterpret_cast<void**>(self + 0x40);
    if (p)
    {
        BSShaderProperty_RenderPassArray(p);
        g_memoryManager.Deallocate(p);
        *reinterpret_cast<void**>(self + 0x40) = 0;
    }

    p = *reinterpret_cast<void**>(self + 0x48);
    if (p)
    {
        BSShaderProperty_RenderPassArray(p);
        g_memoryManager.Deallocate(p);
        *reinterpret_cast<void**>(self + 0x48) = 0;
    }

    p = *reinterpret_cast<void**>(self + 0x4c);
    if (p)
    {
        BSShaderProperty_RenderPassArray(p);
        g_memoryManager.Deallocate(p);
        *reinterpret_cast<void**>(self + 0x4c) = 0;
    }

    p = *reinterpret_cast<void**>(self + 0x44);
    if (p)
    {
        BSShaderProperty_RenderPassArray(p);
        g_memoryManager.Deallocate(p);
        *reinterpret_cast<void**>(self + 0x44) = 0;
    }

    p = *reinterpret_cast<void**>(self + 0x50);
    if (p)
    {
        BSShaderProperty_RenderPassArray(p);
        g_memoryManager.Deallocate(p);
        *reinterpret_cast<void**>(self + 0x50) = 0;
    }

    p = *reinterpret_cast<void**>(self + 0x54);
    if (p)
    {
        BSShaderProperty_RenderPassArray(p);
        g_memoryManager.Deallocate(p);
        *reinterpret_cast<void**>(self + 0x54) = 0;
    }
}

extern const char BSShaderProperty_ms_RTTI_base[];
// @fnv 0x00a81450
// src: COMMUNITY 0x00a81450
const char* __cdecl NiShadeProperty_GetRTTI()
{
    return BSShaderProperty_ms_RTTI_base;
}

struct BSSP_stub4;
struct NiObject_stub
{
    void NiShadeProperty_CopyMembers(BSSP_stub4*, int);
};
struct BSSP_stub4 : NiObject_stub
{
    int a[8];
    unsigned int m_f0, m_f1;
    float m_fAlpha, m_fFade;
    int b[2];
    int m_iLast;
    int c[7];
    int m_iShader;
    float m_fFogDepth;
};
// @fnv 0x00ba8b10
// src: XBOX_RETAIL_PDB 0x00ba8b10
// pdb: BSShaderProperty::CopyMembers | BSShaderProperty.obj | retail, upstream name already matches, high
// pdb params: pDest, arCloneData
// pdb locals: i
void __fastcall BSShaderProperty_CopyMembers(BSSP_stub4* self, int, BSSP_stub4* dst, int arg)
{
    self->NiShadeProperty_CopyMembers(dst, arg);
    dst->m_f0 = self->m_f0;
    dst->m_f1 = self->m_f1;
    dst->m_fAlpha = self->m_fAlpha;
    dst->m_fFade = self->m_fFade;
    dst->m_iLast = 0;
    dst->m_iShader = self->m_iShader;
    dst->m_fFogDepth = self->m_fFogDepth;
}

extern bool g_bFreezePreviousTransform;
// @fnv 0x00ba8b60
// src: COMMUNITY 0x00ba8b60
void __cdecl BSShaderProperty_PreviousTransform_SetFreeze(bool v)
{
    g_bFreezePreviousTransform = v;
}

extern bool g_bPreviousTransformToggle;
// @fnv 0x00ba8b70
void __cdecl ToggleGlobalFlag()
{
    g_bPreviousTransformToggle = !g_bPreviousTransformToggle;
}

struct NiObjectNET_stub
{
    void NiObjectNET_PostLinkObject(int);
};
struct BSSP_stub : NiObjectNET_stub
{
    int a[8];
    unsigned int m_flags;
    int b[14];
    float m_depth;
};
// @fnv 0x00ba8be0
// src: XBOX_RETAIL_PDB 0x00ba8be0
// pdb: BSShaderProperty::PostLinkObject | BSShaderProperty.obj | retail, upstream name already matches, high
// pdb params: kStream
void __fastcall BSShaderProperty_PostLinkObject(BSSP_stub* self, int, int arg)
{
    self->NiObjectNET_PostLinkObject(arg);
    if ((self->m_flags & 0x4000000) > 0)
        self->m_depth = 1.0f;
}

struct AllocElem
{
    int v;
    static void* operator new[](unsigned int size)
    {
        return g_memoryManager.Allocate(size);
    }
};
struct BSSP_stub2
{
    int a[3];
    AllocElem* m_p;
};
// Allocates an array of n AllocElem objects and stores its pointer in self->m_p.
// @fnv 0x00ba8c00
// src: XBOX_RETAIL_PDB 0x00ba8c00
// pdb: BSShaderProperty::RenderPass::AllocateLightArray | BSShaderProperty.obj | retail, object-file gap fill, high
// pdb params: aucNumLights
void __fastcall BSShaderProperty_RenderPass_AllocateLightArray(BSSP_stub2* self, int, unsigned char n)
{
    self->m_p = new AllocElem[n];
}

struct BSShaderProperty_RenderPass_shell2
{
    int a[3];
    void* m_p;
    void BSShaderProperty_RenderPass_ClearSceneLights();
};
// @fnv 0x00ba8c30
// src: XBOX_RETAIL_PDB 0x00ba8c30
// pdb: BSShaderProperty::RenderPass::FreeLightArray | BSShaderProperty.obj | retail, object-file gap fill, high
void __fastcall BSShaderProperty_RenderPass_FreeLightArray(BSShaderProperty_RenderPass_shell2* self, int)
{
    if (self->m_p)
    {
        g_memoryManager.Deallocate(self->m_p);
        self->m_p = 0;
    }
}

extern const char WaterShaderProperty_ms_RTTI_base[];
// @fnv 0x00ba8eb0
// src: XBOX_PDB 0x00ba8eb0
const char* __cdecl BSShaderProperty_GetRTTI()
{
    return WaterShaderProperty_ms_RTTI_base;
}

void __fastcall DestroyFogProperty(void*);
void __cdecl _delete(void*, unsigned int);
// Calls DestroyFogProperty on this, frees this with _delete when flags has bit 0 set, and returns this.
// @fnv 0x00a81460
void* NiShadeProperty::Destroy(unsigned int flags)
{
    DestroyFogProperty(this);
    if (flags & 1)
        _delete(this, 0x20);
    return this;
}

extern __declspec(thread) int g_iB97550AllocTag;

struct BB97550AllocTagScope
{
    int m_iSaved;

    BB97550AllocTagScope(int aiAllocationTag)
    {
        m_iSaved = g_iB97550AllocTag;
        g_iB97550AllocTag = aiAllocationTag;
    }
    ~BB97550AllocTagScope()
    {
        g_iB97550AllocTag = m_iSaved;
    }
};

class BB97550Pass;

class BB97550Shader
{
  public:
    void RenderWithTextures(BB97550Pass* pkPass, int iA, int iB, int iC, int iD, int iE);
    void ImageSpaceManager_RenderEffect(unsigned int uiPass, int iA, int iB, int iC, int iD, int iE);

    int unk00;
    int unk04;
    BB97550Pass** m_ppkPasses;
};

// Sets the thread-local alloc tag to 0x27 for the scope, then forwards the arguments to the pass at index uiPass.
// @fnv 0x00b97550
// src: COMMUNITY 0x00b97550
void BB97550Shader::ImageSpaceManager_RenderEffect(unsigned int uiPassIndex, int iA, int iB, int iC, int iD, int iE)
{
    BB97550AllocTagScope kScope(0x27);
    RenderWithTextures(m_ppkPasses[uiPassIndex], iA, iB, iC, iD, iE);
}

struct BSShaderProperty_RenderPass_Slot
{
    ShadowSceneLight* light;
    static void* operator new[](unsigned int size)
    {
        return g_memoryManager.Allocate(size);
    }
    static void operator delete[](void* p)
    {
        g_memoryManager.Deallocate(p);
    }
};

// Grows the light array to numLights if needed, then stores numLights and copies the variadic ShadowSceneLight pointers into it.
// @fnv 0x00ba8c50
// src: XBOX_RETAIL_PDB 0x00ba8c50
// pdb: BSShaderProperty::RenderPass::SetLights | BSShaderProperty.obj | retail, upstream name already matches, high
void __cdecl BSShaderProperty::ShaderPassEntry::BSShaderProperty_RenderPass_SetLights(unsigned char numLights, ShadowSceneLight*, ...)
{
    ShadowSceneLight** args = (ShadowSceneLight**)((unsigned int*)&numLights + 1);

    if (numLights > m_ucLightCapacity)
    {
        if (m_ppShadowSceneLights != 0)
        {
            delete[] reinterpret_cast<BSShaderProperty_RenderPass_Slot*>(m_ppShadowSceneLights);
            m_ppShadowSceneLights = 0;
        }
        m_ppShadowSceneLights = reinterpret_cast<ShadowSceneLight**>(new BSShaderProperty_RenderPass_Slot[numLights]);
        m_ucLightCapacity = numLights;
    }
    m_ucLightCount = numLights;
    if (numLights > 0)
    {
        int count = numLights;
        for (int i = 0; i < count; ++i)
        {
            m_ppShadowSceneLights[i] = args[i];
        }
    }
}

extern int ShaderProperty_vtable;

struct NiObjectNET_base
{
    void InitBase();
};

struct ctorBase_Class : NiObjectNET_base
{
    int m_vptr00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    volatile unsigned short m_18;
    volatile int m_1c;
    volatile int m_20;
    volatile int m_24;
    volatile float m_28;
    volatile float m_2c;
    volatile float m_30;
    float m_34;
    volatile int m_38;
    int m_3c;
    int m_40;
    int m_44;
    int m_48;
    int m_4c;
    int m_50;
    int unk54;
    int m_58;
    float m_5c;

    ctorBase_Class* ctorBase();
};

// Initializes the object: calls InitBase, sets the vtable pointer, and zeroes or defaults the member fields, returning this.
// @fnv 0x00ba8e50
// src: GUESS 0x00ba8e50 (confidence: low)
// pdb: PrecipitationShaderProperty::PrecipitationShaderProperty | PrecipitationShaderProperty.obj | retail, call graph, low
// pdb note: debug build links it to NiTArray<TESObjectREFR *,NiTNewInterface<TESObjectREFR *> >::Add
ctorBase_Class* ctorBase_Class::ctorBase()
{
    InitBase();
    m_18 = 1;
    m_1c = -1;
    *(volatile int*)&m_vptr00 = (int)&ShaderProperty_vtable;
    m_20 = 0;
    m_24 = 0;
    m_28 = 1.0f;
    m_2c = 1.0f;
    m_38 = 0;
    m_30 = 1.0f;
    m_3c = 0;
    m_40 = 0;
    m_5c = 0.0f;
    m_48 = 0;
    m_4c = 0;
    m_34 = 0.0f;
    m_44 = 0;
    m_50 = 0;
    m_58 = 0;
    return this;
}

typedef NiTArray<ShadowSceneLight*, NiTMallocInterface<ShadowSceneLight*> > NiTArray_BSShaderProperty_RenderPass_NiTNewInterface_BSShaderProperty_RenderPass;


// @fnv 0x00ba8b80
// src: XBOX_RETAIL_PDB 0x00ba8b80
// pdb: NiTArray<BSShaderProperty::RenderPass *,NiTNewInterface<BSShaderProperty::RenderPass *> >::NiTArray<BSShaderProperty::RenderPass *,NiTNewInterface<BSShaderProperty::RenderPass *> > | BSShaderProperty.obj | retail, call graph, high
// pdb params: uiMaxSize, uiGrowBy
template <> NiTArray<ShadowSceneLight*, NiTMallocInterface<ShadowSceneLight*> >::NiTArray(unsigned int uiMaxSize, unsigned int uiGrowBy)
{
    unsigned short n = (unsigned short)uiMaxSize;
    m_usMaxSize = n;
    m_usGrowBy = uiGrowBy;
    m_usSize = 0;
    m_usESize = 0;
    if (n > 0)
    {
        m_pBase = (ShadowSceneLight**)new BSShaderPropertyLightSlot[m_usMaxSize];
    }
    else
    {
        m_pBase = 0;
    }
}

// Resizes the array to newSize: clears and shrinks entries above the new size, reallocates the base buffer, copies existing entries and zero-fills the rest.
// @fnv 0x00ba8d30
// src: XBOX_RETAIL_PDB 0x00ba8d30
// pdb: NiTArray<TESObjectREFR *,NiTNewInterface<TESObjectREFR *> >::SetSize | GarbageCollector.obj | retail, call graph (shared callers), high
// pdb params: uiMaxSize
// pdb locals: pSaveBase, i
template <>
void NiTArray<BSShaderProperty::ShaderPassEntry*, NiTNewInterface<BSShaderProperty::ShaderPassEntry*> >::SetSize(
    unsigned int uiMaxSize)
{
    if (uiMaxSize != m_usMaxSize)
    {
        if (uiMaxSize < m_usSize)
        {
            for (unsigned short i = (unsigned short)uiMaxSize; i < m_usSize; ++i)
            {
                if (m_pBase[i] != 0)
                {
                    m_pBase[i] = 0;
                    m_usESize += 0xffff;
                }
            }
            m_usSize = (unsigned short)uiMaxSize;
        }
        BSShaderProperty::ShaderPassEntry** oldBase = m_pBase;
        m_usMaxSize = (unsigned short)uiMaxSize;
        if (uiMaxSize > 0)
        {
            m_pBase = (BSShaderProperty::ShaderPassEntry**)new BSShaderPropertyLightSlot[m_usMaxSize];
            for (unsigned short i = 0; i < m_usSize; ++i)
                m_pBase[i] = oldBase[i];
            for (unsigned short i = m_usSize; i < m_usMaxSize; ++i)
                m_pBase[i] = 0;
        }
        else
        {
            m_pBase = 0;
        }
        g_memoryManager.Deallocate(oldBase);
    }
}

struct BSShaderProperty_View
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    unsigned int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;

    void BSShaderProperty_SetMotionBlurred(bool abIsMotionBlurred);
};
// Sets or clears bit 0x10 in unk20, zeroing unk38 when the bit's state changes.
// @fnv 0x00ba8d00
// src: XBOX_DEBUG_PDB 0x00ba8d00
// pdb: BSShaderProperty::SetMotionBlurred | BSShaderProperty.obj | debug, upstream name already matches, high
// pdb params: abIsMotionBlurred
void BSShaderProperty_View::BSShaderProperty_SetMotionBlurred(bool abIsMotionBlurred)
{
    if (abIsMotionBlurred)
    {
        unsigned int f = 0x10;
        if (!(*reinterpret_cast<const unsigned char*>(&unk20) & f))
            unk38 = 0;
        unk20 |= f;
    }
    else
    {
        if (*reinterpret_cast<const unsigned char*>(&unk20) & 0x10)
            unk38 = 0;
        unk20 &= ~0x10;
    }
}

struct SettingArray
{
    unsigned int metadata;
    int* values;
    unsigned short capacity;
    unsigned short count;
    unsigned short activeCount;
    unsigned short growBy;
    void __thiscall NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_SetSize(unsigned int newSize);
    void __thiscall SetAt_0096ae90(unsigned int index, int* value);
    void AddTextValue(int* value)
    {
        unsigned int index = count;
        if (index >= capacity)
            NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_SetSize(index + growBy);
        SetAt_0096ae90(index, value);
    }
    __forceinline void AddNumericValue(int value)
    {
        unsigned int index = count;
        if (index >= capacity)
            NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_SetSize(index + growBy);
        if (index >= count)
        {
            count = (unsigned short)(index + 1);
            if (value != 0)
                ++activeCount;
        }
        else if (value != 0)
        {
            if (values[index] == 0)
                ++activeCount;
        }
        else if (values[index] != 0)
        {
            --activeCount;
        }
        values[index] = value;
    }
    __forceinline void AddFinal(int value)
    {
        unsigned int index = count;
        if (index >= capacity)
            NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_SetSize(index + growBy);
        if (index >= count)
        {
            count = (unsigned short)(index + 1);
            if (value != 0)
                ++activeCount;
        }
        else if (value != 0)
        {
            if (values[index] == 0)
                ++activeCount;
        }
        else if (values[index] != 0)
        {
            --activeCount;
        }
        values[index] = value;
    }
};
struct ShaderFlagEntry
{
    unsigned int unknown00;
    unsigned short type;
    unsigned char unknown06;
    unsigned char secondary;
};
struct ShaderFlagList
{
    unsigned int unknown00;
    ShaderFlagEntry** entries;
    unsigned int unknown08;
    unsigned int unknown0c;
    unsigned int count;
};
extern void __stdcall WriteToArray(SettingArray* pkStrings);
extern int __cdecl NiViewerStrings_NiGetViewerString_Title(const char* text);
extern int __cdecl NiGetViewerString(const char* pcPrefix, int bValue);
extern int __cdecl NiGetViewerString_00a7d550(const char* text, float value);
extern int __cdecl NiGetViewerString_00a7d4d0(const char* pcPrefix, int iValue);
extern unsigned int __cdecl NiGetViewerString_00a7d510(const char* text, unsigned int value);
extern int __cdecl NiGetViewerString_00a7d5e0(const char* pcPrefix, const char* pcValue);
extern const char* __cdecl BSShaderManager_GetPassName(unsigned int passNo);
extern const char* BSShaderProperty_ms_RTTI;
extern const char str_Specular[];
extern const char str_Skinned[];
extern const char str_Lowdetail[];
extern const char str_VertexAlpha[];
extern const char str_MotionBlur[];
extern const char str_SinglePass[];
extern const char str_EMPTY[];
extern const char str_EnvironmentMapping[];
extern const char str_AlphaTexture[];
extern const char str_ZPrepass[];
extern const char str_Facegen[];
extern const char str_Parallax[];
extern const char str_ModelSpaceNormals[];
extern const char str_NonProjectiveShadows[];
extern const char str_Landscape[];
extern const char str_Refraction[];
extern const char str_FireRefraction[];
extern const char str_EyeEnvironmentMapping[];
extern const char str_Hair[];
extern const char str_DynamicAlpha[];
extern const char str_LocalmapHideSecret[];
extern const char str_WindowEnvironmentMapping[];
extern const char str_TreeBillboard[];
extern const char str_ShadowFrustum[];
extern const char str_MultipleTextures[];
extern const char str_RemappableTextures[];
extern const char str_Decal[];
extern const char str_DynamicDecal[];
extern const char str_ParallaxOcclusion[];
extern const char str_ExternalEmittance[];
extern const char str_Shadowmap[];
extern const char str_ZbufferTest[];
extern const char str_ZbufferWrite[];
extern const char str_LodLandscape[];
extern const char str_LodBuilding[];
extern const char str_NoFade[];
extern const char str_RefractionTint[];
extern const char str_VertexColors[];
extern const char str_1stPerson[];
extern const char str_1stLightIsPointLight[];
extern const char str_2ndLight[];
extern const char str_3rdLight[];
extern const char str_VertexLighting[];
extern const char str_UniformScale[];
extern const char str_FitSlope[];
extern const char str_Billboard[];
extern const char str_NoLodLandBlend[];
extern const char str_EnvmapLightFade[];
extern const char str_Wireframe[];
extern const char str_VatsSelection[];
extern const char str_ShowInLocalMap[];
extern const char str_PremultAlpha[];
extern const char str_SkipNormalMaps[];
extern const char str_AlphaDecal[];
extern const char str_NoTransparencyMultisampling[];
extern const char str_StingerProp[];
extern const char str_FAlpha[];
extern const char str_FFadeAlpha[];
extern const char str_FDepthBias[];
extern const char str_EnvmapScale[];
extern const char str_ShaderIndex[];
extern const char str_ILastRenderPassState[];
extern const char str_NumberOfPasses[];
extern const char str_Fpass[];
extern const char str_Pass[];
extern const char str_PRenderPassListNotFound[];
struct ShaderPropertyRecord
{
    int unknown00, unknown04, unknown08, unknown0c;
    int unknown10, unknown14, unknown18, unknown1c;
    unsigned int flags[2];
    float alpha;
    float fade;
    float specular;
    int unknown34;
    int material;
    ShaderFlagList* flagsList;
    int unknown40, unknown44, unknown48, unknown4c;
    int unknown50, unknown54;
    int shaderType;
    float depth;
    void WriteToSettingArray(SettingArray* apStrings);
};
// Serializes shader flags, alpha, fade, depth, specular, shader type, material, and flag list entries into a SettingArray via text and numeric tokens.
// @fnv 0x00ba9890
// src: XBOX_RETAIL_PDB 0x00ba9890
// pdb: BSShaderProperty::GetViewerStrings | BSShaderProperty.obj | retail, unique string literal, high
// pdb params: apStrings
// pdb locals: pcflagnames, i, prenderpass, ipasses
void ShaderPropertyRecord::WriteToSettingArray(SettingArray* apStrings)
{
    WriteToArray(apStrings);
    union
    {
        int token;
        volatile float scalar;
    } formatted;
    formatted.token = NiViewerStrings_NiGetViewerString_Title(BSShaderProperty_ms_RTTI);
    apStrings->AddTextValue(&formatted.token);
    const char* flagNames[56] = {
        str_Specular, str_Skinned, str_Lowdetail, str_VertexAlpha, str_MotionBlur, str_SinglePass, str_EMPTY, str_EnvironmentMapping,
        str_AlphaTexture, str_ZPrepass, str_Facegen, str_Parallax, str_ModelSpaceNormals, str_NonProjectiveShadows, str_Landscape, str_Refraction,
        str_FireRefraction, str_EyeEnvironmentMapping, str_Hair, str_DynamicAlpha, str_LocalmapHideSecret, str_WindowEnvironmentMapping, str_TreeBillboard, str_ShadowFrustum,
        str_MultipleTextures, str_RemappableTextures, str_Decal, str_DynamicDecal, str_ParallaxOcclusion, str_ExternalEmittance, str_Shadowmap, str_ZbufferTest,
        str_ZbufferWrite, str_LodLandscape, str_LodBuilding, str_NoFade, str_RefractionTint, str_VertexColors, str_1stPerson, str_1stLightIsPointLight,
        str_2ndLight, str_3rdLight, str_VertexLighting, str_UniformScale, str_FitSlope, str_Billboard, str_NoLodLandBlend, str_EnvmapLightFade,
        str_Wireframe, str_VatsSelection, str_ShowInLocalMap, str_PremultAlpha, str_SkipNormalMaps, str_AlphaDecal, str_NoTransparencyMultisampling, str_StingerProp};
    unsigned int i = 0;
    unsigned int mask = 1;
    for (; i < 56; ++i)
    {
        if ((flags[i >> 5] & mask) > 0 && flagNames[i] != 0)
        {
            formatted.token = NiGetViewerString(flagNames[i], 1);
            apStrings->AddTextValue(&formatted.token);
        }
        mask = (mask << 1) | (mask >> 31);
    }
    if (alpha < 1.0f)
    {
        formatted.token = NiGetViewerString_00a7d550(str_FAlpha, alpha);
        apStrings->AddTextValue(&formatted.token);
    }
    if (fade < 1.0f)
    {
        formatted.token = NiGetViewerString_00a7d550(str_FFadeAlpha, fade);
        apStrings->AddTextValue(&formatted.token);
    }
    if (depth > 0.0f)
    {
        formatted.token = NiGetViewerString_00a7d550(str_FDepthBias, depth);
        apStrings->AddTextValue(&formatted.token);
    }
    if ((flags[0] & 0x80u) > 0)
    {
        formatted.scalar = specular;
        formatted.token = NiGetViewerString_00a7d550(str_EnvmapScale, formatted.scalar);
        apStrings->AddTextValue(&formatted.token);
    }
    int numericToken = NiGetViewerString_00a7d4d0(str_ShaderIndex, shaderType);
    apStrings->AddNumericValue(numericToken);
    numericToken = NiGetViewerString_00a7d4d0(str_ILastRenderPassState, material);
    apStrings->AddNumericValue(numericToken);
    if (!flagsList)
    {
        formatted.token = NiViewerStrings_NiGetViewerString_Title(str_PRenderPassListNotFound);
        apStrings->AddTextValue(&formatted.token);
        return;
    }
    unsigned int count = flagsList->count;
    formatted.token = NiGetViewerString_00a7d510(str_NumberOfPasses, count);
    apStrings->AddTextValue(&formatted.token);
    for (unsigned int index = 0; index < count; ++index)
    {
        ShaderFlagEntry* entry = flagsList->entries[index];
        unsigned short type = entry->type;
        if (type < 0x2f7)
        {
            const unsigned int code = type;
            if (entry->secondary)
            {
                apStrings->AddFinal(NiGetViewerString_00a7d5e0(str_Fpass, BSShaderManager_GetPassName((unsigned int)entry->type)));
            }
            else
            {
                apStrings->AddFinal(NiGetViewerString_00a7d5e0(str_Pass, BSShaderManager_GetPassName((unsigned int)entry->type)));
            }
        }
    }
}

struct ConstructEmptyRefArray_Class
{
    void* m_p;
    ConstructEmptyRefArray_Class();
    virtual ~ConstructEmptyRefArray_Class();
    static void operator delete(void* p)
    {
        g_memoryManager.Deallocate(p);
    }
};
// Default constructor for ConstructEmptyRefArray_Class; performs no initialization.
// @fnv 0x00ba8e20
// src: GUESS 0x00ba8e20 (confidence: low)
// pdb: NiTArray<TESObjectREFR *,NiTNewInterface<TESObjectREFR *> >::`scalar deleting destructor' | GarbageCollector.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiTArray<TESObjectREFR *,NiTNewInterface<TESObjectREFR *> >::GetAt
// pdb params: this
ConstructEmptyRefArray_Class::ConstructEmptyRefArray_Class()
{}
ConstructEmptyRefArray_Class::~ConstructEmptyRefArray_Class()
{
    g_memoryManager.Deallocate(m_p);
}

namespace fnv_GetRenderPasses {
struct NiPropertyState_View : public BSShaderProperty
{
    void BSShaderProperty_SetAlpha(float);
};

struct CheckSilhouetteRenderPassArray_Class : public BSShaderProperty
{
    void BSShaderProperty_CheckSilhouetteRenderPassArray(int);
};

struct CheckCreateRenderPassArray_Class : public BSShaderProperty
{
    void BSShaderProperty_CheckCreateRenderPassArray(int);
};

struct BSDistantTreeShaderProperty
{
    void* vtable;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    float m_fAlpha;
    int unk30;
    int unk34;
    unsigned int m_uiPass;
    BSShaderProperty::ShaderPassList* m_pRenderPassArray3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    BSShaderProperty::ShaderPassList* m_pRenderPassArray54;

    BSShaderProperty::ShaderPassList* BSDistantTreeShaderProperty_GetRenderPasses(int apGeom, unsigned int aiEnabledPasses, int asCount, unsigned int auiRenderMode,
                                                   int apAccumulator, int abUpdateList);
};

// Computes a pass key from arg2 and arg4, sets alpha and light index, and returns the appropriate render pass list for the given geometry.
// @fnv 0x00bb73f0
// src: XBOX_RETAIL_PDB 0x00bb73f0
// pdb: BSDistantTreeShaderProperty::GetRenderPasses | BSDistantTreeShaderProperty.obj | retail, upstream name already matches, high
// pdb params: apGeom, aiEnabledPasses, asCount, auiRenderMode, apAccumulator, abUpdateList
// pdb locals: ppropertyState, idebugPasses, pmatprop, fnewAlpha
BSShaderProperty::ShaderPassList* BSDistantTreeShaderProperty::BSDistantTreeShaderProperty_GetRenderPasses(int apGeom, unsigned int aiEnabledPasses, int asCount,
                                                                   unsigned int auiRenderMode, int apAccumulator, int abUpdateList)
{
    int* shaderSlot = (int*)((char*)apGeom + 0x9c);
    float alpha;
    unsigned int pass = (auiRenderMode << 8) | aiEnabledPasses;
    if (auiRenderMode == 7)
        return 0;

    if (shaderSlot)
    {
        int shader = shaderSlot[2];
        if (shader)
            alpha = *(float*)((char*)shader + 0x3c) * m_fAlpha;
        else
            alpha = m_fAlpha;
        ((NiPropertyState_View*)this)->BSShaderProperty_SetAlpha(alpha);
    }

    if (auiRenderMode == 0xf)
    {
        ((CheckSilhouetteRenderPassArray_Class*)this)->BSShaderProperty_CheckSilhouetteRenderPassArray(1);
        if (m_pRenderPassArray54->m_uiCount == 0)
        {
            m_pRenderPassArray54->Add((NiGeometry*)apGeom, 0x237, true, 0, 0, 0, 0, 0);
            m_pRenderPassArray54->m_kRenderPasses.m_pBase[0]->m_ucLightIndex = 0;
        }
        return m_pRenderPassArray54;
    }

    if (m_uiPass != pass)
    {
        ((CheckCreateRenderPassArray_Class*)this)->BSShaderProperty_CheckCreateRenderPassArray(1);
        m_pRenderPassArray3c->m_uiCount = 0;
        m_pRenderPassArray3c->Add((NiGeometry*)apGeom, 0x236, true, 0, 0, 0, 0, 0);
        m_pRenderPassArray3c->m_kRenderPasses.m_pBase[0]->m_ucLightIndex = 0xa;
        m_uiPass = pass;
    }
    return m_pRenderPassArray3c;
}
}  // namespace fnv_GetRenderPasses
