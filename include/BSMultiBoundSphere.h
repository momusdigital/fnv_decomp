#pragma once

#include "BSMultiBoundShape.h"
#include "NiPoint3.h"
#include "NiPoint3.h"

class BSMultiBound;
class CloningProcess;

// pdb: class BSMultiBoundSphere, size 0x1c, bases: BSMultiBoundShape, 2 members
class BSMultiBoundSphere : public BSMultiBoundShape
{
public:
    BSMultiBoundSphere();
    BSMultiBoundSphere(const NiPoint3& center, float radius);
    virtual ~BSMultiBoundSphere();

    NiPoint3 Center; // src: XBOX_RETAIL_PDB +0xc (old: center)
    float Radius; // src: XBOX_RETAIL_PDB +0x18 (old: radius)

    virtual NiObject* MakeClone(CloningProcess& arCloning);
    virtual float GetRadius() const;
    virtual void SetGridPosition(const NiPoint3& center);

    BSMultiBoundSphere* BSMultiBoundSphere_CreateClone(CloningProcess& kCloning);
    void BSMultiBoundSphere_CopyMembers(BSMultiBoundSphere* pkDest, CloningProcess& kCloning);

    void DestroyBase();
    static void _delete(void* p, unsigned int size);
    void* ScalarDeletingDestructor(unsigned int flags);
    void DestroyBase_Thunk();
    void CombatLocation_SetRadius(float radius);
    int CheckBound(BSMultiBound* bound);
};
