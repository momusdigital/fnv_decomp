#include "../../../../../../include/hkArray.h"

// src/havok/physics/utilities/actions/motor/hkpmotoraction_ehsc_noehsc_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/utilities/actions/motor/hkpmotoraction.cpp
#include "../../../../../../include/hkpMotorAction.h"

class hkpRigidBody;
class hkpPhantom;

struct hkMemoryAllocatorMA
{
    virtual ~hkMemoryAllocatorMA();
    virtual void* AllocateMemoryBlock(int numBytes);
};

struct hkMemoryRouterMA
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    hkMemoryAllocatorMA* m_pStreamAllocator;
    hkMemoryAllocatorMA& heap()
    {
        return *m_pStreamAllocator;
    }
};

hkMemoryRouterMA& __cdecl hkMemoryRouter_getInstance();



class hkpMotorActionMA : public hkpMotorAction
{
  public:
    void* operator new(unsigned int nbytes)
    {
        hkReferencedObject* b =
            static_cast<hkReferencedObject*>(hkMemoryRouter_getInstance().heap().AllocateMemoryBlock(static_cast<int>(nbytes)));
        b->m_memSizeAndFlags = static_cast<unsigned short>(nbytes);
        return b;
    }
    void operator delete(void*, unsigned int);

    hkpMotorActionMA(hkpRigidBody* body, const hkVector4& axis, hkReal spinRate, hkReal gain);

    hkpAction* hkpMotorAction_clone(const hkArrayBase<hkpEntity*>& newEntities, const hkArrayBase<hkpPhantom*>& newPhantoms) const;
};

// @fnv 0x00d4d7f0
// src: HAVOK_LIB 0x00d4d7f0
// pdb: hkpMotorAction::clone | hkpMotorAction.obj | retail, upstream name already matches, high
// pdb params: newEntities, newPhantoms
// pdb locals: assertBuf, ostr
hkpAction* hkpMotorActionMA::hkpMotorAction_clone(const hkArrayBase<hkpEntity*>& newEntities,
                                          const hkArrayBase<hkpPhantom*>& newPhantoms) const
{
    if (newEntities.GetLogicalSize() != 1)
        return 0;

    if (newPhantoms.GetLogicalSize() != 0)
        return 0;

    hkpMotorActionMA* ma = new hkpMotorActionMA((hkpRigidBody*)newEntities[0], m_axis, m_spinRate, m_gain);
    ma->m_active = m_active;
    ma->m_userData = m_userData;

    return ma;
}
