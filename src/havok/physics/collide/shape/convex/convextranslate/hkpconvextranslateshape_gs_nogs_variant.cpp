
// src/havok/physics/collide/shape/convex/convextranslate/hkpconvextranslateshape_gs_nogs_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/collide/shape/convex/convextranslate/hkpconvextranslateshape.cpp
#include "../../../../../../../include/hkpConvexTranslateShape.h"
#include "../../../../../../../include/hkpConvexShape.h"
#include "../../../../../../../include/hkVector4.h"

// The old, unused collection/buffer scaffolds described CalcSizeForSpu at slot 0x18,
// not hkpShapeCollection; neither has a function in this variant unit.

// The shared base declares slot 0x44 as vf17() without its output argument.
// Keep only this call signature locally until that declaration is complete.
typedef void (__thiscall* ConvexShapeOutputCall)(const hkpShape*, hkVector4*);

// The shared translate-shape header omits these overrides. An unused EDX argument
// preserves their thiscall ABI while using the shared class without a local copy.
// @fnv 0x00dd5fa0
// src: XBOX_RETAIL_PDB 0x82ad7378
// pdb: hkpConvexTranslateShape::getCentreImpl | hkpConvexTranslateShape.obj | retail, vtable slot, high
// pdb params: centreOut
void __fastcall hkpConvexTranslateShape_getCentreImpl(const hkpConvexTranslateShape* self, void*, hkVector4* value)
{
    const hkpShape* child = self->m_childShape.m_childShape;
    ConvexShapeOutputCall* vtable = *reinterpret_cast<ConvexShapeOutputCall* const*>(child);
    vtable[0x44 / sizeof(void*)](child, value);
    value->m_vComponents = _mm_add_ps(self->m_translation.m_vComponents, value->m_vComponents);
}

// @fnv 0x00dd5fd0
// src: XBOX_RETAIL_PDB 0x82ad73d8
// pdb: hkpConvexTranslateShape::getFirstVertex | hkpConvexTranslateShape.obj | retail, vtable slot, high
// pdb params: v
void __fastcall hkpConvexTranslateShape_getFirstVertex(const hkpConvexTranslateShape* self, void*, hkVector4* value)
{
    const hkpConvexShape* child = static_cast<const hkpConvexShape*>(self->m_childShape.m_childShape);
    child->GetFirstVertex(*value);
    value->m_vComponents = _mm_add_ps(self->m_translation.m_vComponents, value->m_vComponents);
}
