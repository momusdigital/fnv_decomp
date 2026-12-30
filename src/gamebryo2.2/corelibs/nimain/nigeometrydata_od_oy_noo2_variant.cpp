
// src/gamebryo2.2/corelibs/nimain/nigeometrydata_od_oy_noo2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "nigeometrydata_decls.h"

namespace s4a5200 {


struct Target
{
    int ForwardToMember(int iArg);
};

struct Owner
{
    int unk000;
    int unk004;
    int unk008;
    int unk00c;
    int unk010;
    int unk014;
    int unk018;
    int unk01c;
    int unk020;
    int unk024;
    int unk028;
    int unk02c;
    int unk030;
    int unk034;
    int unk038;
    int unk03c;
    int unk040;
    int unk044;
    int unk048;
    int unk04c;
    int unk050;
    int unk054;
    int unk058;
    int unk05c;
    int unk060;
    int unk064;
    int unk068;
    int unk06c;
    int unk070;
    int unk074;
    int unk078;
    int unk07c;
    int unk080;
    int unk084;
    int unk088;
    int unk08c;
    int unk090;
    int unk094;
    int unk098;
    int unk09c;
    int unk0a0;
    int unk0a4;
    int unk0a8;
    int unk0ac;
    int unk0b0;
    int unk0b4;
    NiPointer<Target> m_spReferencedObject;

    int NiGeometry_SetModelBound(int kBound);
};

// @fnv 0x004a5200
// src: COMMUNITY 0x004a5200
// pdb: NiGeometry::SetModelBound | BGSPrimitive.obj | debug, upstream name already matches, high
// pdb params: kBound
int Owner::NiGeometry_SetModelBound(int kBound)
{
    return static_cast<Target*>(m_spReferencedObject)->ForwardToMember(kBound);
}

}
