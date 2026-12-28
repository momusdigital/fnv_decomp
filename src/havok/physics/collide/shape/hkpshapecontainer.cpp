// src/havok/physics/collide/shape/hkpshapecontainer.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/collide/shape/hkpshapecontainer.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "havok/hkpShapeContainer.h"

struct hkpShapeContainer_View
{
// @fnv 0x00d1f1e0
// src: XBOX_RETAIL_PDB 0x00d1f1e0
// pdb: hkpShapeContainer::getNumChildShapes | hkpShapeContainer.obj | retail, upstream name already matches, high
    virtual int getNumChildShapes_0()
    {
        return 0;
    }
    virtual void getNumChildShapes_1()
    {}
    virtual int getNumChildShapes_2()
    {
        return -1;
    }
    virtual int getNumChildShapes_3(int)
    {
        return -1;
    }

    int hkpShapeContainer_getNumChildShapes();
};

// src: HAVOK_LIB 0x00d1f1e0
int hkpShapeContainer_View::hkpShapeContainer_getNumChildShapes()
{
    int count = 0;
    int child = getNumChildShapes_2();

    while (child != -1)
    {
        ++count;
        child = getNumChildShapes_3(child);
    }

    return count;
}

struct hkpSingleShapeContainer
{
    int unk00;
    int m_04;
    int hkpShapeContainer_getChildShape(int a1, int a2);
};

// @fnv 0x00d1f210
// src: XBOX_DEBUG_PDB 0x00d1f210
// pdb: hkpSingleShapeContainer::getChildShape | hkpShapeContainer.obj | debug, vtable slot, medium
// pdb params: key, buffer
// pdb locals: assertBuf, ostr
int hkpSingleShapeContainer::hkpShapeContainer_getChildShape(int a1, int a2)
{
    return m_04;
}

// @fnv 0x00d1f1d0
// src: XBOX_RETAIL_PDB 0x00d1f1d0
int __stdcall hkpShapeContainer_getCollisionFilterInfo(int)
{
    return 0;
}
