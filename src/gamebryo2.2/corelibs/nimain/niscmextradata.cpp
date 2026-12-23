#include "../../../../include/NiSCMExtraData.h"
#include "../../../../include/NiObjectNET.h"

// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nimain/niscmextradata.cpp

extern int NiSCMExtraData_ms_RTTI; // src: XBOX_RETAIL_PDB 0x01270908 (old: g_01270908)

// @fnv 0x00ee89a0
// src: COMMUNITY 0x00ee89a0
int* __cdecl NiSCMExtraData_GetRTTI()
{
    return &NiSCMExtraData_ms_RTTI;
}

extern int NiSCMExtraData_vftable; // src: EXE 0x0110129c (old: DAT_0110129c)
void __cdecl NiFreeAlias(void*);
void __cdecl operator delete(void*, unsigned int);
// @fnv 0x00ee89b0
void* NiSCMExtraData::Destroy(unsigned int auiFlags)
{
    void* tmp = m_apkEntries;
    *(int*)this = (int)&NiSCMExtraData_vftable;
    NiFreeAlias(tmp);
    NiFreeAlias(m_2c);
    NiExtraData::NiExtraData_Destructor();
    if (auiFlags & 1)
        ::operator delete(this, 0x30);
    return this;
}

void* __cdecl _NiMalloc_2(int);

// The shared header has no initialization method or named fields for these counts.
// @fnv 0x00ee8910
// src: XBOX_RETAIL_PDB 0x82c2b748
NiSCMExtraData* __fastcall NiSCMExtraData_Constructor(NiSCMExtraData* self, void*, int a, int aiCountA, int aiCountB)
{
    self->NiExtraData::NiExtraData_Constructor();
    *reinterpret_cast<void**>(self) = &NiSCMExtraData_vftable;
    reinterpret_cast<NiObjectNET*>(self)->SetName(*reinterpret_cast<const NiFixedString*>(a));
    *reinterpret_cast<int*>(reinterpret_cast<char*>(self) + 0x0c) = aiCountA;
    *reinterpret_cast<int*>(reinterpret_cast<char*>(self) + 0x18) = 0;
    if (aiCountA != 0)
    {
        self->m_apkEntries = _NiMalloc_2(aiCountA * 8);
    }
    else
    {
        self->m_apkEntries = 0;
    }
    *reinterpret_cast<int*>(reinterpret_cast<char*>(self) + 0x14) = aiCountB;
    *reinterpret_cast<int*>(reinterpret_cast<char*>(self) + 0x20) = 0;
    if (aiCountB != 0)
    {
        self->m_2c = _NiMalloc_2(aiCountB * 8);
    }
    else
    {
        self->m_2c = 0;
    }
    return self;
}
