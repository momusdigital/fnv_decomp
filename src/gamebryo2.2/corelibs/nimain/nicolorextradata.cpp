
// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nimain/nicolorextradata.cpp

#include <stddef.h>

#include "../../../../include/NiColor.h"
#include "../../../../include/NiColorExtraData.h"
#include "../../../../include/NiStream.h"
#include "../../../../include/NiColorA.h"

// @fnv 0x00a893b0
void NiColorExtraData::SetColor(NiColorA kColor)
{
    m_kColorA = kColor;
}

extern void* NiColorExtraData_ms_RTTI; // src: XBOX_RETAIL_PDB 0x011f5b68 (old: g_011f5b68)

// @fnv 0x00a893f0
// src: COMMUNITY 0x00a893f0
void* __cdecl NiColorExtraData_GetRTTI()
{
    return &NiColorExtraData_ms_RTTI;
}

extern "C" void __cdecl _FUN_00a7b300();
extern void __cdecl _delete(void*, unsigned int);
extern int NiColorExtraData_vftable; // src: EXE 0x0109eccc (old: DAT_0109eccc)

// @fnv 0x00a89560
// pdb: NiColorExtraData::LinkObject | NiColorExtraData.obj | debug, object-file run extension, low
// pdb params: kStream
NiColorExtraData* __fastcall DestroyColorExtraData(NiColorExtraData* self, void*, unsigned int flags)
{
    *reinterpret_cast<int**>(self) = &NiColorExtraData_vftable;
    _FUN_00a7b300();
    if (flags & 1)
        _delete(self, 0x1c);
    return self;
}

extern const NiColorA kBlackColor;

// Keep construction and copying inline, as in the original clone routine.
static __forceinline NiColorExtraData* InitializeColorExtraData(NiColorExtraData* self) throw()
{
    self->NiExtraData::NiExtraData_Constructor();
    *reinterpret_cast<int**>(self) = &NiColorExtraData_vftable;
    volatile float* pColor = &self->m_kColorA.r;
    pColor[0] = 0.0f;
    pColor[1] = 0.0f;
    pColor[2] = 0.0f;
    pColor[3] = 0.0f;
    self->m_kColorA = kBlackColor;
    return self;
}

static __forceinline void CopyColorExtraData(NiColorExtraData* self, NiColorExtraData* pkDest, CloningProcess& kCloning)
{
    self->NiExtraData::CopyMembers_00a7b330(pkDest, &kCloning);
    pkDest->m_kColorA = self->m_kColorA;
}

// @fnv 0x00a893d0
// src: XBOX_PDB 0x00a893d0
void NiColorExtraData::SaveBinary_00a893d0(NiStream& kStream)
{
    NiExtraData::SaveBinary(kStream);
    m_kColorA.SaveBinary(kStream);
}

// @fnv 0x00a894f0
// src: XBOX_RETAIL_PDB 0x82c2bce0
// pdb: NiColorExtraData::LoadBinary | NiColorExtraData.obj | retail, object-file run extension, low
// pdb params: kStream
// pdb locals: kTmpColor
void __fastcall NiColorExtraData_LoadBinary(NiColorExtraData* self, void*, NiStream& kStream)
{
    self->NiExtraData::LoadBinary(kStream);
    if (kStream.m_uiNifFileVersion < 0x0500000e)
    {
        // The original initializes this temporary inline.
        float afTmpColor[3];
        NiColor& kTmpColor = reinterpret_cast<NiColor&>(afTmpColor);
        kTmpColor.r = 0.0f;
        kTmpColor.g = 0.0f;
        kTmpColor.b = 0.0f;
        kTmpColor.LoadBinary(kStream);
        float* pColor = (float*)&self->m_kColorA;
        pColor[0] = kTmpColor.r;
        pColor[1] = kTmpColor.g;
        pColor[2] = kTmpColor.b;
        pColor[3] = 1.0f;
    }
    else
    {
        self->m_kColorA.LoadBinary(kStream);
    }
}

// @fnv 0x00a89400
// pdb: NiColorExtraData::CreateClone | NiColorExtraData.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiColorExtraData::CopyMembers
// pdb params: kCloning
// pdb locals: pkObject
NiColorExtraData* __fastcall CloneColorExtraData(NiColorExtraData* self, void*, CloningProcess& kCloning)
{
    NiColorExtraData* pkDest = static_cast<NiColorExtraData*>(NiExtraData::operator new(sizeof(NiColorExtraData)));
    pkDest = pkDest ? InitializeColorExtraData(pkDest) : NULL;
    CopyColorExtraData(self, pkDest, kCloning);
    return pkDest;
}

// @fnv 0x00a89590
// pdb: NiColorExtraData::RegisterStreamables | NiColorExtraData.obj | debug, object-file run extension, low
// pdb params: kStream
bool __fastcall EqualColorExtraData(NiColorExtraData* self, void*, NiColorExtraData* other)
{
    if (!other)
        return false;
    if (self->m_kColorA.operator!=(other->m_kColorA))
        return false;
    return true;
}

extern void* NiColorExtraData_ms_RTTI; // src: XBOX_RETAIL_PDB 0x011f5b68 (old: g_011f5b68)

struct StreamShell
{
    unsigned char unk0[8];
    unsigned short m_usSize;
    unsigned short m_usPos;
    unsigned short m_usHold;
    unsigned short m_usAdd;

    void NiTArray_SetSize_2(unsigned int uiNewEnd);
    void FUN_0096ae90(unsigned int uiPos, void* pvData);
};

void __stdcall NiExtraData_GetViewerStrings(void* pv);
void* __cdecl NiViewerStrings_NiGetViewerString_Title(void* pv);

// Writes a pointer obtained from g_011f5b68 and the result of ToString("Color = ") into kStream, growing the stream when its position reaches its size.
// @fnv 0x00a895c0
// src: XBOX_RETAIL_PDB 0x82c2be48
// pdb: NiColorExtraData::GetViewerStrings | NiColorExtraData.obj | retail, string-set bridge, high
// pdb params: pStrings
void __fastcall NiColorExtraData_GetViewerStrings(NiColorExtraData* self, void*, StreamShell& kStream)
{
    NiExtraData_GetViewerStrings(&kStream);
    void* p = NiViewerStrings_NiGetViewerString_Title(NiColorExtraData_ms_RTTI);
    unsigned int uiPos = kStream.m_usPos;
    unsigned int uiSize = kStream.m_usSize;
    if (uiPos >= uiSize)
    {
        kStream.NiTArray_SetSize_2(uiPos + kStream.m_usAdd);
    }
    kStream.FUN_0096ae90(uiPos, &p);
    p = self->m_kColorA.GetViewerString("Color = ");
    uiPos = kStream.m_usPos;
    uiSize = kStream.m_usSize;
    if (uiPos >= uiSize)
    {
        kStream.NiTArray_SetSize_2(uiPos + kStream.m_usAdd);
    }
    kStream.FUN_0096ae90(uiPos, &p);
}

extern "C" void* __cdecl Object_DispatchCommandFour(unsigned int size);
extern int NiColorExtraData_vftable; // src: EXE 0x0109eccc (old: DAT_0109eccc)
extern int NiColorA_BLACK; // src: XBOX_RETAIL_PDB 0x83043c0c (old: DAT_011a9bd0)
extern int DAT_011a9bd4;
extern int DAT_011a9bd8;
extern int DAT_011a9bdc;

// Obtains a 0x1c byte block, calls a method on it, writes a global pointer and four global values, and returns it.
// @fnv 0x00a89490
// src: EXE 0x00a89490
// pdb: NiColorExtraData::CreateObject | NiColorExtraData.obj | retail, upstream name already matches, high
// pdb locals: pkObject
unsigned int* __cdecl NiColorExtraData_CreateObject()
{
    unsigned int* ptr = (unsigned int*)Object_DispatchCommandFour(0x1c);

    if (ptr != NULL)
    {
        ((NiExtraData*)ptr)->NiExtraData_Constructor();

        ptr[0] = (unsigned int)&NiColorExtraData_vftable;

        float f[4];
        f[0] = 0.0f;
        f[1] = 0.0f;
        f[2] = 0.0f;
        f[3] = 0.0f;

        volatile float* vf = (float*)&ptr[3];
        vf[0] = f[0];
        vf[1] = f[1];
        vf[2] = f[2];
        vf[3] = f[3];

        ptr[3] = NiColorA_BLACK;
        ptr[4] = DAT_011a9bd4;
        ptr[5] = DAT_011a9bd8;
        ptr[6] = DAT_011a9bdc;

        return ptr;
    }

    return NULL;
}
