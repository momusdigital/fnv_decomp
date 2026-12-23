#include <xmmintrin.h>

// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/utilities/actions/angulardashpot/hkpangulardashpotaction.cpp


#include "../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../include/hkMemoryRouter.h"
#include "../../../../../../include/hkQuaternion.h"
#include "../../../../../../include/hkReferencedObject.h"
#include "../../../../../../include/hkVector4.h"

__forceinline hkQuaternion::hkQuaternion() {}


// The TLS accessor is 0x00c85750, also bound as hkMemoryRouter::GetMonitorStream in hkbsdsocket.cpp.
inline void* hkReferencedObject::operator new(std::size_t uiSize)
{
    hkMemoryAllocator& allocator =
        reinterpret_cast<hkMemoryAllocator&>((&hkMemoryRouter::getInstance())->heap());
    hkReferencedObject* pkObj = static_cast<hkReferencedObject*>(allocator.blockAlloc(uiSize));
    pkObj->m_memSizeAndFlags = (unsigned short)uiSize;
    return pkObj;
}

extern const __m128 DAT_010c71b0;

class hkpBinaryAction_View // src: EXE 0x010cc320 (old: FUN_00cf4d80)
{
  public:
    hkpBinaryAction_View(void* entityA, void* entityB, unsigned long userData) throw();
    virtual ~hkpBinaryAction_View() throw();

    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;
    void* m_pOwningWorld;
    void* m_pCurrentSimulationIsland;
    unsigned long m_ulUserData;
    const char* m_name;
    void* m_pEntityA;
    void* m_pEntityB;
};

class hkpAngularDashpotAction_View : public hkpBinaryAction_View // src: EXE 0x010d09f4 (old: FUN_00d4dbe0)
{
  public:
    hkpAngularDashpotAction_View(void* entityA, void* entityB, unsigned long userData) throw();
    virtual ~hkpAngularDashpotAction_View() throw();

    hkQuaternion m_rotation;
    float m_fSpringStrength;
    float m_fMotorDamping;
    int unk38, unk3C;
};

// @fnv 0x00d4dbe0
// src: XBOX_RETAIL_PDB 0x82a399d0
// pdb: hkpAngularDashpotAction::hkpAngularDashpotAction | hkpAngularDashpotAction.obj | retail, call graph (shared callers), high
// pdb params: flag
hkpAngularDashpotAction_View::hkpAngularDashpotAction_View(void* entityA, void* entityB, unsigned long userData) throw()
    : hkpBinaryAction_View(entityA, entityB, userData), m_fSpringStrength(0.1f), m_fMotorDamping(0.01f)
{
    *reinterpret_cast<__m128*>(&m_rotation) = DAT_010c71b0;
}

namespace fnv_00d4dc30 {
struct hkpEntityPairD4DC
{
    void* m_pEntityA;
    void* m_pEntityB;
};

struct hkpConstraintInputD4DC
{
    hkpEntityPairD4DC* m_pair;
    int m_type;
};

class hkpAngularDashpotAction_View : public hkReferencedObject // src: EXE 0x010d09f4 (old: FUN_00d4dbe0)
{
  public:
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    hkVector4 m_kAxisEndPoints;
    float m_kMinimumCorner;
    float m_kMaximumCorner;
    int unk38;
    int unk3C;

    hkpAngularDashpotAction_View(void* entityA, void* entityB, int userData) throw();
    virtual ~hkpAngularDashpotAction_View() throw();
};

class hkpAngularDashpotAction_View3 // src: XBOX_RETAIL_PDB 0x82a39a38 (old: hkpConstraintTemplateD4DC)
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int m_ulUserData;
    int unk14;
    int unk18;
    int unk1C;
    hkVector4 m_kAxisEndPoints;
    float m_kMinimumCorner;
    float m_kMaximumCorner;

    hkpAngularDashpotAction_View* hkpAngularDashpotAction_clone(const hkpConstraintInputD4DC& newEntities, const hkpConstraintInputD4DC& newPhantoms);
};

// Returns null unless kA.m_type is 2 and kB.m_type is 0; otherwise creates a hkpAngularDashpotAction_View from kA's entity pair and copies axis end points and min/max corners.
// @fnv 0x00d4dc30
// src: HAVOK_SRC 0x00d4dc30
// pdb: hkpAngularDashpotAction::clone | hkpAngularDashpotAction.obj | retail, upstream name already matches, high
// pdb params: newEntities, newPhantoms
// pdb locals: assertBuf, ostr
hkpAngularDashpotAction_View* hkpAngularDashpotAction_View3::hkpAngularDashpotAction_clone(const hkpConstraintInputD4DC& newEntities,
                                                      const hkpConstraintInputD4DC& newPhantoms)
{
    if (newEntities.m_type != 2)
        return 0;
    if (newPhantoms.m_type != 0)
        return 0;
    hkpAngularDashpotAction_View* pkResult = new hkpAngularDashpotAction_View(newEntities.m_pair->m_pEntityA, newEntities.m_pair->m_pEntityB, m_ulUserData);
    pkResult->m_kAxisEndPoints = m_kAxisEndPoints;
    pkResult->m_kMinimumCorner = m_kMinimumCorner;
    pkResult->m_kMaximumCorner = m_kMaximumCorner;
    return pkResult;
}
}  // namespace fnv_00d4dc30
