#pragma once

#include "bhkSerializable.h"

class ArgB;
class SourceMesh;

// pdb: class bhkShape, size 0x14, bases: bhkSerializable, 1 members
class bhkShape : public bhkSerializable
{
public:
    bhkShape();

    virtual void bhkShape_CopyMembers(void* object, ArgB* arg);
    virtual int ApplyToNext(int* data);
    virtual void* bhkBvTreeShape_GetShapeCollection();
    virtual bool bhkShape_CanShare(int arg);
    virtual void BuildDisplayGeometry(NiNode* parent, int arg);
    virtual void vf54();
    virtual void BuildTriShape(unsigned int unused, SourceMesh* mesh, unsigned int arg, const char* name);

    void bhkShape_Destructor();
    void* bhkShape_ScalarDeletingDestructor(unsigned int flags);
    int bhkShape_QMaterial();

    int m_0c;
    int eMaterial; // src: XBOX_RETAIL_PDB +0x10 (old: m_10)
};
