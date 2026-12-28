// gamebryo2.2/corelibs/nianimation/niblendpoint3interpolator.cpp: NiBlendPoint3Interpolator, BlendPointShell (13 functions)

#include "../../../../include/BSFadeNode.h"
#include "../../../../include/NiBlendPoint3Interpolator.h"
#include "../../../../include/StrArr.h"

extern const float INVALID_TIME_0109696c;
extern const NiPoint3 g_kA495F0InvalidPoint_011a9424;

// @fnv 0x00a55b90
// src: XBOX_RETAIL_PDB 0x00a55b90
// pdb: NiBlendPoint3Interpolator::StoreSingleValue | NiBlendPoint3Interpolator.obj | retail, object-file gap fill, high
// pdb params: fTime, pkInterpTarget, kValue
bool NiBlendPoint3Interpolator::StoreSingleValue(float fTime, NiObjectNET* pkInterpTarget, NiPoint3& kValue)
{
    if (m_uFlags & 1)
        fTime = m_fSingleTime;

    if (fTime == INVALID_TIME_0109696c)
        return false;

    if (m_pkSingleInterpolator->UpdatePoint3(fTime, pkInterpTarget, m_kPoint3Value))
    {
        kValue = m_kPoint3Value;
        return true;
    }

    m_kPoint3Value = g_kA495F0InvalidPoint_011a9424;
    kValue = m_kPoint3Value;
    return false;
}

// Updates the interpolator: delegates to single or multi-interpolation update based on m_ucInterpCount, stores fTime in m_fLastTime, and returns success.
// @fnv 0x00a55e00
// src: XBOX_RETAIL_PDB 0x00a55e00
// pdb: NiBlendPoint3Interpolator::Update | NiBlendPoint3Interpolator.obj | retail, upstream name already matches, high
// pdb params: fTime, pkInterpTarget, kValue
// pdb locals: bReturnValue
bool NiBlendPoint3Interpolator::Update(float fTime, NiObjectNET* pkInterpTarget, NiPoint3& kValue)
{
    bool bSuccess = false;
    if (m_ucInterpCount == 1)
        bSuccess = StoreSingleValue(fTime, pkInterpTarget, kValue);
    else if (m_ucInterpCount > 0)
    {
        NormalizeWeights();
        bSuccess = UpdateSingleInterpolator(fTime, pkInterpTarget, kValue);
    }
    m_fLastTime = fTime;
    return bSuccess;
}

struct ConstructRtti_GlobalObjectO2
{
    int x;
};
extern ConstructRtti_GlobalObjectO2 g_kBlendPoint3InterpolatorRTTI;
// @fnv 0x00a55af0
// src: COMMUNITY 0x00a55af0
ConstructRtti_GlobalObjectO2* __cdecl NiBlendPoint3Interpolator_GetRTTI()
{
    return &g_kBlendPoint3InterpolatorRTTI;
}

struct IsEqual_Class : public NiBlendPoint3Interpolator
{
    bool NiBlendPoint3Interpolator_IsEqual(NiObject*);
};

struct NiBlendInterpolator_tgt
{
    bool NiBlendInterpolator_IsEqual(NiObject*);
};
struct Equal_Call_tgt
{
    bool Equal(const void*);
};

// Calls IsEqual on pkObject; if that succeeds, calls Equal on pkObject+0x30 and returns its negation.
// @fnv 0x00a55ec0
// src: XBOX_RETAIL_PDB 0x00a55ec0
// pdb: NiBlendPoint3Interpolator::IsEqual | NiBlendPoint3Interpolator.obj | retail, upstream name already matches, high
// pdb params: pkObject
// pdb locals: pkDest
bool IsEqual_Class::NiBlendPoint3Interpolator_IsEqual(NiObject* pkObject)
{
    bool r = ((NiBlendInterpolator_tgt*)this)->NiBlendInterpolator_IsEqual(pkObject);
    if (!r)
        return r;
    r = ((Equal_Call_tgt*)((char*)this + 0x30))->Equal((char*)pkObject + 0x30);
    r = !r;
    return r;
}

namespace fnv_GetViewerStrings {
struct GetViewerStrings_Class : public NiBlendPoint3Interpolator
{
    void AppendPoint3Value(void*);
};

struct ConstructRtti_GlobalObjectO2
{
    void* p;
};
extern ConstructRtti_GlobalObjectO2 g_kBlendPoint3InterpolatorRTTI;
char* NiViewerStrings_NiGetViewerString_Title(ConstructRtti_GlobalObjectO2);
struct ViewerBase
{
    void NiBlendInterpolator_GetViewerStrings(void*);
};
struct ViewerPoint3
{
    char* NiPoint3_GetViewerString(const char*);
};
// @fnv 0x00a55ef0
// src: XBOX_RETAIL_PDB 0x00a55ef0
// pdb: NiBlendPoint3Interpolator::GetViewerStrings | NiBlendPoint3Interpolator.obj | retail, string-set bridge, high
// pdb params: pkStrings
void GetViewerStrings_Class::AppendPoint3Value(void* pkStrings)
{
    ((ViewerBase*)this)->NiBlendInterpolator_GetViewerStrings(pkStrings);
    StrArr* arr = (StrArr*)pkStrings;
    char* pElement = NiViewerStrings_NiGetViewerString_Title(g_kBlendPoint3InterpolatorRTTI);
    unsigned int i = arr->m_usSize;
    if (i >= arr->m_usMaxSize)
        arr->SetSize(arr->m_usGrowBy + i);
    arr->SetAt(i, pElement);
    pElement = ((ViewerPoint3*)((char*)this + 0x30))->NiPoint3_GetViewerString("m_kPoint3Value");
    i = arr->m_usSize;
    if (i >= arr->m_usMaxSize)
        arr->SetSize(arr->m_usGrowBy + i);
    arr->SetAt(i, pElement);
}
}  // namespace fnv_GetViewerStrings

// Calls the virtual function at vtable offset 0xb0 on p and returns its bool result.
// @fnv 0x00a55a60
// src: XBOX_DEBUG_PDB 0x00a55a60
// pdb: NiBlendPoint3Interpolator::InterpolatorIsCorrectType | NiBlendPoint3Interpolator.obj | debug, upstream name already matches, high
// pdb params: pkInterpolator
bool __stdcall NiBlendPoint3Interpolator_InterpolatorIsCorrectType(NiBlendPoint3Interpolator* p)
{
    return reinterpret_cast<bool(__thiscall*)(NiObject*)>(*reinterpret_cast<const unsigned int*>(
        reinterpret_cast<const unsigned char*>(*reinterpret_cast<const unsigned int*>(p)) + 0xb0))(p);
}

void __fastcall NiBlendInterpolator_NiBlendInterpolator(void*);
extern int NiBlendPoint3Interpolator_vtable;
extern int g_kA495F0InvalidPoint;
extern int g_fInvalidPoint3Y;
extern int g_fInvalidPoint3Z;
// @fnv 0x00a55a80
// src: XBOX_RETAIL_PDB 0x00a55a80
// pdb: NiBlendPoint3Interpolator::CreateObject | NiBlendPoint3Interpolator.obj | retail, upstream name already matches, high
// pdb locals: pkObject
void* NiBlendPoint3Interpolator_CreateObject()
{
    void* p = BSFadeNode::operator new(64);
    if (p)
    {
        NiBlendInterpolator_NiBlendInterpolator(p);
        *(void**)p = (void*)&NiBlendPoint3Interpolator_vtable;
        *(int*)((char*)p + 0x30) = g_kA495F0InvalidPoint;
        *(int*)((char*)p + 0x34) = g_fInvalidPoint3Y;
        *(int*)((char*)p + 0x38) = g_fInvalidPoint3Z;
        *(unsigned char*)((char*)p + 0x3c) = 0;
        return p;
    }
    return 0;
}

struct SaveBinary_tgt
{
    void NiBlendInterpolator_SaveBinary(NiStream&);
};
struct NiColorSaveHelper
{
    void SaveBinary(NiStream&);
};
struct SaveBinary_Class : public NiBlendPoint3Interpolator
{
    void NiBlendPoint3Interpolator_SaveBinary(NiStream& kStream);
};
// @fnv 0x00a55ad0
// src: XBOX_RETAIL_PDB 0x00a55ad0
// pdb: NiBlendPoint3Interpolator::SaveBinary | NiBlendPoint3Interpolator.obj | retail, upstream name already matches, high
// pdb params: kStream
void SaveBinary_Class::NiBlendPoint3Interpolator_SaveBinary(NiStream& kStream)
{
    ((SaveBinary_tgt*)this)->NiBlendInterpolator_SaveBinary(kStream);
    ((NiColorSaveHelper*)((char*)this + 0x30))->SaveBinary(kStream);
}

void __fastcall DestroyInterpolatorArray(void*);
void __cdecl _delete(void*, unsigned int);
struct DestroyIfFlagged_Class
{
    void* DestroyIfFlagged(unsigned int);
};
// Calls DestroyInterpolatorArray on this, frees this with _delete when bit 0 of f is set, and returns this.
// @fnv 0x00a55b00
void* DestroyIfFlagged_Class::DestroyIfFlagged(unsigned int auiFlags)
{
    DestroyInterpolatorArray(this);
    if (auiFlags & 1)
        _delete(this, 0x40);
    return this;
}

struct CloningProcess;
struct CloneOwner
{
    void NiBlendInterpolator_CopyMembers(void*, void*);
};
struct CreateClone_Class : public NiBlendPoint3Interpolator
{
    void* NiBlendPoint3Interpolator_CreateClone(CloningProcess*);
};
// Allocates a NiBlendPoint3Interpolator, initialises it, copies the point3 fields and flag from this, and returns the clone.
// @fnv 0x00a55b20
// src: XBOX_RETAIL_PDB 0x00a55b20
// pdb: NiBlendPoint3Interpolator::CreateClone | NiBlendPoint3Interpolator.obj | retail, upstream name already matches, high
// pdb params: kCloning
// pdb locals: pkObject
void* CreateClone_Class::NiBlendPoint3Interpolator_CreateClone(CloningProcess* kCloning)
{
    NiBlendPoint3Interpolator* pkObject = static_cast<NiBlendPoint3Interpolator*>(BSFadeNode::operator new(0x40));
    if (pkObject)
    {
        NiBlendInterpolator_NiBlendInterpolator(pkObject);
        *reinterpret_cast<void**>(pkObject) = &NiBlendPoint3Interpolator_vtable;
        *reinterpret_cast<int*>(reinterpret_cast<char*>(pkObject) + 0x30) = g_kA495F0InvalidPoint;
        *reinterpret_cast<int*>(reinterpret_cast<char*>(pkObject) + 0x34) = g_fInvalidPoint3Y;
        *reinterpret_cast<int*>(reinterpret_cast<char*>(pkObject) + 0x38) = g_fInvalidPoint3Z;
        *reinterpret_cast<char*>(reinterpret_cast<char*>(pkObject) + 0x3c) = 0;
    }
    else
    {
        pkObject = 0;
    }
    reinterpret_cast<CloneOwner*>(this)->NiBlendInterpolator_CopyMembers(pkObject, kCloning);
    *reinterpret_cast<int*>(reinterpret_cast<char*>(pkObject) + 0x30) =
        *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x30);
    *reinterpret_cast<int*>(reinterpret_cast<char*>(pkObject) + 0x34) =
        *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x34);
    *reinterpret_cast<int*>(reinterpret_cast<char*>(pkObject) + 0x38) =
        *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x38);
    *reinterpret_cast<char*>(reinterpret_cast<char*>(pkObject) + 0x3c) =
        *reinterpret_cast<char*>(reinterpret_cast<char*>(this) + 0x3c);
    return pkObject;
}

extern int NiBlendPoint3Interpolator_vtable;

struct NiBlendInterpolator_tgt_00a370b0
{
    void Init(void* a, float f, void* c);
};

struct ConstructBlendPoint3Interpolator_Class
{
    int m_vptr;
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
    NiPoint3 m_kPoint3Value;
    bool m_bValueValid;

    ConstructBlendPoint3Interpolator_Class(void* a, float f, void* c);
};

// @fnv 0x00a55a10
// src: GUESS 0x00a55a10 (confidence: high)
ConstructBlendPoint3Interpolator_Class::ConstructBlendPoint3Interpolator_Class(void* apArg, float f, void* c)
{
    ((NiBlendInterpolator_tgt_00a370b0*)this)->Init(apArg, f, c);
    m_vptr = reinterpret_cast<int>(&NiBlendPoint3Interpolator_vtable);
    m_kPoint3Value = g_kA495F0InvalidPoint_011a9424;
    m_bValueValid = false;
}

struct LoadBinary_tgt
{
    void NiBlendInterpolator_LoadBinary(NiObjectNET* kStream);
};
struct NiColor_tgt
{
    void LoadBinary(NiObjectNET* p);
};
struct NiBlendPoint3Interpolator_View : public NiBlendPoint3Interpolator
{
    void NiBlendPoint3Interpolator_LoadBinary(NiObjectNET* kStream);
};
// @fnv 0x00a55e60
// src: XBOX_RETAIL_PDB 0x00a55e60
// pdb: NiBlendPoint3Interpolator::LoadBinary | NiBlendPoint3Interpolator.obj | retail, upstream name already matches, high
// pdb params: kStream
void NiBlendPoint3Interpolator_View::NiBlendPoint3Interpolator_LoadBinary(NiObjectNET* kStream)
{
    ((LoadBinary_tgt*)this)->NiBlendInterpolator_LoadBinary(kStream);
    NiPoint3* pt = &m_kPoint3Value;
    ((NiColor_tgt*)pt)->LoadBinary(kStream);
    if (pt->x != g_kA495F0InvalidPoint_011a9424.x || pt->y != g_kA495F0InvalidPoint_011a9424.y || pt->z != g_kA495F0InvalidPoint_011a9424.z)
    {
        m_bValidValue = true;
    }
}

class NiBlendInterpolator__InterpArrayItem
{
  public:
    NiInterpolator* m_spControllerInterpolator;
    float m_fWeight;
    float m_fNormalizedWeight;
    int m_iValueAt14;
    float m_fEaseSpinner;
    float m_fLastEvaluationTime;
};
extern const NiPoint3 ZERO_011f426c;
struct BlendPointShell : NiBlendPoint3Interpolator
{
    static NiPoint3& Add(NiPoint3& a, const NiPoint3& b)
    {
        a.x = b.x + a.x;
        float* pa = &a.x;
        pa[1] += b.y;
        pa[2] += b.z;
        return a;
    }
    bool GetTime(unsigned char index, float& time)
    {
        NiBlendInterpolator__InterpArrayItem& item = m_pkInterpArray[index];
        if (!item.m_spControllerInterpolator || item.m_fNormalizedWeight == 0.0f)
            return false;
        if (m_uFlags & 1)
            time = item.m_fLastEvaluationTime;
        return time != INVALID_TIME_0109696c;
    }
    bool NiBlendPoint3Interpolator_BlendValues(float fTime, NiObjectNET* pkInterpTarget, NiPoint3& kValue);
};
// Blends successful controller values using normalized weights, adjusts for skipped weights, and writes the result to value.
// @fnv 0x00a55c30
// src: XBOX_RETAIL_PDB 0x00a55c30
// pdb: NiBlendPoint3Interpolator::BlendValues | NiBlendPoint3Interpolator.obj | retail, upstream name already matches, high
// pdb params: fTime, pkInterpTarget, kValue
// pdb locals: fTotalNormalizedWeight, uc, pkInterpolator, fUpdateTime, bSuccess
bool BlendPointShell::NiBlendPoint3Interpolator_BlendValues(float fTime, NiObjectNET* pkInterpTarget, NiPoint3& kValue)
{
    float weight = 1.0f;
    m_bValidValue = false;
    m_kPoint3Value = ZERO_011f426c;
    for (unsigned char i = 0; i < m_ucArraySize; ++i)
    {
        NiBlendInterpolator__InterpArrayItem& item = m_pkInterpArray[i];
        if (item.m_spControllerInterpolator && item.m_fNormalizedWeight > 0.0f)
        {
            float updateTime = fTime;
            if (!GetTime(i, updateTime))
            {
                weight -= item.m_fNormalizedWeight;
                continue;
            }
            NiPoint3 tempPoint;
            if (item.m_spControllerInterpolator->UpdatePoint3(updateTime, pkInterpTarget, tempPoint))
            {
                float w = m_pkInterpArray[i].m_fNormalizedWeight;
                NiPoint3 scaledPoint;
                scaledPoint.x = tempPoint.x * w;
                scaledPoint.y = tempPoint.y * w;
                scaledPoint.z = tempPoint.z * w;
                Add(m_kPoint3Value, scaledPoint);
                m_bValidValue = true;
            }
            else
                weight -= m_pkInterpArray[i].m_fNormalizedWeight;
        }
    }
    if (!m_bValidValue)
    {
        m_kPoint3Value = g_kA495F0InvalidPoint_011a9424;
        kValue = m_kPoint3Value;
        return false;
    }
    float inverseWeight = 1.0f / weight;
    m_kPoint3Value *= inverseWeight;
    kValue = m_kPoint3Value;
    return true;
}
