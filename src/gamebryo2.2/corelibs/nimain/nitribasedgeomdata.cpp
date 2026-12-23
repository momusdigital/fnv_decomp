// gamebryo2.2/corelibs/nimain/nitribasedgeomdata.cpp: NiTriBasedGeomData (12 functions)

#include "../../../../include/NiGeometryData.h"
#include "../../../../include/NiTriBasedGeomData.h"
#include "../../../../include/StrArr.h"
// Constructs a NiTriBasedGeomData by initializing the NiGeometryData base and storing the triangle count in m_usTriangles.
// @fnv 0x00a8a920
// pdb: NiTriBasedGeomData::NiTriBasedGeomData | NiTriBasedGeomData.obj | retail, call graph (shared callers), medium
// pdb note: debug build links it to NiLinesData::`scalar deleting destructor'
// pdb params: usVertices, pkVertex, pkNormal, pkColor, pkTexture, usNumTextureSets, eNBTMethod, usTriangles
NiTriBasedGeomData::NiTriBasedGeomData(unsigned short ausVertexCount, NiPoint3* apVertices, NiPoint3* apNormals,
                                       NiColorA* d, NiPoint2* apTextureCoords, unsigned short f,
                                       NiGeometryData__DataFlags aeDataFlags, unsigned short ausTriangleCount)
    : NiGeometryData(ausVertexCount, apVertices, apNormals, d, apTextureCoords, f, aeDataFlags),
      m_usTriangles(ausTriangleCount)
{}

void __fastcall NiGeometryData_Constructor_2(void* pThis);
extern void* vftable_NiTriBasedGeomData;

// @fnv 0x00a8a970
// pdb: NiTriBasedGeomData::NiTriBasedGeomData | NiTriBasedGeomData.obj | retail, call graph, medium
// pdb params: usVertices, pkVertex, pkNormal, pkColor, pkTexture, usNumTextureSets, eNBTMethod, usTriangles
NiTriBasedGeomData* __fastcall InitializeTriBasedGeomData(NiTriBasedGeomData* pThis)
{
    NiGeometryData_Constructor_2(pThis);
    pThis->m_usTriangles = 0;
    *(void**)pThis = &vftable_NiTriBasedGeomData;
    return pThis;
}

struct FakeBinaryStream
{
    int pad;
    unsigned int position;
    unsigned int(__cdecl* read)(void*, void*, unsigned int, unsigned int*, unsigned int);
};

// Loads NiGeometryData binary data from the stream, then reads 2 bytes from the stream's binary reader into this+0x40.
// @fnv 0x00a8aa30
// pdb: NiTriBasedGeomData::LoadBinary | NiTriBasedGeomData.obj | retail, upstream name already matches, high
// pdb params: kStream
void NiTriBasedGeomData::LoadBinary(NiStream& kStream)
{
    NiGeometryData::LoadBinary(kStream);
    FakeBinaryStream* __restrict input =
        *reinterpret_cast<FakeBinaryStream**>(reinterpret_cast<char*>(&kStream) + 0x24c);
    unsigned int size = 2;
    input->position += input->read(input, &m_usTriangles, 2, &size, 1);
}

struct NiBinaryStream_Save
{
    void* vtbl;
    unsigned int m_uiStreamFlags;
    void* m_pfnRead;
    unsigned int(__cdecl* m_pfnWrite)(void*, const void*, unsigned int, unsigned int*, unsigned int);
};

// @fnv 0x00a8aa70
// pdb: NiTriBasedGeomData::SaveBinary | NiTriBasedGeomData.obj | retail, upstream name already matches, high
// pdb params: kStream
void NiTriBasedGeomData::SaveBinary(NiStream& kStream)
{
    NiGeometryData::SaveBinary(kStream);
    NiBinaryStream_Save* __restrict output = *(NiBinaryStream_Save**)((char*)&kStream + 0x250);
    unsigned int size = 2;
    output->m_uiStreamFlags += output->m_pfnWrite(output, &m_usTriangles, 2, &size, 1);
}

extern char const* const NiTriStripsData_ms_RTTI_View_arg1;

// @fnv 0x00a8a9f0
// src: COMMUNITY 0x00a8a9f0
char const* const* __cdecl NiTriBasedGeomData_GetRTTI()
{
    return &NiTriStripsData_ms_RTTI_View_arg1;
}


#include "../../../../include/NiTPrimitiveArray.h"

// The shared classes do not declare their viewer-string overrides yet.
void RegisterGeometryFields();
typedef void (__thiscall* RegisterGeometryFieldsFn)(NiGeometryData*, NiTPrimitiveArray<char*>*);

extern char const* const NiTriStripsData_ms_RTTI_View_arg1;
char* __cdecl NiGetViewerString_2(char const* pString);
char* __cdecl NiGetViewerString_6(char const* pcPrefix, unsigned short usValue);

// Calls RegisterFields, then appends a string from NiTriStripsData_ms_RTTI_View_arg1 and a formatted m_usTriangles entry to pkStrings, growing it when full.
// @fnv 0x00a8aab0
// src: XBOX_RETAIL_PDB 0x82c32018
// pdb: NiTriBasedGeomData::GetViewerStrings | NiTriBasedGeomData.obj | retail, string-set bridge, high
// pdb params: pkStrings
void __fastcall NiTriBasedGeomData_GetViewerStrings(NiTriBasedGeomData* pThis, void*, NiTPrimitiveArray<char*>* pkStrings)
{
    reinterpret_cast<RegisterGeometryFieldsFn>(&RegisterGeometryFields)(pThis, pkStrings);

    char* pString = NiGetViewerString_2(NiTriStripsData_ms_RTTI_View_arg1);

    unsigned int uiSize = pkStrings->m_usSize;
    unsigned int uiCapacity = pkStrings->m_usMaxSize;
    if (uiSize >= uiCapacity)
    {
        unsigned int uiGrowSize = pkStrings->m_usGrowBy;
        pkStrings->SetSize(uiSize + uiGrowSize);
    }

    pkStrings->SetAt(uiSize, pString);

    pString = NiGetViewerString_6("m_usTriangles", pThis->m_usTriangles);

    uiSize = pkStrings->m_usSize;
    uiCapacity = pkStrings->m_usMaxSize;
    if (uiSize >= uiCapacity)
    {
        unsigned int uiGrowSize = pkStrings->m_usGrowBy;
        pkStrings->SetSize(uiSize + uiGrowSize);
    }

    pkStrings->SetAt(uiSize, pString);
}

// @fnv 0x00a8a990
// pdb: NiTriBasedGeomData::~NiTriBasedGeomData | NiTriBasedGeomData.obj | debug, upstream name already matches, high
NiTriBasedGeomData::~NiTriBasedGeomData()
{}

// The shared classes do not declare their equality overrides yet.
void GeometryDataIsEqual();
typedef bool (__thiscall* GeometryDataIsEqualFn)(NiGeometryData*, const NiGeometryData*);

// @fnv 0x00a8a9c0
// src: XBOX_RETAIL_PDB 0x82c31e68
// pdb: NiTriBasedGeomData::IsEqual | NiTriBasedGeomData.obj | retail, call graph (shared callers), medium
// pdb params: pkObject
// pdb locals: pkData
unsigned char __fastcall NiTriBasedGeomData_IsEqual(NiTriBasedGeomData* pThis, void*, const NiGeometryData* pkObject)
{
    if (!reinterpret_cast<GeometryDataIsEqualFn>(&GeometryDataIsEqual)(pThis, pkObject))
        return false;
    return pThis->m_usTriangles == static_cast<const NiTriBasedGeomData*>(pkObject)->m_usTriangles;
}

// @fnv 0x00a8a9b0
// pdb: NiTriBasedGeomData::RegisterStreamables | NiTriBasedGeomData.obj | debug, upstream name already matches, high
// pdb params: kStream
bool NiTriBasedGeomData::RegisterStreamables(NiStream& kStream)
{
    return NiGeometryData::RegisterStreamables(kStream);
}

// @fnv 0x00d3dd00
void NiTriBasedGeomData::GetTriangles(unsigned short&, const unsigned short*&, const unsigned short*&, unsigned int&)
{}

// @fnv 0x00a8a9a0
// pdb: NiTriBasedGeomData::LinkObject | NiTriBasedGeomData.obj | debug, upstream name already matches, high
// pdb params: kStream
void NiTriBasedGeomData::LinkObject(NiStream& kStream)
{
    NiGeometryData::LinkObject(kStream);
}
