
// Xbox 360 source path: d:/build/20091222_000100_aianbecldeph/source/physics/internal/collide/mopp/machine/hkpmoppearlyexitobbvirtualmachine.cpp

#include "../../../../../../../include/hkBool.h"
extern char DAT_0126efba;
void ValidateHavokKeyCode(char* pKey);
struct S_00e647e0_Shape;
struct S_00e647e0_Input { int unk00; int unk04; int unk08; int unk0C; int unk10; int unk14; int unk18; int unk1C; S_00e647e0_Shape* m_pCollisionShape; };
struct S_00e647e0_Local { int unk00; int unk04; int unk08; int unk0C; int unk10; int unk14; int unk18; int unk1C; int unk20; int unk24; int unk28; int unk2C; int unk30; int unk34; int unk38; int unk3C; int unk40; int unk44; int unk48; int unk4C; };
struct hkpMoppEarlyExitObbVirtualMachine_View { // src: XBOX_RETAIL_PDB 0x82b80db8 (old: S_00e647e0)
    int unk00; int unk04; int unk08; int unk0C; int unk10; int unk14; int unk18; int unk1C;
    int unk20; int unk24; int unk28; int unk2C; int unk30; int unk34; int unk38; int unk3C;
    hkBool m_bHasHit; char unk41; char unk42; char unk43;
    S_00e647e0_Input* m_pRayCastInput;
    void hkpMoppEarlyExitObbVirtualMachine_generateQueryFromNode(const void* a, const void* b, const void* c, S_00e647e0_Local* out);
    void queryOBBOnTree(S_00e647e0_Local* l, S_00e647e0_Shape* shape);
    hkBool SetupAndProcessShape(S_00e647e0_Input* input, const void* b, const void* c, const void* d);
};
// @fnv 0x00e647e0
// pdb: hkpMoppEarlyExitObbVirtualMachine::queryObb | hkpMoppEarlyExitObbVirtualMachine.obj | retail, object-file run extension, low
// pdb params: code, BvToWorld, extent, radius
// pdb locals: query
hkBool hkpMoppEarlyExitObbVirtualMachine_View::SetupAndProcessShape(S_00e647e0_Input* input, const void* b, const void* c, const void* d) {
    if (!DAT_0126efba) {
        ValidateHavokKeyCode(&DAT_0126efba);
        if (!DAT_0126efba) return false;
    }
    m_pRayCastInput = input;
    S_00e647e0_Shape* shape = input->m_pCollisionShape;
    __declspec(align(16)) S_00e647e0_Local localData;
    hkpMoppEarlyExitObbVirtualMachine_generateQueryFromNode(c, b, d, &localData);
    localData.unk44 = 0;
    m_bHasHit = false;
    queryOBBOnTree(&localData, shape);
    return m_bHasHit;
}

#include "fnv_asm_helpers.h"   // project x87 helpers (fnv_SinCos, fnv_FloatToInt), kept last so earlier code is unchanged
