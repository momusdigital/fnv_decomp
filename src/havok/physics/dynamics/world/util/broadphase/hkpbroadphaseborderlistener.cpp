
// src/havok/physics/dynamics/world/util/broadphase/hkpbroadphaseborderlistener.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/world/util/broadphase/hkpbroadphaseborderlistener.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../../../include/Pair.h"

struct hkpBroadPhaseBorderListener_Node
{
    int unk00;
    unsigned char type;
    signed char off;
    unsigned short unk06;
    int unk08;
    int unk0C;
    signed char off10;
};

struct hkpBroadPhaseBorderListener
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual int v24(void* p);
};

// @fnv 0x00cf6f10
// src: XBOX_RETAIL_PDB 0x00cf6f10
// pdb: hkpBroadPhaseBorderListener::removeCollisionPair | hkpBroadPhaseBorderListener.obj | retail, vtable slot, high
// pdb params: pair
int __stdcall removeCollisionPair(Pair* pair)
{
    hkpBroadPhaseBorderListener_Node* a = (hkpBroadPhaseBorderListener_Node*)pair->a;
    if (a->type == 3 && ((hkpBroadPhaseBorderListener_Node*)pair->b)->type == 3)
    {
    }
    else
    {
        if (a->type == 3)
        {
            hkpBroadPhaseBorderListener_Node* pFirstBase = (hkpBroadPhaseBorderListener_Node*)((char*)a + a->off);
            hkpBroadPhaseBorderListener_Node* pSecond = (hkpBroadPhaseBorderListener_Node*)pair->b;
            void* pSecondBase = (char*)pSecond + pSecond->off;
            hkpBroadPhaseBorderListener* y = (hkpBroadPhaseBorderListener*)((char*)pFirstBase + pFirstBase->off10);
            y->v24(pSecondBase);
        }
        hkpBroadPhaseBorderListener_Node* b = (hkpBroadPhaseBorderListener_Node*)pair->b;
        if (b->type == 3)
        {
            hkpBroadPhaseBorderListener_Node* pSecondBase2 = (hkpBroadPhaseBorderListener_Node*)((char*)b + b->off);
            hkpBroadPhaseBorderListener* y = (hkpBroadPhaseBorderListener*)((char*)pSecondBase2 + pSecondBase2->off10);
            hkpBroadPhaseBorderListener_Node* pFirst2 = (hkpBroadPhaseBorderListener_Node*)pair->a;
            return y->v24((char*)pFirst2 + pFirst2->off);
        }
    }
}

namespace f6 {
struct Disp
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7(void* other);
};
struct Sh
{
    void* vt;
    char type;
    signed char off;
};
static inline char* Base(Sh* s)
{
    return (char*)s + s->off;
}
static inline Disp* GetDisp(Sh* s)
{
    char* p = Base(s);
    return (Disp*)(p + p[0x10]);
}
// @fnv 0x00cf6ea0
// src: XBOX_RETAIL_PDB 0x00cf6ea0
// pdb: hkpBroadPhaseBorderListener::addCollisionPair | hkpBroadPhaseBorderListener.obj | retail, vtable slot, high
// pdb params: pair
void __stdcall DispatchPairByType(Pair* pair)
{
    if (((Sh*)pair->a)->type == 3 && ((Sh*)pair->b)->type == 3)
        return;
    if (((Sh*)pair->a)->type == 3)
    {
        char* ob = Base((Sh*)pair->b);
        GetDisp((Sh*)pair->a)->v7(ob);
    }
    if (((Sh*)pair->b)->type == 3)
    {
        Disp* d = GetDisp((Sh*)pair->b);
        d->v7(Base((Sh*)pair->a));
    }
}
}
