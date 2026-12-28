
// src/havok/physics/internal/collide/mopp/machine/hkpmoppearlyexitobbvirtualmachine.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/build/20091222_000100_aianbecldeph/source/physics/internal/collide/mopp/machine/hkpmoppearlyexitobbvirtualmachine.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../../../include/hkBool.h"
extern char g_bShapeSetupKeyCodeValid;
void ValidateHavokKeyCode(char* pKey);
struct SetupAndProcessShape_Shape;
struct SetupAndProcessShape_Input { int unk00; int unk04; int unk08; int unk0C; int unk10; int unk14; int unk18; int unk1C; SetupAndProcessShape_Shape* m_pCollisionShape; };
struct SetupAndProcessShape_Local { int unk00; int unk04; int unk08; int unk0C; int unk10; int unk14; int unk18; int unk1C; int unk20; int unk24; int unk28; int unk2C; int unk30; int unk34; int unk38; int unk3C; int unk40; int unk44; int unk48; int unk4C; };
struct SetupAndProcessShape_Class {
    int unk00; int unk04; int unk08; int unk0C; int unk10; int unk14; int unk18; int unk1C;
    int unk20; int unk24; int unk28; int unk2C; int unk30; int unk34; int unk38; int unk3C;
    hkBool m_bHasHit; char unk41; char unk42; char unk43;
    SetupAndProcessShape_Input* m_pRayCastInput;
    void S__Transform(const void* a, const void* b, const void* c, SetupAndProcessShape_Local* out);
    void queryOBBOnTree(SetupAndProcessShape_Local* l, SetupAndProcessShape_Shape* shape);
    hkBool SetupAndProcessShape(SetupAndProcessShape_Input* input, const void* b, const void* c, const void* d);
};
// @fnv 0x00e647e0
// pdb: hkpMoppEarlyExitObbVirtualMachine::queryObb | hkpMoppEarlyExitObbVirtualMachine.obj | retail, object-file run extension, low
// pdb params: code, BvToWorld, extent, radius
// pdb locals: query
hkBool SetupAndProcessShape_Class::SetupAndProcessShape(SetupAndProcessShape_Input* input, const void* b, const void* c, const void* d) {
    if (!g_bShapeSetupKeyCodeValid) {
        ValidateHavokKeyCode(&g_bShapeSetupKeyCodeValid);
        if (!g_bShapeSetupKeyCodeValid) return false;
    }
    m_pRayCastInput = input;
    SetupAndProcessShape_Shape* shape = input->m_pCollisionShape;
    __declspec(align(16)) SetupAndProcessShape_Local localData;
    S__Transform(c, b, d, &localData);
    localData.unk44 = 0;
    m_bHasHit = false;
    queryOBBOnTree(&localData, shape);
    return m_bHasHit;
}

#include "fnv_asm_helpers.h"   // project x87 helpers (fnv_SinCos, fnv_FloatToInt), kept last so earlier code is unchanged
