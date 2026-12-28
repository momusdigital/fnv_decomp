// Distinct original implementations share reconstructed identifiers.
// Keep each matched body under its own address-qualified name.
#define DestroyIfFlagged ScalarDeletingDestructor

// gamebryo2.2/corelibs/niparticle/nipsysboxemitter.cpp: NiPSysEmitter, NiPSysBoxEmitter, EmitterHack, BoxViewer and more (13 functions)

// BaseHack_nipsysboxemitter: local type (was include/BaseHack.h, which had no evidence of one real class); its methods are 0x00a57130 NiExtraDataController::SaveBinary, 0x00a6d730 NiTimeController::SaveBinary, 0x00c31b80 NiPSysVolumeEmitter::IsEqual
class NiObject;
struct NiStream;

class BaseHack_nipsysboxemitter
{
public:
    void __thiscall NiTimeController_SaveBinary(NiStream&);
    bool NiPSysVolumeEmitter_IsEqual(NiObject*);
};
#include "../../../../include/NiBinaryStream.h"
#include "../../../../include/NiPSysBoxEmitter.h"
#include "../../../../include/NiPSysEmitter.h"
#include "../../../../include/NiPSysPositionModifier.h"
#include "../../../../include/NiPSysVolumeEmitter.h"
#include "../../../../include/NiStream.h"
#include "../../../../include/NiColorA.h"
#include "../../../../include/BSFadeNode.h"
#include "../../../../include/NiObject.h"
#include "../../../../include/NiPoint3.h"
#include "../../../../include/NiTransform.h"
#include "../../../../include/StrArr.h"
#include "../../../../include/NiMatrix3.h"

inline NiPoint3::NiPoint3(float fX, float fY, float fZ)
{
    x = fX;
    y = fY;
    z = fZ;
}
extern NiColorA g_defaultImageSpaceParam;

inline void NiBinaryStream::ReadFloat(float& value)
{
    unsigned int size = 4;
    m_uiAbsoluteCurrentPos += m_pfnRead(this, &value, 4, &size, 1);
}

inline void NiBinaryStream::Write(float* value)
{
    unsigned int size = sizeof(float);
    m_uiAbsoluteCurrentPos += m_pfnWrite(this, value, sizeof(float), &size, 1);
}

// Constructs a NiPSysEmitter, initializing speed, declination, planar angle, color, radius, lifespan and unknown to their defaults.
// @fnv 0x00c21f00
// src: XBOX_RETAIL_PDB 0x00c21f00
// pdb: NiPSysEmitter::NiPSysEmitter | NiPSysEmitter.obj | retail, upstream name already matches, high
// pdb params: pcName, uiOrder, fSpeed, fSpeedVar, fDeclination, fDeclinationVar, fPlanarAngle, fPlanarAngleVar, kInitialColor, fInitialRadius, fLifeSpan, fLifeSpanVar, fRadiusVar
NiPSysEmitter::NiPSysEmitter()
    : m_fSpeed(0.0f), m_fSpeedVar(0.0f), m_fDeclination(0.0f),
      m_fDeclinationVar(0.0f), m_fPlanarAngle(0.0f), m_fPlanarAngleVar(0.0f),
      m_kInitialColor(g_defaultImageSpaceParam), m_fInitialRadius(1.0f), m_fRadiusVar(0.0f),
      m_fLifeSpan(0.0f), m_fLifeSpanVar(0.0f), m_fScale(1.0f)
{}
// Loads the box emitter's width, height and depth floats from the stream after the base volume emitter data.
// @fnv 0x00c203b0
// src: XBOX_RETAIL_PDB 0x00c203b0
// pdb: NiPSysBoxEmitter::LoadBinary | NiPSysBoxEmitter.obj | retail, upstream name already matches, high
// pdb params: kStream
void NiPSysBoxEmitter::LoadBinary(NiStream& kStream)
{
    NiPSysVolumeEmitter::LoadBinary(kStream);
    kStream.m_pkIstr->ReadFloat(m_fEmitterWidth);
    kStream.m_pkIstr->ReadFloat(m_fEmitterHeight);
    kStream.m_pkIstr->ReadFloat(m_fEmitterDepth);
}

struct ConstructRttiRecord_GlobalObjectO2
{
};
extern ConstructRttiRecord_GlobalObjectO2 g_kPrecipitationParticleRTTI_1;

// @fnv 0x00c201c0
// src: COMMUNITY 0x00c201c0
ConstructRttiRecord_GlobalObjectO2* __cdecl NiPSysBoxEmitter_GetRTTI()
{
    return &g_kPrecipitationParticleRTTI_1;
}

extern int NiPSysBoxEmitter_vtable;
// Allocates a 100-byte BSFadeNode, runs its constructor, zeroes the floats at offsets 0x58-0x60, sets its vtable, and returns it (or null).
// @fnv 0x00c20350
// src: XBOX_RETAIL_PDB 0x00c20350
// pdb: NiPSysBoxEmitter::CreateObject | NiPSysBoxEmitter.obj | retail, upstream name already matches, high
// pdb locals: pkObject
BSFadeNode* __cdecl NiPSysBoxEmitter_CreateObject()
{
    BSFadeNode* node = (BSFadeNode*)BSFadeNode::operator new(100);
    if (node)
    {
        node->NiPSysVolumeEmitter_Construct();
        *(float*)((char*)node + 0x58) = 0.0f;
        *(void**)((char*)node + 0) = &NiPSysBoxEmitter_vtable;
        *(float*)((char*)node + 0x5c) = 0.0f;
        *(float*)((char*)node + 0x60) = 0.0f;
        return node;
    }
    return 0;
}

void __cdecl DestroyPSysModifier();
void __cdecl _delete(void*, unsigned int);
struct S
{
    void* __thiscall DestroyIfFlagged(unsigned int);
};
// @fnv 0x00c20390
// src: EXE 0x00c20390
// pdb: NiPSysBoxEmitter::`scalar deleting destructor' | NiPSysBoxEmitter.obj | retail, object-file gap fill, high
void* __thiscall S::DestroyIfFlagged(unsigned int uiFlags)
{
    DestroyPSysModifier();
    if (uiFlags & 1)
        _delete(this, 0x64);
    return this;
}

struct EmitterHack : NiPSysBoxEmitter
{
    bool IsEqual(NiObject* pkObject);
};
// Calls NiPSysVolumeEmitter_IsEqual on pkObject and returns true only if that succeeds and the three floats at offsets 0x58, 0x5c and 0x60 match the other object's.
// @fnv 0x00c20170
// pdb: NiPSysBoxEmitter::RegisterStreamables | NiPSysBoxEmitter.obj | debug, object-file run extension, low
// pdb params: kStream
bool EmitterHack::IsEqual(NiObject* pkObject)
{
    EmitterHack* pkDest = (EmitterHack*)pkObject;
    if (((BaseHack_nipsysboxemitter*)this)->NiPSysVolumeEmitter_IsEqual(pkObject) && m_fEmitterWidth == pkDest->m_fEmitterWidth &&
        m_fEmitterHeight == pkDest->m_fEmitterHeight && m_fEmitterDepth == pkDest->m_fEmitterDepth)
        return true;
    return false;
}


// Additional clone entry points are not declared by the shared emitter headers.
struct VolumeEmitterCloneData : NiPSysVolumeEmitter
{
    void CopyTo(NiPSysVolumeEmitter*, CloningProcess&);
};

struct BoxEmitterClone : NiPSysBoxEmitter
{
    NiObject* Clone(CloningProcess& kCloning);
};

// @fnv 0x00c202f0
// src: XBOX_RETAIL_PDB 0x00c202f0
// pdb: NiPSysBoxEmitter::CreateClone | NiPSysBoxEmitter.obj | retail, object-file gap fill, high
// pdb params: kCloning
// pdb locals: pkObject
NiObject* BoxEmitterClone::Clone(CloningProcess& kCloning)
{
    BSFadeNode* pkObject = (BSFadeNode*)NiObject::operator new(0x64);
    if (pkObject)
    {
        pkObject->NiPSysVolumeEmitter_Construct();
        *(float*)((char*)pkObject + 0x58) = 0.0f;
        *(void**)pkObject = (void*)&NiPSysBoxEmitter_vtable;
        *(float*)((char*)pkObject + 0x5c) = 0.0f;
        *(float*)((char*)pkObject + 0x60) = 0.0f;
    }
    else
    {
        pkObject = 0;
    }
    static_cast<VolumeEmitterCloneData*>(static_cast<NiPSysVolumeEmitter*>(this))->CopyTo(
        reinterpret_cast<NiPSysVolumeEmitter*>(pkObject), kCloning);
    *(float*)((char*)pkObject + 0x58) = m_fEmitterWidth;
    *(float*)((char*)pkObject + 0x5c) = m_fEmitterHeight;
    *(float*)((char*)pkObject + 0x60) = m_fEmitterDepth;
    return (NiObject*)pkObject;
}

// The shared headers do not declare these emitter-specific save overrides.
struct VolumeEmitterSerialization : NiPSysVolumeEmitter
{
    void SaveBinary(NiStream& kStream);
};

struct BoxEmitterSerialization : NiPSysBoxEmitter
{
    void SaveBinary(NiStream& kStream);
};

// Saves the volume emitter base stream, then writes width, height and depth.
// @fnv 0x00c20440
// src: XBOX_RETAIL_PDB 0x00c20440
// pdb: NiPSysBoxEmitter::SaveBinary | NiPSysBoxEmitter.obj | retail, object-file gap fill, high
// pdb params: kStream
void BoxEmitterSerialization::SaveBinary(NiStream& kStream)
{
    static_cast<VolumeEmitterSerialization*>(static_cast<NiPSysVolumeEmitter*>(this))
        ->VolumeEmitterSerialization::SaveBinary(kStream);
    kStream.m_pkOstr->Write(&m_fEmitterWidth);
    kStream.m_pkOstr->Write(&m_fEmitterHeight);
    kStream.m_pkOstr->Write(&m_fEmitterDepth);
}

inline void StrArr::AppendInline(char* value)
{
    unsigned int index = m_usSize;
    if (index >= m_usMaxSize)
        SetSize(index + m_usGrowBy);
    SetAt(index, value);
}
extern const char* g_kPrecipitationParticleRTTI_1_01202518;
extern const char str_Width[];
extern const char str_Height[];
extern const char str_Depth[];
char* __cdecl NiViewerStrings_NiGetViewerString_Title(const char*);
char* __cdecl NiGetViewerString_00a7d550(const char*, float);
struct VolumeViewer : NiPSysVolumeEmitter
{
    void NiPSysVolumeEmitter_GetViewerStrings(StrArr*);
};
struct BoxViewer : NiPSysBoxEmitter
{
    void NiPSysBoxEmitter_GetViewerStrings(StrArr*);
};
// Appends the base volume emitter's debug strings, then the box emitter's width, height and depth values to the string array.
// @fnv 0x00c204d0
// src: XBOX_RETAIL_PDB 0x00c204d0
// pdb: NiPSysBoxEmitter::GetViewerStrings | NiPSysBoxEmitter.obj | retail, string-set bridge, high
// pdb params: pkStrings
void BoxViewer::NiPSysBoxEmitter_GetViewerStrings(StrArr* pkStrings)
{
    ((VolumeViewer*)this)->NiPSysVolumeEmitter_GetViewerStrings(pkStrings);
    pkStrings->AppendInline(NiViewerStrings_NiGetViewerString_Title(g_kPrecipitationParticleRTTI_1_01202518));
    pkStrings->AppendInline(NiGetViewerString_00a7d550(str_Width, m_fEmitterWidth));
    pkStrings->AppendInline(NiGetViewerString_00a7d550(str_Height, m_fEmitterHeight));
    pkStrings->AppendInline(NiGetViewerString_00a7d550(str_Depth, m_fEmitterDepth));
}

struct RegisterStreamables_Class_00c61f60
{
    void NiPSysAirFieldModifier_RegisterStreamables(int);
};
struct NiObject_View
{
    void NiPSysAirFieldModifier_RegisterStreamables(int);
};
// @fnv 0x00c1fdd0
// src: XBOX_RETAIL_PDB 0x00c1fdd0
void NiObject_View::NiPSysAirFieldModifier_RegisterStreamables(int a)
{
    ((RegisterStreamables_Class_00c61f60*)this)->NiPSysAirFieldModifier_RegisterStreamables(a);
}

void __cdecl NiPSysVolumeEmitter_ProcessClone();
// @fnv 0x00c20150
// src: XBOX_DEBUG_PDB 0x00c20150
// pdb: NiPSysBoxEmitter::ProcessClone | NiPSysBoxEmitter.obj | debug, upstream name already matches, high
// pdb params: kCloning
void __cdecl NiPSysBoxEmitter_ProcessClone()
{
    NiPSysVolumeEmitter_ProcessClone();
}

extern void __cdecl NiPSysVolumeEmitter_LinkObject();

// @fnv 0x00c20160
// src: XBOX_DEBUG_PDB 0x00c20160
// pdb: NiPSysBoxEmitter::LinkObject | NiPSysBoxEmitter.obj | debug, upstream name already matches, high
// pdb params: kStream
void __cdecl NiPSysBoxEmitter_LinkObject()
{
    NiPSysVolumeEmitter_LinkObject();
}

namespace fnv_ComputeVolumeInitialPositionAndVelocity {
int __cdecl rand();
extern double g_C273D0RandMax_01029790;

struct BoxEmitterInit : NiPSysBoxEmitter
{
    void NiPSysBoxEmitter_ComputeVolumeInitialPositionAndVelocity(const NiTransform& kEmitterToPSys, NiPoint3& kPosition, NiPoint3& kVelocity);
};

// Generates a random point from the box dimensions, transforms it, and rotates kWorldPosition.
// @fnv 0x00c201d0
// src: XBOX_RETAIL_PDB 0x00c201d0
// pdb: NiPSysBoxEmitter::ComputeVolumeInitialPositionAndVelocity | NiPSysBoxEmitter.obj | retail, upstream name already matches, high
// pdb params: kEmitterToPSys, kPosition, kVelocity
void BoxEmitterInit::NiPSysBoxEmitter_ComputeVolumeInitialPositionAndVelocity(const NiTransform& kEmitterToPSys, NiPoint3& kPosition, NiPoint3& kVelocity)
{
    const NiMatrix3& kRot = kEmitterToPSys.m_Rotate;
    float fX = rand() / g_C273D0RandMax_01029790;
    float fY = rand() / g_C273D0RandMax_01029790;
    float fZ = rand() / g_C273D0RandMax_01029790;
    kPosition = NiPoint3((fZ - 0.5f) * m_fEmitterWidth, (fY - 0.5f) * m_fEmitterHeight, (fX - 0.5f) * m_fEmitterDepth);
    kPosition = kEmitterToPSys.position_00524c40(kPosition);
    kVelocity = NiPoint3(reinterpret_cast<const NiPoint3*>(&kRot.m_pEntry[0][0])->Dot(kVelocity),
                              kRot.m_pEntry[1][0] * kVelocity.x + kRot.m_pEntry[1][1] * kVelocity.y +
                                  kRot.m_pEntry[1][2] * kVelocity.z,
                              reinterpret_cast<const NiPoint3*>(&kRot.m_pEntry[2][0])->Dot(kVelocity));
}
}  // namespace fnv_ComputeVolumeInitialPositionAndVelocity
