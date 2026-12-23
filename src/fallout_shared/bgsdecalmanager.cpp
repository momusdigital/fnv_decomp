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
                            if (*BGSDecalManager_bDebugDecals.Setting_Bool())
                                Warning(DAT_0101e1c8, reinterpret_cast<FirstPointerStringView_0043b1b0*>(decal->BSTempEffectSimpleDecal_GetDecalParent()->GetLinkToList())->FUN_0043b1b0());
                            reinterpret_cast<DecalVtableCall*>(decal)->vfn_8c();
                        }
                        else
                        {
                            if (*BGSDecalManager_bDebugDecals.Setting_Bool())
                                Warning(DAT_0101e19c, reinterpret_cast<FirstPointerStringView_0043b1b0*>(decal->BSTempEffectSimpleDecal_GetDecalParent()->GetLinkToList())->FUN_0043b1b0());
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
                        ++BGSDecalManager_iDecalCount;
                        if (*BGSDecalManager_bDebugDecals.Setting_Bool())
                            Warning(DAT_0101e174, BGSDecalManager_iDecalCount, reinterpret_cast<FirstPointerStringView_0043b1b0*>(decal->BSTempEffectSimpleDecal_GetDecalParent()->GetLinkToList())->FUN_0043b1b0());

                        if (BGSDecalManager_iDecalDebugFlags & 1)
                        {
                            NiColorA color(0.0f, 1.0f, 0.0f, 1.0f);
                            decal->CreateDebugBox(reinterpret_cast<NiColorA&>(color), true);
                        }
                        if (BGSDecalManager_iDecalDebugFlags & 2)
                        {
                            NiColorA color(0.0f, 1.0f, 0.0f, 0.25f);
                            decal->CreateDebugBox(reinterpret_cast<NiColorA&>(color), false);
                        }
                    }
                    else if (BGSDecalManager_iDecalDebugFlags & 0x10)
                    {
                        if (BGSDecalManager_iDecalDebugFlags & 1)
                        {
                            NiColorA color(1.0f, 0.0f, 0.0f, 1.0f);
                            decal->CreateDebugBox(reinterpret_cast<NiColorA&>(color), true);
                        }
                        if (BGSDecalManager_iDecalDebugFlags & 2)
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
// src: XBOX_PDB 0x004a0370
// pdb: NiXenonRenderer::LockRenderer | BGSDecalManager.obj | debug, upstream name already matches, high
void __fastcall NiXenonRenderer_LockRenderer(char* pThis)
{
    NiCriticalSection_Lock(pThis + 0x80);
    if (NiRenderer_LockCount(pThis) == 1)
    {
        ((Date*)pThis)->Date::~Date();
    }
}

namespace fnv_004a03c0 {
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
// src: XBOX_PDB 0x004a03c0
// pdb: NiXenonRenderer::UnlockRenderer | BGSDecalManager.obj | debug, upstream name already matches, high
void DD::NiXenonRenderer_UnlockRenderer()
{
    if (NiRenderer_LockCount() == 1)
        Date::~Date();
    ((RecursiveLock*)((char*)this + 0x80))->Leave();
}
}  // namespace fnv_004a03c0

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

struct BSCullingProcess_View8 // src: XBOX_DEBUG_PDB 0x825c23f0 (old: FUN_004a0fd0_shell)
{
    char pad[0xc4];
    DecalNiPointer<NiNode> m_pController;
    void BSCullingProcess_SetAccumulator(NiNode* apAccumulator);
};

// @fnv 0x004a0fd0
// src: COMMUNITY 0x004a0fd0
// pdb: BSCullingProcess::SetAccumulator | BGSDecalManager.obj | debug, upstream name already matches, high
// pdb params: apAccumulator
void BSCullingProcess_View8::BSCullingProcess_SetAccumulator(NiNode* apAccumulator)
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

struct BSShaderAccumulator_View4 // src: XBOX_DEBUG_PDB 0x825c2488 (confidence: medium) (old: FUN_004a1040_Helper)
{
    char pad[0x19c];
    int field_19c;
    void Set(int val);
};

// @fnv 0x004a1040
void BSShaderAccumulator_View4::Set(int val)
{
    field_19c = val;
}

struct Fake_FUN_004a2020
{
    char pad[0x20];
    unsigned int ulFlags[2];
    bool GetFlag(unsigned int aiFlag) const;
};

static bool (Fake_FUN_004a2020::*pfn_FUN_004a2020)(unsigned int) const = &Fake_FUN_004a2020::GetFlag;

// Tests whether the bit for aiFlag is set in the ulFlags bit array, indexing by aiFlag>>5 and masking with 1<<(aiFlag%32).
// @fnv 0x004a2020
// pdb: BSShaderProperty::CheckSilhouetteRenderPassArray | BSShaderProperty.obj | retail, call graph, medium
// pdb params: aiNumPasses
bool Fake_FUN_004a2020::GetFlag(unsigned int aiFlag) const
{
    unsigned int uiindex = aiFlag >> 5;
    unsigned int uibit = aiFlag % 32;
    unsigned int uimask = 1 << uibit;
    return (ulFlags[uiindex] & uimask) > 0;
}

#include "../../include/BGSTerrainManager.h"
// Returns 0 for a null pointer, otherwise returns whether GetMinLevel() is between 1 and 12.
// @fnv 0x004a2c20
// src: XBOX_PDB 0x004a2c20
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
// src: XBOX_PDB 0x004a3970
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
struct CFilter_View9 : public CFilter // src: XBOX_DEBUG_PDB 0x825c54f0 (old: FUN_004a39f0_shell)
{
    void CFilter_SetLayer(int);
};

// Clears the low 7 bits of iFilter and stores the low 7 bits of aeLayer into them.
// @fnv 0x004a39f0
// src: XBOX_PDB 0x004a39f0
void CFilter_View9::CFilter_SetLayer(int aeLayer)
{
    iFilter &= ~0x7f;
    iFilter |= (aeLayer & 0x7f);
}

namespace fnv_004a3a20 {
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
struct CFilter_View10 : public CFilter // src: XBOX_DEBUG_PDB 0x825c5530 (old: FUN_004a3a20_shell)
{
    unsigned int CFilter_GetGroup();
};

// @fnv 0x004a3a20
// src: XBOX_PDB 0x004a3a20
unsigned int CFilter_View10::CFilter_GetGroup()
{
    return (iFilter >> 16) & 0xFFFF;
}
}  // namespace fnv_004a3a20


// Returns the flags of apRef, or 0 when apRef is null.
// @fnv 0x004a3a40
// src: XBOX_PDB 0x004a3a40
// pdb: bhkShape::Getbhk | BGSDecalManager.obj | debug, upstream name already matches, high
// pdb params: apShape
unsigned int __cdecl bhkShape_Getbhk(TESObjectREFR* apShape)
{
    return apShape ? apShape->GetFlags() : 0;
}

void __fastcall hkpAllRayHitCollector_reset(void*);

struct hkpRayHitCollector_View2 // src: XBOX_DEBUG_PDB 0x825c55f8 (old: Base_004a3b30)
{
    int pad[3];
    hkpRayHitCollector_View2();
    virtual ~hkpRayHitCollector_View2();
};

struct hkInplaceArray_View11 // src: XBOX_DEBUG_PDB 0x825c72a8 (old: Member_004a4730)
{
    hkInplaceArray_View11(int);
    ~hkInplaceArray_View11();
};

struct hkpAllRayHitCollector_View2 : hkpRayHitCollector_View2 // src: EXE 0x0101e588 (old: FUN_004a3a70)
{
    hkInplaceArray_View11 m;
    hkpAllRayHitCollector_View2();
    virtual ~hkpAllRayHitCollector_View2();
};

// Initializes the base subobject, constructs member m with 0, then calls FUN_004a3b70 on this.
// @fnv 0x004a3a70
// src: XBOX_DEBUG_PDB 0x825c55a0
// pdb: hkpAllRayHitCollector::hkpAllRayHitCollector | BGSDecalManager.obj | debug, call graph, high
hkpAllRayHitCollector_View2::hkpAllRayHitCollector_View2() : m(0)
{
    hkpAllRayHitCollector_reset(this);
}

class NiAVObject;
class hkpPhantom;
class hkpRigidBody;
namespace fnv_004a3da0 {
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
struct bhkPickData_View12 : public BhkPickData // src: XBOX_DEBUG_PDB 0x825c5990 (old: FUN_004a3da0_shell)
{
    void bhkPickData_SetFrom(void*);
};


struct hkQuaternion_View14 // src: XBOX_DEBUG_PDB 0x826fd230 (old: FUN_0056d340_helper)
{
    void hkQuaternion_OperatorAssign(hkVector4&);
};

hkVector4& __cdecl NI2HK(hkVector4&, NiPoint3 const&);

// Converts the NiPoint3 at arFrom into a hkVector4 and passes it to FUN_0056d340 on this object.
// @fnv 0x004a3da0
// src: XBOX_PDB 0x004a3da0
// pdb: bhkPickData::SetFrom | BGSDecalManager.obj | debug, call graph, high
// pdb params: arFrom
// pdb locals: hkv
void bhkPickData_View12::bhkPickData_SetFrom(void* arFrom)
{
    // Raw storage preserves the original initialization call and stack protection.
    __declspec(align(16)) char hkv[16];
    reinterpret_cast<hkVector4*>(hkv)->FUN_006815c0();
    ((hkQuaternion_View14*)this)->hkQuaternion_OperatorAssign(NI2HK(*reinterpret_cast<hkVector4*>(hkv), *(const NiPoint3*)arFrom));
}
}  // namespace fnv_004a3da0

void* hkVector4_getZero();
struct T_
{
    void SetValue(void*);
};
struct PD_
{
    void bhkPickData_SetLength(void*);
    void bhkPickData_SetTo_2(void*);
};
// Calls ForwardToSubObject with the result of FUN_00458b20, then forwards p to FUN_004a3f10 on the object at this+0x10.
// @fnv 0x004a3f40
// src: XBOX_DEBUG_PDB 0x825c5bd8 (was XBOX_PDB)
// pdb: bhkPickData::SetTo | BGSDecalManager.obj | debug, call graph, high
// pdb params: arTo
void PD_::bhkPickData_SetTo_2(void* arTo)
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
// src: XBOX_PDB 0x004a3f70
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
struct bhkPickData_View15 : public BhkPickData // src: XBOX_DEBUG_PDB 0x825c5ca0 (confidence: medium) (old: FUN_004a3fb0_shell)
{
    void bhkPickData_SetAllCollector(hkpAllRayHitCollector*);
};

// @fnv 0x004a3fb0
// src: XBOX_PDB 0x004a3fb0
void bhkPickData_View15::bhkPickData_SetAllCollector(hkpAllRayHitCollector* apCollector)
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
struct MenuConsole_View3 : public ConsoleManager // src: XBOX_DEBUG_PDB 0x825c5d38 (old: FUN_004a4020_shell)
{
    bool MenuConsole_IsVisible();
};

// @fnv 0x004a4020
// src: XBOX_PDB 0x004a4020
bool MenuConsole_View3::MenuConsole_IsVisible()
{
    return cVisible > 0;
}

// @fnv 0x004b4660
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
    bool hkQuaternion_OperatorAssign(unsigned int f);
};
// @fnv 0x0056d340
// src: XBOX_DEBUG_PDB 0x826fd230 (was XBOX_PDB)
// pdb: bhkPickData::SetFrom | BGSDecalManager.obj | debug, call graph, medium
// pdb params: arFrom
bool S3e60::hkQuaternion_OperatorAssign(unsigned int auiFlag)
{
    return GetFlag(auiFlag);
}

class NiAVObject;
class hkpPhantom;
class hkpRigidBody;
namespace fnv_008cdd90 {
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
struct FUN_008cdd90_shell : public BhkPickData
{
    hkpAllRayHitCollector* DialoguePackage_GetCurrentDialogItem();
};

// @fnv 0x008cdd90
// src: XBOX_PDB 0x008cdd90
hkpAllRayHitCollector* FUN_008cdd90_shell::DialoguePackage_GetCurrentDialogItem()
{
    return m_pAllCollector;
}
}  // namespace fnv_008cdd90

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

struct NiCullingProcess_View2 // src: EXE 0x0109c28c (old: FUN_00a69400)
{
    NiCullingProcess_View2(NiVisibleArray*);
    virtual ~NiCullingProcess_View2();
    char pad04[0x8c];
};
class BSCullingProcess_View : public NiCullingProcess_View2 // src: EXE 0x0101e2ec (old: FUN_004a0eb0)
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
// src: XBOX_DEBUG_PDB 0x825c2230
// pdb: BSCullingProcess::BSCullingProcess | BGSDecalManager.obj | debug, call graph, medium
// pdb params: apVisibleSet
BSCullingProcess_View::BSCullingProcess_View(NiVisibleArray* apVisibleSet) : NiCullingProcess_View2(apVisibleSet), i90(0), ibc(0), ic0(0), go(0)
{}

struct hkInplaceArray_View5 // src: XBOX_DEBUG_PDB 0x825c62d0 (confidence: medium) (old: FUN_004a4440)
{
    ~hkInplaceArray_View5();
};
struct hkpRayHitCollector_View // src: XBOX_DEBUG_PDB 0x825c5680 (old: FUN_004a3ae0)
{
    virtual ~hkpRayHitCollector_View();
    char pad04[0xc];
};
class hkpAllRayHitCollector_View3 : public hkpRayHitCollector_View // src: EXE 0x0101e588 (old: FUN_004a3bc0)
{
  public:
    hkInplaceArray_View5 hits;
    virtual ~hkpAllRayHitCollector_View3();
};
// @fnv 0x004a3bc0
// src: XBOX_DEBUG_PDB 0x825c5730
// pdb: hkpAllRayHitCollector::~hkpAllRayHitCollector | BGSDecalManager.obj | debug, call graph, high
hkpAllRayHitCollector_View3::~hkpAllRayHitCollector_View3()
{}

extern int BSCullingProcess_ms_RTTI; // src: XBOX_RETAIL_PDB 0x8308fd98 (old: g_012030a8)

struct FUN_004a0f50_shell
{
    int* __thiscall GetGlobalIntPtr();
};

// @fnv 0x004a0f50
int* FUN_004a0f50_shell::GetGlobalIntPtr()
{
    return &BSCullingProcess_ms_RTTI;
}

struct SettingT_View2 // src: XBOX_RETAIL_PDB 0x822a0460 (old: GlobalObject_0044f440)
{
    float FUN_00450410(void);
};

SettingT_View2 Renderer_fDecalLODStart;

// @fnv 0x004a19f0
// src: COMMUNITY 0x004a19f0
float Display_fDecalLOD0_Get()
{
    return Renderer_fDecalLODStart.FUN_00450410();
}

namespace fnv_004a1a00 {
struct SettingT_View2 // src: XBOX_RETAIL_PDB 0x822a0460 (old: GlobalObject_0044f440)
{
    void FUN_00450410();
};

SettingT_View2 Renderer_fSkinnedDecalLODStart;

// @fnv 0x004a1a00
// src: XBOX_PDB 0x004a1a00
// pdb: Renderer::GetSkinnedDecalLODStart | BGSDecalManager.obj | debug, upstream name already matches, high
void __cdecl Renderer_GetSkinnedDecalLODStart()
{
    Renderer_fSkinnedDecalLODStart.FUN_00450410();
}
}  // namespace fnv_004a1a00

void __fastcall FUN_004a47b0(int __this);

// @fnv 0x004a1a30
// src: GUESS 0x004a1a30 (confidence: low)
// pdb: NiTPointerList<BSFaceGenKeyframe *>::~NiTPointerList<BSFaceGenKeyframe *> | BSFaceGenAnimationData.obj | debug, call graph, medium
void __fastcall Bgsdecalmanager_ForwardCall_004a1a30(int __this)
{
    FUN_004a47b0(__this);
}

// @fnv 0x004a3b50
// src: XBOX_PDB 0x004a3b50
void __fastcall hkpRayHitCollector_reset(void* thisPtr)
{
    ((float*)thisPtr)[1] = 1.0f;
}

struct FUN_00acbb70_shell
{
    void Return_0();
};

// src: COMMUNITY 0x00acbb70
void FUN_00acbb70_shell::Return_0()
{}

struct NiRenderer_View5 // src: XBOX_DEBUG_PDB 0x825c1428 (old: FUN_004a03a0_shell)
{
    void NiRenderer_LockCount();
};

// @fnv 0x004a03a0
// src: XBOX_DEBUG_PDB 0x004a03a0
// pdb: NiRenderer::LockCount | BGSDecalManager.obj | debug, call graph (shared callers), high
void NiRenderer_View5::NiRenderer_LockCount()
{
    ((FUN_00acbb70_shell*)((char*)this + 0x80))->Return_0();
}

struct FUN_004a0d30_shell
{
    char m_auiShapeKeys[0x34];
    NiPoint3 m_kPoint;
    NiPoint3& BSTempEffectSimpleDecal_GetOrigin(NiPoint3& akDest);
};

// Copies the stored NiPoint3 into akDest and returns akDest.
// @fnv 0x004a0d30
// src: COMMUNITY 0x004a0d30
NiPoint3& FUN_004a0d30_shell::BSTempEffectSimpleDecal_GetOrigin(NiPoint3& akDest)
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
// src: XBOX_DEBUG_PDB 0x825c3810
NiPoint3* NiPoint3_ComponentProduct(NiPoint3* pResult, const NiPoint3* pLeft, const NiPoint3* pRight)
{
    ((NiPoint3_Set*)pResult)->Set(pLeft->x * pRight->x, pLeft->y * pRight->y, pLeft->z * pRight->z);
    return pResult;
}

extern int hkpRayHitCollector_vftable; // src: EXE 0x0101e594 (old: DAT_0101e594)

struct hkpRayHitCollector_View3 // src: XBOX_DEBUG_PDB 0x825c5680 (old: FUN_004a3ae0_shell)
{
    void hkpRayHitCollector_Destructor();
};

// @fnv 0x004a3ae0
// src: XBOX_DEBUG_PDB 0x825c5680
void hkpRayHitCollector_View3::hkpRayHitCollector_Destructor()
{
    *(int*)this = (int)&hkpRayHitCollector_vftable;
}

extern int hkpRayHitCollector_vftable; // src: EXE 0x0101e594 (old: DAT_0101e594)
void __fastcall hkpRayHitCollector_reset(void*);

struct hkpRayHitCollector_View4 // src: XBOX_DEBUG_PDB 0x825c55f8 (old: FUN_004a3b30_shell)
{
    int* m_vftable;
    void* InitializeVftable();
};

// @fnv 0x004a3b30
// pdb: hkpRayHitCollector::hkpRayHitCollector | BGSDecalManager.obj | debug, call graph, medium
void* __thiscall hkpRayHitCollector_View4::InitializeVftable()
{
    m_vftable = &hkpRayHitCollector_vftable;
    hkpRayHitCollector_reset(this);
    return this;
}

void __fastcall hkArrayBase_hkpRootCdBodyPair_clear(void* p);
void __fastcall hkpRayHitCollector_reset(void* p);

// @fnv 0x004a3b70
// src: XBOX_PDB 0x004a3b70
// pdb: hkpAllRayHitCollector::reset | BGSDecalManager.obj | debug, upstream name already matches, high
void __fastcall hkpAllRayHitCollector_reset(void* p)
{
    hkArrayBase_hkpRootCdBodyPair_clear((char*)p + 0x10);
    hkpRayHitCollector_reset(p);
}

namespace fnv_004a3f90 {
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
}  // namespace fnv_004a3f90

namespace bsrandom_singleton {
struct MersenneTwister
{
    static MersenneTwister* __cdecl GetRandomGenerator(void);
    void __thiscall BGSDecalManager_AddDecal(void* arDecalData, int aeDecalType, char abForceAdd);
};
}

struct TESObjectCELL_View49 // src: XBOX_RETAIL_PDB 0x822e65d0 (old: FUN_004a3fe0_shell)
{
    void __thiscall TESObjectCELL_AddDecal(void* arDecalData, int aeDecalType, char abForceAdd);
};

// @fnv 0x004a3fe0
// src: XBOX_PDB 0x004a3fe0
// pdb: TESObjectCELL::AddDecal | BGSDecalManager.obj | retail, upstream name already matches, high
// pdb params: arDecalData, aeDecalType, abForceAdd
void __thiscall TESObjectCELL_View49::TESObjectCELL_AddDecal(void* arDecalData, int aeDecalType, char abForceAdd)
{
    if (*(int*)((char*)arDecalData + 0x48) == 0)
    {
        *(int*)((char*)arDecalData + 0x48) = (int)this;
    }
    bsrandom_singleton::MersenneTwister::GetRandomGenerator()->BGSDecalManager_AddDecal(arDecalData, aeDecalType, abForceAdd);
}

void __cdecl FUN_00ec6f20(int, int, int, int);
struct FUN_0049f560_Holder
{
    int _00;
    int _04;
    int _08;
    void CallWithTwelve(int);
};
// Calls FUN_00ec6f20 with the holder's _04 and _08 fields, the constant 12, and a1.
// @fnv 0x0049f560
void FUN_0049f560_Holder::CallWithTwelve(int a1)
{
    FUN_00ec6f20(_04, _08, 12, a1);
}

void __cdecl BGSDecalManager_ClearDecalsThisFrame();
struct BGSDecalManager_View4 // src: XBOX_RETAIL_PDB 0x822e6e38 (old: S004a03f0)
{
    void BGSDecalManager_UpdateDecalEmitters();
};
// @fnv 0x0049fff0
// src: COMMUNITY 0x0049fff0
// pdb: BGSDecalManager::UpdateDecals | BGSDecalManager.obj | retail, upstream name already matches, high
void __fastcall BGSDecalManager_UpdateDecals(BGSDecalManager* p)
{
    BGSDecalManager_ClearDecalsThisFrame();
    p->UpdateSimpleDecals();
    ((BGSDecalManager_View4*)p)->BGSDecalManager_UpdateDecalEmitters();
}

void _Deallocate(void*);
struct StandIn
{
    void BGSDecalEmitter_Destructor();
    void* BGSDecalEmitter_ScalarDeletingDestructor(unsigned int);
};
// Calls BGSDecalEmitter_Destructor, then if bit 0 of flags is set calls _Deallocate on this, and returns this.
// @fnv 0x004a0490
// src: XBOX_DEBUG_PDB 0x825c1628
// pdb: BGSDecalEmitter::`scalar deleting destructor' | BGSDecalManager.obj | debug, object-file gap fill, medium
void* StandIn::BGSDecalEmitter_ScalarDeletingDestructor(unsigned int flags)
{
    BGSDecalEmitter_Destructor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void _Deallocate(void*);
// Calls BSCullingProcess_Destructor, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x004a0ff0
// src: XBOX_RETAIL_PDB 0x822e3e40
// pdb: BSCullingProcess::`scalar deleting destructor' | BGSDecalManager.obj | retail, vtable slot, high
void* BSCullingProcess::ScalarDeletingDestructor(unsigned int flags)
{
    BSCullingProcess_Destructor();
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
// src: XBOX_PDB 0x004a1a10
// pdb: DecalCaster::SetCollision | BGSDecalManager.obj | debug, upstream name already matches, high
// pdb params: aeLayer, abEnable
void __thiscall Unk::DecalCaster_SetCollision(int aeLayer, unsigned char abEnable)
{
    SetSelectionMask(0x27, aeLayer, abEnable);
}

namespace fnv_004a3b00 {
void _Deallocate(void*);
struct hkpRayHitCollector_View // src: XBOX_DEBUG_PDB 0x825c5680 (old: FUN_004a3ae0)
{
    virtual ~hkpRayHitCollector_View();
    void* DestroyAndFree(unsigned int);
};
// Runs the destructor and, when bit 0 of flags is set, deallocates this object; returns this.
// @fnv 0x004a3b00
// pdb: hkpRayHitCollector::`scalar deleting destructor' | BGSDecalManager.obj | debug, vtable slot, medium
void* hkpRayHitCollector_View::DestroyAndFree(unsigned int flags)
{
    this->hkpRayHitCollector_View::~hkpRayHitCollector_View();
    if (flags & 1)
        _Deallocate(this);
    return this;
}
}  // namespace fnv_004a3b00

namespace fnv_004a3b90 {
void __cdecl _Deallocate(void*);
struct hkpAllRayHitCollector_View3 // src: EXE 0x0101e588 (old: FUN_004a3bc0)
{
    virtual ~hkpAllRayHitCollector_View3();
};
struct XHolder : hkpAllRayHitCollector_View3
{
    void* DestroyAndMaybeDeallocate(unsigned int);
};
// Runs the base destructor, then frees this object via _Deallocate when bit 0 of flags is set, and returns this.
// @fnv 0x004a3b90
// pdb: hkpAllRayHitCollector::`scalar deleting destructor' | BGSDecalManager.obj | retail, vtable slot, high
void* XHolder::DestroyAndMaybeDeallocate(unsigned int flags)
{
    this->hkpAllRayHitCollector_View3::~hkpAllRayHitCollector_View3();
    if (flags & 1)
        _Deallocate(this);
    return this;
}
}  // namespace fnv_004a3b90

struct BSTempEffectSimpleDecal_View3 // src: XBOX_DEBUG_PDB 0x825c1378 (old: FUN_004a0350_shell)
{
    char bUnk2d;
    char GetByteAt2D();
};

// @fnv 0x004a0350
char BSTempEffectSimpleDecal_View3::GetByteAt2D()
{
    return *(char*)((char*)this + 0x2d);
}

struct NiAVObject_View3 // src: XBOX_DEBUG_PDB 0x82531c08 (old: FUN_00456630_helper)
{
    bool NiAVObject_GetBit(unsigned int);
};

struct NiAVObject_View43 // src: XBOX_DEBUG_PDB 0x825c2f48 (old: FUN_004a19d0_shell)
{
    void NiAVObject_GetNoDecals();
};

// @fnv 0x004a19d0
// src: XBOX_PDB 0x004a19d0
// pdb: NiAVObject::GetNoDecals | BGSDecalManager.obj | debug, upstream name already matches, high
void NiAVObject_View43::NiAVObject_GetNoDecals()
{
    reinterpret_cast<NiAVObject_View3*>(this)->NiAVObject_GetBit(0x400);
}

namespace fnv_004a1a50 {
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
}  // namespace fnv_004a1a50

namespace fnv_004a0330 {
struct Flt
{
    operator unsigned int() const;
};

struct BSTempEffectSimpleDecal_View2 // src: XBOX_DEBUG_PDB 0x825c1348 (old: FUN_004a0330_shell)
{
    char pad[0x10c];
    Flt f;
    unsigned int BSTempEffectSimpleDecal_GetDecalParent();
};

// @fnv 0x004a0330
// src: XBOX_PDB 0x004a0330
// pdb: BSTempEffectSimpleDecal::GetDecalParent | BGSDecalManager.obj | debug, upstream name already matches, high
unsigned int BSTempEffectSimpleDecal_View2::BSTempEffectSimpleDecal_GetDecalParent()
{
    return static_cast<unsigned int>(f);
}
}  // namespace fnv_004a0330

// Calls GetModelData and invokes the triangle data normal operation.
// @fnv 0x004a1ff0
// src: XBOX_DEBUG_PDB 0x825c3880
// pdb: NiTriBasedGeom::GetActiveTriangleCount | BGSDecalManager.obj | debug, call graph, medium
void NiGeometry::CalculateNormals()
{
    static_cast<NiTriBasedGeomData*>(GetModelData())->vf42();
}

namespace fnv_004a2c00 {

struct BSTempEffectGeometryDecal_View // src: XBOX_DEBUG_PDB 0x825c45e8 (old: FUN_004a2c00_shell)
{
    char pad[0x34];
    GO m_go;
    void AssignGo(void* arg);
};

// @fnv 0x004a2c00
// pdb: BSTempEffectGeometryDecal::SetDecalParent | BGSDecalManager.obj | debug, object-file gap fill, medium
// pdb params: apNode
void BSTempEffectGeometryDecal_View::AssignGo(void* arg)
{
    m_go = arg;
}
}  // namespace fnv_004a2c00

struct hkpWorldRayCastInput_View // src: XBOX_DEBUG_PDB 0x825c5828 (old: FUN_004a3cc0_Class)
{
    hkpWorldRayCastInput_View* hkpWorldRayCastInput_hkpWorldRayCastInput(void);
};

struct Holder
{
    void hkVector4_Constructor(Holder*);
};

void* __fastcall hkpWorldRayCastOutput_hkpWorldRayCastOutput(void*);
void* __cdecl hkVector4_getZero(void);

struct bhkPickData // src: XBOX_DEBUG_PDB 0x825c5788 (old: FUN_004a3c20)
{
    bhkPickData();
    ~bhkPickData();
};

// Constructor: initializes subobjects at offsets 0x00, 0x30 and 0x90, then zeroes fields at 0xa0, 0xa4, 0xa8 and 0xac.
// @fnv 0x004a3c20
// src: XBOX_DEBUG_PDB 0x825c5788
// pdb: bhkPickData::bhkPickData | BGSDecalManager.obj | debug, call graph, high
bhkPickData::bhkPickData()
{
    ((hkpWorldRayCastInput_View*)((char*)this + 0x00))->hkpWorldRayCastInput_hkpWorldRayCastInput();
    hkpWorldRayCastOutput_hkpWorldRayCastOutput((char*)this + 0x30);
    ((Holder*)((char*)this + 0x90))->hkVector4_Constructor((Holder*)hkVector4_getZero());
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
    void FUN_0049f590(DecalEmitterNode** cursor);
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

// Walks the decal emitter list, calls FUN_004a2d50 on each emitter, and deletes those for which FUN_004f1540 returns true.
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
                decalEmitters.FUN_0049f590(&previous);
                delete emitter;
                emitter = 0;
            }
        }
    }
}

class FUN_004a0f60_sub
{
  public:
    ~FUN_004a0f60_sub();
};

class NiCullingProcess_View3 // src: XBOX_RETAIL_PDB 0x82246d20 (confidence: medium) (old: FUN_004a0f60_base)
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
    virtual ~NiCullingProcess_View3();
};

class BSCullingProcess_View7 : public NiCullingProcess_View3 // src: EXE 0x0101e2ec (old: FUN_004a0f60_cls)
{
  public:
    FUN_004a0f60_sub m_c4;
    virtual ~BSCullingProcess_View7();
};

// Destructor of the class; destroys the embedded m_c4 sub-object and the base.
// @fnv 0x004a0f60
// src: XBOX_RETAIL_PDB 0x82246d30
// pdb: BSCullingProcess::~BSCullingProcess | BGSDecalManager.obj | retail, call graph, high
BSCullingProcess_View7::~BSCullingProcess_View7()
{}

namespace CameraPass {
struct Matrix
{
    float xx, xy, xz, yx, yy, yz, zx, zy, zz;
    void FUN_006815c0();
    void NiMatrix3_MakeZRotation(float);
    Matrix NiMatrix3_OperatorMultiply(const Matrix&);
    void NiMatrix3_GetRow(int, NiPoint3&);
    void NiMatrix3_SetCol(int, const NiPoint3&);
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
    const char* FUN_0043b1b0();
};
struct Ref
{
    float NiAVObject_GetWorldScale();
    Name* FUN_00413f40();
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
    float FUN_00507b20();
    float GetField11C();
    float GetFloatAt120();
    Ref* BSTempEffectSimpleDecal_GetDecalParent();
};
struct Scene
{
    void NiAVObject_SetTranslate(const NiPoint3&);
    void NiAVObject_SetRotate(const Matrix&);
    void NiCamera_SetViewFrustum(const Frustum&);
    void NiAVObject_Update(Update*);
    NiPoint3 NiCamera_GetWorldDirection();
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
    void BSShaderAccumulator_SetRenderMode(int);
};
struct NodePtr
{
    Node* ptr;
    Node* Modelloader_GetReferencedThis();
};
struct Render
{
    void* BSRenderedTexture_GetGroup();
};
struct RenderPtr
{
    Render* ptr;
    Render* Modelloader_GetReferencedThis();
    void FUN_0066b0d0(Render*);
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
void* BSShaderManager_GetShadowSceneNode(int);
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
void BSShaderUtil_RenderScene(Scene*, Node*, int);
void FUN_00b6b790();
extern Setting BGSDecalManager_bDebugDecals; // src: XBOX_RETAIL_PDB 0x82ffd234 (old: DAT_011c5904)
extern unsigned int BGSDecalManager_iDecalDebugFlags; // src: XBOX_RETAIL_PDB 0x83066014 (old: DAT_011c57f4)
extern float DAT_0101b268, DAT_0101e2bc, DAT_01018f5c;
extern double DAT_01011590, DAT_0101e2c0;
extern char DAT_0101e298, DAT_0101e274, DAT_0101e24c, DAT_0101e1f8;
void crt_Warning(const char*, ...);
void* MakeLine(const NiPoint3&, const Color&, const NiPoint3&, const Color&, int);
struct World
{
    void TES_AddTempDebugObject(void*, float);
};
extern World* g_tes; // src: XBOX_RETAIL_PDB 0x83077de0 (old: DAT_011dea10)
struct Camera
{
    RenderPtr render;
    unsigned int unk4, unk8, unkc, unk10, unk14, unk18, unk1c;
    NodePtr node;
    ScenePtr scene;
    void UpdateCamera(Input*);
};
// @fnv 0x004a04c0
// pdb: BGSDecalManager::IssueDecalOcclusionQuery | BGSDecalManager.obj | debug, unique string literal, high
// pdb params: apDecal
// pdb locals: pos, UpdateData, normal, tangent, start, end, fwidth, binormal, adjustedrot, frustum, rot, fdepth, culler, kzrot, plines, fheight, vec
void Camera::UpdateCamera(Input* apDecal)
{
    NiPoint3 directionSlot1Slot0 = apDecal->BSTempEffectSimpleDecal_GetDirection();
    directionSlot1Slot0.NiPoint3_Unitize_2();
    directionSlot1Slot0.ScaleComponents(DAT_0101b268);
    NiPoint3 originSlot13 = apDecal->BSTempEffectSimpleDecal_GetOrigin().NiPoint3_OperatorAdd(directionSlot1Slot0);
    Matrix rotationSlot17Slot12;
    BSUtilities_GetRotationZToVector(&rotationSlot17Slot12, directionSlot1Slot0.GetNegatedVector());
    Matrix scaleSlot22Slot0Slot10;
    scaleSlot22Slot0Slot10.FUN_006815c0();
    scaleSlot22Slot0Slot10.NiMatrix3_MakeZRotation(apDecal->Animation_GetGlobalTimeMultiplier());
    rotationSlot17Slot12 = scaleSlot22Slot0Slot10.NiMatrix3_OperatorMultiply(rotationSlot17Slot12);
    NiPoint3 column0Slot30Slot0;
    NiPoint3 column1Slot41Slot18;
    rotationSlot17Slot12.NiMatrix3_GetRow(0, column0Slot30Slot0);
    rotationSlot17Slot12.NiMatrix3_GetRow(1, column1Slot41Slot18);
    rotationSlot17Slot12.NiMatrix3_GetRow(2, directionSlot1Slot0);
    Matrix basisSlot28Slot36;
    basisSlot28Slot36.FUN_006815c0();
    basisSlot28Slot36.NiMatrix3_SetCol(0, directionSlot1Slot0);
    basisSlot28Slot36.NiMatrix3_SetCol(1, column0Slot30Slot0);
    basisSlot28Slot36.NiMatrix3_SetCol(2, column1Slot41Slot18);
    NiPoint3 startSlot14Slot30;
    NiPoint3 endSlot11;
    float widthSlot15Slot25 = (apDecal->FUN_00507b20() / DAT_01011590) * (1.0f / apDecal->BSTempEffectSimpleDecal_GetDecalParent()->NiAVObject_GetWorldScale());
    float heightSlot21 = (apDecal->GetField11C() / DAT_01011590) * (1.0f / apDecal->BSTempEffectSimpleDecal_GetDecalParent()->NiAVObject_GetWorldScale());
    float farPlaneSlot12Slot43 = apDecal->GetFloatAt120() + DAT_0101e2c0;
    Frustum frustumSlot18Slot39(0);
    frustumSlot18Slot39.ortho = true;
    frustumSlot18Slot39.nearValue = DAT_0101e2bc;
    frustumSlot18Slot39.left = -widthSlot15Slot25;
    frustumSlot18Slot39.right = widthSlot15Slot25;
    frustumSlot18Slot39.top = heightSlot21;
    frustumSlot18Slot39.bottom = -heightSlot21;
    frustumSlot18Slot39.farValue = farPlaneSlot12Slot43;
    scene.Modelloader_GetReferencedThis()->NiAVObject_SetTranslate(originSlot13);
    scene.Modelloader_GetReferencedThis()->NiAVObject_SetRotate(basisSlot28Slot36);
    scene.Modelloader_GetReferencedThis()->NiCamera_SetViewFrustum(frustumSlot18Slot39);
    Update updateSlot12(0.0f, 0, 0);
    scene.Modelloader_GetReferencedThis()->NiAVObject_Update(&updateSlot12);
    void* lineSlot0Slot21;
    if (BGSDecalManager_iDecalDebugFlags & 4)
    {
        startSlot14Slot30 = originSlot13;
        endSlot11 = originSlot13.NiPoint3_OperatorAdd(scene.Modelloader_GetReferencedThis()->NiCamera_GetWorldDirection().ApplyScaled(farPlaneSlot12Slot43));
        lineSlot0Slot21 =
            MakeLine(startSlot14Slot30, Color(0.0f, 0.0f, 1.0f, 1.0f), endSlot11, Color(1.0f, 0.0f, 0.0f, 1.0f), 1);
        g_tes->TES_AddTempDebugObject(lineSlot0Slot21, DAT_01018f5c);
    }
    if (*BGSDecalManager_bDebugDecals.Setting_Bool())
    {
        NiPoint3 look = scene.Modelloader_GetReferencedThis()->NiCamera_GetWorldDirection();
        crt_Warning(&DAT_0101e298, apDecal->BSTempEffectSimpleDecal_GetDecalParent()->FUN_00413f40()->FUN_0043b1b0());
        crt_Warning(&DAT_0101e274, originSlot13.x, originSlot13.y, originSlot13.z);
        crt_Warning(&DAT_0101e24c, look.x, look.y, look.z);
        crt_Warning(&DAT_0101e1f8, farPlaneSlot12Slot43, -widthSlot15Slot25, widthSlot15Slot25, heightSlot21,
                     -heightSlot21);
    }
    if (!render.Modelloader_GetReferencedThis())
        render.FUN_0066b0d0(BSShaderManager_GetTextureManager(BSShaderManager_GetRenderer(0x33), 0, 0, 0)->BSTextureManager_BorrowRenderedTexture());
    if (apDecal->alternate)
        BSRenderedTexture_StartOffscreen(7, render.Modelloader_GetReferencedThis()->BSRenderedTexture_GetGroup());
    else
        BSRenderedTexture_StartOffscreen(0, render.Modelloader_GetReferencedThis()->BSRenderedTexture_GetGroup());
    apDecal->query = new Query;
    apDecal->query->BSOcclusionQuery_Begin();
    NiXenonRenderer_GetRenderer(scene.Modelloader_GetReferencedThis()->TESDataHandler_GetImpactDataSetList())->NiRenderer_SetScreenSpaceCameraData();
    Cull cullSlot18Slot33(0);
    cullSlot18Slot33.BSCullingProcess_SetAccumulator(node.Modelloader_GetReferencedThis());
    node.Modelloader_GetReferencedThis()->BSShaderAccumulator_SetShadowSceneNode(BSShaderManager_GetShadowSceneNode(0));
    node.Modelloader_GetReferencedThis()->BSShaderAccumulator_SetRenderMode(15);
    BSShaderUtil_AccumulateScene(scene.Modelloader_GetReferencedThis(), apDecal->BSTempEffectSimpleDecal_GetDecalParent(), &cullSlot18Slot33);
    BSShaderUtil_RenderScene(scene.Modelloader_GetReferencedThis(), node.Modelloader_GetReferencedThis(), 0);
    cullSlot18Slot33.BSCullingProcess_SetAccumulator(0);
    apDecal->query->BSOcclusionQuery_End();
    FUN_00b6b790();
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
    void FUN_006815c0();
    DecalPoint SubtractIntoVector(const DecalPoint& arOther) const;
    DecalPoint NiPoint3_OperatorAdd(const DecalPoint& arOther) const;
    float FUN_00457990() const;
    void NiPoint3_Unitize_2();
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
    DecalPoint* FUN_006815c0();
    float FUN_0084d030();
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
    int NiTPointerListBase_FindPos(DecalNode** appNode, int aiFlags);
    void NiTPointerListBase_NiTPointerAllocator_unsigned_int_unsigned_int_AddHead(DecalNode** appNode);
    void FUN_004ed900();
};

struct DecalEmitter
{
    void DecalCaster_SetCollision(int aeLayer, int abEnable);
    void DecalCaster_Add(void* apWorld);
    int DecalCaster_Pick(DecalRequest* arFrom, const DecalPoint& arTo, float afRadius);
    DecalNode* DecalCaster_GetAVObject(int aiIndex);
    void DecalCaster_GetCollisionData(int aiIndex, DecalPoint* apPos, DecalPoint* apNormal);
};

struct DecalMemContext
{
    int iOldContext;
    DecalMemContext(int memContext, bool overridable, const char* apFile, int aiLine);
    ~DecalMemContext();
};

struct DecalBoolSetting
{
    unsigned char* Setting_Bool();
};
struct DecalIntSetting
{
    unsigned int* Setting_Int();
};

extern DecalPlayer* crt_pPlayer; // src: XBOX_RETAIL_PDB 0x83077e10 (old: DAT_011dea3c)
extern DecalBoolSetting BGSDecalManager_bDecals; // src: XBOX_RETAIL_PDB 0x82ffd258 (old: DAT_011c5834)
extern DecalBoolSetting BGSDecalManager_bProfileDecals; // src: XBOX_RETAIL_PDB 0x82ffd228 (old: DAT_011c5884)
extern DecalBoolSetting BGSDecalManager_bSkinnedDecals; // src: XBOX_RETAIL_PDB 0x82ffd264 (old: DAT_011c58bc)
extern DecalBoolSetting BGSDecalManager_bDebugDecals; // src: XBOX_RETAIL_PDB 0x82ffd234 (old: DAT_011c5904)
extern DecalIntSetting BGSDecalManager_iMaxSkinDecals; // src: XBOX_RETAIL_PDB 0x82ffd210 (old: DAT_011c58e4)
extern unsigned int BGSDecalManager_iSkinnedDecalCount; // src: XBOX_RETAIL_PDB 0x83066010 (old: DAT_011c57f0)
extern DecalEmitter* BGSDecalManager_pDecalCaster; // src: XBOX_RETAIL_PDB 0x83066000 (confidence: medium) (old: DAT_011c57e0)
extern DecalRotation NiPoint3_UNIT_Z; // src: XBOX_RETAIL_PDB 0x83043ac8 (old: DAT_011a9484)

float __cdecl Display_fDecalLOD0_Get();
float __cdecl Renderer_GetSkinnedDecalLODStart();
int __cdecl crt_Warning(const char* apFormat, ...);
int __cdecl BSsprintf(char* apBuffer, unsigned int auiSize, const char* apFormat, ...);
void __cdecl ProgramFlow(const char* apText, int aiFlags);
float __cdecl BSMAX_2(float a, float b);
DecalEmitter* __cdecl FUN_00622a70(float afSize, int aiFlags);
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
        if (*BGSDecalManager_bDecals.Setting_Bool() && arDecalData->pTarget && !arDecalData->pTarget->NiAVObject_GetNoDecals())
        {
            kCameraIn = *crt_pPlayer->GetPos();
            fDistance = arDecalData->kPos.SubtractIntoVector(kCameraIn).FUN_00457990();
            dFrequency = 1000.0;
            iUnused = 0;
            kStartNext.LowPart = 0;
            char acBuffer[256];
            __int64 llTicks;
            if (*BGSDecalManager_bProfileDecals.Setting_Bool())
            {
                QueryPerformanceFrequency(reinterpret_cast<LARGE_INTEGER*>(&llFrequencyCount));
                dFrequency = llFrequencyCount * 1e-06;
                QueryPerformanceCounter(reinterpret_cast<LARGE_INTEGER*>(&kStartNext.QuadPart));
            }
            if (Display_fDecalLOD0_Get() >= fDistance || arDecalData->bForce || abForceAdd)
            {
                if (*BGSDecalManager_bDebugDecals.Setting_Bool())
                    crt_Warning(s_szSimpleDecal);
                BGSDecalManager_AddGeometryDecalRecurse(arDecalData);
            }
            if (*BGSDecalManager_bProfileDecals.Setting_Bool())
            {
                QueryPerformanceCounter(reinterpret_cast<LARGE_INTEGER*>(&llEnd));
                llTicks = llEnd - kStartNext.QuadPart;
                BSsprintf(acBuffer, 0xff, s_szTiming, llTicks, llTicks / dFrequency);
                ProgramFlow(acBuffer, 0);
            }
        }
        break;
    case 4:
        if (*BGSDecalManager_bDecals.Setting_Bool() && arDecalData->pTarget && !arDecalData->pTarget->NiAVObject_GetNoDecals())
        {
            arDecalData->bRefresh = 1;
            BGSDecalManager_AddGeometryDecalRecurse(arDecalData);
        }
        break;
    case 2:
        if (*BGSDecalManager_bSkinnedDecals.Setting_Bool() && arDecalData->pTarget && !arDecalData->pTarget->NiAVObject_GetNoDecals())
        {
            DecalPoint kEyeOut = *crt_pPlayer->GetPos();
            DecalBound kBound = *arDecalData->pTarget->NiAVObject_GetWorldBound();
            float fBoundDistance = kBound.FUN_006815c0()->SubtractIntoVector(kEyeOut).FUN_00457990() - kBound.FUN_0084d030();
            if ((Renderer_GetSkinnedDecalLODStart() >= fBoundDistance && BGSDecalManager_iSkinnedDecalCount < *BGSDecalManager_iMaxSkinDecals.Setting_Int()) || abForceAdd)
                BGSDecalManager_AddProjectedDecalRecurse(arDecalData);
            else if (BGSDecalManager_iSkinnedDecalCount >= *BGSDecalManager_iMaxSkinDecals.Setting_Int() && *BGSDecalManager_bDebugDecals.Setting_Bool())
                crt_Warning(s_szSkinLimit, *BGSDecalManager_iMaxSkinDecals.Setting_Int());
        }
        else if (*BGSDecalManager_bSkinnedDecals.Setting_Bool() && arDecalData->pHolder)
        {
            DecalPoint kViewerNew = *crt_pPlayer->GetPos();
            DecalBound kHolderBoundCur = *arDecalData->pHolder->Get3D()->NiAVObject_GetWorldBound();
            float fHolderDistance = kHolderBoundCur.FUN_006815c0()->SubtractIntoVector(kViewerNew).FUN_00457990() -
                                    kHolderBoundCur.FUN_0084d030();
            DecalNode* pObject = arDecalData->pHolder->Get3D();
            DecalNode* pNode = pObject ? pObject->GetNode() : 0;
            if (pNode && !pObject->NiAVObject_GetNoDecals())
            {
                arDecalData->pTarget = pNode;
                if ((Renderer_GetSkinnedDecalLODStart() >= fHolderDistance && BGSDecalManager_iSkinnedDecalCount < *BGSDecalManager_iMaxSkinDecals.Setting_Int()) || abForceAdd)
                    BGSDecalManager_AddProjectedDecalRecurse(arDecalData);
                else if (BGSDecalManager_iSkinnedDecalCount >= *BGSDecalManager_iMaxSkinDecals.Setting_Int() && *BGSDecalManager_bDebugDecals.Setting_Bool())
                    crt_Warning(s_szSkinLimit, *BGSDecalManager_iMaxSkinDecals.Setting_Int());
            }
        }
        else if (*BGSDecalManager_bDecals.Setting_Bool())
        {
            arDecalData->kWorldPosition.NiPoint3_Unitize_2();
            if (!BGSDecalManager_pDecalCaster)
                BGSDecalManager_pDecalCaster = FUN_00622a70(BSMAX_2(arDecalData->m_fGlyphExtent, arDecalData->m_fGlyphWidthInPixels), 1);
            BGSDecalManager_pDecalCaster->DecalCaster_SetCollision(8, 0);
            BGSDecalManager_pDecalCaster->DecalCaster_SetCollision(0x1d, 0);
            BGSDecalManager_pDecalCaster->DecalCaster_Add(arDecalData->pParent->TESObjectCELL_GetbhkWorld());
            int iCount = BGSDecalManager_pDecalCaster->DecalCaster_Pick(
                arDecalData, arDecalData->kPos.NiPoint3_OperatorAdd(arDecalData->kWorldPosition.ApplyScaled(80.0f)), 32.0f);
            if (iCount == 0)
            {
                DecalPoint kNewDir =
                    arDecalData->kWorldPosition.NiPoint3_OperatorAdd(NiPoint3_UNIT_Z.GetNegatedVector().ApplyScaled(2.0f));
                kNewDir.NiPoint3_Unitize_2();
                arDecalData->kWorldPosition = kNewDir;
                iCount = BGSDecalManager_pDecalCaster->DecalCaster_Pick(arDecalData, arDecalData->kPos.NiPoint3_OperatorAdd(kNewDir.ApplyScaled(80.0f)),
                                                    32.0f);
            }
            DecalHitList kHits;
            for (int i = 0; i < iCount; i++)
            {
                DecalPoint kHitPos;
                DecalPoint kHitNormal;
                kHitPos.FUN_006815c0();
                kHitNormal.FUN_006815c0();
                DecalNode* pHitTmp = BGSDecalManager_pDecalCaster->DecalCaster_GetAVObject(i);
                if (pHitTmp)
                {
                    BGSDecalManager_pDecalCaster->DecalCaster_GetCollisionData(i, &kHitPos, &kHitNormal);
                    kHitNormal.NiPoint3_Unitize_2();
                    void* m_pShaderGeometry = TESObjectREFR_FindReferenceFor3D(pHitTmp);
                    if (pHitTmp->NiAVObject_GetNoDecals() || !m_pShaderGeometry ||
                        !BGSDecalManager_IsValidDecalImpact(m_pShaderGeometry, 1))
                        continue;
                    if (!kHits.NiTPointerListBase_FindPos(&pHitTmp, 0))
                    {
                        arDecalData->kPos = kHitPos;
                        arDecalData->kWorldPosition = kHitNormal;
                        arDecalData->pTarget = pHitTmp;
                        BGSDecalManager_AddGeometryDecalRecurse(arDecalData);
                        kHits.NiTPointerListBase_NiTPointerAllocator_unsigned_int_unsigned_int_AddHead(&pHitTmp);
                    }
                }
            }
            kHits.FUN_004ed900();
        }
        break;
    }
}

}

// 0x004a1a70   /MT /Od /Oy- /GS /EHsc /Gy /GF
// thiscall (ret 4), bool return.
extern "C" int BGSDecalManager_iDecalsThisFrame; // src: XBOX_RETAIL_PDB 0x83066004 (old: DAT_011c57e4)
extern "C" char BGSDecalManager_fDecalLifetime; // src: XBOX_RETAIL_PDB 0x82ffd1e0 (old: DAT_011c5874)
extern "C" char BGSDecalManager_iMaxDecalsPerFrame; // src: XBOX_RETAIL_PDB 0x82ffd1ec (old: DAT_011c5890)
extern "C" char BGSDecalManager_bDecalOcclusionQuery; // src: XBOX_RETAIL_PDB 0x82ffd240 (old: DAT_011c58a8)
extern "C" char DAT_011c5904x;
extern "C" char NiTriStrips_ms_RTTI; // src: XBOX_RETAIL_PDB 0x8310608c (old: DAT_011f4a20)
extern "C" char BGSDecalNode_ms_RTTI[]; // src: XBOX_RETAIL_PDB 0x83067c6c (old: DAT_011c7d34)
extern "C" double DAT_01012060;
extern "C" char DAT_0101e420[];
extern "C" char DAT_0101e450[];
extern "C" char DAT_0101e460[];
extern "C" char DAT_0101e468[];
extern "C" char DAT_0101e474[];
extern "C" char DAT_0101e47c[];
extern "C" char DAT_0101e484[];
extern "C" char DAT_0101e490[];

int crt_Warning(const char* fmt, ...);
int FUN_00ec8a19(const char* text, const char* prefix, int len);

struct XObj
{
    NiPoint3& BSTempEffectSimpleDecal_GetOrigin(NiPoint3& out);
    float FUN_00507b20();
};
struct XItem
{
    XObj* Modelloader_GetReferencedThis();
};
struct XList
{
    bool IsEmpty();
    void* FUN_0043b1b0();
    XItem* FUN_006815c0();
    XList* FUN_00726070();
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
    XNet* FUN_0050d100();
    unsigned int NiNode_GetArrayCount();
    XNode* GetAt(unsigned int i);
    unsigned short NiTriBasedGeom_GetActiveTriangleCount();
    XList* GetTESPackageList();
    char pad4[0xac - 4];
    XList* m_ac;
};
struct XTopicInfo
{
    unsigned int NiNode_GetArrayCount();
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
    float FUN_00450410();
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
NiPoint3Sq NiPoint3_ComponentProduct(const NiPoint3& a, const NiPoint3& b);

// Checks conditions on ref and related nodes, may construct an XDoor, and calls FUN_0057c590 when ref->m48 is non-null.
// @fnv 0x004a1a70
// src: XBOX_PDB 0x004a1a70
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

    if (BGSDecalManager_iDecalsThisFrame >= *((XSetting*)&BGSDecalManager_iMaxDecalsPerFrame)->Int())
    {
        if (((XSetting*)&DAT_011c5904x)->Bool()[0])
            crt_Warning(DAT_0101e490);
        return false;
    }
    if (arDecalData->m28)
    {
        pName4 = (const char*)arDecalData->m28->GetTESPackageList()->FUN_0043b1b0();
        if (pName4 != 0 && (FUN_00ec8a19(pName4, DAT_0101e484, 10) == 0 || FUN_00ec8a19(pName4, DAT_0101e47c, 5) == 0 ||
                            FUN_00ec8a19(pName4, DAT_0101e474, 7) == 0 || FUN_00ec8a19(pName4, DAT_0101e468, 9) == 0 ||
                            FUN_00ec8a19(pName4, DAT_0101e460, 5) == 0 || FUN_00ec8a19(pName4, DAT_0101e450, 15) == 0))
            return true;
        if (NiObject_IsKindOf(&NiTriStrips_ms_RTTI, arDecalData->m28) && !arDecalData->m28->NiAVObject_GetAppCulled())
        {
            p9 = arDecalData->m28;
            if (p9 != 0)
            {
                objVal = p9->FUN_0050d100()->GetObject3D();
                if (objVal != 0 && objVal->GetFlag(0x1a))
                    return true;
            }
            info2 = ((XMenuTopic*)arDecalData->m28)->GetTopicInfo();
            hit2 = 0;
            foundVal = false;
            if (info2 != 0)
            {
                for (i5 = 0; i5 < info2->NiNode_GetArrayCount(); i5++)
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
            if (foundVal && arDecalData->m5c > DAT_01012060)
            {
                list = hit2->m_ac;
                while (list != 0 && !list->IsEmpty())
                {
                    a5 = list->FUN_006815c0()->Modelloader_GetReferencedThis();
                    b_ = a5;
                    list = list->FUN_00726070();
                    float pt9[3];
                    b_->BSTempEffectSimpleDecal_GetOrigin(*reinterpret_cast<NiPoint3*>(pt9));
                    float f9 = b_->FUN_00507b20();
                    NiPoint3 v7 = arDecalData->PtOp(*reinterpret_cast<NiPoint3*>(pt9));
                    v7 = NiPoint3_ComponentProduct(v7, v7);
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
            BGSDecalManager_iDecalsThisFrame++;
            if (((XSetting*)&DAT_011c5904x)->Bool()[0])
                crt_Warning(DAT_0101e420, BGSDecalManager_iDecalsThisFrame);
            door3 = new XDoor((XObj*)hit2, ((XGA*)&BGSDecalManager_fDecalLifetime)->FUN_00450410(), arDecalData);
            p4 = arDecalData->m28;
            if (p4->NiTriBasedGeom_GetActiveTriangleCount() > 0x3e8 && ((XSetting*)&BGSDecalManager_bDecalOcclusionQuery)->Bool()[0] && arDecalData->m72)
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
            while (_i2 < n2->NiNode_GetArrayCount())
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
namespace fnv_004a2070 {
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
    CStringProvider* FUN_00413f40();
    bool NiAVObject_GetAppCulled();
    DProp* NiAVObject_GetProperty(unsigned);
    void* CombatController_GetTarget();
    void* NiGeometry_GetSkinInstance();
    DArray* NiAVObject_GetParent();
    unsigned NiNode_GetChildCount();
    int TESQuest_GetScriptLocals();
    void AssignGo(DObj*);
    void AssignFixedString(CStringProvider*);
    void NiAVObject_Update(DUpdate&);
};
struct CStringProvider
{
    const char* FUN_0043b1b0();
};
struct DPtr
{
    DObj* ptr;
    DPtr(DObj*);
    ~DPtr();
    DObj* Modelloader_GetReferencedThis();
    DPtr& FUN_0066b0d0(DObj*);
};
struct DArray
{
    unsigned NiNode_GetArrayCount();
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
    DParentInterface interface30;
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
    float* Setting_Float_2();
    int* Setting_Int();
    bool* Setting_Bool();
    float FUN_00450410();
};
extern DSetting BGSDecalManager_fDecalLifetime, BGSDecalManager_iMaxSkinDecalsPerFrame, BGSDecalManager_iMaxSkinDecalPerActor; // src: XBOX_RETAIL_PDB 0x82ffd1e0 (old: DAT_011c5874)
extern int BGSDecalManager_iSkinnedDecalsThisFrame, BGSDecalManager_iSkinnedDecalCount; // src: XBOX_RETAIL_PDB 0x83066008 (old: DAT_011c57e8)
extern unsigned NiSourceTexture_ms_RTTI, BGSDecalNode_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83105e8c (old: DAT_011f444c)
struct DManager
{
    void ProcessLists_AddTempEffect(DObj*);
};
extern DManager ReferenceProcessLists; // src: XBOX_RETAIL_PDB 0x83079b50 (old: DAT_011e0e80)
bool NiObject_IsKindOf(const void*, DObj*);
bool NiObject_IsExactKindOf(const void*, DObj*);
void crt_Warning(const char*, ...);
CStringProvider* FixedStrings_QSkinnedDecalNode();
int BSSM_ShaderPropertyIsLighting(DProp*);
struct DWork
{
    bool BGSDecalManager_AddProjectedDecalRecurse(DArg*);
};
// Checks limits and object conditions, may create decal effects, and returns a status.
// @fnv 0x004a2070
// src: XBOX_PDB 0x004a2070
// pdb: BGSDecalManager::AddProjectedDecalRecurse | BGSDecalManager.obj | retail, upstream name already matches, high
// pdb params: arDecalData
// pdb locals: spdecaltexture, ptexture, sptexture, pname, pgeom, pshader, pprop, pdecal, proot, pdecalnode, bdelayed, ptemp, i, pchild, UpdateData, pclonegeom, j, pnodechild, pgchild, pcloneprop, pcloneshader, pclonebssprop, pclonedecal, pnode ...
bool DWork::BGSDecalManager_AddProjectedDecalRecurse(DArg* arDecalData)
{
    if (*BGSDecalManager_fDecalLifetime.Setting_Float_2() <= 0.0)
        return false;
    if (BGSDecalManager_iSkinnedDecalsThisFrame >= *BGSDecalManager_iMaxSkinDecalsPerFrame.Setting_Int())
    {
        if (*BGSDecalManager_bDebugDecals.Setting_Bool())
            crt_Warning("DECAL: Reached max skinned decals per frame. Ignoring decal.");
        return true;
    }
    DPtr original(0);
    if (arDecalData->parent)
    {
        DPtr p(0);
        arDecalData->parent->interface30.Get(0, p);
        DObj* parent = p.Modelloader_GetReferencedThis();
        if (NiObject_IsKindOf(&NiSourceTexture_ms_RTTI, parent))
            original.FUN_0066b0d0(parent);
    }
    if (!original.Modelloader_GetReferencedThis())
        return false;
    if (arDecalData->object)
    {
        const char* name = arDecalData->object->FUN_00413f40()->FUN_0043b1b0();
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
                        for (unsigned i = 0; i < array->NiNode_GetArrayCount(); ++i)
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
                            if (selected->NiNode_GetChildCount() >= (unsigned)*BGSDecalManager_iMaxSkinDecalPerActor.Setting_Int())
                                return true;
                        }
                        ++BGSDecalManager_iSkinnedDecalsThisFrame;
                        if (*BGSDecalManager_bDebugDecals.Setting_Bool())
                            crt_Warning("DECAL: Skinned decal count this frame: #%d", BGSDecalManager_iSkinnedDecalsThisFrame);
                        DPtr decal(new DEffect(arDecalData->flags, BGSDecalManager_fDecalLifetime.FUN_00450410(), arDecalData, geometry, arDecalData->origin,
                                               arDecalData->normal, arDecalData->scale, arDecalData->rotation, arDecalData->unk6c));
                        bool accepted = false;
                        decal.Modelloader_GetReferencedThis()->Virtual8c();
                        if (decal.Modelloader_GetReferencedThis()->TESQuest_GetScriptLocals() > 0)
                        {
                            if (!arDecalData->skin)
                            {
                                arDecalData->skin = new DSkin(0);
                                arDecalData->skin->AssignFixedString(FixedStrings_QSkinnedDecalNode());
                                selected->Virtualdc((DObj*)arDecalData->skin, true);
                                ++BGSDecalManager_iSkinnedDecalCount;
                                if (*BGSDecalManager_bDebugDecals.Setting_Bool())
                                    crt_Warning("DECAL: Placing Skin Decal #%d", BGSDecalManager_iSkinnedDecalCount);
                            }
                            arDecalData->skin->Virtualdc(decal.Modelloader_GetReferencedThis()->Virtual98(true));
                            decal.Modelloader_GetReferencedThis()->AssignGo((DObj*)arDecalData->skin);
                            selected->effects->BSSimpleList_NiPointer_bhkAction_AddHead(decal.Modelloader_GetReferencedThis());
                            DUpdate update(0.0f, false, false);
                            selected->NiAVObject_Update(update);
                            ReferenceProcessLists.ProcessLists_AddTempEffect(decal.Modelloader_GetReferencedThis());
                            effect.FUN_0066b0d0(decal.Modelloader_GetReferencedThis());
                        }
                        else
                            return true;
                    }
                    if (arDecalData->children)
                    {
                        DObj* a = 0;
                        unsigned found = 0;
                        while (found < arDecalData->children->NiNode_GetArrayCount() && !a)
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
                                    while (pArray < uiIndex->NiNode_GetArrayCount() && !a)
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
                                            new DEffect(arDecalData->flags, BGSDecalManager_fDecalLifetime.FUN_00450410(), arDecalData, a, arDecalData->origin,
                                                        arDecalData->normal.GetNegatedVector(), 1.0f, arDecalData->rotation, arDecalData->unk6c);
                                        additional.FUN_0066b0d0(pRawEffect);
                                        pRawEffect->Virtual8c();
                                    }
                                    if (additional.Modelloader_GetReferencedThis())
                                        ReferenceProcessLists.ProcessLists_AddTempEffect(additional.Modelloader_GetReferencedThis());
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
            while (uiIndex < pArray->NiNode_GetArrayCount())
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
                            for (unsigned d = 0; d < array->NiNode_GetArrayCount(); ++d)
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
}  // namespace fnv_004a2070
