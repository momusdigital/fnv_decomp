// gamebryo2.2/corelibs/nianimation/nibsplinecompfloatinterpolator.cpp: NiBSplineCompFloatInterpolator (10 functions)

#include "../../../../include/NiBSplineCompFloatInterpolator.h"
#include "../../../../include/NiBSplineFloatInterpolator.h"
#include "../../../../include/NiBinaryStream.h"
#include "../../../../include/NiStream.h"
#include "../../../../include/StrArr.h"

inline void NiBinaryStream::Read(float* values)
{
    unsigned int componentSize = 4;
    m_uiAbsoluteCurrentPos += m_pfnRead(this, values, 8, &componentSize, 1);
}

// @fnv 0x00a51660
// pdb: NiBSplineCompFloatInterpolator::LoadBinary | NiBSplineCompFloatInterpolator.obj | retail, upstream name already matches, high
// pdb params: kStream
void NiBSplineCompFloatInterpolator::LoadBinary(NiStream& kStream)
{
    NiBSplineFloatInterpolator::LoadBinary(kStream);
    kStream.m_pkIstr->Read(m_afCompScalars);
}

extern int NiBSplineCompFloatInterpolator_ms_RTTI; // src: XBOX_RETAIL_PDB 0x8310561c (old: g_011f401c)

// @fnv 0x00a51520
// src: COMMUNITY 0x00a51520
int* __cdecl NiBSplineCompFloatInterpolator_GetRTTI()
{
    return &NiBSplineCompFloatInterpolator_ms_RTTI;
}

struct NiBoolInterpolator_View3 // src: XBOX_DEBUG_PDB 0x83110f90 (old: FUN_00a52d20_shell)
{
    int* m_p;
    int __thiscall NiBoolInterpolator_GetKeys(int* uiNumKeys, int* eType, char* ucSize);
};

// @fnv 0x00a52d20
// src: COMMUNITY 0x00a52d20
// pdb: NiBoolInterpolator::GetKeys | NiPSysEmitterCtlr.obj | debug, upstream name already matches, high
// pdb params: uiNumKeys, eType, ucSize
int __thiscall NiBoolInterpolator_View3::NiBoolInterpolator_GetKeys(int* uiNumKeys, int* eType, char* ucSize)
{
    int* p = *(int**)((char*)this + 0x10);
    if (p)
    {
        *uiNumKeys = *(int*)((char*)p + 8);
        *eType = *(int*)((char*)p + 0x10);
        *ucSize = *(char*)((char*)p + 0x14);
        return *(int*)((char*)p + 0xc);
    }
    *uiNumKeys = 0;
    *eType = 0;
    *ucSize = 0;
    return 0;
}

// The unused fastcall register lets these free functions implement the original
// member ABI. Call through a thiscall pointer so callers pass only ECX and stack arguments.
void __fastcall NiBSplineInterpolator_ctor(NiBSplineInterpolator* self, int, int a, int b);
extern int NiBSplineFloatInterpolator_vftable; // src: EXE 0x010997f4 (old: DAT_010997f4)

// @fnv 0x00a509f0
// pdb: NiBSplineFloatInterpolator::NiBSplineFloatInterpolator | NiBSplineFloatInterpolator.obj | retail, call graph, medium
// pdb note: debug build links it to NiBSplinePoint3Interpolator::`scalar deleting destructor'
// pdb params: pkData, kFloatCPHandle, pkBasisData
NiBSplineFloatInterpolator* __fastcall InitializeFloatInterpolator(NiBSplineFloatInterpolator* self, int,
                                                                  int a, int b, int c)
{
    reinterpret_cast<void (__thiscall*)(NiBSplineInterpolator*, int, int)>(NiBSplineInterpolator_ctor)(self, a, c);
    *(int*)self = (int)&NiBSplineFloatInterpolator_vftable;
    self->m_kFloatCPHandle = b;
    return self;
}

char* __cdecl NiGetViewerString_2(const char*);
void __fastcall NiBSplineFloatInterpolator_GetViewerStrings(NiBSplineFloatInterpolator* self, int, StrArr* strings);

// @fnv 0x00a516e0
// pdb: NiBSplineCompFloatInterpolator::GetViewerStrings | NiBSplineCompFloatInterpolator.obj | retail, object-file run extension, low
// pdb params: pkStrings
void __fastcall AppendString(NiBSplineCompFloatInterpolator* self, int, StrArr* pkStrings)
{
    reinterpret_cast<void (__thiscall*)(NiBSplineFloatInterpolator*, StrArr*)>(NiBSplineFloatInterpolator_GetViewerStrings)(self, pkStrings);
    char* pszString = NiGetViewerString_2((const char*)NiBSplineCompFloatInterpolator_ms_RTTI);
    unsigned int uiSize = pkStrings->m_usSize;
    unsigned int uiMax = pkStrings->m_usMaxSize;
    if (uiSize >= uiMax)
    {
        pkStrings->SetSize(uiSize + pkStrings->m_usGrowBy);
    }
    pkStrings->SetAt(uiSize, pszString);
}

bool __fastcall IsInterpEqual(NiBSplineFloatInterpolator* self, int, NiBSplineFloatInterpolator* object);

// @fnv 0x00a514e0
bool __fastcall Equals(NiBSplineCompFloatInterpolator* self, int, NiBSplineCompFloatInterpolator* pkObject)
{
    NiBSplineCompFloatInterpolator* pkDest;
    unsigned int iIndex;
    if (!reinterpret_cast<bool (__thiscall*)(NiBSplineFloatInterpolator*, NiBSplineFloatInterpolator*)>(IsInterpEqual)(self, pkObject))
        return false;
    pkDest = pkObject;
    for (iIndex = 0; iIndex < 2; iIndex++)
    {
        if (self->m_afCompScalars[iIndex] != pkDest->m_afCompScalars[iIndex])
            return false;
    }
    return true;
}

void __fastcall SaveFloatInterpolator(NiBSplineFloatInterpolator* self, int, NiStream& stream);

// @fnv 0x00a516a0
// pdb: NiBSplineCompFloatInterpolator::SaveBinary | NiBSplineCompFloatInterpolator.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiBSplineCompFloatInterpolator::LinkObject
// pdb params: kStream
void __fastcall WriteToStream(NiBSplineCompFloatInterpolator* self, int, NiStream& kStream)
{
    reinterpret_cast<void (__thiscall*)(NiBSplineFloatInterpolator*, NiStream&)>(SaveFloatInterpolator)(self, kStream);
    NiBinaryStream* __restrict pkOstr = kStream.m_pkOstr;
    unsigned int size = 4;
    pkOstr->m_uiAbsoluteCurrentPos += pkOstr->m_pfnWrite(pkOstr, self->m_afCompScalars, 8, &size, 1);
}

// @fnv 0x00a51530
// pdb: NiBSplineCompFloatInterpolator::Update | NiBSplineCompFloatInterpolator.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiBSplineCompFloatInterpolator::CreateClone
// pdb params: fTime, pkInterpTarget, fValue
// pdb locals: fNormTime
bool __fastcall EvaluateAtTime(NiBSplineCompFloatInterpolator* self, int, float afTime, unsigned int unused, float* pfOut)
{
    float t;
    if (self->m_fLastTime == afTime)
    {
        *pfOut = self->m_fFloatValue;
        return true;
    }
    unsigned int handle = self->m_kFloatCPHandle;
    if (handle != 0xffff)
    {
        t = (afTime - self->m_fStartTime) / (self->m_fEndTime - self->m_fStartTime);
        self->m_spData.m_pObject->CalculateSplineValue(t, &self->m_fFloatValue, 1,
            self->m_spBasisData.m_pObject, handle, self->m_afCompScalars[0], self->m_afCompScalars[1]);
    }
    *pfOut = self->m_fFloatValue;
    self->m_fLastTime = afTime;
    return true;
}

void* __cdecl Object_DispatchCommandFour(unsigned int size);
static const float kMaxCompScalar = 3.402823466e+38F;
extern int NiBSplineCompFloatInterpolator_vftable; // src: EXE 0x01099b2c (old: DAT_01099b2c)

inline void InitializeCompFloatInterpolator(NiBSplineCompFloatInterpolator* self)
{
    reinterpret_cast<NiBSplineFloatInterpolator* (__thiscall*)(NiBSplineFloatInterpolator*, int, int, int)>(InitializeFloatInterpolator)(self, 0, 0xffff, 0);
    *(int*)self = (int)&NiBSplineCompFloatInterpolator_vftable;
    float* pfScalars = self->m_afCompScalars;
    pfScalars[0] = kMaxCompScalar;
    pfScalars[1] = kMaxCompScalar;
}

void __fastcall CopyFloatInterpolator(NiBSplineFloatInterpolator* pkDest, int, NiBSplineFloatInterpolator* object, CloningProcess& cloning);

// @fnv 0x00a515c0
// pdb: NiBSplineCompFloatInterpolator::CreateClone | NiBSplineCompFloatInterpolator.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiBSplineCompFloatInterpolator::CopyMembers
// pdb params: kCloning
// pdb locals: pkObject
NiBSplineCompFloatInterpolator* __fastcall CloneCompFloatInterpolator(NiBSplineCompFloatInterpolator* self, int, CloningProcess& cloning)
{
    NiBSplineCompFloatInterpolator* p = (NiBSplineCompFloatInterpolator*)Object_DispatchCommandFour(0x2c);
    if (p)
    {
        InitializeCompFloatInterpolator(p);
    }
    else
    {
        p = 0;
    }
    reinterpret_cast<void (__thiscall*)(NiBSplineFloatInterpolator*, NiBSplineFloatInterpolator*, CloningProcess&)>(CopyFloatInterpolator)(self, p, cloning);
    p->m_afCompScalars[0] = self->m_afCompScalars[0];
    p->m_afCompScalars[1] = self->m_afCompScalars[1];
    return p;
}

// @fnv 0x00a51620
// src: EXE 0x00a51620
// pdb: NiBSplineCompFloatInterpolator::CreateObject | NiBSplineCompFloatInterpolator.obj | retail, upstream name already matches, high
// pdb locals: pkObject
NiBSplineCompFloatInterpolator* NiBSplineCompFloatInterpolator_CreateObject()
{
    NiBSplineCompFloatInterpolator* p = (NiBSplineCompFloatInterpolator*)NiBSplineCompFloatInterpolator::operator new(0x2c);
    if (p)
    {
        InitializeCompFloatInterpolator(p);
        return p;
    }
    return 0;
}
