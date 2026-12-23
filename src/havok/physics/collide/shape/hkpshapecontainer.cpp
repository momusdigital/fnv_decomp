// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/collide/shape/hkpshapecontainer.cpp

#include "havok/hkpShapeContainer.h"

struct hkpShapeContainer_View2 // src: XBOX_RETAIL_PDB 0x82a045d0 (old: FUN_00d1f1e0_class)
{
// @fnv 0x00d1f1e0
// pdb: hkpShapeContainer::getNumChildShapes | hkpShapeContainer.obj | retail, upstream name already matches, high
    virtual void FUN_00d1f1e0_0()
    {}
    virtual void FUN_00d1f1e0_1()
    {}
    virtual int FUN_00d1f1e0_2()
    {
        return -1;
    }
    virtual int FUN_00d1f1e0_3(int)
    {
        return -1;
    }

    int hkpShapeContainer_getNumChildShapes();
};

// src: HAVOK_LIB 0x00d1f1e0
int hkpShapeContainer_View2::hkpShapeContainer_getNumChildShapes()
{
    int count = 0;
    int child = FUN_00d1f1e0_2();

    while (child != -1)
    {
        ++count;
        child = FUN_00d1f1e0_3(child);
    }

    return count;
}

struct hkpSingleShapeContainer_View // src: XBOX_DEBUG_PDB 0x834a3f08 (confidence: medium) (old: FUN_00d1f210_cls)
{
    int unk00;
    int m_04;
    int hkpShapeContainer_getChildShape(int a1, int a2);
};

// @fnv 0x00d1f210
// src: COMMUNITY 0x00d1f210
// pdb: hkpSingleShapeContainer::getChildShape | hkpShapeContainer.obj | debug, vtable slot, medium
// pdb params: key, buffer
// pdb locals: assertBuf, ostr
int hkpSingleShapeContainer_View::hkpShapeContainer_getChildShape(int a1, int a2)
{
    return m_04;
}

// @fnv 0x00d1f1d0
// src: COMMUNITY 0x00d1f1d0
int __stdcall hkpShapeContainer_getCollisionFilterInfo(int)
{
    return 0;
}
