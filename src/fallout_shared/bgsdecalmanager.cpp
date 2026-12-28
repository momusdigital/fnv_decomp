// Distinct original implementations share reconstructed identifiers.
// Keep each matched body under its own address-qualified name.
#define CalculateNormals NiTriBasedGeom_GetActiveTriangleCount

// fallout_shared/bgsdecalmanager.cpp: BGSDecalManager and decal helpers (61 functions)

// Use the checked layouts in place of the generated legacy base layouts.
#include "layout_support.h"
#define FNV_NIOBJECT_H
#define FNV_NIREFOBJECT_H
#define FNV_NIPOINT3_H
#include "../../include/NiColorA.h"
#include "../../include/NiGeometry.h"
#include "../../include/NiGeometryData.h"
#include "../../include/NiTriBasedGeomData.h"
#include "../../include/NiPoint3.h"
#include "../../include/TESObjectREFR.h"
#include "../../include/NiMatrix3.h"
#include "../../include/NiPoint3.h"
#include "../../include/hkVector4.h"

// The decal interfaces keep their own pointer/list wrappers (DecalNiPointer, DecalNiTPointerListBase, ...).
#include "bgsdecalmanager_decls.h"
#include "bgsdecalmanager_types_BGSDecalManager.h"
#include "bgsdecalmanager_types_BSTempEffectSimpleDecal.h"
#include "../../include/GO.h"
#include "../../include/RecursiveLock.h"
#include "../../include/Setting.h"
#include "../../include/TESForm.h"
#include "../../include/BSCullingProcess.h"

// @fnv 0x004a0030
// src: XBOX_RETAIL_PDB 0x004a0030
// pdb: BGSDecalManager::UpdateSimpleDecals | BGSDecalManager.obj | retail, unique string literal, high
// pdb locals: prev, iter, pdecal, color
void BGSDecalManager::UpdateSimpleDecals()
{
    if (reinterpret_cast<BSSimpleArray<ParentSpaceNode, 1024>*>(&m_kSimpleDecalList)->GetSize() > 0)
    {
        NiXenonRenderer_GetRenderer()->StartScene();
        struct IteratorState
        {
            unsigned int previous;
            unsigned int position;
        } iterator;
        iterator.position = reinterpret_cast<unsigned int>(static_cast<BSFaceGenAnimationData*>(
            *reinterpret_cast<DecalNiPointer<BSFaceGenAnimationData>*>(&m_kSimpleDecalList)));
        while (iterator.position != 0)
        {
            iterator.previous = iterator.position;
            BSTempEffectSimpleDecal* decal = reinterpret_cast<BSTempEffectSimpleDecal*>(
                static_cast<BSFaceGenAnimationData*>(reinterpret_cast<DecalNiPointer<BSFaceGenAnimationData>&>(
                    reinterpret_cast<DecalNiTPointerListBase<DecalNiTPointerAllocator<unsigned int>, DecalNiPointer<NiProperty> >*>(
                        &m_kSimpleDecalList)
                        ->GetNext(reinterpret_cast<void*&>(iterator.position)))));
            if (decal != 0)
            {
                if (decal->bOcclusionQuery)
                {
                    RemoveDecal(decal);
                    decal->bOcclusionQuery = false;
                }

                if (decal->pOcclusionQuery != 0)
                {
                    if (decal->ReleaseTextureObject())
                    {
                        if (decal->iCurrentOcclusionResult > 0)
                        {
                            if (*bDebugDecals_011c5904.Bool_00408d60())
                                Warning(str_DECALDecalSucceededOcclusionQuery, reinterpret_cast<BSstrnicmp_FirstPointerStringView*>(decal->BSTempEffectSimpleDecal_GetDecalParent()->GetLinkToList())->BSstrnicmp());
                            reinterpret_cast<DecalVtableCall*>(decal)->vfn_8c();
                        }
                        else
                        {
                            if (*bDebugDecals_011c5904.Bool_00408d60())
                                Warning(str_DECALDecalFailedOcclusionQuery, reinterpret_cast<BSstrnicmp_FirstPointerStringView*>(decal->BSTempEffectSimpleDecal_GetDecalParent()->GetLinkToList())->BSstrnicmp());
                            decal->bFinished = true;
                        }
                    }
                }
                else
                {
                    reinterpret_cast<DecalVtableCall*>(decal)->vfn_8c();
                }

                if (decal->bFinalize && !decal->bFinished)
                    decal->FinalizeGeometry();

                if (decal->bFinished)
                {
                    if (decal->GetByteAt2D())
                    {
                        ++g_iSimpleDecalCount;
                        if (*bDebugDecals_011c5904.Bool_00408d60())
                            Warning(str_DECALPlacingSimpleDecal, g_iSimpleDecalCount, reinterpret_cast<BSstrnicmp_FirstPointerStringView*>(decal->BSTempEffectSimpleDecal_GetDecalParent()->GetLinkToList())->BSstrnicmp());

                        if (g_uiSimpleDecalUpdateFlags & 1)
                        {
                            NiColorA color(0.0f, 1.0f, 0.0f, 1.0f);
                            decal->CreateDebugBox(reinterpret_cast<NiColorA&>(color), true);
                        }
                        if (g_uiSimpleDecalUpdateFlags & 2)
                        {
                            NiColorA color(0.0f, 1.0f, 0.0f, 0.25f);
                            decal->CreateDebugBox(reinterpret_cast<NiColorA&>(color), false);
                        }
                    }
                    else if (g_uiSimpleDecalUpdateFlags & 0x10)
                    {
                        if (g_uiSimpleDecalUpdateFlags & 1)
                        {
                            NiColorA color(1.0f, 0.0f, 0.0f, 1.0f);
                            decal->CreateDebugBox(reinterpret_cast<NiColorA&>(color), true);
                        }
                        if (g_uiSimpleDecalUpdateFlags & 2)
                        {
                            NiColorA color(1.0f, 0.0f, 0.0f, 0.25f);
                            decal->CreateDebugBox(reinterpret_cast<NiColorA&>(color), false);
                        }
                    }
                    reinterpret_cast<DecalNiTPointerListBase<DecalNiTPointerAllocator<unsigned int>, DecalNiPointer<NiProperty> >*>(
                        &m_kSimpleDecalList)
                        ->RemovePos(reinterpret_cast<void*&>(iterator.previous));
                }
            }
        }
        NiXenonRenderer_GetRenderer()->FinishScene();
    }
}

// @fnv 0x00460140
// src: XBOX_PDB 0x00460140
int __fastcall TESDataHandler_GetWorldSpaceList(int apBase)
{
    return apBase + 0x10;
}

struct NiStream;
// @fnv 0x004769c0
// src: XBOX_DEBUG_PDB 0x004769c0
// pdb: NiMatrix3::SetCol | BGSDecalManager.obj | debug, call graph, medium
// pdb params: uiCol, col
void NiMatrix3::SetCol(unsigned int uiCol, const float* col)
{
    ((float(*)[3])&m_pEntry[0][0])[0][uiCol] = col[0];
    ((float(*)[3])&m_pEntry[0][0])[1][uiCol] = col[1];
    ((float(*)[3])&m_pEntry[0][0])[2][uiCol] = col[2];
}

// pdb: class Date, size 0x4 (here 0x1), 2 members
class Date
{
  public:
    ~Date();
};

void __fastcall NiCriticalSection_Lock(void*);
int __fastcall NiRenderer_LockCount(void*);

// @fnv 0x004a0370
// src: XBOX_DEBUG_PDB 0x004a0370
// pdb: NiXenonRenderer::LockRenderer | BGSDecalManager.obj | debug, upstream name already matches, high
void __fastcall NiXenonRenderer_LockRenderer(char* pThis)
{
    NiCriticalSection_Lock(pThis + 0x80);
    if (NiRenderer_LockCount(pThis) == 1)
    {
        ((Date*)pThis)->Date::~Date();
    }
}

namespace fnv_UnlockRenderer {
struct Date
{
    ~Date();
};
struct DD : Date
{
    int NiRenderer_LockCount();
    void NiXenonRenderer_UnlockRenderer();
};
// @fnv 0x004a03c0
// src: XBOX_DEBUG_PDB 0x004a03c0
// pdb: NiXenonRenderer::UnlockRenderer | BGSDecalManager.obj | debug, upstream name already matches, high
void DD::NiXenonRenderer_UnlockRenderer()
{
    if (NiRenderer_LockCount() == 1)
        Date::~Date();
    ((RecursiveLock*)((char*)this + 0x80))->Leave();
}
}  // namespace fnv_UnlockRenderer

// Writes the negated x, y and z components into out and returns out.
// @fnv 0x004a0bd0
// src: GUESS 0x004a0bd0 (confidence: high)
// pdb: NiPoint3::operator- | BGSDecalManager.obj | debug, object-file run extension, low
NiPoint3* NiPoint3::GetNegatedVector(NiPoint3* out)
{
    out->Set(-x, -y, -z);
    return out;
}

// @fnv 0x004a0d10
// src: COMMUNITY 0x004a0d10
void* __fastcall TESDataHandler_GetImpactDataSetList(char* pThis)
{
    return pThis + 0x100;
}

template <> class DecalNiPointer<NiNode>
{
  public:
    NiNode* m_pObject;
    DecalNiPointer<NiNode>& operator=(NiNode*);
};

struct SetAccumulator_Class
{
    char pad[0xc4];
    DecalNiPointer<NiNode> m_pController;
    void BSCullingProcess_SetAccumulator(NiNode* apAccumulator);
};

// @fnv 0x004a0fd0
// src: XBOX_DEBUG_PDB 0x004a0fd0
// pdb: BSCullingProcess::SetAccumulator | BGSDecalManager.obj | debug, upstream name already matches, high
// pdb params: apAccumulator
void SetAccumulator_Class::BSCullingProcess_SetAccumulator(NiNode* apAccumulator)
{
    m_pController = apAccumulator;
}

struct BSA_
{
    void BSShaderAccumulator_SetShadowSceneNode(void*);
};
// @fnv 0x004a1020
// src: XBOX_PDB 0x004a1020
void BSA_::BSShaderAccumulator_SetShadowSceneNode(void* p)
{
    *(void**)((char*)this + 0x194) = p;
}

struct SetFieldAt19c_Helper
{
    char pad[0x19c];
    int field_19c;
    void Set(int val);
};

// @fnv 0x004a1040
// src: GUESS 0x004a1040 (confidence: low)
void SetFieldAt19c_Helper::Set(int val)
{
    field_19c = val;
}

struct BSShaderProperty_Fake_FUN
{
    char pad[0x20];
    unsigned int ulFlags[2];
    bool GetFlag(unsigned int aiFlag) const;
};

static bool (BSShaderProperty_Fake_FUN::*CheckSilhouetteRenderPassArray)(unsigned int) const = &BSShaderProperty_Fake_FUN::GetFlag;

// Tests whether the bit for aiFlag is set in the ulFlags bit array, indexing by aiFlag>>5 and masking with 1<<(aiFlag%32).
// @fnv 0x004a2020
// src: XBOX_RETAIL_PDB 0x004a2020
// pdb: BSShaderProperty::CheckSilhouetteRenderPassArray | BSShaderProperty.obj | retail, call graph, medium
// pdb params: aiNumPasses
bool BSShaderProperty_Fake_FUN::GetFlag(unsigned int aiFlag) const
{
    unsigned int uiindex = aiFlag >> 5;
    unsigned int uibit = aiFlag % 32;
    unsigned int uimask = 1 << uibit;
    return (ulFlags[uiindex] & uimask) > 0;
}

#include "../../include/BGSTerrainManager.h"
// Returns 0 for a null pointer, otherwise returns whether GetMinLevel() is between 1 and 12.
// @fnv 0x004a2c20
// src: XBOX_DEBUG_PDB 0x004a2c20
// pdb: BSSM_ShaderPropertyIsLighting | BGSDecalManager.obj | debug, upstream name already matches, high
// pdb params: apShaderProp
// pdb locals: itp
int __cdecl BSSM_ShaderPropertyIsLighting(BGSTerrainManager* apShaderProp)
{
    if (!apShaderProp)
    {
        return 0;
    }
    int itp = apShaderProp->GetMinLevel();
    return itp >= 1 && itp <= 12;
}



struct NiPoint3_local
{
    float x, y, z;
};

// Reads components 0, 1 and 2 of arhkV into arNiP.x, arNiP.y and arNiP.z and returns arNiP.
// @fnv 0x004a3970
// src: XBOX_DEBUG_PDB 0x004a3970
// pdb: HK2NINS | BGSDecalManager.obj | debug, upstream name already matches, high
// pdb params: arNiP, arhkV
NiPoint3_local& __cdecl HK2NINS(NiPoint3_local& arNiP, const hkVector4& arhkV)
{
    __declspec(align(16)) char t0[16], t1[16], t2[16];
    arNiP.x = arhkV.hkVector4_getSimdAt(*reinterpret_cast<hkSimdReal*>(t0), 0).getReal();
    arNiP.y = arhkV.hkVector4_getSimdAt(*reinterpret_cast<hkSimdReal*>(t1), 1).getReal();
    arNiP.z = arhkV.hkVector4_getSimdAt(*reinterpret_cast<hkSimdReal*>(t2), 2).getReal();
    return arNiP;
}

// pdb: class CFilter, size 0x4, 1 members
struct CFilter
{
    bool QLinkedGroup();
    void SetLinkedGroup(bool);
    bool QNoCollision();
    void SetCollisionDisabled(bool);
    bool QMoppScaled();
    void SetMoppScaled(bool);
    bool QBipLayer();
    int GetLayer();
    void SetLayer(int);
    int GetBipedPart();
    unsigned int GetPart();
    void SetPart(unsigned int);
    unsigned int GetGroup();
    void SetGroup(unsigned int);
    void Init(int, unsigned int, int);
    void MakeSubShapeFilter();
    void GetViewerStrings(void*);
    void __dflt_ctor_closure();
    unsigned int iFilter;
};
typedef char _sizecheck_CFilter[sizeof(CFilter) == 4 ? 1 : -1];
struct CFilter_SetLayer_Class : public CFilter
{
    void CFilter_SetLayer(int);
};

// Clears the low 7 bits of iFilter and stores the low 7 bits of aeLayer into them.
// @fnv 0x004a39f0
// src: XBOX_PDB 0x004a39f0
void CFilter_SetLayer_Class::CFilter_SetLayer(int aeLayer)
{
    iFilter &= ~0x7f;
    iFilter |= (aeLayer & 0x7f);
}

namespace fnv_CFilter_GetGroup {
struct CFilter
{
    bool QLinkedGroup();
    void SetLinkedGroup(bool);
    bool QNoCollision();
    void SetCollisionDisabled(bool);
    bool QMoppScaled();
    void SetMoppScaled(bool);
    bool QBipLayer();
    int GetLayer();
    void SetLayer(int);
    int GetBipedPart();
    unsigned int GetPart();
    void SetPart(unsigned int);
    unsigned int GetGroup();
    void SetGroup(unsigned int);
    void Init(int, unsigned int, int);
    void MakeSubShapeFilter();
    void GetViewerStrings(void*);
    void __dflt_ctor_closure();
    unsigned int iFilter;
};
typedef char _sizecheck_CFilter[sizeof(CFilter) == 4 ? 1 : -1];
struct CFilter_GetGroup_Class : public CFilter
{
    unsigned int CFilter_GetGroup();
};

// @fnv 0x004a3a20
// src: XBOX_PDB 0x004a3a20
unsigned int CFilter_GetGroup_Class::CFilter_GetGroup()
{
    return (iFilter >> 16) & 0xFFFF;
}
}  // namespace fnv_CFilter_GetGroup


// Returns the flags of apRef, or 0 when apRef is null.
// @fnv 0x004a3a40
// src: XBOX_DEBUG_PDB 0x004a3a40
// pdb: bhkShape::Getbhk | BGSDecalManager.obj | debug, upstream name already matches, high
// pdb params: apShape
unsigned int __cdecl bhkShape_Getbhk(TESObjectREFR* apShape)
{
    return apShape ? apShape->GetFlags() : 0;
}

void __fastcall hkpAllRayHitCollector_reset(void*);

struct hkpRayHitCollector_Base
{
    int pad[3];
    hkpRayHitCollector_Base();
    virtual ~hkpRayHitCollector_Base();
};

struct hkInplaceArray_hkpWorldRayCastOutput_8_hkContainerHeapAllocator_Member
{
    hkInplaceArray_hkpWorldRayCastOutput_8_hkContainerHeapAllocator_Member(int);
    ~hkInplaceArray_hkpWorldRayCastOutput_8_hkContainerHeapAllocator_Member();
};

struct hkpAllRayHitCollector_View : hkpRayHitCollector_Base
{
    hkInplaceArray_hkpWorldRayCastOutput_8_hkContainerHeapAllocator_Member m;
    hkpAllRayHitCollector_View();
    virtual ~hkpAllRayHitCollector_View();
};

// Initializes the base subobject, constructs member m with 0, then calls reset on this.
// @fnv 0x004a3a70
// src: XBOX_DEBUG_PDB 0x004a3a70
// pdb: hkpAllRayHitCollector::hkpAllRayHitCollector | BGSDecalManager.obj | debug, call graph, high
hkpAllRayHitCollector_View::hkpAllRayHitCollector_View() : m(0)
{
    hkpAllRayHitCollector_reset(this);
}

class NiAVObject;
class hkpPhantom;
class hkpRigidBody;
namespace fnv_SetFrom {
struct FourComponentNumericValue;
struct hkpAllRayHitCollector;
struct hkpClosestRayHitCollector;
struct blob1
{
    char b[1];
};
struct blob4
{
    char b[4];
};
struct blob16
{
    char b[16];
};
struct WorldRayCastInput
{
    char m_vFrom[16];
    char m_vTo[16];
    char m_bEnableShapeCollectionFilter[1];
    char _pad_21[3];
    unsigned int m_uiFilterInfo;
    char _pad_28[8];
};
typedef char _sizecheck_hkpWorldRayCastInput[sizeof(WorldRayCastInput) == 48 ? 1 : -1];
struct RayCastHitResult
{
    struct blob1 DidHit();
    void reset();
    char m_vHitNormal[16];
    float m_fHitFraction;
    int m_iExtraInfo;
    char m_auiShapeKeys[8];
};
typedef char _sizecheck_hkpShapeRayCastCollectorOutput[sizeof(RayCastHitResult) == 32 ? 1 : -1];
struct ShapeRayCastOutput : public RayCastHitResult
{
    void changeLevel(int);
    void setKey(unsigned int);
    void reset();
    void _reset();
    char m_uiShapeKeys[32];
    int m_uiShapeKeyIndex;
    char _pad_44[12];
};
typedef char _sizecheck_hkpShapeRayCastOutput[sizeof(ShapeRayCastOutput) == 80 ? 1 : -1];
struct WorldRayCastOutput : public ShapeRayCastOutput
{
    struct blob1 DidHit();
    void reset();
    void* m_pRootCollidable;
    char _pad_54[12];
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 489
typedef char _sizecheck_hkpWorldRayCastOutput[sizeof(WorldRayCastOutput) == 96 ? 1 : -1];
#endif
#line 490
struct BhkPickData : public WorldRayCastInput, public WorldRayCastOutput
{
    hkpRigidBody* GethkRigidBody();
    hkpPhantom* GethkPhantom();
    void CalcHitPoint(hkVector4*);
    void CalcHitPoint(NiPoint3*);
    NiAVObject* GetNiAVObject();
    void GetFrom(NiPoint3*);
    void GetTo(NiPoint3*);
    void* GethkFrom();
    void* GethkTo();
    void SetFrom(void*);
    void SetTo(void*);
    void SetFilter(struct blob4);
    struct blob4 GetFilter();
    void GetLength(NiPoint3*);
    void* GethkLength();
    void SetLength(void*);
    bool QLength();
    void SetClosestCollector(hkpClosestRayHitCollector*);
    hkpClosestRayHitCollector* GetClosestCollector();
    void SetAllCollector(hkpAllRayHitCollector*);
    hkpAllRayHitCollector* GetAllCollector();
    void SetAabbCache(char*);
    char* GetAabbCache();
    bool GetPickFailed();
    void CalcTo();
    char m_kCollisionFilter[16];
    char* m_pAabbCache;
    hkpClosestRayHitCollector* m_pClosestCollector;
    hkpAllRayHitCollector* m_pAllCollector;
    bool m_bPickFailed;
    char _pad_ad[3];
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 524
typedef char _sizecheck_bhkPickData[sizeof(BhkPickData) == 176 ? 1 : -1];
#endif
#line 525
struct bhkPickData_View : public BhkPickData
{
    void bhkPickData_SetFrom(void*);
};


struct bhkPickData_helper
{
    void SetFrom(hkVector4&);
};

hkVector4& __cdecl NI2HK(hkVector4&, NiPoint3 const&);

// Converts the NiPoint3 at arFrom into a hkVector4 and passes it to SetFrom on this object.
// @fnv 0x004a3da0
// src: XBOX_DEBUG_PDB 0x004a3da0
// pdb: bhkPickData::SetFrom | BGSDecalManager.obj | debug, call graph, high
// pdb params: arFrom
// pdb locals: hkv
void bhkPickData_View::bhkPickData_SetFrom(void* arFrom)
{
    // Raw storage preserves the original initialization call and stack protection.
    __declspec(align(16)) char hkv[16];
    reinterpret_cast<hkVector4*>(hkv)->GetItem_Class_006815c0();
    ((bhkPickData_helper*)this)->SetFrom(NI2HK(*reinterpret_cast<hkVector4*>(hkv), *(const NiPoint3*)arFrom));
}
}  // namespace fnv_SetFrom

void* hkVector4_getZero();
struct T_
{
    void SetValue(void*);
};
struct PD_
{
    void bhkPickData_SetLength(void*);
    void SetTo(void*);
};
// Calls ForwardToSubObject with the result of hkVector4_getZero, then forwards p to SetValue on the object at this+0x10.
// @fnv 0x004a3f40
// src: XBOX_DEBUG_PDB 0x004a3f40
// pdb: bhkPickData::SetTo | BGSDecalManager.obj | debug, call graph, high
// pdb params: arTo
void PD_::SetTo(void* arTo)
{
    bhkPickData_SetLength(hkVector4_getZero());
    ((T_*)((char*)this + 0x10))->SetValue(arTo);
}

struct Flt
{
    int v;
    operator unsigned int() const;
};
// @fnv 0x004a3f70
// src: XBOX_DEBUG_PDB 0x004a3f70
// pdb: bhkPickData::SetFilter | BGSDecalManager.obj | debug, upstream name already matches, high
// pdb params: aiFilter
void __fastcall bhkPickData_SetFilter(char* self, Flt f)
{
    *(unsigned int*)(self + 0x24) = (unsigned int)f;
}

struct NiAVObject;
struct hkpAllRayHitCollector;
struct hkpClosestRayHitCollector;
struct hkpPhantom;
struct hkpRigidBody;
struct blob1
{
    char b[1];
};
struct blob4
{
    char b[4];
};
struct WorldRayCastInput
{
    char m_vFrom[16];
    char m_vTo[16];
    char m_bEnableShapeCollectionFilter[1];
    char _pad_21[3];
    unsigned int m_uiFilterInfo;
    char _pad_28[8];
};
typedef char _sizecheck_hkpWorldRayCastInput[sizeof(WorldRayCastInput) == 48 ? 1 : -1];
struct RayCastHitResult
{
    struct blob1 DidHit();
    void reset();
    char m_vHitNormal[16];
    float m_fHitFraction;
    int m_iExtraInfo;
    char m_auiShapeKeys[8];
};
typedef char _sizecheck_hkpShapeRayCastCollectorOutput[sizeof(RayCastHitResult) == 32 ? 1 : -1];
struct ShapeRayCastOutput : public RayCastHitResult
{
    void changeLevel(int);
    void setKey(unsigned int);
    void reset();
    void _reset();
    char m_uiShapeKeys[32];
    int m_uiShapeKeyIndex;
    char _pad_44[12];
};
typedef char _sizecheck_hkpShapeRayCastOutput[sizeof(ShapeRayCastOutput) == 80 ? 1 : -1];
struct WorldRayCastOutput : public ShapeRayCastOutput
{
    struct blob1 DidHit();
    void reset();
    void* m_pRootCollidable;
    char _pad_54[12];
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 639
typedef char _sizecheck_hkpWorldRayCastOutput[sizeof(WorldRayCastOutput) == 96 ? 1 : -1];
#endif
#line 640
struct BhkPickData : public WorldRayCastInput, public WorldRayCastOutput
{
    hkpRigidBody* GethkRigidBody();
    hkpPhantom* GethkPhantom();
    void CalcHitPoint(hkVector4*);
    void CalcHitPoint(NiPoint3*);
    NiAVObject* GetNiAVObject();
    void GetFrom(NiPoint3*);
    void GetTo(NiPoint3*);
    void* GethkFrom();
    void* GethkTo();
    void SetFrom(void*);
    void SetTo(void*);
    void SetFilter(struct blob4);
    struct blob4 GetFilter();
    void GetLength(NiPoint3*);
    void* GethkLength();
    void SetLength(void*);
    bool QLength();
    void SetClosestCollector(hkpClosestRayHitCollector*);
    hkpClosestRayHitCollector* GetClosestCollector();
    void SetAllCollector(hkpAllRayHitCollector*);
    hkpAllRayHitCollector* GetAllCollector();
    void SetAabbCache(char*);
    char* GetAabbCache();
    bool GetPickFailed();
    void CalcTo();
    char m_kCollisionFilter[16];
    char* m_pAabbCache;
    hkpClosestRayHitCollector* m_pClosestCollector;
    hkpAllRayHitCollector* m_pAllCollector;
    bool m_bPickFailed;
    char _pad_ad[3];
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 674
typedef char _sizecheck_bhkPickData[sizeof(BhkPickData) == 176 ? 1 : -1];
#endif
#line 675
struct bhkPickData_SetAllCollector_Class : public BhkPickData
{
    void bhkPickData_SetAllCollector(hkpAllRayHitCollector*);
};

// @fnv 0x004a3fb0
// src: XBOX_PDB 0x004a3fb0
void bhkPickData_SetAllCollector_Class::bhkPickData_SetAllCollector(hkpAllRayHitCollector* apCollector)
{
    m_pAllCollector = apCollector;
    m_pClosestCollector = 0;
}

struct NiSourceTexture;
struct ScriptCompiler;
struct ConsoleManager
{
    static ConsoleManager* Instance(bool);
    static void Release();
    ScriptCompiler* QConsoleCompiler();
    void Init();
    void DoThis(char*);
    bool Idle(int);
    void PrintFormatted(char*, ...);
    void PrintFormatted(char*, char*);
    void ScrollBy(int);
    void ResetOutputState();
    bool GetLastMenuMode();
    int GetConsoleLineSpacing();
    void SetOutputFilename(char*);
    void WriteToOutputFile(char*);
    bool IsOutputFileEnabled();
    bool IsVisible();
    void SetVisible(char);
    void OnEnterMenuMode();
    void OnLeaveMenuMode();
    void DumpTextureList();
    bool ShouldDumpTexture(NiSourceTexture*);
    void* __vecDelDtor(unsigned int);
    ScriptCompiler* m_pScriptCompiler;
    char m_kOutputLines[12];
    char m_kCommandHistory[12];
    int m_iCommandHistoryPosition;
    int m_iScrollPosition;
    int m_iOutputLineCount;
    bool m_bVisible;
    char _pad_29[3];
    int iConsoleLineSpacing;
    int m_iConsoleX;
    int m_iConsoleY;
    char cVisible;
    bool bIsActive;
    bool m_bRecordingBatch;
    char _pad_3b[1];
    int m_iBatchCommandCount;
    char m_aacCommandHistory[2000];
    char m_acOutputFilename[260];
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 733
typedef char _sizecheck_MenuConsole[sizeof(ConsoleManager) == 2324 ? 1 : -1];
#endif
#line 734
struct IsConsoleActive_Class : public ConsoleManager
{
    bool MenuConsole_IsVisible();
};

// @fnv 0x004a4020
// src: XBOX_PDB 0x004a4020
bool IsConsoleActive_Class::MenuConsole_IsVisible()
{
    return cVisible > 0;
}

// @fnv 0x004b4660
// src: XBOX_DEBUG_PDB 0x004b4660
// pdb: NiMatrix3::SetCol | BGSDecalManager.obj | debug, call graph, medium
// pdb params: uiCol, f0, f1, f2
void NiMatrix3::SetCol(unsigned int uiIndex, float afValue0, float afValue1, float afValue2)
{
    *(float*)((char*)this + uiIndex * 4) = afValue0;
    *(float*)((char*)this + uiIndex * 4 + 12) = afValue1;
    *(float*)((char*)this + uiIndex * 4 + 24) = afValue2;
}

struct S3e60
{
    bool GetFlag(unsigned int) const;
    bool SetFrom(unsigned int f);
};
// @fnv 0x0056d340
// src: XBOX_DEBUG_PDB 0x0056d340
// pdb: bhkPickData::SetFrom | BGSDecalManager.obj | debug, call graph, medium
// pdb params: arFrom
bool S3e60::SetFrom(unsigned int auiFlag)
{
    return GetFlag(auiFlag);
}

class NiAVObject;
class hkpPhantom;
class hkpRigidBody;
namespace fnv_DialoguePackage_GetCurrentDialogItem {
struct hkpAllRayHitCollector;
struct hkpClosestRayHitCollector;
struct blob1
{
    char b[1];
};
struct blob4
{
    char b[4];
};
struct WorldRayCastInput
{
    char m_vFrom[16];
    char m_vTo[16];
    char m_bEnableShapeCollectionFilter[1];
    char _pad_21[3];
    unsigned int m_uiFilterInfo;
    char _pad_28[8];
};
typedef char _sizecheck_hkpWorldRayCastInput[sizeof(WorldRayCastInput) == 48 ? 1 : -1];
struct RayCastHitResult
{
    struct blob1 DidHit();
    void reset();
    char m_vHitNormal[16];
    float m_fHitFraction;
    int m_iExtraInfo;
    char m_auiShapeKeys[8];
};
typedef char _sizecheck_hkpShapeRayCastCollectorOutput[sizeof(RayCastHitResult) == 32 ? 1 : -1];
struct ShapeRayCastOutput : public RayCastHitResult
{
    void changeLevel(int);
    void setKey(unsigned int);
    void reset();
    void _reset();
    char m_uiShapeKeys[32];
    int m_uiShapeKeyIndex;
    char _pad_44[12];
};
typedef char _sizecheck_hkpShapeRayCastOutput[sizeof(ShapeRayCastOutput) == 80 ? 1 : -1];
struct WorldRayCastOutput : public ShapeRayCastOutput
{
    struct blob1 DidHit();
    void reset();
    void* m_pRootCollidable;
    char _pad_54[12];
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 822
typedef char _sizecheck_hkpWorldRayCastOutput[sizeof(WorldRayCastOutput) == 96 ? 1 : -1];
#endif
#line 823
struct BhkPickData : public WorldRayCastInput, public WorldRayCastOutput
{
    hkpRigidBody* GethkRigidBody();
    hkpPhantom* GethkPhantom();
    void CalcHitPoint(hkVector4*);
    void CalcHitPoint(NiPoint3*);
    NiAVObject* GetNiAVObject();
    void GetFrom(NiPoint3*);
    void GetTo(NiPoint3*);
    void* GethkFrom();
    void* GethkTo();
    void SetFrom(void*);
    void SetTo(void*);
    void SetFilter(struct blob4);
    struct blob4 GetFilter();
    void GetLength(NiPoint3*);
    void* GethkLength();
    void SetLength(void*);
    bool QLength();
    void SetClosestCollector(hkpClosestRayHitCollector*);
    hkpClosestRayHitCollector* GetClosestCollector();
    void SetAllCollector(hkpAllRayHitCollector*);
    hkpAllRayHitCollector* GetAllCollector();
    void SetAabbCache(char*);
    char* GetAabbCache();
    bool GetPickFailed();
    void CalcTo();
    char m_kCollisionFilter[16];
    char* m_pAabbCache;
    hkpClosestRayHitCollector* m_pClosestCollector;
    hkpAllRayHitCollector* m_pAllCollector;
    bool m_bPickFailed;
    char _pad_ad[3];
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 857
typedef char _sizecheck_bhkPickData[sizeof(BhkPickData) == 176 ? 1 : -1];
#endif
#line 858
struct DialoguePackage_GetCurrentDialogItem_Class : public BhkPickData
{
    hkpAllRayHitCollector* DialoguePackage_GetCurrentDialogItem();
};

// @fnv 0x008cdd90
// src: XBOX_PDB 0x008cdd90
hkpAllRayHitCollector* DialoguePackage_GetCurrentDialogItem_Class::DialoguePackage_GetCurrentDialogItem()
{
    return m_pAllCollector;
}
}  // namespace fnv_DialoguePackage_GetCurrentDialogItem

struct BSCompoundFrustum;
struct BSFadeNode;
struct BSMultiBoundNode;
struct BSResizableTriShape;
struct BSSegmentedTriShape;
struct NiAVObject;
struct NiAccumulator;
struct NiCullingProcess;
struct NiLines;
struct NiNode;
struct NiParticles;
struct NiTriBasedGeom;
struct NiTriShape;
struct NiTriStrips;
struct NiVisibleArray;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;

struct NiCullingProcess_View
{
    NiCullingProcess_View(NiVisibleArray*);
    virtual ~NiCullingProcess_View();
    char pad04[0x8c];
};
class BSCullingProcess_View : public NiCullingProcess_View
{
  public:
    int i90;
    char pad94[0x28];
    int ibc;
    int ic0;
    GO go;
    BSCullingProcess_View(NiVisibleArray* apVisibleSet);
    virtual ~BSCullingProcess_View();
};
// @fnv 0x004a0eb0
// src: XBOX_DEBUG_PDB 0x004a0eb0
// pdb: BSCullingProcess::BSCullingProcess | BGSDecalManager.obj | debug, call graph, medium
// pdb params: apVisibleSet
BSCullingProcess_View::BSCullingProcess_View(NiVisibleArray* apVisibleSet) : NiCullingProcess_View(apVisibleSet), i90(0), ibc(0), ic0(0), go(0)
{}

struct DestroyRayCastHitInplaceArray_Class
{
    ~DestroyRayCastHitInplaceArray_Class();
};
struct hkpRayHitCollector
{
    virtual ~hkpRayHitCollector();
    char pad04[0xc];
};
class hkpAllRayHitCollector_Class : public hkpRayHitCollector
{
  public:
    DestroyRayCastHitInplaceArray_Class hits;
    virtual ~hkpAllRayHitCollector_Class();
};
// @fnv 0x004a3bc0
// src: XBOX_DEBUG_PDB 0x004a3bc0
// pdb: hkpAllRayHitCollector::~hkpAllRayHitCollector | BGSDecalManager.obj | debug, call graph, high
hkpAllRayHitCollector_Class::~hkpAllRayHitCollector_Class()
{}

extern int BSCullingProcess_ms_RTTI;

struct GetGlobalIntPtr_Class
{
    int* __thiscall GetGlobalIntPtr();
};

// @fnv 0x004a0f50
int* GetGlobalIntPtr_Class::GetGlobalIntPtr()
{
    return &BSCullingProcess_ms_RTTI;
}

struct ConstructRegisteredFloatSetting_GlobalObject
{
    float real_00450410(void);
};

ConstructRegisteredFloatSetting_GlobalObject fDecalLOD0;

// @fnv 0x004a19f0
// src: COMMUNITY 0x004a19f0
float Display_fDecalLOD0_Get()
{
    return fDecalLOD0.real_00450410();
}

namespace fnv_GetSkinnedDecalLODStart {
struct ConstructRegisteredFloatSetting_GlobalObject
{
    void real_00450410();
};

ConstructRegisteredFloatSetting_GlobalObject fSkinnedDecalLOD0;

// @fnv 0x004a1a00
// src: XBOX_DEBUG_PDB 0x004a1a00
// pdb: Renderer::GetSkinnedDecalLODStart | BGSDecalManager.obj | debug, upstream name already matches, high
void __cdecl Renderer_GetSkinnedDecalLODStart()
{
    fSkinnedDecalLOD0.real_00450410();
}
}  // namespace fnv_GetSkinnedDecalLODStart

void __fastcall DestroyListRemoveAll_Class(int __this);

// @fnv 0x004a1a30
// src: XBOX_DEBUG_PDB 0x004a1a30
// pdb: NiTPointerList<BSFaceGenKeyframe *>::~NiTPointerList<BSFaceGenKeyframe *> | BSFaceGenAnimationData.obj | debug, call graph, medium
void __fastcall NiTPointerList_BSFaceGenKeyframe_Destruct(int __this)
{
    DestroyListRemoveAll_Class(__this);
}

// @fnv 0x004a3b50
// src: XBOX_PDB 0x004a3b50
void __fastcall hkpRayHitCollector_reset(void* thisPtr)
{
    ((float*)thisPtr)[1] = 1.0f;
}

struct ReturnNull_Class
{
    void Return_0();
};

// src: COMMUNITY 0x00acbb70
void ReturnNull_Class::Return_0()
{}

struct NiRenderer_View
{
    void NiRenderer_LockCount();
};

// @fnv 0x004a03a0
// src: XBOX_DEBUG_PDB 0x004a03a0
// pdb: NiRenderer::LockCount | BGSDecalManager.obj | debug, call graph (shared callers), high
void NiRenderer_View::NiRenderer_LockCount()
{
    ((ReturnNull_Class*)((char*)this + 0x80))->Return_0();
}

struct BSTempEffectSimpleDecal_GetOrigin_Class
{
    char m_auiShapeKeys[0x34];
    NiPoint3 m_kPoint;
    NiPoint3& BSTempEffectSimpleDecal_GetOrigin(NiPoint3& akDest);
};

// Copies the stored NiPoint3 into akDest and returns akDest.
// @fnv 0x004a0d30
// src: COMMUNITY 0x004a0d30
NiPoint3& BSTempEffectSimpleDecal_GetOrigin_Class::BSTempEffectSimpleDecal_GetOrigin(NiPoint3& akDest)
{
    akDest = m_kPoint;
    return akDest;
}

struct NiPoint3_Set
{
    void Set(float x, float y, float z);
};

// Multiplies pA and pB component-wise, stores the result into pDest via Set, and returns pDest.
// @fnv 0x004a1f90
NiPoint3* MultiplyComponents(NiPoint3* pResult, const NiPoint3* pLeft, const NiPoint3* pRight)
{
    ((NiPoint3_Set*)pResult)->Set(pLeft->x * pRight->x, pLeft->y * pRight->y, pLeft->z * pRight->z);
    return pResult;
}

extern int hkpRayHitCollector_vtable;

struct DestroyRayHitCollectorBase_Class
{
    void DestroyRayHitCollectorBase();
};

// @fnv 0x004a3ae0
// src: GUESS 0x004a3ae0 (confidence: medium)
void DestroyRayHitCollectorBase_Class::DestroyRayHitCollectorBase()
{
    *(int*)this = (int)&hkpRayHitCollector_vtable;
}

extern int hkpRayHitCollector_vtable;
void __fastcall hkpRayHitCollector_reset(void*);

struct hkpRayHitCollector_View
{
    int* m_vftable;
    void* InitializeVftable();
};

// @fnv 0x004a3b30
// src: XBOX_DEBUG_PDB 0x004a3b30
// pdb: hkpRayHitCollector::hkpRayHitCollector | BGSDecalManager.obj | debug, call graph, medium
void* __thiscall hkpRayHitCollector_View::InitializeVftable()
{
    m_vftable = &hkpRayHitCollector_vtable;
    hkpRayHitCollector_reset(this);
    return this;
}

void __fastcall hkArrayBase_hkpRootCdBodyPair_clear(void* p);
void __fastcall hkpRayHitCollector_reset(void* p);

// @fnv 0x004a3b70
// src: XBOX_DEBUG_PDB 0x004a3b70
// pdb: hkpAllRayHitCollector::reset | BGSDecalManager.obj | debug, upstream name already matches, high
void __fastcall hkpAllRayHitCollector_reset(void* p)
{
    hkArrayBase_hkpRootCdBodyPair_clear((char*)p + 0x10);
    hkpRayHitCollector_reset(p);
}

namespace fnv_SetLength {
struct T_
{
    void SetValue(void*);
    void bhkPickData_SetLength(void*);
};

// @fnv 0x004a3f90
// src: XBOX_DEBUG_PDB 0x004a3f90
// pdb: bhkPickData::SetLength | BGSDecalManager.obj | debug, call graph, high
// pdb params: arLength
void __thiscall T_::bhkPickData_SetLength(void* arLength)
{
    ((T_*)((char*)this + 0x90))->SetValue(arLength);
}
}  // namespace fnv_SetLength

namespace bsrandom_singleton {
struct MersenneTwister
{
    static MersenneTwister* __cdecl GetRandomGenerator(void);
    void __thiscall BGSDecalManager_AddDecal(void* arDecalData, int aeDecalType, char abForceAdd);
};
}

struct TESObjectCELL_View
{
    void __thiscall TESObjectCELL_AddDecal(void* arDecalData, int aeDecalType, char abForceAdd);
};

// @fnv 0x004a3fe0
// src: XBOX_RETAIL_PDB 0x004a3fe0
// pdb: TESObjectCELL::AddDecal | BGSDecalManager.obj | retail, upstream name already matches, high
// pdb params: arDecalData, aeDecalType, abForceAdd
void __thiscall TESObjectCELL_View::TESObjectCELL_AddDecal(void* arDecalData, int aeDecalType, char abForceAdd)
{
    if (*(int*)((char*)arDecalData + 0x48) == 0)
    {
        *(int*)((char*)arDecalData + 0x48) = (int)this;
    }
    bsrandom_singleton::MersenneTwister::GetRandomGenerator()->BGSDecalManager_AddDecal(arDecalData, aeDecalType, abForceAdd);
}

void __cdecl SortArray(int, int, int, int);
struct CallWithTypeTwelve_Holder
{
    int _00;
    int _04;
    int _08;
    void CallWithTwelve(int);
};
// Calls SortArray with the holder's _04 and _08 fields, the constant 12, and a1.
// @fnv 0x0049f560
// src: GUESS 0x0049f560 (confidence: low)
void CallWithTypeTwelve_Holder::CallWithTwelve(int a1)
{
    SortArray(_04, _08, 12, a1);
}

void __cdecl BGSDecalManager_ClearDecalsThisFrame();
struct BGSDecalManager_View
{
    void BGSDecalManager_UpdateDecalEmitters();
};
// @fnv 0x0049fff0
// src: XBOX_RETAIL_PDB 0x0049fff0
// pdb: BGSDecalManager::UpdateDecals | BGSDecalManager.obj | retail, upstream name already matches, high
void __fastcall BGSDecalManager_UpdateDecals(BGSDecalManager* p)
{
    BGSDecalManager_ClearDecalsThisFrame();
    p->UpdateSimpleDecals();
    ((BGSDecalManager_View*)p)->BGSDecalManager_UpdateDecalEmitters();
}

void _Deallocate(void*);
struct StandIn
{
    void DestroyDecalEmitter_Class();
    void* DeleteDecalEmitter(unsigned int);
};
// Calls DestroyDecalEmitter_Class, then if bit 0 of flags is set calls _Deallocate on this, and returns this.
// @fnv 0x004a0490
// src: GUESS 0x004a0490 (confidence: medium)
// pdb: BGSDecalEmitter::`scalar deleting destructor' | BGSDecalManager.obj | debug, object-file gap fill, medium
void* StandIn::DeleteDecalEmitter(unsigned int flags)
{
    DestroyDecalEmitter_Class();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void _Deallocate(void*);
// Calls BSCullingProcess_Destruct, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x004a0ff0
// src: EXE 0x004a0ff0
// pdb: BSCullingProcess::`scalar deleting destructor' | BGSDecalManager.obj | retail, vtable slot, high
void* BSCullingProcess::ScalarDeletingDestructor(unsigned int flags)
{
    BSCullingProcess_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void __cdecl SetSelectionMask(int, int, int);
struct Unk
{
    void __thiscall DecalCaster_SetCollision(int, unsigned char);
};
// @fnv 0x004a1a10
// src: XBOX_DEBUG_PDB 0x004a1a10
// pdb: DecalCaster::SetCollision | BGSDecalManager.obj | debug, upstream name already matches, high
// pdb params: aeLayer, abEnable
void __thiscall Unk::DecalCaster_SetCollision(int aeLayer, unsigned char abEnable)
{
    SetSelectionMask(0x27, aeLayer, abEnable);
}

namespace fnv_DestroyAndFree {
void _Deallocate(void*);
struct hkpRayHitCollector
{
    virtual ~hkpRayHitCollector();
    void* DestroyAndFree(unsigned int);
};
// Runs the destructor and, when bit 0 of flags is set, deallocates this object; returns this.
// @fnv 0x004a3b00
// pdb: hkpRayHitCollector::`scalar deleting destructor' | BGSDecalManager.obj | debug, vtable slot, medium
void* hkpRayHitCollector::DestroyAndFree(unsigned int flags)
{
    this->hkpRayHitCollector::~hkpRayHitCollector();
    if (flags & 1)
        _Deallocate(this);
    return this;
}
}  // namespace fnv_DestroyAndFree

namespace fnv_DestroyAndMaybeDeallocate {
void __cdecl _Deallocate(void*);
struct hkpAllRayHitCollector_Class
{
    virtual ~hkpAllRayHitCollector_Class();
};
struct XHolder : hkpAllRayHitCollector_Class
{
    void* DestroyAndMaybeDeallocate(unsigned int);
};
// Runs the base destructor, then frees this object via _Deallocate when bit 0 of flags is set, and returns this.
// @fnv 0x004a3b90
// pdb: hkpAllRayHitCollector::`scalar deleting destructor' | BGSDecalManager.obj | retail, vtable slot, high
void* XHolder::DestroyAndMaybeDeallocate(unsigned int flags)
{
    this->hkpAllRayHitCollector_Class::~hkpAllRayHitCollector_Class();
    if (flags & 1)
        _Deallocate(this);
    return this;
}
}  // namespace fnv_DestroyAndMaybeDeallocate

struct GetByteAt2D_Class
{
    char bUnk2d;
    char GetByteAt2D();
};

// @fnv 0x004a0350
char GetByteAt2D_Class::GetByteAt2D()
{
    return *(char*)((char*)this + 0x2d);
}

struct NiAVObject_helper
{
    bool NiAVObject_GetBit(unsigned int);
};

struct NiAVObject_View
{
    void NiAVObject_GetNoDecals();
};

// @fnv 0x004a19d0
// src: XBOX_DEBUG_PDB 0x004a19d0
// pdb: NiAVObject::GetNoDecals | BGSDecalManager.obj | debug, upstream name already matches, high
void NiAVObject_View::NiAVObject_GetNoDecals()
{
    reinterpret_cast<NiAVObject_helper*>(this)->NiAVObject_GetBit(0x400);
}

namespace fnv_BGSDecalManager_AddEmitter {
struct M788
{
    void NiTPointerListBase_NiTPointerAllocator_unsigned_int_BSMultiBoundRoom_AddTail(void*);
};
struct bsrandom_singleton
{
    struct MersenneTwister
    {
        static bsrandom_singleton::MersenneTwister* GetRandomGenerator();
    };
};
// @fnv 0x004a1a50
// src: COMMUNITY 0x004a1a50
// pdb: BGSDecalManager::AddDecalEmitter | BGSDecalManager.obj | debug, call graph, low
// pdb params: apEmitter
void __cdecl BGSDecalManager_AddEmitter(void* apEmitter)
{
    if (apEmitter)
        ((M788*)((char*)bsrandom_singleton::MersenneTwister::GetRandomGenerator() + 0x14))->NiTPointerListBase_NiTPointerAllocator_unsigned_int_BSMultiBoundRoom_AddTail(&apEmitter);
}
}  // namespace fnv_BGSDecalManager_AddEmitter

namespace fnv_GetDecalParent {
struct Flt
{
    operator unsigned int() const;
};

struct BSTempEffectSimpleDecal_View
{
    char pad[0x10c];
    Flt f;
    unsigned int BSTempEffectSimpleDecal_GetDecalParent();
};

// @fnv 0x004a0330
// src: XBOX_DEBUG_PDB 0x004a0330
// pdb: BSTempEffectSimpleDecal::GetDecalParent | BGSDecalManager.obj | debug, upstream name already matches, high
unsigned int BSTempEffectSimpleDecal_View::BSTempEffectSimpleDecal_GetDecalParent()
{
    return static_cast<unsigned int>(f);
}
}  // namespace fnv_GetDecalParent

// Calls GetModelData and invokes the triangle data normal operation.
// @fnv 0x004a1ff0
// src: XBOX_DEBUG_PDB 0x004a1ff0
// pdb: NiTriBasedGeom::GetActiveTriangleCount | BGSDecalManager.obj | debug, call graph, medium
void NiGeometry::CalculateNormals()
{
    static_cast<NiTriBasedGeomData*>(GetModelData())->vf42();
}

namespace fnv_SetDecalParent {

struct BSTempEffectGeometryDecal
{
    char pad[0x34];
    GO m_go;
    void AssignGo(void* arg);
};

// @fnv 0x004a2c00
// src: XBOX_DEBUG_PDB 0x004a2c00
// pdb: BSTempEffectGeometryDecal::SetDecalParent | BGSDecalManager.obj | debug, object-file gap fill, medium
// pdb params: apNode
void BSTempEffectGeometryDecal::AssignGo(void* arg)
{
    m_go = arg;
}
}  // namespace fnv_SetDecalParent

struct hkpWorldRayCastInput
{
    hkpWorldRayCastInput* hkpWorldRayCastInput_hkpWorldRayCastInput(void);
};

struct Holder
{
    void assignQuad_Class(Holder*);
};

void* __fastcall hkpWorldRayCastOutput_hkpWorldRayCastOutput(void*);
void* __cdecl hkVector4_getZero(void);

struct bhkPickData
{
    bhkPickData();
    ~bhkPickData();
};

// Constructor: initializes subobjects at offsets 0x00, 0x30 and 0x90, then zeroes fields at 0xa0, 0xa4, 0xa8 and 0xac.
// @fnv 0x004a3c20
// src: XBOX_DEBUG_PDB 0x004a3c20
// pdb: bhkPickData::bhkPickData | BGSDecalManager.obj | debug, call graph, high
bhkPickData::bhkPickData()
{
    ((hkpWorldRayCastInput*)((char*)this + 0x00))->hkpWorldRayCastInput_hkpWorldRayCastInput();
    hkpWorldRayCastOutput_hkpWorldRayCastOutput((char*)this + 0x30);
    ((Holder*)((char*)this + 0x90))->assignQuad_Class((Holder*)hkVector4_getZero());
    *(int*)((char*)this + 0xa0) = 0;
    *(int*)((char*)this + 0xa4) = 0;
    *(int*)((char*)this + 0xa8) = 0;
    *(char*)((char*)this + 0xac) = 0;
}

struct StatefulObject
{
    void BGSDecalEmitter_Update();
    bool TESRegionData_GetOverride();
    ~StatefulObject();
};

struct DecalEmitterNode
{
    StatefulObject* emitter;
    DecalEmitterNode* next;
};

struct BGSDecalEmitterList
{
    DecalEmitterNode* head;
    DecalEmitterNode* tail;
    unsigned int count;
    DecalEmitterNode* Modelloader_GetReferencedThis();
    StatefulObject** NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(DecalEmitterNode** cursor);
    void RemovePos(DecalEmitterNode** cursor);
};

struct PendingDecalList
{
    void* head;
    void* tail;
    unsigned int count;
};

struct DecalCleanupOwner
{
    void* queryTexture;
    unsigned int clearQueryTexture;
    PendingDecalList pendingSimpleDecals;
    BGSDecalEmitterList decalEmitters;
    void BGSDecalManager_UpdateDecalEmitters();
};

// Walks the decal emitter list, calls Update on each emitter, and deletes those for which TESRegionData_GetOverride returns true.
// @fnv 0x004a03f0
// src: XBOX_RETAIL_PDB 0x004a03f0
// pdb: BGSDecalManager::UpdateDecalEmitters | BGSDecalManager.obj | retail, call graph, high
// pdb locals: prev, iter, pemitter
void DecalCleanupOwner::BGSDecalManager_UpdateDecalEmitters()
{
    DecalEmitterNode* cursor = decalEmitters.Modelloader_GetReferencedThis();
    while (cursor != 0)
    {
        DecalEmitterNode* previous = cursor;
        StatefulObject* emitter = *decalEmitters.NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(&cursor);
        if (emitter != 0)
        {
            emitter->BGSDecalEmitter_Update();
            if (emitter->TESRegionData_GetOverride())
            {
                decalEmitters.RemovePos(&previous);
                delete emitter;
                emitter = 0;
            }
        }
    }
}

class BSCullingProcess_sub
{
  public:
    ~BSCullingProcess_sub();
};

class NiCullingProcess_base
{
  public:
    virtual void Update();
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6c;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7c;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8c;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9c;
    unsigned int unka0;
    unsigned int unka4;
    unsigned int unka8;
    unsigned int unkac;
    unsigned int unkb0;
    unsigned int unkb4;
    unsigned int unkb8;
    unsigned int unkbc;
    unsigned int unkc0;
    virtual ~NiCullingProcess_base();
};

class BSCullingProcess_Class : public NiCullingProcess_base
{
  public:
    BSCullingProcess_sub m_c4;
    virtual ~BSCullingProcess_Class();
};

// Destructor of the class; destroys the embedded m_c4 sub-object and the base.
// @fnv 0x004a0f60
// src: XBOX_RETAIL_PDB 0x004a0f60
// pdb: BSCullingProcess::~BSCullingProcess | BGSDecalManager.obj | retail, call graph, high
BSCullingProcess_Class::~BSCullingProcess_Class()
{}

namespace CameraPass {
struct Matrix
{
    float xx, xy, xz, yx, yy, yz, zx, zy, zz;
    void GetItem_Class_006815c0();
    void NiMatrix3_MakeZRotation(float);
    Matrix Multiply_0043f8d0(const Matrix&);
    void GetRow(int, NiPoint3&);
    void SetCol(int, const NiPoint3&);
};
void BSUtilities_GetRotationZToVector(Matrix*, NiPoint3);
struct Frustum
{
    float left, right, top, bottom, nearValue, farValue;
    bool ortho;
    Frustum(int);
};
struct Update
{
    unsigned int unk0, unk4, unk8;
    Update(float, int, int);
};
struct Color
{
    float r, g, b, a;
    Color(float, float, float, float);
};
struct Name
{
    const char* BSstrnicmp();
};
struct Ref
{
    float NiAVObject_GetWorldScale();
    Name* GetName_Class();
};
struct Query
{
    unsigned int unk0;
    Query();
    void BSOcclusionQuery_Begin();
    void BSOcclusionQuery_End();
};
struct Input
{
    unsigned int unk0, unk4, unk8, unkc, unk10, unk14;
    char unk18, unk19, unk1a;
    bool alternate;
    Query* query;
    NiPoint3 BSTempEffectSimpleDecal_GetDirection();
    NiPoint3 BSTempEffectSimpleDecal_GetOrigin();
    float Animation_GetGlobalTimeMultiplier();
    float GetEffectShaderCount();
    float GetField11C();
    float GetFloatAt120();
    Ref* BSTempEffectSimpleDecal_GetDecalParent();
};
struct Scene
{
    void NiAVObject_SetTranslate(const NiPoint3&);
    void NiPointer_NiGeometryData_Destruct(const Matrix&);
    void UpdateViewFrustum_00a6faf0(const Frustum&);
    void NiAVObject_Update(Update*);
    NiPoint3 GetWorldDirection();
    void* TESDataHandler_GetImpactDataSetList();
};
struct ScenePtr
{
    Scene* ptr;
    Scene* Modelloader_GetReferencedThis();
};
struct Node
{
    void BSShaderAccumulator_SetShadowSceneNode(void*);
    void SetFieldAt19c(int);
};
struct NodePtr
{
    Node* ptr;
    Node* Modelloader_GetReferencedThis();
};
struct Render
{
    void* GetGroup();
};
struct RenderPtr
{
    Render* ptr;
    Render* Modelloader_GetReferencedThis();
    void Reset_Class_0066b0d0(Render*);
};
struct Factory
{
    Render* BSTextureManager_BorrowRenderedTexture();
};
int __stdcall BSShaderManager_GetRenderer(int);
Factory* __stdcall BSShaderManager_GetTextureManager(int, int, int, int);
void BSRenderedTexture_StartOffscreen(int, void*);
struct Resource
{
    void NiRenderer_SetScreenSpaceCameraData();
};
Resource* __stdcall NiXenonRenderer_GetRenderer(void*);
void* GetShadowSceneNodeForIndex_00450b80(int);
struct Cull
{
    unsigned int unk0;
    unsigned int unk4;
    unsigned int unk8;
    unsigned int unkc;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6c;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7c;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8c;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9c;
    unsigned int unka0;
    unsigned int unka4;
    unsigned int unka8;
    unsigned int unkac;
    unsigned int unkb0;
    unsigned int unkb4;
    unsigned int unkb8;
    unsigned int unkbc;
    unsigned int unkc0;
    unsigned int unkc4;
    Cull(int);
    ~Cull();
    void BSCullingProcess_SetAccumulator(Node*);
};
void BSShaderUtil_AccumulateScene(Scene*, Ref*, Cull*);
void RenderScene(Scene*, Node*, int);
void StopOffscreen();
extern Setting bDebugDecals_011c5904;
extern unsigned int g_uiSimpleDecalUpdateFlags;
extern float kFloat_50_0101b268, kFloat_0p1_0101e2bc, kFloat_30_01018f5c;
extern double kDouble_2_01011590, kDouble_50;
extern char str_DECALIssuingOcclusionQuery, str_DECALOrigin, str_DECALDirection, str_DECALFrustumNear01fFarLeftRightTop;
void Warning_005b5e40(const char*, ...);
void* MakeLine(const NiPoint3&, const Color&, const NiPoint3&, const Color&, int);
struct World
{
    void AddTempDebugObject(void*, float);
};
extern World* g_TES_011dea10;
struct Camera
{
    RenderPtr render;
    unsigned int unk4, unk8, unkc, unk10, unk14, unk18, unk1c;
    NodePtr node;
    ScenePtr scene;
    void UpdateCamera(Input*);
};
// @fnv 0x004a04c0
// src: XBOX_DEBUG_PDB 0x004a04c0
// pdb: BGSDecalManager::IssueDecalOcclusionQuery | BGSDecalManager.obj | debug, unique string literal, high
// pdb params: apDecal
// pdb locals: pos, UpdateData, normal, tangent, start, end, fwidth, binormal, adjustedrot, frustum, rot, fdepth, culler, kzrot, plines, fheight, vec
void Camera::UpdateCamera(Input* apDecal)
{
    NiPoint3 directionSlot1Slot0 = apDecal->BSTempEffectSimpleDecal_GetDirection();
    directionSlot1Slot0.Unitize_004a0c10();
    directionSlot1Slot0.ScaleComponents(kFloat_50_0101b268);
    NiPoint3 originSlot13 = apDecal->BSTempEffectSimpleDecal_GetOrigin().ProjectileLaunched_00439e90(directionSlot1Slot0);
    Matrix rotationSlot17Slot12;
    BSUtilities_GetRotationZToVector(&rotationSlot17Slot12, directionSlot1Slot0.GetNegatedVector());
    Matrix scaleSlot22Slot0Slot10;
    scaleSlot22Slot0Slot10.GetItem_Class_006815c0();
    scaleSlot22Slot0Slot10.NiMatrix3_MakeZRotation(apDecal->Animation_GetGlobalTimeMultiplier());
    rotationSlot17Slot12 = scaleSlot22Slot0Slot10.Multiply_0043f8d0(rotationSlot17Slot12);
    NiPoint3 column0Slot30Slot0;
    NiPoint3 column1Slot41Slot18;
    rotationSlot17Slot12.GetRow(0, column0Slot30Slot0);
    rotationSlot17Slot12.GetRow(1, column1Slot41Slot18);
    rotationSlot17Slot12.GetRow(2, directionSlot1Slot0);
    Matrix basisSlot28Slot36;
    basisSlot28Slot36.GetItem_Class_006815c0();
    basisSlot28Slot36.SetCol(0, directionSlot1Slot0);
    basisSlot28Slot36.SetCol(1, column0Slot30Slot0);
    basisSlot28Slot36.SetCol(2, column1Slot41Slot18);
    NiPoint3 startSlot14Slot30;
    NiPoint3 endSlot11;
    float widthSlot15Slot25 = (apDecal->GetEffectShaderCount() / kDouble_2_01011590) * (1.0f / apDecal->BSTempEffectSimpleDecal_GetDecalParent()->NiAVObject_GetWorldScale());
    float heightSlot21 = (apDecal->GetField11C() / kDouble_2_01011590) * (1.0f / apDecal->BSTempEffectSimpleDecal_GetDecalParent()->NiAVObject_GetWorldScale());
    float farPlaneSlot12Slot43 = apDecal->GetFloatAt120() + kDouble_50;
    Frustum frustumSlot18Slot39(0);
    frustumSlot18Slot39.ortho = true;
    frustumSlot18Slot39.nearValue = kFloat_0p1_0101e2bc;
    frustumSlot18Slot39.left = -widthSlot15Slot25;
    frustumSlot18Slot39.right = widthSlot15Slot25;
    frustumSlot18Slot39.top = heightSlot21;
    frustumSlot18Slot39.bottom = -heightSlot21;
    frustumSlot18Slot39.farValue = farPlaneSlot12Slot43;
    scene.Modelloader_GetReferencedThis()->NiAVObject_SetTranslate(originSlot13);
    scene.Modelloader_GetReferencedThis()->NiPointer_NiGeometryData_Destruct(basisSlot28Slot36);
    scene.Modelloader_GetReferencedThis()->UpdateViewFrustum_00a6faf0(frustumSlot18Slot39);
    Update updateSlot12(0.0f, 0, 0);
    scene.Modelloader_GetReferencedThis()->NiAVObject_Update(&updateSlot12);
    void* lineSlot0Slot21;
    if (g_uiSimpleDecalUpdateFlags & 4)
    {
        startSlot14Slot30 = originSlot13;
        endSlot11 = originSlot13.ProjectileLaunched_00439e90(scene.Modelloader_GetReferencedThis()->GetWorldDirection().ApplyScaled(farPlaneSlot12Slot43));
        lineSlot0Slot21 =
            MakeLine(startSlot14Slot30, Color(0.0f, 0.0f, 1.0f, 1.0f), endSlot11, Color(1.0f, 0.0f, 0.0f, 1.0f), 1);
        g_TES_011dea10->AddTempDebugObject(lineSlot0Slot21, kFloat_30_01018f5c);
    }
    if (*bDebugDecals_011c5904.Bool_00408d60())
    {
        NiPoint3 look = scene.Modelloader_GetReferencedThis()->GetWorldDirection();
        Warning_005b5e40(&str_DECALIssuingOcclusionQuery, apDecal->BSTempEffectSimpleDecal_GetDecalParent()->GetName_Class()->BSstrnicmp());
        Warning_005b5e40(&str_DECALOrigin, originSlot13.x, originSlot13.y, originSlot13.z);
        Warning_005b5e40(&str_DECALDirection, look.x, look.y, look.z);
        Warning_005b5e40(&str_DECALFrustumNear01fFarLeftRightTop, farPlaneSlot12Slot43, -widthSlot15Slot25, widthSlot15Slot25, heightSlot21,
                     -heightSlot21);
    }
    if (!render.Modelloader_GetReferencedThis())
        render.Reset_Class_0066b0d0(BSShaderManager_GetTextureManager(BSShaderManager_GetRenderer(0x33), 0, 0, 0)->BSTextureManager_BorrowRenderedTexture());
    if (apDecal->alternate)
        BSRenderedTexture_StartOffscreen(7, render.Modelloader_GetReferencedThis()->GetGroup());
    else
        BSRenderedTexture_StartOffscreen(0, render.Modelloader_GetReferencedThis()->GetGroup());
    apDecal->query = new Query;
    apDecal->query->BSOcclusionQuery_Begin();
    NiXenonRenderer_GetRenderer(scene.Modelloader_GetReferencedThis()->TESDataHandler_GetImpactDataSetList())->NiRenderer_SetScreenSpaceCameraData();
    Cull cullSlot18Slot33(0);
    cullSlot18Slot33.BSCullingProcess_SetAccumulator(node.Modelloader_GetReferencedThis());
    node.Modelloader_GetReferencedThis()->BSShaderAccumulator_SetShadowSceneNode(GetShadowSceneNodeForIndex_00450b80(0));
    node.Modelloader_GetReferencedThis()->SetFieldAt19c(15);
    BSShaderUtil_AccumulateScene(scene.Modelloader_GetReferencedThis(), apDecal->BSTempEffectSimpleDecal_GetDecalParent(), &cullSlot18Slot33);
    RenderScene(scene.Modelloader_GetReferencedThis(), node.Modelloader_GetReferencedThis(), 0);
    cullSlot18Slot33.BSCullingProcess_SetAccumulator(0);
    apDecal->query->BSOcclusionQuery_End();
    StopOffscreen();
}
}

class Refr_C
{
  public:
    TESForm* GetAcousticSpace();
};

// Returns false when the reference's acoustic space form type is 35, 42, 43 or 51; otherwise returns true.
// @fnv 0x004a1060
// src: XBOX_DEBUG_PDB 0x004a1060
// pdb: BGSDecalManager::IsValidDecalImpact | BGSDecalManager.obj | debug, call graph, high
// pdb params: apCollidee, aeDecalType
bool __cdecl BGSDecalManager_IsValidDecalImpact(Refr_C* apCollidee, int aeDecalType)
{
    int iUnused = aeDecalType;
    switch (apCollidee->GetAcousticSpace()->GetFormType())
    {
    case 35:
    case 42:
    case 43:
    case 51:
        return false;
    }
    return true;
}

// QueryPerformanceFrequency/QueryPerformanceCounter come from <windows.h> (read by include/TESFile.h)

namespace DecalAdd {

struct DecalPoint
{
    float x, y, z;
    void GetItem_Class_006815c0();
    DecalPoint SubtractIntoVector(const DecalPoint& arOther) const;
    DecalPoint ProjectileLaunched_00439e90(const DecalPoint& arOther) const;
    float Length_00457990() const;
    void Unitize_004a0c10();
    DecalPoint ApplyScaled(float afScale) const;
};

union DecalTicks
{
    struct
    {
        unsigned int LowPart;
        int HighPart;
    };
    __int64 QuadPart;
};

struct DecalRotation
{
    DecalPoint GetNegatedVector() const;
};

struct DecalBound
{
    float fData[4];
    DecalPoint* GetItem_Class_006815c0();
    float BSPerformanceTimer_Start();
};

struct DecalNode
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual DecalNode* GetNode();
    bool NiAVObject_GetNoDecals();
    DecalBound* NiAVObject_GetWorldBound();
    void* TESObjectCELL_GetbhkWorld();
};

struct DecalHolder
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v3a();
    virtual void v3b();
    virtual void v3c();
    virtual void v3d();
    virtual void v3e();
    virtual void v3f();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v4a();
    virtual void v4b();
    virtual void v4c();
    virtual void v4d();
    virtual void v4e();
    virtual void v4f();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v5a();
    virtual void v5b();
    virtual void v5c();
    virtual void v5d();
    virtual void v5e();
    virtual void v5f();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v6a();
    virtual void v6b();
    virtual void v6c();
    virtual void v6d();
    virtual void v6e();
    virtual void v6f();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual DecalNode* Get3D();
};

struct DecalPlayer
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v3a();
    virtual void v3b();
    virtual void v3c();
    virtual void v3d();
    virtual void v3e();
    virtual void v3f();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v4a();
    virtual void v4b();
    virtual void v4c();
    virtual void v4d();
    virtual void v4e();
    virtual void v4f();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v5a();
    virtual void v5b();
    virtual void v5c();
    virtual void v5d();
    virtual void v5e();
    virtual void v5f();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v6a();
    virtual void v6b();
    virtual void v6c();
    virtual void v6d();
    virtual void v6e();
    virtual void v6f();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v7a();
    virtual void v7b();
    virtual void v7c();
    virtual DecalPoint* GetPos();
};

struct DecalRequest
{
    DecalPoint kPos;
    DecalPoint kWorldPosition;
    char pad18[0xc];
    DecalHolder* pHolder;
    DecalNode* pTarget;
    char pad2c[0xc];
    float m_fGlyphWidthInPixels;
    float m_fGlyphExtent;
    char pad40[8];
    DecalNode* pParent;
    char pad4c[0x25];
    unsigned char bRefresh;
    char pad72[5];
    unsigned char bForce;
};

struct DecalHitList
{
    int iData[3];
    DecalHitList();
    ~DecalHitList();
    int FindPos(DecalNode** appNode, int aiFlags);
    void NiTPointerListBase_NiTPointerAllocator_unsigned_int_unsigned_int_AddHead(DecalNode** appNode);
    void RemoveAll_004ed900();
};

struct DecalEmitter
{
    void DecalCaster_SetCollision(int aeLayer, int abEnable);
    void DecalCaster_Add(void* apWorld);
    int DecalCaster_Pick(DecalRequest* arFrom, const DecalPoint& arTo, float afRadius);
    DecalNode* GetCollisionFlags(int aiIndex);
    void SetTileSetValues(int aiIndex, DecalPoint* apPos, DecalPoint* apNormal);
};

struct DecalMemContext
{
    int iOldContext;
    DecalMemContext(int memContext, bool overridable, const char* apFile, int aiLine);
    ~DecalMemContext();
};

struct DecalBoolSetting
{
    unsigned char* Bool_00408d60();
};
struct DecalIntSetting
{
    unsigned int* Setting_Int();
};

extern DecalPlayer* g_thePlayer_011dea3c_2;
extern DecalBoolSetting bDecals;
extern DecalBoolSetting bProfileDecals;
extern DecalBoolSetting bSkinnedDecals;
extern DecalBoolSetting bDebugDecals_011c5904;
extern DecalIntSetting uMaxSkinDecals;
extern unsigned int g_uiSkinDecalCount;
extern DecalEmitter* g_pDecalCaster;
extern DecalRotation xkUp_011a9484;

float __cdecl Display_fDecalLOD0_Get();
float __cdecl Renderer_GetSkinnedDecalLODStart();
int __cdecl Warning_005b5e40(const char* apFormat, ...);
int __cdecl BSsprintf(char* apBuffer, unsigned int auiSize, const char* apFormat, ...);
void __cdecl ProgramFlow(const char* apText, int aiFlags);
float __cdecl PrjMax_00404010(float a, float b);
DecalEmitter* __cdecl DecalCaster_GetInstance(float afSize, int aiFlags);
void* __cdecl TESObjectREFR_FindReferenceFor3D(DecalNode* apNode);
bool __cdecl BGSDecalManager_IsValidDecalImpact(void* apCollidee, int aeDecalType);

static const char s_szSourceFile[] = "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\BGSDecalManager.cpp";
static const char s_szSimpleDecal[] = "DECAL: Simple Decal Instantiated";
static const char s_szTiming[] = "AddGeometryDecalRecurse: Ticks: %I64d, Microseconds: %f";
static const char s_szSkinLimit[] = "DECAL: Reached Max Skin Decal Limit! : %d";

struct DecalManager
{
    int iPad00;
    bool m_bDecalsEnabled;

    void BGSDecalManager_AddGeometryDecalRecurse(DecalRequest* arDecalData);
    void BGSDecalManager_AddProjectedDecalRecurse(DecalRequest* arDecalData);
    void BGSDecalManager_AddDecal(DecalRequest* arDecalData, int aeDecalType, bool abForceAdd);
};

// Handles decal requests by type, checking distance and force flags in some cases and processing collision hits in another.
// @fnv 0x004a10d0
// src: XBOX_RETAIL_PDB 0x004a10d0
// pdb: BGSDecalManager::AddDecal | BGSDecalManager.obj | retail, call graph (shared callers), high
// pdb params: arDecalData, aeDecalType, abForceAdd
// pdb locals: tempMemContext, End, keyepos, fdist, TicksPerSecond, finaltricount, Start, fTicksPerMicrosecond, Ticks, pcmsg, kbound, pavobject, pnode, icount, listavobj, dir, i, pavobj, havokpos, havoknormal, pref
void DecalManager::BGSDecalManager_AddDecal(DecalRequest* arDecalData, int aeDecalType, bool abForceAdd)
{
    __int64 llEnd;
    DecalPoint kCameraIn;
    float fDistance;
    __int64 llFrequencyCount;
    int iUnused;
    DecalTicks kStartNext;
    double dFrequency;
    DecalMemContext kMemContextRef(7, true, s_szSourceFile, 0x1b8);
    m_bDecalsEnabled = true;
    switch (aeDecalType)
    {
    case 1:
        if (*bDecals.Bool_00408d60() && arDecalData->pTarget && !arDecalData->pTarget->NiAVObject_GetNoDecals())
        {
            kCameraIn = *g_thePlayer_011dea3c_2->GetPos();
            fDistance = arDecalData->kPos.SubtractIntoVector(kCameraIn).Length_00457990();
            dFrequency = 1000.0;
            iUnused = 0;
            kStartNext.LowPart = 0;
            char acBuffer[256];
            __int64 llTicks;
            if (*bProfileDecals.Bool_00408d60())
            {
                QueryPerformanceFrequency(reinterpret_cast<LARGE_INTEGER*>(&llFrequencyCount));
                dFrequency = llFrequencyCount * 1e-06;
                QueryPerformanceCounter(reinterpret_cast<LARGE_INTEGER*>(&kStartNext.QuadPart));
            }
            if (Display_fDecalLOD0_Get() >= fDistance || arDecalData->bForce || abForceAdd)
            {
                if (*bDebugDecals_011c5904.Bool_00408d60())
                    Warning_005b5e40(s_szSimpleDecal);
                BGSDecalManager_AddGeometryDecalRecurse(arDecalData);
            }
            if (*bProfileDecals.Bool_00408d60())
            {
                QueryPerformanceCounter(reinterpret_cast<LARGE_INTEGER*>(&llEnd));
                llTicks = llEnd - kStartNext.QuadPart;
                BSsprintf(acBuffer, 0xff, s_szTiming, llTicks, llTicks / dFrequency);
                ProgramFlow(acBuffer, 0);
            }
        }
        break;
    case 4:
        if (*bDecals.Bool_00408d60() && arDecalData->pTarget && !arDecalData->pTarget->NiAVObject_GetNoDecals())
        {
            arDecalData->bRefresh = 1;
            BGSDecalManager_AddGeometryDecalRecurse(arDecalData);
        }
        break;
    case 2:
        if (*bSkinnedDecals.Bool_00408d60() && arDecalData->pTarget && !arDecalData->pTarget->NiAVObject_GetNoDecals())
        {
            DecalPoint kEyeOut = *g_thePlayer_011dea3c_2->GetPos();
            DecalBound kBound = *arDecalData->pTarget->NiAVObject_GetWorldBound();
            float fBoundDistance = kBound.GetItem_Class_006815c0()->SubtractIntoVector(kEyeOut).Length_00457990() - kBound.BSPerformanceTimer_Start();
            if ((Renderer_GetSkinnedDecalLODStart() >= fBoundDistance && g_uiSkinDecalCount < *uMaxSkinDecals.Setting_Int()) || abForceAdd)
                BGSDecalManager_AddProjectedDecalRecurse(arDecalData);
            else if (g_uiSkinDecalCount >= *uMaxSkinDecals.Setting_Int() && *bDebugDecals_011c5904.Bool_00408d60())
                Warning_005b5e40(s_szSkinLimit, *uMaxSkinDecals.Setting_Int());
        }
        else if (*bSkinnedDecals.Bool_00408d60() && arDecalData->pHolder)
        {
            DecalPoint kViewerNew = *g_thePlayer_011dea3c_2->GetPos();
            DecalBound kHolderBoundCur = *arDecalData->pHolder->Get3D()->NiAVObject_GetWorldBound();
            float fHolderDistance = kHolderBoundCur.GetItem_Class_006815c0()->SubtractIntoVector(kViewerNew).Length_00457990() -
                                    kHolderBoundCur.BSPerformanceTimer_Start();
            DecalNode* pObject = arDecalData->pHolder->Get3D();
            DecalNode* pNode = pObject ? pObject->GetNode() : 0;
            if (pNode && !pObject->NiAVObject_GetNoDecals())
            {
                arDecalData->pTarget = pNode;
                if ((Renderer_GetSkinnedDecalLODStart() >= fHolderDistance && g_uiSkinDecalCount < *uMaxSkinDecals.Setting_Int()) || abForceAdd)
                    BGSDecalManager_AddProjectedDecalRecurse(arDecalData);
                else if (g_uiSkinDecalCount >= *uMaxSkinDecals.Setting_Int() && *bDebugDecals_011c5904.Bool_00408d60())
                    Warning_005b5e40(s_szSkinLimit, *uMaxSkinDecals.Setting_Int());
            }
        }
        else if (*bDecals.Bool_00408d60())
        {
            arDecalData->kWorldPosition.Unitize_004a0c10();
            if (!g_pDecalCaster)
                g_pDecalCaster = DecalCaster_GetInstance(PrjMax_00404010(arDecalData->m_fGlyphExtent, arDecalData->m_fGlyphWidthInPixels), 1);
            g_pDecalCaster->DecalCaster_SetCollision(8, 0);
            g_pDecalCaster->DecalCaster_SetCollision(0x1d, 0);
            g_pDecalCaster->DecalCaster_Add(arDecalData->pParent->TESObjectCELL_GetbhkWorld());
            int iCount = g_pDecalCaster->DecalCaster_Pick(
                arDecalData, arDecalData->kPos.ProjectileLaunched_00439e90(arDecalData->kWorldPosition.ApplyScaled(80.0f)), 32.0f);
            if (iCount == 0)
            {
                DecalPoint kNewDir =
                    arDecalData->kWorldPosition.ProjectileLaunched_00439e90(xkUp_011a9484.GetNegatedVector().ApplyScaled(2.0f));
                kNewDir.Unitize_004a0c10();
                arDecalData->kWorldPosition = kNewDir;
                iCount = g_pDecalCaster->DecalCaster_Pick(arDecalData, arDecalData->kPos.ProjectileLaunched_00439e90(kNewDir.ApplyScaled(80.0f)),
                                                    32.0f);
            }
            DecalHitList kHits;
            for (int i = 0; i < iCount; i++)
            {
                DecalPoint kHitPos;
                DecalPoint kHitNormal;
                kHitPos.GetItem_Class_006815c0();
                kHitNormal.GetItem_Class_006815c0();
                DecalNode* pHitTmp = g_pDecalCaster->GetCollisionFlags(i);
                if (pHitTmp)
                {
                    g_pDecalCaster->SetTileSetValues(i, &kHitPos, &kHitNormal);
                    kHitNormal.Unitize_004a0c10();
                    void* m_pShaderGeometry = TESObjectREFR_FindReferenceFor3D(pHitTmp);
                    if (pHitTmp->NiAVObject_GetNoDecals() || !m_pShaderGeometry ||
                        !BGSDecalManager_IsValidDecalImpact(m_pShaderGeometry, 1))
                        continue;
                    if (!kHits.FindPos(&pHitTmp, 0))
                    {
                        arDecalData->kPos = kHitPos;
                        arDecalData->kWorldPosition = kHitNormal;
                        arDecalData->pTarget = pHitTmp;
                        BGSDecalManager_AddGeometryDecalRecurse(arDecalData);
                        kHits.NiTPointerListBase_NiTPointerAllocator_unsigned_int_unsigned_int_AddHead(&pHitTmp);
                    }
                }
            }
            kHits.RemoveAll_004ed900();
        }
        break;
    }
}

}

// 0x004a1a70   /MT /Od /Oy- /GS /EHsc /Gy /GF
// thiscall (ret 4), bool return.
extern "C" int g_iNonSkinnedDecalsThisFrame;
extern "C" char fDecalLifetime;
extern "C" char iMaxDecalsPerFrame;
extern "C" char bDecalOcclusionQuery;
extern "C" char bDebugDecalsx;
extern "C" char g_rtti;
extern "C" char BGSDecalNode_ms_RTTI[];
extern "C" double _gModifierZero_01012060;
extern "C" char str_DECALNonSkinnedDecalCountThisFrame[];
extern "C" char str_DebugDecalBox[];
extern "C" char str_Bip01[];
extern "C" char str_BSFaceGen[];
extern "C" char str_FaceGen[];
extern "C" char str_Decal[];
extern "C" char str_DecalNode[];
extern "C" char str_DECALReachedMaxNonSkinnedDecalsPer[];

int Warning_005b5e40(const char* fmt, ...);
int CompareStringPrefix(const char* text, const char* prefix, int len);

struct XObj
{
    NiPoint3& BSTempEffectSimpleDecal_GetOrigin(NiPoint3& out);
    float GetEffectShaderCount();
};
struct XItem
{
    XObj* Modelloader_GetReferencedThis();
};
struct XList
{
    bool IsEmpty();
    void* BSstrnicmp();
    XItem* GetItem_Class_006815c0();
    XList* BSstrcat_00726070();
};
struct XObj3D
{
    bool GetFlag(unsigned int flag);
};
struct XNet
{
    XObj3D* GetObject3D();
};
struct XNode
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int v3();
    bool NiAVObject_GetAppCulled();
    XNet* GetLightData();
    unsigned int GetArrayCount();
    XNode* GetAt(unsigned int i);
    unsigned short GetActiveTriangleCount();
    XList* GetTESPackageList();
    char pad4[0xac - 4];
    XList* m_ac;
};
struct XTopicInfo
{
    unsigned int GetArrayCount();
    XNode* GetAt(unsigned int i);
};
struct XMenuTopic
{
    XTopicInfo* GetTopicInfo();
};
struct XSetting
{
    int* Int();
    unsigned char* Bool();
};
struct XGA
{
    float real_00450410();
};

struct XRef
{
    char pad00[0x28];
    XNode* m28;
    char pad2c[0x0c];
    float m38;
    float m3c;
    char pad40[8];
    void* m48;
    char pad4c[0x10];
    float m5c;
    char pad60[0x12];
    unsigned char m72;
    char pad73[0x39];
    XList* m_ac;
    NiPoint3 PtOp(const NiPoint3& p) const;
};

struct XDoor;
struct XLoc
{
    XLoc(XDoor* d);
    ~XLoc();
    char pad[4];
};
struct XDoor
{
    XDoor(XObj* apParent, float afLifetime, XRef* arDecalData);
    static void* operator new(unsigned int sz);
    static void operator delete(void*, unsigned int);
    char pad0[0x1a];
    unsigned char m1a;
    unsigned char m1b;
    char pad2[0x144 - 0x1c];
};
struct XNL
{
    void DecalManager_AppendList08(const XLoc& o);
};
struct XMgr
{
    char pad0[4];
    unsigned char m4;
    char pad5[3];
    XNL m8;
    bool BGSDecalManager_AddGeometryDecalRecurse(XRef* arDecalData);
};

bool NiObject_IsKindOf(const void* rtti, XNode* obj);
bool NiObject_IsExactKindOf(const void* name, XNode* obj);
struct NiPoint3Sq : NiPoint3
{
};
NiPoint3Sq MultiplyComponents(const NiPoint3& a, const NiPoint3& b);

// Checks conditions on ref and related nodes, may construct an XDoor, and calls DecalManager_AppendList08 when ref->m48 is non-null.
// @fnv 0x004a1a70
// src: XBOX_RETAIL_PDB 0x004a1a70
// pdb: BGSDecalManager::AddGeometryDecalRecurse | BGSDecalManager.obj | retail, upstream name already matches, high
// pdb params: arDecalData
// pdb locals: pname, pnode, pdecalnode, pdecal, ptristrips, pgeom, bfoundnode, pshade, i, pchild, plist, deltaSquared, decalsize, sumRadiiSquared, decalpos, radius, pdata, ptempeffect, child
bool XMgr::BGSDecalManager_AddGeometryDecalRecurse(XRef* arDecalData)
{
    const char* pName4;
    XNode* p9;
    XObj3D* objVal;
    XTopicInfo* info2;
    unsigned int i5;
    XNode* av_;
    XList* list;
    XObj* a5;
    XObj* b_;
    XNode* p4;
    XDoor* door3;
    XNode* hit2;
    bool foundVal;

    if (g_iNonSkinnedDecalsThisFrame >= *((XSetting*)&iMaxDecalsPerFrame)->Int())
    {
        if (((XSetting*)&bDebugDecalsx)->Bool()[0])
            Warning_005b5e40(str_DECALReachedMaxNonSkinnedDecalsPer);
        return false;
    }
    if (arDecalData->m28)
    {
        pName4 = (const char*)arDecalData->m28->GetTESPackageList()->BSstrnicmp();
        if (pName4 != 0 && (CompareStringPrefix(pName4, str_DecalNode, 10) == 0 || CompareStringPrefix(pName4, str_Decal, 5) == 0 ||
                            CompareStringPrefix(pName4, str_FaceGen, 7) == 0 || CompareStringPrefix(pName4, str_BSFaceGen, 9) == 0 ||
                            CompareStringPrefix(pName4, str_Bip01, 5) == 0 || CompareStringPrefix(pName4, str_DebugDecalBox, 15) == 0))
            return true;
        if (NiObject_IsKindOf(&g_rtti, arDecalData->m28) && !arDecalData->m28->NiAVObject_GetAppCulled())
        {
            p9 = arDecalData->m28;
            if (p9 != 0)
            {
                objVal = p9->GetLightData()->GetObject3D();
                if (objVal != 0 && objVal->GetFlag(0x1a))
                    return true;
            }
            info2 = ((XMenuTopic*)arDecalData->m28)->GetTopicInfo();
            hit2 = 0;
            foundVal = false;
            if (info2 != 0)
            {
                for (i5 = 0; i5 < info2->GetArrayCount(); i5++)
                {
                    av_ = info2->GetAt(i5);
                    if (av_ != 0)
                    {
                        if (NiObject_IsExactKindOf(&BGSDecalNode_ms_RTTI, av_))
                        {
                            foundVal = true;
                            hit2 = av_;
                            break;
                        }
                    }
                }
            }
            else
            {
                return false;
            }
            if (foundVal && arDecalData->m5c > _gModifierZero_01012060)
            {
                list = hit2->m_ac;
                while (list != 0 && !list->IsEmpty())
                {
                    a5 = list->GetItem_Class_006815c0()->Modelloader_GetReferencedThis();
                    b_ = a5;
                    list = list->BSstrcat_00726070();
                    float pt9[3];
                    b_->BSTempEffectSimpleDecal_GetOrigin(*reinterpret_cast<NiPoint3*>(pt9));
                    float f9 = b_->GetEffectShaderCount();
                    NiPoint3 v7 = arDecalData->PtOp(*reinterpret_cast<NiPoint3*>(pt9));
                    v7 = MultiplyComponents(v7, v7);
                    float qA;
                    if (arDecalData->m38 > arDecalData->m3c)
                        qA = arDecalData->m38;
                    else
                        qA = arDecalData->m3c;
                    double d = qA + f9;
                    d = d * d;
                    if (v7.x + v7.y + v7.z <= d / arDecalData->m5c)
                        return false;
                }
            }
            g_iNonSkinnedDecalsThisFrame++;
            if (((XSetting*)&bDebugDecalsx)->Bool()[0])
                Warning_005b5e40(str_DECALNonSkinnedDecalCountThisFrame, g_iNonSkinnedDecalsThisFrame);
            door3 = new XDoor((XObj*)hit2, ((XGA*)&fDecalLifetime)->real_00450410(), arDecalData);
            p4 = arDecalData->m28;
            if (p4->GetActiveTriangleCount() > 0x3e8 && ((XSetting*)&bDecalOcclusionQuery)->Bool()[0] && arDecalData->m72)
            {
                door3->m1a = 1;
                door3->m1b = m4;
                m4 = 0;
            }
            if (arDecalData->m48)
                m8.DecalManager_AppendList08(door3);
        }
        else if (arDecalData->m28->v3())
        {
            XNode* n2 = arDecalData->m28;
            unsigned int _i2;
            XNode* child8;
            if (n2 != 0 && n2->NiAVObject_GetAppCulled())
                return true;
            _i2 = 0;
            while (_i2 < n2->GetArrayCount())
            {
                child8 = n2->GetAt(_i2);
                if (child8 != 0)
                {
                    arDecalData->m28 = child8;
                    BGSDecalManager_AddGeometryDecalRecurse(arDecalData);
                }
                _i2++;
            }
        }
    }
    return true;
}

#include <string.h>
namespace fnv_AddProjectedDecalRecurse {
struct DObj;
struct DArg;
struct DPtr;
struct DProp;
struct DArray;
struct CStringProvider;
struct DVec
{
    float x, y, z;
    DVec GetNegatedVector() const;
};
struct DUpdate
{
    float time;
    bool updateControllers, multithreaded;
    unsigned unk08;
    DUpdate(float, bool, bool);
};
struct DObj
{
    virtual void Unk0();
    virtual void Unk1();
    virtual void Unk2();
    virtual DObj* IsSceneNode();
    virtual void Unk4();
    virtual void Unk5();
    virtual void Unk6();
    virtual DObj* IsGeometry();
    virtual void Unk8();
    virtual void Unk9();
    virtual void Unka();
    virtual void Unkb();
    virtual void Unkc();
    virtual void Unkd();
    virtual void Unke();
    virtual void Unkf();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk1a();
    virtual void Unk1b();
    virtual void Unk1c();
    virtual void Unk1d();
    virtual void Unk1e();
    virtual void Unk1f();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Virtual8c();
    virtual void Unk24();
    virtual void Unk25();
    virtual DObj* Virtual98(bool);
    virtual void Unk27();
    virtual void Unk28();
    virtual void Unk29();
    virtual void Unk2a();
    virtual void Unk2b();
    virtual void Unk2c();
    virtual void Unk2d();
    virtual void Unk2e();
    virtual void Unk2f();
    virtual void Unk30();
    virtual void Unk31();
    virtual void Unk32();
    virtual void Unk33();
    virtual void Unk34();
    virtual void Unk35();
    virtual void Unk36();
    virtual void Virtualdc(DObj*, bool);
    CStringProvider* GetName_Class();
    bool NiAVObject_GetAppCulled();
    DProp* NiAVObject_GetProperty(unsigned);
    void* CombatController_GetTarget();
    void* NiGeometry_GetSkinInstance();
    DArray* NiAVObject_GetParent();
    unsigned NiNode_GetChildCount();
    int GetScriptLocalData();
    void AssignGo(DObj*);
    void AssignFixedString(CStringProvider*);
    void NiAVObject_Update(DUpdate&);
};
struct CStringProvider
{
    const char* BSstrnicmp();
};
struct DPtr
{
    DObj* ptr;
    DPtr(DObj*);
    ~DPtr();
    DObj* Modelloader_GetReferencedThis();
    DPtr& Reset_Class_0066b0d0(DObj*);
};
struct DArray
{
    unsigned GetArrayCount();
    DObj* NiNode_GetAt(unsigned);
};
struct DProp
{
};
// Exe 0x004a2070: unit-local DList view; declarations and layout are preserved.
struct BgsdecalmanagerDListView
{
    void BSSimpleList_NiPointer_bhkAction_AddHead(const DPtr&);
};
struct DNode : DObj
{
    unsigned unk4;
    unsigned unk8;
    unsigned unkc;
    unsigned unk10;
    unsigned unk14;
    unsigned unk18;
    unsigned unk1c;
    unsigned unk20;
    unsigned unk24;
    unsigned unk28;
    unsigned unk2c;
    unsigned unk30;
    unsigned unk34;
    unsigned unk38;
    unsigned unk3c;
    unsigned unk40;
    unsigned unk44;
    unsigned unk48;
    unsigned unk4c;
    unsigned unk50;
    unsigned unk54;
    unsigned unk58;
    unsigned unk5c;
    unsigned unk60;
    unsigned unk64;
    unsigned unk68;
    unsigned unk6c;
    unsigned unk70;
    unsigned unk74;
    unsigned unk78;
    unsigned unk7c;
    unsigned unk80;
    unsigned unk84;
    unsigned unk88;
    unsigned unk8c;
    unsigned unk90;
    unsigned unk94;
    unsigned unk98;
    unsigned unk9c;
    unsigned unka0;
    unsigned unka4;
    unsigned unka8;
    BgsdecalmanagerDListView* effects;
    unsigned unkb0;
    static void* operator new(unsigned);
    static void operator delete(void*, unsigned int);
    DNode(DArray*, bool);
};
struct DOneArg
{
    virtual void Unk0();
    virtual void Unk1();
    virtual void Unk2();
    virtual void Unk3();
    virtual void Unk4();
    virtual void Unk5();
    virtual void Unk6();
    virtual void Unk7();
    virtual void Unk8();
    virtual void Unk9();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Unk24();
    virtual void Unk25();
    virtual void Unk26();
    virtual void Unk27();
    virtual void Unk28();
    virtual void Unk29();
    virtual void Unk30();
    virtual void Unk31();
    virtual void Unk32();
    virtual void Unk33();
    virtual void Unk34();
    virtual void Unk35();
    virtual void Unk36();
    virtual void Unk37();
    virtual void Unk38();
    virtual void Unk39();
    virtual void Unk40();
    virtual void Unk41();
    virtual void Unk42();
    virtual void Unk43();
    virtual void Unk44();
    virtual void Unk45();
    virtual void Unk46();
    virtual void Unk47();
    virtual void Unk48();
    virtual void Unk49();
    virtual void Unk50();
    virtual void Unk51();
    virtual void Unk52();
    virtual void Unk53();
    virtual void Unk54();
    virtual void Virtualdc(DObj*);
    void AssignFixedString(CStringProvider*);
};
struct DSkin : DOneArg
{
    unsigned unk4;
    unsigned unk8;
    unsigned unkc;
    unsigned unk10;
    unsigned unk14;
    unsigned unk18;
    unsigned unk1c;
    unsigned unk20;
    unsigned unk24;
    unsigned unk28;
    unsigned unk2c;
    unsigned unk30;
    unsigned unk34;
    unsigned unk38;
    unsigned unk3c;
    unsigned unk40;
    unsigned unk44;
    unsigned unk48;
    unsigned unk4c;
    unsigned unk50;
    unsigned unk54;
    unsigned unk58;
    unsigned unk5c;
    unsigned unk60;
    unsigned unk64;
    unsigned unk68;
    unsigned unk6c;
    unsigned unk70;
    unsigned unk74;
    unsigned unk78;
    unsigned unk7c;
    unsigned unk80;
    unsigned unk84;
    unsigned unk88;
    unsigned unk8c;
    unsigned unk90;
    unsigned unk94;
    unsigned unk98;
    unsigned unk9c;
    unsigned unka0;
    unsigned unka4;
    unsigned unka8;
    static void* operator new(unsigned);
    static void operator delete(void*, unsigned int);
    DSkin(unsigned);
};
struct DEffect : DObj
{
    unsigned unk4;
    unsigned unk8;
    unsigned unkc;
    unsigned unk10;
    unsigned unk14;
    unsigned unk18;
    unsigned unk1c;
    unsigned unk20;
    unsigned unk24;
    unsigned unk28;
    unsigned unk2c;
    unsigned unk30;
    unsigned unk34;
    unsigned unk38;
    unsigned unk3c;
    unsigned unk40;
    unsigned unk44;
    unsigned unk48;
    unsigned unk4c;
    unsigned unk50;
    unsigned unk54;
    unsigned unk58;
    unsigned unk5c;
    unsigned unk60;
    static void* operator new(unsigned);
    static void operator delete(void*, unsigned int);
    DEffect(unsigned, float, DArg*, DObj*, DVec, DVec, float, float, unsigned);
};
struct DParentInterface
{
    virtual void Unk0();
    virtual void Unk1();
    virtual void Unk2();
    virtual void Unk3();
    virtual void Unk4();
    virtual void Unk5();
    virtual void Unk6();
    virtual void Unk7();
    virtual void Unk8();
    virtual void Unk9();
    virtual void Unka();
    virtual void Unkb();
    virtual void Unkc();
    virtual void Unkd();
    virtual void Unke();
    virtual void Unkf();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk1a();
    virtual void Unk1b();
    virtual void Unk1c();
    virtual void Unk1d();
    virtual void Unk1e();
    virtual void Unk1f();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Get(unsigned, DPtr&);
};
struct DParent
{
    unsigned unk0, unk4, unk8, unkc, unk10, unk14, unk18, unk1c, unk20, unk24, unk28, unk2c;
    DParentInterface InitializeStartupRatioFloat;
};
struct DArg
{
    DVec origin, normal;
    unsigned unk18, unk1c, unk20, unk24;
    DObj* object;
    DArray* children;
    DParent* parent;
    int tries;
    float scale;
    unsigned unk3c, unk40;
    float rotation;
    unsigned flags, unk4c;
    DOneArg* skin;
    unsigned unk54, unk58, unk5c, unk60, unk64, unk68, unk6c;
};
struct DSetting
{
    float* Float_00403e20();
    int* Setting_Int();
    bool* Bool_00408d60();
    float real_00450410();
};
extern DSetting fDecalLifetime, iMaxSkinDecalsPerFrame, uMaxSkinDecalPerActor;
extern int g_iSkinnedDecalsThisFrame, g_uiSkinDecalCount;
extern unsigned g_rttiA, BGSDecalNode_ms_RTTI;
struct DManager
{
    void ProcessLists_AddTempEffect(DObj*);
};
extern DManager g_processLists_011e0e80_2;
bool NiObject_IsKindOf(const void*, DObj*);
bool NiObject_IsExactKindOf(const void*, DObj*);
void Warning_005b5e40(const char*, ...);
CStringProvider* FixedStrings_QSkinnedDecalNode();
int BSSM_ShaderPropertyIsLighting(DProp*);
struct DWork
{
    bool BGSDecalManager_AddProjectedDecalRecurse(DArg*);
};
// Checks limits and object conditions, may create decal effects, and returns a status.
// @fnv 0x004a2070
// src: XBOX_RETAIL_PDB 0x004a2070
// pdb: BGSDecalManager::AddProjectedDecalRecurse | BGSDecalManager.obj | retail, upstream name already matches, high
// pdb params: arDecalData
// pdb locals: spdecaltexture, ptexture, sptexture, pname, pgeom, pshader, pprop, pdecal, proot, pdecalnode, bdelayed, ptemp, i, pchild, UpdateData, pclonegeom, j, pnodechild, pgchild, pcloneprop, pcloneshader, pclonebssprop, pclonedecal, pnode ...
bool DWork::BGSDecalManager_AddProjectedDecalRecurse(DArg* arDecalData)
{
    if (*fDecalLifetime.Float_00403e20() <= 0.0)
        return false;
    if (g_iSkinnedDecalsThisFrame >= *iMaxSkinDecalsPerFrame.Setting_Int())
    {
        if (*bDebugDecals_011c5904.Bool_00408d60())
            Warning_005b5e40("DECAL: Reached max skinned decals per frame. Ignoring decal.");
        return true;
    }
    DPtr original(0);
    if (arDecalData->parent)
    {
        DPtr p(0);
        arDecalData->parent->InitializeStartupRatioFloat.Get(0, p);
        DObj* parent = p.Modelloader_GetReferencedThis();
        if (NiObject_IsKindOf(&g_rttiA, parent))
            original.Reset_Class_0066b0d0(parent);
    }
    if (!original.Modelloader_GetReferencedThis())
        return false;
    if (arDecalData->object)
    {
        const char* name = arDecalData->object->GetName_Class()->BSstrnicmp();
        if (name)
        {
            if (!strncmp(name, "Decal", 5) || !strncmp(name, "FaceGen", 7) || !strncmp(name, "Bip01", 5) ||
                !strncmp(name, "BSFaceGen", 9) || !strncmp(name, "Hair", 4))
                return true;
        }
        if (arDecalData->object->NiAVObject_GetAppCulled())
            return true;
        if (arDecalData->object->IsGeometry())
        {
            DObj* geometry = arDecalData->object;
            if (arDecalData->tries <= 0)
            {
                DProp* data = geometry->NiAVObject_GetProperty(3);
                void* prop = geometry->CombatController_GetTarget();
                if (data && prop)
                {
                    DPtr effect(0);
                    if (geometry->NiGeometry_GetSkinInstance())
                    {
                        DArray* array = arDecalData->object->NiAVObject_GetParent();
                        DNode* selected = 0;
                        for (unsigned i = 0; i < array->GetArrayCount(); ++i)
                        {
                            DObj* child = array->NiNode_GetAt(i);
                            if (child && NiObject_IsExactKindOf(&BGSDecalNode_ms_RTTI, child))
                            {
                                selected = (DNode*)child;
                                break;
                            }
                        }
                        if (!selected)
                            selected = new DNode(array, true);
                        else
                        {
                            if (selected->NiNode_GetChildCount() >= (unsigned)*uMaxSkinDecalPerActor.Setting_Int())
                                return true;
                        }
                        ++g_iSkinnedDecalsThisFrame;
                        if (*bDebugDecals_011c5904.Bool_00408d60())
                            Warning_005b5e40("DECAL: Skinned decal count this frame: #%d", g_iSkinnedDecalsThisFrame);
                        DPtr decal(new DEffect(arDecalData->flags, fDecalLifetime.real_00450410(), arDecalData, geometry, arDecalData->origin,
                                               arDecalData->normal, arDecalData->scale, arDecalData->rotation, arDecalData->unk6c));
                        bool accepted = false;
                        decal.Modelloader_GetReferencedThis()->Virtual8c();
                        if (decal.Modelloader_GetReferencedThis()->GetScriptLocalData() > 0)
                        {
                            if (!arDecalData->skin)
                            {
                                arDecalData->skin = new DSkin(0);
                                arDecalData->skin->AssignFixedString(FixedStrings_QSkinnedDecalNode());
                                selected->Virtualdc((DObj*)arDecalData->skin, true);
                                ++g_uiSkinDecalCount;
                                if (*bDebugDecals_011c5904.Bool_00408d60())
                                    Warning_005b5e40("DECAL: Placing Skin Decal #%d", g_uiSkinDecalCount);
                            }
                            arDecalData->skin->Virtualdc(decal.Modelloader_GetReferencedThis()->Virtual98(true));
                            decal.Modelloader_GetReferencedThis()->AssignGo((DObj*)arDecalData->skin);
                            selected->effects->BSSimpleList_NiPointer_bhkAction_AddHead(decal.Modelloader_GetReferencedThis());
                            DUpdate update(0.0f, false, false);
                            selected->NiAVObject_Update(update);
                            g_processLists_011e0e80_2.ProcessLists_AddTempEffect(decal.Modelloader_GetReferencedThis());
                            effect.Reset_Class_0066b0d0(decal.Modelloader_GetReferencedThis());
                        }
                        else
                            return true;
                    }
                    if (arDecalData->children)
                    {
                        DObj* a = 0;
                        unsigned found = 0;
                        while (found < arDecalData->children->GetArrayCount() && !a)
                        {
                            DObj* child = arDecalData->children->NiNode_GetAt(found);
                            if (child)
                            {
                                if (child->IsGeometry())
                                    a = child;
                                else if (child->IsSceneNode())
                                {
                                    DArray* uiIndex = (DArray*)child;
                                    unsigned pArray = 0;
                                    while (pArray < uiIndex->GetArrayCount() && !a)
                                    {
                                        DObj* candidate = uiIndex->NiNode_GetAt(pArray);
                                        if (candidate && candidate->IsGeometry())
                                            a = candidate;
                                        ++pArray;
                                    }
                                }
                            }
                            ++found;
                        }
                        if (a)
                        {
                            DProp* data2 = a->NiAVObject_GetProperty(3);
                            void* prop2 = a->CombatController_GetTarget();
                            if (data2 && prop2)
                            {
                                DProp* shader = BSSM_ShaderPropertyIsLighting(data2) ? data2 : 0;
                                if (shader)
                                {
                                    DPtr additional(0);
                                    if (geometry->NiGeometry_GetSkinInstance())
                                    {
                                        DEffect* pRawEffect =
                                            new DEffect(arDecalData->flags, fDecalLifetime.real_00450410(), arDecalData, a, arDecalData->origin,
                                                        arDecalData->normal.GetNegatedVector(), 1.0f, arDecalData->rotation, arDecalData->unk6c);
                                        additional.Reset_Class_0066b0d0(pRawEffect);
                                        pRawEffect->Virtual8c();
                                    }
                                    if (additional.Modelloader_GetReferencedThis())
                                        g_processLists_011e0e80_2.ProcessLists_AddTempEffect(additional.Modelloader_GetReferencedThis());
                                }
                            }
                        }
                    }
                }
                if (arDecalData->tries >= 0)
                    return false;
                else
                    return true;
            }
            else
            {
                --arDecalData->tries;
                return true;
            }
        }
        else if (arDecalData->object->IsSceneNode())
        {
            DArray* pArray = (DArray*)arDecalData->object;
            unsigned uiIndex = 0;
            while (uiIndex < pArray->GetArrayCount())
            {
                DObj* child = pArray->NiNode_GetAt(uiIndex);
                if (child)
                {
                    arDecalData->object = child;
                    bool result = BGSDecalManager_AddProjectedDecalRecurse(arDecalData);
                    if (!result && arDecalData->object)
                    {
                        if (arDecalData->skin)
                        {
                            DArray* array = arDecalData->object->NiAVObject_GetParent();
                            DNode* selected = 0;
                            for (unsigned d = 0; d < array->GetArrayCount(); ++d)
                            {
                                DObj* entry = array->NiNode_GetAt(d);
                                if (entry && NiObject_IsExactKindOf(&BGSDecalNode_ms_RTTI, entry))
                                {
                                    selected = (DNode*)entry;
                                    break;
                                }
                            }
                            if (selected)
                                selected->Virtualdc((DObj*)arDecalData->skin, true);
                        }
                        return false;
                    }
                }
                ++uiIndex;
            }
        }
    }
    return true;
}
}  // namespace fnv_AddProjectedDecalRecurse
