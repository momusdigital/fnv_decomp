// src/havok/common/base/math/util/hkmathutil.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/base/math/util/hkmathutil.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include <xmmintrin.h>
extern float g_fZeroE36120_01011d78;
extern float kFloat_1;

struct __declspec(align(16)) bhkRagdollController_bhkRagdollPoweredConstraintController_Vec
{
    float x, y, z, w;
};
struct bhkRagdollController_bhkRagdollPoweredConstraintController_A
{
    void SetFromRotation_00cb26e0(const void* p);
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
};
struct bhkRagdollController_bhkRagdollPoweredConstraintController_B
{
    void hkRotation_set(const void* p);
    __m128 r[3];
};
struct hkQuaternion
{
    void setMul(const void* p, bhkRagdollController_bhkRagdollPoweredConstraintController_A* a);
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
};
struct hkQuaternion_D
{
    void hkQuaternion_setInverseMul(bhkRagdollController_bhkRagdollPoweredConstraintController_A* b, hkQuaternion* c);
    void hkQuaternion_decomposeRestAxis(const bhkRagdollController_bhkRagdollPoweredConstraintController_Vec* v, const void* o, float* out);
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
};

struct bhkRagdollController_bhkRagdollPoweredConstraintController_Node
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int GetType();
    bhkRagdollController_bhkRagdollPoweredConstraintController_Node* hkpMalleableConstraintData_getWrappedConstraintData();
    void hkpRagdollConstraintData_setTarget(bhkRagdollController_bhkRagdollPoweredConstraintController_B* t);
};
struct bhkRagdollController_bhkRagdollPoweredConstraintController_Item
{
    int unk00;
    int unk04;
    int unk08;
    bhkRagdollController_bhkRagdollPoweredConstraintController_Node* unk0c;
};
struct bhkRagdollController_bhkRagdollPoweredConstraintController_Cnt
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
};
struct bhkRagdollController_bhkRagdollPoweredConstraintController
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    bhkRagdollController_bhkRagdollPoweredConstraintController_Item** unk14;
    int unk18;
    int unk1c;
    int* unk20;
    int unk24;
    int unk28;
    bhkRagdollController_bhkRagdollPoweredConstraintController_Cnt* unk2c;
};

// Iterates indexed items, dispatches on node type, and reads per-item data from arr at 0x10 plus 0x30-byte strides.
// @fnv 0x00c7a410
// src: XBOX_RETAIL_PDB 0x00c7a410
// pdb: bhkRagdollController::bhkRagdollPoweredConstraintController::driveToPose | bhkRagdollController.obj | retail, upstream name already matches, high
// pdb params: ragdoll, desiredPose
// pdb locals: numBones, b, RBfromRA, constraint, constraintData, pmalData, RBFromCB, RBFromCA, RAFromCA, rest, desiredAngle, desiredRotAxis, CBFromCA, phc, assertBuf, ostr, desired, rc
void bhkRagdollController_bhkRagdollPoweredConstraintController_driveToPose(bhkRagdollController_bhkRagdollPoweredConstraintController* ragdoll, char* desiredPose)
{
    int iCount = ragdoll->unk2c->unk1c;
    for (int iIndex = 0; iIndex < iCount; iIndex++)
    {
        int iArrayIndex = ragdoll->unk20[iIndex] - 1;
        if (iArrayIndex < 0)
            continue;
        bhkRagdollController_bhkRagdollPoweredConstraintController_Item* pItem = ragdoll->unk14[iArrayIndex];
        if (!pItem)
            continue;
        bhkRagdollController_bhkRagdollPoweredConstraintController_Node* p = pItem->unk0c;
        if (p->GetType() == 13)
            p = p->hkpMalleableConstraintData_getWrappedConstraintData();
        switch (p->GetType())
        {
        case 7: {
            bhkRagdollController_bhkRagdollPoweredConstraintController_B tTransform;
            tTransform.hkRotation_set(desiredPose + 0x10 + iIndex * 0x30);
            p->hkpRagdollConstraintData_setTarget(&tTransform);
            break;
        }
        case 2: {
            bhkRagdollController_bhkRagdollPoweredConstraintController_A a;
            a.SetFromRotation_00cb26e0((char*)p + 0x20);
            bhkRagdollController_bhkRagdollPoweredConstraintController_A b;
            b.SetFromRotation_00cb26e0((char*)p + 0x60);
            hkQuaternion c;
            c.setMul(desiredPose + 0x10 + iIndex * 0x30, &a);
            hkQuaternion_D d;
            d.hkQuaternion_setInverseMul(&b, &c);
            bhkRagdollController_bhkRagdollPoweredConstraintController_Vec v;
            _mm_store_ps(&v.x, _mm_setr_ps(kFloat_1, g_fZeroE36120_01011d78, g_fZeroE36120_01011d78, g_fZeroE36120_01011d78));
            float out;
            bhkRagdollController_bhkRagdollPoweredConstraintController_A o;
            d.hkQuaternion_decomposeRestAxis(&v, &o, &out);
            *(float*)((char*)p + 0xac) = out;
            break;
        }
        }
    }
}
