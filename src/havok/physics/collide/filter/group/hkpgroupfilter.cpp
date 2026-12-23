// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/collide/filter/group/hkpgroupfilter.cpp

#include "../../../../../../include/hkpGroupFilter.h"
#include "../../../../../../include/hkBool.h"
#include "../../../../../../include/hkReferencedObject.h"
#include "../../../../../../include/hkpCdBody.h"
#include "../../../../../../include/hkpCollidableCollidableFilter.h"
#include "../../../../../../include/hkpCollidable.h"
#include "../../../../../../include/hkpCollisionDispatcher.h"
#include "../../../../../../include/hkpShapeCollection.h"
#include "../../../../../../include/hkpShapeContainer.h"
#include "../../../../../../include/hkpShapeCollectionFilter.h"

inline const hkpShape* hkpCdBody::getShape() const
{
    return m_shape;
}

inline unsigned int hkpCdBody::getShapeKey() const
{
    return m_shapeKey;
}

inline const hkpCdBody* hkpCdBody::getParent() const
{
    return m_parent;
}

__forceinline const hkpCollidable* hkpCdBody::getRootCollidable() const
{
    const hkpCdBody* body = this;
    while (body->m_parent)
        body = body->m_parent;
    return reinterpret_cast<const hkpCollidable*>(body);
}

__forceinline unsigned int hkpCollidable::GetFilterInfoForKey() const
{
    return m_broadPhaseHandle.m_collisionFilterInfo;
}

inline hkBool32 hkpCollisionDispatcher::hasAlternateType(hkpShapeType type, hkpShapeType alternateType)
{
    return m_auiAlternateTypeFlags[type] & (1 << alternateType);
}

inline hkpShapeType hkpShape::getType() const
{
    return reinterpret_cast<const hkpShapeType&>(m_type);
}

extern int hkBaseObject_vftable; // src: EXE 0x0102e388 (old: DAT_0102e388)
extern int hkpCollidableCollidableFilter_vftable; // src: EXE 0x010c3b80 (old: DAT_010c3b80)
extern int hkpRayCollidableFilter_vftable; // src: EXE 0x010c3b8c (old: DAT_010c3b8c)
extern int hkpShapeCollectionFilter_vftable; // src: EXE 0x010c3b98 (old: DAT_010c3b98)
extern int hkpRayShapeCollectionFilter_vftable; // src: EXE 0x010c3bac (old: DAT_010c3bac)

struct hkpGroupFilter_View6 // src: XBOX_RETAIL_PDB 0x82b5f938 (old: FUN_00e48a80_struct)
{
    int* p0;
    int* p1;
    int* p2;
    int* p3;
    int* p4;
    int* p5;
    void InitGroupFilterPointers();
};

// @fnv 0x00e48a80
void hkpGroupFilter_View6::InitGroupFilterPointers()
{
    p5 = &hkpRayCollidableFilter_vftable;
    p4 = &hkpRayShapeCollectionFilter_vftable;
    p3 = &hkpShapeCollectionFilter_vftable;
    p2 = &hkpCollidableCollidableFilter_vftable;
    p0 = &hkBaseObject_vftable;
}

// Local extension: the shared group header lacks ClearMaskedBits.
struct CollisionGroupMaskDisabler : public hkpGroupFilter
{
    void ClearMaskedBits(unsigned int, unsigned int);
};

// @fnv 0x00e48970
void CollisionGroupMaskDisabler::ClearMaskedBits(unsigned int auiMaskA, unsigned int auiMaskB)
{
    unsigned int* mask = m_collisionLookupTable;

    unsigned int bit = 1;
    unsigned int count = 32;

    do
    {
        if (auiMaskA & bit)
            *mask &= ~auiMaskB;

        if (auiMaskB & bit)
            *mask &= ~auiMaskA;

        ++mask;
        bit = (bit << 1) | (bit >> 31);
    } while (--count);
}

struct hkpGroupFilter_View4 // src: XBOX_RETAIL_PDB 0x82b5f6b0 (old: FUN_00e48830_class)
{
    void ShouldCollide(int* value, int value0, int value1);
};

struct FUN_00e48b60_arg1
{
    int unknown_00[9];
    int value_24;
};

struct hkpGroupFilter_View8 // src: XBOX_RETAIL_PDB 0x82b5fa78 (old: FUN_00e48b60_class)
{
    int* isCollisionEnabled(int* value, FUN_00e48b60_arg1* arg1, hkpCollidable* arg2);
};

// Applies the world-ray filter info and collidable filter info using the owner at this-0x14.
// @fnv 0x00e48b60
// src: XBOX_RETAIL_PDB 0x82b5fa78
// pdb: hkpGroupFilter::isCollisionEnabled | hkpGroupFilter.obj | retail, vtable slot, high
// pdb params: aInput, bShape, bContainer, bKey
int* hkpGroupFilter_View8::isCollisionEnabled(int* value, FUN_00e48b60_arg1* arg1, hkpCollidable* arg2)
{
    reinterpret_cast<hkpGroupFilter_View4*>(reinterpret_cast<char*>(this) - 0x14)
        ->ShouldCollide(value, arg1->value_24, arg2->GetFilterInfoForKey());
    return value;
}

// Local extension: the shared group header lacks ShouldCollide.
class GroupFilter : public hkpGroupFilter
{
  public:
    hkBool ShouldCollide(unsigned int infoA, unsigned int infoB);
};

// Checks whether two collision filter infos may collide, using group/subgroup masks or the group filter table.
// @fnv 0x00e48830
// pdb: hkArrayBase<unsigned int>::_expandOne | hkpRemoveTerminalsMoppModifier.obj | debug, object-file run extension, low
// pdb params: alloc
hkBool GroupFilter::ShouldCollide(unsigned int infoA, unsigned int infoB)
{
    if (((infoA ^ infoB) & 0xffff0000) == 0 && (infoA & 0xffff0000) != 0)
    {
        if ((((infoB >> 5) ^ infoA) & 0x3e0) == 0)
            return false;

        if ((((infoA >> 5) ^ infoB) & 0x3e0) == 0)
            return false;

        return true;
    }

    return (m_collisionLookupTable[infoA & 0x1f] & (1 << (infoB & 0x1f))) != 0;
}

struct FUN_00e488a0_data
{
    int unknown00;
    int unknown04;
    int unknown08;
    int unknown0c;
    int unknown10;
    int unknown14;
    int unknown18;
    int unknown1c;
    int value20;
};

struct hkpGroupFilter_View5 // src: XBOX_RETAIL_PDB 0x82b5f740 (old: FUN_00e488a0_class)
{
    int* isCollisionEnabled(int* value, FUN_00e488a0_data* a, int b, hkpShapeContainer* bContainer,
                                 int bKey);
};

// Applies the shape-key filter info and ray filter info using the owner at this-16.
// @fnv 0x00e488a0
// src: XBOX_RETAIL_PDB 0x82b5f740
// pdb: hkpGroupFilter::isCollisionEnabled | hkpGroupFilter.obj | retail, vtable slot, high
// pdb params: aInput, bShape, bContainer, bKey
int* hkpGroupFilter_View5::isCollisionEnabled(int* value, FUN_00e488a0_data* a, int b,
                                                 hkpShapeContainer* bContainer, int bKey)
{
    int result = bContainer->GetFilterInfoForKey(bKey);
    hkpGroupFilter_View4* owner = reinterpret_cast<hkpGroupFilter_View4*>(reinterpret_cast<char*>(this) - 16);
    owner->ShouldCollide(value, a->value20, result);
    return value;
}

// Local extension: the shared group header lacks DisableCollisionPair.
class CollisionLayerMaskEditor : public hkpGroupFilter
{
public:
    void DisableCollisionPair(int iLayerA, int iLayerB);
};

// Clears the collision bit for iLayerB in row iLayerA and the bit for iLayerA in row iLayerB of the layer mask table.
// @fnv 0x00e48940
void CollisionLayerMaskEditor::DisableCollisionPair(int iLayerA, int iLayerB)
{
    m_collisionLookupTable[iLayerA] &= ~(1 << iLayerB);
    m_collisionLookupTable[iLayerB] &= ~(1 << iLayerA);
}

struct hkpGroupFilter_View7 // src: XBOX_RETAIL_PDB 0x82b5f978 (old: FUN_00e48ab0_class)
{
    int* __thiscall isCollisionEnabled(int* value, hkpCollidable* arg2, hkpCollidable* arg3);
};

// Applies the two collidable filter infos using the owner at this-8.
// @fnv 0x00e48ab0
// src: XBOX_RETAIL_PDB 0x82b5f978
// pdb: hkpGroupFilter::isCollisionEnabled | hkpGroupFilter.obj | retail, vtable slot, high
// pdb params: aInput, bShape, bContainer, bKey
int* hkpGroupFilter_View7::isCollisionEnabled(int* value, hkpCollidable* pFirstValue, hkpCollidable* pSecondValue)
{
    reinterpret_cast<hkpGroupFilter_View4*>(reinterpret_cast<char*>(this) - 8)
        ->ShouldCollide(value, pFirstValue->GetFilterInfoForKey(), pSecondValue->GetFilterInfoForKey());
    return value;
}

// The helper at 0x00d2d4b0 takes this 512-byte aligned scratch area; no shared buffer definition exists.
typedef __declspec(align(16)) unsigned int ShapeCollectionScratchBuffer[128];

// Only the dispatcher pointer at +0 is known here; no approved collision-input header exists.
class CollisionAgentContext
{
public:
    hkpCollisionDispatcher* m_pCollisionDispatcher;
};

const hkpShapeContainer* __cdecl hkBvTreeAgent3_getShapeContainerFrom(const hkpCdBody* pkBody, ShapeCollectionScratchBuffer& kBuffer) throw();

// Local extension: the shared group class lacks ShouldCollide and collection-filter overrides.
class CollectionBodyCollisionFilter : public hkpGroupFilter
{
  public:
    hkBool ShouldCollide(hkUint32 uiInfoA, hkUint32 uiInfoB) const throw();
    virtual hkBool IsCollisionEnabled(const CollisionAgentContext& input, const hkpCdBody& a,
                                             const hkpCdBody& b, const hkpShapeContainer& bContainer,
                                             hkUint32 bKey) const throw();
};

// Computes the collision filter info for both bodies, walking up the parent chain for alternate shape types, then tests the pair with ShouldCollide.
// @fnv 0x00e48b90
// pdb: hkpGroupFilter::isCollisionEnabled | hkpGroupFilter.obj | retail, vtable slot, high
// pdb params: aInput, bShape, bContainer, bKey
hkBool CollectionBodyCollisionFilter::IsCollisionEnabled(const CollisionAgentContext& input, const hkpCdBody& a,
                                                     const hkpCdBody& b, const hkpShapeContainer& bContainer,
                                                     hkUint32 bKey) const throw()
{
    hkUint32 uiInfoB = bContainer.GetFilterInfoForKey(bKey);
    if (uiInfoB == 0xffffffff)
        uiInfoB = b.getRootCollidable()->GetFilterInfoForKey();

    hkUint32 uiInfoA;
    if (a.getParent() == 0)
    {
        uiInfoA = a.getRootCollidable()->GetFilterInfoForKey();
    }
    else
    {
        const hkpCdBody* pkChild = &a;
        const hkpCdBody* pkParent = a.getParent();
        do
        {
            const hkpShapeType iType = pkParent->getShape()->getType();
            if (input.m_pCollisionDispatcher->hasAlternateType(iType, static_cast<hkpShapeType>(7)))
            {
                const hkpShapeCollection* pkCollection =
                    static_cast<const hkpShapeCollection*>(pkParent->getShape());
                uiInfoA = pkCollection->GetFilterInfoForKey(pkChild->getShapeKey());
                goto done;
            }
            else if (input.m_pCollisionDispatcher->hasAlternateType(iType, static_cast<hkpShapeType>(8)))
            {
                ShapeCollectionScratchBuffer kBuffer;
                const hkpShapeContainer* pkContainer = hkBvTreeAgent3_getShapeContainerFrom(pkParent, kBuffer);
                uiInfoA = pkContainer->GetFilterInfoForKey(pkChild->getShapeKey());
                goto done;
            }
            else if (input.m_pCollisionDispatcher->hasAlternateType(iType, static_cast<hkpShapeType>(21)))
            {
                uiInfoA = a.getRootCollidable()->GetFilterInfoForKey();
                goto done;
            }
            else if (input.m_pCollisionDispatcher->hasAlternateType(iType, static_cast<hkpShapeType>(22)))
            {
                return true;
            }
            pkChild = pkParent;
            pkParent = pkParent->getParent();
        } while (pkParent);
        uiInfoA = reinterpret_cast<const hkpCollidable*>(pkChild)->GetFilterInfoForKey();
    }
done:
    return ShouldCollide(uiInfoA, uiInfoB);
}

// Local extension: the shared group class lacks ShouldCollide and collection-filter overrides.
class CollectionPairCollisionFilter : public hkpGroupFilter
{
  public:
    enum
    {
        USE_COLLIDABLE_FILTER_INFO = 0xffffffff
    };
    hkBool ShouldCollide(unsigned int infoA, unsigned int infoB) const;
    virtual hkBool IsCollisionEnabled(const CollisionAgentContext& input, const hkpCdBody& collectionBodyA, const hkpCdBody& collectionBodyB,
                                   const hkpShapeContainer& containerShapeA,
                                   const hkpShapeContainer& containerShapeB, unsigned int keyA,
                                   unsigned int keyB) const;
};
// Resolves per-shape or root-collidable filter info for two shapes and returns whether they should collide via ShouldCollide.
// @fnv 0x00e48ae0
// pdb: hkpGroupFilter::isCollisionEnabled | hkpGroupFilter.obj | retail, vtable slot, high
// pdb params: aInput, bShape, bContainer, bKey
hkBool CollectionPairCollisionFilter::IsCollisionEnabled(const CollisionAgentContext& input, const hkpCdBody& collectionBodyA,
                                          const hkpCdBody& collectionBodyB, const hkpShapeContainer& containerShapeA,
                                          const hkpShapeContainer& containerShapeB, unsigned int keyA,
                                          unsigned int keyB) const
{
    unsigned int infoA = containerShapeA.GetFilterInfoForKey(keyA);
    if (infoA == USE_COLLIDABLE_FILTER_INFO)
        infoA = collectionBodyA.getRootCollidable()->GetFilterInfoForKey();
    unsigned int infoB = containerShapeB.GetFilterInfoForKey(keyB);
    if (infoB == USE_COLLIDABLE_FILTER_INFO)
        infoB = collectionBodyB.getRootCollidable()->GetFilterInfoForKey();
    return ShouldCollide(infoA, infoB);
}

// Local extension: the shared group header lacks the collision-group enabling method.
class CollisionGroupMaskEnabler : public hkpGroupFilter
{
  public:
    void hkpGroupFilter_enableCollisionsUsingBitfield(hkUint32 layerBitsA, hkUint32 layerBitsB);
};

// For each of 32 collision groups, if infoA has the bit set, OR infoB into the group mask, and if infoB has the bit set, OR infoA into it.
// @fnv 0x00e488e0
// src: HAVOK_LIB 0x00e488e0
// pdb: hkpGroupFilter::enableCollisionsUsingBitfield | hkpGroupFilter.obj | debug, upstream name already matches, high
// pdb params: layerBitsA, layerBitsB
// pdb locals: assertBuf, ostr
void CollisionGroupMaskEnabler::hkpGroupFilter_enableCollisionsUsingBitfield(hkUint32 layerBitsA, hkUint32 layerBitsB)
{
    hkUint32 mask = 1;
    hkUint32* pGroupMask = m_collisionLookupTable;
    int count = 32;

    do
    {
        if (layerBitsA & mask)
            *pGroupMask |= layerBitsB;
        if (layerBitsB & mask)
            *pGroupMask |= layerBitsA;

        ++pGroupMask;
        mask = (mask << 1) | (mask >> 31);
        --count;
    } while (count);
}

class hkpCollisionFilter_View5 // src: XBOX_RETAIL_PDB 0x829975b0 (old: S00e489b0_A)
{
  public:
    hkpCollisionFilter_View5();  // FUN_00cbfba0
    virtual void vfA();
    int unk04;
};

class __declspec(novtable) S00e489b0_B
{
  public:
    virtual void vfB();
};
class __declspec(novtable) S00e489b0_C
{
  public:
    virtual void vfC();
};
class __declspec(novtable) S00e489b0_D
{
  public:
    virtual void vfD();
};
class __declspec(novtable) S00e489b0_E
{
  public:
    virtual void vfE();
    int unk18;
    int unk1C;
};

// Retained constructor layout: the shared group header lacks its default constructor and virtual overrides.
class FUN_00e489b0 : public hkpCollisionFilter_View5, public S00e489b0_B, public S00e489b0_C, public S00e489b0_D, public S00e489b0_E
{
  public:
    FUN_00e489b0();
    virtual void vfA();
    virtual void vfB();
    virtual void vfC();
    virtual void vfD();
    virtual void vfE();

    int m_iMode;
    int unk24;
    int unk28;
    int unk2C;
    int m_iArrayLength;
    int m_aiSlots[32];
};

// @fnv 0x00e489b0
FUN_00e489b0::FUN_00e489b0()
{
    m_iMode = 2;
    for (int i = 0; i < 32; i++)
        m_aiSlots[i] = -1;
    m_iArrayLength = 0;
}

// sub ecx,0x10; jmp target  ==  MSVC adjustor thunk for a virtual declared by both bases.
struct PrimaryBase
{
    virtual void AdjustThisAndForward_00e00c00();
    int unk04;
    int unk08;
    int unk0C;
};

struct SecondaryBase
{
    virtual void AdjustThisAndForward_00e00c00();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00e00c00
// src: GUESS 0x00e00c00 (confidence: low)
    virtual void AdjustThisAndForward_00e00c00();
};

Derived::Derived()
{}

namespace fnv_00e00c10 {
// sub ecx,0x14; jmp target  ==  MSVC adjustor thunk (multiple inheritance, primary base size 0x14).
// Derived overrides a virtual that both of its bases declare, so the second base's vtable slot
// gets a thunk that moves `this` back by the size of the first base (0x14) and tail-jumps to
// the derived implementation. Only the constructor is defined, so the vtables (and the thunk)
// get emitted.
struct PrimaryBase
{
    virtual void FUN_00e00c10();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
};

struct SecondaryBase
{
    virtual void FUN_00e00c10();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00e00c10
    virtual void FUN_00e00c10();
};

Derived::Derived()
{}
}  // namespace fnv_00e00c10

namespace fnv_00e00c20 {
// sub ecx,8; jmp target  ==  MSVC adjustor thunk: Derived overrides a virtual that both of its bases
// declare, so the second base's vtable gets a thunk that moves `this` back by the first base's size (8).
struct PrimaryBase
{
    virtual void AdjustThisAndForward_00e00c20();
    int unk04;
};

struct SecondaryBase
{
    virtual void AdjustThisAndForward_00e00c20();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00e00c20
// src: GUESS 0x00e00c20 (confidence: low)
    virtual void AdjustThisAndForward_00e00c20();
};

Derived::Derived()
{}
}  // namespace fnv_00e00c20

// FUN_00e00c30 : MSVC this-adjusting thunk  (sub ecx, 0x0c ; jmp <impl>)
struct A1_00e00c30
{
    A1_00e00c30();
    virtual void FUN_00e00c30();
    char pad[0x08];
};
struct A2_00e00c30
{
    A2_00e00c30();
    virtual void FUN_00e00c30();
};
struct hkpGroupFilter_View : A1_00e00c30, A2_00e00c30 // src: XBOX_RETAIL_PDB 0x82b07688 (old: Own_00e00c30)
{
    hkpGroupFilter_View();
    virtual void key_fn();
// @fnv 0x00e00c30
    void FUN_00e00c30();
};
hkpGroupFilter_View::hkpGroupFilter_View()
{}
void hkpGroupFilter_View::key_fn()
{}
hkpGroupFilter_View* make_00e00c30()
{
    static hkpGroupFilter_View o;
    return &o;
}
