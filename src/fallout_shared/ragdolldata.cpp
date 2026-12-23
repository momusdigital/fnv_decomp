// fallout_shared/ragdolldata.cpp: RagDollData, RagDollRefUpdater, RagDollWalker and more (17 functions)

#include "layout_support.h"
#include "../../include/TESObjectREFR.h"

#include "../../include/NiAVObject.h"
#include "../../include/NiNode.h"
#include "../../include/NiUpdateData.h"
#include "../../include/bhkWorldObject.h"
#include "../../include/bhkCollisionObject.h"
#include "../../include/bhkFilter.h"
class RagdollCollisionFlags : public bhkCollisionObject
{
  public:
    void SetFlags(bool abSet, unsigned short uFlags);
};

typedef void (__thiscall* RagdollCollisionUpdate)(bhkCollisionObject*, int, int, int);

bhkCollisionObject* bhkNiCollisionObject_GetbhkNiCollisionObject(NiNode*);
struct TransformEntry
{
    signed char id;
    NiPoint3 translate;
    NiPoint3 rotate;
};
// Retained locally: include/ has no RagDollData.h. The former RagDollDataEx
// used this layout and called RagDollData routines at 0x004da340, 0x004da010 and 0x004d9bd0.
// pdb: class RagDollData, size 0x14 (here 0x8), 3 members
class RagDollData
{
  public:
    unsigned char count;
    TransformEntry* bones;
    bool UpdateNodeFromRagDollData(NiNode*, unsigned int&);
    void ReadFromActor(TESObjectREFR* apRef);
    void ReadFromRef(TESObjectREFR* apRef);
    bool ApplyToAnimationData(NiNode* apNode, unsigned int& auiIndex, unsigned int auiDepth);
    bool UpdateDataFromReference(TESObjectREFR* apRef);
};

// Returns the negation of operator== for this matrix compared with another matrix.
// @fnv 0x004d9ab0
// pdb: NiMatrix3::operator!= | RagDollData.obj | debug, object-file gap fill, medium
// pdb params: mat
bool NiMatrix3::operator!=(const NiMatrix3& matrix) const
{
    return !(*this == matrix);
}

// Recursively applies stored bone translation and rotation to node and its children, advancing index while bones remain.
// @fnv 0x004d9dc0
// src: XBOX_DEBUG_PDB 0x82618648
// pdb: RagDollData::UpdateNodeFromRagDollData | RagDollData.obj | debug, call graph, high
// pdb params: apNode, aiBoneIndex
// pdb locals: bretval, icount, UpdateData, pcol, iboneID, rot, i, pav, pnode
bool RagDollData::UpdateNodeFromRagDollData(NiNode* apNode, unsigned int& aiBoneIndex)
{
    bool result = true;
    if (apNode && aiBoneIndex < count)
    {
        bhkCollisionObject* collision = bhkNiCollisionObject_GetbhkNiCollisionObject(apNode);
        if (collision)
        {
            {
                int id = collision->bhkNiCollisionObject_GetWorldObject()->bhkWorldObject_GetCollisionFilter().CFilter_GetPart();
                if (bones[aiBoneIndex].id != id)
                    return false;
            }
            apNode->NiAVObject_SetTranslate(bones[aiBoneIndex].translate);
            NiMatrix3 rotation;
            rotation.FromEulerAnglesXYZ(bones[aiBoneIndex].rotate.x, bones[aiBoneIndex].rotate.y, bones[aiBoneIndex].rotate.z);
            apNode->NiAVObject_SetRotate(&rotation);
            collision->bhkNiCollisionObject_SetReset(true);
            reinterpret_cast<RagdollCollisionUpdate>((*reinterpret_cast<void***>(collision))[0xb0 / 4])(collision, 1, 0, 0);
            ++aiBoneIndex;
        }
        NiUpdateData update(0.0f, false, false);
        apNode->UpdateWorldData(update);
        unsigned int children = apNode->NiNode_GetArrayCount();
        for (unsigned int i = 0; i < children; ++i)
        {
            NiNode* childNode;
            {
                NiAVObject* child = apNode->NiNode_GetAt(i);
                childNode = child ? child->IsSceneNode() : 0;
            }
            if (childNode && !UpdateNodeFromRagDollData(childNode, aiBoneIndex))
                result = false;
            if (aiBoneIndex >= count)
                break;
        }
    }
    return result;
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
struct CFilter_View11 : public CFilter // src: XBOX_DEBUG_PDB 0x82618630 (confidence: medium) (old: FUN_004d9da0_shell)
{
    unsigned int CFilter_GetPart();
};

// @fnv 0x004d9da0
// src: XBOX_PDB 0x004d9da0
unsigned int CFilter_View11::CFilter_GetPart()
{
    return (iFilter >> 8) & 0x1f;
}

// @fnv 0x004d9fa0
// src: COMMUNITY 0x004d9fa0
// pdb: bhkNiCollisionObject::SetReset | RagDollData.obj | debug, upstream name already matches, high
// pdb params: abTF
void bhkCollisionObject::bhkNiCollisionObject_SetReset(bool abTF)
{
    static_cast<RagdollCollisionFlags*>(this)->SetFlags(abTF, 0x40);
}

template <int N> struct EndianSizeTag
{
};

void __cdecl BSEndian(int* p, EndianSizeTag<4>);

struct FUN_004d9280
{
    void __thiscall EndianSwap();
};

// Byte-swaps the six 4-byte words following the object's first word via BSEndian.
// @fnv 0x004d9280
// pdb: RagDollBone::Endian | RagDollData.obj | debug, object-file run extension, low
void __thiscall FUN_004d9280::EndianSwap()
{
    BSEndian((int*)this + 1, EndianSizeTag<4>());
    BSEndian((int*)this + 2, EndianSizeTag<4>());
    BSEndian((int*)this + 3, EndianSizeTag<4>());
    BSEndian((int*)this + 4, EndianSizeTag<4>());
    BSEndian((int*)this + 5, EndianSizeTag<4>());
    BSEndian((int*)this + 6, EndianSizeTag<4>());
}

// Sets or clears the given flag bits in the 16-bit flags field at offset 0xc of this object.
// @fnv 0x004d9fc0
void RagdollCollisionFlags::SetFlags(bool abSet, unsigned short uFlags)
{
    if (abSet)
        ((unsigned short*)((char*)this + 0xc))[0] |= uFlags;
    else
        ((unsigned short*)((char*)this + 0xc))[0] &= ~uFlags;
}

// Recursively counts node and its descendants for which FUN_004a8b00 returns true, returning the total count.
// @fnv 0x004da180
// src: XBOX_RETAIL_PDB 0x004da180
// pdb: RagDollData::CountRagDollBones | RagDollData.obj | retail, object-file run extension, high
// pdb params: apNode
// pdb locals: iretval, icount, i, pav, pnode
unsigned char RagDollData_CountRagDollBones(NiNode* apNode)
{
    unsigned char count = 0;
    if (apNode)
    {
        if (bhkNiCollisionObject_GetbhkNiCollisionObject(apNode))
            ++count;
        unsigned int total = apNode->NiNode_GetArrayCount();
        for (unsigned int i = 0; i < total; ++i)
        {
            NiAVObject* object = apNode->NiNode_GetAt(i);
            NiNode* child = object ? object->IsSceneNode() : 0;
            if (child)
                count += RagDollData_CountRagDollBones(child);
        }
    }
    return count;
}

// TESFileAccessor_ragdolldata: local type (was include/TESFileAccessor.h, which had no evidence of one real class); its methods are 0x00401680 TESFile::QEndian
class TESFileAccessor_ragdolldata
{
public:
    bool GetChunkData();
};
namespace fnv_004d94a0 {
struct RagDollData_View6 : public RagDollData // src: XBOX_RETAIL_PDB 0x8230e410 (old: FUN_004d94a0_shell)
{
    bool LoadRagdollChunk(TESFile*);
};

void* __cdecl operator new(unsigned int);
template <int N> struct EndianSizeTag
{
};
void __cdecl BSEndian(unsigned char*, EndianSizeTag<1>);
struct FUN_004d9280
{
    void EndianSwap();
};
struct OBJ_REFR : FUN_004d9280 // src: XBOX_DEBUG_PDB 0x826e22c8 (old: FUN_0055a400)
{
    char pad[0x1c];
    OBJ_REFR();
};
// @fnv 0x004d94a0
// pdb: RagDollData::Load | RagDollData.obj | debug, object-file run extension, low
// pdb params: apFile
// pdb locals: bretval, isize, I
bool RagDollData_View6::LoadRagdollChunk(TESFile* apFile)
{
    bool bretval = false;
    if (apFile->GetChunkID() == 0x44475258)
    {
        unsigned int isize = apFile->GetChunkSize();
        *(unsigned char*)this = isize / sizeof(OBJ_REFR);
        if (isize % *(unsigned char*)this == 0)
        {
            *(OBJ_REFR**)((char*)this + 4) = new OBJ_REFR[*(unsigned char*)this];
            apFile->GetChunkData(*(OBJ_REFR**)((char*)this + 4), isize);
            if (((TESFileAccessor_ragdolldata*)apFile)->GetChunkData())
            {
                for (unsigned int I = 0; I < *(unsigned char*)this; I++)
                    (*(OBJ_REFR**)((char*)this + 4))[I].EndianSwap();
            }
            bretval = true;
        }
        else
            *(unsigned char*)this = 0;
    }
    if (apFile->GetChunkID() == 0x42475258)
    {
        apFile->GetChunkData((char*)this + 8, 0xc);
        if (((TESFileAccessor_ragdolldata*)apFile)->GetChunkData())
        {
            BSEndian((unsigned char*)this + 8, EndianSizeTag<1>());
            BSEndian((unsigned char*)this + 0xc, EndianSizeTag<1>());
            BSEndian((unsigned char*)this + 0x10, EndianSizeTag<1>());
        }
        bretval = true;
    }
    return bretval;
}
}  // namespace fnv_004d94a0

struct NiPoint3_View179 // src: XBOX_DEBUG_PDB 0x824f79f0 (old: Call_439090)
{
    bool operator==(const NiPoint3_View179& a) const;
};

int _memcmp(const void*, const void*, unsigned int);

struct RagDollData_View8 // src: XBOX_DEBUG_PDB 0x82617d68 (old: FUN_004d9780_shell)
{
    unsigned char m_ucValue;
    TransformEntry* m_pTransformEntry;
    bool RagDollData_Compare(RagDollData_View8* apCompare);
};

// @fnv 0x004d9780
// src: XBOX_PDB 0x004d9780
// pdb: RagDollData::Compare | RagDollData.obj | debug, upstream name already matches, high
// pdb params: apCompare
bool RagDollData_View8::RagDollData_Compare(RagDollData_View8* apCompare)
{
    if (!apCompare)
        return true;
    if (m_ucValue != apCompare->m_ucValue)
        return true;
    if (*(NiPoint3_View179*)((char*)this + 8) == *(NiPoint3_View179*)((char*)apCompare + 8))
        return true;
    if (m_ucValue && _memcmp(m_pTransformEntry, apCompare->m_pTransformEntry, m_ucValue * 0x1c))
        return true;
    return false;
}

extern void __cdecl _Deallocate(void*);
extern void* __cdecl __memcpy(void*, const void*, unsigned int);
extern unsigned int _data_011c16bc;

struct DoorTeleportLoadData
{
    unsigned int data[7];

    DoorTeleportLoadData();
};

struct RagDollData_View7 // src: XBOX_RETAIL_PDB 0x8230e0c8 (old: FUN_004d9670_shell)
{
    // 12-byte block at +0x08 that FUN_004d9670 copies by value (3 dword moves); identity unknown
    struct Payload0C
    {
        unsigned int value0;
        unsigned int value1;
        unsigned int value2;
    };

    unsigned char count;
    DoorTeleportLoadData* items;
    Payload0C data;

    void RagDollData_Copy(const RagDollData_View7* apCopy);
};

// Copies count, data and the items array from source into this object, reallocating the items buffer.
// @fnv 0x004d9670
// src: COMMUNITY 0x004d9670
// pdb: RagDollData::Copy | RagDollData.obj | retail, upstream name already matches, high
// pdb params: apCopy
void RagDollData_View7::RagDollData_Copy(const RagDollData_View7* apCopy)
{
    if (apCopy)
    {
        DoorTeleportLoadData* oldItems = items;
        _Deallocate(oldItems);

        count = apCopy->count;
        data = apCopy->data;

        items = new DoorTeleportLoadData[count];

        __memcpy(items, apCopy->items, count * sizeof(DoorTeleportLoadData));
    }
}

struct FUN_004d93c0_bone
{
    signed char unk00;
    float translate[3];
    float rotate[3];
    void EndianSwap();
};

struct NiPoint3_View197 // src: XBOX_DEBUG_PDB 0x824f79f0 (old: FUN_004d93c0_name)
{
    unsigned int m_00;
    unsigned int m_04;
    bool Matches(const char* name);
};

struct RagDollData_View5 // src: XBOX_RETAIL_PDB 0x8230e258 (old: FUN_004d93c0_cls)
{
    unsigned char m_uiItemCount;
    FUN_004d93c0_bone* m_kBones;
    NiPoint3_View197 m_name;
    void RagDollData_Save();
};

bool __cdecl TESForm_QEndianSwapOnSave();
void __cdecl AppendChunk(unsigned int tag, void* p, unsigned int size);
void __cdecl TESForm_AddChunkArray_2(unsigned int aeChunkID, void* apData, unsigned int aiCount);
extern char DAT_011f426c[];

// @fnv 0x004d93c0
// src: COMMUNITY 0x004d93c0
// pdb: RagDollData::Save | RagDollData.obj | retail, upstream name already matches, high
// pdb locals: i
void RagDollData_View5::RagDollData_Save()
{
    if (m_uiItemCount != 0)
    {
        if (TESForm_QEndianSwapOnSave())
        {
            for (unsigned int i = 0; i < m_uiItemCount; i++)
            {
                m_kBones[i].EndianSwap();
            }
        }
        AppendChunk(0x44475258, m_kBones, m_uiItemCount * 28);
        if (TESForm_QEndianSwapOnSave())
        {
            for (unsigned int uiSwapIndex = 0; uiSwapIndex < m_uiItemCount; uiSwapIndex++)
            {
                m_kBones[uiSwapIndex].EndianSwap();
            }
        }
    }
    if (m_name.Matches(DAT_011f426c))
    {
        TESForm_AddChunkArray_2(0x42475258, &m_name, 3);
    }
}

// @fnv 0x004d9800
// src: XBOX_PDB 0x004d9800
// pdb: RagDollData::UpdateDataFromReference | RagDollData.obj | retail, upstream name already matches, high
// pdb params: apRef
// pdb locals: ibone, bsuccess, pav, pnode
bool RagDollData::UpdateDataFromReference(TESObjectREFR* apRef)
{
    unsigned int uiIndex = 0;
    bool bResultTmp = true;
    if (apRef && apRef->GetNiNode())
    {
        NiAVObject* p3D = apRef->GetNiNode();
        NiNode* pNode2 = p3D ? p3D->IsSceneNode() : 0;
        if (apRef->IsActor())
            ReadFromActor(apRef);
        if (!count)
            ReadFromRef(apRef);
        if (count)
            bResultTmp = ApplyToAnimationData(pNode2, uiIndex, 0);
        if (!bResultTmp)
            ReadFromRef(apRef);
    }
    return uiIndex == count && bResultTmp;
}


struct NiPoint3Cmp
{
    bool NotEqual(const NiPoint3& pt) const;
};

struct NiMatrix3Cmp
{
    bool NotEqual(const NiMatrix3& m) const;
};

void __cdecl bhkNiCollisionObject_ResetSim(NiAVObject* apObject, bool abFlag);
void __cdecl bhkWorld_SetMotion(NiNode* apObject, int aeType, bool abRecurse, bool abForce, bool abAllowActivate);

struct RagDollRefUpdater
{
    bool bEnabled;
    void SyncRef(TESObjectREFR* apRef);
    bool ApplyToAnimationData(NiNode* apNode, unsigned int& aiBoneIndex);
    bool RagDollData_UpdateReferenceFromData(TESObjectREFR* apRef);
};

// @fnv 0x004d9910
// src: XBOX_PDB 0x004d9910
// pdb: RagDollData::UpdateReferenceFromData | RagDollData.obj | retail, upstream name already matches, high
// pdb params: apRef
// pdb locals: ibone, bsuccess, pav, pnode, UpdateData
bool RagDollRefUpdater::RagDollData_UpdateReferenceFromData(TESObjectREFR* apRef)
{
    unsigned int ItemUpdateArray = 0;
    bool bResult = true;
    if (apRef && apRef->Get3DSimple() && bEnabled)
    {
        NiAVObject* p3D2 = apRef->Get3DSimple();
        NiNode* pNode4 = p3D2 ? p3D2->IsSceneNode() : 0;
        if (apRef->IsActor())
            SyncRef(apRef);
        bResult = ApplyToAnimationData(pNode4, ItemUpdateArray);
        if (p3D2)
        {
            if (((NiPoint3Cmp&)p3D2->GetTranslate_0043c490()).NotEqual(*static_cast<const TESObjectREFR*>(apRef)->GetPos()) ||
                ((NiMatrix3Cmp&)p3D2->NiAVObject_GetRotate_006a9540()).NotEqual(apRef->GetRotation()))
            {
                p3D2->NiAVObject_SetTranslate(*static_cast<const TESObjectREFR*>(apRef)->GetPos());
                p3D2->NiAVObject_SetRotate(apRef->GetRotation());
                bhkNiCollisionObject_ResetSim(p3D2, true);
                NiUpdateData kData6(0.0f, false, false);
                p3D2->Update(kData6);
            }
        }
        if (!bResult)
            bhkWorld_SetMotion(pNode4, 1, 1, 0, 1);
    }
    return ItemUpdateArray == bEnabled && bResult;
}


struct RagDollWalker
{
    unsigned char count;
    TransformEntry* bones;
    bool RagDollData_UpdateRagDollDataFromNode(NiNode* apNode, unsigned int& arIndex, bool abSet);
};

// @fnv 0x004d9bd0
// src: XBOX_RETAIL_PDB 0x8230e668
// pdb: RagDollData::UpdateRagDollDataFromNode | RagDollData.obj | retail, call graph, medium
// pdb params: apNode, aiBoneIndex, abInit
// pdb locals: bsuccess, icount, pcol, i, pav, pnode
bool RagDollWalker::RagDollData_UpdateRagDollDataFromNode(NiNode* apNode, unsigned int& arIndex, bool abSet)
{
    bool bResult2 = true;
    if (apNode && arIndex < count)
    {
        bhkCollisionObject* pCollision = bhkNiCollisionObject_GetbhkNiCollisionObject(apNode);
        if (pCollision)
        {
            if (abSet)
            {
                bones[arIndex].id = pCollision->bhkNiCollisionObject_GetWorldObject()->bhkWorldObject_GetCollisionFilter().CFilter_GetPart();
            }
            else if (bones[arIndex].id != pCollision->bhkNiCollisionObject_GetWorldObject()->bhkWorldObject_GetCollisionFilter().CFilter_GetPart())
            {
                return false;
            }
            bones[arIndex].translate = apNode->GetTranslate_0043c490();
            apNode->NiAVObject_GetRotate_006a9540().ToEulerAnglesXYZ(
                bones[arIndex].rotate.x, bones[arIndex].rotate.y, bones[arIndex].rotate.z);
            arIndex++;
        }
        unsigned int uiCount5 = apNode->NiNode_GetArrayCount();
        for (unsigned int i3 = 0; i3 < uiCount5; i3++)
        {
            NiAVObject* pChild2 = apNode->NiNode_GetAt(i3);
            NiNode* pChildNode = pChild2 ? pChild2->IsSceneNode() : 0;
            if (pChildNode)
            {
                if (!RagDollData_UpdateRagDollDataFromNode(pChildNode, arIndex, abSet))
                {
                    bResult2 = false;
                }
            }
            if (arIndex >= count)
            {
                break;
            }
        }
    }
    return bResult2;
}

struct LocalRagdollTransform
{
    int field00;
    int field04;
    int field08;
    int field0c;
    int field10;
    void RagDollData_UpdateRagDollDataFromBip01Node(TESObjectREFR* apRef);
};
// @fnv 0x004da340
// src: XBOX_PDB 0x004da340
// pdb: RagDollData::UpdateRagDollDataFromBip01Node | RagDollData.obj | retail, upstream name already matches, high
// pdb params: apRef
// pdb locals: pnode, p3d, pbip
void LocalRagdollTransform::RagDollData_UpdateRagDollDataFromBip01Node(TESObjectREFR* apRef)
{
    NiAVObject* pObject = apRef && apRef->IsActor() ? apRef->GetNiNode() : 0;
    NiNode* node = pObject ? pObject->IsSceneNode() : 0;
    if (node != 0)
    {
        NiAVObject* link = node->NiNode_GetAtChecked(0);
        if (link != 0)
        {
            link->NiAVObject_GetRotate_006a9540().ToEulerAnglesXYZ(
                reinterpret_cast<float&>(field08), reinterpret_cast<float&>(field0c), reinterpret_cast<float&>(field10));
        }
    }
}

extern NiPoint3 _NiPoint3_ZERO;



struct RagDollData_View9 // src: XBOX_RETAIL_PDB 0x8230eb00 (old: FUN_004da230_shell)
{
    unsigned int unk00;
    unsigned int unk04;
    NiPoint3 position;
    void UpdateBip01NodeFromRagdollData(TESObjectREFR* apRef);
};

// @fnv 0x004da230
// src: XBOX_RETAIL_PDB 0x8230eb00
// pdb: RagDollData::UpdateBip01NodeFromRagdollData | RagDollData.obj | retail, object-file run extension, high
// pdb params: apRef
// pdb locals: pnode, p3d, pbip, UpdateData, rot
void RagDollData_View9::UpdateBip01NodeFromRagdollData(TESObjectREFR* apRef)
{
    if (reinterpret_cast<NiPoint3_View179&>(position) == reinterpret_cast<NiPoint3_View179&>(_NiPoint3_ZERO))
    {
        NiAVObject* pContainer;
        NiNode* pNode;

        pContainer = (apRef != 0 && apRef->IsActor()) ? apRef->GetNiNode() : 0;
        pNode = (pContainer != 0) ? pContainer->IsSceneNode() : 0;

        if (pNode != 0)
        {
            NiNode* node = static_cast<NiNode*>(pNode->NiNode_GetAtChecked(0));
            if (node != 0)
            {
                NiMatrix3 rotation;
                rotation.FromEulerAnglesXYZ(position.x, position.y, position.z);
                node->NiAVObject_SetRotate(&rotation);
                NiUpdateData update(0.0f, false, false);
                node->UpdateWorldData(update);
            }
        }
    }
}

unsigned char RagDollData_CountRagDollBones(NiNode* apNode);
void FNV_Warning(const char* fmt, ...);

struct RagDollBoneInit : public TransformEntry
{
    RagDollBoneInit();
};

class RagDollDataInit : public RagDollData
{
  public:
    void RagDollData_CreateRagDollBoneArray(TESObjectREFR* apRef);
};

// Initializes ragdoll bone data from a reference's 3D node, collecting bone transforms and warning on failure.
// @fnv 0x004da010
// src: XBOX_RETAIL_PDB 0x8230ef98
// pdb: RagDollData::CreateRagDollBoneArray | RagDollData.obj | retail, call graph, high
// pdb params: apRef
// pdb locals: pav, pnode, ibone
void RagDollDataInit::RagDollData_CreateRagDollBoneArray(TESObjectREFR* apRef)
{
    count = 0;
    delete[] bones;
    if (apRef && apRef->GetNiNode())
    {
        NiAVObject* pObj = apRef->GetNiNode();
        NiNode* pNode = pObj ? pObj->IsSceneNode() : 0;
        count = RagDollData_CountRagDollBones(pNode);
        if (count)
        {
            bones = new RagDollBoneInit[count];
            unsigned int uiIndex = 0;
            if (!((RagDollWalker*)this)->RagDollData_UpdateRagDollDataFromNode(pNode, uiIndex, true))
                FNV_Warning("HAVOK: Failed to initialize RagDollData.");
        }
    }
}
