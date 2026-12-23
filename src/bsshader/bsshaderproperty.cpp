#include "../../include/NiTArray.h"
// bsshader/bsshaderproperty.cpp: ShaderPassEntry, ShaderPassList, NiShadeProperty, ShaderPropertyRecord (23 functions)

#include "bsshaderproperty_decls.h"
#include "../../include/NiShadeProperty.h"

// Initializes the shader property with geometry, pass, first-pass flag, light count, and copies the given lights into a newly allocated array.
// @fnv 0x00ba8ec0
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

struct BSShaderProperty_View16 : public BSShaderProperty // src: XBOX_RETAIL_PDB 0x822294d0 (old: FUN_00ba8ab0_shell)
{
    void BSShaderProperty_SetAlpha(float);
};

// Resets the int at offset 0x38 when the stored float at 0x28 crosses the 1.0 threshold, then stores afAlpha at 0x28.
// @fnv 0x00ba8ab0
// src: XBOX_PDB 0x00ba8ab0
// pdb: NiPropertyState::GetMaterial | NiXenonRenderState.obj | debug, call graph, medium
void BSShaderProperty_View16::BSShaderProperty_SetAlpha(float afAlpha)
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
// src: XBOX_RETAIL_PDB 0x82237bc8
// pdb: NiShadeProperty::`scalar deleting destructor' | BSShaderProperty.obj | retail, object-file run extension, low
// pdb note: debug build links it to BSShaderProperty::RenderPass::~RenderPass
void __fastcall BSShaderProperty_RenderPass_Destructor(char* pThis)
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

struct BSShaderProperty_View25 : public BSShaderProperty // src: XBOX_RETAIL_PDB 0x828d29f8 (old: FUN_00baa000_shell)
{
    void BSShaderProperty_FreeRenderPasses();
};

void __fastcall BSShaderProperty_RenderPassArray_Destructor(void* pThis);

// Clears the int at offset 0x38, then for each pointer at offsets 0x3c-0x54 calls BSShaderProperty_RenderPassArray_Destructor, deallocates it via g_memoryManager and nulls it.
// @fnv 0x00baa000
// src: XBOX_PDB 0x00baa000
// pdb: BSShaderProperty::FreeRenderPasses | BSShaderProperty.obj | retail, upstream name already matches, high
void BSShaderProperty_View25::BSShaderProperty_FreeRenderPasses()
{
    char* self = reinterpret_cast<char*>(this);
    *reinterpret_cast<int*>(self + 0x38) = 0;

    void* p = *reinterpret_cast<void**>(self + 0x3c);
    if (p)
    {
        BSShaderProperty_RenderPassArray_Destructor(p);
        g_memoryManager.Deallocate(p);
        *reinterpret_cast<void**>(self + 0x3c) = 0;
    }

    p = *reinterpret_cast<void**>(self + 0x40);
    if (p)
    {
        BSShaderProperty_RenderPassArray_Destructor(p);
        g_memoryManager.Deallocate(p);
        *reinterpret_cast<void**>(self + 0x40) = 0;
    }

    p = *reinterpret_cast<void**>(self + 0x48);
    if (p)
    {
        BSShaderProperty_RenderPassArray_Destructor(p);
        g_memoryManager.Deallocate(p);
        *reinterpret_cast<void**>(self + 0x48) = 0;
    }

    p = *reinterpret_cast<void**>(self + 0x4c);
    if (p)
    {
        BSShaderProperty_RenderPassArray_Destructor(p);
        g_memoryManager.Deallocate(p);
        *reinterpret_cast<void**>(self + 0x4c) = 0;
    }

    p = *reinterpret_cast<void**>(self + 0x44);
    if (p)
    {
        BSShaderProperty_RenderPassArray_Destructor(p);
        g_memoryManager.Deallocate(p);
        *reinterpret_cast<void**>(self + 0x44) = 0;
    }

    p = *reinterpret_cast<void**>(self + 0x50);
    if (p)
    {
        BSShaderProperty_RenderPassArray_Destructor(p);
        g_memoryManager.Deallocate(p);
        *reinterpret_cast<void**>(self + 0x50) = 0;
    }

    p = *reinterpret_cast<void**>(self + 0x54);
    if (p)
    {
        BSShaderProperty_RenderPassArray_Destructor(p);
        g_memoryManager.Deallocate(p);
        *reinterpret_cast<void**>(self + 0x54) = 0;
    }
}

extern const char BSShaderProperty_ms_RTTI_arg1[];
// @fnv 0x00a81450
// src: COMMUNITY 0x00a81450
const char* __cdecl NiShadeProperty_GetRTTI()
{
    return BSShaderProperty_ms_RTTI_arg1;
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
// src: XBOX_PDB 0x00ba8b10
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

extern bool DAT_0120045c;
// @fnv 0x00ba8b60
// src: COMMUNITY 0x00ba8b60
void __cdecl BSShaderProperty_PreviousTransform_SetFreeze(bool v)
{
    DAT_0120045c = v;
}

extern bool BSShaderProperty_PreviousTransform_bConsole; // src: XBOX_RETAIL_PDB 0x83098d25 (old: DAT_0120045d)
// @fnv 0x00ba8b70
// src: XBOX_RETAIL_PDB 0x828d13b8
void __cdecl BSShaderProperty_PreviousTransform_ToggleConsole()
{
    BSShaderProperty_PreviousTransform_bConsole = !BSShaderProperty_PreviousTransform_bConsole;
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
// src: XBOX_PDB 0x00ba8be0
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

struct FUN_00ba8c30_shell2
{
    int a[3];
    void* m_p;
    void BSShaderProperty_RenderPass_ClearSceneLights();
};
// @fnv 0x00ba8c30
// src: XBOX_RETAIL_PDB 0x00ba8c30 (was COMMUNITY)
// pdb: BSShaderProperty::RenderPass::FreeLightArray | BSShaderProperty.obj | retail, object-file gap fill, high
void __fastcall BSShaderProperty_RenderPass_FreeLightArray(FUN_00ba8c30_shell2* self, int)
{
    if (self->m_p)
    {
        g_memoryManager.Deallocate(self->m_p);
        self->m_p = 0;
    }
}

extern const char WaterShaderProperty_ms_RTTI_arg1[];
// @fnv 0x00ba8eb0
// src: XBOX_PDB 0x00ba8eb0
const char* __cdecl BSShaderProperty_GetRTTI()
{
    return WaterShaderProperty_ms_RTTI_arg1;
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

class ImageSpaceManager_View2 // src: XBOX_RETAIL_PDB 0x828c5c38 (old: BB97550Shader)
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
void ImageSpaceManager_View2::ImageSpaceManager_RenderEffect(unsigned int uiPassIndex, int iA, int iB, int iC, int iD, int iE)
{
    BB97550AllocTagScope kScope(0x27);
    RenderWithTextures(m_ppkPasses[uiPassIndex], iA, iB, iC, iD, iE);
}

struct S_00ba8c50_Slot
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
// src: COMMUNITY 0x00ba8c50
// pdb: BSShaderProperty::RenderPass::SetLights | BSShaderProperty.obj | retail, upstream name already matches, high
void __cdecl BSShaderProperty::ShaderPassEntry::BSShaderProperty_RenderPass_SetLights(unsigned char numLights, ShadowSceneLight*, ...)
{
    ShadowSceneLight** args = (ShadowSceneLight**)((unsigned int*)&numLights + 1);

    if (numLights > m_ucLightCapacity)
    {
        if (m_ppShadowSceneLights != 0)
        {
            delete[] reinterpret_cast<S_00ba8c50_Slot*>(m_ppShadowSceneLights);
            m_ppShadowSceneLights = 0;
        }
        m_ppShadowSceneLights = reinterpret_cast<ShadowSceneLight**>(new S_00ba8c50_Slot[numLights]);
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

extern int DAT_010b8488;

struct NiObjectNET_View18 // src: XBOX_RETAIL_PDB 0x8223c958 (old: FUN_00ba8e50_base)
{
    void InitBase();
};

struct BSShaderProperty_View18 : NiObjectNET_View18 // src: XBOX_RETAIL_PDB 0x821f6658 (old: FUN_00ba8e50_cls)
{
    int m_vptr00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    unsigned short m_18;
    volatile int m_1c;
    volatile int m_20;
    int m_24;
    volatile float m_28;
    float m_2c;
    float m_30;
    float m_34;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    int m_48;
    int m_4c;
    int m_50;
    int unk54;
    int m_58;
    float m_5c;

    BSShaderProperty_View18* BSShaderProperty_Constructor();
};

// Initializes the object: calls InitBase, sets the vtable pointer, and zeroes or defaults the member fields, returning this.
// @fnv 0x00ba8e50
// src: XBOX_RETAIL_PDB 0x821f6658
// pdb: PrecipitationShaderProperty::PrecipitationShaderProperty | PrecipitationShaderProperty.obj | retail, call graph, low
// pdb note: debug build links it to NiTArray<TESObjectREFR *,NiTNewInterface<TESObjectREFR *> >::Add
BSShaderProperty_View18* BSShaderProperty_View18::BSShaderProperty_Constructor()
{
    InitBase();
    m_18 = 1;
    m_1c = -1;
    *(volatile int*)&m_vptr00 = (int)&DAT_010b8488;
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

typedef NiTArray<ShadowSceneLight*, NiTMallocInterface<ShadowSceneLight*> > FUN_00ba8b80;


// @fnv 0x00ba8b80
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

struct BSShaderProperty_View17 // src: XBOX_DEBUG_PDB 0x831e6130 (old: FUN_00ba8d00_cls)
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
// src: COMMUNITY 0x00ba8d00
// pdb: BSShaderProperty::SetMotionBlurred | BSShaderProperty.obj | debug, upstream name already matches, high
// pdb params: abIsMotionBlurred
void BSShaderProperty_View17::BSShaderProperty_SetMotionBlurred(bool abIsMotionBlurred)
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
    void __thiscall NiTArray_SetSize_2(unsigned int newSize);
    void __thiscall FUN_0096ae90(unsigned int index, int* value);
    void AddTextValue(int* value)
    {
        unsigned int index = count;
        if (index >= capacity)
            NiTArray_SetSize_2(index + growBy);
        FUN_0096ae90(index, value);
    }
    __forceinline void AddNumericValue(int value)
    {
        unsigned int index = count;
        if (index >= capacity)
            NiTArray_SetSize_2(index + growBy);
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
            NiTArray_SetSize_2(index + growBy);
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
extern int __cdecl NiGetViewerString_9(const char* text, float value);
extern int __cdecl NiGetViewerString_7(const char* pcPrefix, int iValue);
extern unsigned int __cdecl NiGetViewerString_8(const char* text, unsigned int value);
extern int __cdecl NiGetViewerString_11(const char* pcPrefix, const char* pcValue);
extern const char* __cdecl BSShaderManager_GetPassName(unsigned int passNo);
extern const char* BSShaderProperty_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83098d2c (old: DAT_01200464)
extern const char UNK_010b8950[];
extern const char UNK_010b8948[];
extern const char UNK_010b893c[];
extern const char UNK_010b892c[];
extern const char UNK_010b8920[];
extern const char UNK_010b8914[];
extern const char UNK_010b890c[];
extern const char UNK_010b88f8[];
extern const char UNK_010b88e8[];
extern const char UNK_010b88dc[];
extern const char UNK_010b88d4[];
extern const char UNK_010b88c8[];
extern const char UNK_010b88b4[];
extern const char UNK_010b889c[];
extern const char UNK_010b8890[];
extern const char UNK_010b8884[];
extern const char UNK_010b8874[];
extern const char UNK_010b885c[];
extern const char UNK_010b8854[];
extern const char UNK_010b8844[];
extern const char UNK_010b882c[];
extern const char UNK_010b8810[];
extern const char UNK_010b8800[];
extern const char UNK_010b87f0[];
extern const char UNK_010b87dc[];
extern const char UNK_010b87c8[];
extern const char UNK_010b87c0[];
extern const char UNK_010b87b0[];
extern const char UNK_010b879c[];
extern const char UNK_010b8788[];
extern const char UNK_010b877c[];
extern const char UNK_010b876c[];
extern const char UNK_010b875c[];
extern const char UNK_010b874c[];
extern const char UNK_010b873c[];
extern const char UNK_010b8734[];
extern const char UNK_010b8724[];
extern const char UNK_010b8714[];
extern const char UNK_010b8708[];
extern const char UNK_010b86ec[];
extern const char UNK_010b86e0[];
extern const char UNK_010b86d4[];
extern const char UNK_010b86c4[];
extern const char UNK_010b86b4[];
extern const char UNK_010b86a8[];
extern const char UNK_010b869c[];
extern const char UNK_010b8688[];
extern const char UNK_010b8674[];
extern const char UNK_010b8668[];
extern const char UNK_010b8658[];
extern const char UNK_010b8644[];
extern const char UNK_010b8634[];
extern const char UNK_010b8620[];
extern const char UNK_010b8614[];
extern const char UNK_010b85f4[];
extern const char UNK_010b85e4[];
extern const char UNK_010b85dc[];
extern const char UNK_010b85d0[];
extern const char UNK_010b85c4[];
extern const char UNK_010b85b4[];
extern const char UNK_010b85a4[];
extern const char UNK_010b858c[];
extern const char UNK_010b855c[];
extern const char UNK_010b8554[];
extern const char UNK_010b854c[];
extern const char UNK_010b8570[];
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
    void BSShaderProperty_GetViewerStrings(SettingArray* apStrings);
};
// Serializes shader flags, alpha, fade, depth, specular, shader type, material, and flag list entries into a SettingArray via text and numeric tokens.
// @fnv 0x00ba9890
// src: XBOX_RETAIL_PDB 0x828d20f0
// pdb: BSShaderProperty::GetViewerStrings | BSShaderProperty.obj | retail, unique string literal, high
// pdb params: apStrings
// pdb locals: pcflagnames, i, prenderpass, ipasses
void ShaderPropertyRecord::BSShaderProperty_GetViewerStrings(SettingArray* apStrings)
{
    WriteToArray(apStrings);
    union
    {
        int token;
        float scalar;
    } formatted;
    formatted.token = NiViewerStrings_NiGetViewerString_Title(BSShaderProperty_ms_RTTI);
    apStrings->AddTextValue(&formatted.token);
    const char* flagNames[56] = {
        UNK_010b8950, UNK_010b8948, UNK_010b893c, UNK_010b892c, UNK_010b8920, UNK_010b8914, UNK_010b890c, UNK_010b88f8,
        UNK_010b88e8, UNK_010b88dc, UNK_010b88d4, UNK_010b88c8, UNK_010b88b4, UNK_010b889c, UNK_010b8890, UNK_010b8884,
        UNK_010b8874, UNK_010b885c, UNK_010b8854, UNK_010b8844, UNK_010b882c, UNK_010b8810, UNK_010b8800, UNK_010b87f0,
        UNK_010b87dc, UNK_010b87c8, UNK_010b87c0, UNK_010b87b0, UNK_010b879c, UNK_010b8788, UNK_010b877c, UNK_010b876c,
        UNK_010b875c, UNK_010b874c, UNK_010b873c, UNK_010b8734, UNK_010b8724, UNK_010b8714, UNK_010b8708, UNK_010b86ec,
        UNK_010b86e0, UNK_010b86d4, UNK_010b86c4, UNK_010b86b4, UNK_010b86a8, UNK_010b869c, UNK_010b8688, UNK_010b8674,
        UNK_010b8668, UNK_010b8658, UNK_010b8644, UNK_010b8634, UNK_010b8620, UNK_010b8614, UNK_010b85f4, UNK_010b85e4};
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
        formatted.token = NiGetViewerString_9(UNK_010b85dc, alpha);
        apStrings->AddTextValue(&formatted.token);
    }
    if (fade < 1.0f)
    {
        formatted.token = NiGetViewerString_9(UNK_010b85d0, fade);
        apStrings->AddTextValue(&formatted.token);
    }
    if (depth > 0.0f)
    {
        formatted.token = NiGetViewerString_9(UNK_010b85c4, depth);
        apStrings->AddTextValue(&formatted.token);
    }
    if ((flags[0] & 0x80u) > 0)
    {
        formatted.scalar = specular;
        formatted.token = NiGetViewerString_9(UNK_010b85b4, formatted.scalar);
        apStrings->AddTextValue(&formatted.token);
    }
    int numericToken = NiGetViewerString_7(UNK_010b85a4, shaderType);
    apStrings->AddNumericValue(numericToken);
    numericToken = NiGetViewerString_7(UNK_010b858c, material);
    apStrings->AddNumericValue(numericToken);
    if (!flagsList)
    {
        formatted.token = NiViewerStrings_NiGetViewerString_Title(UNK_010b8570);
        apStrings->AddTextValue(&formatted.token);
        return;
    }
    unsigned int count = flagsList->count;
    formatted.token = NiGetViewerString_8(UNK_010b855c, count);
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
                apStrings->AddFinal(NiGetViewerString_11(UNK_010b8554, BSShaderManager_GetPassName((unsigned int)entry->type)));
            }
            else
            {
                apStrings->AddFinal(NiGetViewerString_11(UNK_010b854c, BSShaderManager_GetPassName((unsigned int)entry->type)));
            }
        }
    }
}

struct FUN_00ba8e20
{
    void* m_p;
    FUN_00ba8e20();
    virtual ~FUN_00ba8e20();
    static void operator delete(void* p)
    {
        g_memoryManager.Deallocate(p);
    }
};
// Default constructor for FUN_00ba8e20; performs no initialization.
// @fnv 0x00ba8e20
// pdb: NiTArray<TESObjectREFR *,NiTNewInterface<TESObjectREFR *> >::`scalar deleting destructor' | GarbageCollector.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiTArray<TESObjectREFR *,NiTNewInterface<TESObjectREFR *> >::GetAt
// pdb params: this
FUN_00ba8e20::FUN_00ba8e20()
{}
FUN_00ba8e20::~FUN_00ba8e20()
{
    g_memoryManager.Deallocate(m_p);
}

namespace fnv_00bb73f0 {
struct BSShaderProperty_View16 : public BSShaderProperty // src: XBOX_RETAIL_PDB 0x822294d0 (old: FUN_00ba8ab0_shell)
{
    void BSShaderProperty_SetAlpha(float);
};

struct BSShaderProperty_View24 : public BSShaderProperty // src: XBOX_DEBUG_PDB 0x831e5120 (old: FUN_00ba9820_shell)
{
    void BSShaderProperty_CheckSilhouetteRenderPassArray(int);
};

struct BSShaderProperty_View19 : public BSShaderProperty // src: XBOX_RETAIL_PDB 0x8222c260 (old: FUN_00ba95e0_shell)
{
    void BSShaderProperty_CheckCreateRenderPassArray(int);
};

struct BSDistantTreeShaderProperty_View6 // src: XBOX_RETAIL_PDB 0x828dc570 (old: FUN_00bb73f0_shell)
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
// src: XBOX_PDB 0x00bb73f0
// pdb: BSDistantTreeShaderProperty::GetRenderPasses | BSDistantTreeShaderProperty.obj | retail, upstream name already matches, high
// pdb params: apGeom, aiEnabledPasses, asCount, auiRenderMode, apAccumulator, abUpdateList
// pdb locals: ppropertyState, idebugPasses, pmatprop, fnewAlpha
BSShaderProperty::ShaderPassList* BSDistantTreeShaderProperty_View6::BSDistantTreeShaderProperty_GetRenderPasses(int apGeom, unsigned int aiEnabledPasses, int asCount,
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
        ((BSShaderProperty_View16*)this)->BSShaderProperty_SetAlpha(alpha);
    }

    if (auiRenderMode == 0xf)
    {
        ((BSShaderProperty_View24*)this)->BSShaderProperty_CheckSilhouetteRenderPassArray(1);
        if (m_pRenderPassArray54->m_uiCount == 0)
        {
            m_pRenderPassArray54->Add((NiGeometry*)apGeom, 0x237, true, 0, 0, 0, 0, 0);
            m_pRenderPassArray54->m_kRenderPasses.m_pBase[0]->m_ucLightIndex = 0;
        }
        return m_pRenderPassArray54;
    }

    if (m_uiPass != pass)
    {
        ((BSShaderProperty_View19*)this)->BSShaderProperty_CheckCreateRenderPassArray(1);
        m_pRenderPassArray3c->m_uiCount = 0;
        m_pRenderPassArray3c->Add((NiGeometry*)apGeom, 0x236, true, 0, 0, 0, 0, 0);
        m_pRenderPassArray3c->m_kRenderPasses.m_pBase[0]->m_ucLightIndex = 0xa;
        m_uiPass = pass;
    }
    return m_pRenderPassArray3c;
}
}  // namespace fnv_00bb73f0
