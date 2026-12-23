
// src/havok/common/base/object/hkreferencedobject_gs_nogs_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/base/object/hkreferencedobject.cpp
#include "../../../../../include/NiBinaryStream.h"
#include "../../../../../include/bhkWorldObject.h"
#include "../../../../../include/hkMemoryAllocator.h"
#include "../../../../../include/hkReferencedObject.h"
#include "../../../../../include/hkReferencedObjectLock.h"
#include "../../../../../include/hkpWorldObject.h"

// The router returned by 0x00c85750 has its heap allocator at +0x10; no shared router header exists yet.
#include "../../../../../include/hkMemoryRouter.h"
extern "C" hkMemoryRouter& __cdecl hkMemoryRouter_getInstance() throw();

inline void* hkReferencedObject::operator new(std::size_t nbytes)
{
    hkReferencedObject* b = static_cast<hkReferencedObject*>(hkMemoryRouter_getInstance().heap().blockAlloc(nbytes));
    b->m_memSizeAndFlags = (unsigned short)nbytes;
    return b;
}

static inline void replaceInstance(hkReferencedObjectLock* p)
{
    if (hkReferencedObjectLock::s_instance)
        hkReferencedObjectLock::s_instance->ReleaseReference();
    hkReferencedObjectLock::s_instance = p;
}

// @fnv 0x00c90420
// src: HAVOK_LIB 0x00c90420
// pdb: hkReferencedObject::lockInit | hkReferencedObject.obj | retail, upstream name already matches, high
// pdb params: lockMode
void __cdecl hkReferencedObject_lockInit(int lockMode)
{
    if (!hkReferencedObjectLock::s_instance)
    {
        hkReferencedObjectLock* p = new hkReferencedObjectLock();
        p->m_multiThreaded = lockMode;
        replaceInstance(p);
    }
    else
    {
        hkReferencedObjectLock::s_instance->m_multiThreaded = lockMode;
    }
}
#include <xmmintrin.h>
struct hkpSolverInfo_View // src: XBOX_DEBUG_PDB 0x832f27a8 (old: FUN_00c90e60_cls)
{
    int unk00;
    float m_fBoundRadius;
    float m_fOriginZ;
    float m_fHalfRadius;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    __m128 m_kRadiusOverHeight;
    __m128 m_kHeightOverRadius;
    float m_fHeightOverRadius;
    float m_fRadiusOverHeight;
    float m_fHeightOverHalfRadius;
    float m_fHalfRadiusOverHeight;
    void hkpSolverInfo_setTauAndDamping(float fRadius, float m_fGlyphExtent);
};
// @fnv 0x00c90e60
// src: XBOX_DEBUG_PDB 0x832f27a8
// pdb: hkpContactMgrFactory::`scalar deleting destructor' | hkpWorld.obj | debug, object-file run extension, low
void hkpSolverInfo_View::hkpSolverInfo_setTauAndDamping(float fRadius, float m_fGlyphExtent)
{
    m_fBoundRadius = fRadius;
    float fHalfRadius = fRadius * 0.5;
    m_fHalfRadius = fHalfRadius;
    m_fOriginZ = m_fGlyphExtent;
    m_fHeightOverRadius = m_fGlyphExtent / fRadius;
    m_fHeightOverHalfRadius = m_fGlyphExtent / fHalfRadius;
    m_fRadiusOverHeight = fRadius / m_fGlyphExtent;
    m_fHalfRadiusOverHeight = fHalfRadius / m_fGlyphExtent;
    m_kRadiusOverHeight = _mm_set1_ps(m_fRadiusOverHeight);
    m_kHeightOverRadius = _mm_set1_ps(m_fHeightOverRadius);
}
