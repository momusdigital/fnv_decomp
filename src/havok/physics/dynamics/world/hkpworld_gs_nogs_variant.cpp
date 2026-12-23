
// src/havok/physics/dynamics/world/hkpworld_gs_nogs_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/world/hkpworld.cpp
#include <xmmintrin.h>
#include "../../../../../include/hkBaseObject.h"
#include "../../../../../include/hkBool.h"
#include "../../../../../include/hkMemoryAllocator.h"
#include "../../../../../include/hkMultiThreadCheck.h"
#include "../../../../../include/hkReferencedObject.h"

// Only the callback dispatcher below belongs to this variant. Unused copied
// declarations from the parent unit, including its class stand-ins, were removed.
struct FUN_00c98820_ArrayObject
{
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24(void* first, void* second, void* third, void* fourth, void* fifth);
};

struct hkDebugDisplay_View13 // src: XBOX_RETAIL_PDB 0x829699c8 (old: FUN_00c98820_Class)
{
    int m_00;
    int m_04;
    FUN_00c98820_ArrayObject** m_08;
    int m_0c;

    void __thiscall hkDebugDisplay_displayRay(void* first, void* second, void* third, void* fourth, void* fifth);
};

// @fnv 0x00c98820
// src: XBOX_RETAIL_PDB 0x829699c8
// pdb: hkDebugDisplay::displayRay | hkDebugDisplay.obj | retail, object-file run extension, low
// pdb params: start, direction, color, id, tag
// pdb locals: end
void __thiscall hkDebugDisplay_View13::hkDebugDisplay_displayRay(void* first, void* second, void* third, void* fourth, void* fifth)
{
    __m128 sum = _mm_add_ps(*(__m128*)second, *(__m128*)first);

    for (int index = 0; index < m_0c; ++index)
    {
        FUN_00c98820_ArrayObject* object = m_08[index];
        object->vf24(first, &sum, third, fourth, fifth);
    }
}
