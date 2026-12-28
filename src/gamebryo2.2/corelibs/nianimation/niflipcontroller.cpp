#include "../../../../include/NiFlipController.h"
#include "../../../../include/BSFadeNode.h"
#include "../../../../include/NiFixedString.h"
#include "../../../../include/MemoryManager.h"
#include "../../../../include/NiObject.h"
#include "../../../../include/NiAlphaController.h"
#include "../../../../include/NiFloatData.h"
#include "../../../../include/NiFloatInterpolator.h"
#include "../../../../include/NiObjectNET.h"
#include "../../../../include/NiRTTI.h"
#include "../../../../include/NiTexture.h"
#include "../../../../include/NiStream.h"

// src/gamebryo2.2/corelibs/nianimation/niflipcontroller.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nianimation/niflipcontroller.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

// @fnv 0x00a4f300
void* NiFlipController::GetEntryAt(int uiIndex)
{
    unsigned short size = m_kTextures.m_usSize;
    if ((unsigned int)uiIndex < size)
    {
        NiPointer<NiTexture>* arr = m_kTextures.m_pBase;
        return arr[uiIndex].m_pObject;
    }
    return 0;
}

extern "C" const void* g_kNiFlipControllerRTTI;

// @fnv 0x00a4f5d0
// src: COMMUNITY 0x00a4f5d0
const void* __cdecl NiFlipController_GetRTTI()
{
    return &g_kNiFlipControllerRTTI;
}

// @fnv 0x00a4f970
void* __cdecl CreateNiFlipController()
{
    void* p = BSFadeNode::operator new(0x54);
    if (p)
        return ((NiFlipController*)p)->NiFlipController_Construct();
    return 0;
}

void* __cdecl _NiMalloc(unsigned int);
int __cdecl _NiSprintf(char*, unsigned int, const char*, ...);
// Returns the cached string at offset 0x50, lazily formatting the integer at offset 0x4c into a 15-byte buffer with "%d" if it is null.
// @fnv 0x00a4f320
const char* __thiscall NiFlipController::GetFormattedValue()
{
    char* pcFormattedValue = (char*)m_pcCtlrID;
    if (!pcFormattedValue)
    {
        pcFormattedValue = (char*)_NiMalloc(15);
        m_pcCtlrID = pcFormattedValue;
        _NiSprintf(pcFormattedValue, 15, "%d", m_uiAffectedMap);
        pcFormattedValue = (char*)m_pcCtlrID;
    }
    return pcFormattedValue;
}

extern NiRTTI NiTexturingProperty_ms_RTTI; // src: XBOX_RETAIL_PDB 0x011f49a4 (old: DAT_011f49a4/g_011f49a4/g_kTexturingPropertyRTTI)

// Walks pkTarget's NiRTTI base chain and returns true if it reaches g_011f49a4, false for a null target or RTTI.
// @fnv 0x00a4f5e0
// src: XBOX_RETAIL_PDB 0x00a4f5e0
bool __stdcall Object_HasRTTIInBaseChain(NiObjectNET* pkTarget)
{
    if (!pkTarget)
        return false;
    const NiRTTI* pkRTTI = pkTarget->GetRTTI();
    if (!pkRTTI)
        return false;
    while (pkRTTI)
    {
        if (pkRTTI == &NiTexturingProperty_ms_RTTI)
            return true;
        pkRTTI = pkRTTI->m_pkBaseRTTI;
    }
    return false;
}

inline void* NiFlipController::GetSrc(unsigned int i)
{
    unsigned short cnt = m_kTextures.m_usSize;
    NiPointer<NiTexture>* arr = m_kTextures.m_pBase;
    if (i < cnt)
        return arr[i].m_pObject;
    return 0;
}

// Calls the base copy, copies the int at offset 0x4c to dst, then copies each source entry via GetSrc and AttachTexture.
// @fnv 0x00a4f920
// src: GAMEBRYO_LIB 0x00a4f920
// pdb: NiFlipController::CopyMembers | NiFlipController.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiFlipController::DetachTexture
// pdb params: pkDest, kCloning
// pdb locals: uiI, pkTexture
void __thiscall NiFlipController::CopyMembers(NiAlphaController* dst, CloningProcess& proc)
{
    NiFloatInterpController::CopyMemberData(dst, &proc);
    ((NiFlipController*)dst)->m_uiAffectedMap = m_uiAffectedMap;
    for (unsigned int i = 0; i < m_kTextures.m_usSize; ++i)
    {
        void* e = this->GetSrc(i);
        ((NiFlipController*)dst)->AttachTexture(e, i);
    }
}

struct NiBlendFloatInterpolator
{
    static void* operator new(unsigned int size)
    {
        return BSFadeNode::operator new(size);
    }
    unsigned char _pad[12];
    unsigned char m_uiObjectFlags;
    unsigned char _pad2[39];
    __declspec(nothrow) NiBlendFloatInterpolator(bool, float, unsigned char);
};
// @fnv 0x00a4f2c0
// src: XBOX_RETAIL_PDB 0x00a4f2c0
// pdb: NiFlipController::CreateBlendInterpolator | NiFlipController.obj | retail, upstream name already matches, high
// pdb params: usIndex, bManagerControlled, bAccumulateAnimations, fWeightThreshold, ucArraySize
// pdb locals: pkInterp
NiBlendFloatInterpolator* __stdcall NiFlipController_CreateBlendInterpolator(unsigned short usIndex, bool bManagerControlled, bool bAccumulateAnimations,
                                     float fWeightThreshold, unsigned char ucArraySize)
{
    NiBlendFloatInterpolator* pkInterp = new NiBlendFloatInterpolator(bManagerControlled, fWeightThreshold, ucArraySize);
    pkInterp->m_uiObjectFlags |= 2;
    return pkInterp;
}

// @fnv 0x00a4f350
// src: XBOX_RETAIL_PDB 0x00a4f350
bool NiFlipController::RegisterStreamables_00a4f350(NiStream& kStream)
{
    if (!NiFloatInterpController::RegisterStreamables(kStream))
        return false;
    unsigned int uiSize = m_kTextures.m_usSize;
    unsigned int uiIndex;
    NiTexture* pkTexture;
    for (uiIndex = 0; uiIndex < uiSize; ++uiIndex)
    {
        pkTexture = m_kTextures.m_pBase[uiIndex].m_pObject;
        if (pkTexture)
            ((NiObject*)pkTexture)->RegisterStreamables(kStream);
    }
    return true;
}

// Allocates a NiFlipController, initialises it via NiFlipController_Construct, copies from kCloning via CopyMembers, and returns it as a NiObject.
// @fnv 0x00a4fa20
void* NiFlipController::CreateFlipController(CloningProcess& kCloning)
{
    NiFlipController* pkObject = (NiFlipController*)NiFloatInterpController::operator new(0x54);
    if (pkObject)
        pkObject = (NiFlipController*)pkObject->NiFlipController_Construct();
    else
        pkObject = 0;
    CopyMembers((NiAlphaController*)pkObject, kCloning);
    return (NiObject*)pkObject;
}

// @fnv 0x00a4f270
void NiFlipController::GetFloatValue(float* pfOut)
{
    *pfOut = (float)m_uiIndex;
}

// Compares the base controller and affected map.
// @fnv 0x00a4f290
// src: XBOX_RETAIL_PDB 0x00a4f290
// pdb: NiFlipController::~NiFlipController | NiFlipController.obj | debug, object-file run extension, low
unsigned char NiFlipController::NiObject_IsEqual(NiFlipController* param)
{
    if (!NiFloatInterpController::IsEqual(param))
    {
        return 0;
    }

    return m_uiAffectedMap == param->m_uiAffectedMap;
}

struct FNVWriter
{
    void* unk00;
    unsigned int written;
    void* unk08;
    unsigned int(__cdecl* Write)(FNVWriter*, const void*, unsigned int, unsigned int*, unsigned int);
    void SaveResult(const void* data)
    {
        unsigned int bytes = 4;
        unsigned int result = Write(this, data, 4, &bytes, 1);
        written += result;
    }
};
// Calls the base save, writes the field at 0x4c and a count, then saves each of the count objects from the array at 0x3c via the stream.
// @fnv 0x00a4f4e0
void __thiscall NiFlipController::SaveToStream(NiStream* stream)
{
    NiFloatInterpController::SaveBinary(*stream);
    FNVWriter* writer = *(FNVWriter**)((char*)stream + 0x250);
    writer->SaveResult(&m_uiAffectedMap);

    unsigned int count = m_kTextures.m_usSize;
    writer = *(FNVWriter**)((char*)stream + 0x250);
    {
        unsigned int bytes = 4;
        writer->written += writer->Write(writer, &count, 4, &bytes, 1);
    }
    for (unsigned int i = 0; i < count; ++i)
    {
        void* object = m_kTextures.m_pBase[i].m_pObject;
        stream->SaveLinkID(reinterpret_cast<const NiObject*>(object));
    }
}

char** NiTObjectArray_NiPointer_NiTexture_NiTObjectArray_NiPointer_NiTexture(unsigned int ItemUpdateArray) throw();

template <class T, class A>
inline NiTArray<T, A>::NiTArray(unsigned int uiMaxSize, unsigned int uiGrowBy)
{
    m_usMaxSize = (unsigned short)uiMaxSize;
    m_usGrowBy = (unsigned short)uiGrowBy;
    m_usSize = 0;
    m_usESize = 0;
    if (m_usMaxSize > 0)
        m_pBase = (T*)NiTObjectArray_NiPointer_NiTexture_NiTObjectArray_NiPointer_NiTexture(m_usMaxSize);
    else
        m_pBase = 0;
}

template <class T>
inline NiTPrimitiveArray<T>::NiTPrimitiveArray(unsigned int uiMaxSize, unsigned int uiGrowBy) throw()
    : NiTArray<T, NiTMallocInterface<T> >(uiMaxSize, uiGrowBy)
{}

// @fnv 0x00a4f820
// src: XBOX_DEBUG_PDB 0x00a4f820
// pdb: NiFlipController::NiFlipController | NiFlipController.obj | debug, upstream name already matches, high
NiFlipController::NiFlipController() : m_kTextures(1, 1)
{
    m_uiIndex = 0;
    m_uiAffectedMap = 0;
    m_pcCtlrID = 0;
}

void* NiMalloc_00aa1070(unsigned int uiSize);
void* _fnv_zlib_memset_00ec61c0(void* pDest, int iValue, int iCount);

struct InitBase_Class
{
    InitBase_Class();
    virtual void v00();
    int unk;
    int unkCur;
    int unk0c;
    int unkValue;
    int uNewnk;
    int uTmpnk;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
};

struct MapBase_a4d
{
    MapBase_a4d(unsigned int uiHashSize = 37)
    {
        m_uiHashSize = uiHashSize;
        m_uiCount = 0;
        unsigned int uiSize = sizeof(void*) * m_uiHashSize;
        m_ppkHashTable = (void**)NiMalloc_00aa1070(uiSize);
        _fnv_zlib_memset_00ec61c0(m_ppkHashTable, 0, m_uiHashSize * sizeof(void*));
    }
    virtual void v00();
    unsigned int m_uiHashSize;
    void** m_ppkHashTable;
    unsigned int m_uiCount;
};

struct MapMid_a4d : MapBase_a4d
{
    MapMid_a4d(unsigned int uiHashSize = 37) : MapBase_a4d(uiHashSize)
    {
        m_bCopy = false;
    }
    bool m_bCopy;
};

struct Map_a4d : MapMid_a4d
{
    Map_a4d(unsigned int uiHashSize = 37) : MapMid_a4d(uiHashSize)
    {}
    virtual void v00();
};

// pdb: class NiKeyframeManager, size 0x48, bases: NiTimeController, 1 members
struct NiKeyframeManager : InitBase_Class // src: EXE 0x01098f4c (vtable; old: ConstructKeyframeManager)
{
    NiKeyframeManager();
    virtual void v00();
    Map_a4d m_kMap; // src: XBOX_RETAIL_PDB +0x34 (old: kMap)
};

// Default constructor for a class that embeds a Map_a4d, which initialises its hash table with the default size.
// @fnv 0x00a4da20
// src: GUESS 0x00a4da20 (confidence: medium)
NiKeyframeManager::NiKeyframeManager()
{}

// NiFlipController::Update: advance the interpolator, round its value to a texture index, clamp it,
// and assign that texture to the affected map (regular map slot, or shader map at index - 0x400).

extern float NiInterpController_INVALID_TIME;         // NiTimeController::INVALID_TIME // src: XBOX_RETAIL_PDB 0x01096324 (old: DAT_01096324/INVALID_TIME_A4F/g_fInvalidTimeBC3/kInvalidTime)
extern const double kDouble_0p01;  // 0.5
struct NiUpdateDataF
{
    float m_fTime;
};

struct MapF
{
    void SetTexture(NiTexture* pkTexture);
};
struct ShaderMapArrayF
{
    void* m_vtbl;
    MapF** m_pBase;
    unsigned short m_usMaxSize;
    unsigned short m_usSize;
    unsigned short GetSize() const
    {
        return m_usSize;
    }
};
struct NiTexturingPropertyF
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    void* m_aMapsVtbl;
    MapF** m_aMapsBase;
    unsigned short m_usMapsMax;
    unsigned short m_usMapsSize;
    int unk28;
    ShaderMapArrayF* m_pShaderMaps;
    MapF* GetShaderMap(unsigned int uiIndex) const;
    unsigned int GetShaderMapCount() const
    {
        return m_pShaderMaps ? m_pShaderMaps->GetSize() : 0;
    }
};

// Advances the flip controller's interpolator and applies the resulting texture index to the target's affected map or shader map.
// @fnv 0x00a4f3a0
void NiFlipController::UpdateFlipController(NiUpdateDataF& kUpdate)
{
    if (GetManagerControlled())
    {
        m_fScaledTime = NiInterpController_INVALID_TIME;
    }
    else if (AdvanceController(kUpdate.m_fTime) &&
             (!m_spInterpolator.m_pObject || !m_spInterpolator.m_pObject->AlwaysUpdate()))
    {
        return;
    }

    if (m_spInterpolator.m_pObject)
    {
        float fValue;
        if (m_spInterpolator.m_pObject->UpdateFloat(m_fScaledTime, m_pkTarget, fValue))
        {
            unsigned int uiSize = m_kTextures.m_usSize;
            m_uiIndex = (unsigned int)(fValue + kDouble_0p01);
            if (m_uiIndex >= uiSize)
                m_uiIndex = uiSize - 1;

            NiTexturingPropertyF* pkProp = (NiTexturingPropertyF*)m_pkTarget;
            if (pkProp)
            {
                if (m_uiAffectedMap < pkProp->m_usMapsSize && pkProp->m_aMapsBase[m_uiAffectedMap])
                {
                    pkProp->m_aMapsBase[m_uiAffectedMap]->SetTexture(m_kTextures.m_pBase[m_uiIndex].m_pObject);
                }
                else
                {
                    unsigned int uiShaderMapIndex = m_uiAffectedMap - 0x400;
                    if (uiShaderMapIndex < pkProp->GetShaderMapCount() && pkProp->GetShaderMap(uiShaderMapIndex))
                    {
                        pkProp->GetShaderMap(uiShaderMapIndex)->SetTexture(m_kTextures.m_pBase[m_uiIndex].m_pObject);
                    }
                }
            }
        }
    }
}

void __cdecl NiFree(void* pkData) throw();
void __cdecl j_Deallocate_NiTNewInterface_V_NiPointer_VNiAVObject_SAXPAV_NiPointer_VNiAVObject_Z(void* pkData) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* plCount);

template <class T, class A>
inline NiTArray<T, A>::~NiTArray()
{
    j_Deallocate_NiTNewInterface_V_NiPointer_VNiAVObject_SAXPAV_NiPointer_VNiAVObject_Z(m_pBase);
}

extern const void* g_NiFlipControllerVTable;

// The shared single-interpolator base has no explicit destructor declaration.
// Keep its inlined cleanup here until that lifecycle declaration is available.
// @fnv 0x00a4f570
void __fastcall DestroyNiFlipController(NiFlipController* controller, void*)
{
    void* buffer = controller->m_pcCtlrID;
    *(const void**)controller = &g_NiFlipControllerVTable;
    NiFree(buffer);
    controller->m_pcCtlrID = 0;
    controller->m_kTextures.NiTArray<NiPointer<NiTexture>, NiTMallocInterface<NiPointer<NiTexture> > >::~NiTArray();
    NiInterpolator* interpolator = controller->m_spInterpolator.m_pObject;
    if (interpolator)
    {
        if (InterlockedDecrement((long*)&interpolator->m_uiRefCount) == 0)
            interpolator->DeleteThis();
    }
    controller->NiTimeController::~NiTimeController();
}

void __cdecl _delete(void*, unsigned int);

// @fnv 0x00a4f880
void* __fastcall DestroyFlipControllerIfFlagged(NiFlipController* controller, void*, unsigned int flags)
{
    DestroyNiFlipController(controller, 0);
    if (flags & 1)
        _delete(controller, 0x54);
    return controller;
}

inline bool NiFlipController::GetManagerControlled() const
{
    return ((m_uiObjectFlags >> 5) & 1) ? true : false;
}

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* lpAddend);

struct StreamIo
{
    void* m_00;
    unsigned int m_iFirstInteger;
    unsigned int(__cdecl* Transfer)(StreamIo*, const void*, unsigned int, unsigned int*, unsigned int);
    void Read4(const void* data)
    {
        unsigned int bytes = 4;
        unsigned int result = Transfer(this, data, 4, &bytes, 1);
        m_iFirstInteger += result;
    }
};

extern MemoryManager g_memoryManager_011f6238_2;

// Keep construction inline and nonthrowing as in the original unit.
__declspec(nothrow) inline NiFloatData::NiFloatData()
{
    m_uiNumKeys = 0;
    m_pkKeys = 0;
    m_eType = (NiAnimationKey::KeyType)0;
    m_ucKeySize = 0;
}

struct KeyPair
{
    float t;
    float v;
    ~KeyPair();
};

void* operator new[](unsigned int size)
{
    return g_memoryManager_011f6238_2.Allocate(size);
}

// 0x00a4f610 NiFlipController::LoadFromStream is in src/staging/blk_00a40000_o2_noehsc_variant.cpp (built without /EHsc).

// Grows the array if needed, increments the reference count of p, stores a copy of p in the array slot, then decrements the count and releases if zero.
// @fnv 0x00a4f8a0
// src: XBOX_RETAIL_PDB 0x00a4f8a0
// pdb: NiFlipController::AttachTexture | NiFlipController.obj | retail, upstream name already matches, high
// pdb params: pkTexture, uiIndex
void __thiscall NiFlipController::AttachTexture(void* pkTexture, unsigned int uiIndex)
{
    if (m_kTextures.m_usSize <= uiIndex)
        m_kTextures.SetSize(uiIndex + 1);
    NiTexture* pRef = (NiTexture*)pkTexture;
    pkTexture = pRef;
    void* slot = pkTexture;
    if (pRef != 0)
        InterlockedIncrement((long*)&pRef->m_uiRefCount);
    NiTPrimitiveArray<NiPointer<NiTexture> >* pArr = &m_kTextures;
    if (uiIndex >= pArr->m_usMaxSize)
        pArr->SetSize(uiIndex + pArr->m_usGrowBy);
    pArr->NiTArray<NiPointer<NiTexture>, NiTMallocInterface<NiPointer<NiTexture> > >::SetAt(uiIndex, *(NiPointer<NiTexture>*)&slot);
    if (pRef != 0)
    {
        if (InterlockedDecrement((long*)&pRef->m_uiRefCount) == 0)
            pRef->DeleteThis();
    }
}

// Links the base controller, then loads the texture swap list when a target is present.
// @fnv 0x00a4f990
// src: XBOX_RETAIL_PDB 0x00a4f990
void NiFlipController::NiObject_LinkObject(NiStream& kStream) throw()
{
    NiFloatInterpController::LinkObject(kStream);
    if (m_pkTarget)
    {
        unsigned int uiSize = kStream.GetLinkID();
        m_kTextures.SetSize(uiSize);
        for (unsigned int i = 0; i < uiSize; i++)
        {
            NiTexture* pkTex = (NiTexture*)kStream.GetLoadedObject();
            NiTexture* spTex = pkTex;
            if (pkTex)
                InterlockedIncrement((long*)&pkTex->m_uiRefCount);
            m_kTextures.NiTArray<NiPointer<NiTexture>, NiTMallocInterface<NiPointer<NiTexture> > >::SetAt(i, *(NiPointer<NiTexture>*)&spTex);
            if (pkTex)
            {
                if (InterlockedDecrement((long*)&pkTex->m_uiRefCount) == 0)
                    pkTex->DeleteThis();
            }
        }
    }
}

