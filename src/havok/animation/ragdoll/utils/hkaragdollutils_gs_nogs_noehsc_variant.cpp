#include "../../../../../include/hkErrStream.h"
#include "../../../../../include/hkError.h"

// src/havok/animation/ragdoll/utils/hkaragdollutils_gs_nogs_noehsc_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/projects/fallout/code/havok/source/animation/ragdoll/utils/hkaragdollutils.cpp
extern "C"
{
    int __cdecl hkaRagdollUtils_reorderForRagdoll(void*, void*);
    int __cdecl alignChildrenToConstraints(void*, void*);
    int __cdecl alignConstraintSpacesToChildren(void*);
}

// @fnv 0x00cea7c0
// src: HAVOK_LIB 0x00cea7c0
// pdb: hkaRagdollUtils::reorderAndAlignForRagdoll | hkaRagdollUtils.obj | retail, upstream name already matches, high
// pdb params: rigidBodiesInOut, constraintsInOut, warnOnAlignment
int __cdecl hkaRagdollUtils_reorderAndAlignForRagdoll(void* rigidBodiesInOut, void* constraintsInOut, void* warnOnAlignment)
{
    if (hkaRagdollUtils_reorderForRagdoll(rigidBodiesInOut, constraintsInOut))
        return 1;
    if (alignChildrenToConstraints(constraintsInOut, warnOnAlignment))
        return 1;
    if (alignConstraintSpacesToChildren(constraintsInOut))
        return 1;
    return 0;
}

struct Item
{
    int unk00[11];
    int unk2c;
};
struct Container
{
    int unk00[2];
    Item** items;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
};
struct Counter
{
    int unk00[12];
    int unk30;
};
extern "C" void __cdecl AssignNodeFlags(int, int, int);
void __cdecl hkaRagdollUtils_setCollisionLayer(Container* ragdoll, int layer, Counter* collisionFilter);
struct Inner
{
    virtual void unk0();
    virtual void unk1();
    virtual void unk2();
    virtual void unk3();
    virtual void unk4();
    virtual void unk5();
    virtual void unk6();
    virtual void unk7();
    virtual int getSomething();
};
struct Obj
{
    char pad0[0xc];
    Inner* inner;
};
static bool _isConstraintSupported(Obj* constraint, bool warnIfNot) throw();
void caller(Obj* obj);
struct SpawnedAllocator
{
    virtual void* release();
    virtual void* allocate(int size);
};
struct SpawnedGlobal
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    SpawnedAllocator* m_pAllocator;
};
SpawnedGlobal* __cdecl hkMemoryRouter_getInstance() throw();
struct SpawnedObject
{
    int unk00;
    unsigned short m_size04;
    int Init(void* rigidBodies, void* constraints, int skeleton, void* boneToRigidBodyMap);
};
struct SourceRecord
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
    int m_i2c;
};
int __cdecl SpawnObjectFromRecord(SourceRecord* src);

struct InnerShape
{
    virtual void unk0();
    virtual void unk1();
    virtual void unk2();
    virtual void unk3();
    virtual void unk4();
    virtual void unk5();
    virtual void unk6();
    virtual void unk7();
    virtual int getType();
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
};
struct ShapeOwner
{
    int unk00;
    int unk04;
    int unk08;
    InnerShape* inner;
};
extern char str_010cbd34[];
extern char str_010cbd50[];

// @fnv 0x00ce9c40
// src: HAVOK_LIB 0x00ce9c40
// pdb: _accessConstraintPivotA | hkaRagdollUtils.obj | retail, upstream name already matches, high
// pdb params: constraint
// pdb locals: assertBuf, ostr
static void* _accessConstraintPivotA(ShapeOwner* constraint)
{
    InnerShape* shape = constraint->inner;
    switch (shape->getType())
    {
    case 0:
        return &shape->unk20;
    case 1:
        return &shape->unk50;
    case 2:
        return &shape->unk50;
    case 6:
        return &shape->unk50;
    case 7:
        return &shape->unk50;
    case 8:
        return &shape->unk20;
    default: {
        char buf[0x200];
        hkErrStream os(buf, sizeof(buf));
        os << str_010cbd50;
        hkError::s_instance->message(1, 0xabbabf3b, buf, str_010cbd34, 0xb4);
    }
        return 0;
    }
}
int g_in9c40;
int g_out9c40;
void CallTarget_ce9c40()
{
    g_out9c40 = (int)_accessConstraintPivotA((ShapeOwner*)g_in9c40);
}
