
// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/base/types/physics/motionstate/hkmotionstate.cpp

#include "havok/hkMotionState.h"

struct hkpWorldObject_View10 // src: XBOX_RETAIL_PDB 0x829ad508 (old: FUN_00c9ea90_Base)
{
    virtual void b0();
    hkpWorldObject_View10(int a, int b);
};

struct hkpPhantom_View3 : hkpWorldObject_View10 // src: EXE 0x010c7214 (old: FUN_00c9ea90)
{
    virtual void v0();
    hkpPhantom_View3(int a1);
};

struct __declspec(align(16)) hkQuaternion_View2 // src: XBOX_RETAIL_PDB 0x829b6020 (old: FUN_00827200_class)
{
    int unk00;
    int unk04;
    void __thiscall FUN_00cb26e0(int);
};

struct hkMotionState_View // src: XBOX_RETAIL_PDB 0x829cf518 (old: FUN_00cf2410_class)
{
    int __thiscall hkMotionState_initMotionState(int, void*);
};

class hkpShapePhantom_View6 : public hkpPhantom_View3 // src: EXE 0x010c7254 (old: FUN_00c9ea40_cls)
{
  public:
    virtual ~hkpShapePhantom_View6();
    virtual void v1();

    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    hkMotionState* m_motionPtr;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    unsigned char m_sweptStorage[sizeof(hkMotionState)];
    __declspec(property(get=GetSweptStorage)) hkMotionState m_swept;
    __forceinline hkMotionState& GetSweptStorage() { return *reinterpret_cast<hkMotionState*>(m_sweptStorage); }

    hkpShapePhantom_View6(int a, int b);
};

// Calls the base constructor, initializes a temporary from b, passes it with b + 0x30 to FUN_00cf2410, and points m_motionPtr at m_swept.
// @fnv 0x00c9ea40
// src: XBOX_RETAIL_PDB 0x8296fbf8
// pdb: hkpShapePhantom::hkpShapePhantom | hkpShapePhantom.obj | retail, call graph (shared callers), medium
// pdb params: flag
hkpShapePhantom_View6::hkpShapePhantom_View6(int a, int b) : hkpPhantom_View3(a)
{
    hkQuaternion_View2 tmp;
    tmp.FUN_00cb26e0(b);
    ((hkMotionState_View*)&m_swept)->hkMotionState_initMotionState(b + 0x30, &tmp);
    m_motionPtr = &m_swept;
}
