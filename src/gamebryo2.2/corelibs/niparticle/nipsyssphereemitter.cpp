// gamebryo2.2/corelibs/niparticle/nipsyssphereemitter.cpp: NiPSysSphereEmitter, PSysSphereEmitter (10 functions)

#include "nipsyssphereemitter_decls.h"
#include "../../../../include/BSFadeNode.h"
// Calls the base LoadBinary, then reads a 4-byte value from the stream into a member and advances the stream position.
// @fnv 0x00c20040
// src: XBOX_RETAIL_PDB 0x00c20040
// pdb: NiPSysSphereEmitter::LoadBinary | NiPSysSphereEmitter.obj | retail, upstream name already matches, high
// pdb params: kStream
void NiPSysSphereEmitter::LoadBinary(NiStream& kStream)
{
    NiPSysVolumeEmitter::LoadBinary(kStream);
    NiBinaryStream* __restrict input = kStream.m_pkIstr;
    unsigned int size = 4;
    input->m_uiAbsoluteCurrentPos += input->m_pfnRead(input, &m_fEmitterRadius, 4, &size, 1);
}

struct ConstructRtti_GlobalObjectO2;
extern ConstructRtti_GlobalObjectO2 g_kPrecipitationParticleRTTI_2;

// @fnv 0x00c1fe10
// src: COMMUNITY 0x00c1fe10
ConstructRtti_GlobalObjectO2* __cdecl NiPSysSphereEmitter_GetRTTI()
{
    return &g_kPrecipitationParticleRTTI_2;
}

extern int NiPSysSphereEmitter_vtable;
// @fnv 0x00c1fff0
// src: XBOX_RETAIL_PDB 0x00c1fff0
// pdb: NiPSysSphereEmitter::CreateObject | NiPSysSphereEmitter.obj | retail, upstream name already matches, high
// pdb locals: pkObject
BSFadeNode* __cdecl NiPSysSphereEmitter_CreateObject()
{
    BSFadeNode* p = static_cast<BSFadeNode*>(BSFadeNode::operator new(0x5c));
    if (p)
    {
        p->NiPSysVolumeEmitter_Construct();
        *reinterpret_cast<float*>(reinterpret_cast<char*>(p) + 0x58) = 0.0f;
        *reinterpret_cast<void**>(p) = &NiPSysSphereEmitter_vtable;
        return p;
    }
    return 0;
}

struct Holder31750
{
    void DestroyPSysModifier();
};
void __cdecl _delete(void*, unsigned int);
struct Holder20020
{
    void* ScalarDeletingDestructor(unsigned int);
};
// Calls DestroyPSysModifier on this, then deletes this with size 0x5c when bit 0 of f is set, and returns this.
// @fnv 0x00c20020
// src: EXE 0x00c20020
// pdb: NiPSysSphereEmitter::`scalar deleting destructor' | NiPSysSphereEmitter.obj | retail, object-file gap fill, high
void* Holder20020::ScalarDeletingDestructor(unsigned int auiFlags)
{
    ((Holder31750*)this)->DestroyPSysModifier();
    if (auiFlags & 1)
        _delete(this, 0x5c);
    return this;
}

// The shared class does not yet declare this IsEqual override.
extern "C" bool __cdecl NiPSysVolumeEmitter_IsEqual();
struct NiPSysSphereEmitter_Holder : NiPSysVolumeEmitter
{
    float m_fCylinderRadius;
    bool __thiscall NiPSysSphereEmitter_IsEqual(void* pkObject);
};
// @fnv 0x00c1fde0
// src: XBOX_RETAIL_PDB 0x00c1fde0
// pdb: NiPSysSphereEmitter::IsEqual | NiPSysSphereEmitter.obj | retail, upstream name already matches, high
// pdb params: pkObject
// pdb locals: pkDest
bool __thiscall NiPSysSphereEmitter_Holder::NiPSysSphereEmitter_IsEqual(void* pkObject)
{
    NiPSysSphereEmitter_Holder* pkDest = (NiPSysSphereEmitter_Holder*)pkObject;
    if (!reinterpret_cast<bool (__thiscall*)(const NiPSysVolumeEmitter*, NiObject*)>(
            &NiPSysVolumeEmitter_IsEqual)(this, static_cast<NiObject*>(pkObject)))
        return false;
    if (m_fCylinderRadius != pkDest->m_fCylinderRadius)
        return false;
    return true;
}

struct SphereEmitterCloneView
{
    void* NiPSysVolumeEmitter_CopyMembers(BSFadeNode* pkDest, void* kCloning);
    BSFadeNode* CreateFadeNode(void* pkCloningProcess);
};

// @fnv 0x00c1ffa0
// pdb: NiPSysSphereEmitter::CreateClone | NiPSysSphereEmitter.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiPSysSphereEmitter::ProcessClone
// pdb params: kCloning
// pdb locals: pkObject
BSFadeNode* SphereEmitterCloneView::CreateFadeNode(void* pkCloningProcess)
{
    BSFadeNode* pkObject = static_cast<BSFadeNode*>(BSFadeNode::operator new(0x5c));
    if (pkObject)
    {
        pkObject->NiPSysVolumeEmitter_Construct();
        *reinterpret_cast<float*>(reinterpret_cast<char*>(pkObject) + 0x58) = 0.0f;
        *reinterpret_cast<void**>(pkObject) = &NiPSysSphereEmitter_vtable;
    }
    else
    {
        pkObject = 0;
    }
    NiPSysVolumeEmitter_CopyMembers(pkObject, pkCloningProcess);
    *reinterpret_cast<float*>(reinterpret_cast<char*>(pkObject) + 0x58) =
        *reinterpret_cast<float*>(reinterpret_cast<char*>(this) + 0x58);
    return pkObject;
}

// The shared class does not yet declare this SaveBinary override.
extern "C" void __cdecl NiPSysVolumeEmitter_SaveBinary();

// @fnv 0x00c20080
// src: XBOX_RETAIL_PDB 0x00c20080
// pdb: NiPSysSphereEmitter::SaveBinary | NiPSysSphereEmitter.obj | retail, upstream name already matches, high
// pdb params: kStream
void NiPSysSphereEmitter::SaveBinary(NiStream& kStream)
{
    reinterpret_cast<void (__thiscall*)(NiPSysVolumeEmitter*, NiStream&)>(&NiPSysVolumeEmitter_SaveBinary)(this, kStream);
    NiBinaryStream* input = kStream.m_pkOstr;
    {
        unsigned int size = 4;
        input->m_uiAbsoluteCurrentPos += input->m_pfnWrite(input, &m_fEmitterRadius, 4, &size, 1);
    }
}

struct NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_Arr
{
    int unk00;
    int unk04;
    unsigned short m_usMax;
    unsigned short m_usSize;
    unsigned short unk0c;
    unsigned short m_usGrow;
    void __thiscall NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_SetSize(unsigned int n);
    void __thiscall SetAt_0096ae90(unsigned int n, unsigned int* p);
};

extern "C" void __stdcall NiPSysVolumeEmitter_GetViewerStrings(NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_Arr* pkStrings);
extern "C" unsigned int __cdecl NiViewerStrings_NiGetViewerString_Title(unsigned int v);
extern "C" unsigned int __cdecl NiGetViewerString_00a7d550(const void* p, float f);
extern "C" unsigned int g_kPrecipitationParticleRTTI_2_01202510;
extern "C" int str_Radius;

struct AppendTwoValues_Emitter
{
    char pad[0x58];
    float m_f58;
    void __thiscall AppendTwoValues(NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_Arr* p);
};

// Appends a value derived from g_kPrecipitationParticleRTTI_2_01202510 and a value computed from m_f58 into the array p, growing it when full.
// @fnv 0x00c200c0
// pdb: NiPSysSphereEmitter::GetViewerStrings | NiPSysSphereEmitter.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiPSysBoxEmitter::CopyMembers
// pdb params: pkStrings
void __thiscall AppendTwoValues_Emitter::AppendTwoValues(NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_Arr* p)
{
    NiPSysVolumeEmitter_GetViewerStrings(p);
    unsigned int uiValue = NiViewerStrings_NiGetViewerString_Title(g_kPrecipitationParticleRTTI_2_01202510);
    unsigned int n = p->m_usSize;
    if (n >= p->m_usMax)
    {
        p->NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_SetSize(p->m_usGrow + n);
    }
    p->SetAt_0096ae90(n, &uiValue);
    uiValue = NiGetViewerString_00a7d550(&str_Radius, m_f58);
    n = p->m_usSize;
    if (n >= p->m_usMax)
    {
        p->NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_SetSize(p->m_usGrow + n);
    }
    p->SetAt_0096ae90(n, &uiValue);
}

// @fnv 0x00c31af0
// src: XBOX_RETAIL_PDB 0x00c31af0
// pdb: NiPSysVolumeEmitter::NiPSysVolumeEmitter | NiPSysVolumeEmitter.obj | retail, upstream name already matches, high
// pdb params: pcName, pkEmitterObj, fSpeed, fSpeedVar, fDeclination, fDeclinationVar, fPlanarAngle, fPlanarAngleVar, kInitialColor, fInitialRadius, fLifeSpan, fLifeSpanVar, fRadiusVar
NiPSysVolumeEmitter::NiPSysVolumeEmitter() : NiPSysEmitter()
{
    m_pkEmitterObj = 0;
}

extern "C" int __cdecl rand();
extern float g_fCosTable[];  // sin table, 512 entries
extern float g_fSinTable[];  // cos table, 512 entries
extern float g_fTwoPi;

struct SpherePoint3
{
    float x, y, z;
};

struct SphereMatrix3
{
    float m00, m01, m02;
    float m10, m11, m12;
    float m20, m21, m22;
    SpherePoint3 Multiply(const SpherePoint3& p) const;
};

struct GenerateSpherePoint_SphereEmitter : NiPSysSphereEmitter
{
    void GenerateSpherePoint(SphereMatrix3& kRotate, SpherePoint3& kPosition, SpherePoint3& kMotionVelocity);
};

static inline float UnitRandom()
{
    return (float)(rand() / 32767.0);
}

// @fnv 0x00c1fe20
// pdb: NiPSysSphereEmitter::ComputeVolumeInitialPositionAndVelocity | NiPSysSphereEmitter.obj | retail, object-file run extension, low
// pdb params: kEmitterToPSys, kPosition, kVelocity
// pdb locals: fTheta, fCosTheta, fSinTheta, fCosPhi, fPhi, fSinPhi, fRadius
void GenerateSpherePoint_SphereEmitter::GenerateSpherePoint(SphereMatrix3& kRotate, SpherePoint3& kPosition,
                                                SpherePoint3& kMotionVelocity)
{
    float fRadius = m_fEmitterRadius * UnitRandom();
    float fAngle1 = g_fTwoPi * UnitRandom();
    float fAngle2 = g_fTwoPi * UnitRandom();
    int i1 = (int)(fAngle1 * (512.0 / g_fTwoPi)) & 0x1ff;
    float fCos1 = g_fSinTable[i1];
    int i2 = (int)(fAngle2 * (512.0 / g_fTwoPi)) & 0x1ff;
    float fCos2 = g_fSinTable[i2];
    float fSin2 = g_fCosTable[i2];
    float fSin1 = g_fCosTable[i1];

    kPosition.x = fRadius * fCos2 * fSin1;
    kPosition.y = fRadius * fCos2 * fCos1;
    kPosition.z = fRadius * fSin2;

    kPosition = kRotate.Multiply(kPosition);

    SpherePoint3 v;
    v.x = kRotate.m00 * kMotionVelocity.x + kRotate.m01 * kMotionVelocity.y + kRotate.m02 * kMotionVelocity.z;
    v.y = kRotate.m10 * kMotionVelocity.x + kRotate.m11 * kMotionVelocity.y + kRotate.m12 * kMotionVelocity.z;
    v.z = kRotate.m20 * kMotionVelocity.x + kRotate.m21 * kMotionVelocity.y + kRotate.m22 * kMotionVelocity.z;
    kMotionVelocity = v;
}
