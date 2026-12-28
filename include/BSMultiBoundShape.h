#pragma once

#include "NiObject.h"
#include "NiPlane.h"
#include "NiPoint3.h"

class BSMultiBound;
class NiPoint3;
class SphereBound;
class Vec57;

// pdb: class BSMultiBoundShape, size 0xc, bases: NiObject, 1 members
class BSMultiBoundShape : public NiObject
{
public:
    BSMultiBoundShape();

    virtual int GetShapeType();
    virtual float GetRadius() const;
    virtual int BSMultiBoundOBB_CheckBound(BSMultiBound* p);
    virtual int v98(SphereBound* b);
    virtual void vf39();
    virtual void vf40();
    virtual void va4(SphereBound* b);
    virtual void vf42();
    virtual void vf43();
    virtual int GetDebugGeomShapeSize();
    virtual bool BSMultiBoundSphere_QPointWithin(NiPoint3* other);
    virtual void SetGridPosition(const NiPoint3& center);

    int v8c();
    void BSMultiBoundOBB_GetPlanes(NiPlane* apPlanes);
    void center(const Vec57& center);
    void update();
    void BSMultiBoundAABB_GetVertices(NiPoint3* apPoints);
    void BSMultiBoundOBB_GetVertices(NiPoint3* apPoints);

    union
    {
        unsigned int m_uiShapeType;
        unsigned int flags;
        int unk08;
    };
};
