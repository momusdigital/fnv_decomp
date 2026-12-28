
// src/gamebryo2.2/corelibs/nimain/nitrishapedynamicdata.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nimain/nitrishapedynamicdata.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../include/NiTriShapeData.h"

// pdb: class NiTriShapeDynamicData, size 0x5c (here 0x4), bases: NiTriShapeData, 2 members
struct NiTriShapeDynamicData
{
    unsigned short m_usActiveVertices;
    unsigned short m_usActiveTriangles;
    void GetTriShapeStripData(unsigned short& usStrips, const unsigned short*& pusStripLengths,
                      const unsigned short*& pusTriList, unsigned int& uiStripLengthSum);
};

// @fnv 0x00a81730
// src: GUESS 0x00a81730 (confidence: high)
void __thiscall NiTriShapeDynamicData::GetTriShapeStripData(unsigned short& usStrips, const unsigned short*& pusStripLengths,
                                                    const unsigned short*& pusTriList, unsigned int& uiStripLengthSum)
{
    usStrips = *(unsigned short*)((char*)this + 0x5a);
    pusStripLengths = (const unsigned short*)0;
    pusTriList = *(const unsigned short**)((char*)this + 0x48);
    uiStripLengthSum = *(unsigned short*)((char*)this + 0x5a) * 3;
}

extern void* g_kGeometryPacketCheckRTTI;

// @fnv 0x00a81800
// src: COMMUNITY 0x00a81800
void* __cdecl NiTriShapeDynamicData_GetRTTI()
{
    return &g_kGeometryPacketCheckRTTI;
}

namespace fnv_SetActiveTriangleCount {
struct NiTriShapeDynamicData
{
    void __thiscall SetActiveTriangleCount(unsigned short usActiveTriangles);
};

// @fnv 0x00a81820
// src: XBOX_DEBUG_PDB 0x00a81820
// pdb: NiTriStripsDynamicData::SetActiveTriangleCount | NiTriStripsDynamicData.obj | debug, upstream name already matches, high
// pdb params: usActiveTriangles
void __thiscall NiTriShapeDynamicData::SetActiveTriangleCount(unsigned short usActiveTriangles)
{
    *(unsigned short*)((char*)this + 0x5a) = usActiveTriangles;
}
}  // namespace fnv_SetActiveTriangleCount

struct NiTriShapeDynamicDataShell : NiTriShapeData
{
    unsigned short m_usActiveVertices;
    unsigned short m_usActiveTriangles;
    bool NiTriShapeDynamicData_IsEqual(const NiTriShapeDynamicDataShell*);
};
// Compares this shape data with another via IsEqual and checks that the active vertex and triangle counts match.
// @fnv 0x00a817c0
// src: XBOX_RETAIL_PDB 0x00a817c0
// pdb: NiTriShapeDynamicData::IsEqual | NiTriShapeDynamicData.obj | retail, upstream name already matches, high
// pdb params: pkObject
// pdb locals: pkData
bool NiTriShapeDynamicDataShell::NiTriShapeDynamicData_IsEqual(const NiTriShapeDynamicDataShell* pkObject)
{
    if (NiTriShapeData_IsEqual(pkObject) && *(unsigned short*)((char*)this + 0x58) == *(unsigned short*)((char*)pkObject + 0x58) &&
        *(unsigned short*)((char*)this + 0x5a) == *(unsigned short*)((char*)pkObject + 0x5a))
        return true;
    return false;
}

struct NiTriShapeDynamicData_shell : NiTriShapeDynamicData
{
    void NiTriShapeDynamicData_SetActiveVertexCount(unsigned short usActiveVertices);
};

// @fnv 0x00a81810
// src: XBOX_PDB 0x00a81810
void NiTriShapeDynamicData_shell::NiTriShapeDynamicData_SetActiveVertexCount(unsigned short usActiveVertices)
{
    ((unsigned short*)this)[0x2c] = usActiveVertices;
}

void __fastcall DestroyTriShapeData_00a7b8c0(void*);
void __cdecl _delete(void*, unsigned int);
struct Destroy_Class
{
    void* Destroy(unsigned int);
};
// Calls DestroyTriShapeData_00a7b8c0 on this and, when bit 0 of a is set, frees this with _delete, then returns this.
// @fnv 0x00a81830
void* Destroy_Class::Destroy(unsigned int auiFlags)
{
    DestroyTriShapeData_00a7b8c0(this);
    if (auiFlags & 1)
        _delete(this, 0x5c);
    return this;
}

struct NiTriShapeDynamicData_Bin
{
    unsigned int unk00;
    unsigned int m_uiPos;
    unsigned int unk08;
    unsigned int(__cdecl* m_pfnRead)(NiTriShapeDynamicData_Bin*, void*, unsigned int, unsigned int*, unsigned int);
    unsigned int Read(void* p, unsigned int bytes, unsigned int* sz, unsigned int n)
    {
        return m_pfnRead(this, p, bytes, sz, n);
    }
};
static __forceinline void S_BinRead(NiTriShapeDynamicData_Bin* bin, void* v, unsigned int bytes)
{
    unsigned int sz = 2;
    bin->m_uiPos += bin->Read(v, bytes, &sz, 1);
}
struct NiTriShapeData_View
{
    void SaveBinary(void* pOther);
    void NiTriShapeDynamicData_SaveBinary(void* kStream);
};
// Calls SaveBinary, then reads two 2-byte values from the stream at pOther+0x250 into this+0x58 and this+0x5a.
// @fnv 0x00a818b0
// src: XBOX_RETAIL_PDB 0x00a818b0
// pdb: NiTriShapeDynamicData::SaveBinary | NiTriShapeDynamicData.obj | retail, upstream name already matches, high
// pdb params: kStream
void NiTriShapeData_View::NiTriShapeDynamicData_SaveBinary(void* kStream)
{
    char* pObj = (char*)kStream;
    SaveBinary(kStream);
    S_BinRead(*(NiTriShapeDynamicData_Bin**)(pObj + 0x250), (char*)this + 0x58, 2);
    S_BinRead(*(NiTriShapeDynamicData_Bin**)(pObj + 0x250), (char*)this + 0x5a, 2);
}

extern void* g_kGeometryPacketCheckRTTI;
void* __cdecl NiViewerStrings_NiGetViewerString_Title(void* p);
void* __cdecl NiGetViewerString_00a7d490(const char* pcPrefix, unsigned int usValue);

struct NiArr
{
    unsigned int m_00;
    unsigned int m_04;
    unsigned short m_08;
    unsigned short m_0a;
    unsigned short m_0c;
    unsigned short m_0e;
    void NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_SetSize(unsigned int n);
    void SetAt_0096ae90(unsigned int idx, void** out);
    void Add(void* x)
    {
        unsigned int i = m_0a;
        if (i >= m_08)
            NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_SetSize(i + m_0e);
        SetAt_0096ae90(i, &x);
    }
    void AddR(void*& x)
    {
        unsigned int i = m_0a;
        if (i >= m_08)
            NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_SetSize(i + m_0e);
        SetAt_0096ae90(i, &x);
    }
};

struct AddActiveCounts_Class
{
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    unsigned int m_1c;
    unsigned int m_20;
    unsigned int m_24;
    unsigned int m_28;
    unsigned int m_2c;
    unsigned int m_30;
    unsigned int m_34;
    unsigned int m_38;
    unsigned int m_3c;
    unsigned int m_40;
    unsigned int m_44;
    unsigned int m_48;
    unsigned int m_4c;
    unsigned int m_50;
    unsigned int m_54;
    unsigned short m_58;
    unsigned short m_5a;
    void AppendTriListInfo(NiArr* a);
    void AddActiveCounts(NiArr* a);
};

// Calls AppendTriListInfo, then appends the result of NiGetViewerString(g_kGeometryPacketCheckRTTI) and two named values m_usActiveVertices and m_usActiveTriangles to the array.
// @fnv 0x00a81910
// pdb: NiTriShapeDynamicData::GetViewerStrings | NiTriShapeDynamicData.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiParallelUpdateTaskManager::Initialize
// pdb params: pkStrings
void AddActiveCounts_Class::AddActiveCounts(NiArr* a)
{
    AppendTriListInfo(a);
    a->Add(NiViewerStrings_NiGetViewerString_Title(g_kGeometryPacketCheckRTTI));
    a->Add(NiGetViewerString_00a7d490("m_usActiveVertices", m_58));
    a->Add(NiGetViewerString_00a7d490("m_usActiveTriangles", m_5a));
}

struct NiTriShapeDynamicData_GetActiveVertexCount_Class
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
    unsigned short m_58;
    unsigned short NiTriShapeDynamicData_GetActiveVertexCount();
};
// @fnv 0x00a81710
// src: XBOX_PDB 0x00a81710
unsigned short NiTriShapeDynamicData_GetActiveVertexCount_Class::NiTriShapeDynamicData_GetActiveVertexCount()
{
    return m_58;
}

struct A81720Owner
{
    int unk00;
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
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    unsigned short unk58;
    unsigned short unk5a;
    unsigned short NiTriShapeDynamicData_GetActiveTriangleCount();
};

// @fnv 0x00a81720
// src: XBOX_PDB 0x00a81720
unsigned short A81720Owner::NiTriShapeDynamicData_GetActiveTriangleCount()
{
    return unk5a;
}

// pdb: structure Reader, size 0x3c (here 0xc), 6 members
struct Reader
{
    unsigned int unk00;
    unsigned int m_uiBytesRead;
    int(__cdecl* m_pfnRead)(Reader*, void*, unsigned int, unsigned int*, unsigned int);
    int Read(void* p, unsigned int bytes, unsigned int* sz, unsigned int n)
    {
        return m_pfnRead(this, p, bytes, sz, n);
    }
};
struct Stream
{
    unsigned int unk000;
    unsigned int unk004;
    unsigned int unk008;
    unsigned int unk00c;
    unsigned int unk010;
    unsigned int unk014;
    unsigned int unk018;
    unsigned int unk01c;
    unsigned int unk020;
    unsigned int unk024;
    unsigned int unk028;
    unsigned int unk02c;
    unsigned int unk030;
    unsigned int unk034;
    unsigned int unk038;
    unsigned int unk03c;
    unsigned int unk040;
    unsigned int unk044;
    unsigned int unk048;
    unsigned int unk04c;
    unsigned int unk050;
    unsigned int unk054;
    unsigned int unk058;
    unsigned int unk05c;
    unsigned int unk060;
    unsigned int unk064;
    unsigned int unk068;
    unsigned int unk06c;
    unsigned int unk070;
    unsigned int unk074;
    unsigned int unk078;
    unsigned int unk07c;
    unsigned int unk080;
    unsigned int unk084;
    unsigned int unk088;
    unsigned int unk08c;
    unsigned int unk090;
    unsigned int unk094;
    unsigned int unk098;
    unsigned int unk09c;
    unsigned int unk0a0;
    unsigned int unk0a4;
    unsigned int unk0a8;
    unsigned int unk0ac;
    unsigned int unk0b0;
    unsigned int unk0b4;
    unsigned int unk0b8;
    unsigned int unk0bc;
    unsigned int unk0c0;
    unsigned int unk0c4;
    unsigned int unk0c8;
    unsigned int unk0cc;
    unsigned int unk0d0;
    unsigned int unk0d4;
    unsigned int unk0d8;
    unsigned int unk0dc;
    unsigned int unk0e0;
    unsigned int unk0e4;
    unsigned int unk0e8;
    unsigned int unk0ec;
    unsigned int unk0f0;
    unsigned int unk0f4;
    unsigned int unk0f8;
    unsigned int unk0fc;
    unsigned int unk100;
    unsigned int unk104;
    unsigned int unk108;
    unsigned int unk10c;
    unsigned int unk110;
    unsigned int unk114;
    unsigned int unk118;
    unsigned int unk11c;
    unsigned int unk120;
    unsigned int unk124;
    unsigned int unk128;
    unsigned int unk12c;
    unsigned int unk130;
    unsigned int unk134;
    unsigned int unk138;
    unsigned int unk13c;
    unsigned int unk140;
    unsigned int unk144;
    unsigned int unk148;
    unsigned int unk14c;
    unsigned int unk150;
    unsigned int unk154;
    unsigned int unk158;
    unsigned int unk15c;
    unsigned int unk160;
    unsigned int unk164;
    unsigned int unk168;
    unsigned int unk16c;
    unsigned int unk170;
    unsigned int unk174;
    unsigned int unk178;
    unsigned int unk17c;
    unsigned int unk180;
    unsigned int unk184;
    unsigned int unk188;
    unsigned int unk18c;
    unsigned int unk190;
    unsigned int unk194;
    unsigned int unk198;
    unsigned int unk19c;
    unsigned int unk1a0;
    unsigned int unk1a4;
    unsigned int unk1a8;
    unsigned int unk1ac;
    unsigned int unk1b0;
    unsigned int unk1b4;
    unsigned int unk1b8;
    unsigned int unk1bc;
    unsigned int unk1c0;
    unsigned int unk1c4;
    unsigned int unk1c8;
    unsigned int unk1cc;
    unsigned int unk1d0;
    unsigned int unk1d4;
    unsigned int unk1d8;
    unsigned int unk1dc;
    unsigned int unk1e0;
    unsigned int unk1e4;
    unsigned int unk1e8;
    unsigned int unk1ec;
    unsigned int unk1f0;
    unsigned int unk1f4;
    unsigned int unk1f8;
    unsigned int unk1fc;
    unsigned int unk200;
    unsigned int unk204;
    unsigned int unk208;
    unsigned int unk20c;
    unsigned int unk210;
    unsigned int unk214;
    unsigned int unk218;
    unsigned int unk21c;
    unsigned int unk220;
    unsigned int unk224;
    unsigned int unk228;
    unsigned int unk22c;
    unsigned int unk230;
    unsigned int unk234;
    unsigned int unk238;
    unsigned int unk23c;
    unsigned int unk240;
    unsigned int unk244;
    unsigned int unk248;
    Reader* m_pReader;
};
struct Dynamic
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
    unsigned short m_usActiveVertices;
    unsigned short m_usActiveTriangles;
    bool LoadBinary(Stream*);
    void NiTriShapeDynamicData_LoadBinary(Stream*);
};
static __forceinline void ReadBytes(Reader* bin, void* v, unsigned int bytes)
{
    unsigned int size = 2;
    bin->m_uiBytesRead += bin->Read(v, bytes, &size, 1);
}
// @fnv 0x00a81850
// src: XBOX_RETAIL_PDB 0x00a81850
// pdb: NiTriShapeDynamicData::LoadBinary | NiTriShapeDynamicData.obj | retail, upstream name already matches, high
// pdb params: kStream
void Dynamic::NiTriShapeDynamicData_LoadBinary(Stream* kStream)
{
    Stream* s = kStream;
    LoadBinary(s);
    ReadBytes(s->m_pReader, &m_usActiveVertices, 2);
    ReadBytes(s->m_pReader, &m_usActiveTriangles, 2);
}
