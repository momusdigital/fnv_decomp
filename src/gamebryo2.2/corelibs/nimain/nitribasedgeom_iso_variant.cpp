
// src/gamebryo2.2/corelibs/nimain/nitribasedgeom_iso_variant.cpp - variant unit created 2026-11-01 by rtm_route.py: community reworks of src/gamebryo2.2/corelibs/nimain/nitribasedgeom.cpp that match byte for byte only
// with VC9 SP1 and /MT /O2 /GS /EHsc /Gy (unit lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton.

#include "nitribasedgeom_decls.h"
#include "../../../../include/NiUpdateData.h"

class ConstructRtti_GlobalObjectO2;
extern ConstructRtti_GlobalObjectO2 NiLines_ms_RTTI; // src: XBOX_RETAIL_PDB 0x011f4a48 (old: DAT_011f4a48/g_011f4a48)

// @fnv 0x00a74790
// src: COMMUNITY 0x00a74790
const ConstructRtti_GlobalObjectO2* NiLines_GetRTTI()
{
    return &NiLines_ms_RTTI;
}

extern "C" unsigned int NiTriBasedGeom_vtable;
extern "C" void __fastcall DestroyGeometry(::NiGeometry*);
extern "C" void __cdecl _delete_00aa1460(void*, unsigned int);

// @fnv 0x00a89790
// src: EXE 0x00a89790
// pdb: NiTriBasedGeom::IsEqual | NiTriBasedGeom.obj | debug, object-file run extension, low
// pdb params: pkObject
extern "C" ::NiGeometry* __fastcall ScalarDeletingDestructor(::NiGeometry* geometry, void*, unsigned int flags)
{
    *reinterpret_cast<void**>(geometry) = &NiTriBasedGeom_vtable;
    DestroyGeometry(geometry);
    if (flags & 1u)
        _delete_00aa1460(geometry, sizeof(*geometry));
    return geometry;
}

struct NiAVObject_holder
{
    void __thiscall NiAVObject_UpdateDownwardPass(NiUpdateData& UpdateData, unsigned int uFlags);
};
struct ParticleDownwardPassReceiver
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void dispatch(void* data);
    void __thiscall NiParticleSystem_UpdateDownwardPass(void* UpdateData, unsigned int uFlags);
};
// @fnv 0x00c1ad90
// src: XBOX_RETAIL_PDB 0x00c1ad90
// pdb: NiParticleSystem::UpdateDownwardPass | NiParticleSystem.obj | retail, upstream name already matches, high
// pdb params: UpdateData, uFlags
void ParticleDownwardPassReceiver::NiParticleSystem_UpdateDownwardPass(void* UpdateData, unsigned int uFlags)
{
    NiUpdateData* update = (NiUpdateData*)UpdateData;
    if (update->pad2 != 0)
    {
        update->pad3 = 1;
        return;
    }
    dispatch(UpdateData);
    ((NiAVObject_holder*)this)->NiAVObject_UpdateDownwardPass(*(NiUpdateData*)UpdateData, uFlags);
}

class NiStream;
class ParticleLinkEndpoint : public NiGeometry
{
  public:
    void NiGeometry_LinkObject(NiStream&);
// @fnv 0x00a74780
// src: XBOX_DEBUG_PDB 0x00a74780
// pdb: NiLines::LinkObject | NiLines.obj | debug, upstream name already matches, high
// pdb params: kStream
    void NiLines_LinkObject(NiStream& kStream)
    {
        NiGeometry_LinkObject(kStream);
    }
};

void (ParticleLinkEndpoint::*linkEndpoint)(NiStream&) = &ParticleLinkEndpoint::NiLines_LinkObject;

class ConstructRtti_GlobalObjectO2;
extern ConstructRtti_GlobalObjectO2 NiTriBasedGeom_ms_RTTI;

// @fnv 0x00a89780
// src: EXE 0x00a89780
extern "C" ConstructRtti_GlobalObjectO2* __cdecl NiTriBasedGeom_GetRTTI()
{
    return &NiTriBasedGeom_ms_RTTI;
}

// Integrate after NiGeometry::NiGeometry(), before the existing final optimization-off boundary.
namespace TriGeomViewerDetail {
struct EntryArray
{
    void* vtable;
    char** data;
    unsigned short capacity;
    unsigned short end;
    unsigned short occupied;
    unsigned short growBy;

    void NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_SetSize(unsigned int size);
    void SetAt_0096ae90(unsigned int position, char* const& entry);

    void Append(char* const& entry)
    {
        const unsigned int position = end;
        if (position >= capacity)
            NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_SetSize(position + growBy);
        SetAt_0096ae90(position, entry);
    }
};

extern const char* const g_rtti_arg1;
void __stdcall NiGeometry_GetViewerStrings(EntryArray*);
char* __cdecl NiViewerStrings_NiGetViewerString_Title(const char*);
}

// @fnv 0x00a897c0
// src: XBOX_RETAIL_PDB 0x00a897c0
// pdb: NiTriBasedGeom::GetViewerStrings | NiTriBasedGeom.obj | retail, upstream name already matches, high
// pdb params: pkStrings
void __stdcall NiTriBasedGeom_GetViewerStrings(TriGeomViewerDetail::EntryArray* pkStrings)
{
    TriGeomViewerDetail::NiGeometry_GetViewerStrings(pkStrings);
    char* label = TriGeomViewerDetail::NiViewerStrings_NiGetViewerString_Title(TriGeomViewerDetail::g_rtti_arg1);
    pkStrings->Append(label);
}

namespace LineLoadEntry {
class BinaryDataRecord;
class LineReceiver : public ::NiGeometry
{
  public:
    void NiGeometry_LoadBinary(BinaryDataRecord& stream);
    void NiLines_LoadBinary(BinaryDataRecord& kStream);
};

// @fnv 0x00a9b180
// src: XBOX_DEBUG_PDB 0x00a9b180
// pdb: NiLines::LoadBinary | NiLines.obj | debug, upstream name already matches, high
// pdb params: kStream
void LineReceiver::NiLines_LoadBinary(BinaryDataRecord& kStream)
{
    NiGeometry_LoadBinary(kStream);
}
}

class NiGeometryData;

class ParticleDataEndpoint : public ::NiGeometry
{
  public:
    void ReplaceModelData_00a80680(NiGeometryData*);
    virtual void NiParticleSystem_SetModelData(NiGeometryData*);
};

// @fnv 0x00c1ad80
// src: XBOX_DEBUG_PDB 0x00c1ad80
// pdb: NiParticleSystem::SetModelData | NiParticleSystem.obj | debug, upstream name already matches, high
// pdb params: pkModelData
void ParticleDataEndpoint::NiParticleSystem_SetModelData(NiGeometryData* pkModelData)
{
    ReplaceModelData_00a80680(pkModelData);
}
