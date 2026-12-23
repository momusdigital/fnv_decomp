
// src/effectsetting_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "../include/BaseFormComponent.h"
#include "../include/EffectSetting.h"
#include "../include/FileEntryList.h"
#include "../include/TESDescription.h"
#include "../include/TESEffectShader.h"
#include "../include/TESFile.h"
#include "../include/TESForm.h"
#include "../include/TESFullName.h"
#include "../include/TESIcon.h"
#include "../include/TESModel.h"
#include "../include/TESObjectLIGH.h"
#include "../include/TESSound.h"
#include "../include/TESTexture.h"

#include "effectsetting_decls.h"

struct BEB3890Body
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    float m_fBoundRadius;
};

static const float NI_INFINITY = 3.402823466e+38f;

class NiIntersector // src: XBOX_RETAIL_PDB 0x82bd9630 (old: BEB3890Base)
{
  public:
    NiIntersector(float fA, float fB, float fC, int iD);
    virtual ~NiIntersector();

    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
};

// pdb: class NiBoxCapsuleIntersector, size 0x50, bases: NiIntersector, 4 members
class NiBoxCapsuleIntersector : public NiIntersector // src: EXE 0x010f1af4 (vtable; old: FUN_00eb3890_cls)
{
  public:
    NiBoxCapsuleIntersector(BEB3890Body* kBox, BEB3890Body* kCapsule, float fMaxTime, float fDerivativeTimeStep, float fPseudodistanceThreshold, int iMaxIterations);
    virtual ~NiBoxCapsuleIntersector();

    BEB3890Body* m_kBox; // src: XBOX_RETAIL_PDB +0x38 (old: m_pkBodyA)
    BEB3890Body* m_kCapsule; // src: XBOX_RETAIL_PDB +0x3c (old: m_pkBodyB)
    float m_fInvRadiusSqr; // src: XBOX_RETAIL_PDB +0x40 (old: m_fInvRadiusSq)
    float m_afParameter; // src: XBOX_RETAIL_PDB +0x44 (old: m_fVectorY)
    float m_fVectorZ;
    float m_fScalarPart;
};

// @fnv 0x00eb3890
// pdb: NiBoxCapsuleIntersector::NiBoxCapsuleIntersector | NiBoxCapsuleIntersector.obj | retail, call graph (shared callers), high
// pdb params: kBox, kCapsule, fMaxTime, fDerivativeTimeStep, fPseudodistanceThreshold, iMaxIterations
// pdb locals: i
NiBoxCapsuleIntersector::NiBoxCapsuleIntersector(BEB3890Body* kBox, BEB3890Body* kCapsule, float fMaxTime, float fDerivativeTimeStep, float fPseudodistanceThreshold, int iMaxIterations)
    : NiIntersector(fMaxTime, fDerivativeTimeStep, fPseudodistanceThreshold, iMaxIterations), m_kBox(kBox), m_kCapsule(kCapsule)
{
    m_fInvRadiusSqr = 1.0f / (kCapsule->m_fBoundRadius * kCapsule->m_fBoundRadius);
    m_afParameter = NI_INFINITY;
    m_fVectorZ = NI_INFINITY;
    m_fScalarPart = NI_INFINITY;
}
