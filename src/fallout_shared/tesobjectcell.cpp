#define FNV64_HKVECTOR4_OWN_DEFAULT
#define FNV64_HKVECTOR4_OWN_ASSIGN
// fallout_shared/tesobjectcell.cpp: TESObjectCELL, Owner, Cell, hkpEntityListener and more (325 functions)
#include "../../include/BSRenderedTexture.h"
#include "../../include/NiFrustum.h"
#include "../../include/BGSTerrainManager.h"
#include "../../include/NavMeshTriangle.h"
#include "../../include/NiColorA.h"
#include "../../include/NiTPointerMap.h"

#include "../../include/NiPointer.h"
#include "../../include/NiPick.h"
#include "../../include/Setting.h"
#include "../../include/Actor.h"
#include "../../include/ActorPathHandler.h"
#include "../../include/BGSLoadedReferenceCollection.h"
#include "../../include/bhkFilter.h"
#include "../../include/BGSSaveFormBuffer.h"
#include "../../include/NiPoint2.h"
#include "../../include/NiRenderer.h"
#include "../../include/PathingRequest.h"
#include "../../include/TESSound.h"
#include "../../include/BSFile.h"
#include "../../include/TESFile.h"
#include "../../include/TESBoundObject.h"
#include "../../include/NavMeshObstacleManager.h"
#include "../../include/MobileObjectProcessArray.h"
#undef LoadString
#include "../../include/BGSLoadGameBuffer.h"
#include "../../include/BGSLoadFormBuffer.h"

#include "../../include/ActorMover.h"

// Load the scene array before the texture header's separate array declaration.
// Newer scene headers include the texture definition themselves.
#include "../../include/NiMemObject.h"
#include "../../include/NiNode.h"
#include "../../include/NiTexturingProperty.h"
#undef LoadString


#include "../../include/BGSOpenCloseForm.h"
#include "../../include/BGSPerkEntry.h"
#include "../../include/BGSSaveGameBuffer.h"
#include "../../include/BGSSaveLoadGame.h"
#include "../../include/BSMultiBound.h"
#include "../../include/BSOcclusionPlane.h"
#include "../../include/BSPortalGraph.h"
#include "../../include/Data.h"
#include "../../include/EffectSetting.h"
#include "../../include/MagicProjectile.h"
#include "../../include/NiTransform.h"
#include "../../include/FormChangeMask.h"
#include "../../include/hkVector4.h"
#include "../../include/ImageSpaceManager.h"
#include "../../include/ImageSpaceModifierInstanceDOF.h"
#include "../../include/IntSeenData.h"
#include "../../include/NP.h"
#include "../../include/NavMeshPtr.h"
#include "../../include/NiBound.h"
#include "../../include/NiPoint3.h"
#include "../../include/OSGlobals.h"
#include "../../include/PathingLocation.h"
#include "../../include/Script.h"
#include "../../include/ScriptLocals.h"
#include "../../include/SeenData.h"
#include "../../include/TESActorBaseData.h"
#include "../../include/TESForm.h"
#include "../../include/TESImageSpace.h"
#include "../../include/TESObjectREFR.h"
#include "../../include/TESObjectCELL.h"
#include "../../include/NiMatrix3.h"
#include "../../include/NiAVObject.h"
#include "../../include/ShadowSceneNode.h"

#include "../../include/BaseExtraList.h"
#include "../../include/ExtraDataList.h"
#include "../../include/GO.h"
#include "../../include/PlayerMover.h"
#include "../../include/RecursiveSpinLock.h"
#include "../../include/SettingT_GameSettingCollection_.h"
#include "../../include/TESFaction.h"
#include "../../include/TESObjectLAND.h"
#include "../../include/TESWorldSpace.h"
#include "../../include/BSFaceGenNiNode.h"
#include "../../include/BSFadeNode.h"
#include "../../include/BSMultiBoundRoom.h"
#include "../../include/CheckWithinMultiBoundTask.h"
#include "../../include/IOTask.h"
#include "../../include/TESDataHandler.h"
#include "../../include/TESNPC.h"
#include "../../include/TESRecipe.h"


// Cell data not exposed by the shared definition is accessed at its original offset.

struct TESRecordHeader;






class TESImageSpaceModifier;
template <class T> class CellReferenceList;

class BGSEncounterZone;






class DoorCell
{
  public:
    TESForm* GetOwner();
};

extern unsigned int DAT_011ca438;
class GarbageCollectorObjectPtr
{
  public:
    NiAVObject* operator->() const;
};
class NiPointer_View : public GarbageCollectorObjectPtr // src: XBOX_DEBUG_PDB 0x828e5360 (confidence: medium) (old: GlobalObject_00633c90)
{
};
extern NiPointer_View g_011deda4;
struct InteriorCellData
{
    char pad[0x20];
    float clipDist;
};
class CellLightingTemplate
{
  public:
    float TESCombatStyle_GetWeaponMinRangeMult();
};
template <class T> class CellReferenceList
{
  public:
    T item;
    CellReferenceList* next;
    T& GetItem();
    CellReferenceList* GetNext();
    void RemoveAll();
};

extern BGSLoadedReferenceCollection* pLoadedReferenceCollection; // src: XBOX_RETAIL_PDB 0x83069654 (old: DAT_011c95c8)
class ActorCause;
class BSExtraData;


class ExteriorCellData
{
  public:
    int x;
    int y;
};


#include "../../include/AutoMemContext.h"
#include "../../include/DetailedActorPathHandler.h"
#include "../../include/NonActorMagicTarget.h"
#include "../../include/SL.h"
#include "../../include/TESChildCell.h"
#include "../../include/TESFullName.h"
#include "../../include/bhkWorld.h"
#include "../../include/hkpEntityListener.h"
#include "../../include/AutoMemHelper.h"
#include "../../include/BSXFlags.h"
#include "../../include/NiFixedString.h"
#include "../../include/BaseFormComponent.h"
#include "../../include/CellMopp.h"
#include "../../include/NiQuaternion.h"
#include "../../include/CountingSemaphore.h"
#include "../../include/FormRecordHeader.h"
#include "../../include/InteriorData.h"
#include "../../include/NiAdditionalGeometryData.h"
#include "../../include/NiColor.h"
#include "../../include/NiUpdateData.h"
#include "../../include/PathingActorData.h"
#include "../../include/TESAttackDamageForm.h"
#include "../../include/bhkWorldObject.h"
#include "../../include/hkReferencedObject.h"
#undef LoadString

// 0x00621e80 resets CellMopp; its shared header has no reset declaration (ECX is the sole argument).
void __fastcall ResetCellMopp(CellMopp* mopp);

void __cdecl operator delete(void* pointer);

const char kTESObjectCELLCellRefLockEnter[] = "TESObjectCELL::CellRefLockEnter()";

// Returns the x coordinate of the exterior cell data, or 0 if the cell has no exterior data.
// @fnv 0x00544c30
// pdb: TESObjectCELL::GetDataX | TESObjectCELL.obj | debug, call graph, medium
// pdb locals: pdata
int TESObjectCELL::GetCellGridX()
{
    ExteriorCellData* data = GetExteriorData();
    if (data)
        return data->x;
    return 0;
}

// Returns the y coordinate of the exterior cell data, or 0 if the cell has no exterior data.
// @fnv 0x00544c60
// pdb: TESObjectCELL::GetDataY | TESObjectCELL.obj | debug, call graph, medium
// pdb locals: pdata
int TESObjectCELL::GetCellGridY()
{
    ExteriorCellData* data = GetExteriorData();
    if (data)
        return data->y;
    return 0;
}

// Returns true if the cell's extra data list contains extra data of type 9, otherwise false.
// @fnv 0x00551620
// src: XBOX_RETAIL_PDB 0x00551620
// pdb: TESObjectCELL::GetLowestProcessMiddleLow | TESObjectCELL.obj | retail, call graph (shared callers), high
bool TESObjectCELL::GetLowestProcessMiddleLow()
{
    if ((*reinterpret_cast<ExtraDataList*>(reinterpret_cast<char*>(this) + 0x28)).BaseExtraList::GetExtraData(9))
        return true;
    return false;
}

// @fnv 0x0054ddd0
TESWorldSpace* TESObjectCELL::GetParentWorldSpace()
{
    TESWorldSpace* result = 0;
    if (!IsCellInterior())
        result = (*reinterpret_cast<TESWorldSpace**>(reinterpret_cast<char*>(this) + 0xc0));
    return result;
}

// @fnv 0x00541ac0
// pdb: TESObjectCELL::CellRefLockEnter | TESObjectCELL.obj | debug, upstream name already matches, high
void TESObjectCELL::CellRefLockEnter()
{
    (*reinterpret_cast<RecursiveSpinLock*>(reinterpret_cast<char*>(this) + 0x80)).Lock(kTESObjectCELLCellRefLockEnter);
}

// Removes non-persistent cell data, deletes (*reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 0x48)), clears the lighting template and (*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0xdc)).
// @fnv 0x00541b00
// pdb: TESObjectCELL::ClearData | TESObjectCELL.obj | retail, upstream name already matches, high
void TESObjectCELL::ClearData()
{
    (*reinterpret_cast<ExtraDataList*>(reinterpret_cast<char*>(this) + 0x28)).RemoveNonPersistentCellData();
    if (IsCellInterior())
    {
        void* data = (*reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 0x48));
        operator delete(data);
    }
    else
    {
        void* data = (*reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 0x48));
        operator delete(data);
    }
    (*reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 0x48)) = 0;
    SetLightingTemplate(0);
    (*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0xdc)) = 0;
}

// @fnv 0x00543c30
unsigned char TESObjectCELL::GetField24()
{
    return (*reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 0x24));
}

// @fnv 0x00542d20
// src: COMMUNITY 0x00542d20
unsigned char TESObjectCELL::TESDataHandler_GetSaveLoadGame()
{
    return (*reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 0x619));
}

// @fnv 0x005454d0
// src: COMMUNITY 0x005454d0
void* TESObjectCELL::PlayerCharacter_GetCurrentRegion()
{
    return (*reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 0x760));
}

// @fnv 0x00552bb0
// src: COMMUNITY 0x00552bb0
unsigned char TESObjectCELL::NavMeshRender_GetDraw()
{
    return (*reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 0x210));
}

// @fnv 0x00553b90
unsigned char TESSound::GetField45()
{
    return data.maxAttenuation;
}

// @fnv 0x0054f4c0
// src: COMMUNITY 0x0054f4c0
unsigned int TESTerrainLODManager_GetGrassNode()
{
    return DAT_011ca438;
}

// @fnv 0x0054f4f0
// src: COMMUNITY 0x0054f4f0
// pdb: Main::WeatherRootNode | TESObjectCELL.obj | debug, call graph, low
NiAVObject* TESMain_GetWeatherRoot()
{
    return g_011deda4.operator->();
}

// @fnv 0x00462270
TESRecordHeader* TESFile::GetRecordHeader()
{
    return reinterpret_cast<TESRecordHeader*>(reinterpret_cast<char*>(this) + 0x240);
}

// @fnv 0x009185e0
unsigned int PlayerMover::GetActorStateFlags()
{
    return MoveMode;
}

// @fnv 0x004503f0
int TESObjectCELL::GetCellStandValue()
{
    return *reinterpret_cast<int*>(reinterpret_cast<SettingT_GameSettingCollection_*>(this)->Int());
}

// @fnv 0x005497a0
// pdb: TESObjectCELL::DynamicNode | TESObjectCELL.obj | debug, call graph, high
NiAVObject* TESObjectCELL::GetDynamicNode()
{
    return GetCellChildAt(4);
}

// @fnv 0x00456fc0
// pdb: TESObjectCELL::GetChildNode | TES.obj | debug, call graph, medium
// pdb params: aeIndex
// pdb locals: pn
NiAVObject* TESObjectCELL::GetCellChildAt(int index)
{
    NiNode* node = TESObjectCELL_Get3D();
    return node ? node->GetChildAt(index) : 0;
}

// @fnv 0x00546c20
// pdb: TESObjectCELL::GetEncounterZone | TESObjectCELL.obj | retail, call graph, high
// pdb locals: pretzone
BGSEncounterZone* TESObjectCELL::FindEncounterZone() const
{
    BGSEncounterZone* zone =
        reinterpret_cast<ExtraDataList*>(
            reinterpret_cast<TESDataHandler*>(const_cast<TESObjectCELL*>(this))->GetTESImageSpaceModifierList())
            ->FindEncounterZone();
    if (!zone && const_cast<TESObjectCELL*>(this)->GetParentWorldSpace())
        zone = const_cast<TESObjectCELL*>(this)->GetParentWorldSpace()->FindEncounterZone();
    return zone;
}

BGSEncounterZone* BGSEncounterZone_GetNoZone();

// Returns the owner from the extra data list, falling back to the encounter zone's parent when no owner is set.
// @fnv 0x00546a40
// pdb: TESObjectCELL::GetOwner | TESObjectCELL.obj | retail, call graph (shared callers), medium
// pdb locals: powner, pzone
TESForm* DoorCell::GetOwner()
{
    TESForm* owner =
        reinterpret_cast<ExtraDataList*>(reinterpret_cast<TESDataHandler*>(this)->GetTESImageSpaceModifierList())
            ->GetOwner();
    if (!owner)
    {
        BGSEncounterZone* zone = reinterpret_cast<TESObjectCELL*>(this)->FindEncounterZone();
        if (zone && zone != BGSEncounterZone_GetNoZone())
            owner = reinterpret_cast<TESForm*>(reinterpret_cast<NiAVObject*>(zone)->GetParent());
    }
    return owner;
}

// Returns the interior cell's clip distance, or a value from GetLightingTemplate() when flag 0x80 is set; returns 0.0f if there is no interior data.
// @fnv 0x00544bd0
float TESObjectCELL::GetInteriorLightValue()
{
    InteriorCellData* data = GetInteriorData();
    if (data)
    {
        if (GetLightingTemplateInheritanceFlag(0x80) && GetLightingTemplate())
            return GetLightingTemplate()->TESCombatStyle_GetWeaponMinRangeMult();
        return data->clipDist;
    }
    return 0.0f;
}

// @fnv 0x00557470
// pdb: TESObjectCELL::AddReferencesToLoadedReferenceCollection | TESObjectCELL.obj | retail, object-file gap fill, high
// pdb locals: plist, pref
void TESObjectCELL::ClearCellReferenceList()
{
    CellRefLockEnter();
    CellReferenceList<BGSPerkEntry*>* node = reinterpret_cast<CellReferenceList<BGSPerkEntry*>*>(GetRefList_009604f0());
    while (node)
    {
        BGSPerkEntry* reference = node->GetItem();
        if (reference)
            pLoadedReferenceCollection->BGSLoadedReferenceCollection_AddReference(reference);
        node = node->GetNext();
    }
    CellRefLockLeave();
}

// Deletes each BGSPerkEntry in (*reinterpret_cast<CellReferenceList<ActorCause*>*>(reinterpret_cast<char*>(this) + 0x7d4)), clears the list, and resets (*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x7dc)) to 0.
// @fnv 0x00947d10
// pdb: PlayerCharacter::ClearAudioMarkerList | PlayerCharacter.obj | retail, call graph, high
// pdb locals: pList, pItem
void TESObjectCELL::ClearAudioMarkers()
{
    CellReferenceList<BGSPerkEntry*>* node = reinterpret_cast<CellReferenceList<BGSPerkEntry*>*>(&(*reinterpret_cast<CellReferenceList<ActorCause*>*>(reinterpret_cast<char*>(this) + 0x7d4)));
    while (node)
    {
        BGSPerkEntry* item = node->GetItem();
        delete reinterpret_cast<unsigned char*>(item);
        node = node->GetNext();
    }
    (*reinterpret_cast<CellReferenceList<ActorCause*>*>(reinterpret_cast<char*>(this) + 0x7d4)).RemoveAll();
    (*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x7dc)) = 0;
}



// @fnv 0x004610d0
// pdb: TESObjectCELL::GetExteriorData | TESObjectCELL.obj | debug, call graph, low
ExtraDataList* TESObjectCELL::GetExtraDataList()
{
    return (ExtraDataList*)((char*)this + 0x28);
}

void* __cdecl DeallocateIfPresent(const void* apBody);

// @fnv 0x004b5a80
// src: COMMUNITY 0x004b5a80
// pdb: bhkEntity::Getbhk | FOIslandActivationListener.obj | debug, upstream name already matches, high
// pdb params: apEnt
void* __cdecl bhkEntity_Getbhk(const void* apEnt)
{
    return DeallocateIfPresent(apEnt);
}

struct NiStream;
struct blob12
{
    char b[12];
};
// Keep this unit's trivial point ABI for calls that pass coordinates by value.
struct CellPoint3
{
    static struct blob12 ComponentProduct(void*, void*);
    float Length();
    float SqrLength();
    float XYLength();
    float SqrXYLength();
    float Dot(void*);
    void Unitize();
    float GetLengthSquared();
    struct blob12 Cross(void*);
    struct blob12 CrossProduct(void*);
    struct blob12 Perpendicular();
    static void LoadBinary(NiStream*, CellPoint3*, unsigned int);
    void LoadBinary(NiStream*);
    static void SaveBinary(NiStream*, CellPoint3*, unsigned int);
    void SaveBinary(NiStream*);
    char* FormatToBuffer(char*);
    static void InitializePoint3();
    static void ShutdownPoint3();
    static void ProcessPointArray(CellPoint3*, unsigned int, unsigned int);
    static void ComputeMagnitude(CellPoint3*);
    static float VectorLength(void*);
    static void PointsPlusEqualFloatTimesPoints(CellPoint3*, float, void*, unsigned int);
    static void WeightedPointsPlusWeightedPoints(CellPoint3*, float, void*, unsigned int);
    static unsigned int* InitSqrtTable();
    float x;
    float y;
    float z;
};
typedef char _sizecheck_NiPoint3[sizeof(CellPoint3) == 12 ? 1 : -1];




extern int _NiPoint3_ZERO;
extern int DAT_011f4270;
extern int DAT_011f4274;
extern int DAT_011ca08c;
extern NiPointer<NiNode> g_011ca0d8;
NiNode* __cdecl TESObjectCELL_CreateWorld(CellPoint3*);
extern SettingT_GameSettingCollection_ originalRuntimeFloatSetting37;
extern double DAT_01016968;
extern float const TESWaterSystem_fSurfaceTileSize_arg1;

struct SettingFloatSetter
{
    void ProcessAndReturnValue_004ed780(float);
};

// @fnv 0x00541b80
// src: XBOX_PDB 0x00541b80
// pdb: TESObjectCELL::InitStatics | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb locals: center
void TESObjectCELL_InitStatics()
{
    CellPoint3 center;
    *(int*)&center.x = _NiPoint3_ZERO;
    *(int*)&center.y = DAT_011f4270;
    *(int*)&center.z = DAT_011f4274;
    DAT_011ca08c = 0;
    g_011ca0d8 = TESObjectCELL_CreateWorld(&center);
    if (originalRuntimeFloatSetting37.Float()->f > DAT_01016968)
    {
        ((SettingFloatSetter*)&originalRuntimeFloatSetting37)->ProcessAndReturnValue_004ed780(TESWaterSystem_fSurfaceTileSize_arg1);
    }
}



// Sets or clears bit 0x40 in the byte at offset 0x24, then calls the virtual at vtable offset 0x48 with argument 2.
// @fnv 0x00544390
// src: XBOX_DEBUG_PDB 0x00544390
// pdb: TESObjectCELL::SetTempPublic | TESObjectCELL.obj | debug, call graph, high
// pdb params: abVal
void TESObjectCELL::SetTempPublic(bool abVal)
{
    if (abVal)
        *((unsigned char*)this + 0x24) |= 0x40;
    else
        *((unsigned char*)this + 0x24) &= ~0x40;
    (*(void(__thiscall**)(TESObjectCELL*, int))(*(unsigned int*)this + 0x48))(this, 2);
}



// @fnv 0x005445d0
// src: XBOX_PDB 0x005445d0
// pdb: TESObjectCELL::GetInteriorData | TESObjectCELL.obj | debug, object-file run extension, low
void* TESObjectCELL::GetExteriorData_005445d0()
{
    if (IsCellInterior())
        return 0;
    return (*reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 0x48));
}



// @fnv 0x00544600
// src: XBOX_PDB 0x00544600
// pdb: BSSemaphore::BSSemaphore | TESObjectCELL.obj | retail, object-file run extension, low
// pdb note: debug build links it to TESObjectCELL::GetInteriorData
// pdb params: aiCount, aiMaxCount
void* TESObjectCELL::GetInteriorData_00544600()
{
    if (!IsCellInterior())
        return 0;
    return (*reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 0x48));
}



void* __cdecl operator new(unsigned int);



// @fnv 0x00544630
// src: XBOX_RETAIL_PDB 0x00544630
// pdb: TESObjectCELL::CreateCellData | TESObjectCELL.obj | retail, call graph (shared callers), high
void TESObjectCELL::CreateCellData()
{
    if ((*reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 0x48)))
    {
        if (IsCellInterior())
            delete (InteriorData*)(*reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 0x48));
        else
            delete (PathingActorData*)(*reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 0x48));
        (*reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 0x48)) = 0;
    }

    if (IsCellInterior())
        (*reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 0x48)) = new InteriorData();
    else
        (*reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 0x48)) = new PathingActorData();
}

// @fnv 0x00544750
// src: XBOX_DEBUG_PDB 0x826bf850
// pdb: TESObjectCELL::GetDataAmbient | TESObjectCELL.obj | debug, object-file gap fill, medium
// pdb locals: pdata
NiNode* __fastcall TESObjectCELL_GetDataAmbient(TESObjectCELL* pThis)
{
    InteriorCellData* pData = pThis->GetInteriorData();
    if (pData)
    {
        if (pThis->GetLightingTemplateInheritanceFlag(1) && pThis->GetLightingTemplate())
        {
            return ((NiAVObject*)pThis->GetLightingTemplate())->GetParent();
        }
        else
        {
            return *(NiNode**)pData;
        }
    }
    return 0;
}


// Returns the interior cell's minimum level from the terrain manager if available, otherwise from the interior data, or 0 if there is no interior data.
// @fnv 0x00544830
// src: XBOX_DEBUG_PDB 0x826bfa30
unsigned int __fastcall TESObjectCELL_GetDataDirectional(TESObjectCELL* apCell)
{
    InteriorCellData* interiorData = apCell->GetInteriorData();
    if (interiorData)
    {
        if (apCell->GetLightingTemplateInheritanceFlag(2) && apCell->GetLightingTemplate())
        {
            return ((BGSTerrainManager*)apCell->GetLightingTemplate())->GetMinLevel();
        }
        else
        {
            return *(unsigned int*)((char*)interiorData + 4);
        }
    }
    return 0;
}

struct NiStream;
typedef char _sizecheck_NiColor[sizeof(NiColor) == 12 ? 1 : -1];


unsigned int __fastcall TESObjectCELL_GetDataDirectional(TESObjectCELL* thisPtr);

// Reads a packed color from the cell via TESObjectCELL_GetDataDirectional and writes its red, green and blue bytes into acolColor as normalized floats.
// @fnv 0x00544890
// src: COMMUNITY 0x00544890
// pdb: TESObjectCELL::GetDataDirectionalColor | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: acolColor
// pdb locals: iColor
void TESObjectCELL::GetDataDirectionalColor(NiColor* acolColor)
{
    unsigned int iColor = TESObjectCELL_GetDataDirectional(this);
    acolColor->r = (unsigned char)(iColor & 0xFF) / 255.0;
    acolColor->g = (unsigned char)(((unsigned short)iColor >> 8) & 0xFF) / 255.0;
    acolColor->b = (unsigned char)((iColor >> 16) & 0xFF) / 255.0;
}

namespace fnv_00544910 {
typedef char _sizecheck_INTERIOR_DATA[sizeof(InteriorData) == 44 ? 1 : -1];


class BGSMessageInitAccess
{
  public:
    unsigned int GetIconFormID();
};

// @fnv 0x00544910
// pdb: TESObjectCELL::GetDataDirectionalXY | TESObjectCELL.obj | debug, upstream name already matches, high
// pdb locals: pdata
} // namespace fnv_00544910

// src: XBOX_PDB 0x00544910
unsigned int TESObjectCELL::GetDataDirectionalXY()
{
    using namespace fnv_00544910;
    InteriorData* pdata = (InteriorData*)GetInteriorData();
    if (pdata)
    {
        if (GetLightingTemplateInheritanceFlag(0x20) && GetLightingTemplate())
        {
            return ((BGSMessageInitAccess*)GetLightingTemplate())->GetIconFormID();
        }
        else
        {
            return pdata->m_uiDirectionalRotationXY;
        }
    }
    return 0;
}

namespace fnv_00544910 {
}  // namespace fnv_00544910

namespace fnv_00544970 {
typedef char _sizecheck_INTERIOR_DATA[sizeof(InteriorData) == 44 ? 1 : -1];




// @fnv 0x00544970
// pdb: TESObjectCELL::GetDataDirectionalZ | TESObjectCELL.obj | debug, call graph, medium
// pdb locals: pdata
} // namespace fnv_00544970

// src: COMMUNITY 0x00544970
unsigned int TESObjectCELL::GetDirectionalZ()
{
    using namespace fnv_00544970;
    InteriorData* pdata = (InteriorData*)GetInteriorData();
    if (pdata)
    {
        if (GetLightingTemplateInheritanceFlag(0x20) && GetLightingTemplate())
        {
            return (unsigned int)((Script*)GetLightingTemplate())->GetData();
        }
        return pdata->m_uiDirectionalRotationZ;
    }
    return 0;
}

namespace fnv_00544970 {
}  // namespace fnv_00544970

int __fastcall _FNV_GetObjectReference(CellLightingTemplate* self);

// @fnv 0x005449d0
// src: COMMUNITY 0x005449d0
// pdb: TESObjectCELL::GetDataFog | TESObjectCELL.obj | debug, upstream name already matches, high
// pdb locals: pdata
int __fastcall TESObjectCELL_GetDataFog(TESObjectCELL* self)
{
    InteriorCellData* data = self->GetInteriorData();
    if (data)
    {
        if (self->GetLightingTemplateInheritanceFlag(4) && self->GetLightingTemplate())
        {
            return _FNV_GetObjectReference(self->GetLightingTemplate());
        }
        return *(int*)((char*)data + 8);
    }
    return 0;
}

struct NiStream;
namespace fnv_00544a30 {
typedef char _sizecheck_NiColor[sizeof(NiColor) == 12 ? 1 : -1];


unsigned int __fastcall TESObjectCELL_GetDataFog(void* pThis);

// Reads a packed color from the cell via FUN_005449d0 and writes its red, green and blue bytes into acolColor as floats scaled by 1/255.
// @fnv 0x00544a30
// pdb: TESObjectCELL::GetDataFogColor | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: acolColor
// pdb locals: iColor
} // namespace fnv_00544a30

// src: COMMUNITY 0x00544a30
void TESObjectCELL::GetDataFogColor(NiColor* acolColor)
{
    using namespace fnv_00544a30;
    unsigned int iColor = TESObjectCELL_GetDataFog(this);
    acolColor->r = (unsigned char)(iColor & 0xFF) / 255.0;
    acolColor->g = (unsigned char)(((unsigned short)iColor >> 8) & 0xFF) / 255.0;
    acolColor->b = (unsigned char)((iColor >> 16) & 0xFF) / 255.0;
}

namespace fnv_00544a30 {
}  // namespace fnv_00544a30

class TESGlobalValueReader
{
  public:
    float GetValue();
};

// @fnv 0x00544ab0
// src: COMMUNITY 0x00544ab0
float __fastcall TESObjectCELL_GetFogNear(TESObjectCELL* apCell)
{
    InteriorCellData* data = apCell->GetInteriorData();
    if (data)
    {
        if (apCell->GetLightingTemplateInheritanceFlag(8) && apCell->GetLightingTemplate())
        {
            return ((TESGlobalValueReader*)apCell->GetLightingTemplate())->GetValue();
        }
        return *(float*)((char*)data + 0xc);
    }
    return 0.0f;
}

float __fastcall TESTopic_GetPriority_GetUnk28(CellLightingTemplate* pthis);

// @fnv 0x00544b10
// src: COMMUNITY 0x00544b10
float __fastcall TESObjectCELL_GetFogFar(TESObjectCELL* pthis)
{
    InteriorCellData* data = pthis->GetInteriorData();
    if (data)
    {
        if (pthis->GetLightingTemplateInheritanceFlag(0x10) && pthis->GetLightingTemplate())
        {
            return TESTopic_GetPriority_GetUnk28(pthis->GetLightingTemplate());
        }
        return *(float*)((char*)data + 0x10);
    }
    return 0.0f;
}

struct TESObjectREFR_GetScale : TESObjectREFR
{
    float GetScale();
};

// @fnv 0x00544b70
// src: COMMUNITY 0x00544b70
float __fastcall TESObjectCELL_GetFogPower(TESObjectCELL* cell)
{
    InteriorCellData* interior = cell->GetInteriorData();
    if (interior)
    {
        if (cell->GetLightingTemplateInheritanceFlag(0x100) && cell->GetLightingTemplate())
            return reinterpret_cast<TESObjectREFR_GetScale*>(cell->GetLightingTemplate())->GetScale();
        return *reinterpret_cast<float*>(reinterpret_cast<char*>(interior) + 0x24);
    }
    return 1.0f;
}






template <> class CellReferenceList<char const*>
{
  public:
    void AddHead(char const*&);
};

extern double DAT_0102ed48;
TESBoundObject* __fastcall _FNV_GetObjectReference(TESObjectREFR*);

struct VClass0c
{
    virtual void vfn_00();
    virtual void vfn_04();
    virtual void vfn_08();
    virtual unsigned int vfn_0c();
};

struct VClass1d0
{
    virtual void vfn_00();
    virtual void vfn_04();
    virtual void vfn_08();
    virtual void vfn_0c();
    virtual void vfn_10();
    virtual void vfn_14();
    virtual void vfn_18();
    virtual void vfn_1c();
    virtual void vfn_20();
    virtual void vfn_24();
    virtual void vfn_28();
    virtual void vfn_2c();
    virtual void vfn_30();
    virtual void vfn_34();
    virtual void vfn_38();
    virtual void vfn_3c();
    virtual void vfn_40();
    virtual void vfn_44();
    virtual void vfn_48();
    virtual void vfn_4c();
    virtual void vfn_50();
    virtual void vfn_54();
    virtual void vfn_58();
    virtual void vfn_5c();
    virtual void vfn_60();
    virtual void vfn_64();
    virtual void vfn_68();
    virtual void vfn_6c();
    virtual void vfn_70();
    virtual void vfn_74();
    virtual void vfn_78();
    virtual void vfn_7c();
    virtual void vfn_80();
    virtual void vfn_84();
    virtual void vfn_88();
    virtual void vfn_8c();
    virtual void vfn_90();
    virtual void vfn_94();
    virtual void vfn_98();
    virtual void vfn_9c();
    virtual void vfn_a0();
    virtual void vfn_a4();
    virtual void vfn_a8();
    virtual void vfn_ac();
    virtual void vfn_b0();
    virtual void vfn_b4();
    virtual void vfn_b8();
    virtual void vfn_bc();
    virtual void vfn_c0();
    virtual void vfn_c4();
    virtual void vfn_c8();
    virtual void vfn_cc();
    virtual void vfn_d0();
    virtual void vfn_d4();
    virtual void vfn_d8();
    virtual void vfn_dc();
    virtual void vfn_e0();
    virtual void vfn_e4();
    virtual void vfn_e8();
    virtual void vfn_ec();
    virtual void vfn_f0();
    virtual void vfn_f4();
    virtual void vfn_f8();
    virtual void vfn_fc();
    virtual void vfn_100();
    virtual void vfn_104();
    virtual void vfn_108();
    virtual void vfn_10c();
    virtual void vfn_110();
    virtual void vfn_114();
    virtual void vfn_118();
    virtual void vfn_11c();
    virtual void vfn_120();
    virtual void vfn_124();
    virtual void vfn_128();
    virtual void vfn_12c();
    virtual void vfn_130();
    virtual void vfn_134();
    virtual void vfn_138();
    virtual void vfn_13c();
    virtual void vfn_140();
    virtual void vfn_144();
    virtual void vfn_148();
    virtual void vfn_14c();
    virtual void vfn_150();
    virtual void vfn_154();
    virtual void vfn_158();
    virtual void vfn_15c();
    virtual void vfn_160();
    virtual void vfn_164();
    virtual void vfn_168();
    virtual void vfn_16c();
    virtual void vfn_170();
    virtual void vfn_174();
    virtual void vfn_178();
    virtual void vfn_17c();
    virtual void vfn_180();
    virtual void vfn_184();
    virtual void vfn_188();
    virtual void vfn_18c();
    virtual void vfn_190();
    virtual void vfn_194();
    virtual void vfn_198();
    virtual void vfn_19c();
    virtual void vfn_1a0();
    virtual void vfn_1a4();
    virtual void vfn_1a8();
    virtual void vfn_1ac();
    virtual void vfn_1b0();
    virtual void vfn_1b4();
    virtual void vfn_1b8();
    virtual void vfn_1bc();
    virtual void vfn_1c0();
    virtual void vfn_1c4();
    virtual void vfn_1c8();
    virtual void vfn_1cc();
    virtual VClass0c* vfn_1d0();
};

// @fnv 0x005452c0
// pdb: LOADED_CELL_DATA::LOADED_CELL_DATA | TESObjectCELL.obj | retail, object-file run extension, low
// pdb note: debug build links it to TESObjectCELL::AddAnimatedRef
void TESObjectCELL::RegisterReferenceInCell(TESObjectREFR* apRef)
{
    if (*reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0xc4) == 0 || !apRef ||
        !reinterpret_cast<VClass1d0*>(apRef)->vfn_1d0())
        return;

    reinterpret_cast<NiTPointerMap<unsigned int, unsigned int>*>(
        *reinterpret_cast<char**>(reinterpret_cast<char*>(this) + 0xc4) + 0xc)
        ->SetAt(reinterpret_cast<unsigned int>(apRef), reinterpret_cast<VClass1d0*>(apRef)->vfn_1d0()->vfn_0c());

    if (_FNV_GetObjectReference(apRef)->GetBoundSize() > DAT_0102ed48)
    {
        reinterpret_cast<CellReferenceList<char const*>*>(*reinterpret_cast<char**>(reinterpret_cast<char*>(this) + 0xc4) +
                                                     4)
            ->AddHead(*(char const**)&apRef);
    }
}

// Returns a pointer to the object at offset 0x5c of the field at param_1+0xc4, or null if that field is zero.
// @fnv 0x00545710
// src: COMMUNITY 0x00545710
void* __fastcall TESObjectCELL_GetPlaceableWatersList(int param_1)
{
    if (*(int*)(param_1 + 0xc4) != 0)
        return (void*)(*(int*)(param_1 + 0xc4) + 0x5c);
    return 0;
}



template <class T> class CellStringView
{
  public:
    operator const char*() const;
};

// @fnv 0x00545cb0
// src: XBOX_DEBUG_PDB 0x826c1b50 (was XBOX_PDB)
// pdb: TESObjectCELL::Get3D | TESObjectCELL.obj | debug, call graph, medium
// pdb locals: p3D
NiNode* TESObjectCELL::TESObjectCELL_Get3D()
{
    NiNode* pNode = 0;
    if (*reinterpret_cast<CellStringView<char>**>(reinterpret_cast<char*>(this) + 0xc4) != 0)
    {
        pNode = reinterpret_cast<NiNode*>(const_cast<char*>(
            static_cast<const char*>(**reinterpret_cast<CellStringView<char>**>(reinterpret_cast<char*>(this) + 0xc4))));
    }
    return pNode;
}

struct NiAVObject_View48 : public NiAVObject // src: XBOX_RETAIL_PDB 0x82200018 (old: FUN_00546780_shell)
{
    void NiAVObject_SetAlwaysDraw(bool);
};

// pdb: class TaskQueueInterface, size 0x10 (here 0x1), 4 members
class TaskQueueInterface
{
  public:
    void SetTaskFlagDWord(bool, unsigned int);
};



struct NiAVObject_CreateBoundIfNone_Accessor : public NiAVObject
{
    void EnsureWorldBound();
};

// @fnv 0x00546780
// src: COMMUNITY 0x00546780
// pdb: NiAVObject::SetAlwaysDraw | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: abVal
void NiAVObject_View48::NiAVObject_SetAlwaysDraw(bool abVal)
{
    reinterpret_cast<TaskQueueInterface*>(this)->SetTaskFlagDWord(abVal, 0x800);
    reinterpret_cast<NiAVObject_CreateBoundIfNone_Accessor*>(this)->EnsureWorldBound();
    if (abVal)
    {
        (*reinterpret_cast<ImageSpaceModifierInstanceDOF**>(reinterpret_cast<char*>(this) + 0x20))->FUN_0063f790(1.0f);
    }
}

struct S
{
    S* InitBound(unsigned short a, unsigned short b);
};
// @fnv 0x00546890
S* S::InitBound(unsigned short a, unsigned short b)
{
    reinterpret_cast<NiBound*>(this)->NiBound::NiBound();
    return this;
}

namespace fnv_005468f0 {
extern unsigned int DAT_011ca08c;

// @fnv 0x005468f0
// src: COMMUNITY 0x005468f0
bool __cdecl TESObjectCELL_IsNodeCulled(int aiNode)
{
    return (DAT_011ca08c & (1 << aiNode)) ? true : false;
}
}  // namespace fnv_005468f0

namespace fnv_00546910 {
struct S
{
    char pad[0x4c];
    NiPointer<NiNode> p;
    void BSPortalGraph_SetPortalNodeRoot(NiNode* n);
};
// @fnv 0x00546910
// src: COMMUNITY 0x00546910
// pdb: BSPortalGraph::SetPortalNodeRoot | TESObjectCELL.obj | debug, upstream name already matches, high
// pdb params: apNode
void S::BSPortalGraph_SetPortalNodeRoot(NiNode* apNode)
{
    p = apNode;
}
}  // namespace fnv_00546910

namespace fnv_00546930 {
template <typename T> struct CellStringView
{
    operator const char*() const;
};

struct FUN_00546930_Class
{
    char pad[0x4c];
    CellStringView<char> str;
};

// @fnv 0x00546930
// src: XBOX_PDB 0x00546930
// pdb: TESPackage::GetOnBeginIdle | HighProcess.obj | debug, upstream name already matches, high
const char* __fastcall TESPackage_GetOnBeginIdle(FUN_00546930_Class* pThis)
{
    return pThis->str;
}
}  // namespace fnv_00546930

struct TESGlobal;


TESGlobal* __fastcall ExtraDataList_GetGlobal(void* pThis);

// @fnv 0x00546aa0
// src: XBOX_PDB 0x00546aa0
// pdb: TESObjectCELL::GetOwnershipGlobal | TESObjectCELL.obj | debug, upstream name already matches, high
TESGlobal* TESObjectCELL::GetOwnershipGlobal()
{
    return ExtraDataList_GetGlobal(((TESDataHandler*)this)->GetTESImageSpaceModifierList());
}



unsigned int __fastcall ExtraDataList_GetDetachTime(void*);

// @fnv 0x00546af0
// src: XBOX_PDB 0x00546af0
// pdb: TESObjectCELL::GetDetachTime | TESObjectCELL.obj | debug, upstream name already matches, high
unsigned int TESObjectCELL::GetDetachTime()
{
    return ExtraDataList_GetDetachTime(reinterpret_cast<TESDataHandler*>(this)->GetTESImageSpaceModifierList());
}

struct BGSAcousticSpace;


BGSAcousticSpace* __fastcall ExtraDataList_GetAcousticSpace(void* pThis);

// @fnv 0x00547590
// src: XBOX_DEBUG_PDB 0x826c3c90 (was COMMUNITY)
// pdb: TESObjectCELL::GetAcousticSpace | TESObjectCELL.obj | debug, call graph (shared callers), high
BGSAcousticSpace* TESObjectCELL::TESObjectCELL_GetAcousticSpace()
{
    return ExtraDataList_GetAcousticSpace(((TESDataHandler*)this)->GetTESImageSpaceModifierList());
}

struct BGSImpactData;

// pdb: class ImpactSwap, size 0x15c, 2 members
struct ImpactSwap
{
    void Save();
    void Load(TESFile*);
    void InitItem(TESForm*);
    void Copy(ImpactSwap*);
    bool Compare(ImpactSwap*);
    BGSImpactData* GetSwappedImpactData(int, BGSImpactData*);
    void SetSwappedImpactData(int, BGSImpactData*, BGSImpactData*);
    void RemoveSwappedImpactData(int, BGSImpactData*);
    char* GetAltFootstepMaterialName(int);
    void* __vecDelDtor(unsigned int);
    char pRemappedData[48]; // src: XBOX_RETAIL_PDB +0x0 (old: m_pData)
    char pAltFootstepMaterialNames[300]; // src: XBOX_RETAIL_PDB +0x30 (old: m_acAltFootstepMaterialNames)
};
typedef char _sizecheck_ImpactSwap[sizeof(ImpactSwap) == 348 ? 1 : -1];


ImpactSwap* __fastcall ExtraDataList_GetImpactSwap(void* pThis);

// @fnv 0x00547610
// pdb: TESObjectCELL::GetImpactSwap | TESObjectCELL.obj | debug, upstream name already matches, high
// pdb locals: pswap
ImpactSwap* TESObjectCELL::GetImpactSwap()
{
    ImpactSwap* pswap = 0;
    if (IsCellInterior())
    {
        pswap = ExtraDataList_GetImpactSwap(((TESDataHandler*)this)->GetTESImageSpaceModifierList());
    }
    return pswap;
}


struct BGSPlaceableWater;
struct CHUNK;
struct FormRecordHeader;
struct TESFileGroup;
struct HWND__;
struct NiColor;
struct CellPoint3;
struct NiTexture;
struct SpellItem;


struct TESWaterForm;
struct WaterShaderSettings;
struct blob8
{
    char b[8];
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 1210
typedef char _sizecheck_BaseFormComponent[sizeof(BaseFormComponent) == 4 ? 1 : -1];
typedef char _sizecheck_TESFullName[sizeof(TESFullName) == 12 ? 1 : -1];
typedef char _sizecheck_TESAttackDamageForm[sizeof(TESAttackDamageForm) == 8 ? 1 : -1];
#endif
#line 1213




extern TESWaterForm* pDefaultWater; // src: XBOX_RETAIL_PDB 0x8306a484 (old: DAT_011ca53c)
TESWaterForm* __fastcall ExtraDataList_GetWaterType(void*);
TESWaterForm* __fastcall TESWorldSpace_GetWaterType(TESWorldSpace*);
bool __fastcall TESForm_GetInitialized(void*);

// Returns a TESWaterForm from the data handler, else from the world space, else the global default, and substitutes the cast sound if the cell check passes.
// @fnv 0x00547770
// src: COMMUNITY 0x00547770
// pdb: TESObjectCELL::GetWaterType | TESObjectCELL.obj | retail, call graph, high
// pdb locals: pretwater, pworld
TESWaterForm* TESObjectCELL::Actor_GetRadiationLevel()
{
    TESWaterForm* pretwater = ExtraDataList_GetWaterType(reinterpret_cast<TESDataHandler*>(this)->GetTESImageSpaceModifierList());
    if (!pretwater)
    {
        TESWorldSpace* pworld = GetParentWorldSpace();
        if (pworld)
            pretwater = TESWorldSpace_GetWaterType(pworld);
    }
    if (!pretwater)
        pretwater = pDefaultWater;
    if (pretwater)
    {
        if (TESForm_GetInitialized(this))
        {
            if (reinterpret_cast<EffectSetting*>(pretwater)->GetCastSound())
                pretwater =
                    reinterpret_cast<TESWaterForm*>(reinterpret_cast<EffectSetting*>(pretwater)->GetCastSound());
        }
    }
    return pretwater;
}

int __fastcall GetByteAtOffset38(void* pThis);

// @fnv 0x00548720
// src: COMMUNITY 0x00548720
bool __fastcall TESObjectCELL_IsLoading(void* pThis)
{
    return GetByteAtOffset38(pThis) == 2;
}

namespace fnv_005495d0 {


template <typename T> class CellStringView
{
  public:
    operator const T*() const;
};

// @fnv 0x005495d0
} // namespace fnv_005495d0

// src: COMMUNITY 0x005495d0
NiNode* TESObjectCELL::GetLightMarkerNode()
{
    using fnv_005495d0::CellStringView;
    return (NiNode*)(const char*)(*(CellStringView<char>*)((char*)this + 0xb4));
}

namespace fnv_005495d0 {
}  // namespace fnv_005495d0

bool __fastcall IsFlag8Set(void* pThis);
bool __fastcall TESObjectLIGH_GetFlickerSlow(void* pThis);
bool __fastcall IsFlag80Set(void* pThis);
bool __fastcall TESObjectLIGH_GetPulseSlow(void* pThis);

// Returns true only when all four checks on pThis return false.
// @fnv 0x00549630
// src: COMMUNITY 0x00549630
// pdb: TESObjectLIGH::GetNoFlicker | TESObjectCELL.obj | debug, upstream name already matches, high
bool __fastcall TESObjectLIGH_GetNoFlicker(void* pThis)
{
    return !IsFlag8Set(pThis) && !TESObjectLIGH_GetFlickerSlow(pThis) && !IsFlag80Set(pThis) && !TESObjectLIGH_GetPulseSlow(pThis);
}


// @fnv 0x00549690
// src: XBOX_DEBUG_PDB 0x00549690
// pdb: BSXFlags::QAnimated | TESObjectCELL.obj | debug, call graph, high
bool __fastcall BSXFlags_QAnimated(const BSXFlags* pThis)
{
    return pThis->GetFlags(1) != 0;
}



// @fnv 0x0054a050
// src: COMMUNITY 0x0054a050
// pdb: TESObjectCELL::ActorNode | TESObjectCELL.obj | debug, call graph, medium
NiNode* TESObjectCELL::GetActorNode()
{
    return (NiNode*)GetCellChildAt(0);
}

// @fnv 0x0054aa60
// src: XBOX_DEBUG_PDB 0x0054aa60 (was COMMUNITY)
// pdb: TESObjectCELL::StaticNode | TESObjectCELL.obj | debug, call graph, high
NiAVObject* __fastcall TESObjectCELL_StaticNode(TESObjectCELL* apCell)
{
    return apCell->GetCellChildAt(3);
}

__declspec(dllimport) void* __stdcall CreateSemaphoreA(void* lpSemaphoreAttributes, long lInitialCount,
                                                       long lMaximumCount, const char* lpName);

struct FUN_0054ad60_Arg
{
    int val;
};

struct FUN_0054ad60_This
{
    int count;
    void* hSemaphore;
    int maxCount;
};

// Stores the initial count and max count (count + 1) and creates a semaphore handle from them.
// @fnv 0x0054ad60
// src: XBOX_RETAIL_PDB 0x823642a8
FUN_0054ad60_This* __fastcall BSSemaphore_Constructor(FUN_0054ad60_This* pThis, FUN_0054ad60_Arg aInitialCount)
{
    pThis->count = aInitialCount.val;
    pThis->maxCount = aInitialCount.val + 1;
    pThis->hSemaphore = CreateSemaphoreA((LPSECURITY_ATTRIBUTES)0, pThis->count, pThis->maxCount, 0);
    return pThis;
}

struct TESObjectSTAT;
extern TESObjectSTAT* g_pAudioMarker; // src: XBOX_RETAIL_PDB 0x8306a30c (old: DAT_011ca228)
struct RefStub
{
    TESObjectSTAT* _FNV_GetObjectReference();
    void* TESObjectREFR_GetAudioMarkerData();
};
struct NodeStub
{
    RefStub** _ref_006815c0();
    NodeStub* _ref_00726070();
};
struct ListStub
{
    void AddHead(RefStub**);
};

// Locks the cell, walks its node list, and adds refs whose object reference is g_pAudioMarker to the given list.
// @fnv 0x0054b8c0
// src: XBOX_DEBUG_PDB 0x0054b8c0
// pdb: TESObjectCELL::AddAudioMarkersToList | TESObjectCELL.obj | debug, call graph (shared callers), high
// pdb params: apAudioList
// pdb locals: plist, pref, pAudio
void TESObjectCELL::AddAudioMarkersToList(BSSimpleList<const char*>* apAudioList)
{
    if (apAudioList)
    {
        this->CellRefLockEnter();
        NodeStub* node = (NodeStub*)this->GetRefList_009604f0();
        while (node)
        {
            RefStub* ref = *node->_ref_006815c0();
            if (ref)
            {
                if (ref->_FNV_GetObjectReference() == g_pAudioMarker)
                {
                    void* tmp = ref->TESObjectREFR_GetAudioMarkerData();
                    if (tmp)
                        ((ListStub*)apAudioList)->AddHead(&ref);
                }
            }
            node = node->_ref_00726070();
        }
        this->CellRefLockLeave();
    }
}





struct RefObj
{
    bool TESObjectREFR_CanHaveSound();
    bool TESObjectREFR_ShouldPlaySound();
    void TESObjectREFR_AttachSound(bool);
};

extern TESDataHandler* g_dataHandler;
extern BGSSaveLoadGame* g_BGSSaveLoadGame;

bool __fastcall TESDataHandler_GetClearingData(TESDataHandler*);
RefObj** __fastcall _ref_006815c0(void*);
CellReferenceList<BGSPerkEntry*>* __fastcall _ref_00726070(void*);

// @fnv 0x0054b950
// src: COMMUNITY 0x0054b950
// pdb: TESObjectCELL::AttachSounds | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: abAttach
// pdb locals: plist, pcurrentObj
void TESObjectCELL::AttachSounds(bool abAttach)
{
    if (!TESDataHandler_GetClearingData(g_dataHandler) && !g_BGSSaveLoadGame->BGSSaveLoadGame_GetSaveGameLoading())
    {
        CellRefLockEnter();
        CellReferenceList<BGSPerkEntry*>* pCurrentElementNext = reinterpret_cast<CellReferenceList<BGSPerkEntry*>*>(GetRefList_009604f0());
        while (pCurrentElementNext)
        {
            RefObj* pcurrentObj = *_ref_006815c0(pCurrentElementNext);
            pCurrentElementNext = _ref_00726070(pCurrentElementNext);
            if (pcurrentObj && pcurrentObj->TESObjectREFR_CanHaveSound() && (!abAttach || pcurrentObj->TESObjectREFR_ShouldPlaySound()))
            {
                pcurrentObj->TESObjectREFR_AttachSound(abAttach);
            }
        }
        CellRefLockLeave();
    }
}



// @fnv 0x0054de10
// src: XBOX_PDB 0x0054de10
// pdb: TESObjectCELL::SetWorldSpace | TESObjectCELL.obj | debug, upstream name already matches, high
// pdb params: apWorld
void TESObjectCELL::SetWorldSpace(TESWorldSpace* apWorld)
{
    if (!IsCellInterior())
        (*reinterpret_cast<TESWorldSpace**>(reinterpret_cast<char*>(this) + 0xc0)) = apWorld;
}

// @fnv 0x0054de40
// src: COMMUNITY 0x0054de40
// pdb: TESObjectCELL::GetTempDataOffset | TESObjectCELL.obj | debug, upstream name already matches, high
// pdb locals: iretval
void* __fastcall TESObjectCELL_GetTempDataOffset(TESObjectCELL* apCell)
{
    void* result = 0;
    if (apCell->IsCellInterior())
    {
        result = (*reinterpret_cast<TESWorldSpace**>(reinterpret_cast<char*>(apCell) + 0xc0));
    }
    return result;
}

namespace fnv_0054deb0 {
typedef char _sizecheck_INTERIOR_DATA[sizeof(InteriorData) == 44 ? 1 : -1];


// @fnv 0x0054deb0
// pdb: TESObjectCELL::GetInteriorOffset | TESObjectCELL.obj | debug, upstream name already matches, high
// pdb locals: iretval, pdata
} // namespace fnv_0054deb0

// src: COMMUNITY 0x0054deb0
unsigned int TESObjectCELL::GetInteriorOffset()
{
    using namespace fnv_0054deb0;
    unsigned int iretval = 0;
    if (IsCellInterior())
    {
        InteriorData* pdata = reinterpret_cast<InteriorData*>(GetInteriorData());
        if (pdata)
        {
            iretval = pdata->m_uiTrailingValue;
        }
    }
    return iretval;
}

namespace fnv_0054deb0 {
}  // namespace fnv_0054deb0

namespace fnv_0054def0 {
struct ICD
{
    char pad[0x28];
    int v;
};
struct S
{
    bool IsCellInterior() const;
    ICD* GetInteriorData();
    void TESObjectCELL_SetInteriorOffset(int a);
};
// @fnv 0x0054def0
// src: XBOX_DEBUG_PDB 0x826ccf28
// pdb: TESObjectCELL::SetInteriorOffset | TESObjectCELL.obj | debug, object-file gap fill, medium
// pdb params: aiOffset
// pdb locals: pdata
void S::TESObjectCELL_SetInteriorOffset(int aiValue)
{
    if (IsCellInterior())
    {
        ICD* d = GetInteriorData();
        if (d)
            d->v = aiValue;
    }
}
}  // namespace fnv_0054def0



// @fnv 0x00550890
void TESDataHandler::SetBoolAt61a(bool abNewbool)
{
    *((bool*)((char*)this + 0x61a)) = abNewbool;
}



// @fnv 0x00551420
// src: XBOX_PDB 0x00551420
bool TESObjectCELL::GetHasTempData()
{
    if (*((unsigned char*)this + 0x24) & 0x10)
        return true;
    else
        return false;
}

namespace fnv_00552470 {
struct S
{
    void NiAVObject_GetBit(int);
    void NiNode_QNotVisible();
};
// @fnv 0x00552470
// src: XBOX_PDB 0x00552470
// pdb: NiNode::QNotVisible | TESObjectCELL.obj | debug, upstream name already matches, high
void S::NiNode_QNotVisible()
{
    NiAVObject_GetBit(0x100000);
}
}  // namespace fnv_00552470

// @fnv 0x00552490
// src: XBOX_PDB 0x00552490
bool __fastcall bhkRagdollController_QRagdollAnimEnable(bool* pThis)
{
    return pThis[0x41];
}







namespace {
struct VCallC8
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
    virtual void v50(bool);
};
}

// @fnv 0x00552900
// src: XBOX_RETAIL_PDB 0x82364e70 (was XBOX_PDB)
// pdb: TESObjectCELL::SetAltered | TESObjectCELL.obj | retail, vtable slot, high
// pdb params: abAltered
// pdb locals: pWorld
void TESObjectCELL::TESObjectCELL_SetAltered(bool abAltered)
{
    reinterpret_cast<TESForm*>(this)->TESForm::SetAltered(abAltered);
    if (!reinterpret_cast<TESForm*>(this)->IsTemporary() && reinterpret_cast<TESForm*>(this)->TESForm_GetAltered() &&
        !IsCellInterior())
    {
        TESWorldSpace* pWorld = GetParentWorldSpace();
        if (pWorld)
        {
            reinterpret_cast<VCallC8*>(pWorld)->v50(true);
        }
    }
}




struct hkpWorld_View67 // src: XBOX_RETAIL_PDB 0x82962f58 (old: FUN_00c93820_stub)
{
    void hkpWorld_addEntityListener(unsigned int);
};
struct hkArray_View11 // src: XBOX_DEBUG_PDB 0x828170f8 (old: FUN_006299c0_stub)
{
    void hkArray_hkpRigidBody_hkContainerHeapAllocator_pushBack(unsigned int*);
};
struct bhkWorld_View21 // src: XBOX_RETAIL_PDB 0x82371948 (old: FUN_005533f0_cls)
{
    char pad[0x70];
    hkArray_View11 sub;
    void bhkWorld_AddEntityListener(unsigned int apListener);
};
// @fnv 0x005533f0
// src: XBOX_PDB 0x005533f0
// pdb: bhkWorld::AddEntityListener | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: apListener
// pdb locals: pw
void bhkWorld_View21::bhkWorld_AddEntityListener(unsigned int apListener)
{
    TESBoundObject* p = ((ScriptLocals*)this)->GetLocalData();
    if (p)
    {
        ((Script*)this)->GetLocalData();
        ((hkpWorld_View67*)p)->hkpWorld_addEntityListener(apListener);
        ((Script*)this)->GetLocalData();
    }
    sub.hkArray_hkpRigidBody_hkContainerHeapAllocator_pushBack(&apListener);
}

namespace fnv_00553440 {
struct ObjX
{
    void hkpWorld_addContactListener(int);
};
struct S
{
    void bhkWorld_AddContactListener(int apListener);
};
// @fnv 0x00553440
// src: COMMUNITY 0x00553440
// pdb: bhkWorld::AddContactListener | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: apListener
// pdb locals: pw
void S::bhkWorld_AddContactListener(int apListener)
{
    TESBoundObject* o = ((ScriptLocals*)this)->GetLocalData();
    if (o)
    {
        ((Script*)this)->GetLocalData();
        ((ObjX*)o)->hkpWorld_addContactListener(apListener);
        ((Script*)this)->GetLocalData();
    }
}
}  // namespace fnv_00553440

namespace fnv_00553480 {



struct bhkWorld_View22 // src: XBOX_RETAIL_PDB 0x82371948 (old: FUN_005533f0_stub)
{
    void bhkWorld_AddEntityListener(char*);
};
struct hkpWorld_View68 // src: XBOX_RETAIL_PDB 0x82962fd0 (old: FUN_00c93860_stub)
{
    void hkpWorld_addPhantomListener(char*);
};
struct bhkWorld_View23 // src: XBOX_RETAIL_PDB 0x82371a08 (old: FUN_00553480_cls)
{
    char pad[0x20];
    char* field20;
    void bhkWorld_AddTrapListener(char* apListener);
};
// @fnv 0x00553480
// src: XBOX_PDB 0x00553480
// pdb: bhkWorld::AddTrapListener | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: apListener
// pdb locals: pw
void bhkWorld_View23::bhkWorld_AddTrapListener(char* apListener)
{
    ((bhkWorld_View22*)this)->bhkWorld_AddEntityListener(apListener);
    TESBoundObject* p = ((ScriptLocals*)this)->GetLocalData();
    if (p)
    {
        ((Script*)this)->GetLocalData();
        ((hkpWorld_View68*)p)->hkpWorld_addPhantomListener(apListener ? apListener + 0x14 : 0);
        ((Script*)this)->GetLocalData();
    }
    field20 = apListener;
}
}  // namespace fnv_00553480

struct bhkWorld_View13 // src: XBOX_RETAIL_PDB 0x82371948 (old: _Helper_005534f0)
{
    char _pad[0x28];
    void* m_kListener;
    void bhkWorld_AddEntityListener(void* apListener);
    void bhkWorld_AddAcousticSpaceListener(void* apListener);
};

// @fnv 0x005534f0
// src: XBOX_DEBUG_PDB 0x005534f0 (was COMMUNITY)
// pdb: bhkWorld::AddAcousticSpaceListener | TESObjectCELL.obj | debug, call graph, high
// pdb params: apListener
void bhkWorld_View13::bhkWorld_AddAcousticSpaceListener(void* apListener)
{
    bhkWorld_AddEntityListener(apListener);
    m_kListener = apListener;
}

void __fastcall hkpWorldCinfo_Destructor(void* pThis);

// @fnv 0x00553520
// src: XBOX_DEBUG_PDB 0x00553520
// pdb: bhkWorldCinfo::~bhkWorldCinfo | TESObjectCELL.obj | debug, call graph, high
void __fastcall bhkWorldCinfo_dtor(void* pThis)
{
    hkpWorldCinfo_Destructor(pThis);
}

struct M1
{
    int x;
    ~M1();
};
struct B1
{
    virtual ~B1();
    char pad[0x54];
};
struct hkpWorldCinfo_View : B1 // src: EXE 0x0102f0ec (old: FUN_00553540)
{
    M1 m58;
    M1 m5c;
    char pad2[0xc];
    M1 m6c;
    ~hkpWorldCinfo_View();
};
// Destructor for hkpWorldCinfo_View; destroys the M1 members m58, m5c and m6c.
// @fnv 0x00553540
// src: XBOX_RETAIL_PDB 0x823656c0
// pdb: hkpWorldCinfo::~hkpWorldCinfo | TESObjectCELL.obj | retail, object-file run extension, high
hkpWorldCinfo_View::~hkpWorldCinfo_View()
{}

struct NiStream;
typedef char _sizecheck_NiMemObject[sizeof(NiMemObject) == 1 ? 1 : -1];
struct CellOpaqueTransform
{
    void ResetToIdentity();
    void Invert(CellOpaqueTransform*);
    void CalculateInverse(CellOpaqueTransform*);
    bool IsIdentity();
    void LoadBinary(NiStream*);
    void SaveBinary(NiStream*);
    char m_kOrientation[48];
    char m_kTranslation[12];
    float m_fScale;
};
typedef char _sizecheck_CellOpaqueTransform[sizeof(CellOpaqueTransform) == 64 ? 1 : -1];


#include "../../include/MEM_CONTEXT.h"




extern NiMatrix3 NiMatrix3_IDENTITY; // src: XBOX_RETAIL_PDB 0x83043a80 (old: DAT_011a9448)
extern double DAT_01016968;

bhkWorld* __fastcall TESObjectCELL_GetbhkWorld(TESObjectCELL*);
CellMopp* __fastcall GetCellMopp(TESObjectCELL*);

// @fnv 0x005535f0
// src: XBOX_PDB 0x005535f0
// pdb: TESObjectCELL::SetupMopp | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb locals: pw, iy, ix, pcm, tempMemContext, org
void TESObjectCELL::SetupMopp()
{
    bhkWorld* pw = TESObjectCELL_GetbhkWorld(this);
    int ix = GetCellGridX();
    int iy = GetCellGridY();
    CellMopp* pcm = GetCellMopp(this);
    if (pw && pcm)
    {
        AutoMemContext tempMemContext(
            (MEM_CONTEXT)16, true, "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\TESObjectCELL.cpp",
            15014);
        NiTransform org;
        org.m_fScale = 1.0f;
        org.m_Rotate = NiMatrix3_IDENTITY;
        org.m_Translate.x = (float)((ix << 12) + DAT_01016968);
        org.m_Translate.y = (float)((iy << 12) + DAT_01016968);
        org.m_Translate.z = 0.0f;
        pcm->CellMopp_Make(pw, reinterpret_cast<const Local::NiPoint3&>(org.m_Translate), NiQuaternion::IDENTITY);
    }
}

namespace fnv_00553820 {
bool __fastcall TESObjectCELL_GetAttached(TESObjectCELL*);
void* __fastcall _FNV_GetObjectReference(void*);
int __fastcall _FNV_GetFormType(void*);


struct FUN_00553820_Obj
{
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05c();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06c();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07c();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08c();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09c();
    virtual void v0a0();
    virtual void v0a4();
    virtual void v0a8();
    virtual void v0ac();
    virtual void v0b0();
    virtual void v0b4();
    virtual void v0b8();
    virtual void v0bc();
    virtual void v0c0();
    virtual void v0c4();
    virtual void v0c8();
    virtual void v0cc();
    virtual void v0d0();
    virtual void v0d4();
    virtual void v0d8();
    virtual void v0dc();
    virtual void v0e0();
    virtual void v0e4();
    virtual void v0e8();
    virtual void v0ec();
    virtual void v0f0();
    virtual void v0f4();
    virtual void v0f8();
    virtual void v0fc();
    virtual bool v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12c();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13c();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14c();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15c();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v16c();
    virtual void v170();
    virtual void v174();
    virtual void v178();
    virtual void v17c();
    virtual void v180();
    virtual void v184();
    virtual void v188();
    virtual void v18c();
    virtual void v190();
    virtual void v194();
    virtual void v198();
    virtual void v19c();
    virtual void v1a0();
    virtual void v1a4();
    virtual void v1a8();
    virtual void v1ac();
    virtual void v1b0();
    virtual void v1b4();
    virtual void v1b8();
    virtual void v1bc();
    virtual void v1c0();
    virtual void v1c4();
    virtual void v1c8();
    virtual void v1cc();
    virtual void v1d0();
    virtual void v1d4();
    virtual void v1d8();
    virtual void v1dc();
    virtual void v1e0();
};

// @fnv 0x00553820
// src: COMMUNITY 0x00553820
// pdb: TESObjectCELL::RunAnimations | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb locals: iter, pnode, pref
void __fastcall TESObjectCELL_RunAnimations(TESObjectCELL* pThis)
{
    if (TESObjectCELL_GetAttached(pThis) && *(int*)((char*)pThis + 0xc4) != 0)
    {
        void* pos = ((NiTPointerMap<unsigned int, void*>*)(*(char**)((char*)pThis + 0xc4) + 0xc))->GetFirstPos();
        while (pos)
        {
            FUN_00553820_Obj* key = 0;
            void* val = 0;
            ((NiTPointerMap<unsigned int, void*>*)(*(char**)((char*)pThis + 0xc4) + 0xc))
                ->GetNext(pos, (unsigned int&)key, val);
            if (!key->v100() && _FNV_GetObjectReference(key) && fnv_00553820::_FNV_GetFormType(_FNV_GetObjectReference(key)) != 0x25)
            {
                key->v1e0();
            }
        }
    }
}
}  // namespace fnv_00553820

// Returns pThis[0x68] when bit 2 of the field at offset 0x48 is set, otherwise returns 0.
// @fnv 0x00553b60
// src: COMMUNITY 0x00553b60
char __fastcall TESSound_GetRandomPercentChance(char* pThis)
{
    return (*(unsigned int*)(pThis + 0x48) & 2) ? pThis[0x68] : 0;
}

struct SoundDataDummy
{
    int f0;
    unsigned int f4;
    char pad[0x24 - 8];
};

struct TESSound_caller
{
    SoundDataDummy CopyBig();
};

struct TESObjectREFR_View74 // src: XBOX_DEBUG_PDB 0x826d4c78 (old: FUN_00553bb0_caller)
{
    char pad[0x1c];
    TESSound_caller* sound;
    bool TESObjectREFR_HasRandomSound();
};

// Returns true when sound is non-null and the flag bit 2 is set in the value returned by sound->CopyBig().
// @fnv 0x00553bb0
// src: COMMUNITY 0x00553bb0
// pdb: TESObjectREFR::HasRandomSound | TESObjectCELL.obj | debug, upstream name already matches, high
bool TESObjectREFR_View74::TESObjectREFR_HasRandomSound()
{
    return (sound && (sound->CopyBig().f4 & 2)) ? true : false;
}

struct SaveLoadFile;

struct CellPoint3;
struct NiQuaternion;

struct hkVector4;
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 2041
typedef char _sizecheck_BGSLoadGameBuffer[sizeof(BGSLoadGameBuffer) == 16 ? 1 : -1];
#endif
#line 2042


#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 2044
typedef char _sizecheck_BGSLoadFormBuffer[sizeof(BGSLoadFormBuffer) == 48 ? 1 : -1];
#endif
#line 2045



struct TESObjectCELL_View103 // src: XBOX_RETAIL_PDB 0x823650b0 (old: FUN_00555be0_stub)
{
    void TESObjectCELL_ClearSeenData();
};
// @fnv 0x00555a50
// src: XBOX_RETAIL_PDB 0x82369728 (was COMMUNITY)
// pdb: TESObjectCELL::Revert | TESObjectCELL.obj | retail, vtable slot, high
// pdb params: aiFlags
void TESObjectCELL::TESObjectCELL_Revert(BGSLoadFormBuffer* apLoadGameBuffer)
{
    ((MagicProjectile*)this)->Process(apLoadGameBuffer);
    *((unsigned char*)this + 0x25) = 0;
    if (apLoadGameBuffer->GetOldChangeFlags().ContainsAnyFlags(0x80000000))
        ((TESObjectCELL_View103*)this)->TESObjectCELL_ClearSeenData();
    if (apLoadGameBuffer->GetOldChangeFlags().ContainsAnyFlags(0x40000000))
        ((TESObjectCELL*)this)->SetDetachTime(0, false);
}

struct TESObjectREFR_GetFlags_Helper : public TESObjectREFR
{
    unsigned int GetFlags()
    {
        return 0;
    }
};

// @fnv 0x00558200
// src: XBOX_PDB 0x00558200
// pdb: NavMesh::GetTriangleCount | TESObjectCELL.obj | debug, upstream name already matches, high
unsigned int __fastcall NavMesh_GetTriangleCount(char* this_ptr)
{
    return ((TESObjectREFR_GetFlags_Helper*)(this_ptr + 0x38))->GetFlags();
}

typedef char _sizecheck_NavMeshTriangle[sizeof(NavMeshTriangle) == 16 ? 1 : -1];

// @fnv 0x005582d0
// src: XBOX_PDB 0x005582d0
unsigned short NavMeshTriangle::GetVert_005582d0(int aiVertIndex)
{
    return Vertices[aiVertIndex];
}


// @fnv 0x00558310
// src: XBOX_PDB 0x00558310
// pdb: BSSceneGraph::GetCameraRoot | TESObjectCELL.obj | debug, upstream name already matches, high
NiAVObject* __fastcall BSSceneGraph_GetCameraRoot(NiNode* pThis)
{
    return pThis->NiNode_GetAtChecked(0);
}

struct BGSLightingTemplate;


// @fnv 0x00558b40
CellLightingTemplate* TESObjectCELL::GetLightingTemplate()
{
    return *(CellLightingTemplate**)((char*)this + 0xd8);
}

class BGSLightingTemplate;
class FormRecordHeader;
class HWND__;
class NiColor;
namespace fnv_00558b60 {

struct CHUNK;
struct TESFileGroup;
struct CellPoint3;


struct blob8
{
    char b[8];
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 2124
typedef char _sizecheck_BaseFormComponent[sizeof(BaseFormComponent) == 4 ? 1 : -1];
#endif
#line 2125

// @fnv 0x00558b60
// src: XBOX_DEBUG_PDB 0x826dc0e8 (confidence: medium)
} // namespace fnv_00558b60

// src: XBOX_PDB 0x00558b60
void TESObjectCELL::TESObjectCELL_SetLightingTemplate(BGSLightingTemplate* apTemplate)
{
    using namespace fnv_00558b60;
    using ::BGSLightingTemplate;
    *(BGSLightingTemplate**)((char*)this + 0xd8) = apTemplate;
}

namespace fnv_00558b60 {
}  // namespace fnv_00558b60



// @fnv 0x00558b80
// src: XBOX_PDB 0x00558b80
bool TESObjectCELL::GetLightingTemplateInheritanceFlag(unsigned int aiFlag)
{
    return (*(unsigned int*)((char*)this + 0xdc) & aiFlag) ? true : false;
}

namespace fnv_00558c90 {


void __cdecl bhkWorld_Activate(NiAVObject*, bool, bool, int);
void** __fastcall _ref_006815c0(void* pThis);
void* __fastcall _ref_00726070(void* pThis);
void* __fastcall _FNV_GetObjectReference(void* pThis);
int __fastcall _FNV_GetFormType(void* pThis);



// @fnv 0x00558c90
// pdb: TESObjectCELL::ActivateAllSubmergedReferencesIslands | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb locals: preflist, pref
} // namespace fnv_00558c90

// src: XBOX_PDB 0x00558c90
void TESObjectCELL::ActivateAllSubmergedReferencesIslands()
{
    using namespace fnv_00558c90;
    using fnv_00558c90::_ref_00726070;
    using fnv_00558c90::_ref_006815c0;
    TESForm* pref = 0;
    void* preflist = this->GetRefList_009604f0();
    while (preflist && *_ref_006815c0(preflist))
    {
        pref = (TESForm*)*_ref_006815c0(preflist);
        if (!pref->IsActor() && fnv_00558c90::_FNV_GetFormType(_FNV_GetObjectReference(pref)) != 0x1c && pref->IsConstantGlobal())
        {
            if (this->TESObjectCELL_Get3D())
            {
                bhkWorld_Activate((NiAVObject*)this->TESObjectCELL_Get3D(), true, true, 1);
            }
        }
        preflist = _ref_00726070(preflist);
    }
}

namespace fnv_00558c90 {
}  // namespace fnv_00558c90

namespace fnv_00559490 {
struct S
{
    char pad[0xe];
    unsigned short v;
    void NiTArray_SetGrowBy(unsigned short a);
};
// @fnv 0x00559490
// src: COMMUNITY 0x00559490
// pdb: NiTArray<TESObjectREFR *,NiTMallocInterface<TESObjectREFR *> >::SetGrowBy | TESObjectCELL.obj | debug, call graph, medium
// pdb params: uiGrowBy
void S::NiTArray_SetGrowBy(unsigned short ausValue)
{
    v = ausValue;
}
}  // namespace fnv_00559490

struct Node
{
    char pad[8];
    int v;
};
struct FUN_005597d0_shell
{
    Node* NiTPointerListBase_NiTPointerAllocator_unsigned_int_unsigned_int_NewItem();
    void NiTListBase_NiTPointerAllocator_unsigned_int_BSFaceGenKeyframe_AddNodeTail(Node*);
    void NiTPointerListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_AddTail(int* e);
};
// Gets a Node via FUN_0049fa80, stores the int pointed to by e into its v field, then passes the node to FUN_00559a70.
// @fnv 0x005597d0
// src: XBOX_PDB 0x005597d0
// pdb: NiTPointerListBase<DFALL<NiTListItem<TESObjectCELL *> >,TESObjectCELL *>::AddTail | TESObjectCELL.obj | retail, call graph (shared callers), low
// pdb note: debug build links it to NiTPointerListBase<DFALL<NiTListItem<BSAnimGroupSequence const *> >,BSAnimGroupSequence const *>::AddTail
// pdb params: element
// pdb locals: pkNode
void FUN_005597d0_shell::NiTPointerListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_AddTail(int* piValue)
{
    Node* n = NiTPointerListBase_NiTPointerAllocator_unsigned_int_unsigned_int_NewItem();
    n->v = *piValue;
    NiTListBase_NiTPointerAllocator_unsigned_int_BSFaceGenKeyframe_AddNodeTail(n);
}

struct FUN_0057c850_item
{
    FUN_0057c850_item* next;
    void* key;
    bool val;
};
struct FUN_0057c850_cls
{
    virtual void v0();
    virtual unsigned int v1(void* key);
    virtual bool v2(void* key, void* other);
    int pad;
    FUN_0057c850_item** table;
    bool NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_GetAt(void* key, bool* val);
};
// @fnv 0x0057c850
// src: XBOX_PDB 0x0057c850
bool FUN_0057c850_cls::NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_GetAt(void* key, bool* pbVal)
{
    unsigned int uiIndex = v1(key);
    FUN_0057c850_item* pkItem = table[uiIndex];
    while (pkItem)
    {
        if (v2(key, pkItem->key))
        {
            *pbVal = pkItem->val;
            return true;
        }
        pkItem = pkItem->next;
    }
    return false;
}

class ActorCombatGroup;

template <class T> class CellArrayAllocator
{
  public:
    static T* __cdecl Allocate(unsigned short auiCount);
    static void __cdecl Deallocate(T* pArray);
};

struct NiTArray_CombatGroup
{
    void* vtbl;
    ActorCombatGroup** m_pBase;
    unsigned short m_usMaxSize;
    unsigned short m_usSize;
    unsigned short m_usESize;
    unsigned short m_usGrowBy;
};

// @fnv 0x00600bc0
// pdb: NiTArray<Actor *,NiTMallocInterface<Actor *> >::Compact | DetailedActorPathHandler.obj | retail, call graph (shared callers), low
// pdb note: debug build links it to NiControllerSequence::CompactArray
// pdb locals: pSaveBase, j, i
void __fastcall CompactArray(NiTArray_CombatGroup* pThis)
{
    if (pThis->m_usESize == pThis->m_usSize)
        return;

    if (pThis->m_usESize)
    {
        for (unsigned short i = 0, j = 0; i < pThis->m_usSize; i++)
        {
            if (pThis->m_pBase[i] != 0)
            {
                if (pThis->m_pBase[j] != pThis->m_pBase[i])
                    pThis->m_pBase[j] = pThis->m_pBase[i];
                j++;
            }
        }
    }

    ActorCombatGroup** pOldBase = pThis->m_pBase;
    pThis->m_usSize = pThis->m_usESize;
    pThis->m_usMaxSize = pThis->m_usSize;

    if (pThis->m_usMaxSize > 0)
    {
        pThis->m_pBase = CellArrayAllocator<ActorCombatGroup*>::Allocate(pThis->m_usMaxSize);
        for (unsigned short i = 0; i < pThis->m_usSize; i++)
        {
            pThis->m_pBase[i] = pOldBase[i];
        }
    }
    else
    {
        pThis->m_pBase = 0;
    }

    CellArrayAllocator<ActorCombatGroup*>::Deallocate(pOldBase);
}

// pdb: class Modifier, size 0x8 (here 0x1), 2 members
class Modifier
{
  public:
    char GetKey(void);
};

Modifier* __cdecl InterfaceManager_GetSingleton(void);
void __fastcall InterfaceManager_ForceTextureRelease(Modifier*);

// @fnv 0x00703980
// src: COMMUNITY 0x00703980
// pdb: Interface::ForceTextureRelease | Interface.obj | debug, upstream name already matches, high
void Interface_ForceTextureRelease()
{
    if (InterfaceManager_GetSingleton() && static_cast<unsigned char>(InterfaceManager_GetSingleton()->GetKey()))
        InterfaceManager_ForceTextureRelease(InterfaceManager_GetSingleton());
}

class IOManager;


extern IOManager* pIOManager; // src: XBOX_RETAIL_PDB 0x8308f788 (old: DAT_01202d98)
void __fastcall IOManager_Pause(IOManager*);
bool __cdecl BSFaceGenManager_TryLockFaceGenAccess();
NiRenderer* __cdecl NiXenonRenderer_GetRenderer();
unsigned int __cdecl BSTexturePalette_GetMaxTexturesToPurge();
void __cdecl BSTexturePalette_SetMaxTexturesToPurge(int);
void __cdecl Interface_ForceTextureRelease();

// @fnv 0x00878160
// src: XBOX_PDB 0x00878160
// pdb: MemoryLevelManager::BeginMemoryFree | MemoryLevelManager.obj | retail, upstream name already matches, high
// pdb params: aFreeData, abLockRenderer, abRunHeapClean
void __cdecl MemoryLevelManager_BeginMemoryFree(char* aFreeData, bool abLockRenderer, bool abRunHeapClean, bool abArg4)
{
    IOManager_Pause(pIOManager);
    if (abArg4)
    {
        aFreeData[5] = BSFaceGenManager_TryLockFaceGenAccess();
    }
    else
    {
        aFreeData[5] = abArg4;
    }
    if (abLockRenderer)
    {
        NiXenonRenderer_GetRenderer()->StartScene();
    }
    aFreeData[3] = abLockRenderer;
    aFreeData[4] = abRunHeapClean;
    *(unsigned int*)(aFreeData + 8) = BSTexturePalette_GetMaxTexturesToPurge();
    BSTexturePalette_SetMaxTexturesToPurge(0x7FFFFFFF);
    Interface_ForceTextureRelease();
}

struct bhkEntityListener_shell
{
    int pad0;
    int pad1;
    bool bEnabled;
    void ModifierList_SetZeroValuesAllowed(bool abTF);
};

// @fnv 0x00937090
// src: XBOX_PDB 0x00937090
void bhkEntityListener_shell::ModifierList_SetZeroValuesAllowed(bool abTF)
{
    bEnabled = abTF;
}



// @fnv 0x009604f0
// src: XBOX_PDB 0x009604f0
BSSimpleList<BGSPerkEntry*>* TESObjectCELL::GetRefList_009604f0()
{
    return reinterpret_cast<BSSimpleList<BGSPerkEntry*>*>(reinterpret_cast<char*>(this) + 0xAC);
}

// @fnv 0x009938b0
// src: XBOX_PDB 0x009938b0
unsigned int __fastcall NiTArray_char_NiTMallocInterface_char_GetEffectiveSize(const unsigned short* pThis)
{
    return pThis[6];
}

namespace fnv_009d9f20 {



template <typename T> class CellStringView
{
  public:
    operator const char*() const;
};

// @fnv 0x009d9f20
} // namespace fnv_009d9f20

// src: XBOX_PDB 0x009d9f20
BSPortalGraph* TESObjectCELL::GetPortalGraph_009d9f20()
{
    using namespace fnv_009d9f20;
    using fnv_009d9f20::CellStringView;
    return (BSPortalGraph*)(const char*)*(CellStringView<char>*)((char*)this + 0xd4);
}

namespace fnv_009d9f20 {
}  // namespace fnv_009d9f20



bool __fastcall IOManager_DoSleep(void*);

// If FUN_00c3e750 returns true and the function pointer at offset 0x7c is set, calls that callback.
// @fnv 0x00c3e310
// src: COMMUNITY 0x00c3e310
// pdb: IOManager::Pause | IOManager.obj | retail, upstream name already matches, high
// pdb locals: tempAutoEvent
void TESObjectCELL::IOManager_Pause()
{
    if (IOManager_DoSleep(this) && *(void (**)(void))((char*)this + 0x7c))
        (*(void (**)(void))((char*)this + 0x7c))();
}


struct NiTMap_View121 // src: XBOX_DEBUG_PDB 0x826dc420 (confidence: medium) (old: FUN_00558d40)
{
    char b[16];
    NiTMap_View121(int);
    ~NiTMap_View121();
};
struct NiTMap_View122 // src: XBOX_DEBUG_PDB 0x826dc468 (confidence: medium) (old: FUN_00558d70)
{
    char b[16];
    NiTMap_View122(int);
    ~NiTMap_View122();
};
struct NiTMap_View123 // src: XBOX_DEBUG_PDB 0x826dc4b0 (confidence: medium) (old: FUN_00558da0)
{
    char b[16];
    NiTMap_View123(int);
    ~NiTMap_View123();
};
struct FUN_00544f60 : public GO
{
    SL a;
    NiTMap_View121 b;
    NiTMap_View122 c;
    NiTMap_View121 d;
    NiTMap_View123 e;
    SL f;
    SL g;
    SL h;
    FUN_00544f60();
};
// Constructs the object, initializing base GO with 0 and members b, c, d, e with 0x25.
// @fnv 0x00544f60
// pdb: TESObjectCELL::FreeLoadedData | TESObjectCELL.obj | retail, object-file run extension, low
// pdb note: debug build links it to LOADED_CELL_DATA::LOADED_CELL_DATA
// pdb locals: iter, spnode, pref, pbound, pparent
FUN_00544f60::FUN_00544f60() : GO(0), b(0x25), c(0x25), d(0x25), e(0x25)
{}



struct NiNodeV
{
    virtual void p0();
    virtual void p1();
    virtual void p2();
    virtual void p3();
    virtual void p4();
    virtual void p5();
    virtual void p6();
    virtual void p7();
    virtual void p8();
    virtual void p9();
    virtual void p10();
    virtual void p11();
    virtual void p12();
    virtual void p13();
    virtual void p14();
    virtual void p15();
    virtual void p16();
    virtual void p17();
    virtual void p18();
    virtual void p19();
    virtual void p20();
    virtual void p21();
    virtual void p22();
    virtual void p23();
    virtual void p24();
    virtual void p25();
    virtual void p26();
    virtual void p27();
    virtual void p28();
    virtual void p29();
    virtual void p30();
    virtual void p31();
    virtual void p32();
    virtual void p33();
    virtual void p34();
    virtual void p35();
    virtual void p36();
    virtual void p37();
    virtual void p38();
    virtual void p39();
    virtual void p40();
    virtual void p41();
    virtual void p42();
    virtual void p43();
    virtual void p44();
    virtual void p45();
    virtual void p46();
    virtual void p47();
    virtual void p48();
    virtual void p49();
    virtual void p50();
    virtual void p51();
    virtual void p52();
    virtual void p53();
    virtual void p54();
    virtual void p55();
    virtual void p56();
    virtual void p57();
    virtual void InsertChild(NiAVObject*);
};
struct RefA
{
    NiAVObject* GetReferenceType();
};

// Attaches the reference's NiAVObject to apParent (or detaches it), updates the path handler and shadow scene node, then releases the cell lock.
// @fnv 0x005496b0
// src: COMMUNITY 0x005496b0
// pdb: TESObjectCELL::PerformCellNodeAttach | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: apRef, apParent
// pdb locals: pnewchild
void TESObjectCELL::PerformCellNodeAttach(TESObjectREFR* apRef, NiNode* apParent)
{
    NiAVObject* pnewchild;
    if (!apRef || !((RefA*)apRef)->GetReferenceType())
        return;
    CellRefLockEnter();
    pnewchild = ((RefA*)apRef)->GetReferenceType();
    if (apParent)
    {
        ((void(__thiscall*)(NiNode*, NiAVObject*, int))(*(void***)apParent)[0xdc / 4])(apParent, pnewchild, 1);
    }
    else if (pnewchild->GetParent())
    {
        ((NiNodeV*)pnewchild->GetParent())->InsertChild(pnewchild);
    }
    if (!apParent || ((NiAVObject*)apParent != GetDynamicNode() &&
                      !((int(__thiscall*)(NiNode*))(*(void***)apParent)[0x14 / 4])(apParent)))
        ((DetailedActorPathHandler*)this)->HandleReferenceUpdate(apRef, true, false);
    ((ShadowSceneNode*)NiAdditionalGeometryData::GetShadowSceneNodeForIndex(0))->RemoveSceneObject(
        ((NiAVObject * (__thiscall*)(TESObjectREFR*))(*(void***)apRef)[0x1d0 / 4])(apRef), false);
    CellRefLockLeave();
}

struct RefH
{
    bool TESObjectREFR_IsFurniture();
    bool IsDeleted() const;
    bool GetDisabled();
};
struct G2
{
    void AddHead(RefStub**);
};

// Locks cell refs, walks the node list, and prepends each non-deleted, enabled ref that passes FUN_00568680 to apList.
// @fnv 0x0054ca00
// src: XBOX_PDB 0x0054ca00
// pdb: TESObjectCELL::AddFurnitureToList | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: apFurnList
// pdb locals: plist, pobj
void TESObjectCELL::AddFurnitureToList(G2* apFurnList)
{
    if (apFurnList)
    {
        CellRefLockEnter();
        NodeStub* node = (NodeStub*)GetRefList_009604f0();
        while (node)
        {
            RefStub* ref = *node->_ref_006815c0();
            if (ref && ((RefH*)ref)->TESObjectREFR_IsFurniture() && !((RefH*)ref)->IsDeleted() && !((RefH*)ref)->GetDisabled())
                apFurnList->AddHead(&ref);
            node = node->_ref_00726070();
        }
        CellRefLockLeave();
    }
}



struct FileH
{
    bool IsMasterFile();
    bool SetOffset(unsigned int);
    int TESFile_GetTESForm_2();
    unsigned int GetFormID();
};
struct WorldH
{
    void TESWorldSpace_FindCellInFile(TESFile*, int, int);
};
unsigned int __fastcall _ref_0084e3a0(void*);
// @fnv 0x00550280
// src: COMMUNITY 0x00550280
// pdb: TESObjectCELL::FindInFileFast | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: apFile
// pdb locals: ioffset, pworld
bool TESObjectCELL::FindInFileFast(TESFile* apFile)
{
    unsigned int ioffset;
    if (apFile && ((FileH*)apFile)->IsMasterFile())
    {
        if (IsCellInterior())
        {
            ioffset = ((TESObjectCELL*)this)->GetInteriorOffset();
            if (ioffset)
                ((FileH*)apFile)->SetOffset(ioffset);
        }
        else
        {
            void* pworld;
            pworld = ((TESObjectCELL*)this)->GetParentWorldSpace();
            if (pworld)
                ((WorldH*)pworld)->TESWorldSpace_FindCellInFile(apFile, GetCellGridX(), GetCellGridY());
        }
        if (((FileH*)apFile)->TESFile_GetTESForm_2() == 0x39 && ((FileH*)apFile)->GetFormID() == _ref_0084e3a0(this))
            return true;
    }
    return false;
}

struct TESRace;
struct SrcList;
struct FormS
{
    SrcList* GetSourceFiles();
};
struct CellReferenceListTESRaceSize
{
    int GetSize();
};
// @fnv 0x005504e0
// src: XBOX_DEBUG_PDB 0x826d0230
// pdb: TESForm::GetFileCount | TESObjectCELL.obj | debug, call graph, high
int __fastcall TESForm_GetFileCount(FormS* p)
{
    return ((CellReferenceListTESRaceSize*)p->GetSourceFiles())->GetSize();
}

class BGSTextureSet;
class FormRecordHeader;
class HWND__;
class NiColor;
class TESModel;
class TESModelTextureSwap;
class TESObject;
class FileEntryList;
struct TESWaterForm;
class TESObjectDOOR;
namespace fnv_005575d0 {

struct BipedAnim;
struct CHUNK;
struct TESFileGroup;
struct CellPoint3;



struct TESFormList;
struct DistantTreeTextureInfo;
struct blob8
{
    char b[8];
};
struct blob12
{
    char b[12];
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 2712
typedef char _sizecheck_BaseFormComponent[sizeof(BaseFormComponent) == 4 ? 1 : -1];
#endif
#line 2713



struct RefStub;
int __fastcall _FNV_GetFormType(void*);
int __fastcall _FNV_GetObjectReference(RefStub*);
struct NodeStub
{
    RefStub** _ref_006815c0();
    NodeStub* _ref_00726070();
};
typedef bool(__thiscall* VFn)(RefStub*);
struct RefStub
{
    virtual void v0();
};

bool __fastcall IsSlidingDoor(TESObjectDOOR*);
// @fnv 0x005575d0
} // namespace fnv_005575d0

// src: XBOX_RETAIL_PDB 0x005575d0
// pdb: TESObjectCELL::AddObstaclesAndDoors | TESObjectCELL.obj | retail, object-file gap fill, high
// pdb locals: plist, pref, pdoor
void TESObjectCELL::AddObstaclesAndDoors()
{
    using namespace fnv_005575d0;
    using fnv_005575d0::NodeStub;
    using fnv_005575d0::RefStub;
    NodeStub* pCurrentElementNext;
    CellRefLockEnter();
    pCurrentElementNext = (NodeStub*)GetRefList_009604f0();
    while (pCurrentElementNext)
    {
        RefStub* pref = *pCurrentElementNext->_ref_006815c0();
        if (pref)
        {
            if ((*(VFn**)pref)[0x15c / 4](pref))
                NavMeshObstacleManager::GetSingleton()->NavMeshObstacleManager_AddObstacleForReference((TESObjectREFR*)pref);
            if (fnv_005575d0::_FNV_GetFormType((void*)_FNV_GetObjectReference(pref)) == 0x1c)
            {
                if (BGSOpenCloseForm::GetOpenState((TESObjectREFR*)pref) == 1)
                {
                    TESObjectDOOR* pdoor = (TESObjectDOOR*)_FNV_GetObjectReference(pref);
                    if (!IsSlidingDoor(pdoor))
                        NavMeshObstacleManager::GetSingleton()->NavMeshObstacleManager_AddObstacleForReference((TESObjectREFR*)pref);
                }
                else
                {
                    NavMeshObstacleManager::GetSingleton()->AddObstacleReference((TESObjectREFR*)pref);
                }
            }
        }
        pCurrentElementNext = pCurrentElementNext->_ref_00726070();
    }
    CellRefLockLeave();
}

namespace fnv_005575d0 {
}  // namespace fnv_005575d0

struct Helper62d0
{
    Helper62d0& operator=(void* const&);
};
struct MapItem62d0
{
    MapItem62d0* next;
    void* key;
    void* val;
};
struct Map62d0
{
    virtual void v0();
    virtual unsigned int Hash(void*);
    unsigned int size;
    MapItem62d0** table;
    void NiTMap_Ptr_GetNext(MapItem62d0*& pos, void*& key, Helper62d0& val);
};
// Reads the current map entry's key and value, then advances pos to the next entry in the chain or the next non-empty table slot, or null.
// @fnv 0x00559120
// src: COMMUNITY 0x00559120
void Map62d0::NiTMap_Ptr_GetNext(MapItem62d0*& pos, void*& key, Helper62d0& val)
{
    MapItem62d0* item = pos;
    key = item->key;
    val = item->val;
    if (item->next)
    {
        pos = item->next;
        return;
    }
    unsigned int i = Hash(item->key);
    i = i + 1;
    for (; i < size; i++)
    {
        item = table[i];
        if (item)
        {
            pos = item;
            return;
        }
    }
    pos = 0;
}

extern unsigned int DAT_010a2720;
void* __cdecl memset(void*, int, unsigned int);
// pdb: structure ScrapHeapBuffer, size 0x8 (here 0x1), 2 members
struct ScrapHeapBuffer
{
    ScrapHeapBuffer();
    ~ScrapHeapBuffer();
    void* Allocate(unsigned int, unsigned int);
};
struct FUN_00559b40
{
    virtual ~FUN_00559b40();
    unsigned int size;
    void* data;
    int pad;
    char flag;
    FUN_00559b40(int);
};
struct BSScrapMap_View : public FUN_00559b40 // src: XBOX_RETAIL_PDB 0x8236b2c8 (old: FUN_005595e0)
{
    ScrapHeapBuffer heap;
    BSScrapMap_View(unsigned int uiHashSize, bool abClearOnDestruct);
    virtual ~BSScrapMap_View();
};
// @fnv 0x005595e0
// src: XBOX_RETAIL_PDB 0x8236b2c8
// pdb: BSMapBase<TESObjectREFR *,bool>::GetAt | TESObjectCELL.obj | debug, object-file run extension, low
// pdb params: key, val
// pdb locals: pkItem, uiIndex
BSScrapMap_View::BSScrapMap_View(unsigned int uiHashSize, bool abClearOnDestruct) : FUN_00559b40(0)
{
    size = uiHashSize;
    flag = abClearOnDestruct;
    unsigned int isize = uiHashSize << 2;
    data = heap.Allocate(isize, DAT_010a2720);
    memset(data, 0, isize);
}

namespace sh {
struct ScrapHeapBuffer
{
    int d;
    ~ScrapHeapBuffer();
};
}
struct BSMapBase_View3 // src: XBOX_DEBUG_PDB 0x826df8b0 (old: FUN_005596a0)
{
    virtual ~BSMapBase_View3();
};
struct BSScrapMap : public BSMapBase_View3 // src: XBOX_RETAIL_PDB 0x8236b368 (old: FUN_005596e0)
{
    int f4;
    int f8;
    int fc;
    bool f10;
    sh::ScrapHeapBuffer m14;
    virtual ~BSScrapMap();
    void BSScrapMap_TESObjectREFR_bool_ClearAll();
};
// If f10 is set, calls FUN_00559bc0, then clears f8, fc and f4.
// @fnv 0x005596e0
// src: XBOX_RETAIL_PDB 0x8236b368
// pdb: BSScrapMap<TESObjectREFR *,bool>::~BSScrapMap<TESObjectREFR *,bool> | TESObjectCELL.obj | debug, call graph (shared callers), medium
BSScrapMap::~BSScrapMap()
{
    if (f10)
        BSScrapMap_TESObjectREFR_bool_ClearAll();
    f8 = 0;
    fc = 0;
    f4 = 0;
}

namespace fnv_00545a30 {






struct MapX
{
    void* GetFirstPos();
    void NiTMap_Ptr_GetNext(void*&, unsigned int&, GO&);
};

struct MapHolder
{
    char pad[0x3c];
    MapX map;
};

struct NiNodeVtbl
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
    virtual unsigned int AttachChildInAvailableSlot(unsigned int, int);
};

// @fnv 0x00545a30
} // namespace fnv_00545a30

// src: XBOX_RETAIL_PDB 0x00545a30
// pdb: TESObjectCELL::AttachMultiBoundNodes | TESObjectCELL.obj | retail, call graph, high
// pdb locals: pparent, iter, spnode, pref
void TESObjectCELL::AttachMultiBoundNodes()
{
    using namespace fnv_00545a30;
    NiNode* pparent = (NiNode*)((TESObjectCELL*)this)->GetCellChildAt(7);
    if (pparent && *(MapHolder**)((char*)this + 0xc4))
    {
        void* iter = (*(MapHolder**)((char*)this + 0xc4))->map.GetFirstPos();
        while (iter)
        {
            GO spnode(0);
            unsigned int pref = 0;
            (*(MapHolder**)((char*)this + 0xc4))->map.NiTMap_Ptr_GetNext(iter, pref, spnode);
            if ((unsigned int)static_cast<const GO&>(spnode) && !((NiAVObject*)(unsigned int)static_cast<const GO&>(spnode))->GetParent())
            {
                ((NiNodeVtbl*)pparent)->AttachChildInAvailableSlot((unsigned int)static_cast<const GO&>(spnode), 1);
            }
        }
    }
}

namespace fnv_00545a30 {
}  // namespace fnv_00545a30






// The cell portal graph allocation occupies 0x78 bytes.
struct CellPortalGraph
{
    char storage[0x78];
    static void* operator new(unsigned int size);
    static void operator delete(void* pointer, unsigned int size);
    CellPortalGraph();
};

struct Flt
{
    operator unsigned int() const;
};



void* __fastcall TESWorldSpace_CreatePortalGraph(TESWorldSpace*);

// @fnv 0x00545b30
// pdb: TESObjectCELL::GetPortalGraph | TESObjectCELL.obj | debug, upstream name already matches, high
BSPortalGraph* TESObjectCELL::GetPortalGraph()
{
    if (!(*(NP*)((char*)this + 0xd4)).operator int())
    {
        if (((TESObjectCELL*)this)->IsCellInterior())
        {
            *(NP*)((char*)this + 0xd4) = new CellPortalGraph();
        }
        else
        {
            *(NP*)((char*)this + 0xd4) = TESWorldSpace_CreatePortalGraph(((TESObjectCELL*)this)->GetParentWorldSpace());
        }
    }
    return (BSPortalGraph*)(*(NP*)((char*)this + 0xd4)).operator int();
}

struct G7d1
{
    bool __thiscall GetBoolValue(void);
};

struct SettingT_View5 // src: XBOX_RETAIL_PDB 0x822a0460 (old: GlobalObjectO2_0045cf30)
{
    G7d1 m_g7d1;
};

SettingT_View5 bhkWorld_bHavokDebug;

// @fnv 0x00454ae0
// src: XBOX_PDB 0x00454ae0
// pdb: bhkWorld::IsHavokDebug | TES.obj | debug, upstream name already matches, high
void __cdecl bhkWorld_IsHavokDebug()
{
    bhkWorld_bHavokDebug.m_g7d1.GetBoolValue();
}

struct FUN_005422b0Class
{
    void __thiscall NiTPrimitiveArray_TESObjectREFR_dtor();
    void __thiscall NiTArray_Destructor_8();
};

// @fnv 0x005422b0
// src: XBOX_DEBUG_PDB 0x005422b0
// pdb: NiTPrimitiveArray<TESObjectREFR *>::~NiTPrimitiveArray<TESObjectREFR *> | TESObjectCELL.obj | debug, call graph, high
void __thiscall FUN_005422b0Class::NiTPrimitiveArray_TESObjectREFR_dtor()
{
    NiTArray_Destructor_8();
}

struct TESObjectCELL_View11 // src: XBOX_DEBUG_PDB 0x826bf118 (old: FUN_005443e0_class)
{
    unsigned char IsFlag20Set();
    unsigned char TESObjectCELL_GetTempPublic();
    unsigned char TESObjectCELL_GetPublicState();
};

// Returns 1 if IsFlag20Set or FUN_00544420 succeeds, otherwise returns 0.
// @fnv 0x005443e0
// src: XBOX_DEBUG_PDB 0x005443e0
// pdb: TESObjectCELL::GetPublicState | TESObjectCELL.obj | debug, call graph, high
unsigned char TESObjectCELL_View11::TESObjectCELL_GetPublicState()
{
    if (IsFlag20Set())
        return 1;
    if (TESObjectCELL_GetTempPublic())
        return 1;
    return 0;
}

struct FUN_00546a00Class
{
    void __thiscall ClearFieldA4();
};

// @fnv 0x00546a00
void __thiscall FUN_00546a00Class::ClearFieldA4()
{
    *(int*)((char*)this + 0xa4) = 0;
}

struct FUN_00546a20Class
{
    void ClearField();
};

// @fnv 0x00546a20
void FUN_00546a20Class::ClearField()
{
    ((int*)this)[0x28] = 0;
}

extern unsigned char BSFadeNode_bFadeEnabled; // src: XBOX_RETAIL_PDB 0x83034b04 (old: DAT_011ad7b4)

// @fnv 0x0054f4b0
// src: COMMUNITY 0x0054f4b0
unsigned char BSFadeNode_GetFadeEnabled()
{
    return BSFadeNode_bFadeEnabled;
}

void* __cdecl BSTreeManager_GetInstance(bool abCreateIfNotFound);

// @fnv 0x0054f4d0
// src: XBOX_DEBUG_PDB 0x826ceb80
// pdb: BSTreeManager::SetForceFullLOD | TESObjectCELL.obj | debug, call graph, low
// pdb params: abForce
void __cdecl BSTreeManager_SetForceFullLOD(unsigned char ucValue)
{
    *(unsigned char*)((char*)BSTreeManager_GetInstance(1) + 0x1b) = ucValue;
}

extern unsigned int DAT_011d5c44;

// @fnv 0x00552380
// src: COMMUNITY 0x00552380
unsigned int BSTreeManager_GetCamera()
{
    return DAT_011d5c44;
}

namespace fnv_005524d0 {
struct SettingT_View5 // src: XBOX_RETAIL_PDB 0x822a0460 (old: GlobalObjectO2_0045cf30)
{
    unsigned char* GetLifeStateControlFlag(void);
};

SettingT_View5 bhkRagdollController_bRagdollAnim;

// @fnv 0x005524d0
// src: XBOX_PDB 0x005524d0
// pdb: bhkRagdollController::QRagdollAnim | TESObjectCELL.obj | debug, upstream name already matches, high
unsigned char bhkRagdollController_QRagdollAnim()
{
    return *bhkRagdollController_bRagdollAnim.GetLifeStateControlFlag();
}
}  // namespace fnv_005524d0

namespace fnv_005526d0 {
struct TaskQueueInterface
{
    void SetTaskFlagDWord(bool, unsigned int);
    void SetEnabledFlag(bool enabled);
};

// @fnv 0x005526d0
// pdb: NiAVObject::SetWorldBoundChange | TESObjectCELL.obj | debug, object-file gap fill, medium
// pdb params: abBit
void TaskQueueInterface::SetEnabledFlag(bool enabled)
{
    SetTaskFlagDWord(enabled, 0x400000);
}
}  // namespace fnv_005526d0

struct BGSSaveLoadManager_View4 // src: XBOX_DEBUG_PDB 0x826d3bd0 (confidence: medium) (old: FUN_00552da0_class)
{
    char m[0x26];
    char bUnk26;
    char GetUnk26();
};

// @fnv 0x00552da0
char BGSSaveLoadManager_View4::GetUnk26()
{
    return bUnk26;
}

namespace fnv_005535c0 {
struct hkpWorldCinfo_View // src: EXE 0x0102f0ec (old: FUN_00553540)
{
    virtual ~hkpWorldCinfo_View();
    void* hkpWorldCinfo_ScalarDeletingDestructor(unsigned int flags);
};

void __cdecl hkReferencedObject_OperatorDelete(hkpWorldCinfo_View* p);

// @fnv 0x005535c0
// src: XBOX_RETAIL_PDB 0x82365748
// pdb: hkpWorldCinfo::`scalar deleting destructor' | TESObjectCELL.obj | retail, vtable slot, high
// pdb params: this
void* hkpWorldCinfo_View::hkpWorldCinfo_ScalarDeletingDestructor(unsigned int flags)
{
    hkpWorldCinfo_View::~hkpWorldCinfo_View();
    if (flags & 1)
        hkReferencedObject_OperatorDelete(this);
    return this;
}
}  // namespace fnv_005535c0

int __fastcall GetByteAtOffset38(void*);

struct TESObjectCELL_View110 // src: XBOX_DEBUG_PDB 0x826da370 (old: FUN_00557d10_Class)
{
    bool __thiscall TESObjectCELL_ShouldDisplayHighDetail();
};

// @fnv 0x00557d10
// src: COMMUNITY 0x00557d10
// pdb: TESObjectCELL::ShouldDisplayHighDetail | TESObjectCELL.obj | debug, upstream name already matches, high
bool __thiscall TESObjectCELL_View110::TESObjectCELL_ShouldDisplayHighDetail()
{
    if (GetByteAtOffset38(this))
        return true;
    else
        return false;
}

struct FUN_00558c60Class
{
    int m_0x00;
    int m_0x04;
    int m_0x08;
    int m_0x0C;
    int m_0x10;
    int m_0x14;
    int m_0x18;
    int m_0x1C;
    int m_0x20;
    int m_0x24;
    int m_0x28;
    int m_0x2C;
    int m_0x30;
    int m_0x34;
    int m_0x38;
    int m_0x3C;
    int m_0x40;
    int m_0x44;
    int m_0x48;
    int m_0x4C;
    int m_0x50;
    int m_0x54;
    int m_0x58;
    int m_0x5C;
    int m_0x60;
    int* m_0x64;
    void __thiscall TESObjectREFR_SetCurrentWaterObject(int a1);
};

// Stores the given int into the object pointed to by m_0x64, if that pointer is non-null.
// @fnv 0x00558c60
// src: COMMUNITY 0x00558c60
void __thiscall FUN_00558c60Class::TESObjectREFR_SetCurrentWaterObject(int aiValue)
{
    if (m_0x64 != 0)
    {
        *m_0x64 = aiValue;
    }
}

extern int NiTMap_vftable_16; // src: EXE 0x0102f338 (old: DAT_0102f338)

struct FUN_005590b0_S
{
    void __thiscall InitArray(int param_2);
};

struct NiTMap_View124 : FUN_005590b0_S // src: XBOX_DEBUG_PDB 0x826dc4b0 (confidence: medium) (old: FUN_00558da0_S)
{
    int* m_iWordAt00;
    NiTMap_View124* __thiscall NiTMap_Constructor_4(int param_2);
};

// @fnv 0x00558da0
// src: XBOX_DEBUG_PDB 0x826dc4b0 (confidence: medium)
NiTMap_View124* __thiscall NiTMap_View124::NiTMap_Constructor_4(int param_2)
{
    InitArray(param_2);
    m_iWordAt00 = &NiTMap_vftable_16;
    return this;
}

namespace fnv_00559780 {
struct ScrapHeapBuffer
{
    void* Allocate(unsigned int, unsigned int);
};

extern unsigned int DAT_010a2720;

class BSScrapMap_View2 // src: XBOX_RETAIL_PDB 0x8236b340 (old: FUN_00559780)
{
  public:
    void CellRefLockEnter();
};

// @fnv 0x00559780
// pdb: BSScrapMap<TESObjectREFR *,bool>::NewItem | TESObjectCELL.obj | debug, vtable slot, medium
void BSScrapMap_View2::CellRefLockEnter()
{
    ((ScrapHeapBuffer*)((char*)this + 0x14))->Allocate(0xc, DAT_010a2720);
}
}  // namespace fnv_00559780

struct CellPropertyListItem
{
    CellPropertyListItem* m_pNext;
};

struct CellPropertyListBase
{
    CellPropertyListItem* m_pHead;
    CellPropertyListItem* m_pTail;
    CellPropertyListItem* m_pDummy;
    void NiTPointerListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_DeleteItem(CellPropertyListItem* pkNode);
    void NiTPointerListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_RemoveAll();
};

// @fnv 0x00559c30
// src: XBOX_PDB 0x00559c30
// pdb: NiTPointerListBase<DFALL<NiTListItem<QueuedRemoval *> >,QueuedRemoval *>::RemoveAll | TESWaterListener.obj | retail, call graph (shared callers), low
// pdb note: debug build links it to NiTPointerListBase<DFALL<NiTListItem<TESObjectCELL *> >,TESObjectCELL *>::RemoveAll
// pdb locals: pkCurr, pkDel
void CellPropertyListBase::NiTPointerListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_RemoveAll()
{
    CellPropertyListItem* pkNode = m_pHead;
    while (pkNode)
    {
        CellPropertyListItem* pkOld = pkNode;
        pkNode = pkNode->m_pNext;
        NiTPointerListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_DeleteItem(pkOld);
    }
    m_pDummy = 0;
    m_pHead = 0;
    m_pTail = 0;
}

int __cdecl TESWorldSpace_GetKeyForCellCoord(short a, short b);

// Shifts a and b right by 5 to cell coordinates and returns TESWorldSpace_GetKeyForCellCoord of them.
// @fnv 0x00544280
// src: XBOX_DEBUG_PDB 0x826bee90
// pdb: TESObjectCELL::CalcExtGroupBlockKey | TESObjectCELL.obj | debug, call graph, medium
// pdb params: aiX, aiY
// pdb locals: syblock, iblockkey, sxblock
int TESObjectCELL_CalcExtGroupBlockKey(int aiX, int aiY)
{
    int iKey;
    short s3 = (short)(aiX >> 5);
    short s2 = (short)(aiY >> 5);
    iKey = TESWorldSpace_GetKeyForCellCoord(s3, s2);
    return iKey;
}

int __cdecl TESWorldSpace_GetKeyForCellCoord_2(short, short);

// @fnv 0x005442c0
// src: XBOX_PDB 0x005442c0
// pdb: TESObjectCELL::CalcExtGroupSubBlockKey | TESObjectCELL.obj | debug, upstream name already matches, high
// pdb params: aiX, aiY
// pdb locals: syblock, iblockkey, sxblock
int TESObjectCELL_CalcExtGroupSubBlockKey(int aiX, int aiY)
{
    short v6 = aiX >> 3;
    short v2 = aiY >> 3;
    int v3 = TESWorldSpace_GetKeyForCellCoord_2(v6, v2);
    return v3;
}

struct FUN_00548700_Class
{
    unsigned int _0x00;
    unsigned int _0x04;
    unsigned int _0x08;
    bool TESForm_GetReflectedByAutoWater() const;
};

// @fnv 0x00548700
// src: COMMUNITY 0x00548700
bool FUN_00548700_Class::TESForm_GetReflectedByAutoWater() const
{
    return (_0x08 & 0x10000000) ? true : false;
}



void __cdecl _Deallocate(void* p);

// Calls CheckWithinMultiBoundTask_Destructor, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x0054ab30
// src: XBOX_RETAIL_PDB 0x8236b778
// pdb: CheckWithinMultiBoundTask::`scalar deleting destructor' | TESObjectCELL.obj | retail, vtable slot, high
void* __thiscall CheckWithinMultiBoundTask::CheckWithinMultiBoundTask_ScalarDeletingDestructor(unsigned int flags)
{
    CheckWithinMultiBoundTask_Destructor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

bool __cdecl BSRenderedTexture_Begin(NiRenderTargetGroup*, int);

// Gets the render target group from texture (or null if texture is null) and forwards it with arg to FUN_00b6b7d0, returning its result.
// @fnv 0x0054ede0
// src: COMMUNITY 0x0054ede0
// pdb: BSRenderedTexture::BeginTexture | TESObjectCELL.obj | debug, upstream name already matches, high
// pdb params: apTex, aiClearMode
bool __cdecl BSRenderedTexture_BeginTexture(BSRenderedTexture* apTex, int aiClearMode)
{
    NiRenderTargetGroup* group;
    if (apTex)
        group = apTex->GetGroup();
    else
        group = 0;
    return BSRenderedTexture_Begin(group, aiClearMode);
}

struct TESObjectCELL_View108 // src: XBOX_DEBUG_PDB 0x826d9fa0 (old: FUN_00557aa0_Class)
{
    void TESObjectCELL_FadeToHighDetail();
};

// If the byte at offset 0xce is clear, sets it to 1, clears the byte at 0xcf and zeroes the float at 0xc8; otherwise returns early.
// @fnv 0x00557aa0
// src: COMMUNITY 0x00557aa0
void TESObjectCELL_View108::TESObjectCELL_FadeToHighDetail()
{
    if (*(unsigned char*)(this + 0xce))
    {
        return;
    }
    *(unsigned char*)(this + 0xce) = 1;
    *(unsigned char*)(this + 0xcf) = 0;
    *(float*)(this + 0xc8) = 0.0f;
}

struct FUN_00557d30_class
{
    char m_d0[0xd0];
    char m_flag;
    char PathingRequestCover_GetSortDistanceFromTarget();
};
// @fnv 0x00557d30
// src: XBOX_PDB 0x00557d30
char FUN_00557d30_class::PathingRequestCover_GetSortDistanceFromTarget()
{
    return m_flag;
}

namespace fnv_00558fb0 {
void* __cdecl _NiMalloc(unsigned int);
extern "C" void* __cdecl memset(void*, int, size_t);
extern int NiTMapBase_vftable_25; // src: EXE 0x0102f378 (old: DAT_0102f378)
// NiTMapItemView: unit-local view (declares only what 0x00558fb0 calls), not the shared NiTMapItem; renamed so no local type keeps the shared name
struct NiTMapItemView
{
    void* m_ppVirtualMethodTable;
    int m_uiItemCount;
    void* m_data;
    int m_iElementCount;
    void* NiTMapBase_DFALL_NiTMapItem_TESForm_TESObjectREFR_TESForm_TESObjectREFR_NiTMapBase_DFALL_NiTMapItem_TESForm_TESObjectREFR_TESForm_TESObjectREFR(int count);
};
// @fnv 0x00558fb0
// src: COMMUNITY 0x00558fb0
void* NiTMapItemView::NiTMapBase_DFALL_NiTMapItem_TESForm_TESObjectREFR_TESForm_TESObjectREFR_NiTMapBase_DFALL_NiTMapItem_TESForm_TESObjectREFR_TESForm_TESObjectREFR(int count)
{
    m_ppVirtualMethodTable = (void*)&NiTMapBase_vftable_25;
    m_uiItemCount = count;
    m_iElementCount = 0;
    unsigned int size = m_uiItemCount * 4;
    m_data = _NiMalloc(size);
    memset(m_data, 0, m_uiItemCount * 4);
    return this;
}
}  // namespace fnv_00558fb0

struct TESObjectCELL_View56 // src: XBOX_RETAIL_PDB 0x82364328 (old: FUN_00544300_Class)
{
    char pad1[0x24];
    unsigned char m_24;
    void TESObjectCELL_SetInterior(bool a1);
};

// Sets or clears bit 0 of m_24 according to a1.
// @fnv 0x00544300
// src: XBOX_PDB 0x00544300
// pdb: TESObjectCELL::SetFakeExterior | TESObjectCELL.obj | debug, object-file gap fill, medium
// pdb params: abVal
void TESObjectCELL_View56::TESObjectCELL_SetInterior(bool abSet)
{
    if (abSet)
        m_24 |= 1;
    else
        m_24 &= ~1;
}

struct TESObjectCELL_View59 // src: XBOX_DEBUG_PDB 0x826bf178 (old: FUN_00544420_StandIn)
{
    char pad[0x24];
    unsigned char f24;
    bool TESObjectCELL_GetTempPublic();
};

// @fnv 0x00544420
// src: COMMUNITY 0x00544420
bool TESObjectCELL_View59::TESObjectCELL_GetTempPublic()
{
    return f24 & 0x40;
}

// Exe 0x00544490: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct TesobjectcellOffset08View
{
    unsigned int GetFlags();
};

struct TESObjectCELL_View61 // src: XBOX_DEBUG_PDB 0x826bf218 (old: FUN_00544490_Class)
{
    unsigned char TESObjectCELL_GetOffLimits();
};

// @fnv 0x00544490
// src: XBOX_PDB 0x00544490
// pdb: TESObjectCELL::GetOffLimits | TESObjectCELL.obj | debug, upstream name already matches, high
// pdb locals: iflags
unsigned char __thiscall TESObjectCELL_View61::TESObjectCELL_GetOffLimits()
{
    unsigned int flags = ((TesobjectcellOffset08View*)this)->GetFlags();
    if (flags & 0x20000)
        return 1;
    return 0;
}

struct FUN_00546950_Class
{
    char pad[0x244];
    int m_uiInitializationFlags;
    bool BGSSaveLoadGame_GetDeferInitForms() const;
};

// @fnv 0x00546950
// src: COMMUNITY 0x00546950
bool FUN_00546950_Class::BGSSaveLoadGame_GetDeferInitForms() const
{
    return (m_uiInitializationFlags & 0x10) ? true : false;
}

namespace fnv_00546c70 {
struct Calendar
{
    unsigned int GetHoursPassed();
};
extern Calendar g_calendar;


// @fnv 0x00546c70
// pdb: TESObjectCELL::SetDetachTime | TESObjectCELL.obj | debug, call graph, high
// pdb locals: itime
} // namespace fnv_00546c70

// src: COMMUNITY 0x00546c70
void __thiscall TESObjectCELL::SetDetachTime_0()
{
    using namespace fnv_00546c70;
    using fnv_00546c70::g_calendar;
    unsigned int hours = g_calendar.GetHoursPassed();
    SetDetachTime(hours, false);
}

namespace fnv_00546c70 {
}  // namespace fnv_00546c70

struct ExtraDataList_View203 // src: XBOX_RETAIL_PDB 0x822777a8 (old: FUN_0041c290_shell)
{
    void __thiscall ExtraDataList_SetImageSpace(int apImageSpace);
};



// Calls SetImageSpaceExtra on the TESImageSpaceModifierList obtained from GetTESImageSpaceModifierList, passing a.
// @fnv 0x00547750
// src: XBOX_RETAIL_PDB 0x823648b0 (was COMMUNITY)
// pdb: TESObjectCELL::SetImageSpace | TESObjectCELL.obj | debug, object-file gap fill, medium
// pdb params: apImageSpace
void __thiscall TESObjectCELL::TESObjectCELL_SetImageSpace(int a)
{
    ((ExtraDataList_View203*)reinterpret_cast<TESDataHandler*>(this)->GetTESImageSpaceModifierList())->ExtraDataList_SetImageSpace(a);
}

struct TESWorldSpace_View4 // src: XBOX_DEBUG_PDB 0x826c51a8 (old: FUN_00548210_Class)
{
    char pad[0xd4];
    TESFullName m_stub;
    const char* __thiscall TESWorldSpace_GetCanopyShadowTextureName();
};

// @fnv 0x00548210
// src: XBOX_PDB 0x00548210
// pdb: TESWorldSpace::GetCanopyShadowTextureName | TESObjectCELL.obj | debug, upstream name already matches, high
const char* __thiscall TESWorldSpace_View4::TESWorldSpace_GetCanopyShadowTextureName()
{
    return m_stub.GetFullName();
}

struct FUN_005495a0Class
{
    char pad_a8[0xa8];
    short m_a8;  // +0xa8
    short m_aa;  // +0xaa
    bool TESObjectCELL_All3DWithVisibleDistantLoaded();
};

// Returns whether m_a8 is less than or equal to m_aa.
// @fnv 0x005495a0
// src: COMMUNITY 0x005495a0
// pdb: TESObjectCELL::SoundMarkerNode | TESObjectCELL.obj | debug, object-file run extension, low
bool FUN_005495a0Class::TESObjectCELL_All3DWithVisibleDistantLoaded()
{
    return m_a8 <= m_aa;
}

struct BSFadeNode_View5 // src: XBOX_DEBUG_PDB 0x8257a5e8 (old: FUN_0054b800_class)
{
    void BSFadeNode_TurnFadeNodeOff();
    void BSFadeNode_SetFadingFlag(int);
};
// Clears the two floats at offsets 0xb8 and 0xb4 to zero and calls FUN_00476ae0 with 0.
// @fnv 0x0054b800
// src: XBOX_PDB 0x0054b800
// pdb: BSFadeNode::TurnFadeNodeOff | TESObjectCELL.obj | debug, upstream name already matches, high
void BSFadeNode_View5::BSFadeNode_TurnFadeNodeOff()
{
    *(float*)((char*)this + 0xb8) = 0.0f;
    *(float*)((char*)this + 0xb4) = 0.0f;
    BSFadeNode_SetFadingFlag(0);
}

struct NiTPointerListBase_View5 // src: XBOX_DEBUG_PDB 0x826dfb98 (confidence: medium) (old: FUN_0054da00_class)
{
    void __thiscall ForwardCall_0054da00();
    void __thiscall NiTPointerListBase_Destructor();
};
// @fnv 0x0054da00
// src: GUESS 0x0054da00 (confidence: low)
// pdb: NiTList<TESObjectREFR *>::~NiTList<TESObjectREFR *> | TESObjectCELL.obj | debug, call graph, medium
void __thiscall NiTPointerListBase_View5::ForwardCall_0054da00()
{
    NiTPointerListBase_Destructor();
}



// @fnv 0x0054de80
// src: XBOX_RETAIL_PDB 0x82364a00 (was COMMUNITY)
// pdb: TESObjectCELL::SetTempDataOffset | TESObjectCELL.obj | debug, object-file gap fill, medium
// pdb params: aiOffset
void TESObjectCELL::TESObjectCELL_SetTempDataOffset(int value)
{
    if (IsCellInterior())
        *(int*)((char*)this + 0xc0) = value;
}

struct FUN_005524b0_class
{
    unsigned char GetByteAtOffset8C();
};

// @fnv 0x005524b0
unsigned char FUN_005524b0_class::GetByteAtOffset8C()
{
    return ((const unsigned char*)this)[0x8c];
}

extern int NiTMap_vftable_14; // src: EXE 0x0102f2f8 (old: DAT_0102f2f8)

struct NiTMap_View37 // src: XBOX_DEBUG_PDB 0x826dc420 (confidence: medium) (old: FUN_00558d40_class)
{
    void* m_p;
    void __thiscall NiTMapBase_Constructor_3(int a);
    NiTMap_View37* __thiscall NiTMap_Constructor_2(int a);
};

// Calls NiTMapBase_Constructor_3 with a, sets m_p to NiTMap_vftable_14, and returns this.
// @fnv 0x00558d40
// src: XBOX_DEBUG_PDB 0x826dc420 (confidence: medium)
NiTMap_View37* __thiscall NiTMap_View37::NiTMap_Constructor_2(int a)
{
    NiTMapBase_Constructor_3(a);
    m_p = &NiTMap_vftable_14;
    return this;
}

extern int NiTMap_vftable_15; // src: EXE 0x0102f318 (old: DAT_0102f318)
struct NiTMap_View38 // src: XBOX_DEBUG_PDB 0x826dc468 (confidence: medium) (old: FUN_00558d70_Class)
{
    int* vfn;
    void NiTMapBase_DFALL_NiTMapItem_TESForm_TESObjectREFR_TESForm_TESObjectREFR_NiTMapBase_DFALL_NiTMapItem_TESForm_TESObjectREFR_TESForm_TESObjectREFR(int a);
    NiTMap_View38* NiTMap_Constructor_3(int a);
};
// Calls FUN_00558fb0 with a, sets vfn to NiTMap_vftable_15, and returns this.
// @fnv 0x00558d70
// src: XBOX_DEBUG_PDB 0x826dc468 (confidence: medium)
NiTMap_View38* NiTMap_View38::NiTMap_Constructor_3(int a)
{
    NiTMapBase_DFALL_NiTMapItem_TESForm_TESObjectREFR_TESForm_TESObjectREFR_NiTMapBase_DFALL_NiTMapItem_TESForm_TESObjectREFR_TESForm_TESObjectREFR(a);
    vfn = &NiTMap_vftable_15;
    return this;
}

struct FUN_00558dd0_class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int __thiscall GetElementAddress16(unsigned int index);
};

// @fnv 0x00558dd0
// src: GUESS 0x00558dd0 (confidence: medium)
// pdb: BSSimpleArray<ParentSpaceNode,1024>::Add | Pathfind.obj | retail, call graph, low
// pdb note: debug build links it to BSSimpleArray<NavMeshTriangle,1024>::operator[]
// pdb params: aValue
// pdb locals: iindex
int __thiscall FUN_00558dd0_class::GetElementAddress16(unsigned int index)
{
    return *(int*)((char*)this + 4) + index * 16;
}

struct NiTPool_View // src: XBOX_RETAIL_PDB 0x827d8148 (old: FUN_00558e80_Class)
{
    hkReferencedObject* m_pObject;
    void ReleaseObject();
};
// Removes a reference from m_pObject if set, then clears the pointer.
// @fnv 0x00558e80
// pdb: NiTPool<NiD3DPass,NiTNewInterface<NiD3DPass> >::ReleaseObject | NiD3DPass.obj | retail, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
// pdb params: pkObject
void NiTPool_View::ReleaseObject()
{
    if (m_pObject)
        m_pObject->removeReference();
    m_pObject = 0;
}

extern "C" void _NiFreeAlias(void*);
struct MyMap
{
    void RemoveAll();
};
extern int NiTMapBase_vftable_24; // src: EXE 0x0102f358 (old: DAT_0102f358)
struct NiTMapBase_View135 // src: XBOX_DEBUG_PDB 0x826dd160 (old: FUN_00558f80)
{
    void* vtbl;
    int a;
    void* b;
    void NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_NiNode_TESObjectREFR_NiNode_dtor();
};
// Sets vtbl to NiTMapBase_vftable_24, clears the map contents, and frees b via _NiFreeAlias.
// @fnv 0x00558f80
// src: XBOX_DEBUG_PDB 0x00558f80
// pdb: NiTMapBase<DFALL<NiTMapItem<TESObjectREFR *,NiNode *> >,TESObjectREFR *,NiNode *>::~NiTMapBase<DFALL<NiTMapItem<TESObjectREFR *,NiNode *> >,TESObjectREFR *,NiNode *> | TESObjectCELL.obj | debug, call graph (shared callers), high
void NiTMapBase_View135::NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_NiNode_TESObjectREFR_NiNode_dtor()
{
    vtbl = (void*)&NiTMapBase_vftable_24;
    ((MyMap*)this)->RemoveAll();
    _NiFreeAlias(b);
}

namespace fnv_00559080 {
extern int NiTMapBase_vftable_25; // src: EXE 0x0102f378 (old: DAT_0102f378)
struct MyMap
{
    void RemoveAll();
};
void __cdecl NiFreeAlias(void*);
struct NiTMapBase_View136 : MyMap // src: XBOX_DEBUG_PDB 0x826dd930 (old: FUN_00559080)
{
    void* vtbl;
    int unused;
    void* ptr;
    void NiTMapBase_DFALL_NiTMapItem_TESForm_TESObjectREFR_TESForm_TESObjectREFR_dtor();
};
// Sets vtbl to NiTMapBase_vftable_25, calls RemoveAll, then frees ptr via NiFreeAlias.
// @fnv 0x00559080
// src: XBOX_DEBUG_PDB 0x00559080
// pdb: NiTMapBase<DFALL<NiTMapItem<TESForm *,TESObjectREFR *> >,TESForm *,TESObjectREFR *>::~NiTMapBase<DFALL<NiTMapItem<TESForm *,TESObjectREFR *> >,TESForm *,TESObjectREFR *> | TESObjectCELL.obj | debug, call graph (shared callers), high
void NiTMapBase_View136::NiTMapBase_DFALL_NiTMapItem_TESForm_TESObjectREFR_TESForm_TESObjectREFR_dtor()
{
    vtbl = &NiTMapBase_vftable_25;
    RemoveAll();
    NiFreeAlias(ptr);
}
}  // namespace fnv_00559080

extern int NiTPrimitiveArray_vftable_5; // src: EXE 0x0102f3c0 (old: DAT_0102f3c0)

struct NiTPrimitiveArray_View16 // src: XBOX_DEBUG_PDB 0x826df400 (old: FUN_005594b0_class)
{
    void* vtable;
    void __thiscall NiTArray_Constructor_6(int, int);
    NiTPrimitiveArray_View16* __thiscall NiTPrimitiveArray_TESObjectREFR_ctor(int uiMaxSize, int uiGrowBy);
};

// Calls NiTArray_Constructor_6 with the two arguments, sets the vtable to NiTPrimitiveArray_vftable_5, and returns this.
// @fnv 0x005594b0
// src: XBOX_DEBUG_PDB 0x005594b0
// pdb: NiTPrimitiveArray<TESObjectREFR *>::NiTPrimitiveArray<TESObjectREFR *> | TESObjectCELL.obj | debug, call graph, high
// pdb params: uiMaxSize, uiGrowBy
NiTPrimitiveArray_View16* __thiscall NiTPrimitiveArray_View16::NiTPrimitiveArray_TESObjectREFR_ctor(int uiMaxSize, int uiGrowBy)
{
    NiTArray_Constructor_6(uiMaxSize, uiGrowBy);
    vtable = &NiTPrimitiveArray_vftable_5;
    return this;
}

namespace fnv_005597a0 {
struct ScrapHeapBuffer
{
    void Deallocate(void*);
};
struct BSScrapMap_View3 // src: XBOX_RETAIL_PDB 0x8236b358 (old: FUN_005597a0_Class)
{
    void ClearAndDeallocate(void* arg);
};
// @fnv 0x005597a0
// pdb: BSScrapMap<TESObjectREFR *,bool>::DeleteItem | TESObjectCELL.obj | debug, vtable slot, medium
// pdb params: pkItem
void BSScrapMap_View3::ClearAndDeallocate(void* arg)
{
    ((char*)arg)[8] = 0;
    ((ScrapHeapBuffer*)((char*)this + 0x14))->Deallocate(arg);
}
}  // namespace fnv_005597a0

namespace fnv_004695a0 {
struct FileH
{
    bool IsMasterFile();
};
// TESSaveLoadGameView: unit-local view (declares only what 0x004695a0 calls), not the shared TESSaveLoadGame; renamed so no local type keeps the shared name
struct TESSaveLoadGameView
{
    bool GetLoading();
};
extern TESSaveLoadGameView* g_TESSaveLoadGame;
int __cdecl TESForm_GetFormTypeFromFormString(unsigned int);
struct FUN_004695a0_rec
{
    unsigned int a;
    unsigned int b;
    unsigned int auiFormId;
    unsigned int uiType;
};

// @fnv 0x004695a0
// pdb: TESDataHandler::FormGroupLoadsInGame | TESDataHandler.obj | debug, upstream name already matches, high
// pdb params: apFile, apFormGroup
// pdb locals: bretval
} // namespace fnv_004695a0

// src: COMMUNITY 0x004695a0
bool TESObjectCELL::TESDataHandler_FormGroupLoadsInGame(FileH* apFile, CellFormGroupRecord* apFormGroup)
{
    using namespace fnv_004695a0;
    using fnv_004695a0::g_TESSaveLoadGame;
    bool bretval = true;
    if (apFile && !reinterpret_cast<fnv_004695a0::FileH*>(apFile)->IsMasterFile() && !(g_TESSaveLoadGame && g_TESSaveLoadGame->GetLoading()))
        return true;
    if (apFormGroup)
    {
        switch (reinterpret_cast<FUN_004695a0_rec*>(apFormGroup)->uiType)
        {
        case 4:
        case 5:
        case 9:
            bretval = false;
            break;
        }
        if (bretval && g_TESSaveLoadGame && g_TESSaveLoadGame->GetLoading())
        {
            switch (TESForm_GetFormTypeFromFormString(reinterpret_cast<FUN_004695a0_rec*>(apFormGroup)->auiFormId))
            {
            case 0x3:
            case 0x4:
            case 0x5:
            case 0x7:
            case 0x9:
            case 0xa:
            case 0xb:
            case 0xc:
            case 0xd:
            case 0xe:
            case 0xf:
            case 0x10:
            case 0x11:
            case 0x12:
            case 0x13:
            case 0x14:
            case 0x15:
            case 0x16:
            case 0x17:
            case 0x1b:
            case 0x1c:
            case 0x1d:
            case 0x20:
            case 0x21:
            case 0x23:
            case 0x24:
            case 0x25:
            case 0x26:
            case 0x27:
            case 0x2c:
            case 0x2d:
            case 0x2f:
            case 0x30:
            case 0x31:
            case 0x33:
            case 0x34:
            case 0x35:
            case 0x36:
            case 0x37:
            case 0x45:
            case 0x46:
            case 0x48:
            case 0x49:
            case 0x4a:
            case 0x4b:
            case 0x4c:
            case 0x4d:
            case 0x4e:
            case 0x4f:
            case 0x50:
            case 0x51:
            case 0x52:
            case 0x53:
            case 0x54:
            case 0x55:
            case 0x56:
            case 0x57:
            case 0x58:
            case 0x5b:
            case 0x5c:
            case 0x61:
            case 0x66:
            case 0x6f:
            case 0x70:
                bretval = false;
                break;
            }
        }
    }
    return bretval;
}

namespace fnv_004695a0 {
}  // namespace fnv_004695a0

struct ExtraDataList_View204 // src: XBOX_RETAIL_PDB 0x82271e00 (old: FUN_0041c360_class)
{
    unsigned int ExtraDataList_GetImageSpace();
};
struct TESObjectCELL_View81 // src: XBOX_DEBUG_PDB 0x826c3df8 (old: FUN_00547650_class)
{
    unsigned int TESObjectCELL_GetImageSpace();
};
// @fnv 0x00547650
// src: COMMUNITY 0x00547650
// pdb: TESObjectCELL::GetImageSpace | TESObjectCELL.obj | debug, upstream name already matches, high
// pdb locals: pimagespace
unsigned int TESObjectCELL_View81::TESObjectCELL_GetImageSpace()
{
    unsigned int result =
        reinterpret_cast<ExtraDataList_View204*>(((TESDataHandler*)this)->GetTESImageSpaceModifierList())->ExtraDataList_GetImageSpace();
    return result;
}

namespace fnv_0054ae30 {
struct Flt
{
    void* p;
    operator unsigned int();
};

struct TESObjectCELL_QUEUED_ATTACH // src: XBOX_DEBUG_PDB 0x826c84b8 (old: FUN_0054acf0)
{
    Flt m_pSceneObject;
    Flt m_pParent;
    unsigned int uiFlags;
    TESObjectCELL_QUEUED_ATTACH();
    ~TESObjectCELL_QUEUED_ATTACH();
};
struct MapX
{
    void* GetFirstPos();
    void NiTMap_NiAVObject_TESObjectCELL_QUEUED_ATTACH_GetNext(void*&, unsigned int&, TESObjectCELL_QUEUED_ATTACH&);
    void RemoveAll();
};
extern MapX TESObjectCELL_QueuedChildAttachMap; // src: XBOX_RETAIL_PDB 0x8300387c (old: g_011ca0f4)
TESObjectREFR* __cdecl GetReferenceFromNiAVObject(NiAVObject*);

// @fnv 0x0054ae30
// src: COMMUNITY 0x0054ae30
// pdb: TESObjectCELL::PerformQueuedChildAttaches | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb locals: iter, attachdata, pkey, pref
void TESObjectCELL_PerformQueuedChildAttaches()
{
    void* pos = TESObjectCELL_QueuedChildAttachMap.GetFirstPos();
    while (pos)
    {
        unsigned int key = 0;
        TESObjectCELL_QUEUED_ATTACH data;
        TESObjectCELL_QueuedChildAttachMap.NiTMap_NiAVObject_TESObjectCELL_QUEUED_ATTACH_GetNext(pos, key, data);
        if (data.m_pSceneObject &&
            ((NiAVObject*)(unsigned int)data.m_pSceneObject)->GetParent() != (NiNode*)(unsigned int)data.m_pParent)
        {
            TESObjectREFR* pref = GetReferenceFromNiAVObject((NiAVObject*)(unsigned int)data.m_pSceneObject);
            if (pref && ((BSOcclusionPlane*)pref)->GetCullResult())
                ((TESObjectCELL*)((BSOcclusionPlane*)pref)->GetCullResult())
                    ->PerformCellNodeAttach(pref, (NiNode*)(unsigned int)data.m_pParent);
        }
    }
    TESObjectCELL_QueuedChildAttachMap.RemoveAll();
}
}  // namespace fnv_0054ae30

namespace fnv_0054c740 {


struct RefH
{
    bool GetDisabled();
};
struct RefA
{
    NiAVObject* GetReferenceType();
};
struct MobileObjectExt
{
    bool TESObjectREFR_RunScript();
};
struct TESObjectREFR_View144 // src: XBOX_RETAIL_PDB 0x8238c4c0 (old: FUN_0056a380_cls)
{
    bool TESObjectREFR_UpdateChildActivates();
};
// Exe 0x0054c740: unit-local Interface view; declarations and layout are preserved.
struct TesobjectcellInterfaceView
{
    static bool __cdecl IsSaveLoadActive();
};
struct RefListOps
{
    bool FUN_008256d0();
    void FUN_0063f7b0();
    void Remove(TESObjectREFR* const& item);
};

// @fnv 0x0054c740
// pdb: TESObjectCELL::RunScripts | TESObjectCELL.obj | retail, call graph, high
// pdb params: bIgnore3D, bIgnoreActors
// pdb locals: plist, bquit, pref, plastlist
} // namespace fnv_0054c740

// src: XBOX_RETAIL_PDB 0x0054c740 (was XBOX_PDB)
bool TESObjectCELL::RunScripts(bool bIgnore3D, bool bIgnoreActors)
{
    using namespace fnv_0054c740;
    using fnv_0054c740::RefA;
    using fnv_0054c740::RefH;
    bool bquit = false;
    CellRefLockEnter();
    CellReferenceList<BGSPerkEntry*>* pCurrentElementNext = 0;
    if (*(void**)((char*)this + 0xc4))
        pCurrentElementNext = (CellReferenceList<BGSPerkEntry*>*)((char*)*(void**)((char*)this + 0xc4) + 0x4c);
    else if (bIgnore3D)
        pCurrentElementNext = reinterpret_cast<CellReferenceList<BGSPerkEntry*>*>(GetRefList_009604f0());
    while (pCurrentElementNext)
    {
        TESObjectREFR* pref = (TESObjectREFR*)pCurrentElementNext->GetItem();
        pCurrentElementNext = pCurrentElementNext->GetNext();
        if (pref)
        {
            if ((bIgnore3D || ((RefA*)pref)->GetReferenceType() || ((RefH*)pref)->GetDisabled()) &&
                ((MobileObjectExt*)pref)->TESObjectREFR_RunScript() && !bIgnore3D)
            {
                bquit = true;
                break;
            }
        }
    }
    if (*(void**)((char*)this + 0xc4) && !bquit && !TesobjectcellInterfaceView::IsSaveLoadActive())
    {
        CellReferenceList<BGSPerkEntry*>* pCurrentElementNext =
            (CellReferenceList<BGSPerkEntry*>*)((char*)*(void**)((char*)this + 0xc4) + 0x54);
        CellReferenceList<BGSPerkEntry*>* pPrevNode = 0;
        while (pCurrentElementNext && !((RefListOps*)pCurrentElementNext)->FUN_008256d0())
        {
            TESObjectREFR* pref = (TESObjectREFR*)pCurrentElementNext->GetItem();
            if (!((TESObjectREFR_View144*)pref)->TESObjectREFR_UpdateChildActivates())
            {
                if (pPrevNode)
                {
                    ((RefListOps*)pPrevNode)->Remove(pref);
                    pCurrentElementNext = pPrevNode->GetNext();
                }
                else
                {
                    ((RefListOps*)pCurrentElementNext)->FUN_0063f7b0();
                }
            }
            else
            {
                pPrevNode = pCurrentElementNext;
                pCurrentElementNext = pCurrentElementNext->GetNext();
            }
        }
    }
    CellRefLockLeave();
    return bquit;
}

namespace fnv_0054c740 {
}  // namespace fnv_0054c740

class BGSVoiceType;
class FormRecordHeader;
class HWND__;
struct InventoryChanges;
class MagicItemForm;
class NiColor;
class PackageList;
class SpellItem;
class TESAIForm;
class TESActorBase;
class TESAmmo;
class TESContainer;
class TESLevItem;
class TESLevSpell;
class TESObject;
class TESObjectARMO;
class TESObjectCLOT;
class TESObjectWEAP;
class TESPackage;
struct TESWaterForm;
namespace fnv_00550c60 {
struct PackedRecordData;

struct BipedAnim;
struct CHUNK;
struct ContainerChanges;
struct ContainerItemExtra;
struct InventoryItemEntry;
struct TESFileGroup;
struct CellPoint3;



struct TESFormList;
struct blob8
{
    char b[8];
};
struct blob12
{
    char b[12];
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 4171
typedef char _sizecheck_BaseFormComponent[sizeof(BaseFormComponent) == 4 ? 1 : -1];
#endif
#line 4172


struct FUN_00550c60_AB
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual ~FUN_00550c60_AB();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v60();
    virtual void v61();
    virtual bool vf8();
};
struct FUN_00550c60_Ref
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v1cc(int, int);
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual void v135();
    virtual void v136();
    virtual void v137();
    virtual void v138();
    virtual bool v22c(int);
};

struct NiPoint3_View30 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: FUN_00550c60_List)
{
    bool _ref_008256d0();
    FUN_00550c60_Ref** _ref_006815c0();
    NiPoint3_View30* GetNext();
};
struct Calendar
{
    unsigned int GetHoursPassed();
};
extern Calendar g_calendar;
struct RefH
{
    bool IsDeleted() const;
};

struct Actor_View42 // src: XBOX_DEBUG_PDB 0x82bdd578 (old: FUN_00881c90_cls)
{
    bool Actor_ShouldReset(unsigned int);
};
struct FUN_00550c60_RefFns
{
    FUN_00550c60_AB* _FNV_GetObjectReference();
    ExtraDataList* GetExtraData();
    void ClearReferenceState(TESBoundObject*);
    void TESObjectREFR_SetLeveledCreature(int, int);
};
FUN_00550c60_AB* __fastcall ExtraDataList_GetLevCreaOriginalBase(BaseExtraList*);
// @fnv 0x00550c60
} // namespace fnv_00550c60

// src: XBOX_DEBUG_PDB 0x00550c60
// pdb: TESObjectCELL::CalcLeveledCreatures | TESObjectCELL.obj | debug, call graph, high
// pdb params: abAllowRecalc
// pdb locals: plist, icurrenttime, badvanced, pref, porigbase, pbase, pactor
void TESObjectCELL::CalcLeveledCreatures(bool abAllowRecalc)
{
    using namespace fnv_00550c60;
    using fnv_00550c60::RefH;
    NiPoint3_View30* pCurrentElementNext;
    unsigned int uiCurrentTime;
    CellRefLockEnter();
    uiCurrentTime = g_calendar.GetHoursPassed();
    pCurrentElementNext = (NiPoint3_View30*)GetRefList_009604f0();
    while (pCurrentElementNext && !pCurrentElementNext->_ref_008256d0())
    {
        bool badvanced = false;
        FUN_00550c60_Ref* pref = *pCurrentElementNext->_ref_006815c0();
        pCurrentElementNext = pCurrentElementNext->GetNext();
        if (((FUN_00550c60_RefFns*)pref)->_FNV_GetObjectReference()->vf8() && !((RefH*)pref)->IsDeleted() &&
            !pref->v22c(0))
        {
            Actor* pactor = (Actor*)pref;
            FUN_00550c60_AB* porigbase = ((FUN_00550c60_RefFns*)pref)->_FNV_GetObjectReference();
            {
                FUN_00550c60_AB* pNewBase = ExtraDataList_GetLevCreaOriginalBase((BaseExtraList*)((FUN_00550c60_RefFns*)pref)->GetExtraData());
                if (pNewBase && pNewBase != porigbase)
                {
                    if (((Actor_View42*)pactor)->Actor_ShouldReset(uiCurrentTime))
                    {
                        pref->v1cc(0, 0);
                        ((FUN_00550c60_RefFns*)pref)->ClearReferenceState((TESBoundObject*)pNewBase);
                        ((FUN_00550c60_RefFns*)pref)->TESObjectREFR_SetLeveledCreature(0, 0);
                        delete porigbase;
                        porigbase = pNewBase;
                        pNewBase = 0;
                    }
                    else
                    {
                        continue;
                    }
                }
            }
            if (((TESActorBaseData*)((char*)porigbase + 0x30))->GetUsesLeveledTemplate())
                ((TESActorBaseData*)((char*)porigbase + 0x30))->CalcTemplateForRef((TESObjectREFR*)pref);
        }
    }
    CellRefLockLeave();
}

namespace fnv_00550c60 {
}  // namespace fnv_00550c60

namespace fnv_00552570 {




struct QueuedAttachList
{
    bool IsEmpty();
    void RemoveHead();
    unsigned int* NiPoint3_Constructor();
};
struct BSSpinLockU
{
    void Unlock();
};

struct QueuedAttachObj
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual int v10();
    bool NiAVObject_GetWorldBoundChange();
    void SetEnabledFlag(int);
};
TESObjectREFR* GetReferenceFromNiAVObject(NiAVObject*);
void __cdecl TESObjectCELL_UpdateParticlesOnly(NiAVObject*);
extern QueuedAttachList g_011ca174;
extern RecursiveSpinLock g_011ca1a0;

// @fnv 0x00552570
// src: COMMUNITY 0x00552570
// pdb: TESObjectCELL::RunQueuedParticleUpdates | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb locals: sp3D, pref
void TESObjectCELL_RunQueuedParticleUpdates()
{
    g_011ca1a0.Lock(0);
    while (!g_011ca174.IsEmpty())
    {
        GO attachdata(g_011ca174.NiPoint3_Constructor());
        g_011ca174.RemoveHead();
        TESObjectCELL_UpdateParticlesOnly((NiAVObject*)(unsigned int)attachdata);
        if ((unsigned int)attachdata && ((QueuedAttachObj*)(unsigned int)attachdata)->v10() &&
            ((QueuedAttachObj*)(unsigned int)attachdata)->NiAVObject_GetWorldBoundChange())
        {
            TESObjectREFR* pref = GetReferenceFromNiAVObject((NiAVObject*)(unsigned int)attachdata);
            if (pref && ((BSOcclusionPlane*)pref)->GetCullResult())
            {
                ((DetailedActorPathHandler*)((BSOcclusionPlane*)pref)->GetCullResult())->HandleReferenceUpdate(pref, true, false);
                ((QueuedAttachObj*)(unsigned int)attachdata)->SetEnabledFlag(0);
            }
        }
    }
    ((BSSpinLockU*)&g_011ca1a0)->Unlock();
}
}  // namespace fnv_00552570

namespace fnv_00553bf0 {
struct CellPoint3
{
    float x, y, z;
    CellPoint3 operator-(const CellPoint3&) const;
    float Length() const;
};
struct SeqObj
{
    CellPoint3& GetName();
};
struct Obj553
{
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void v005();
    virtual void v006();
    virtual void v007();
    virtual void v008();
    virtual void v009();
    virtual void v010();
    virtual void v011();
    virtual void v012();
    virtual void v013();
    virtual void v014();
    virtual void v015();
    virtual void v016();
    virtual void v017();
    virtual void v018();
    virtual void v019();
    virtual void v020();
    virtual void v021();
    virtual void v022();
    virtual void v023();
    virtual void v024();
    virtual void v025();
    virtual void v026();
    virtual void v027();
    virtual void v028();
    virtual void v029();
    virtual void v030();
    virtual void v031();
    virtual void v032();
    virtual void v033();
    virtual void v034();
    virtual void v035();
    virtual void v036();
    virtual void v037();
    virtual void v038();
    virtual void v039();
    virtual void v040();
    virtual void v041();
    virtual void v042();
    virtual void v043();
    virtual void v044();
    virtual void v045();
    virtual void v046();
    virtual void v047();
    virtual void v048();
    virtual void v049();
    virtual void v050();
    virtual void v051();
    virtual void v052();
    virtual void v053();
    virtual void v054();
    virtual void v055();
    virtual void v056();
    virtual void v057();
    virtual void v058();
    virtual void v059();
    virtual void v060();
    virtual void v061();
    virtual void v062();
    virtual void v063();
    virtual void v064();
    virtual void v065();
    virtual void v066();
    virtual void v067();
    virtual void v068();
    virtual void v069();
    virtual void v070();
    virtual void v071();
    virtual void v072();
    virtual void v073();
    virtual void v074();
    virtual void v075();
    virtual void v076();
    virtual void v077();
    virtual void v078();
    virtual void v079();
    virtual void v080();
    virtual void v081();
    virtual void v082();
    virtual void v083();
    virtual void v084();
    virtual void v085();
    virtual void v086();
    virtual void v087();
    virtual void v088();
    virtual void v089();
    virtual void v090();
    virtual void v091();
    virtual void v092();
    virtual void v093();
    virtual void v094();
    virtual void v095();
    virtual void v096();
    virtual void v097();
    virtual void v098();
    virtual void v099();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void* v116();
};
bool __cdecl PickDistanceRecursive(NiPick*, CellPoint3*, int, float, void*);
CellReferenceList<Obj553*>* __fastcall TESObjectCELL_GetPlaceableWatersList(int);
struct NiPoint3_View220 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: LItem_006815c0)
{
    Obj553** _ref_006815c0();
};
struct LEmpty_008256d0
{
    bool _ref_008256d0();
};
struct TESObjectCELL_View119 // src: XBOX_RETAIL_PDB 0x82369110 (old: S00553bf0)
{
    bool TESObjectCELL_PickWater(NiPick* apPick, CellPoint3* apPos, int aiArg, float afDist);
};

// @fnv 0x00553bf0
// src: COMMUNITY 0x00553bf0
// pdb: TESObjectCELL::PickWaterDistance | TESObjectCELL.obj | debug, object-file gap fill, medium
// pdb params: apPick, aOrigin, aDir, afDistance
// pdb locals: bhitsomething, plist, pref, waterhit
bool TESObjectCELL_View119::TESObjectCELL_PickWater(NiPick* apPick, CellPoint3* apPos, int aiArg, float afDist)
{
    bool bResult = false;
    if (apPick)
    {
        CellReferenceList<Obj553*>* pIter = TESObjectCELL_GetPlaceableWatersList((int)this);
        while (pIter && !((LEmpty_008256d0*)pIter)->_ref_008256d0())
        {
            Obj553* pObj = *((NiPoint3_View220*)pIter)->_ref_006815c0();
            if (pObj->v116())
            {
                if (PickDistanceRecursive(apPick, apPos, aiArg, afDist, pObj->v116()))
                {
                    CellPoint3 kPos = reinterpret_cast<SeqObj*>(reinterpret_cast<MobileObjectProcessArray*>(apPick->FUN_00500940())->GetItem(0))->GetName();
                    if ((kPos - *apPos).Length() < afDist)
                    {
                        bResult = true;
                        break;
                    }
                }
            }
            pIter = pIter->GetNext();
        }
    }
    return bResult;
}
}  // namespace fnv_00553bf0

class BaseFormComponent;
class FormRecordHeader;
class HWND__;
class NiColor;
namespace fnv_00555740 {


struct CHUNK;
struct TESFileGroup;
struct CellPoint3;


struct blob8
{
    char b[8];
};







struct ExteriorSeenData : public SeenData
{
    ExteriorSeenData();
};
struct TESObjectCELL_View102 // src: XBOX_RETAIL_PDB 0x823650a8 (old: FUN_00555bc0_shell)
{
    SeenData* FindSeenData();
};
struct ExtraDataList_View313 // src: XBOX_RETAIL_PDB 0x82273e58 (old: FUN_00421940_s)
{
    void ExtraDataList_SetSeenData(SeenData*);
};
struct TESObjectCELL_View75 // src: XBOX_RETAIL_PDB 0x82364730 (old: FUN_00546bf0_s)
{
    void TESObjectCELL_SetCellOwnership(TESForm*);
};
// Loads a cell's flags, seen data, full name and owner from a save buffer according to the change flags.
// @fnv 0x00555740
// src: XBOX_RETAIL_PDB 0x82370b10
// pdb: TESObjectCELL::LoadGame | TESObjectCELL.obj | retail, vtable slot, high
// pdb params: aiFlags, aiCurrentFlags
// pdb locals: idetachTime, istartBufferPosition, iblockSize, iblockHeader, pheader, pform, ctempCellFlags, pseen, clength, pfullname, iownerID, icurrentBufferPosition
} // namespace fnv_00555740

// src: XBOX_PDB 0x00555740
void TESObjectCELL::TESObjectCELL_LoadGame_2(BGSLoadFormBuffer* apLoadGameBuffer)
{
    using namespace fnv_00555740;
    ((TESForm*)this)->TESForm::LoadGame(apLoadGameBuffer);
    if (apLoadGameBuffer->GetChangeFlags().ContainsAnyFlags(2))
    {
        unsigned char ctempCellFlags = 0;
        apLoadGameBuffer->ReadTypedData(&ctempCellFlags, 1u);
        (*reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 0x24)) = ((*reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 0x24)) & 0x9f) | (ctempCellFlags & 0x60);
        *(reinterpret_cast<char*>(this) + 0x25) = ctempCellFlags & 0x9f;
    }
    if (apLoadGameBuffer->GetChangeFlags().ContainsAnyFlags(0x80000000))
    {
        SeenData* pseen = ((TESObjectCELL_View102*)this)->FindSeenData();
        if (!pseen)
        {
            pseen = IsCellInterior() ? (SeenData*)new IntSeenData((char)0, (char)0) : (SeenData*)new ExteriorSeenData();
            ((ExtraDataList_View313*)((TESDataHandler*)this)->GetTESImageSpaceModifierList())->ExtraDataList_SetSeenData(pseen);
        }
        pseen->LoadGame(apLoadGameBuffer);
    }
    if (apLoadGameBuffer->GetChangeFlags().ContainsAnyFlags(4))
    {
        char pfullname[260];
        (reinterpret_cast<::BGSLoadGameBuffer*>(apLoadGameBuffer)->LoadString)(pfullname);
        ((TESFullName*)((char*)this + 0x18))->SetFullName(pfullname);
    }
    if (apLoadGameBuffer->GetChangeFlags().ContainsAnyFlags(8))
    {
        TESForm* powner = 0;
        apLoadGameBuffer->ReadFormIdentifier(&powner);
        ((TESObjectCELL_View75*)this)->TESObjectCELL_SetCellOwnership(powner);
    }
}

namespace fnv_00555740 {
}  // namespace fnv_00555740

void __cdecl TESObjectCELL_DefaultRenderTestCallback(int);
struct TESObjectCELL_RENDER_DATA_View // src: XBOX_DEBUG_PDB 0x826da3c0 (old: Proxy00557d50)
{
    void TESObjectCELL_RENDER_DATA_Constructor();
};
struct TESObjectCELL_RENDER_TEST_DATA // src: XBOX_DEBUG_PDB 0x826da418 (old: FUN_00557da0)
{
    char _00[0x18];
    void(__cdecl* f18)(int);
    int f1c;
    TESObjectCELL_RENDER_TEST_DATA();
};
// Calls TESObjectCELL_RENDER_DATA_Constructor on this, then sets f18 to FUN_005586c0 and f1c to 0.
// @fnv 0x00557da0
// src: XBOX_DEBUG_PDB 0x826da418
// pdb: TESObjectCELL::RENDER_TEST_DATA::RENDER_TEST_DATA | TESObjectCELL.obj | debug, object-file run extension, low
TESObjectCELL_RENDER_TEST_DATA::TESObjectCELL_RENDER_TEST_DATA()
{
    ((TESObjectCELL_RENDER_DATA_View*)this)->TESObjectCELL_RENDER_DATA_Constructor();
    f18 = TESObjectCELL_DefaultRenderTestCallback;
    f1c = 0;
}

class BSMultiBoundNode;
class BSNiNode;
class NiCullingProcess;
class NiObject;
struct NiStream;
class NiUpdateData;
namespace fnv_00547250 {



struct CloningProcess;
struct blob12
{
    char b[12];
};
struct CellPoint3
{
    static struct blob12 ComponentProduct(void*, void*);
    float Length();
    float SqrLength();
    float XYLength();
    float SqrXYLength();
    float Dot(void*);
    void Unitize();
    float GetLengthSquared();
    struct blob12 Cross(void*);
    struct blob12 CrossProduct(void*);
    struct blob12 Perpendicular();
    static void LoadBinary(NiStream*, CellPoint3*, unsigned int);
    void LoadBinary(NiStream*);
    static void SaveBinary(NiStream*, CellPoint3*, unsigned int);
    void SaveBinary(NiStream*);
    char* FormatToBuffer(char*);
    static void InitializePoint3();
    static void ShutdownPoint3();
    static void ProcessPointArray(CellPoint3*, unsigned int, unsigned int);
    static void ComputeMagnitude(CellPoint3*);
    static float VectorLength(void*);
    static void PointsPlusEqualFloatTimesPoints(CellPoint3*, float, void*, unsigned int);
    static void WeightedPointsPlusWeightedPoints(CellPoint3*, float, void*, unsigned int);
    static unsigned int* InitSqrtTable();
    float x;
    float y;
    float z;
};
typedef char _sizecheck_NiPoint3[sizeof(CellPoint3) == 12 ? 1 : -1];
struct LoadedCellData
{
    void* __vecDelDtor(unsigned int);
    char m_abyData00[4];
    char m_abyData04[8];
    char m_abyData0C[16];
    char m_abyData1C[16];
    char m_abyData2C[16];
    char m_abyData3C[16];
    char m_abyData4C[8];
    char m_abyData54[8];
    char m_abyData5C[8];
};
typedef char _sizecheck_LOADED_CELL_DATA[sizeof(LoadedCellData) == 100 ? 1 : -1];




extern float DAT_01015f5c;
float __fastcall TESObjectCELL_GetWaterHeight(void*);
class RecipeCraftingInfo
{
  public:
    float x, y, z;
};



struct Model
{
    NiNode* GetObject3D();
};

struct WaterRefObj;
struct NiPoint3_View261 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: WaterRefNode_00547250)
{
    WaterRefObj** _ref_006815c0();
};

struct AV3D
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual NiNode* IsSceneNode();
};
struct AVChild
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual struct MBNode* IsMultiBoundNode();
};
struct MBShape
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual int GetType();
};
struct MBNode
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void ve8();
    virtual void vec();
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfc();
    virtual void v100();
    virtual void v104();
    virtual bool WithinBounds(CellPoint3*);
};
struct WaterRefObj
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void ve8();
    virtual void vec();
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12c();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13c();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14c();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15c();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v16c();
    virtual void v170();
    virtual void v174();
    virtual void v178();
    virtual void v17c();
    virtual void v180();
    virtual void v184();
    virtual void v188();
    virtual void v18c();
    virtual void v190();
    virtual void v194();
    virtual void v198();
    virtual void v19c();
    virtual void v1a0();
    virtual void v1a4();
    virtual void v1a8();
    virtual void v1ac();
    virtual void v1b0();
    virtual void v1b4();
    virtual void v1b8();
    virtual void v1bc();
    virtual void v1c0();
    virtual void v1c4();
    virtual void v1c8();
    virtual void v1cc();
    virtual AV3D* Get3D();
    virtual void v1d4();
    virtual void GetBoundsMaximum(CellPoint3*);
    virtual void GetBoundsMinimum(CellPoint3*);
    virtual void v1e0();
    virtual void v1e4();
    virtual void v1e8();
    virtual void v1ec();
    virtual void v1f0();
    virtual CellPoint3* GetPos();
};
// @fnv 0x00547250
} // namespace fnv_00547250

// src: XBOX_DEBUG_PDB 0x00547250
// pdb: TESObjectCELL::GetWaterHeight | TESObjectCELL.obj | debug, call graph, high
// pdb params: arPos, afHeight
// pdb locals: bhitWater, ploadedData, pt, plist, max, pwaterRef, angle, pnode, min, pshape, fheight
bool TESObjectCELL::GetWaterHeight(void* arPos, float* afHeight)
{
    using namespace fnv_00547250;
    using fnv_00547250::CellPoint3;
    bool bhitWater = false;
    if (IsCellInterior() && !((TESObjectCELL*)this)->HasWater())
    {
        *afHeight = DAT_01015f5c;
        return false;
    }
    *afHeight = TESObjectCELL_GetWaterHeight(this);
    CellPoint3 pt = *(const CellPoint3*)arPos;
    LoadedCellData* ploadedData = (LoadedCellData*)((const BSFadeNode*)this)->GetLODMultType();
    if (ploadedData)
    {
        CellReferenceList<TESObjectREFR*>* pCurrentElementNext = (CellReferenceList<TESObjectREFR*>*)ploadedData->m_abyData5C;
        while (pCurrentElementNext && *reinterpret_cast<NiPoint3_View261*>(pCurrentElementNext)->_ref_006815c0())
        {
            WaterRefObj* pwaterRef = *reinterpret_cast<NiPoint3_View261*>(pCurrentElementNext)->_ref_006815c0();
            CellPoint3 max;
            CellPoint3 min;
            pwaterRef->GetBoundsMaximum(&min);
            pwaterRef->GetBoundsMinimum(&max);
            CellPoint3 angle = *(CellPoint3*)((TESRecipe*)pwaterRef)->GetData();
            MBNode* pnode = ((AVChild*)pwaterRef->Get3D()->IsSceneNode()->GetChildAt(0))->IsMultiBoundNode();
            if (pnode)
            {
                MBShape* pshape = (MBShape*)((Model*)((BSFaceGenNiNode*)pnode)->BSFaceGenNiNode::GetAnimationData())->GetObject3D();
                if (pshape->GetType() == 1)
                    pt.z = reinterpret_cast<NiPoint3*>(((PathingRequest*)pshape)->GetOrigin())->z;
                if (pshape->GetType() == 2)
                    pt.z = reinterpret_cast<NiPoint3*>(((PathingRequest*)pshape)->GetOrigin())->z;
                if (pnode->WithinBounds(&pt))
                {
                    float fheight = pwaterRef->GetPos()->z;
                    if (fheight > *afHeight)
                        *afHeight = fheight;
                    bhitWater = true;
                }
            }
            pCurrentElementNext = pCurrentElementNext->GetNext();
        }
    }
    return bhitWater;
}

namespace fnv_00547250 {
}  // namespace fnv_00547250

namespace fnv_00550340 {
struct FormS;

struct FileH
{
    bool IsMasterFile();
    bool SetOffset(unsigned int);
};
struct NiPoint3_View37 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: FUN_008256d0_list)
{
    bool FUN_008256d0();
};
struct FUN_00464df0_shell
{
    NiPoint3_View37* GetMasterList_00464df0();
};
struct TESFile_View7 // src: XBOX_RETAIL_PDB 0x822bce78 (old: FUN_004734d0_shell)
{
    bool FindForm(TESForm*);
};
struct TESObjectCELL_View87 // src: XBOX_RETAIL_PDB 0x8236f438 (old: FUN_00550500_t)
{
    bool TESObjectCELL_LoadTempDataFromFile(TESFile*);
};
struct S004534f0
{
    void FUN_004534f0(bool);
};
// TESSaveLoadGameView: unit-local view (declares only what 0x00550340 calls), not the shared TESSaveLoadGame; renamed so no local type keeps the shared name
struct TESSaveLoadGameView
{
    bool GetLoading();
};
extern TESSaveLoadGameView* g_TESSaveLoadGame;
int __fastcall GetByteAtOffset38(void*);
namespace cellfn {
void* __fastcall TESObjectCELL_GetTempDataOffset(TESObjectCELL*);
}
int __fastcall TESForm_GetFileCount(FormS*);
struct TESFileTS
{
    TESFile* GetParentTESFile();
};
struct CellVT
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
};



// @fnv 0x00550340
// pdb: TESObjectCELL::LoadAllTempData | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb locals: brestoreLoading, ifilecount, bretval, i, pfile, ioffset, bload
} // namespace fnv_00550340

// src: XBOX_PDB 0x00550340
bool TESObjectCELL::LoadAllTempData()
{
    using namespace fnv_00550340;
    using fnv_00550340::FormS;
    using fnv_00550340::FileH;
    using fnv_00550340::GetByteAtOffset38;
    bool brestoreLoading;
    unsigned int ifilecount;
    bool bretval;

    if (((TESObjectCELL*)this)->GetHasTempData())
        return true;
    bretval = true;
    ifilecount = TESForm_GetFileCount((FormS*)this);
    for (unsigned int i = 0; i < ifilecount; i++)
    {
        TESFile* pfile;
        pfile = ((TESFileTS*)((TESForm*)this)->GetFile(i))->GetParentTESFile();
        if (pfile && ((FileH*)pfile)->IsMasterFile())
        {
            unsigned int ioffset;
            bool bload;
            bload = false;
            ioffset = (unsigned int)(((FUN_00464df0_shell*)pfile)->GetMasterList_00464df0()->FUN_008256d0()
                                         ? cellfn::TESObjectCELL_GetTempDataOffset((TESObjectCELL*)this)
                                         : 0);
            if (ioffset)
            {
                if (((FileH*)pfile)->SetOffset(ioffset))
                    bload = true;
            }
            else
            {
                if (((TESFile_View7*)pfile)->FindForm((TESForm*)this))
                    bload = true;
            }
            if (bload)
            {
                if (!((TESObjectCELL_View87*)this)->TESObjectCELL_LoadTempDataFromFile(pfile))
                    bretval = false;
            }
            else
            {
                bretval = false;
            }
        }
        else
        {
            if (GetByteAtOffset38((void*)this) <= 2 && !IsCellInterior())
                bretval = false;
        }
    }
    if (bretval)
        ((TESObjectCELL*)this)->TESObjectCELL_SetHasTempData(true);
    else
        return bretval;
    brestoreLoading = g_TESSaveLoadGame->GetLoading();
    ((S004534f0*)g_TESSaveLoadGame)->FUN_004534f0(!brestoreLoading);
    ((CellVT*)this)->v22();
    ((S004534f0*)g_TESSaveLoadGame)->FUN_004534f0(brestoreLoading);
    return bretval;
}

namespace fnv_00550340 {
}  // namespace fnv_00550340

namespace fnv_00558ba0 {


extern TESObjectCELL* _g_thePlayer;
// @fnv 0x00558ba0
// pdb: TESObjectCELL::RemoveAutoWaterReferenceFromReferencesCurrentWater | TESObjectCELL.obj | debug, upstream name already matches, high
// pdb params: apThis
// pdb locals: preflist, pref
} // namespace fnv_00558ba0

// src: COMMUNITY 0x00558ba0
void TESObjectCELL::RemoveAutoWaterReferenceFromReferencesCurrentWater(int apThis)
{
    using namespace fnv_00558ba0;
    BGSPerkEntry* item3 = 0;
    CellReferenceList<BGSPerkEntry*>* list = reinterpret_cast<CellReferenceList<BGSPerkEntry*>*>(this->GetRefList_009604f0());
    while (list && list->GetItem())
    {
        item3 = list->GetItem();
        if (item3->GetInnerValue() == apThis)
            item3->TESObjectREFR_SetCurrentWaterObject(0);
        list = list->GetNext();
    }
    if (reinterpret_cast<BGSPerkEntry*>(_g_thePlayer)->GetInnerValue() == apThis)
        reinterpret_cast<BGSPerkEntry*>(_g_thePlayer)->TESObjectREFR_SetCurrentWaterObject(0);
}

namespace fnv_00558ba0 {
}  // namespace fnv_00558ba0

namespace fnv_0049f210 {
struct CellPoint3
{
    float x;
    float y;
    float z;
};
struct S5460
{
    unsigned int BSSimpleArray_NiPoint3_1024_AddUninitialized();
};
struct BSSimpleArray_View240 // src: XBOX_DEBUG_PDB 0x825bfaa0 (confidence: medium) (old: FUN_0049f8f0_class)
{
    void ConstructEntries(int, unsigned int);
};
struct BSSimpleArray_View23 // src: XBOX_DEBUG_PDB 0x825be838 (old: FUN_0049f210_class)
{
    int pad0;
    int pItems;
    unsigned int BSSimpleArray_NiPoint3_1024_AddUninitialized();
    void ConstructEntries(int, unsigned int);
    unsigned int AddItem(const CellPoint3& kPos);
};
// @fnv 0x0049f210
// pdb: BSSimpleArray<CombatSearchDoor,1024>::AddUninitialized | CombatGroup.obj | retail, call graph (shared callers), low
// pdb note: debug build links it to BSSimpleArray<NiPoint3,1024>::Add
// pdb locals: inewSize
unsigned int BSSimpleArray_View23::AddItem(const CellPoint3& kPos)
{
    unsigned int uiIndex = BSSimpleArray_NiPoint3_1024_AddUninitialized();
    ConstructEntries(pItems + uiIndex * 12, 1);
    *(CellPoint3*)(pItems + uiIndex * 12) = kPos;
    return uiIndex;
}
}  // namespace fnv_0049f210

extern int DAT_00ffffff;
int __cdecl TESObjectCELL_CalcExtGroupBlockKey(int, int);


// @fnv 0x005441b0
// src: XBOX_PDB 0x005441b0
// pdb: TESObjectCELL::GetGroupBlockKey | TESObjectCELL.obj | debug, upstream name already matches, high
// pdb locals: iblockkey
unsigned int TESObjectCELL::GetGroupBlockKey()
{
    unsigned int iblockkey = 0;
    if (!IsCellInterior())
        iblockkey = TESObjectCELL_CalcExtGroupBlockKey(GetCellGridX(), GetCellGridY());
    else
        iblockkey = (TESForm_GetFormID() & (unsigned int)&DAT_00ffffff) % 10;
    return iblockkey;
}

int __cdecl TESObjectCELL_CalcExtGroupSubBlockKey(int, int);
extern int DAT_00ffffff;
struct TESForm_View127 // src: XBOX_DEBUG_PDB 0x824a09f0 (old: ref_0084e3a0)
{
    unsigned int _ref_0084e3a0();
};
// @fnv 0x00544210
// src: XBOX_PDB 0x00544210
// pdb: TESObjectCELL::GetGroupSubBlockKey | TESObjectCELL.obj | debug, upstream name already matches, high
// pdb locals: iblockkey
unsigned int TESObjectCELL::GetGroupSubBlockKey()
{
    unsigned int iblockkey = 0;
    if (!((TESObjectCELL*)this)->IsCellInterior())
        iblockkey = TESObjectCELL_CalcExtGroupSubBlockKey(((TESObjectCELL*)this)->GetCellGridX(), ((TESObjectCELL*)this)->GetCellGridY());
    else
    {
        iblockkey = (((TESForm_View127*)this)->_ref_0084e3a0() & (unsigned int)&DAT_00ffffff) % 100;
        iblockkey = iblockkey / 10;
    }
    return iblockkey;
}

struct FUN_00586210_shell
{
    bool HasFlag2();
};
struct TESObjectCELL_View62 // src: XBOX_DEBUG_PDB 0x826bf3c8 (old: FUN_00544520_shell)
{
    bool TESObjectCELL_CantTravelFrom();
};
// @fnv 0x00544520
// src: COMMUNITY 0x00544520
// pdb: TESObjectCELL::CantTravelFrom | TESObjectCELL.obj | debug, upstream name already matches, high
// pdb locals: bflag, pworld
bool TESObjectCELL_View62::TESObjectCELL_CantTravelFrom()
{
    bool result = false;
    if (((*reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 0x24)) & 4) != 0)
        result = true;
    if (reinterpret_cast<TESObjectCELL*>(this)->IsCellInterior())
        result = !result;
    if (result)
        return true;
    TESWorldSpace* space = reinterpret_cast<TESObjectCELL*>(this)->GetParentWorldSpace();
    if (space)
        return reinterpret_cast<FUN_00586210_shell*>(space)->HasFlag2();
    return false;
}


// If the cell has no exterior data, returns; otherwise stores a and b into the exterior data's x and y fields.
// @fnv 0x00544c90
// src: XBOX_DEBUG_PDB 0x00544c90
// pdb: TESObjectCELL::SetDataCoord | TESObjectCELL.obj | debug, call graph, high
// pdb params: aiX, aiY
// pdb locals: pdata
void TESObjectCELL::SetDataCoord(int aiX, int aiY)
{
    if (IsCellInterior())
        return;
    ExteriorCellData* data = GetExteriorData();
    if (data)
    {
        data->x = aiX;
        data->y = aiY;
    }
}

struct MapH
{
    bool RemoveAt(unsigned int);
};
struct RefList
{
    void RemoveMatchingItem(unsigned int&);
};
struct TESObjectCELL_View63 // src: XBOX_RETAIL_PDB 0x82371e38 (old: FUN_00545360_StandIn)
{
    void TESObjectCELL_RemoveAnimatedRef(unsigned int apRef);
};
// @fnv 0x00545360
// src: COMMUNITY 0x00545360
// pdb: TESObjectCELL::RemoveAnimatedRef | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: apRef
void TESObjectCELL_View63::TESObjectCELL_RemoveAnimatedRef(unsigned int apRef)
{
    if (*(MapH**)((char*)this + 0xc4))
    {
        ((MapH*)((char*)*(MapH**)((char*)this + 0xc4) + 0xc))->RemoveAt(apRef);
        ((RefList*)((char*)*(MapH**)((char*)this + 0xc4) + 4))->RemoveMatchingItem(apRef);
    }
}

namespace fnv_00546970 {
struct ExtraDataList_View191 // src: XBOX_RETAIL_PDB 0x82277028 (old: FUN_0041b8d0_shell)
{
    void ExtraDataList_GetbhkWorld(int);
};
struct FUN_0041b9a0_shell
{
    void* GetExtraHandleCount();
};
struct TESObjectCELL_View36 // src: XBOX_DEBUG_PDB 0x82529bc8 (old: FUN_004512a0_shell)
{
    void SetState(unsigned char);
};
struct FUN_00546a00Class
{
    void ClearFieldA4();
};
struct FUN_00546a20Class
{
    void ClearField();
};
struct FOIslandActivationListener_View4 // src: XBOX_RETAIL_PDB 0x824300e8 (old: FUN_006242f0_shell)
{
    void NotifyListener(void*);
};

extern void* TESObjectCELL_pIslandListener; // src: XBOX_RETAIL_PDB 0x8306a214 (old: DAT_011ca088)

struct TESObjectCELL_View22 : TESObjectCELL_View36, FUN_00546a00Class, FUN_00546a20Class // src: XBOX_RETAIL_PDB 0x82374d30 (old: FUN_00546970Class)
{
    void FreeLoadedData();
    void TESObjectCELL_Clear3D();
};

// @fnv 0x00546970
// src: XBOX_PDB 0x00546970
// pdb: TESObjectCELL::Clear3D | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb locals: tempAutoEvent, pworld
void TESObjectCELL_View22::TESObjectCELL_Clear3D()
{
    void* pObject = ((FUN_0041b9a0_shell*)((char*)this + 0x28))->GetExtraHandleCount();
    if (pObject && TESObjectCELL_pIslandListener)
        ((FOIslandActivationListener_View4*)TESObjectCELL_pIslandListener)->NotifyListener(((ScriptLocals*)pObject)->GetLocalData());
    SetState(1);
    FreeLoadedData();
    ((ExtraDataList_View191*)((char*)this + 0x28))->ExtraDataList_GetbhkWorld(0);
    ((FUN_00546a00Class*)((char*)this))->ClearFieldA4();
    ((FUN_00546a20Class*)((char*)this))->ClearField();
    SetState(0);
    ((unsigned char*)this)[0xd1] = 0;
}
}  // namespace fnv_00546970

struct TESClimate;
struct BaseExtraList2
{
    int ExtraDataList_GetClimate();
};
struct TESWorldSpace_View7 // src: XBOX_DEBUG_PDB 0x82720140 (old: FUN_00585fe0_shell)
{
    TESClimate* GetClimate();
};
struct TESObjectCELL_View42 // src: XBOX_DEBUG_PDB 0x8252ef40 (confidence: medium) (old: FUN_00454b10_shell)
{
    bool TESObjectCELL_GetFakeExterior();
};
struct TESObjectCELL_View80 // src: XBOX_DEBUG_PDB 0x826c3cc0 (old: FUN_005475b0_shell)
{
    TESClimate* TESObjectCELL_GetClimate();
};

// @fnv 0x005475b0
// src: COMMUNITY 0x005475b0
// pdb: TESObjectCELL::GetClimate | TESObjectCELL.obj | debug, upstream name already matches, high
TESClimate* TESObjectCELL_View80::TESObjectCELL_GetClimate()
{
    if (reinterpret_cast<TESObjectCELL*>(this)->IsCellInterior())
    {
        if (!reinterpret_cast<TESObjectCELL_View42*>(this)->TESObjectCELL_GetFakeExterior())
            return 0;
        else
            return reinterpret_cast<TESClimate*>(
                reinterpret_cast<BaseExtraList2*>(
                    reinterpret_cast<TESDataHandler*>(this)->GetTESImageSpaceModifierList())
                    ->ExtraDataList_GetClimate());
    }
    else
    {
        return reinterpret_cast<TESWorldSpace_View7*>(reinterpret_cast<TESObjectCELL*>(this)->GetParentWorldSpace())
            ->GetClimate();
    }
}

namespace fnv_0054acf0 {


struct TESObjectCELL_QUEUED_ATTACH : GO // src: XBOX_DEBUG_PDB 0x826c84b8 (old: FUN_0054acf0)
{
    GO b;
    unsigned char c;
    TESObjectCELL_QUEUED_ATTACH();
};
// Initializes the base GO with 0, the member GO b with 0, and sets c to 1.
// @fnv 0x0054acf0
// src: XBOX_DEBUG_PDB 0x826c84b8
// pdb: TESObjectCELL::QUEUED_ATTACH::QUEUED_ATTACH | TESObjectCELL.obj | debug, call graph (shared callers), high
TESObjectCELL_QUEUED_ATTACH::TESObjectCELL_QUEUED_ATTACH() : GO(0), b(0)
{
    c = 1;
}
}  // namespace fnv_0054acf0

extern unsigned int _data_011c16bc;


struct FUN_0054adb0 : GO
{
    GO b;
    unsigned char c;
    FUN_0054adb0(unsigned int*);
};
// Constructs the object from p: initialises the GO base and member b from p and p+1, and sets c from byte 8 of p.
// @fnv 0x0054adb0
// pdb: TESObjectCELL::QUEUED_ATTACH::QUEUED_ATTACH | TESObjectCELL.obj | debug, object-file run extension, low
// pdb params: __that
FUN_0054adb0::FUN_0054adb0(unsigned int* auiData) : GO(auiData), b(auiData + 1)
{
    c = ((unsigned char*)auiData)[8];
}

float __cdecl sqrt_004019b0(float);
// @fnv 0x0054fb20
// src: XBOX_DEBUG_PDB 0x826cf270
// pdb: GetDistanceBetweenPoints | TESObjectCELL.obj | debug, call graph, medium
// pdb params: afX1, afY1, afX2, afY2
// pdb locals: iYdiff, iXdiff
float GetDistanceBetweenPoints(float x1, float y1, float x2, float y2)
{
    float a = x1 - x2;
    float b = y1 - y2;
    a = a * a;
    b = b * b;
    return sqrt_004019b0(a + b);
}

namespace fnv_00550200 {
struct CellPoint3
{
    float x;
    float y;
    float z;
};
int __cdecl TruncateFloatToInt(float value);


// @fnv 0x00550200
// pdb: TESObjectCELL::ProcessActors | TESObjectCELL.obj | retail, object-file run extension, low
// pdb note: debug build links it to TESObjectCELL::IsPointInCellExterior
} // namespace fnv_00550200

bool TESObjectCELL::IsPointInCell(const NiPoint3& point)
{
    using namespace fnv_00550200;
    if (IsCellInterior())
        return false;
    int iX = TruncateFloatToInt(point.x);
    int iY = TruncateFloatToInt(point.y);
    if ((iX >> 12) != GetCellGridX())
        return false;
    if ((iY >> 12) != GetCellGridY())
        return false;
    return true;
}

namespace fnv_00550200 {
}  // namespace fnv_00550200

namespace fnv_00555570 {


// TESSaveLoadGameView: unit-local view (declares only what 0x00555570 calls), not the shared TESSaveLoadGame; renamed so no local type keeps the shared name
struct TESSaveLoadGameView
{
    bool TESSaveLoadGame_GetRevertBefore();
};

extern TESSaveLoadGameView* g_TESSaveLoadGame;

struct TESObjectCELL_View103 // src: XBOX_RETAIL_PDB 0x823650b0 (old: FUN_00555be0_stub)
{
    void TESObjectCELL_ClearSeenData();
};

struct TESObjectCELL_View13 // src: XBOX_RETAIL_PDB 0x82364610 (old: FUN_00555570_cell)
{
    char pad[0x25];
    unsigned char field25;
    void TESObjectCELL_ClearSeenData();
    void SetDetachTime(unsigned int aiTime, bool abForce);
    void TESObjectCELL_RevertTES(unsigned int aiFlags);
};

// @fnv 0x00555570
// src: COMMUNITY 0x00555570
// pdb: TESObjectCELL::Revert | TESObjectCELL.obj | retail, vtable slot, high
// pdb params: aiFlags
void TESObjectCELL_View13::TESObjectCELL_RevertTES(unsigned int aiFlags)
{
    reinterpret_cast<TESForm*>(this)->Revert(aiFlags);
    if (g_TESSaveLoadGame->TESSaveLoadGame_GetRevertBefore())
    {
        field25 = 0;
    }
    if (aiFlags & 0x80000000)
    {
        TESObjectCELL_ClearSeenData();
    }
    if (aiFlags & 0x40000000)
    {
        SetDetachTime(0, false);
    }
}
}  // namespace fnv_00555570

struct TES_View23 // src: XBOX_RETAIL_PDB 0x822a2798 (old: FUN_00453980_shell)
{
    unsigned int GetGlobalInt();
};
struct FUN_00459470_Class
{
    TESObjectCELL* TES_GetBufferedExteriorCell(int);
};
extern int g_TES;
struct TESObjectCELL_View109 // src: XBOX_RETAIL_PDB 0x8236add8 (old: FUN_00557be0_shell)
{
    void TESObjectCELL_ForceLODFadeInLoadedCells();
};

// @fnv 0x00557be0
// src: COMMUNITY 0x00557be0
// pdb: TESObjectCELL::ForceLODFadeInLoadedCells | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb locals: i, pcell
void TESObjectCELL_View109::TESObjectCELL_ForceLODFadeInLoadedCells()
{
    for (unsigned int i = 0; i < ((TES_View23*)g_TES)->GetGlobalInt(); i++)
    {
        TESObjectCELL* obj = ((FUN_00459470_Class*)g_TES)->TES_GetBufferedExteriorCell(i);
        if (obj)
            obj->ForceLODFadeIn();
    }
}

struct TESObjectCELL_RENDER_DATA // src: XBOX_DEBUG_PDB 0x826da3c0 (old: FUN_00557d50)
{
    unsigned int a;
    unsigned int b;
    unsigned int c;
    unsigned int d;
    unsigned int e;
    unsigned int f;
    TESObjectCELL_RENDER_DATA();
};

// @fnv 0x00557d50
// src: XBOX_DEBUG_PDB 0x826da3c0
TESObjectCELL_RENDER_DATA::TESObjectCELL_RENDER_DATA()
{
    a = 0x4b0;
    b = 0xc3500;
    c = 0x64;
    d = 0xf;
    e = 0xffffffff;
    f = 8;
}

extern int NiTMapBase_vftable_24; // src: EXE 0x0102f358 (old: DAT_0102f358)
void* __cdecl _NiMalloc(unsigned int);
void* __cdecl memset(void*, int, unsigned int);

struct NiTMapBase_View133 // src: XBOX_DEBUG_PDB 0x826dca48 (old: FUN_00558eb0)
{
    int* pvt;
    unsigned int size;
    void* pMap;
    unsigned int mSize;
    NiTMapBase_View133(unsigned int iSize);
};

// Stores the size, allocates size*4 zeroed bytes for pMap, and sets mSize to 0.
// @fnv 0x00558eb0
// src: XBOX_DEBUG_PDB 0x826dca48
NiTMapBase_View133::NiTMapBase_View133(unsigned int iSize)
{
    pvt = &NiTMapBase_vftable_24;
    size = iSize;
    mSize = 0;
    unsigned int uiByteCount = size << 2;
    pMap = _NiMalloc(uiByteCount);
    memset(pMap, 0, size << 2);
}

extern int NiTMapBase_vftable_26; // src: EXE 0x0102f398 (old: DAT_0102f398)
struct FUN_005590b0_s
{
    void* m_vtbl;
    unsigned int m_uiItemCount;
    void* m_data;
    unsigned int m_iElementCount;
    void* InitArray(unsigned int aCount);
};

void* __cdecl _NiMalloc(unsigned int aSize);
void* __cdecl memset(void* aDest, int aVal, unsigned int aSize);

// Sets the vtable, stores aCount and zeroes a newly allocated aCount*4-byte buffer.
// @fnv 0x005590b0
void* FUN_005590b0_s::InitArray(unsigned int aCount)
{
    m_vtbl = &NiTMapBase_vftable_26;
    m_uiItemCount = aCount;
    m_iElementCount = 0;
    unsigned int aSize = m_uiItemCount * 4;
    m_data = _NiMalloc(aSize);
    memset(m_data, 0, m_uiItemCount * 4);
    return this;
}

struct TESObjectCELL_View57 // src: XBOX_DEBUG_PDB 0x826bf018 (old: FUN_00544340_Class)
{
    void TESObjectCELL_SetPublic(bool abVal);
};

// Sets or clears bit 0x20 in the byte at offset 0x24, then calls the virtual function at vtable offset 0x48 with argument 2.
// @fnv 0x00544340
// src: COMMUNITY 0x00544340
// pdb: TESObjectCELL::SetPublic | TESObjectCELL.obj | debug, upstream name already matches, high
// pdb params: abVal
void TESObjectCELL_View57::TESObjectCELL_SetPublic(bool abVal)
{
    if (abVal)
        *(unsigned char*)((char*)this + 0x24) |= 0x20;
    else
        *(unsigned char*)((char*)this + 0x24) &= ~0x20;
    (*(void(__thiscall**)(void*, int))(*(int*)this + 0x48))(this, 2);
}

struct TESObjectCELL_View60 // src: XBOX_DEBUG_PDB 0x826bf198 (old: FUN_00544440_Class)
{
    void TESObjectCELL_SetFullySeen(bool abVal);
};

// Sets or clears bit 0 of the byte at offset 0x25, then calls the virtual function at vtable offset 0x48 with argument 2.
// @fnv 0x00544440
// src: COMMUNITY 0x00544440
// pdb: TESObjectCELL::SetFullySeen | TESObjectCELL.obj | debug, upstream name already matches, high
// pdb params: abVal
void TESObjectCELL_View60::TESObjectCELL_SetFullySeen(bool abVal)
{
    if (abVal)
        *(unsigned char*)((char*)this + 0x25) |= 1;
    else
        *(unsigned char*)((char*)this + 0x25) &= ~1;
    (*(void(__thiscall**)(void*, int))(*(unsigned int*)this + 0x48))(this, 2);
}

extern void __cdecl _Deallocate(void* pointer);

struct TESObjectCELL_View21 // src: XBOX_RETAIL_PDB 0x8237a0c8 (old: FUN_005417e0_class)
{
    void TESObjectCELL_Destructor();
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls TESObjectCELL_Destructor, deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x005417e0
// src: XBOX_RETAIL_PDB 0x8237a0c8
// pdb: TESObjectCELL::`scalar deleting destructor' | TESObjectCELL.obj | retail, vtable slot, high
void* TESObjectCELL_View21::ScalarDeletingDestructor(unsigned int flags)
{
    TESObjectCELL_Destructor();

    if (flags & 1)
    {
        _Deallocate(this);
    }

    return this;
}

struct NavMeshArray // src: XBOX_DEBUG_PDB 0x826bb388 (old: FUN_00541a30_StandIn)
{
    void NavMeshArray_Destructor();
    void* NavMeshArray_ScalarDeletingDestructor(unsigned int flags);
};

void __cdecl _Deallocate(void* pointer);

// Calls NavMeshArray_Destructor, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00541a30
// src: XBOX_DEBUG_PDB 0x826bb388
// pdb: NavMeshArray::`scalar deleting destructor' | TESObjectCELL.obj | debug, object-file gap fill, medium
void* NavMeshArray::NavMeshArray_ScalarDeletingDestructor(unsigned int flags)
{
    NavMeshArray_Destructor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

namespace fnv_00543df0 {

unsigned int kGroupFormType;


struct TESForm_View68 // src: XBOX_RETAIL_PDB 0x822cbd20 (old: FUN_004854e0_shell)
{
    bool TESForm_BelongsInGroup(FormRecordHeader* form, bool allowParentGroups, bool currentOnly);
};

struct TESForm_View2 // src: XBOX_DEBUG_PDB 0x825945b0 (old: FUN_00485b60)
{
    bool TESForm_FormIDMatchesWithoutIndex(unsigned int flags);
};




struct WorldSpaceVirtual
{
    virtual void f000()
    {}
    virtual void f001()
    {}
    virtual void f002()
    {}
    virtual void f003()
    {}
    virtual void f004()
    {}
    virtual void f005()
    {}
    virtual void f006()
    {}
    virtual void f007()
    {}
    virtual void f008()
    {}
    virtual void f009()
    {}
    virtual void f010()
    {}
    virtual void f011()
    {}
    virtual void f012()
    {}
    virtual void f013()
    {}
    virtual void f014()
    {}
    virtual void f015()
    {}
    virtual void f016()
    {}
    virtual void f017()
    {}
    virtual void f018()
    {}
    virtual void f019()
    {}
    virtual void f020()
    {}
    virtual void f021()
    {}
    virtual void f022()
    {}
    virtual void f023()
    {}
    virtual void f024()
    {}
    virtual void f025()
    {}
    virtual void f026()
    {}
    virtual void f027()
    {}
    virtual void f028()
    {}
    virtual void f029()
    {}
    virtual void f030()
    {}
    virtual void f031()
    {}
    virtual void f032()
    {}
    virtual void f033()
    {}
    virtual void f034()
    {}
    virtual void f035()
    {}
    virtual void f036()
    {}
    virtual void f037()
    {}
    virtual void f038()
    {}
    virtual void f039()
    {}
    virtual void f040()
    {}
    virtual void f041()
    {}
    virtual void f042()
    {}
    virtual void f043()
    {}
    virtual void f044()
    {}
    virtual void f045()
    {}
    virtual void f046()
    {}
    virtual void f047()
    {}
    virtual void f048()
    {}
    virtual void f049()
    {}
    virtual void f050()
    {}
    virtual void f051()
    {}
    virtual void f052()
    {}
    virtual void f053()
    {}
    virtual void f054()
    {}
    virtual void f055()
    {}
    virtual void f056()
    {}
    virtual void f057()
    {}
    virtual void f058()
    {}
    virtual void f059()
    {}
    virtual void f060()
    {}
    virtual void f061()
    {}
    virtual void f062()
    {}
    virtual void f063()
    {}
    virtual void f064()
    {}
    virtual void f065()
    {}
    virtual void f066()
    {}
    virtual void f067()
    {}

    virtual bool FUN(FormRecordHeader* form, bool allowParentGroups, bool currentOnly)
    {
        return false;
    }
};

struct TESObjectCELL_View55 // src: XBOX_RETAIL_PDB 0x8236cba8 (old: FUN_00543df0_StandIn)
{
    bool BelongsInGroup(FormRecordHeader* apGroupFORM, bool abAllowParentGroups, bool abCurrentOnly);
};

// @fnv 0x00543df0
// src: XBOX_RETAIL_PDB 0x8236cba8
// pdb: TESObjectCELL::BelongsInGroup | TESObjectCELL.obj | retail, vtable slot, high
// pdb params: apGroupFORM, abAllowParentGroups, abCurrentOnly
// pdb locals: bretval, pparentworld
bool TESObjectCELL_View55::BelongsInGroup(FormRecordHeader* apGroupFORM, bool abAllowParentGroups, bool abCurrentOnly)
{
    bool bretval = false;
    TESWorldSpace* pparentworld;

    if (apGroupFORM && apGroupFORM->form == kGroupFormType)
    {
        pparentworld = reinterpret_cast<TESObjectCELL*>(this)->GetParentWorldSpace();

        switch (apGroupFORM->iFormID)
        {
        case 0:
            if (abAllowParentGroups)
            {
                if (reinterpret_cast<TESObjectCELL*>(this)->IsCellInterior())
                    bretval = reinterpret_cast<TESForm_View68*>(this)->TESForm_BelongsInGroup(
                        apGroupFORM, abAllowParentGroups, abCurrentOnly);
                else
                    bretval = reinterpret_cast<WorldSpaceVirtual*>(pparentworld)
                                  ->FUN(apGroupFORM, abAllowParentGroups, abCurrentOnly);
            }
            break;

        case 1:
            if (!reinterpret_cast<TESObjectCELL*>(this)->IsCellInterior() &&
                reinterpret_cast<TESForm_View2*>(pparentworld)->TESForm_FormIDMatchesWithoutIndex(apGroupFORM->flags) &&
                (abAllowParentGroups || reinterpret_cast<TESObjectCELL*>(this)->IsCellPersistent()))
                bretval = true;
            break;

        case 2:
        case 4:
            if (!reinterpret_cast<TESObjectCELL*>(this)->IsCellPersistent() && abAllowParentGroups &&
                apGroupFORM->flags == reinterpret_cast<TESObjectCELL*>(this)->GetGroupBlockKey())
                bretval = true;
            break;

        case 3:
        case 5:
            if (!reinterpret_cast<TESObjectCELL*>(this)->IsCellPersistent() &&
                apGroupFORM->flags == reinterpret_cast<TESObjectCELL*>(this)->GetGroupSubBlockKey())
                bretval = true;
            break;
        }
    }

    return bretval;
}
}  // namespace fnv_00543df0

namespace fnv_00543f50 {

struct TESFileGroup
{
    void* GroupData;
    unsigned int unknown04;
    unsigned int flags;
    unsigned int type;
};

unsigned int kGroupFormType;
extern const char str_011872b4[];
extern const char str_01187314[];





struct RefAccess
{
    unsigned int _ref_0084e3a0();
};



// Fills apOutGroupFORM with a group form type, an ID and a flags value chosen from this cell's state and the parent group's type and flags.
// @fnv 0x00543f50
// pdb: TESObjectCELL::CreateGroupData | TESObjectCELL.obj | retail, vtable slot, high
// pdb params: apOutGroupFORM, apParentGroup
} // namespace fnv_00543f50

void TESObjectCELL::BuildParentGroupForm(FormRecordHeader* apOutGroupFORM, TESFileGroup* apParentGroup)
{
    using namespace fnv_00543f50;
    if (apOutGroupFORM != 0)
    {
        apOutGroupFORM->form = 0;

        if (!IsCellInterior())
        {
            if (apParentGroup != 0)
            {
                switch (reinterpret_cast<fnv_00543f50::TESFileGroup*>(apParentGroup)->type)
                {
                case 0:
                    if (reinterpret_cast<fnv_00543f50::TESFileGroup*>(apParentGroup)->flags == *(const unsigned int*)str_01187314)
                    {
                        apOutGroupFORM->form = kGroupFormType;
                        apOutGroupFORM->iFormID = 1;
                        apOutGroupFORM->flags =
                            reinterpret_cast<RefAccess*>(reinterpret_cast<TESObjectCELL*>(this)->GetParentWorldSpace())
                                ->_ref_0084e3a0();
                        apOutGroupFORM->length = 0;
                        apOutGroupFORM->m_uiVersionControlInfo = 0;
                    }
                    break;

                case 1:
                    if (reinterpret_cast<fnv_00543f50::TESFileGroup*>(apParentGroup)->flags ==
                        reinterpret_cast<RefAccess*>(reinterpret_cast<TESObjectCELL*>(this)->GetParentWorldSpace())
                            ->_ref_0084e3a0())
                    {
                        if (!reinterpret_cast<TESObjectCELL*>(this)->IsCellPersistent())
                        {
                            apOutGroupFORM->form = kGroupFormType;
                            apOutGroupFORM->iFormID = 4;
                            apOutGroupFORM->flags = reinterpret_cast<TESObjectCELL*>(this)->GetGroupBlockKey();
                            apOutGroupFORM->length = 0;
                            apOutGroupFORM->m_uiVersionControlInfo = 0;
                        }
                    }
                    break;

                case 4:
                    if (reinterpret_cast<fnv_00543f50::TESFileGroup*>(apParentGroup)->flags == reinterpret_cast<TESObjectCELL*>(this)->GetGroupBlockKey())
                    {
                        if (!reinterpret_cast<TESObjectCELL*>(this)->IsCellPersistent())
                        {
                            apOutGroupFORM->form = kGroupFormType;
                            apOutGroupFORM->iFormID = 5;
                            apOutGroupFORM->flags = reinterpret_cast<TESObjectCELL*>(this)->GetGroupSubBlockKey();
                            apOutGroupFORM->length = 0;
                            apOutGroupFORM->m_uiVersionControlInfo = 0;
                        }
                    }
                    break;
                }
            }
        }
        else
        {
            if (apParentGroup == 0)
            {
                apOutGroupFORM->form = kGroupFormType;
                apOutGroupFORM->iFormID = 0;
                apOutGroupFORM->flags = *(const unsigned int*)str_011872b4;
                apOutGroupFORM->length = 0;
                apOutGroupFORM->m_uiVersionControlInfo = 0;
            }
            else
            {
                switch (reinterpret_cast<fnv_00543f50::TESFileGroup*>(apParentGroup)->type)
                {
                case 0:
                    if (reinterpret_cast<fnv_00543f50::TESFileGroup*>(apParentGroup)->flags == *(const unsigned int*)str_011872b4)
                    {
                        apOutGroupFORM->form = kGroupFormType;
                        apOutGroupFORM->iFormID = 2;
                        apOutGroupFORM->flags = reinterpret_cast<TESObjectCELL*>(this)->GetGroupBlockKey();
                        apOutGroupFORM->length = 0;
                        apOutGroupFORM->m_uiVersionControlInfo = 0;
                    }
                    break;

                case 2:
                    if (reinterpret_cast<fnv_00543f50::TESFileGroup*>(apParentGroup)->flags == reinterpret_cast<TESObjectCELL*>(this)->GetGroupBlockKey())
                    {
                        apOutGroupFORM->form = kGroupFormType;
                        apOutGroupFORM->iFormID = 3;
                        apOutGroupFORM->flags = reinterpret_cast<TESObjectCELL*>(this)->GetGroupSubBlockKey();
                        apOutGroupFORM->length = 0;
                        apOutGroupFORM->m_uiVersionControlInfo = 0;
                    }
                    break;
                }
            }
        }
    }
}

namespace fnv_00543f50 {
}  // namespace fnv_00543f50

struct LOADED_CELL_DATA // src: XBOX_DEBUG_PDB 0x826c0b10 (old: FUN_005451d0_StandIn)
{
    void* LOADED_CELL_DATA_ScalarDeletingDestructor(unsigned int flags);
    void LOADED_CELL_DATA_Destructor();
};

void _Deallocate(void* pointer);

// Calls LOADED_CELL_DATA_Destructor, then deallocates this if bit 0 of flags is set, and returns this.
// @fnv 0x005451d0
// src: XBOX_DEBUG_PDB 0x826c0b10
// pdb: LOADED_CELL_DATA::`scalar deleting destructor' | TESObjectCELL.obj | debug, object-file gap fill, medium
void* LOADED_CELL_DATA::LOADED_CELL_DATA_ScalarDeletingDestructor(unsigned int flags)
{
    LOADED_CELL_DATA_Destructor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

namespace fnv_00545200 {



struct ListX
{
    void* pData;
    unsigned int count;
    ~ListX();
};

struct NiTMap_View125 // src: XBOX_DEBUG_PDB 0x826dd120 (old: FUN_00558f20)
{
    void* pData;
    unsigned int field1;
    unsigned int field2;
    unsigned int field3;
    ~NiTMap_View125();
};

struct NiTMap_View126 // src: XBOX_DEBUG_PDB 0x826dd8f0 (old: FUN_00559020)
{
    void* pData;
    unsigned int field1;
    unsigned int field2;
    unsigned int field3;
    ~NiTMap_View126();
};

struct NiTMap_View44 // src: XBOX_DEBUG_PDB 0x826ddfe8 (old: FUN_005591d0)
{
    void* pData;
    unsigned int field1;
    unsigned int field2;
    unsigned int field3;
    ~NiTMap_View44();
};

struct LOADED_CELL_DATA_View : public GO // src: XBOX_DEBUG_PDB 0x826c0b58 (old: FUN_00545200)
{
    ListX list04;
    NiTMap_View125 member0c;
    NiTMap_View126 member1c;
    NiTMap_View125 member2c;
    NiTMap_View44 member3c;
    ListX list4c;
    ListX list54;
    ListX list5c;

    ~LOADED_CELL_DATA_View();
};

// Destructor for the object; the body is empty, so member destructors run implicitly.
// @fnv 0x00545200
// src: XBOX_DEBUG_PDB 0x826c0b58
// pdb: LOADED_CELL_DATA::~LOADED_CELL_DATA | TESObjectCELL.obj | debug, object-file gap fill, medium
LOADED_CELL_DATA_View::~LOADED_CELL_DATA_View()
{}
}  // namespace fnv_00545200

namespace fnv_00545560 {
struct G2
{
    void AddHead(int*);
};

struct TESObjectCELL_View65 // src: XBOX_RETAIL_PDB 0x8236d130 (old: FUN_00545560Class)
{
    unsigned char pad[0xc4];
    void* p;

    void TESObjectCELL_AddScriptedRef(int);
};

// If p is set, calls AddHead on the G2 object at p+0x4c with the address of arg.
// @fnv 0x00545560
// src: XBOX_PDB 0x00545560
// pdb: TESObjectCELL::AddScriptedRef | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: apRef
void TESObjectCELL_View65::TESObjectCELL_AddScriptedRef(int apRef)
{
    if (p)
        reinterpret_cast<G2*>(reinterpret_cast<unsigned char*>(p) + 0x4c)->AddHead(&apRef);
}
}  // namespace fnv_00545560

namespace fnv_00545590 {
struct RefList
{
    void RemoveMatchingItem(unsigned int& value);
};

struct FUN_00545590_Owner
{
    unsigned char padding[0x4c];
    RefList list;
};

struct TESObjectCELL_View66 // src: XBOX_DEBUG_PDB 0x826c1000 (old: FUN_00545590_Class)
{
    unsigned char padding[0xc4];
    FUN_00545590_Owner* owner;

    void TESObjectCELL_RemoveScriptedRef(unsigned int* apRef);
};

// If owner is set, forwards value to the owner's list via FUN_00905330.
// @fnv 0x00545590
// src: XBOX_DEBUG_PDB 0x00545590 (was COMMUNITY)
// pdb: TESObjectCELL::RemoveScriptedRef | TESObjectCELL.obj | debug, call graph, high
// pdb params: apRef
void TESObjectCELL_View66::TESObjectCELL_RemoveScriptedRef(unsigned int* apRef)
{
    if (owner)
        owner->list.RemoveMatchingItem(reinterpret_cast<unsigned int&>(apRef));
}
}  // namespace fnv_00545590

namespace fnv_005456b0 {
struct G2
{
    void AddHead(int*);
};

struct TESObjectCELL_View68 // src: XBOX_DEBUG_PDB 0x826c11a0 (old: FUN_005456b0StandIn)
{
    char pad_0000[0xC4];
    G2* pG2;

    void TESObjectCELL_AddWaterRef(int);
};

// If pG2 is non-null, calls AddHead on the G2 at offset 0x5C of pG2, passing the address of value.
// @fnv 0x005456b0
// src: XBOX_DEBUG_PDB 0x826c11a0
// pdb: TESObjectCELL::AddWaterRef | TESObjectCELL.obj | debug, object-file gap fill, medium
// pdb params: apRef
void TESObjectCELL_View68::TESObjectCELL_AddWaterRef(int value)
{
    if (pG2 != 0)
        reinterpret_cast<G2*>(reinterpret_cast<char*>(pG2) + 0x5C)->AddHead(&value);
}
}  // namespace fnv_005456b0

class BSSimpleList_View26 // src: XBOX_RETAIL_PDB 0x822af2b8 (confidence: medium) (old: FUN_00905330ContNode)
{
  public:
    void RemoveMatchingItem(int*);
};

class FUN_00905330RefList
{
  public:
    unsigned char padding[0x5c];
    BSSimpleList_View26 node;
};

class TESObjectCELL_View69 // src: XBOX_RETAIL_PDB 0x82371f20 (old: FUN_005456e0StandIn)
{
  public:
    void TESObjectCELL_RemoveWaterRef(int);

  private:
    unsigned char padding[0xc4];
    FUN_00905330RefList* pRefList;
};

// If pRefList is set, forwards the address of value to the node's FUN_00905330 method.
// @fnv 0x005456e0
// src: COMMUNITY 0x005456e0
// pdb: TESObjectCELL::RemoveWaterRef | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: apRef
void TESObjectCELL_View69::TESObjectCELL_RemoveWaterRef(int apRef)
{
    if (pRefList)
        pRefList->node.RemoveMatchingItem(&apRef);
}

namespace fnv_00545c10 {




struct ShadowSceneNode_View4 // src: XBOX_DEBUG_PDB 0x8252ef90 (confidence: medium) (old: FUN_00454b30_class)
{
    unsigned int* ShadowSceneNode_QPortalGraph();
};

struct ShadowSceneNode_View10 // src: XBOX_RETAIL_PDB 0x828a1580 (old: FUN_00b5ddf0_class)
{
    void ShadowSceneNode_SetPortalGraph(int value);
};

struct TESWorldSpace_View5 // src: XBOX_RETAIL_PDB 0x8239d740 (old: FUN_00583270_class)
{
    void TESWorldSpace_ClearPortalGraph();
};

struct TESObjectCELL_View72 // src: XBOX_DEBUG_PDB 0x826c1aa0 (old: FUN_00545c10_class)
{
    char padToGO[0xD4];
    GO go;

    void ClearPortalGraph();
};

// @fnv 0x00545c10
// src: XBOX_DEBUG_PDB 0x826c1aa0
// pdb: TESObjectCELL::ClearPortalGraph | TESObjectCELL.obj | debug, call graph (shared callers), high
void TESObjectCELL_View72::ClearPortalGraph()
{
    if (static_cast<const GO&>(go).operator unsigned int())
    {
        if (((TESObjectCELL*)this)->IsCellInterior())
        {
            if (reinterpret_cast<unsigned int>(
                    reinterpret_cast<ShadowSceneNode_View4*>(NiAdditionalGeometryData::GetShadowSceneNodeForIndex(0))
                        ->ShadowSceneNode_QPortalGraph()) == static_cast<const GO&>(go).operator unsigned int())
            {
                reinterpret_cast<ShadowSceneNode_View10*>(NiAdditionalGeometryData::GetShadowSceneNodeForIndex(0))
                    ->ShadowSceneNode_SetPortalGraph(0);
            }
        }

        go.operator=(0);

        if (((TESObjectCELL*)this)->GetParentWorldSpace())
        {
            reinterpret_cast<TESWorldSpace_View5*>(((TESObjectCELL*)this)->GetParentWorldSpace())->TESWorldSpace_ClearPortalGraph();
        }
    }
}
}  // namespace fnv_00545c10

namespace fnv_00546b10 {


extern BGSSaveLoadGame* g_BGSSaveLoadGame;

struct ExtraDataList_View310 // src: XBOX_RETAIL_PDB 0x82273d70 (old: FUN_00421850_shell)
{
    void ExtraDataList_SetDetachTime(BSExtraData* aiTime);
};

struct FUN_00546b10_virtuals
{
    virtual void f0()
    {}
    virtual void f1()
    {}
    virtual void f2()
    {}
    virtual void f3()
    {}
    virtual void f4()
    {}
    virtual void f5()
    {}
    virtual void f6()
    {}
    virtual void f7()
    {}
    virtual void f8()
    {}
    virtual void f9()
    {}
    virtual void f10()
    {}
    virtual void f11()
    {}
    virtual void f12()
    {}
    virtual void f13()
    {}
    virtual void f14()
    {}
    virtual void f15()
    {}
    virtual void f16()
    {}
    virtual void f17()
    {}
    virtual void __thiscall f18(unsigned int value);
    virtual void __thiscall f19(unsigned int value);
};



// @fnv 0x00546b10
// pdb: TESObjectCELL::SetDetachTime | TESObjectCELL.obj | retail, call graph, high
// pdb params: aiTime, abForce
// pdb locals: x, y
} // namespace fnv_00546b10

void TESObjectCELL::UpdateCellExtraData(BSExtraData* aiTime, bool abForce)
{
    using namespace fnv_00546b10;
    using fnv_00546b10::g_BGSSaveLoadGame;
    if (!g_BGSSaveLoadGame->BGSSaveLoadGame_GetSaveGameLoading() || aiTime == 0 || abForce)
    {
        reinterpret_cast<ExtraDataList_View310*>(reinterpret_cast<TESDataHandler*>(this)->GetTESImageSpaceModifierList())
            ->ExtraDataList_SetDetachTime(aiTime);
    }

    if (aiTime != 0)
    {
        reinterpret_cast<FUN_00546b10_virtuals*>(this)->f18(0x40000000);

        if (!reinterpret_cast<TESObjectCELL*>(this)->IsCellInterior())
        {
            int x = reinterpret_cast<TESObjectCELL*>(this)->GetCellGridX();
            int y = reinterpret_cast<TESObjectCELL*>(this)->GetCellGridY();

            if (x <= 127 && x >= -128 && y <= 127 && y >= -128)
            {
                reinterpret_cast<FUN_00546b10_virtuals*>(this)->f18(0x20000000);
            }
            else
            {
                reinterpret_cast<FUN_00546b10_virtuals*>(this)->f18(0x10000000);
            }
        }
    }
    else
    {
        reinterpret_cast<FUN_00546b10_virtuals*>(this)->f19(0x70000000);
    }
}

namespace fnv_00546b10 {
}  // namespace fnv_00546b10

struct ExtraDataList_View205 // src: XBOX_RETAIL_PDB 0x822779e8 (old: FUN_0041c580_Class)
{
    int ExtraDataList_GetCanopyShadowMask(int apOutTex, int apOutRect);
};



// @fnv 0x005477f0
// src: COMMUNITY 0x005477f0
// pdb: TESObjectCELL::GetCanopyShadowMask | TESObjectCELL.obj | debug, upstream name already matches, high
// pdb params: apOutTex, apOutRect
int TESObjectCELL::GetCanopyShadowMask(int apOutTex, int apOutRect)
{
    if (IsCellInterior())
        return 0;

    return reinterpret_cast<ExtraDataList_View205*>(
               reinterpret_cast<TESDataHandler*>(this)->GetTESImageSpaceModifierList())
        ->ExtraDataList_GetCanopyShadowMask(apOutTex, apOutRect);
}

namespace fnv_00548740 {






struct G2
{
    void AddHead(int* value);
};

struct ObjectReferenceHelper
{
    TESForm* _FNV_GetObjectReference(void);
};

struct ExtraDataListHelper
{
    void CallExtraDataListMethod35(TESObjectCELL* cell);
};



struct TESObjectREFRHelper : public TESObjectREFR
{
    ExtraDataList* GetExtraData(void);
    bool GetReferencePersistence(void);
};

struct AddLightHelper
{
    void TESObjectREFR_AddLight(int value);
};

struct VirtualSlots
{
    virtual void slot0()
    {}
    virtual void slot1()
    {}
    virtual void slot2()
    {}
    virtual void slot3()
    {}
    virtual void slot4()
    {}
    virtual void slot5()
    {}
    virtual void slot6()
    {}
    virtual void slot7()
    {}
    virtual void slot8()
    {}
    virtual void slot9()
    {}
    virtual void slot10()
    {}
    virtual void slot11()
    {}
    virtual void slot12()
    {}
    virtual void slot13()
    {}
    virtual void slot14()
    {}
    virtual void slot15()
    {}
    virtual void slot16()
    {}
    virtual void slot17()
    {}
    virtual void slot18()
    {}
    virtual void slot19()
    {}
    virtual void slot20()
    {}
    virtual void slot21()
    {}
    virtual void slot22()
    {}
    virtual void slot23()
    {}
    virtual void slot24()
    {}
    virtual void slot25()
    {}
    virtual void slot26()
    {}
    virtual void slot27()
    {}
    virtual void slot28()
    {}
    virtual void slot29()
    {}
    virtual void slot30()
    {}
    virtual void slot31()
    {}
    virtual void slot32()
    {}
    virtual void slot33()
    {}
    virtual void slot34()
    {}
    virtual void slot35()
    {}
    virtual void slot36()
    {}
    virtual void slot37()
    {}
    virtual void slot38()
    {}
    virtual void slot39()
    {}
    virtual void slot40()
    {}
    virtual void slot41()
    {}
    virtual void slot42()
    {}
    virtual void slot43()
    {}
    virtual void slot44()
    {}
    virtual void slot45()
    {}
    virtual void slot46()
    {}
    virtual void slot47()
    {}
    virtual void slot48()
    {}
    virtual void slot49()
    {}
    virtual void slot50(int value)
    {}
    virtual void slot51()
    {}
    virtual void slot52()
    {}
    virtual void slot53()
    {}
    virtual void slot54()
    {}
    virtual void slot55()
    {}
    virtual void slot56()
    {}
    virtual void slot57()
    {}
    virtual void slot58()
    {}
    virtual void slot59()
    {}
    virtual void slot60()
    {}
    virtual void slot61()
    {}
    virtual void slot62()
    {}
    virtual void slot63()
    {}
    virtual void slot64()
    {}
    virtual void slot65()
    {}
    virtual void slot66()
    {}
    virtual void slot67()
    {}
    virtual void slot68()
    {}
    virtual void slot69()
    {}
    virtual void slot70()
    {}
    virtual void slot71()
    {}
    virtual void slot72()
    {}
    virtual void slot73()
    {}
    virtual void slot74()
    {}
    virtual void slot75()
    {}
    virtual void slot76()
    {}
    virtual void slot77()
    {}
    virtual void slot78()
    {}
    virtual void slot79()
    {}
    virtual void slot80()
    {}
    virtual void slot81()
    {}
    virtual void slot82()
    {}
    virtual void slot83()
    {}
    virtual void slot84()
    {}
    virtual void slot85()
    {}
    virtual void slot86()
    {}
    virtual void slot87()
    {}
    virtual void slot88()
    {}
    virtual void slot89()
    {}
    virtual void slot90()
    {}
    virtual void slot91()
    {}
    virtual void slot92()
    {}
    virtual void slot93()
    {}
    virtual void slot94()
    {}
    virtual void slot95()
    {}
    virtual void slot96()
    {}
    virtual void slot97()
    {}
    virtual void slot98()
    {}
    virtual void slot99()
    {}
    virtual void slot100()
    {}
    virtual void slot101()
    {}
    virtual void slot102()
    {}
    virtual void slot103()
    {}
    virtual void slot104()
    {}
    virtual void slot105()
    {}
    virtual void slot106()
    {}
    virtual void slot107()
    {}
    virtual void slot108()
    {}
    virtual void slot109()
    {}
    virtual void slot110()
    {}
    virtual void slot111()
    {}
    virtual void slot112()
    {}
    virtual void slot113()
    {}
    virtual void slot114()
    {}
    virtual void slot115()
    {}
    virtual void slot116()
    {}
    virtual void slot117()
    {}
    virtual void slot118()
    {}
    virtual void slot119()
    {}
    virtual void slot120()
    {}
    virtual void slot121()
    {}
    virtual void slot122()
    {}
    virtual void slot123()
    {}
    virtual void slot124()
    {}
    virtual void slot125()
    {}
    virtual void slot126()
    {}
    virtual void slot127()
    {}
    virtual void slot128()
    {}
    virtual void slot129()
    {}
    virtual void slot130()
    {}
    virtual void slot131()
    {}
    virtual void slot132()
    {}
    virtual void slot133()
    {}
    virtual void slot134()
    {}
    virtual void slot135()
    {}
    virtual void slot136()
    {}
    virtual void slot137()
    {}
    virtual void slot138(TESObjectCELL* cell)
    {}
};

class DH;
extern DH* g_dataHandler;



// @fnv 0x00548740
// pdb: TESObjectCELL::AddReferenceSimple | TESObjectCELL.obj | debug, object-file run extension, low
// pdb params: apRef
// pdb locals: pOldParent
} // namespace fnv_00548740

// src: COMMUNITY 0x00548740
void TESObjectCELL::AddReference_0(TESObjectREFR* apRef)
{
    using namespace fnv_00548740;
    using fnv_00548740::G2;
    using fnv_00548740::g_dataHandler;
    if (!apRef || !reinterpret_cast<ObjectReferenceHelper*>(apRef)->_FNV_GetObjectReference())
        return;

    if (reinterpret_cast<TESObjectCELL*>(this)->IsCellPersistent())
    {
        TESObjectCELL::CellRefLockEnter();
        reinterpret_cast<G2*>(GetRefList_009604f0())->AddHead(reinterpret_cast<int*>(&apRef));
        TESObjectCELL::CellRefLockLeave();

        reinterpret_cast<ExtraDataListHelper*>(reinterpret_cast<TESObjectREFRHelper*>(apRef)->GetExtraData())
            ->CallExtraDataListMethod35(this);

        if (!reinterpret_cast<TESDataHandler*>(g_dataHandler)->TESDataHandler_GetSaveLoad())
            reinterpret_cast<VirtualSlots*>(this)->slot50(1);

        return;
    }

    TESObjectCELL* pOldParent;
    pOldParent = reinterpret_cast<TESObjectCELL*>(reinterpret_cast<BSOcclusionPlane*>(apRef)->GetCullResult());

    if (pOldParent)
        pOldParent->RemoveReference(apRef);

    TESObjectCELL::CellRefLockEnter();
    reinterpret_cast<G2*>(GetRefList_009604f0())->AddHead(reinterpret_cast<int*>(&apRef));
    reinterpret_cast<VirtualSlots*>(apRef)->slot138(this);
    TESObjectCELL::CellRefLockLeave();

    if (!reinterpret_cast<TESForm*>(apRef)->IsTemporary() &&
        !reinterpret_cast<TESObjectREFRHelper*>(apRef)->GetReferencePersistence() &&
        !reinterpret_cast<TESDataHandler*>(g_dataHandler)->TESDataHandler_GetSaveLoad())
        reinterpret_cast<VirtualSlots*>(this)->slot50(1);

    reinterpret_cast<AddLightHelper*>(apRef)->TESObjectREFR_AddLight(0);
}

namespace fnv_00548740 {
}  // namespace fnv_00548740

struct FUN_0096dcb0_shell
{
    void UpdateActorsFromList(CellReferenceList<BGSPerkEntry*>* list);
};

extern FUN_0096dcb0_shell ReferenceProcessLists; // src: XBOX_RETAIL_PDB 0x83079b50 (old: DAT_011e0e80)



// Enters the cell ref lock, processes the perk entry list from FUN_009604f0, then leaves the lock.
// @fnv 0x0054af80
// pdb: TESObjectCELL::ProcessActors | TESObjectCELL.obj | debug, object-file gap fill, medium
void TESObjectCELL::LockAndProcessPerks()
{
    CellRefLockEnter();
    ReferenceProcessLists.UpdateActorsFromList(reinterpret_cast<CellReferenceList<BGSPerkEntry*>*>(GetRefList_009604f0()));
    CellRefLockLeave();
}

namespace fnv_0054e750 {



class Helper62d0
{
  public:
    void* operator=(void const*);
};

class TextureReceiver
{
  public:
    TextureReceiver* BSRenderedTexture_GetTexture(int);
    void BSRenderedTexture_ClearRenderedTextures();
};


// @fnv 0x0054e750
// pdb: TESObjectCELL::GetInteriorLocalMapTexture | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: aiSectionX, aiSectionY, aspTexture
// pdb locals: sprettex, peventName, sprt
} // namespace fnv_0054e750

// src: XBOX_PDB 0x0054e750
void TESObjectCELL::GetInteriorLocalMapTexture(void* aiSectionX, unsigned int aiSectionY, Helper62d0* aspTexture)
{
    using namespace fnv_0054e750;
    using fnv_0054e750::TextureReceiver;
    GO result(0);
    const char* name = "GetInteriorLocalMapTexture";
    if (IsCellInterior())
    {
        GO texture(0);
        this->TESObjectCELL_TakeInteriorLocalMapPicture(aiSectionX, aiSectionY, &texture);
        result.operator=(reinterpret_cast<TextureReceiver*>(static_cast<const GO&>(texture).operator unsigned int())->BSRenderedTexture_GetTexture(0));
        reinterpret_cast<TextureReceiver*>(static_cast<const GO&>(texture).operator unsigned int())->BSRenderedTexture_ClearRenderedTextures();
    }
    reinterpret_cast<fnv_0054e750::Helper62d0*>(aspTexture)->operator=(&result);
}

namespace fnv_0054e750 {
}  // namespace fnv_0054e750


struct TESFile_Helper
{
    bool TESFile_NextForm(bool);
};

struct TESFile_NextGroup
{
    bool IsGroupOpen();
};

struct TESFile_GetTESForm
{
    unsigned int GetTESForm();
};

bool TESObjectCELL_IsFormCellChild(FormRecordHeader*);
bool TESObjectCELL_IsFormTypeCellChild_2(unsigned int);
unsigned int kGroupFormType;

// Checks that apFile's record header is a CELL record, walks its groups, and returns true if a form with type 0x42 is found.
// @fnv 0x00550f60
// src: XBOX_PDB 0x00550f60
// pdb: TESObjectCELL::FindLandDataInFile | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: apFile
// pdb locals: pFORM, bretval
bool TESObjectCELL_FindLandDataInFile(TESFile* apFile)
{
    FormRecordHeader* pRecordHeader;
    bool bretval;

    if (!apFile)
        return false;

    pRecordHeader = reinterpret_cast<FormRecordHeader*>(apFile->GetRecordHeader());
    if (pRecordHeader->form != *reinterpret_cast<const unsigned int*>("CELL:"))
        return false;

    if (!reinterpret_cast<TESFile_Helper*>(apFile)->TESFile_NextForm(true))
        return false;

    pRecordHeader = reinterpret_cast<FormRecordHeader*>(apFile->GetRecordHeader());
    if (!TESObjectCELL_IsFormCellChild(pRecordHeader))
        return false;

    if (!reinterpret_cast<TESFile_Helper*>(apFile)->TESFile_NextForm(true))
        return false;

    pRecordHeader = reinterpret_cast<FormRecordHeader*>(apFile->GetRecordHeader());
    if (!TESObjectCELL_IsFormCellChild(pRecordHeader))
        return false;

    if (pRecordHeader->form != kGroupFormType)
        return false;

    if (pRecordHeader->iFormID == 8)
    {
        reinterpret_cast<TESFile_NextGroup*>(apFile)->IsGroupOpen();
        pRecordHeader = reinterpret_cast<FormRecordHeader*>(apFile->GetRecordHeader());
        if (!TESObjectCELL_IsFormCellChild(pRecordHeader))
            return false;
    }

    if (pRecordHeader->iFormID != 9)
        return false;

    reinterpret_cast<TESFile_Helper*>(apFile)->TESFile_NextForm(true);
    bretval = false;

    while (TESObjectCELL_IsFormTypeCellChild_2(reinterpret_cast<TESFile_GetTESForm*>(apFile)->GetTESForm()))
    {
        if (reinterpret_cast<TESFile_GetTESForm*>(apFile)->GetTESForm() == 0x42)
        {
            bretval = true;
            break;
        }

        reinterpret_cast<TESFile_Helper*>(apFile)->TESFile_NextForm(true);
    }

    return bretval;
}


struct _FakeNiAVObject
{
    virtual void FUN_01() = 0;
    virtual void FUN_02() = 0;
    virtual void FUN_03() = 0;
    virtual NiNode* GetNode() = 0;
    virtual void FUN_05() = 0;
    virtual void FUN_06() = 0;
    virtual void FUN_07() = 0;
    virtual void FUN_08() = 0;
    virtual void FUN_09() = 0;
    virtual void FUN_10() = 0;
    virtual void FUN_11() = 0;
    virtual void FUN_12() = 0;
    virtual NiNode* GetUpdateNode() = 0;
};

struct _FakeNiNode
{
    unsigned int NiNode_GetArrayCount();
};

struct NN_00605d70
{
    void Update(const NiUpdateData& data);
};

extern float fCellAppTime; // src: XBOX_RETAIL_PDB 0x83063fd0 (old: DAT_011c3c08)

void __cdecl TESObjectCELL_UpdateParticlesOnly(NiAVObject* ap3D);

// @fnv 0x005526f0
// src: XBOX_DEBUG_PDB 0x005526f0
// pdb: TESObjectCELL::UpdateParticlesOnly | TESObjectCELL.obj | debug, call graph (shared callers), high
// pdb params: ap3D
// pdb locals: pnode, icount, i, ppart, UpdateData
void __cdecl TESObjectCELL_UpdateParticlesOnly(NiAVObject* ap3D)
{
    if (ap3D)
    {
        NiNode* node = reinterpret_cast<_FakeNiAVObject*>(ap3D)->GetNode();
        if (node)
        {
            unsigned int count = reinterpret_cast<_FakeNiNode*>(node)->NiNode_GetArrayCount();
            for (unsigned int i = 0; i < count; ++i)
                TESObjectCELL_UpdateParticlesOnly(node->GetChildAt(i));
        }
        else
        {
            NiNode* updateNode = reinterpret_cast<_FakeNiAVObject*>(ap3D)->GetUpdateNode();
            if (updateNode)
            {
                NiUpdateData updateData(fCellAppTime, true, false);
                reinterpret_cast<NN_00605d70*>(updateNode)->Update(updateData);
            }
        }
    }
}

namespace fnv_00555630 {



class SaveFormIDHelper
{
  public:
    void SerializeFormData(void*, int);
};









class TESForm_View65 // src: XBOX_DEBUG_PDB 0x82594408 (confidence: medium) (old: FUN_00484d60_holder)
{
  public:
    void SaveIfChanged(unsigned int);
};

class TESObjectCELL_View102 // src: XBOX_RETAIL_PDB 0x823650a8 (old: FUN_00555bc0_shell)
{
  public:
    SeenData* FindSeenData();
};

struct TESObjectCELL_View100 : public DoorCell // src: XBOX_RETAIL_PDB 0x82370a18 (old: FUN_00555630_holder)
{
    void TESObjectCELL_SaveGame(BGSSaveFormBuffer*);
};

// Saves the cell's flags, seen data, full name and owner to the save buffer when the corresponding change flags are set.
// @fnv 0x00555630
// src: XBOX_PDB 0x00555630
// pdb: TESObjectCELL::SaveGame | TESObjectCELL.obj | retail, vtable slot, high
// pdb params: aiFlags
// pdb locals: idetachTime, itempStartPosition, iblockSize, pblockSize, iblockHeader, ctempCellFlags, clength, pfullname, powner, iownerID, icurrentBufferPosition, pheader, pform, istartBufferPosition
void TESObjectCELL_View100::TESObjectCELL_SaveGame(BGSSaveFormBuffer* apSaveGameBuffer)
{
    unsigned char ctempCellFlags;

    reinterpret_cast<TESForm_View65*>(this)->SaveIfChanged((unsigned int)apSaveGameBuffer);

    if (apSaveGameBuffer->GetChangeFlags(2).operator bool())
    {
        ctempCellFlags = (unsigned char)(reinterpret_cast<unsigned char*>(this)[0x24] & 0x60);
        ctempCellFlags |= reinterpret_cast<unsigned char*>(this)[0x25];
        apSaveGameBuffer->SaveData(&ctempCellFlags, 1, 0);
    }

    if (apSaveGameBuffer->GetChangeFlags(0x80000000).operator bool())
    {
        reinterpret_cast<TESObjectCELL_View102*>(this)->FindSeenData()->Save(reinterpret_cast<::BGSSaveFormBuffer*>(apSaveGameBuffer));
    }

    {
        const char* pfullname;
        TESForm* powner;

        if (apSaveGameBuffer->GetChangeFlags(4).operator bool())
        {
            pfullname = reinterpret_cast<TESFullName*>(reinterpret_cast<unsigned char*>(this) + 0x18)->GetFullName();
            apSaveGameBuffer->SaveString(pfullname, 0);
        }

        if (apSaveGameBuffer->GetChangeFlags(8).operator bool())
        {
            powner = reinterpret_cast<DoorCell*>(this)->GetOwner();
            apSaveGameBuffer->SerializeFormData(powner, 0);
        }
    }
}
}  // namespace fnv_00555630

namespace fnv_005578f0 {
struct NiFixedStr
{
    operator char const*();
};

struct SeqObj
{
    NiFixedStr& GetName();
};

struct _FakeNiNode
{
    unsigned int NiNode_GetArrayCount();
};

unsigned int __fastcall TESObjectCELL_GetMarkerNode(TESObjectCELL* object);
int __cdecl BSstrcmp(char const* left, char const* right);
extern char str_0102f154[];

struct FUN_005578f0_Node
{
    virtual void D00() = 0;
    virtual void D01() = 0;
    virtual void D02() = 0;
    virtual void D03() = 0;
    virtual void D04() = 0;
    virtual void D05() = 0;
    virtual void D06() = 0;
    virtual void D07() = 0;
    virtual void D08() = 0;
    virtual void D09() = 0;
    virtual void D10() = 0;
    virtual void D11() = 0;
    virtual void D12() = 0;
    virtual void D13() = 0;
    virtual void D14() = 0;
    virtual void D15() = 0;
    virtual void D16() = 0;
    virtual void D17() = 0;
    virtual void D18() = 0;
    virtual void D19() = 0;
    virtual void D20() = 0;
    virtual void D21() = 0;
    virtual void D22() = 0;
    virtual void D23() = 0;
    virtual void D24() = 0;
    virtual void D25() = 0;
    virtual void D26() = 0;
    virtual void D27() = 0;
    virtual void D28() = 0;
    virtual void D29() = 0;
    virtual void D30() = 0;
    virtual void D31() = 0;
    virtual void D32() = 0;
    virtual void D33() = 0;
    virtual void D34() = 0;
    virtual void D35() = 0;
    virtual void D36() = 0;
    virtual void D37() = 0;
    virtual void D38() = 0;
    virtual void D39() = 0;
    virtual void D40() = 0;
    virtual void D41() = 0;
    virtual void D42() = 0;
    virtual void D43() = 0;
    virtual void D44() = 0;
    virtual void D45() = 0;
    virtual void D46() = 0;
    virtual void D47() = 0;
    virtual void D48() = 0;
    virtual void D49() = 0;
    virtual void D50() = 0;
    virtual void D51() = 0;
    virtual void D52() = 0;
    virtual void D53() = 0;
    virtual void D54() = 0;
    virtual void D55() = 0;
    virtual void D56() = 0;
    virtual void D57() = 0;
    virtual void D58() = 0;
    virtual void D59() = 0;
    virtual void RemoveLocationMarker(unsigned int index)
    {}
};

struct TESObjectCELL_View107 // src: XBOX_RETAIL_PDB 0x82370fb8 (old: FUN_005578f0_Class)
{
    void TESObjectCELL_ClearLocationMarkers();
};

// @fnv 0x005578f0
// src: XBOX_PDB 0x005578f0
// pdb: TESObjectCELL::ClearLocationMarkers | TESObjectCELL.obj | retail, string-set bridge, high
// pdb locals: pmarkerNode, i, pobj, pname
void TESObjectCELL_View107::TESObjectCELL_ClearLocationMarkers()
{
    NiNode* pmarkerNode = reinterpret_cast<NiNode*>(TESObjectCELL_GetMarkerNode(reinterpret_cast<TESObjectCELL*>(this)));
    unsigned int i;

    if (!pmarkerNode)
    {
    }
    else
    {
        for (i = 0; i < reinterpret_cast<_FakeNiNode*>(pmarkerNode)->NiNode_GetArrayCount(); ++i)
        {
            NiAVObject* pChild = pmarkerNode->GetChildAt(i);
            if (pChild)
            {
                const char* pChildName = reinterpret_cast<SeqObj*>(pChild)->GetName().operator char const*();
                if (pChildName)
                {
                    if (!BSstrcmp(pChildName, str_0102f154))
                    {
                        reinterpret_cast<FUN_005578f0_Node*>(pmarkerNode)->RemoveLocationMarker(i);
                    }
                }
            }
        }
    }
}
}  // namespace fnv_005578f0

void __cdecl _Deallocate(void* pointer);

struct NiTMap_View39 // src: XBOX_RETAIL_PDB 0x823713e8 (old: FUN_00558df0_StandIn)
{
    void NiTMap_Destructor_10();
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls NiTMap_View125, then deallocates this object if bit 0 of flags is set, and returns this.
// @fnv 0x00558df0
// src: XBOX_RETAIL_PDB 0x823713e8
// pdb: NiTMap<TESObjectREFR *,NiNode *>::`scalar deleting destructor' | TESObjectCELL.obj | retail, vtable slot, high
void* NiTMap_View39::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMap_Destructor_10();

    if (flags & 1)
        _Deallocate(this);

    return this;
}

void __cdecl _Deallocate(void* pointer);

struct NiTMap_View40 // src: XBOX_RETAIL_PDB 0x82371468 (old: FUN_00558e20_StandIn)
{
    void* ScalarDeletingDestructor(unsigned int flags);
    void NiTMap_Destructor_11();
};

// Calls NiTMap_View126, then frees this object via _Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x00558e20
// src: XBOX_RETAIL_PDB 0x82371468
// pdb: NiTMap<TESForm *,TESObjectREFR *>::`scalar deleting destructor' | TESObjectCELL.obj | retail, vtable slot, high
void* NiTMap_View40::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMap_Destructor_11();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void _Deallocate(void* pointer);

struct NiTMap_View41 // src: XBOX_RETAIL_PDB 0x823714e8 (old: FUN_00558e50_StandIn)
{
    void NiTMap_Destructor_12();
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls NiTMap_View44, then deallocates this if flags has bit 0 set, and returns this.
// @fnv 0x00558e50
// src: XBOX_RETAIL_PDB 0x823714e8
// pdb: NiTMap<TESObjectREFR *,NiPointer<BSMultiBoundNode> >::`scalar deleting destructor' | TESObjectCELL.obj | retail, vtable slot, high
void* NiTMap_View41::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMap_Destructor_12();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

namespace fnv_0062d640 {
// Exe 0x0062d640: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct TesobjectcellOffset08View
{
    unsigned int GetFlags(void);
};

unsigned int TesobjectcellOffset08View::GetFlags(void)
{
    return 0;
}

}  // namespace fnv_0062d640

// Notifies the entity listeners when its flags are set.
// @fnv 0x0062d640
// pdb: hkpPhantomListener::phantomShapeSetCallback | TESTrapListener.obj | retail, vtable slot, high
// pdb params: phantom
void hkpEntityListener::NotifyEntityIfFlagged(hkpEntity* phantom)
{
    if (reinterpret_cast<fnv_0062d640::TesobjectcellOffset08View*>(phantom)->GetFlags() != 0)
    {
        EntityRemovedCallback(phantom);
        EntityAddedCallback(phantom);
    }
}

struct TESObjectCELL_View126 // src: XBOX_DEBUG_PDB 0x8253c508 (old: SubObj_0045c9a0)
{
    int TESObjectCELL_GetLandNode(int aiQuad);
};

class GuardedSubHolder
{
  public:
    char pad[0x20];
    TESObjectCELL_View126* sub;
    int TESObjectLAND_GetQuadLandNode(int aiBlock);
};

// If sub is non-null and arg is less than 4, forwards arg to sub's GetCellNodeAt and returns its result; otherwise returns 0.
// @fnv 0x00535af0
// src: COMMUNITY 0x00535af0
// pdb: TESObjectLAND::GetQuadLandNode | TESLand.obj | debug, upstream name already matches, high
// pdb params: aiBlock
// pdb locals: pNode
int GuardedSubHolder::TESObjectLAND_GetQuadLandNode(int aiBlock)
{
    int result = 0;
    if (this->sub != 0 && aiBlock < 4)
    {
        result = this->sub->TESObjectCELL_GetLandNode(aiBlock);
    }
    return result;
}

struct CellFileStub;
struct CellFormStub
{
    CellFileStub* GetFile(int aiIndex);
    bool TESForm_GetAltered();
};
struct CellGroupHeader
{
    unsigned int type;
    unsigned int size;
    unsigned int label;
    unsigned int groupType;
    unsigned int stamp;
    unsigned int unk14;
};
struct CellFileStub
{
    bool Bool471c20();
    void Write472fe0(TESObjectCELL* form);
    void OpenGroup473310(CellGroupHeader* apNewGroupData);
};
struct CellRefNodeStub
{
    bool IsEmpty8256d0();
    CellFormStub** GetItem6815c0();
    CellRefNodeStub* GetNext726070();
};
struct CellVTableStub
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
    virtual void v10();
    virtual void v11();
};
extern unsigned int kGroupFormType;


// @fnv 0x00541e80
// pdb: TESObjectCELL::Save | TESObjectCELL.obj | retail, vtable slot, high
// pdb locals: iid, pswap, pdata
bool TESObjectCELL::SaveCellToFile(CellFileStub* apFile)
{
    if (static_cast<const TESForm*>(this)->GetDeleted())
        return false;

    bool bSave;
    CellRefNodeStub* node_2;
    CellFormStub* ref;
    CellFileStub* refFile5;
    CellGroupHeader header8;
    bSave = false;
    CellRefLockEnter();
    if (apFile->Bool471c20() || TESForm_GetAltered())
    {
        bSave = true;
    }
    else
    {
        node_2 = reinterpret_cast<CellRefNodeStub*>(GetRefList_009604f0());
        while (node_2 && !node_2->IsEmpty8256d0())
        {
            ref = *node_2->GetItem6815c0();
            node_2 = node_2->GetNext726070();
            refFile5 = ref->GetFile(-1);
            if (refFile5 == apFile || !refFile5 || ref->TESForm_GetAltered())
            {
                bSave = true;
                break;
            }
        }
    }
    CellRefLockLeave();

    if (!bSave)
        return false;

    ((CellVTableStub*)this)->v11();
    apFile->Write472fe0(this);

    header8.type = kGroupFormType;
    header8.groupType = 6;
    header8.label = TESForm_GetFormID();
    header8.size = 0;
    header8.stamp = 0;
    apFile->OpenGroup473310(&header8);
    if (!apFile->Bool471c20() || reinterpret_cast<CellFileStub*>(GetFile(0)) == apFile)
        SaveReferences(apFile);
    return true;
}

struct CellData20;
extern void* DAT_01187020;

struct ParamCls
{
  public:
    void RunProbe(struct CellX* cell);
    void SpawnObject(CellData20* apNewGroupData);
};

struct CellData20
{
  public:
    void* m_ptr;
    unsigned int m_zeroA;
    unsigned int m_result;
    unsigned int m_six;
    unsigned int m_zeroB;
};

struct CellX
{
  public:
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
    virtual void v10();
    virtual void v11();
    unsigned int TESForm_GetFormID();
    void SaveReferences(ParamCls* apFile);
    bool ProcessCell(ParamCls* apFile);
};

// @fnv 0x00541fd0
// pdb: TESObjectCELL::SaveEdit | TESObjectCELL.obj | retail, vtable slot, high
// pdb params: apFile
// pdb locals: groupform
bool CellX::ProcessCell(ParamCls* apFile)
{
    this->v11();
    apFile->RunProbe(this);
    CellData20 d;
    void* reserved;
    d.m_ptr = DAT_01187020;
    d.m_six = 6;
    d.m_result = this->TESForm_GetFormID();
    d.m_zeroA = 0;
    d.m_zeroB = 0;
    apFile->SpawnObject(&d);
    this->SaveReferences(apFile);
    return true;
}

bool __fastcall TESObjectCELL_GetInterior(void* pThis);
unsigned int __fastcall FUN_0044ddc0(void* pThis);
void* __fastcall TESObjectCELL_GetWorldSpace(void* pThis);
bool __fastcall HasFlag80000(void* pThis);

// @fnv 0x005444c0
// src: COMMUNITY 0x005444c0
// pdb: TESObjectCELL::GetCantWaitHere | TESObjectCELL.obj | debug, upstream name already matches, high
// pdb locals: iflags, pworld
bool __fastcall TESObjectCELL_GetCantWaitHere(TESObjectCELL* pThis)
{
    unsigned int flags;
    void* holder;
    if (TESObjectCELL_GetInterior(pThis) != 0)
    {
        flags = FUN_0044ddc0(pThis);
        if ((flags & 0x80000) != 0)
        {
            return true;
        }
    }
    else
    {
        holder = TESObjectCELL_GetWorldSpace(pThis);
        if (holder != 0)
        {
            return HasFlag80000(holder);
        }
    }
    return false;
}

struct CellFlagHolder
{
    char unk00[8];
    signed char unk08;
};



// Returns true if the flag holder's byte at offset 8 has the bit for the given index set, otherwise false.
// @fnv 0x00544590
// src: COMMUNITY 0x00544590
// pdb: TESObjectCELL::GetHideLand | TESObjectCELL.obj | debug, upstream name already matches, high
// pdb params: aiQuad
// pdb locals: pdata, iflag
bool TESObjectCELL::GetHideLand(unsigned int aiQuad)
{
    CellFlagHolder* holder = (CellFlagHolder*)GetExteriorData_005445d0();
    if (holder != 0)
    {
        int mask = 1 << aiQuad;
        if ((holder->unk08 & mask) != 0)
        {
            return true;
        }
    }
    return false;
}

struct TESObjectCELL_View64;

struct CellRefResolver
{
    void* Resolve();
};

struct CellRefProbe
{
    int Probe();
};

struct CellRefLookup
{
    void* Lookup();
};

struct CellRefAttach
{
    void Attach(void* ref);
};

struct TESObjectCELL_View64 // src: XBOX_RETAIL_PDB 0x82366778 (old: FUN_005454f0_cls)
{
    char pad00[0xc4];
    void* m_pC4;
    void TESObjectCELL_RemoveEmittanceRef(void* apRef);
};

// If m_pC4 is set, resolves ref and attaches it to the +0x2c list when its probe equals 0x1e, otherwise attaches the looked-up pointer to the +0x1c list.
// @fnv 0x005454f0
// src: COMMUNITY 0x005454f0
// pdb: TESObjectCELL::RemoveEmittanceRef | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: apRef
// pdb locals: psource
void TESObjectCELL_View64::TESObjectCELL_RemoveEmittanceRef(void* apRef)
{
    if (m_pC4 != 0)
    {
        if (((CellRefProbe*)((CellRefResolver*)apRef)->Resolve())->Probe() == 0x1e)
        {
            ((CellRefAttach*)((char*)m_pC4 + 0x2c))->Attach(apRef);
        }
        else
        {
            void* p = ((CellRefLookup*)apRef)->Lookup();
            if (p != 0)
            {
                ((CellRefAttach*)((char*)m_pC4 + 0x1c))->Attach(p);
            }
        }
    }
}

struct FUN_005455c0_ref;
struct NiPoint3_View3;
struct FUN_005455c0_item
{
    unsigned int m_00;
};
struct FUN_005455c0_ref
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void* v48(unsigned int flags);
};
struct NiPoint3_View3 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: FUN_005455c0_node)
{
    unsigned char FUN_008256d0();
    FUN_005455c0_item* FUN_006815c0();
    NiPoint3_View3* FUN_00726070();
    void FUN_00905820(FUN_005455c0_ref** arg);
    void FUN_005ae3d0(FUN_005455c0_ref** arg);
};

// @fnv 0x005455c0
// src: XBOX_PDB 0x005455c0
// pdb: TESObjectCELL::AddActivatingRef | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: apRef
// pdb locals: plist, plastlist
void TESObjectCELL::AddActivatingRef(TESObjectREFR* apRef)
{
    if ((*reinterpret_cast<char**>(reinterpret_cast<char*>(this) + 0xc4)) != 0)
    {
        NiPoint3_View3* cur = (NiPoint3_View3*)((*reinterpret_cast<char**>(reinterpret_cast<char*>(this) + 0xc4)) + 0x54);
        NiPoint3_View3* prev = 0;
        while (cur != 0 && !cur->FUN_008256d0())
        {
            if (cur->FUN_006815c0()->m_00 == (unsigned int)apRef)
            {
                return;
            }
            prev = cur;
            cur = cur->FUN_00726070();
        }
        reinterpret_cast<FUN_005455c0_ref*>(apRef)->v48(0x4000000);
        if (prev != 0)
        {
            prev->FUN_00905820(reinterpret_cast<FUN_005455c0_ref**>(&apRef));
        }
        else
        {
            ((NiPoint3_View3*)((*reinterpret_cast<char**>(reinterpret_cast<char*>(this) + 0xc4)) + 0x54))->FUN_005ae3d0(reinterpret_cast<FUN_005455c0_ref**>(&apRef));
        }
    }
}

struct Mat9S
{
    float m00;
    float m01;
    float m02;
    float m10;
    float m11;
    float m12;
    float m20;
    float m21;
    float m22;
};

struct FaceAnimData;
struct FaceGenNode;

struct AnimController
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual int GetType();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void SetTarget(void* target);
    void SetRotation(const Mat9S& m);
};

struct FaceAnimData
{
    AnimController* GetController();
    void SetController(AnimController* c);
};

struct FaceGenNode
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void Update();
    int n04;
    int n08;
    int n0c;
    int n10;
    int n14;
    int n18;
    int n1c;
    int n20;
    int n24;
    int n28;
    int n2c;
    int n30;
    int n34;
    int n38;
    int n3c;
    int n40;
    int n44;
    int n48;
    int n4c;
    int n50;
    int n54;
    int n58;
    int n5c;
    int n60;
    int n64;
    int n68;
    int n6c;
    int n70;
    int n74;
    int n78;
    int n7c;
    int n80;
    int n84;
    int n88;
    int n8c;
    int n90;
    int n94;
    int n98;
    int n9c;
    int na0;
    int na4;
    int na8;
    int nac;
    int nb0;
    FaceGenNode();
    void SetAnimData(FaceAnimData* d);
    FaceAnimData* GetAnimData();
    static void* operator new(unsigned int size);
    static void operator delete(void*, unsigned int);
};

struct Primitive
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual AnimController* CreateController(NiPoint3* pt);
};

struct ModelHolder
{
    FaceGenNode* GetNode();
    Primitive* GetModelPrimitive();
};

struct RefForm;

struct NodePtr
{
    FaceGenNode* obj;
    NodePtr(FaceGenNode* p);
    ~NodePtr();
};

struct NodeList
{
    void Add(RefForm* ref, NodePtr node);
};

struct CellUnkC4
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    NodeList list;
};

struct RefForm
{
    virtual void r000();
    virtual void r004();
    virtual void r008();
    virtual void r00c();
    virtual void r010();
    virtual void r014();
    virtual void r018();
    virtual void r01c();
    virtual void r020();
    virtual void r024();
    virtual void r028();
    virtual void r02c();
    virtual void r030();
    virtual void r034();
    virtual void r038();
    virtual void r03c();
    virtual void r040();
    virtual void r044();
    virtual void r048();
    virtual void r04c();
    virtual void r050();
    virtual void r054();
    virtual void r058();
    virtual void r05c();
    virtual void r060();
    virtual void r064();
    virtual void r068();
    virtual void r06c();
    virtual void r070();
    virtual void r074();
    virtual void r078();
    virtual void r07c();
    virtual void r080();
    virtual void r084();
    virtual void r088();
    virtual void r08c();
    virtual void r090();
    virtual void r094();
    virtual void r098();
    virtual void r09c();
    virtual void r0a0();
    virtual void r0a4();
    virtual void r0a8();
    virtual void r0ac();
    virtual void r0b0();
    virtual void r0b4();
    virtual void r0b8();
    virtual void r0bc();
    virtual void r0c0();
    virtual void r0c4();
    virtual void r0c8();
    virtual void r0cc();
    virtual void r0d0();
    virtual void r0d4();
    virtual void r0d8();
    virtual void r0dc();
    virtual void r0e0();
    virtual void r0e4();
    virtual void r0e8();
    virtual void r0ec();
    virtual void r0f0();
    virtual void r0f4();
    virtual void r0f8();
    virtual void r0fc();
    virtual void r100();
    virtual void r104();
    virtual void r108();
    virtual void r10c();
    virtual void r110();
    virtual void r114();
    virtual void r118();
    virtual void r11c();
    virtual void r120();
    virtual void r124();
    virtual void r128();
    virtual void r12c();
    virtual void r130();
    virtual void r134();
    virtual void r138();
    virtual void r13c();
    virtual void r140();
    virtual void r144();
    virtual void r148();
    virtual void r14c();
    virtual void r150();
    virtual void r154();
    virtual void r158();
    virtual void r15c();
    virtual void r160();
    virtual void r164();
    virtual void r168();
    virtual void r16c();
    virtual void r170();
    virtual void r174();
    virtual void r178();
    virtual void r17c();
    virtual void r180();
    virtual void r184();
    virtual void r188();
    virtual void r18c();
    virtual void r190();
    virtual void r194();
    virtual void r198();
    virtual void r19c();
    virtual void r1a0();
    virtual void r1a4();
    virtual void r1a8();
    virtual void r1ac();
    virtual void r1b0();
    virtual void r1b4();
    virtual void r1b8();
    virtual void r1bc();
    virtual void r1c0();
    virtual void r1c4();
    virtual void r1c8();
    virtual void r1cc();
    virtual void r1d0();
    virtual void r1d4();
    virtual void r1d8();
    virtual void r1dc();
    virtual void r1e0();
    virtual void r1e4();
    virtual void r1e8();
    virtual void r1ec();
    virtual void r1f0();
    bool IsReady();
    ModelHolder* GetModelHolder();
    void* GetBaseForm();
    FaceGenNode* GetFirstSceneObject();
    FaceAnimData* CreateAnimData();
    const NiPoint3* GetAngle();
    Mat9S GetRotationMatrix();
    virtual void* GetTarget();
};

struct RefForm2 : RefForm
{
};

extern void* pRoomMarker; // src: XBOX_RETAIL_PDB 0x8306a31c (old: DAT_011ca238)

struct CellLike
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    int unkb4;
    int unkb8;
    int unkbc;
    int unkc0;
    CellUnkC4* unkC4;
    FaceGenNode* TESObjectCELL_AddMultiBoundRef(RefForm* apRef);
};

// @fnv 0x00545740
// src: XBOX_RETAIL_PDB 0x00545740
// pdb: TESObjectCELL::AddMultiBoundRef | TESObjectCELL.obj | retail, call graph (shared callers), high
// pdb params: apRef
// pdb locals: pmbnode, pshape, pmb, pprimitive, akangle
FaceGenNode* CellLike::TESObjectCELL_AddMultiBoundRef(RefForm* apRef)
{
    if (!unkC4 || !apRef || !apRef->IsReady())
        return 0;
    FaceGenNode* node5 = apRef->GetModelHolder()->GetNode();
    FaceAnimData* data3 = 0;
    if (!node5)
    {
        if (apRef->GetBaseForm() == pRoomMarker)
        {
            node5 = apRef->GetFirstSceneObject();
            if (!node5)
                return 0;
            data3 = node5->GetAnimData();
        }
        else
        {
            node5 = new FaceGenNode();
            data3 = apRef->CreateAnimData();
            node5->SetAnimData(data3);
        }
    }
    else
    {
        data3 = node5->GetAnimData();
    }
    AnimController* ctrl = data3->GetController();
    if (!ctrl)
    {
        Primitive* prim = apRef->GetModelHolder()->GetModelPrimitive();
        if (prim)
        {
            NiPoint3 pt3 = *apRef->GetAngle();
            ctrl = prim->CreateController(&pt3);
            data3->SetController(ctrl);
        }
    }
    if (ctrl)
    {
        ctrl->SetTarget(apRef->GetTarget());
        if (ctrl->GetType() == 2)
        {
            ctrl->SetRotation(apRef->GetRotationMatrix());
        }
        node5->SetAnimData(data3);
        unkC4->list.Add(apRef, node5);
    }
    node5->Update();
    return node5;
}

struct IOTask_View10 // src: XBOX_DEBUG_PDB 0x82502508 (old: FUN_00440640)
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    ~IOTask_View10();
};
struct FUN_0045cec0
{
    unsigned int value;
    ~FUN_0045cec0();
};
// CheckWithinMultiBoundTask.h does not yet expose the source pointer and the
// two owning scene pointers needed by this destructor and its constructor.
struct CheckWithinMultiBoundTask_View2 : IOTask_View10 // src: XBOX_RETAIL_PDB 0x823658a0 (old: FUN_0054ab60)
{
    FUN_0045cec0 member1c;
    FUN_0045cec0 member20;
    ~CheckWithinMultiBoundTask_View2();
};
// Destroys the object, releasing its two member objects and the base class.
// @fnv 0x0054ab60
// src: XBOX_RETAIL_PDB 0x823658a0
// pdb: CheckWithinMultiBoundTask::~CheckWithinMultiBoundTask | TESObjectCELL.obj | debug, object-file gap fill, medium
CheckWithinMultiBoundTask_View2::~CheckWithinMultiBoundTask_View2()
{}

struct BaseFormDC
{
    int TESForm_GetFormType();
    unsigned char IsRandomDoor();
};

struct ReferenceDC
{
    unsigned char FUN_00440da0();
    unsigned char TESForm_GetDeleted();
    BaseFormDC* BGSSaveFormBuffer_GetForm();
    int FUN_00568e50();
};

struct ReferenceNodeDC
{
    ReferenceDC** FUN_006815c0();
    ReferenceNodeDC* FUN_00726070();
};

struct ReferenceCollectorDC
{
    void FUN_005ae3d0(ReferenceDC**);
};

extern BaseFormDC* pJailMarker; // src: XBOX_RETAIL_PDB 0x8306a33c (old: DAT_011ca258)



// @fnv 0x0054dcf0
// src: XBOX_DEBUG_PDB 0x0054dcf0
// pdb: TESObjectCELL::BuildLocalMapDoorList | TESObjectCELL.obj | debug, call graph, high
// pdb params: apOutList
// pdb locals: plist, pref, pbase, pdoor
void TESObjectCELL::BuildLocalMapDoorList(ReferenceCollectorDC* apOutList)
{
    if (apOutList != 0)
    {
        CellRefLockEnter();
        ReferenceNodeDC* node = reinterpret_cast<ReferenceNodeDC*>(GetRefList_009604f0());
        while (node != 0)
        {
            ReferenceDC* reference = *node->FUN_006815c0();
            if (reference != 0)
            {
                if (!reference->FUN_00440da0())
                {
                    if (!reference->TESForm_GetDeleted())
                    {
                        BaseFormDC* baseForm = reference->BGSSaveFormBuffer_GetForm();
                        if (baseForm->TESForm_GetFormType() == 0x1c && baseForm != pJailMarker)
                        {
                            BaseFormDC* currentForm = reference->BGSSaveFormBuffer_GetForm();
                            if (reference->FUN_00568e50() || currentForm->IsRandomDoor())
                            {
                                apOutList->FUN_005ae3d0(&reference);
                            }
                        }
                    }
                }
            }
            node = node->FUN_00726070();
        }
        CellRefLockLeave();
    }
}

extern int DAT_0102f024;
struct CellHandleData
{
    int BSRenderedTexture_GetTexture();
    void BSRenderedTexture_ClearRenderedTextures();
};
struct CellHandle
{
    void* object;
    void NiPointer_Constructor_3(int value);
    CellHandleData* Modelloader_GetReferencedThis(int index);
    CellHandleData* Modelloader_GetReferencedThis();
    void FUN_0066b0d0(int value);
    void FUN_0045cec0();
    CellHandle(int value)
    {
        NiPointer_Constructor_3(value);
    }
    ~CellHandle()
    {
        FUN_0045cec0();
    }
};
struct CellTypedHandle : CellHandle
{
    void* typeData;
    CellTypedHandle(int value) : CellHandle(value)
    {}
    void FUN_006e5cc0(CellTypedHandle* other);
};
struct CellHandleProvider
{
    bool TESObjectCELL_GetInterior();
    void TESObjectCELL_TakeExteriorLocalMapPicture(CellHandle* handle);
    void TESObjectCELL_GetExteriorLocalMapTexture(CellTypedHandle* aspTexture);
};
// Builds a CellTypedHandle from DAT_0102f024, optionally filling it from a child handle, and copies it into result.
// @fnv 0x0054e640
// src: XBOX_PDB 0x0054e640
// pdb: TESObjectCELL::GetExteriorLocalMapTexture | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: aspTexture
// pdb locals: sprettex, peventName, sprt
void CellHandleProvider::TESObjectCELL_GetExteriorLocalMapTexture(CellTypedHandle* aspTexture)
{
    CellTypedHandle current(0);
    current.typeData = &DAT_0102f024;
    if (!TESObjectCELL_GetInterior())
    {
        CellHandle child(0);
        TESObjectCELL_TakeExteriorLocalMapPicture(&child);
        current.FUN_0066b0d0(child.Modelloader_GetReferencedThis(0)->BSRenderedTexture_GetTexture());
        child.Modelloader_GetReferencedThis()->BSRenderedTexture_ClearRenderedTextures();
    }
    aspTexture->FUN_006e5cc0(&current);
}

struct NiPointer_View41 // src: XBOX_DEBUG_PDB 0x824b9cc0 (confidence: medium) (old: FUN_0054e710_elem)
{
    int m_v;
    void Method(int flag);
};

struct BSRenderedTexture_View4 // src: XBOX_RETAIL_PDB 0x82365990 (old: FUN_0054e710_cls)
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
    NiPointer_View41 m_pElements[4];

    void BSRenderedTexture_ClearRenderedTextures();
};

// Calls Method(0) on each of the four elements in the array.
// @fnv 0x0054e710
// src: COMMUNITY 0x0054e710
// pdb: BSRenderedTexture::ClearRenderedTextures | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb locals: i
void BSRenderedTexture_View4::BSRenderedTexture_ClearRenderedTextures()
{
    for (int i = 0; i < 4; i++)
    {
        m_pElements[i].Method(0);
    }
}

// Stand-in for the cell's extra-data list: ExtraDataList_SetEditorID attaches a named
// extra to the list.
struct CellExtraList
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    void ExtraDataList_SetEditorID(const char* name);
};

// Stand-in for the cell object: the extra data list starts at offset 0x28.
struct TESObjectCELL_View89 // src: XBOX_RETAIL_PDB 0x82364d70 (old: FUN_00551650_cls)
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;
    CellExtraList extraDataList;
    bool TESObjectCELL_SetFormEditorID(const char* apEditorID);
};

extern int __cdecl BSstrlen(const char* text);

// If FUN_0044a670(name) returns non-zero, calls extraDataList.ExtraDataList_SetEditorID(name); always returns true.
// @fnv 0x00551650
// src: COMMUNITY 0x00551650
// pdb: TESObjectCELL::SetFormEditorID | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: apEditorID
bool TESObjectCELL_View89::TESObjectCELL_SetFormEditorID(const char* apEditorID)
{
    if (BSstrlen(apEditorID) != 0)
    {
        extraDataList.ExtraDataList_SetEditorID(apEditorID);
    }
    return true;
}

struct SceneNode
{
    unsigned int NiNode_GetArrayCount();
    struct SceneChild* GetChildAt(unsigned int);
};
struct SceneChild
{
    bool NiNode_QNotVisible();
};
struct SceneController
{
    bool bhkRagdollController_QRagdollAnimEnable();
    bool GetByteAtOffset8C();
};
struct SceneEntity
{
    virtual void UnkVirtual00();
    virtual void UnkVirtual01();
    virtual void UnkVirtual02();
    virtual void UnkVirtual03();
    virtual void UnkVirtual04();
    virtual void UnkVirtual05();
    virtual void UnkVirtual06();
    virtual void UnkVirtual07();
    virtual void UnkVirtual08();
    virtual void UnkVirtual09();
    virtual void UnkVirtual0a();
    virtual void UnkVirtual0b();
    virtual void UnkVirtual0c();
    virtual void UnkVirtual0d();
    virtual void UnkVirtual0e();
    virtual void UnkVirtual0f();
    virtual void UnkVirtual10();
    virtual void UnkVirtual11();
    virtual void UnkVirtual12();
    virtual void UnkVirtual13();
    virtual void UnkVirtual14();
    virtual void UnkVirtual15();
    virtual void UnkVirtual16();
    virtual void UnkVirtual17();
    virtual void UnkVirtual18();
    virtual void UnkVirtual19();
    virtual void UnkVirtual1a();
    virtual void UnkVirtual1b();
    virtual void UnkVirtual1c();
    virtual void UnkVirtual1d();
    virtual void UnkVirtual1e();
    virtual void UnkVirtual1f();
    virtual void UnkVirtual20();
    virtual void UnkVirtual21();
    virtual void UnkVirtual22();
    virtual void UnkVirtual23();
    virtual void UnkVirtual24();
    virtual void UnkVirtual25();
    virtual void UnkVirtual26();
    virtual void UnkVirtual27();
    virtual void UnkVirtual28();
    virtual void UnkVirtual29();
    virtual void UnkVirtual2a();
    virtual void UnkVirtual2b();
    virtual void UnkVirtual2c();
    virtual void UnkVirtual2d();
    virtual void UnkVirtual2e();
    virtual void UnkVirtual2f();
    virtual void UnkVirtual30();
    virtual void UnkVirtual31();
    virtual void UnkVirtual32();
    virtual void UnkVirtual33();
    virtual void UnkVirtual34();
    virtual void UnkVirtual35();
    virtual void UnkVirtual36();
    virtual void UnkVirtual37();
    virtual void UnkVirtual38();
    virtual void UnkVirtual39();
    virtual void UnkVirtual3a();
    virtual void UnkVirtual3b();
    virtual void UnkVirtual3c();
    virtual void UnkVirtual3d();
    virtual void UnkVirtual3e();
    virtual void UnkVirtual3f();
    virtual bool IsEligibleForUpdate();
    void* unk04;
    void* unk08;
    void* unk0c;
    void* unk10;
    void* unk14;
    void* unk18;
    void* unk1c;
    void* unk20;
    void* unk24;
    void* unk28;
    void* unk2c;
    void* unk30;
    void* unk34;
    void* unk38;
    void* unk3c;
    void* unk40;
    void* unk44;
    void* unk48;
    void* unk4c;
    void* unk50;
    void* unk54;
    void* unk58;
    void* unk5c;
    void* unk60;
    void* unk64;
    void* unk68;
    void* unk6c;
    void* unk70;
    void* unk74;
    void* unk78;
    void* unk7c;
    void* unk80;
    void* unk84;
    void* unk88;
    void* unk8c;
    void* unk90;
    void* unk94;
    void* unk98;
    void* unk9c;
    void* unka0;
    void* unka4;
    void* unka8;
    SceneController* controller;
    bool MobileObject_IsInDialoguewithPlayer();
};
SceneEntity* __cdecl TESObjectREFR_FindReferenceFor3D(SceneChild*);
void __cdecl bhkNiCollisionObject_Synchronize(SceneChild*, int);
// Iterates the node's children; for each eligible entity whose controller passes the checks, calls bhkNiCollisionObject_Synchronize with 2.
// @fnv 0x00552390
// src: COMMUNITY 0x00552390
// pdb: TESObjectCELL::SyncActorNodeToHavok | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: apNode
// pdb locals: ui, pobj, pref, pactor
void __cdecl TESObjectCELL_SyncActorNodeToHavok(SceneNode* apNode)
{
    for (unsigned int index = 0; index < apNode->NiNode_GetArrayCount(); ++index)
    {
        SceneChild* child = apNode->GetChildAt(index);
        if (child != 0)
        {
            SceneEntity* entity = TESObjectREFR_FindReferenceFor3D(child);
            if (entity != 0 && entity->IsEligibleForUpdate())
            {
                SceneEntity* candidate = entity;
                if (candidate->controller != 0 && candidate->controller->bhkRagdollController_QRagdollAnimEnable() &&
                    !candidate->controller->GetByteAtOffset8C() && !child->NiNode_QNotVisible() && !candidate->MobileObject_IsInDialoguewithPlayer())
                {
                    bhkNiCollisionObject_Synchronize(child, 2);
                }
            }
        }
    }
}

struct Guard
{
    void* m_ptr;
    Guard(void* param);
    ~Guard();
};

struct LockA
{
    void Acquire(int mode);
    void Release();
};

struct Owner
{
    void Method(Guard* guard);
};

extern LockA DAT_011ca1a0;
extern Owner DAT_011ca174;

Guard::Guard(void* param)
{}
Guard::~Guard()
{}

// Acquires DAT_011ca1a0, calls DAT_011ca174.Method with a Guard wrapping param, then releases the lock.
// @fnv 0x005524f0
// src: XBOX_RETAIL_PDB 0x8236f950
// pdb: TESObjectCELL::QueueParticleUpdate | TESObjectCELL.obj | debug, object-file gap fill, medium
// pdb params: ap3D
void __cdecl TESObjectCELL_QueueParticleUpdate(void* param)
{
    DAT_011ca1a0.Acquire(0);
    {
        Guard guard(param);
        DAT_011ca174.Method(&guard);
    }
    DAT_011ca1a0.Release();
}

struct NiAVObject_View10 // src: XBOX_DEBUG_PDB 0x826d3230 (old: FUN_005526b0_cls)
{
    int unk00;
    void Helper(unsigned int flags);
    void NiAVObject_GetWorldBoundChange();
};

// @fnv 0x005526b0
// src: COMMUNITY 0x005526b0
// pdb: NiAVObject::GetWorldBoundChange | TESObjectCELL.obj | debug, upstream name already matches, high
void NiAVObject_View10::NiAVObject_GetWorldBoundChange()
{
    Helper(0x400000);
}

struct NiUpdateData_View9 // src: XBOX_DEBUG_PDB 0x824fe278 (old: FUN_00552840_local)
{
    NiUpdateData_View9(float f, int i, int j);
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
};

struct FUN_00552840_obj
{
    virtual void vfn_00();
    virtual void vfn_04();
    virtual void vfn_08();
    virtual void vfn_0c();
    virtual void vfn_10();
    virtual void vfn_14();
    virtual void vfn_18();
    virtual void vfn_1c();
    virtual void vfn_20();
    virtual void vfn_24();
    virtual void vfn_28();
    virtual void vfn_2c();
    virtual void vfn_30();
    virtual void vfn_34();
    virtual void vfn_38();
    virtual void vfn_3c();
    virtual void vfn_40();
    virtual void vfn_44();
    virtual void vfn_48();
    virtual void vfn_4c();
    virtual void vfn_50();
    virtual void vfn_54();
    virtual void vfn_58();
    virtual void vfn_5c();
    virtual void vfn_60();
    virtual void vfn_64();
    virtual void vfn_68();
    virtual void vfn_6c();
    virtual void vfn_70();
    virtual void vfn_74();
    virtual void vfn_78();
    virtual void vfn_7c();
    virtual void vfn_80();
    virtual void vfn_84();
    virtual void vfn_88();
    virtual void vfn_8c();
    virtual void vfn_90();
    virtual void vfn_94();
    virtual void vfn_98();
    virtual void vfn_9c();
    virtual void vfn_a0();
    virtual void vfn_a4();
    virtual void vfn_a8();
    virtual void vfn_ac();
    virtual void vfn_b0();
    virtual void vfn_b4();
    virtual void vfn_b8();
    virtual void vfn_bc();
    virtual void vfn_c0(NiUpdateData_View9* p);
};

struct ImpactSwap_View4 // src: XBOX_DEBUG_PDB 0x8272fed8 (confidence: medium) (old: FUN_00552840_iter)
{
    void* Head();
    int Advance(void** cur, unsigned int* x5, FUN_00552840_obj** x1c);
};

struct FUN_00552840_holder
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    ImpactSwap_View4 m_iter;
};

FUN_00552840_obj* __fastcall TESObjectCELL_DynamicNode(void* pThis);
FUN_00552840_obj* __fastcall NiAVObject_GetParent(FUN_00552840_obj* p);

struct TESObjectCELL_View94 // src: XBOX_RETAIL_PDB 0x8236fa40 (old: FUN_00552840_cls)
{
    unsigned int unk00;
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
    FUN_00552840_holder* m_c4;
    void TESObjectCELL_UpdateManagedNodeTransforms();
};

// @fnv 0x00552840
// src: COMMUNITY 0x00552840
// pdb: TESObjectCELL::UpdateManagedNodeTransforms | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb locals: updateData, pdynamic, iter, pnode, pref
void TESObjectCELL_View94::TESObjectCELL_UpdateManagedNodeTransforms()
{
    NiUpdateData_View9 zeroArg(0.0f, 0, 0);
    FUN_00552840_obj* a = TESObjectCELL_DynamicNode(this);
    if (a != 0)
    {
        a->vfn_c0(&zeroArg);
    }
    if (m_c4 != 0)
    {
        void* cur = m_c4->m_iter.Head();
        while (cur != 0)
        {
            unsigned int x5 = 0;
            FUN_00552840_obj* x1c = 0;
            m_c4->m_iter.Advance(&cur, &x5, &x1c);
            if (x1c != 0 && NiAVObject_GetParent(x1c) != a)
            {
                x1c->vfn_c0(&zeroArg);
            }
        }
    }
}

struct CellTarget;
struct FinalActor
{
    virtual void unk000();
    virtual void unk004();
    virtual void unk008();
    virtual void unk00c();
    virtual void unk010();
    virtual void unk014();
    virtual void unk018();
    virtual void unk01c();
    virtual void unk020();
    virtual void unk024();
    virtual void unk028();
    virtual void unk02c();
    virtual void unk030();
    virtual void unk034();
    virtual void unk038();
    virtual void unk03c();
    virtual void unk040();
    virtual void unk044();
    virtual void unk048();
    virtual void unk04c();
    virtual void unk050();
    virtual void unk054();
    virtual void unk058();
    virtual void unk05c();
    virtual void unk060();
    virtual void unk064();
    virtual void unk068();
    virtual void unk06c();
    virtual void unk070();
    virtual void unk074();
    virtual void unk078();
    virtual void unk07c();
    virtual void unk080();
    virtual void unk084();
    virtual void unk088();
    virtual void unk08c();
    virtual void unk090();
    virtual void unk094();
    virtual void unk098();
    virtual void unk09c();
    virtual void unk0a0();
    virtual void unk0a4();
    virtual void unk0a8();
    virtual void unk0ac();
    virtual void unk0b0();
    virtual void unk0b4();
    virtual void unk0b8();
    virtual void unk0bc();
    virtual void unk0c0();
    virtual void unk0c4();
    virtual void unk0c8();
    virtual void unk0cc();
    virtual void unk0d0();
    virtual void unk0d4();
    virtual void unk0d8();
    virtual void unk0dc();
    virtual void unk0e0();
    virtual void unk0e4();
    virtual void Finalize(void*);
};
struct WorldManager552
{
    void ModelLoader_CancelReferencesForCell(CellTarget*);
    void TES_SetUpdateGridString();
    void TES_AddToInteriorBuffer(CellTarget*);
    void TES_MoveToEndOfExteriorBuffer(CellTarget*);
    FinalActor* TESForm_GetFormID();
};
extern WorldManager552* pModelLoader; // src: XBOX_RETAIL_PDB 0x83063f28 (old: DAT_011c3b3c)
extern WorldManager552* g_tes; // src: XBOX_RETAIL_PDB 0x83077de0 (old: DAT_011dea10)
struct State552
{
    bool GetUnk26();
};
extern State552* pSaveLoadManager; // src: XBOX_RETAIL_PDB 0x8307746c (old: DAT_011de134)
struct Checker552
{
    bool TESDataHandler_IsFormIDCreated(int);
};
extern Checker552* pDataHandler; // src: XBOX_RETAIL_PDB 0x830640a0 (old: DAT_011c3f2c)
struct Updater552
{
    void RemoveChanges(CellTarget*);
};
extern Updater552* pSaveLoadGame; // src: XBOX_RETAIL_PDB 0x83077260 (old: DAT_011ddf38)
struct Portal552
{
    void BSPortalGraph_RemoveUnboundNode(void*);
};
struct Temp552
{
    void NavMeshRender_RemoveDrawOnlyNavMeshes();
};
Temp552* __stdcall NavMeshRender_GetSingleton(CellTarget*);
struct CellTarget
{
    int unk000;
    int unk004;
    int unk008;
    int unk00c;
    int unk010;
    int unk014;
    int unk018;
    int unk01c;
    int unk020;
    int unk024;
    int unk028;
    int unk02c;
    int unk030;
    int unk034;
    int unk038;
    int unk03c;
    int unk040;
    int unk044;
    int unk048;
    int unk04c;
    int unk050;
    int unk054;
    int unk058;
    int unk05c;
    int unk060;
    int unk064;
    int unk068;
    int unk06c;
    int unk070;
    int unk074;
    int unk078;
    int unk07c;
    int unk080;
    int unk084;
    int unk088;
    int unk08c;
    int unk090;
    int unk094;
    int unk098;
    int unk09c;
    int unk0a0;
    int unk0a4;
    int unk0a8;
    int unk0ac;
    int unk0b0;
    int unk0b4;
    int unk0b8;
    int unk0bc;
    int unk0c0;
    int unk0c4;
    int unk0c8;
    int unk0cc;
    char unkd0;
    bool loaded;
    void CellRefLockEnter();
    void CellRefLockLeave();
    int GetByteAtOffset38();
    void SetState(int);
    void TESObjectCELL_FadeToLowDetail();
    void TESObjectCELL_AttachLights(int);
    bool TESObjectCELL_GetInterior();
    void DetachHavok();
    void TESObjectCELL_ProcessAddonNodesForRefs(int);
    void* GetOrCreateWidget();
    void TESObjectCELL_RemoveReferencesFromLoadedReferenceCollection();
    void RemoveObstaclesAndDoors();
    void ChangeProcessLevel(bool);
    void SetDetachTime_0();
    void AttachSounds(bool);
    int TESForm_GetFormID();
    Portal552* GetPortalGraph_009d9f20();
    void* TESObjectCELL_StaticNode();
    void* GetActorNode();
    void* TESObjectCELL_GetChildNode(int);
    void* TESObjectCELL_GetMarkerNode();
    void TESObjectCELL_Detach(bool);
};
// @fnv 0x00552bd0
// src: XBOX_PDB 0x00552bd0
// pdb: TESObjectCELL::Detach | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: abDetachHavok
// pdb locals: tempAutoEvent, estate, pportalgraph, proot
void CellTarget::TESObjectCELL_Detach(bool abDetachHavok)
{
    CellRefLockEnter();
    int p = GetByteAtOffset38();
    if (p == 6 || p == 5)
    {
        SetState(4);
        TESObjectCELL_FadeToLowDetail();
        pModelLoader->ModelLoader_CancelReferencesForCell(this);
        g_tes->TES_SetUpdateGridString();
        TESObjectCELL_AttachLights(0);
        if (TESObjectCELL_GetInterior())
            g_tes->TES_AddToInteriorBuffer(this);
        else
            g_tes->TES_MoveToEndOfExteriorBuffer(this);
        if (abDetachHavok)
            DetachHavok();
        TESObjectCELL_ProcessAddonNodesForRefs(0);
        void* h = GetOrCreateWidget();
        g_tes->TESForm_GetFormID()->Finalize(h);
        TESObjectCELL_RemoveReferencesFromLoadedReferenceCollection();
        RemoveObstaclesAndDoors();
        SetState(3);
        loaded = true;
        if (!pSaveLoadManager->GetUnk26())
            ChangeProcessLevel(true);
        SetDetachTime_0();
        AttachSounds(false);
        NavMeshRender_GetSingleton(this)->NavMeshRender_RemoveDrawOnlyNavMeshes();
        if (pDataHandler->TESDataHandler_IsFormIDCreated(TESForm_GetFormID()))
            pSaveLoadGame->RemoveChanges(this);
        g_tes->TES_SetUpdateGridString();
        Portal552* a = GetPortalGraph_009d9f20();
        a->BSPortalGraph_RemoveUnboundNode(TESObjectCELL_StaticNode());
        a->BSPortalGraph_RemoveUnboundNode(GetActorNode());
        a->BSPortalGraph_RemoveUnboundNode(TESObjectCELL_GetChildNode(2));
        a->BSPortalGraph_RemoveUnboundNode(TESObjectCELL_GetMarkerNode());
    }
    CellRefLockLeave();
}

class NiPick;
bool __cdecl PickDistance(NiPick* apPick, int aOrigin, int aDir, float afDistance, NiAVObject* apTarget, bool abClearResults);



// Tests the pick against child nodes 0-4 and 7 of the cell according to the mask bits, returning true if any test succeeds.
// @fnv 0x00553d00
// src: XBOX_RETAIL_PDB 0x00553d00
// pdb: TESObjectCELL::PickWorldDistance | TESObjectCELL.obj | retail, object-file run extension, high
// pdb params: apPick, aOrigin, aDir, afDistance, acNodeFlags
// pdb locals: bhitsomething, bpickmarkers, bpickland, bpickactors, bpickactive, bpickstatic
bool TESObjectCELL::PickWorldDistance(NiPick* apPick, int aOrigin, int aDir, float afDistance, char acNodeFlags)
{
    bool result = false;
    if (apPick && acNodeFlags)
    {
        bool bA = (acNodeFlags & 1) ? true : false;
        bool bB = (acNodeFlags & 2) ? true : false;
        bool b4 = (acNodeFlags & 4) ? true : false;
        bool b8 = (acNodeFlags & 8) ? true : false;
        bool bHitDetected = (acNodeFlags & 0x10) ? true : false;
        if (bA)
        {
            if (PickDistance(apPick, aOrigin, aDir, afDistance, ChildNodeAt(0), false))
                result = true;
        }
        if (bB)
        {
            if (PickDistance(apPick, aOrigin, aDir, afDistance, ChildNodeAt(1), false))
                result = true;
        }
        if (b4)
        {
            if (PickDistance(apPick, aOrigin, aDir, afDistance, ChildNodeAt(2), false))
                result = true;
        }
        if (b8)
        {
            if (PickDistance(apPick, aOrigin, aDir, afDistance, ChildNodeAt(3), false))
                result = true;
        }
        if (bHitDetected)
        {
            if (PickDistance(apPick, aOrigin, aDir, afDistance, ChildNodeAt(4), false))
                result = true;
        }
        if (b8 || bHitDetected)
        {
            if (PickDistance(apPick, aOrigin, aDir, afDistance, ChildNodeAt(7), false))
                result = true;
        }
    }
    return result;
}

struct AVObj557;
struct NiNode_View14;
struct Form557;
struct Stat557;

struct AVObj557
{
    void NiAVObject_SetAppCulled(bool value);
};

struct NiNode_View14 // src: XBOX_DEBUG_PDB 0x824fb838 (old: Node557)
{
    unsigned int NiNode_GetArrayCount();
    AVObj557* GetChildAt(unsigned int i);
};

struct Form557
{
    unsigned int FNV_GetFormType();
};

struct RefVTable_1d0
{
    virtual void vfn_00();
    virtual void vfn_04();
    virtual void vfn_08();
    virtual void vfn_0c();
    virtual void vfn_10();
    virtual void vfn_14();
    virtual void vfn_18();
    virtual void vfn_1c();
    virtual void vfn_20();
    virtual void vfn_24();
    virtual void vfn_28();
    virtual void vfn_2c();
    virtual void vfn_30();
    virtual void vfn_34();
    virtual void vfn_38();
    virtual void vfn_3c();
    virtual void vfn_40();
    virtual void vfn_44();
    virtual void vfn_48();
    virtual void vfn_4c();
    virtual void vfn_50();
    virtual void vfn_54();
    virtual void vfn_58();
    virtual void vfn_5c();
    virtual void vfn_60();
    virtual void vfn_64();
    virtual void vfn_68();
    virtual void vfn_6c();
    virtual void vfn_70();
    virtual void vfn_74();
    virtual void vfn_78();
    virtual void vfn_7c();
    virtual void vfn_80();
    virtual void vfn_84();
    virtual void vfn_88();
    virtual void vfn_8c();
    virtual void vfn_90();
    virtual void vfn_94();
    virtual void vfn_98();
    virtual void vfn_9c();
    virtual void vfn_a0();
    virtual void vfn_a4();
    virtual void vfn_a8();
    virtual void vfn_ac();
    virtual void vfn_b0();
    virtual void vfn_b4();
    virtual void vfn_b8();
    virtual void vfn_bc();
    virtual void vfn_c0();
    virtual void vfn_c4();
    virtual void vfn_c8();
    virtual void vfn_cc();
    virtual void vfn_d0();
    virtual void vfn_d4();
    virtual void vfn_d8();
    virtual void vfn_dc();
    virtual void vfn_e0();
    virtual void vfn_e4();
    virtual void vfn_e8();
    virtual void vfn_ec();
    virtual void vfn_f0();
    virtual void vfn_f4();
    virtual void vfn_f8();
    virtual void vfn_fc();
    virtual void vfn_100();
    virtual void vfn_104();
    virtual void vfn_108();
    virtual void vfn_10c();
    virtual void vfn_110();
    virtual void vfn_114();
    virtual void vfn_118();
    virtual void vfn_11c();
    virtual void vfn_120();
    virtual void vfn_124();
    virtual void vfn_128();
    virtual void vfn_12c();
    virtual void vfn_130();
    virtual void vfn_134();
    virtual void vfn_138();
    virtual void vfn_13c();
    virtual void vfn_140();
    virtual void vfn_144();
    virtual void vfn_148();
    virtual void vfn_14c();
    virtual void vfn_150();
    virtual void vfn_154();
    virtual void vfn_158();
    virtual void vfn_15c();
    virtual void vfn_160();
    virtual void vfn_164();
    virtual void vfn_168();
    virtual void vfn_16c();
    virtual void vfn_170();
    virtual void vfn_174();
    virtual void vfn_178();
    virtual void vfn_17c();
    virtual void vfn_180();
    virtual void vfn_184();
    virtual void vfn_188();
    virtual void vfn_18c();
    virtual void vfn_190();
    virtual void vfn_194();
    virtual void vfn_198();
    virtual void vfn_19c();
    virtual void vfn_1a0();
    virtual void vfn_1a4();
    virtual void vfn_1a8();
    virtual void vfn_1ac();
    virtual void vfn_1b0();
    virtual void vfn_1b4();
    virtual void vfn_1b8();
    virtual void vfn_1bc();
    virtual void vfn_1c0();
    virtual void vfn_1c4();
    virtual void vfn_1c8();
    virtual void vfn_1cc();
    virtual AVObj557* Get3D();
};

struct TESObjectREFR_View235 : RefVTable_1d0 // src: XBOX_DEBUG_PDB 0x824c2438 (old: Ref557)
{
    Form557* GetBaseForm();
};

TESObjectREFR_View235* TESObjectREFR_FindReferenceFor3D(AVObj557* object);

extern Stat557* pPlaneMarker; // src: XBOX_RETAIL_PDB 0x8306a318 (old: DAT_011ca234)

struct CellStub
{
    NiNode_View14* GetCellChildAt(int index);
    void TESObjectCELL_CullChildrenOfMultibounds(bool abCull, int aeAsProxyForNode);
};

// @fnv 0x00557990
// src: XBOX_PDB 0x00557990
// pdb: TESObjectCELL::CullChildrenOfMultibounds | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: abCull, aeAsProxyForNode
// pdb locals: pnode, i, pavobj, pmbnode, j, pref, bvalid, pform
void CellStub::TESObjectCELL_CullChildrenOfMultibounds(bool abCull, int aeAsProxyForNode)
{
    NiNode_View14* node = GetCellChildAt(7);
    if (node)
    {
        for (unsigned int i = 0; i < node->NiNode_GetArrayCount(); i++)
        {
            AVObj557* child = node->GetChildAt(i);
            if (child)
            {
                NiNode_View14* subNode = (NiNode_View14*)child;
                for (unsigned int j = 0; j < subNode->NiNode_GetArrayCount(); j++)
                {
                    child = subNode->GetChildAt(j);
                    if (child)
                    {
                        TESObjectREFR_View235* ref = TESObjectREFR_FindReferenceFor3D(child);
                        if (ref)
                        {
                            bool handled = false;
                            switch (aeAsProxyForNode)
                            {
                            case 4: {
                                Form557* pBaseForm = ref->GetBaseForm();
                                if (pBaseForm->FNV_GetFormType() != 0x1e && pBaseForm != (Form557*)pPlaneMarker)
                                {
                                    ref->Get3D()->NiAVObject_SetAppCulled(abCull);
                                }
                                break;
                            }
                            }
                        }
                    }
                }
            }
        }
    }
}

extern float TESObjectCELL_fLodFadeTime; // src: XBOX_RETAIL_PDB 0x83003840 (old: DAT_0118b694)
extern void* crt_pPlayer; // src: XBOX_RETAIL_PDB 0x83077e10 (old: DAT_011dea3c)

struct FUN_00557c40_vt
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void* v04();
};

struct TESObjectCELL_View8 // src: XBOX_DEBUG_PDB 0x826bb400 (old: FUN_00557c40_cls)
{
    char pad000[0xc8];
    float unkC8;
    unsigned char unkCC;
    unsigned char unkCD;
    unsigned char unkCE;
    unsigned char unkCF;
    unsigned char unkD0;
    void* GetFirstNode();
    void ResetA();
    void ResetB();
    void TESObjectCELL_FadeToLowDetail();
};

void* __fastcall Node_ItemRef(void* node);
void* __fastcall Node_Next(void* node);
FUN_00557c40_vt* __fastcall Item_Get(void* item);
int __fastcall Obj_Query(void* obj);
void __fastcall Obj_Process(void* obj);

// Resets the object's fields, then walks its node list and processes each item whose object query returns 6, finally calling ResetB.
// @fnv 0x00557c40
// src: XBOX_PDB 0x00557c40
// pdb: TESObjectCELL::FadeToLowDetail | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb locals: pList, pRef, pNav, pfadenode
void TESObjectCELL_View8::TESObjectCELL_FadeToLowDetail()
{
    if (unkCF != 0)
    {
        unkCF = 1;
    }
    unkCE = 0;
    unkC8 = TESObjectCELL_fLodFadeTime;
    unkD0 = 0;
    ResetA();
    void* node = GetFirstNode();
    while (node != 0)
    {
        void* item = *(void**)Node_ItemRef(node);
        node = Node_Next(node);
        if (item != 0 && item != crt_pPlayer)
        {
            FUN_00557c40_vt* p = (FUN_00557c40_vt*)Item_Get(item);
            if (p != 0)
            {
                void* r = p->v04();
                if (r != 0)
                {
                    if (Obj_Query(r) == 6)
                    {
                        Obj_Process(r);
                    }
                }
            }
        }
    }
    ResetB();
}

extern double DAT_01023128;

struct SpawnedVecA
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    void FUN_006815c0();
    void NiMatrix3_MakeXRotation(float fAngle);
};

struct SpawnedVecB
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    void FUN_006815c0();
    void NiMatrix3_MakeZRotation(float fAngle);
    void NiMatrix3_OperatorMultiply(void* out, void* in);
};

struct SpawnedVecC
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
};

unsigned char TESObjectCELL_RenderTestPosRot(int a1, int a2, void* c, int a3);

// @fnv 0x00558330
// src: COMMUNITY 0x00558330
// pdb: TESObjectCELL::RenderTestPos | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: apCell, aTestPos, apTestData
// pdb locals: ixangle, bsuccess, i, xrot, izangle, j, testrot, zrot
bool __cdecl TESObjectCELL_RenderTestPos(int apCell, int aTestPos, int apTestData)
{
    bool ok5 = true;
    int i = 0x2d;
    int kTmp;
    int j_;
    SpawnedVecA a7;
    int m2;
    SpawnedVecB b_;
    SpawnedVecC c;
    for (kTmp = 0; kTmp < 3; kTmp++)
    {
        a7.FUN_006815c0();
        a7.NiMatrix3_MakeXRotation((float)(i * DAT_01023128));
        i -= 0x2d;
        j_ = 0;
        for (m2 = 0; m2 < 8; m2++)
        {
            b_.FUN_006815c0();
            b_.NiMatrix3_MakeZRotation((float)(j_ * DAT_01023128));
            j_ += 0x2d;
            b_.NiMatrix3_OperatorMultiply(&c, &a7);
            if (!TESObjectCELL_RenderTestPosRot(apCell, aTestPos, &c, apTestData))
            {
                ok5 = false;
            }
        }
    }
    return ok5;
}

namespace fnv_00558c30 {
struct Inner
{
    int m_iValue;
};

class Owner
{
  public:
    char m_00[0x64];
    Inner* m_pkInner;
    int GetInnerValue();
};

// Returns the inner object's value if the pointer is set, otherwise 0.
// @fnv 0x00558c30
int Owner::GetInnerValue()
{
    return m_pkInner ? m_pkInner->m_iValue : 0;
}
}  // namespace fnv_00558c30

struct NiTMapBase_View134 // src: XBOX_DEBUG_PDB 0x826dd160 (old: FUN_00558f20_base)
{
    virtual ~NiTMapBase_View134();
    int unk04;
};

struct NiTMap_View42 : NiTMapBase_View134 // src: XBOX_DEBUG_PDB 0x826dd120 (old: FUN_00558f20_cls)
{
    virtual ~NiTMap_View42();
    void Cleanup();
};

// @fnv 0x00558f20
// src: XBOX_DEBUG_PDB 0x826dd120
// pdb: NiTMap<TESObjectREFR *,NiNode *>::~NiTMap<TESObjectREFR *,NiNode *> | TESObjectCELL.obj | debug, call graph, medium
NiTMap_View42::~NiTMap_View42()
{
    Cleanup();
}

struct NiTMapBase_View85 // src: XBOX_DEBUG_PDB 0x826dd930 (old: Base_559020)
{
    virtual ~NiTMapBase_View85();
    int unk04;
    int unk08;
};

class NiTMap_View43 : public NiTMapBase_View85 // src: XBOX_DEBUG_PDB 0x826dd8f0 (old: FUN_00559020_cls)
{
  public:
    int unk0C;
    void FUN_00438af0();

    virtual ~NiTMap_View43();
};

// Destructor of NiTMap_View43 that calls FUN_00438af0 before the base destructor runs.
// @fnv 0x00559020
// src: XBOX_DEBUG_PDB 0x826dd8f0
// pdb: NiTMap<TESForm *,TESObjectREFR *>::~NiTMap<TESForm *,TESObjectREFR *> | TESObjectCELL.obj | debug, call graph, medium
NiTMap_View43::~NiTMap_View43()
{
    FUN_00438af0();
}

struct NiTMapBase_View137 // src: XBOX_DEBUG_PDB 0x826de028 (old: FUN_00559230)
{
    virtual ~NiTMapBase_View137();
};
struct NiTMap_View44 : NiTMapBase_View137 // src: XBOX_DEBUG_PDB 0x826ddfe8 (old: FUN_005591d0)
{
    virtual ~NiTMap_View44();
    void FUN_00438af0();
};
// @fnv 0x005591d0
// src: XBOX_DEBUG_PDB 0x826ddfe8
// pdb: NiTMap<TESObjectREFR *,NiPointer<BSMultiBoundNode> >::~NiTMap<TESObjectREFR *,NiPointer<BSMultiBoundNode> > | TESObjectCELL.obj | debug, call graph, medium
NiTMap_View44::~NiTMap_View44()
{
    FUN_00438af0();
}

struct FUN_005594e0_node
{
    FUN_005594e0_node* m_pkNext;
    unsigned int m_uiKey;
    void* m_pkValue;
};

struct BSMapBase_View13 // src: XBOX_DEBUG_PDB 0x826df450 (old: FUN_005594e0_cls)
{
    virtual void FUN_005594e0_v0();
    virtual unsigned int FUN_005594e0_hash(unsigned int key);
    virtual bool FUN_005594e0_match(unsigned int key, unsigned int nodeKey);
    virtual void FUN_005594e0_init(FUN_005594e0_node* node, unsigned int key, bool flag);
    virtual void FUN_005594e0_remove(FUN_005594e0_node* node);
    virtual FUN_005594e0_node* FUN_005594e0_alloc();
    unsigned int m_uiHashSize;
    FUN_005594e0_node** m_ppkHashTable;
    unsigned int m_uiCount;
    void BSMapBase_TESObjectREFR_bool_SetAt(unsigned int key, bool val);
};

// @fnv 0x005594e0
// src: XBOX_PDB 0x005594e0
// pdb: BSMapBase<TESObjectREFR *,bool>::SetAt | TESObjectCELL.obj | debug, call graph, high
// pdb params: key, val
// pdb locals: pkItem, uiIndex, uiDepth
void BSMapBase_View13::BSMapBase_TESObjectREFR_bool_SetAt(unsigned int key, bool val)
{
    unsigned int index = FUN_005594e0_hash(key);
    FUN_005594e0_node* item = m_ppkHashTable[index];
    unsigned int n = 0;
    while (item != 0)
    {
        n++;
        if (FUN_005594e0_match(key, item->m_uiKey))
        {
            FUN_005594e0_remove(item);
            FUN_005594e0_init(item, key, val);
            return;
        }
        item = item->m_pkNext;
    }
    item = FUN_005594e0_alloc();
    FUN_005594e0_init(item, key, val);
    item->m_pkNext = m_ppkHashTable[index];
    m_ppkHashTable[index] = item;
    m_uiCount++;
}

namespace fnv_00585e00 {
struct LinkOwner
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int v4(int flag);
};

class LinkProbe
{
  public:
    void* Owner();
    LinkProbe* Find(int aiIndex);
    void Notify();
    void Push(int arg);
    unsigned int Value();
    unsigned char Check();
};

class LinkRegistry
{
  public:
    bool Test(unsigned int v);
};

class LinkSink
{
  public:
    void BGSSaveLoadGame_UnloadForm(int arg, int abUnloadWhileLoadingSaveGame);
};

extern LinkProbe* pSaveLoadGameOLD; // src: XBOX_RETAIL_PDB 0x8307772c (old: DAT_011de45c)
extern LinkRegistry* pDataHandler; // src: XBOX_RETAIL_PDB 0x830640a0 (old: DAT_011c3f2c)
extern LinkSink* pSaveLoadGame; // src: XBOX_RETAIL_PDB 0x83077260 (old: DAT_011ddf38)

class TESWorldSpace_View // src: XBOX_RETAIL_PDB 0x823a0730 (old: FUN_00585e00_cls)
{
  public:
    void TESWorldSpace_UnLoadCell(int apCell);
    void Commit(int apCell);
};

// @fnv 0x00585e00
// src: XBOX_PDB 0x00585e00
// pdb: TESWorldSpace::UnLoadCell | TESWorldSpace.obj | retail, upstream name already matches, high
// pdb params: apCell
// pdb locals: tempAutoEvent, pfile
void TESWorldSpace_View::TESWorldSpace_UnLoadCell(int apCell)
{
    LinkProbe* probe;
    LinkOwner* o3;
    int copy;
    if (apCell != 0 && ((LinkProbe*)apCell)->Owner() == this)
    {
        probe = ((LinkProbe*)apCell)->Find(-1);
        if (probe == 0 || probe->Check())
        {
            ((LinkProbe*)apCell)->Notify();
            pSaveLoadGameOLD->Push(apCell);
            if (!pDataHandler->Test(((LinkProbe*)apCell)->Value()))
            {
                pSaveLoadGame->BGSSaveLoadGame_UnloadForm(apCell, 0);
            }
            this->Commit(apCell);
            copy = apCell;
            o3 = (LinkOwner*)copy;
            (o3 != 0) ? o3->v4(1) : 0;
        }
        else
        {
            ((LinkProbe*)apCell)->Notify();
        }
    }
}
}  // namespace fnv_00585e00

class Base_b5143
{
  public:
    unsigned int m_00;
    ~Base_b5143();
};

class Sub_b5143
{
  public:
    unsigned int m_00;
    ~Sub_b5143();
};

class CameraCaster_View3 : public Base_b5143 // src: XBOX_RETAIL_PDB 0x82bc4658 (old: FUN_006208d0_cls)
{
  public:
    Sub_b5143 m_04;
    ~CameraCaster_View3();
};

// Destructor for the class; destroys the embedded Sub_b5143 member and the base.
// @fnv 0x006208d0
// src: XBOX_RETAIL_PDB 0x82bc4658
// pdb: CameraCaster::~CameraCaster | CameraCaster.obj | retail, call graph, low
// pdb note: debug build links it to TESObjectCELL::QUEUED_ATTACH::~QUEUED_ATTACH
CameraCaster_View3::~CameraCaster_View3()
{}

struct WorkerMobile
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual bool v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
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
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual void v135();
    virtual void v136();
    virtual void v137();
    virtual void v138();
    virtual void v139();
    virtual void v140();
    virtual void v141();
    virtual void v142();
    virtual void v143();
    virtual void v144();
    virtual void v145();
    virtual void v146();
    virtual void v147();
    virtual void v148();
    virtual void v149();
    virtual void v150();
    virtual void v151();
    virtual bool v152();
    bool TESForm_GetDeleted();
    bool GetDisabled();
    void* BSShaderNoLightingProperty_GetBaseTexture();
    int MobileObject_GetProcessLevel();
    void DeleteAndClear();
};
struct WorkerList
{
    WorkerMobile** FUN_006815c0();
    WorkerList* FUN_00726070();
};
struct WorkerLock
{
    bool BSSpinLock_TryLock();
    void Unlock();
};
extern WorkerLock DAT_011f11a0;
extern WorkerMobile* g_thePlayer;
struct WorkerQueue
{
    void ProcessArray_RemoveActor_2(WorkerMobile*, int);
};
struct WorkerManager
{
    int unk00;
    WorkerQueue queue;
    void ProcessLists_AddActorToTempChangeList(WorkerMobile*);
    void ProcessLists_ChangeProcessLevel(WorkerList*, bool);
};
// @fnv 0x0096e150
// src: XBOX_RETAIL_PDB 0x826f3958
// pdb: ProcessLists::ChangeProcessLevel | ProcessLists.obj | debug, object-file run extension, low
// pdb params: apList, abChangeLevel
// pdb locals: pHead, pRef
void WorkerManager::ProcessLists_ChangeProcessLevel(WorkerList* pWorkerList, bool enabled)
{
    WorkerList* start = pWorkerList;
    while (pWorkerList && *pWorkerList->FUN_006815c0())
    {
        WorkerMobile* actor = 0;
        if ((*pWorkerList->FUN_006815c0())->v63())
            actor = *pWorkerList->FUN_006815c0();
        pWorkerList = pWorkerList->FUN_00726070();
        if (actor)
        {
            if (enabled)
            {
                if (actor->TESForm_GetDeleted() || actor->GetDisabled())
                {
                    if (actor->BSShaderNoLightingProperty_GetBaseTexture() && DAT_011f11a0.BSSpinLock_TryLock())
                    {
                        queue.ProcessArray_RemoveActor_2(actor, actor->MobileObject_GetProcessLevel());
                        actor->DeleteAndClear();
                        DAT_011f11a0.Unlock();
                    }
                }
                else
                {
                    if (actor != g_thePlayer && actor->BSShaderNoLightingProperty_GetBaseTexture() && !actor->v152())
                        pWorkerList = start;
                }
            }
            else
            {
                ProcessLists_AddActorToTempChangeList(actor);
            }
        }
    }
}

struct TypeForm
{
    unsigned int TESForm_GetFormType();
};
struct ReferenceView
{
    TypeForm* BGSSaveFormBuffer_GetForm();
    int TESObjectREFR_GetExtraData(int);
    int FUN_00568e50();
};
extern const char DAT_0102cf28[];
extern TypeForm* pRadiationMarker; // src: XBOX_RETAIL_PDB 0x8306a348 (old: DAT_011ca264)
bool TESContainer_ContainerCanHoldType(unsigned char);
// @fnv 0x00526f20
// src: XBOX_RETAIL_PDB 0x8234a888 (was XBOX_PDB)
// pdb: BGSLoadedReferenceCollection::AddReference | BGSLoadedReferenceCollection.obj | retail, call graph (shared callers), high
// pdb params: apRef
// pdb locals: eformType, tempMemContext, prefMap
void BGSLoadedReferenceCollection::BGSLoadedReferenceCollection_AddReference(BGSPerkEntry* apRef)
{
    AutoMemContext p((MEM_CONTEXT)44, true, DAT_0102cf28, 104);
    unsigned int a = reinterpret_cast<ReferenceView*>(apRef)->BGSSaveFormBuffer_GetForm()->TESForm_GetFormType();
    if (TESContainer_ContainerCanHoldType((unsigned char)a))
    {
        member18.RemoveSound(reinterpret_cast<TESSound*>(apRef));
        ReferenceBucket* bucket = reinterpret_cast<ReferenceBucket*>(GetFieldByType(a));
        if (bucket)
            bucket->RemoveSound(reinterpret_cast<TESSound*>(apRef));
    }
    if (a == 0x1b)
        member60.RemoveSound(reinterpret_cast<TESSound*>(apRef));
    if (a == 0x2a || a == 0x2b)
        member78.RemoveSound(reinterpret_cast<TESSound*>(apRef));
    if (reinterpret_cast<ReferenceView*>(apRef)->BGSSaveFormBuffer_GetForm() == pRadiationMarker)
        member90.RemoveSound(reinterpret_cast<TESSound*>(apRef));
    if (a == 0x51 && reinterpret_cast<ReferenceView*>(apRef)->TESObjectREFR_GetExtraData(0x5d))
        member90.RemoveSound(reinterpret_cast<TESSound*>(apRef));
    if (a == 0x1c && reinterpret_cast<ReferenceView*>(apRef)->FUN_00568e50())
        memberA8.RemoveSound(reinterpret_cast<TESSound*>(apRef));
}

struct CellBase
{
    virtual ~CellBase();
    int unk04, unk08, unk0c, unk10, unk14;
};
struct CellSecondary
{
    virtual ~CellSecondary();
    int unk1c, unk20, unk24;
};
struct OwnedLighting
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual ~OwnedLighting();
};
struct OwnedData
{
    ~OwnedData();
};
struct BoneTransformData
{
    virtual ~BoneTransformData();
    void Clear();
};
struct CellExtra
{
    int unk28, unk2c, unk30, unk34, unk38, unk3c, unk40, unk44;
    ~CellExtra();
    BoneTransformData* GetScene();
};
struct CellList
{
    int unk58, unk5c;
    ~CellList();
};
struct CellLock
{
    int unkac, unkb0;
    ~CellLock();
};
struct CellRef
{
    int value;
    ~CellRef();
};
struct ParentWorld
{
    void Remove(void*);
};
struct GameState
{
    bool IsClosing();
};
void TESObjectCELL_ClearOptimizationDataForCell(void*);
class TESObjectCELL_View2 : public CellBase, public CellSecondary // src: XBOX_RETAIL_PDB 0x82377aa8 (old: FUN_00541810_cls)
{
  public:
    virtual ~TESObjectCELL_View2();
    CellExtra extra;
    int unk48;
    OwnedLighting* lighting;
    int unk50, unk54;
    CellList list;
    int unk60;
    OwnedData* data;
    int unk68, unk6c, unk70, unk74, unk78, unk7c, unk80, unk84, unk88, unk8c;
    int unk90, unk94, unk98, unk9c, unka0, unka4, unka8;
    CellLock lock;
    CellRef refb4, refb8, refbc;
    int unkc0, unkc4, unkc8, unkcc, unkd0;
    CellRef refd4;
    void Prepare();
    bool IsPersistent();
    void Clear();
    ParentWorld* GetWorld();
    void Finish();
    void Cleanup();
};
// Destructor: prepares, clears and frees lighting, data and scene unless persistent, removes from world, then finishes, releases and cleans up.
// @fnv 0x00541810
// src: XBOX_RETAIL_PDB 0x82377aa8
// pdb: TESObjectCELL::~TESObjectCELL | TESObjectCELL.obj | debug, object-file gap fill, medium
// pdb locals: pRegionList, pworld
TESObjectCELL_View2::~TESObjectCELL_View2()
{
    Prepare();
    if (!IsPersistent())
    {
        Clear();
        if (lighting)
        {
            delete lighting;
            lighting = 0;
        }
        if (data)
        {
            delete data;
            data = 0;
        }
        BoneTransformData* scene = extra.GetScene();
        if (scene)
        {
            scene->Clear();
            delete scene;
        }
    }
    if (!reinterpret_cast<GameState*>(pDataHandler)->IsClosing())
    {
        ParentWorld* world = GetWorld();
        if (world)
            world->Remove(this);
    }
    Finish();
    TESObjectCELL_ClearOptimizationDataForCell(this);
    Cleanup();
}

class LockedRef;
class LockHolder
{
  public:
    LockedRef* Modelloader_GetReferencedThis();
    void FUN_0066b0d0(int flag);
};
class LockedRef
{
  public:
    void* bhkWorld_OperatorMultiply();
};
class ObjBase
{
  public:
    virtual void* vScalarDelete(unsigned int flags);
    void NotifyListener(void* apWorld);
};

extern ObjBase* TESObjectCELL_pIslandListener; // src: XBOX_RETAIL_PDB 0x8306a214 (old: DAT_011ca088)
void __cdecl TESWaterListener_ClearExteriorListener();

// @fnv 0x00541c00
// src: XBOX_PDB 0x00541c00
// pdb: TESObjectCELL::KillStatics | TESObjectCELL.obj | retail, upstream name already matches, high
void __cdecl TESObjectCELL_KillStatics()
{
    if (TESObjectCELL_pIslandListener != 0)
    {
        TESObjectCELL_pIslandListener->NotifyListener(reinterpret_cast<LockHolder*>(&g_011ca0d8)->Modelloader_GetReferencedThis()->bhkWorld_OperatorMultiply());
        ObjBase* a = TESObjectCELL_pIslandListener;
        ObjBase* b5 = a;
        void* res3;
        if (b5 != 0)
        {
            res3 = b5->vScalarDelete(1);
        }
        else
        {
            res3 = 0;
        }
        TESObjectCELL_pIslandListener = 0;
    }
    reinterpret_cast<LockHolder*>(&g_011ca0d8)->FUN_0066b0d0(0);
    TESWaterListener_ClearExteriorListener();
}

struct SaveFile
{
    bool IsWritable();
};
struct SaveRef
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual bool Precedes(SaveRef* other);
    bool IsTemporary();
    bool IsDeleted();
    SaveFile* GetFile(int aiIndex);
    bool IsPersistent();
    bool IsSpecial();
    void Save(SaveFile* file);
};
struct RefNode
{
    bool Empty();
    SaveRef** Item();
    RefNode* Next();
};
struct RefArray
{
    unsigned int data, size, capacity, grow;
    RefArray(int uiMaxSize, int uiGrowBy);
    ~RefArray();
    void Reserve(int n);
    void Grow(int n);
    void Append(SaveRef** ref);
    void Compact();
    int Count();
    SaveRef** At(int index);
    void Set(int index, SaveRef** ref);
};
// @fnv 0x00542040
// src: COMMUNITY 0x00542040
// pdb: TESObjectCELL::SaveReferences | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: apFile
// pdb locals: saverefs, plist, isize, pref, bsaveref, pfile, n, m, pref2, i
void TESObjectCELL::SaveReferences(CellFileStub* apFile)
{
    RefArray refs(0, 1);
    refs.Reserve(50);
    refs.Grow(50);
    CellRefLockEnter();
    RefNode* node = reinterpret_cast<RefNode*>(GetRefList_009604f0());
    while (node && !node->Empty())
    {
        SaveRef* ref = *node->Item();
        node = node->Next();
        bool aKeep = true;
        if (ref->IsTemporary())
            aKeep = false;
        if (ref->IsDeleted())
        {
            SaveFile* origin = ref->GetFile(0);
            if (origin && !origin->IsWritable())
                aKeep = false;
        }
        if (reinterpret_cast<SaveFile*>(apFile) != ref->GetFile(-1) && !ref->IsPersistent())
            aKeep = false;
        if (!IsCellInterior() && ref->IsSpecial() && !TESObjectCELL_GetPersistentCell())
            aKeep = false;
        if (aKeep)
            refs.Append(&ref);
    }
    CellRefLockLeave();
    refs.Compact();
    int count = refs.Count();
    for (int i = 0; i < count; ++i)
    {
        SaveRef* first = *refs.At(i);
        for (int j = i + 1; j < count; ++j)
        {
            SaveRef* second = *refs.At(j);
            if (second->Precedes(first))
            {
                refs.Set(i, &second);
                refs.Set(j, &first);
                first = second;
            }
        }
    }
    for (int k = 0; k < count; ++k)
    {
        SaveRef* entry = *refs.At(k);
        if (entry)
            entry->Save(reinterpret_cast<SaveFile*>(apFile));
    }
}

extern int DAT_01183028;
extern int DAT_01183fb4;
void* __cdecl FNV_DynamicCast(void* obj, int vfDelta, void* srcType, void* dstType, int isRef);
void* __cdecl memcpy(void* dst, const void* src, unsigned int n);

struct CellDataBlock;
struct PtrPair
{
    void* first;
    void* second;
};
struct ExtraListPair
{
    void ExtraDataList_CopyList(ExtraListPair* other);
};
struct CellSubMember
{
    virtual void Reset();
    virtual void Clear();
    virtual void CopyFrom(CellSubMember* other);
};
struct CellLightingTemplate;

struct CellState
{
    int field00;
    int field04;
    int field08;
    int field0C;
    int field10;
    int field14;
    int field18;
    int field1C;
    int field20;
    int field24;
    int field28;
    int field2C;
    int field30;
    int field34;
    int field38;
    int field3C;
    int field40;
    int field44;
    CellDataBlock* cellData;
    int field4C;
    float field50;
    int field54;
    CellSubMember member58;
    int field5C;
    int field60;
    int field64;
    int field68;
    int field6C;
    int field70;
    int field74;
    int field78;
    int field7C;
    int field80;
    int field84;
    int field88;
    int field8C;
    int field90;
    int field94;
    int field98;
    int field9C;
    int fieldA0;
    int fieldA4;
    int fieldA8;
    int fieldAC;
    int fieldB0;
    int fieldB4;
    int fieldB8;
    int fieldBC;
    int fieldC0;
    int fieldC4;
    int fieldC8;
    int fieldCC;
    int fieldD0;
    int fieldD4;
    int fieldD8;
    unsigned int fieldDC;

    void TESForm_CopyAllComponents(TESForm* form);
    ExtraListPair* GetExtraDataList();
    bool TESObjectCELL_GetInterior();
    unsigned char GetField24();
    void SetByteAt24(unsigned int value);
    void CreateCellData();
    void* GetInteriorData_00544600();
    void* GetExteriorData_005445d0();
    CellLightingTemplate* GetLightingTemplate();
    void TESObjectCELL_SetLightingTemplate(void* value);
    unsigned int Animation_GetAnimSequenceMap();
    void CopyFromCell(TESForm* apCopy);
};

// Casts form to a CellState and copies its data, lighting template, member58 and related fields into this CellState.
// @fnv 0x00543ab0
// pdb: TESObjectCELL::Copy | TESObjectCELL.obj | retail, vtable slot, high
// pdb params: apCopy
// pdb locals: pCopy, pdata, pcopydata
void CellState::CopyFromCell(TESForm* apCopy)
{
    CellState* cell = (CellState*)FNV_DynamicCast(apCopy, 0, (void*)&DAT_01183028, (void*)&DAT_01183fb4, 0);
    if (!cell)
        return;
    TESForm_CopyAllComponents((TESForm*)cell);
    GetExtraDataList()->ExtraDataList_CopyList(cell->GetExtraDataList());
    if (TESObjectCELL_GetInterior())
    {
        delete cellData;
    }
    else
    {
        delete cellData;
    }
    cellData = 0;
    SetByteAt24(cell->GetField24());
    field50 = cell->field50;
    CreateCellData();
    if (TESObjectCELL_GetInterior())
    {
        PtrPair interior;
        interior.first = GetInteriorData_00544600();
        interior.second = cell->GetInteriorData_00544600();
        if (interior.first && interior.second)
            memcpy(interior.first, interior.second, 0x2c);
    }
    else
    {
        PtrPair exterior;
        exterior.first = GetExteriorData_005445d0();
        exterior.second = cell->GetExteriorData_005445d0();
        if (exterior.first && exterior.second)
            memcpy(exterior.first, exterior.second, 0x0c);
    }
    TESObjectCELL_SetLightingTemplate(cell->GetLightingTemplate());
    fieldDC = cell->Animation_GetAnimSequenceMap();
    member58.CopyFrom(&cell->member58);
}

template <class T> class NiPtr545
{
  public:
    T* m_pObject;
    NiPtr545(T* p);
    ~NiPtr545();
    operator T*() const;
};

struct AnimData545
{
    int FUN_00726070();
};
struct BSFaceGenNiNode_View8 // src: XBOX_DEBUG_PDB 0x82882ef0 (old: AnimNode545)
{
    AnimData545* GetAnimationData();
};
struct MapKey545
{
    void TESObjectREFR_FreeMultiBound();
};

struct Map545
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    void* GetFirstPos();
    void GetNextPair(void*& pos, MapKey545*& key, NiPtr545<BSFaceGenNiNode_View8>& val);
};

struct Owner545;
struct Handler545
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void Detach(Owner545* owner);
};
struct Owner545
{
    Handler545* GetHandler();
};

struct CellData545
{
    NiPtr545<Owner545> owner;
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
    int unk38;
    Map545 map;
    CellReferenceList<int> list4C;
    CellReferenceList<int> list54;
    ~CellData545();
};

struct TESObjectCELL_View17 // src: XBOX_RETAIL_PDB 0x82374d30 (old: Cell545030)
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
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    CellData545* pData;
    void ClearPortalGraph();
    void FreeLoadedData();
};

// @fnv 0x00545030
// src: XBOX_RETAIL_PDB 0x82374d30
// pdb: TESObjectCELL::FreeLoadedData | TESObjectCELL.obj | debug, object-file gap fill, medium
// pdb locals: iter, spnode, pref, pbound, pparent
void TESObjectCELL_View17::FreeLoadedData()
{
    if (pData)
    {
        pData->list4C.RemoveAll();
        pData->list54.RemoveAll();
        void* pos = pData->map.GetFirstPos();
        while (pos)
        {
            NiPtr545<BSFaceGenNiNode_View8> node(0);
            MapKey545* key = 0;
            pData->map.GetNextPair(pos, key, node);
            if (key && node)
            {
                AnimData545* pAnimData = ((BSFaceGenNiNode_View8*)node)->GetAnimationData();
                if (pAnimData->FUN_00726070() == 2)
                    key->TESObjectREFR_FreeMultiBound();
            }
        }
        if (pData->owner)
        {
            ClearPortalGraph();
            Handler545* handler = ((Owner545*)pData->owner)->GetHandler();
            if (handler)
                handler->Detach(pData->owner);
        }
        delete pData;
        pData = 0;
    }
}

struct RefList;

struct FUN_00545670_vobj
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
    virtual void v13(unsigned int flags);
};

struct TESObjectCELL_View67 // src: XBOX_RETAIL_PDB 0x82371ec0 (old: FUN_00545670_cls)
{
    char pad[0xc4];
    char* m_c4;
    void TESObjectCELL_RemoveActivatingRef(void* apRef);
};

// @fnv 0x00545670
// src: COMMUNITY 0x00545670
// pdb: TESObjectCELL::RemoveActivatingRef | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: apRef
void TESObjectCELL_View67::TESObjectCELL_RemoveActivatingRef(void* apRef)
{
    if (m_c4 != 0)
    {
        ((RefList*)(m_c4 + 0x54))->RemoveMatchingItem(reinterpret_cast<unsigned int&>(apRef));
    }
    ((FUN_00545670_vobj*)apRef)->v13(0x4000000);
}

extern void* __cdecl Object_DispatchCommandFour(unsigned int);
extern unsigned char __cdecl TESObjectCELL_IsNodeCulled(int);
extern char DAT_011f426c, DAT_0102ed68, DAT_0102ed50;
struct AutoMemContext_View3 // src: XBOX_DEBUG_PDB 0x824a7ff8 (old: FUN_00404eb0)
{
    int m_uiContentCount;
    AutoMemContext_View3(int, int, const void*, int);
    ~AutoMemContext_View3();
};
struct Widget
{
    virtual void slot00();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual void slot07();
    virtual void slot08();
    virtual void slot09();
    virtual void slot0a();
    virtual void slot0b();
    virtual void slot0c();
    virtual void slot0d();
    virtual void slot0e();
    virtual void slot0f();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot1a();
    virtual void slot1b();
    virtual void slot1c();
    virtual void slot1d();
    virtual void slot1e();
    virtual void slot1f();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot2a();
    virtual void slot2b();
    virtual void slot2c();
    virtual void slot2d();
    virtual void slot2e();
    virtual void slot2f();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void Attach(Widget*, int);
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    void NiAVObject_SetTranslate(const void*);
    void NiAVObject_SetRotate(const void*);
    void NiAVObject_SetFixedBound(int);
    void NiAVObject_SetAlwaysDraw(int);
    void SetTaskFlag(int);
    void BSMultiBoundNode_SetCullingMode(int);
    void NiAVObject_SetAppCulled(unsigned char);
    void NiAVObject_Update(const void*);
    void AssignFixedString(const void*);
};
struct NiNode_View13 : Widget // src: XBOX_RETAIL_PDB 0x821f1fa8 (old: FUN_00a5ecb0)
{
    NiNode_View13(int);
    static __forceinline void* operator new(unsigned int n)
    {
        return Object_DispatchCommandFour(n);
    }
    static void operator delete(void*, unsigned int);
};
struct BSMultiBoundNode_View : Widget // src: XBOX_RETAIL_PDB 0x82858988 (old: FUN_00c46970)
{
    int unkac, unkb0;
    BSMultiBoundNode_View();
    void BSMultiBoundNode_SetCullingMode(int);
    void BSFaceGenNiNode_SetAnimationData(void*);
    static __forceinline void* operator new(unsigned int n)
    {
        return Object_DispatchCommandFour(n);
    }
    static void operator delete(void*, unsigned int);
};
struct BSMultiBound_View // src: XBOX_DEBUG_PDB 0x824f8518 (old: FUN_00c35e00)
{
    void* vfptr;
    int unk04, unk08, unk0c;
    BSMultiBound_View();
    void BSMultiBound_SetShape(void*);
    static __forceinline void* operator new(unsigned int n)
    {
        return Object_DispatchCommandFour(n);
    }
    static void operator delete(void*, unsigned int);
};
struct BSMultiBoundAABB_View // src: XBOX_RETAIL_PDB 0x8284d680 (old: FUN_00c37ec0)
{
    void* vfptr;
    int unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20;
    BSMultiBoundAABB_View();
    static __forceinline void* operator new(unsigned int n)
    {
        return Object_DispatchCommandFour(n);
    }
    static void operator delete(void*, unsigned int);
};
struct WidgetSlot
{
    Widget* pointer;
    void FUN_0066b0d0(Widget*);
};
struct ManagerResult
{
    int unk00;
    void BSPortalGraph_SetPortalNodeRoot(Widget*);
    int TESPackage_GetOnBeginIdle();
};
struct GlobalManager
{
    unsigned char BGSSaveLoadGame_GetSaveGameLoading();
    unsigned char BGSSaveLoadGame_SetThreadAllowChanges(int);
    void BGSSaveLoadGame_LoadCell(void*);
    unsigned char BGSSaveLoadGame_GetDeferInitForms();
    void InitForms(int);
};

struct ScaleVector
{
    float a, b, d;
    void NiUpdateData_Constructor(float, unsigned char = 0, unsigned char = 0);
};
struct TemporaryName
{
    int unk00;
    TemporaryName(const char*);
    ~TemporaryName();
};
struct TESObjectCELL_View3 // src: XBOX_DEBUG_PDB 0x82529bc8 (old: FUN_00545cf0_Cls)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    WidgetSlot m_mainB4;
    WidgetSlot m_secondaryB8;
    int unkBC, unkC0;
    WidgetSlot* m_parentC4;
    int unkC8, unkCC;
    unsigned char unkD0, m_enabledD1, unkD2, unkD3;
    Widget* TESObjectCELL_Get3D();
    void SetState(int);
    void TESObjectCELL_CreateLoadedData();
    void AttachMultiBoundNodes();
    void TESObjectCELL_InitHavok();
    ManagerResult* GetPortalGraph();
    Widget* GetOrCreateWidget();
};
// Returns the widget from FUN_00545cb0, building and attaching its child widgets if absent, then ensures a manager result item exists and returns the widget.
// @fnv 0x00545cf0
// pdb: TESObjectCELL::Load3D | TESObjectCELL.obj | retail, unique string literal, high
// pdb locals: pportalgraph, tempMemContext, pnode, pnew, message, UpdateData, tempAutoEvent, pmarkernode, i, pmbaabb, pmultibound, plandnode, ptemp, brestoreAllowChanges, ppnr
Widget* TESObjectCELL_View3::GetOrCreateWidget()
{
    Widget* a;
    AutoMemContext_View3 b(0x1a, 1, &DAT_0102ed68, 0xd84);
    Widget* c;
    ManagerResult* d;
    ScaleVector e;
    a = TESObjectCELL_Get3D();
    if (!a)
    {
        SetState(2);
        m_enabledD1 = 0;
        a = new NiNode_View13(0);
        a->NiAVObject_SetTranslate(&DAT_011f426c);
        a->NiAVObject_SetRotate(&NiMatrix3_IDENTITY);
        a->NiAVObject_SetFixedBound(1);
        a->NiAVObject_SetAlwaysDraw(1);
        Widget* current = new NiNode_View13(0);
        current->NiAVObject_SetAlwaysDraw(1);
        current->NiAVObject_SetFixedBound(1);
        current->NiAVObject_SetAppCulled(TESObjectCELL_IsNodeCulled(0));
        a->Attach(current, 1);
        current = new NiNode_View13(0);
        current->NiAVObject_SetAlwaysDraw(1);
        current->NiAVObject_SetFixedBound(1);
        current->SetTaskFlag(1);
        current->NiAVObject_SetAppCulled(TESObjectCELL_IsNodeCulled(1));
        a->Attach(current, 1);
        c = current;
        current = new NiNode_View13(0);
        current->NiAVObject_SetAlwaysDraw(1);
        current->NiAVObject_SetFixedBound(1);
        current->NiAVObject_SetAppCulled(TESObjectCELL_IsNodeCulled(9));
        c->Attach(current, 1);
        m_mainB4.FUN_0066b0d0(current);
        current = new NiNode_View13(0);
        current->NiAVObject_SetAlwaysDraw(1);
        current->NiAVObject_SetFixedBound(1);
        current->NiAVObject_SetAppCulled(TESObjectCELL_IsNodeCulled(10));
        c->Attach(current, 1);
        m_secondaryB8.FUN_0066b0d0(current);
        current = new NiNode_View13(0);
        current->NiAVObject_SetAlwaysDraw(1);
        current->NiAVObject_SetFixedBound(1);
        current->NiAVObject_SetAppCulled(TESObjectCELL_IsNodeCulled(2));
        a->Attach(current, 1);
        for (int i = 0; i < 4; ++i)
        {
            BSMultiBoundNode_View* pConfigWidget = new BSMultiBoundNode_View();
            pConfigWidget->BSMultiBoundNode_SetCullingMode(1);
            BSMultiBound_View* page = new BSMultiBound_View();
            BSMultiBoundAABB_View* list = new BSMultiBoundAABB_View();
            page->BSMultiBound_SetShape(list);
            pConfigWidget->BSFaceGenNiNode_SetAnimationData(page);
            current->Attach(pConfigWidget, 1);
        }
        current = new NiNode_View13(0);
        current->NiAVObject_SetAlwaysDraw(1);
        current->NiAVObject_SetFixedBound(1);
        current->NiAVObject_SetAppCulled(TESObjectCELL_IsNodeCulled(3));
        a->Attach(current, 1);
        current = new NiNode_View13(0);
        current->NiAVObject_SetAlwaysDraw(1);
        current->NiAVObject_SetFixedBound(1);
        current->NiAVObject_SetAppCulled(0);
        a->Attach(current, 1);
        current = new NiNode_View13(0);
        current->NiAVObject_SetAlwaysDraw(1);
        current->NiAVObject_SetFixedBound(1);
        current->NiAVObject_SetAppCulled(TESObjectCELL_IsNodeCulled(5));
        a->Attach(current, 1);
        current = new NiNode_View13(0);
        current->NiAVObject_SetAlwaysDraw(1);
        current->NiAVObject_SetFixedBound(1);
        current->NiAVObject_SetAppCulled(TESObjectCELL_IsNodeCulled(6));
        a->Attach(current, 1);
        current = new NiNode_View13(0);
        current->NiAVObject_SetAlwaysDraw(1);
        current->NiAVObject_SetFixedBound(1);
        current->NiAVObject_SetAppCulled(TESObjectCELL_IsNodeCulled(7));
        a->Attach(current, 1);
        a->Attach(current, 1);
        current = new NiNode_View13(0);
        current->NiAVObject_SetAlwaysDraw(1);
        current->NiAVObject_SetFixedBound(1);
        current->NiAVObject_SetAppCulled(TESObjectCELL_IsNodeCulled(8));
        a->Attach(current, 1);
        a->Attach(current, 1);

        e.NiUpdateData_Constructor(0.0f);
        a->NiAVObject_Update(&e);
        TESObjectCELL_CreateLoadedData();
        m_parentC4->FUN_0066b0d0(a);
        AttachMultiBoundNodes();
        TESObjectCELL_InitHavok();
        if (!((GlobalManager*)pSaveLoadGame)->BGSSaveLoadGame_GetSaveGameLoading())
        {
            unsigned char saved = ((GlobalManager*)pSaveLoadGame)->BGSSaveLoadGame_SetThreadAllowChanges(0);
            ((GlobalManager*)pSaveLoadGame)->BGSSaveLoadGame_LoadCell(this);
            if (!((GlobalManager*)pSaveLoadGame)->BGSSaveLoadGame_GetDeferInitForms())
                ((GlobalManager*)pSaveLoadGame)->InitForms(0);
            ((GlobalManager*)pSaveLoadGame)->BGSSaveLoadGame_SetThreadAllowChanges(saved);
        }
        SetState(3);
    }
    d = GetPortalGraph();
    if (!d->TESPackage_GetOnBeginIdle())
    {
        Widget* item = new NiNode_View13(0);
        item->AssignFixedString(&TemporaryName(&DAT_0102ed50));
        d->BSPortalGraph_SetPortalNodeRoot(item);
    }

    return a;
}

struct CellInput
{
    bool TESObjectCELL_GetInterior();
    ExtraDataList* GetExtraDataList();
};
struct NiFixedString_View // src: XBOX_RETAIL_PDB 0x82288458 (old: FUN_00438170)
{
    unsigned int field00;
    NiFixedString_View(const char*);
    ~NiFixedString_View();
};
void* __cdecl Renderer_GetNIRenderer();
NiRenderer* __cdecl NiXenonRenderer_GetRenderer();
void* __cdecl NiRenderedTexture_Create(const NiFixedString_View&, int, int, void*, void*, int, int, int);
extern bool DAT_011f4ac0;
extern int DAT_011ab3c8;
extern bool DAT_011ab3c4;
extern int DAT_011ab3cc;
extern const char str_0102edac[];
struct LockedRect
{
    int field00;
    char* field04;
};
struct ExtraOut
{
    void ExtraDataList_SetCanopyShadowMask(bool, void*, LockedRect**);
};
struct DeviceTexture
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual int __stdcall LockRect(int, LockedRect*, void*, int);
};
struct RenderData
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual int GetHeight();
    virtual DeviceTexture* GetTexture();
    RenderData* FUN_0059bb30();
};
// @fnv 0x00547830
// src: XBOX_RETAIL_PDB 0x82366e48
// pdb: TESObjectCELL::CreateCanopyShadowMaskForCell | TESObjectCELL.obj | retail, string-set bridge, high
// pdb params: apCell, apOutTex, apOutRect
// pdb locals: icount, pd3dtexture, ptexdata, pbits, i
int __cdecl TESObjectCELL_CreateCanopyShadowMaskForCell(CellInput* apCell, RenderData** apOutTex, LockedRect** apOutRect)
{
    *apOutTex = 0;
    if (!apCell || apCell->TESObjectCELL_GetInterior() || !Renderer_GetNIRenderer())
        return false;
    DAT_011f4ac0 = true;
    DAT_011ab3c8 = 50;
    DAT_011ab3c4 = false;
    *apOutTex = (RenderData*)NiRenderedTexture_Create(NiFixedString_View(str_0102edac), 64, 64, NiXenonRenderer_GetRenderer(), &DAT_011ab3cc, 0, 0, 0);
    DAT_011f4ac0 = false;
    DAT_011ab3c4 = true;
    ((ExtraOut*)apCell->GetExtraDataList())->ExtraDataList_SetCanopyShadowMask(true, *apOutTex, apOutRect);
    RenderData* data2 = (*apOutTex)->FUN_0059bb30();
    DeviceTexture* texture4 = data2->GetTexture();
    texture4->LockRect(0, *apOutRect, 0, 0);
    int count3 = (*apOutRect)->field00 * (*apOutTex)->GetHeight();
    char* pixels2 = (*apOutRect)->field04;
    for (int i2 = 0; i2 < count3; ++i2)
        pixels2[i2] = 0;
    return 1;
}

class C5479C0WorldSpace;

struct C5479C0Grid
{
    int unk00;
    unsigned char* m_pcData;
};

class C5479C0Renderer
{
  public:
    virtual void VFunc00();
    virtual void VFunc04();
    virtual void VFunc08();
    virtual void VFunc0C();
    virtual void VFunc10();
    virtual void VFunc14();
    virtual void VFunc18();
    virtual void VFunc1C();
    virtual void VFunc20();
    virtual void VFunc24();
    virtual void VFunc28();
    virtual void VFunc2C();
    virtual void VFunc30();
    virtual void VFunc34();
    virtual void VFunc38();
    virtual void VFunc3C();
    virtual void VFunc40();
    virtual void VFunc44();
    virtual void VFunc48();
    virtual void __stdcall Attach(int iArg1, C5479C0Grid* pkGrid, int iArg2, int iArg3);
};

class C5479C0Object3D
{
  public:
    virtual void VFunc00();
    virtual void VFunc04();
    virtual void VFunc08();
    virtual void VFunc0C();
    virtual void VFunc10();
    virtual void VFunc14();
    virtual void VFunc18();
    virtual void VFunc1C();
    virtual void VFunc20();
    virtual void VFunc24();
    virtual void VFunc28();
    virtual void VFunc2C();
    virtual void VFunc30();
    virtual void VFunc34();
    virtual void VFunc38();
    virtual void VFunc3C();
    virtual void VFunc40();
    virtual void VFunc44();
    virtual void VFunc48();
    virtual void VFunc4C();
    virtual void VFunc50();
    virtual void VFunc54();
    virtual void VFunc58();
    virtual void VFunc5C();
    virtual void VFunc60();
    virtual void VFunc64();
    virtual void VFunc68();
    virtual void VFunc6C();
    virtual void VFunc70();
    virtual void VFunc74();
    virtual void VFunc78();
    virtual void VFunc7C();
    virtual void VFunc80();
    virtual void VFunc84();
    virtual void VFunc88();
    virtual void VFunc8C();
    virtual void VFunc90();
    virtual void VFunc94();
    virtual void VFunc98();
    virtual C5479C0Renderer* GetRenderer();
};

class C5479C0Land
{
  public:
    C5479C0Object3D* Get3D();
};

class ExtraDataList_View87 // src: XBOX_RETAIL_PDB 0x822779e8 (old: C5479C0List)
{
  public:
    void FindLand(C5479C0Land** apOutTex, C5479C0Grid** apOutRect);
};

class C5479C0Cell
{
  public:
    ExtraDataList_View87* GetLandList();
};

class TESDataHandler_View5 // src: XBOX_RETAIL_PDB 0x822ac888 (old: C5479C0DataHandler)
{
  public:
    C5479C0Cell* GetContainingCell(int aiX, int aiY, C5479C0WorldSpace* apWorldSpace, bool abCreateCell);
};

extern TESDataHandler_View5* g_pk5479C0DataHandler;

void __cdecl C5479C0CreateLand(C5479C0Cell* apCell, C5479C0Land** apOutTex, C5479C0Grid** apOutRect);


// @fnv 0x005479c0
// src: XBOX_RETAIL_PDB 0x005479c0
// pdb: TESObjectCELL::PlaceCanopyShadowInAdjacentCell | TESObjectCELL.obj | retail, object-file gap fill, high
// pdb params: aiX, aiY, apRect, aiIndex, aiValue
// pdb locals: ptex, ptmpData, ptmpCell, pd3dtexture, ptexdata
void TESObjectCELL::PlaceCanopyShadowInAdjacentCell(int aiX, int aiY, MaskTexture** apRect, int aiIndex, unsigned char aiValue)
{
    C5479C0Cell* pkTargetCell = 0;
    unsigned char* pcData = 0;
    C5479C0Land* pkL = 0;

    if (!*reinterpret_cast<C5479C0Grid**>(apRect))
    {
        pkTargetCell = g_pk5479C0DataHandler->GetContainingCell(aiX, aiY, reinterpret_cast<C5479C0WorldSpace*>(GetParentWorldSpace()), false);
        if (pkTargetCell)
        {
            pkTargetCell->GetLandList()->FindLand(&pkL, reinterpret_cast<C5479C0Grid**>(apRect));
            if (!pkL)
                C5479C0CreateLand(pkTargetCell, &pkL, reinterpret_cast<C5479C0Grid**>(apRect));
        }
        else
        {
            return;
        }
    }

    if (*reinterpret_cast<C5479C0Grid**>(apRect))
    {
        if (!(*reinterpret_cast<C5479C0Grid**>(apRect))->m_pcData)
        {
            C5479C0Object3D* pk3D = pkL->Get3D();
            C5479C0Renderer* pkRenderer = pk3D->GetRenderer();
            pkRenderer->Attach(0, *reinterpret_cast<C5479C0Grid**>(apRect), 0, 0);
        }
        pcData = (*reinterpret_cast<C5479C0Grid**>(apRect))->m_pcData;
        if (pcData[aiIndex])
            pcData[aiIndex] = 0xff;
        else
            pcData[aiIndex] = aiValue;
    }
}

class ActiveEffect;
class AnimIdle;
namespace fnv_005497c0 {

struct NiPoint3_View // src: XBOX_DEBUG_PDB 0x824c1dd0 (old: FUN_006815c0)
{
    void* _ref_006815c0();
};

struct Inner52
{
    int d0, d1, d2, d3, d4, d5, d6, d7, d8, d9, d10, d11, d12;
};
struct NiFrustumPlanes_View // src: XBOX_DEBUG_PDB 0x8253beb0 (old: FUN_0045c620)
{
    NiFrustumPlanes_View();
    int pad00[27];
    Inner52 arr;
    unsigned char t0;
    unsigned char t1;
    unsigned char t2;
    unsigned char flagA3;
    void* iter;
};

struct ItemObj
{
    bool BSOcclusionPlane_TestIntersection(void* aBound);
};
struct VObj
{
    virtual void vph0();
    virtual void vph1();
    virtual void vph2();
    virtual void vph3();
    virtual void vph4();
    virtual void vph5();
    virtual void vph6();
    virtual void vph7();
    virtual void vph8();
    virtual void vph9();
    virtual void vph10();
    virtual void vph11();
    virtual void vph12();
    virtual void vph13();
    virtual void vph14();
    virtual void vph15();
    virtual void vph16();
    virtual void vph17();
    virtual void vph18();
    virtual void vph19();
    virtual void vph20();
    virtual void vph21();
    virtual void vph22();
    virtual void vph23();
    virtual void vph24();
    virtual void vph25();
    virtual void vph26();
    virtual void vph27();
    virtual void vph28();
    virtual void vph29();
    virtual void vph30();
    virtual void vph31();
    virtual void vph32();
    virtual void vph33();
    virtual void vph34();
    virtual void vph35();
    virtual void vph36();
    virtual void vph37();
    virtual void vph38();
    virtual void vph39();
    virtual void vph40();
    virtual void vph41();
    virtual void vph42();
    virtual void vph43();
    virtual void vph44();
    virtual void vph45();
    virtual void vph46();
    virtual void vph47();
    virtual void vph48();
    virtual void vph49();
    virtual void vph50();
    virtual void vph51();
    virtual void vph52();
    virtual void vph53();
    virtual void vph54();
    virtual void f_dc(void* b, int a);
    virtual void vph56();
    virtual void vph57();
    virtual void f_e8(void* b);
    virtual void vph59();
    virtual void vph60();
    virtual void vph61();
    virtual void vph62();
    virtual void vph63();
    virtual unsigned char f100();
    virtual void* f104();
    virtual unsigned char f108(CellPoint3* p);
    virtual void vph67();
    virtual int f110(void* b);
    void BSMultiBoundRoom_AddOccluder(void* apOccluder);
};
struct P2Obj;
struct AObj
{
    virtual void vph0();
    virtual void vph1();
    virtual void vph2();
    virtual void vph3();
    virtual void vph4();
    virtual void vph5();
    virtual void vph6();
    virtual void vph7();
    virtual void vph8();
    virtual void vph9();
    virtual void vph10();
    virtual void vph11();
    virtual void vph12();
    virtual void vph13();
    virtual void vph14();
    virtual void vph15();
    virtual void vph16();
    virtual void vph17();
    virtual void vph18();
    virtual void vph19();
    virtual void vph20();
    virtual void vph21();
    virtual void vph22();
    virtual void vph23();
    virtual void vph24();
    virtual void vph25();
    virtual void vph26();
    virtual void vph27();
    virtual void vph28();
    virtual void vph29();
    virtual void vph30();
    virtual void vph31();
    virtual void vph32();
    virtual void vph33();
    virtual void vph34();
    virtual void vph35();
    virtual void vph36();
    virtual void vph37();
    virtual void vph38();
    virtual void vph39();
    virtual void vph40();
    virtual void vph41();
    virtual void vph42();
    virtual void vph43();
    virtual void vph44();
    virtual void vph45();
    virtual void vph46();
    virtual void vph47();
    virtual void vph48();
    virtual void vph49();
    virtual void vph50();
    virtual void vph51();
    virtual void vph52();
    virtual void vph53();
    virtual void vph54();
    virtual void vph55();
    virtual void vph56();
    virtual void vph57();
    virtual void vph58();
    virtual void vph59();
    virtual void vph60();
    virtual void vph61();
    virtual void vph62();
    virtual void vph63();
    virtual unsigned char f100();
    virtual void vph65();
    virtual void vph66();
    virtual void vph67();
    virtual void vph68();
    virtual void vph69();
    virtual void vph70();
    virtual void vph71();
    virtual void vph72();
    virtual void vph73();
    virtual void vph74();
    virtual void vph75();
    virtual void vph76();
    virtual void vph77();
    virtual void vph78();
    virtual void vph79();
    virtual void vph80();
    virtual void vph81();
    virtual void vph82();
    virtual void vph83();
    virtual void vph84();
    virtual void vph85();
    virtual void vph86();
    virtual void vph87();
    virtual void vph88();
    virtual void vph89();
    virtual void vph90();
    virtual void vph91();
    virtual void vph92();
    virtual void vph93();
    virtual void vph94();
    virtual void vph95();
    virtual void vph96();
    virtual void vph97();
    virtual void vph98();
    virtual void vph99();
    virtual void vph100();
    virtual void vph101();
    virtual void vph102();
    virtual void vph103();
    virtual void vph104();
    virtual void vph105();
    virtual void vph106();
    virtual void vph107();
    virtual void vph108();
    virtual void vph109();
    virtual void vph110();
    virtual void vph111();
    virtual void vph112();
    virtual void vph113();
    virtual void vph114();
    virtual void vph115();
    virtual P2Obj* f1d0();
    void TESObjectREFR_SetMultiBoundRef(int apRef);
};
struct P2Obj
{
};
struct NiAVObject_View36 // src: XBOX_DEBUG_PDB 0x824fe2e8 (old: FUN_0043d450_Owner)
{
    NiBound* NiAVObject_GetWorldBound();
};
struct FUN_009611e0_shell
{
    int NiAVObject_GetParent();
};
struct CellMirror
{
    char pad00[0xc4];
    char* f_c4;
};
struct FGModelMap
{
    bool GetAt(void* a, GO& b);
};

struct ArrHelper
{
    bool NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty() const;
};

struct TESObjectREFR_GetFlags_caller
{
    unsigned int CallGetFlags();
};
struct ListStandIn
{
    int* NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(int** iter);
};
struct SSNode
{
    bool BSOcclusionPlane_WithinFrustum(void* aPlanes, int abViewHitPlane, CellPoint3 akViewIntersection);
};
struct BSPortal_View3 // src: XBOX_DEBUG_PDB 0x8253aa70 (old: FUN_0045c4c0_cls)
{
    unsigned int BSPortal_QSharedGeometryNode();
};

class AnimIdlePointer
{
  public:
    AnimIdle* m_pObject;
    AnimIdlePointer(AnimIdle* p);
    ~AnimIdlePointer();
    AnimIdle* operator->() const;
};


struct ExtraDataList_View328 // src: XBOX_RETAIL_PDB 0x822788e0 (old: FUN_00422120_shell)
{
    BSOcclusionPlane* ExtraDataList_GetOcclusionPlane();
};
ExtraDataList* __fastcall BSFile_GetDevice(TESObjectREFR* p1);
int __fastcall NiAVObject_GetWorldRotate(int p2);
bool __cdecl AILinearTaskThreadManager_ShouldQueue3DTask();
void __cdecl TESObjectCELL_QueueAttachChild(AObj* p1, void* x);

// @fnv 0x005497c0
// pdb: TESObjectCELL::TestObjectAgainstRoom | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: apRef, apRef3D, apBoundRef, abFoundRoom, abMultipleRoomTest
// pdb locals: spnode, bocclusionplane, kcenter, pportalgraph, proom, bportalshared, bmultipleportals, kboxplanes, ktransform, bboxbound, kportaliter, pattachportal, pportal, badd, pobject
} // namespace fnv_005497c0

// src: COMMUNITY 0x005497c0
bool TESObjectCELL::TestObjectAgainstRoom(::AObj* apRef, ::P2Obj* apRef3D, int apBoundRef, unsigned char* abFoundRoom, unsigned char abMultipleRoomTest)
{
    using namespace fnv_005497c0;
    using fnv_005497c0::AObj;
    using fnv_005497c0::P2Obj;
    VObj* kIter_;
    ItemObj* item;
    bool foundFirst9;
    bool foundSecond3;
    bool usePt;
    CellPoint3 point;
    BSPortalGraph* graphH;
    BSPortalGraph* graph;
    point = *(CellPoint3*)((NiPoint3_View*)((NiAVObject_View36*)apRef3D)->NiAVObject_GetWorldBound())->_ref_006815c0();
    usePt = false;
    if (((ExtraDataList_View328*)BSFile_GetDevice((TESObjectREFR*)reinterpret_cast<fnv_005497c0::AObj*>(apRef)))->ExtraDataList_GetOcclusionPlane() != 0)
    {
        point = *(CellPoint3*)((ExtraDataList_View328*)BSFile_GetDevice((TESObjectREFR*)reinterpret_cast<fnv_005497c0::AObj*>(apRef)))->ExtraDataList_GetOcclusionPlane()->FUN_00413f40();
        usePt = true;
    }
    AnimIdlePointer objTmp(0);
    ((FGModelMap*)(((CellMirror*)this)->f_c4 + 0x3c))->GetAt((void*)apBoundRef, *(GO*)&objTmp);
    if ((VObj*)(void*)objTmp.operator->() == 0 || ((VObj*)(void*)objTmp.operator->())->f104() == 0)
    {
        return false;
    }
    if (abMultipleRoomTest)
    {
        // The accessor supplies the MagicTarget subobject; the qualified call adjusts back to it.
        if (!((ArrHelper*)((NonActorMagicTarget*)((char*)((TESObjectCELL*)this)->GetPortalGraph_009d9f20() - sizeof(BSExtraData)))
                  ->NonActorMagicTarget::GetActiveEffectList())
                 ->NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty())
        {
            if (!reinterpret_cast<fnv_005497c0::AObj*>(apRef)->f100())
            {
                graphH = ((TESObjectCELL*)this)->GetPortalGraph_009d9f20();
                graphH->BSPortalGraph_AttachAlwaysRenderChild(reinterpret_cast<::P2Obj*>(apRef3D));
                if (((FUN_009611e0_shell*)apRef3D)->NiAVObject_GetParent() != 0)
                {
                    if (!AILinearTaskThreadManager_ShouldQueue3DTask())
                    {
                        ((VObj*)(void*)((FUN_009611e0_shell*)apRef3D)->NiAVObject_GetParent())->f_e8(apRef3D);
                    }
                    else
                    {
                        TESObjectCELL_QueueAttachChild(reinterpret_cast<fnv_005497c0::AObj*>(apRef), 0);
                    }
                }
            }
            else
            {
                if (!AILinearTaskThreadManager_ShouldQueue3DTask())
                {
                    ((VObj*)(void*)((TESObjectCELL*)this)->GetActorNode())->f_dc(apRef3D, 1);
                }
                else
                {
                    TESObjectCELL_QueueAttachChild(reinterpret_cast<fnv_005497c0::AObj*>(apRef), ((TESObjectCELL*)this)->GetActorNode());
                }
            }
            *abFoundRoom = 1;
            return true;
        }
    }
    if ((VObj*)(void*)objTmp.operator->() != 0)
    {
        if (((VObj*)(void*)objTmp.operator->())->f108(&point) ||
            (abMultipleRoomTest && ((VObj*)(void*)objTmp.operator->())->f110(((NiAVObject_View36*)apRef3D)->NiAVObject_GetWorldBound())))
        {
            reinterpret_cast<fnv_005497c0::AObj*>(apRef)->TESObjectREFR_SetMultiBoundRef(apBoundRef);
            if (abMultipleRoomTest)
            {
                if (*abFoundRoom)
                {
                    if (!reinterpret_cast<fnv_005497c0::AObj*>(apRef)->f100())
                    {
                        graph = ((TESObjectCELL*)this)->GetPortalGraph_009d9f20();
                        graph->BSPortalGraph_AttachAlwaysRenderChild(reinterpret_cast<::P2Obj*>(apRef3D));
                        if (((FUN_009611e0_shell*)apRef3D)->NiAVObject_GetParent() != 0)
                        {
                            if (!AILinearTaskThreadManager_ShouldQueue3DTask())
                            {
                                ((VObj*)(void*)((FUN_009611e0_shell*)apRef3D)->NiAVObject_GetParent())->f_e8(apRef3D);
                            }
                            else
                            {
                                TESObjectCELL_QueueAttachChild(reinterpret_cast<fnv_005497c0::AObj*>(apRef), 0);
                            }
                        }
                    }
                    else
                    {
                        if (!AILinearTaskThreadManager_ShouldQueue3DTask())
                        {
                            ((VObj*)(void*)((TESObjectCELL*)this)->GetActorNode())->f_dc(apRef3D, 1);
                        }
                        else
                        {
                            TESObjectCELL_QueueAttachChild(reinterpret_cast<fnv_005497c0::AObj*>(apRef), ((TESObjectCELL*)this)->GetActorNode());
                        }
                    }
                    return true;
                }
            }
            kIter_ = (VObj*)((VObj*)(void*)objTmp.operator->())->f104();
            if (usePt)
            {
                kIter_->BSMultiBoundRoom_AddOccluder(((ExtraDataList_View328*)BSFile_GetDevice((TESObjectREFR*)reinterpret_cast<fnv_005497c0::AObj*>(apRef)))->ExtraDataList_GetOcclusionPlane());
                return true;
            }
            foundSecond3 = 0;
            foundFirst9 = 0;
            if (((TESObjectREFR_GetFlags_caller*)((BSMultiBoundRoom*)kIter_)->TESCombatStyle_GetAdvancedData())->CallGetFlags() > 0)
            {
                NiFrustumPlanes_View big4;
                big4.arr = *(Inner52*)NiAVObject_GetWorldRotate((int)apRef3D);
                big4.flagA3 = 0;
                big4.iter = ((AnimIdlePointer*)((BSMultiBoundRoom*)kIter_)->TESCombatStyle_GetAdvancedData())->operator->();
                item = 0;
                while (!!big4.iter)
                {
                    ItemObj* p = (ItemObj*)*(
                        ((ListStandIn*)((BSMultiBoundRoom*)kIter_)->TESCombatStyle_GetAdvancedData())->NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext((int**)&big4.iter));
                    if (p != 0)
                    {
                        bool found3 = false;
                        if (big4.flagA3)
                        {
                            found3 = ((SSNode*)p)->BSOcclusionPlane_WithinFrustum(&big4, 0, *(CellPoint3*)&_NiPoint3_ZERO);
                        }
                        else
                        {
                            found3 = p->BSOcclusionPlane_TestIntersection(((NiAVObject_View36*)apRef3D)->NiAVObject_GetWorldBound());
                        }
                        if (found3)
                        {
                            if (foundFirst9 == 0)
                            {
                                item = p;
                                foundFirst9 = 1;
                            }
                            else
                            {
                                foundSecond3 = 1;
                                if (((FUN_009611e0_shell*)apRef3D)->NiAVObject_GetParent() !=
                                    (int)(void*)this->GetDynamicNode())
                                {
                                    if (!reinterpret_cast<fnv_005497c0::AObj*>(apRef)->f100())
                                    {
                                        if (!reinterpret_cast<fnv_005497c0::AObj*>(apRef)->f100())
                                        {
                                            BSPortalGraph* graph9 = ((TESObjectCELL*)this)->GetPortalGraph_009d9f20();
                                            graph9->BSPortalGraph_AttachAlwaysRenderChild(reinterpret_cast<::P2Obj*>(apRef3D));
                                            if (((FUN_009611e0_shell*)apRef3D)->NiAVObject_GetParent() != 0)
                                            {
                                                if (!AILinearTaskThreadManager_ShouldQueue3DTask())
                                                {
                                                    ((VObj*)(void*)((FUN_009611e0_shell*)apRef3D)->NiAVObject_GetParent())
                                                        ->f_e8(apRef3D);
                                                }
                                                else
                                                {
                                                    TESObjectCELL_QueueAttachChild(reinterpret_cast<fnv_005497c0::AObj*>(apRef), 0);
                                                }
                                            }
                                        }
                                        else
                                        {
                                            if (!AILinearTaskThreadManager_ShouldQueue3DTask())
                                            {
                                                ((VObj*)(void*)((TESObjectCELL*)this)->GetActorNode())
                                                    ->f_dc(apRef3D, 1);
                                            }
                                            else
                                            {
                                                TESObjectCELL_QueueAttachChild(reinterpret_cast<fnv_005497c0::AObj*>(apRef), ((TESObjectCELL*)this)->GetActorNode());
                                            }
                                        }
                                    }
                                }
                                break;
                            }
                        }
                    }
                }
                if (foundFirst9)
                {
                    if (!foundSecond3)
                    {
                        if (((FUN_009611e0_shell*)reinterpret_cast<fnv_005497c0::AObj*>(apRef)->f1d0())->NiAVObject_GetParent() !=
                            (int)((BSPortal_View3*)item)->BSPortal_QSharedGeometryNode())
                        {
                            {
                                BSPortalGraph* graph;
                                graph = ((TESObjectCELL*)this)->GetPortalGraph_009d9f20();
                                AnimIdlePointer obj2(0);
                                graph->BSPortalGraph_DetachAlwaysRenderChild(reinterpret_cast<::P2Obj*>(apRef3D));
                                if (!AILinearTaskThreadManager_ShouldQueue3DTask())
                                {
                                    ((VObj*)(void*)((BSPortal_View3*)item)->BSPortal_QSharedGeometryNode())->f_dc(apRef3D, 1);
                                }
                                else
                                {
                                    TESObjectCELL_QueueAttachChild(reinterpret_cast<fnv_005497c0::AObj*>(apRef), (void*)((BSPortal_View3*)item)->BSPortal_QSharedGeometryNode());
                                }
                            }
                        }
                    }
                }
            }
            if (!foundFirst9)
            {
                if (((FUN_009611e0_shell*)apRef3D)->NiAVObject_GetParent() != (int)(VObj*)(void*)objTmp.operator->())
                {
                    {
                        BSPortalGraph* graph;
                        graph = ((TESObjectCELL*)this)->GetPortalGraph_009d9f20();
                        AnimIdlePointer _obj3(0);
                        graph->BSPortalGraph_DetachAlwaysRenderChild(reinterpret_cast<::P2Obj*>(apRef3D));
                        if (!AILinearTaskThreadManager_ShouldQueue3DTask())
                        {
                            ((VObj*)(void*)objTmp.operator->())->f_dc(apRef3D, 1);
                        }
                        else
                        {
                            TESObjectCELL_QueueAttachChild(reinterpret_cast<fnv_005497c0::AObj*>(apRef), (VObj*)(void*)objTmp.operator->());
                        }
                    }
                }
            }
            *abFoundRoom = 1;
            if (!abMultipleRoomTest || foundSecond3)
            {
                return true;
            }
            else
            {
                return false;
            }
        }
    }
endFalse:
    return false;
}

namespace fnv_005497c0 {
}  // namespace fnv_005497c0

struct Obj;
struct Ref;
struct Extra;
struct Plane;
struct Graph;
struct Obj
{
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05c();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06c();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07c();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08c();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09c();
    virtual void v0a0();
    virtual void v0a4();
    virtual void v0a8();
    virtual void v0ac();
    virtual void v0b0();
    virtual void v0b4();
    virtual void v0b8();
    virtual void v0bc();
    virtual void v0c0();
    virtual void v0c4();
    virtual void v0c8();
    virtual void v0cc();
    virtual void v0d0();
    virtual void v0d4();
    virtual void v0d8();
    virtual void Attach(Obj*, bool);
    virtual void v0e0();
    virtual void v0e4();
    virtual void Detach(Obj*);
    virtual void v0ec();
    virtual void v0f0();
    virtual void v0f4();
    virtual void v0f8();
    virtual void v0fc();
    virtual void v100();
    virtual Obj* IsSceneNode();
    Obj* Parent();
    Ref* Owner();
    void* NiAVObject_GetWorldBound();
};
struct Form
{
    unsigned int Type();
};
struct Ref
{
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05c();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06c();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07c();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08c();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09c();
    virtual void v0a0();
    virtual void v0a4();
    virtual void v0a8();
    virtual void v0ac();
    virtual void v0b0();
    virtual void v0b4();
    virtual void v0b8();
    virtual void v0bc();
    virtual void v0c0();
    virtual void v0c4();
    virtual void v0c8();
    virtual void v0cc();
    virtual void v0d0();
    virtual void v0d4();
    virtual void v0d8();
    virtual void v0dc();
    virtual void v0e0();
    virtual void v0e4();
    virtual void v0e8();
    virtual void v0ec();
    virtual void v0f0();
    virtual void v0f4();
    virtual void v0f8();
    virtual void v0fc();
    virtual bool IsActor();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12c();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13c();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14c();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15c();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v16c();
    virtual void v170();
    virtual void v174();
    virtual void v178();
    virtual void v17c();
    virtual void v180();
    virtual void v184();
    virtual void v188();
    virtual void v18c();
    virtual void v190();
    virtual void v194();
    virtual void v198();
    virtual void v19c();
    virtual void v1a0();
    virtual void v1a4();
    virtual void v1a8();
    virtual void v1ac();
    virtual void v1b0();
    virtual void v1b4();
    virtual void v1b8();
    virtual void v1bc();
    virtual void v1c0();
    virtual void v1c4();
    virtual void v1c8();
    virtual void v1cc();
    virtual Obj* Get3D();
    Form* Base();
    Extra* Extras();
    Obj* PlayerNode();
    bool Test(Ref*);
    bool Test2(Ref*);
    Extra* OtherExtras();
    void Update(Ref*);
};
struct Plane
{
    bool BSOcclusionPlane_TestIntersection(void*);
    Obj* BSPortal_QSharedGeometryNode();
};
struct Link
{
    Ref** Item();
    Link* Next();
};
struct Extra
{
    Ref* Linked();
    Link* Links();
    Ref* Select(bool);
    Plane* ExtraDataList_GetOcclusionPlane();
    Obj* Find(Ref*);
};
struct Ptr
{
    Obj* ptr;
    Ptr(Obj*);
    ~Ptr();
    operator Obj*() const;
    Ptr& operator=(Obj*);
};
struct VisitMap
{
    virtual ~VisitMap();
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    VisitMap(unsigned int, bool);
    void BSMapBase_TESObjectREFR_bool_SetAt(Ref*, bool);
    bool NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_GetAt(Ref*, bool*);
};

// Exe 0x0054a070: unit-local Map view; declarations and layout are preserved.
struct TesobjectcellMapView
{
    void* First();
    void Next(void*&, Ref*&, Ptr&);
};
struct Loaded
{
    int f00;
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
    int f34;
    int f38;
    TesobjectcellMapView map;
};
struct List
{
    operator void*() const;
    Plane*& NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(void*&);
};
struct Graph
{
    List* FUN_007d6bb0();
    void BSPortalGraph_AttachAlwaysRenderChild(Obj*);
    void Add(Obj*);
    void BSPortalGraph_AddOccluder(Plane*);
};
struct Task
{
    int f00;
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    Task(Ref*, Obj*);
};
struct Manager
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void Queue(Task*);
};
struct Settings
{
    bool Enabled();
};
extern Settings settings;
extern Form* markerA;
extern Form* markerB;
extern Ref* player;
extern Manager* manager;
struct Pending
{
    void Add(Ref*, Ref*);
};
extern Pending pending;
bool AILinearTaskThreadManager_ShouldQueue3DTask();
void TESObjectCELL_QueueAttachChild(Ref*, Obj*);
void* __cdecl operator new(unsigned int);
void __cdecl operator delete(void*);
struct Cell
{
    int f00;
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
    int f34;
    int f38;
    int f3c;
    int f40;
    int f44;
    int f48;
    int f4c;
    int f50;
    int f54;
    int f58;
    int f5c;
    int f60;
    int f64;
    int f68;
    int f6c;
    int f70;
    int f74;
    int f78;
    int f7c;
    int f80;
    int f84;
    int f88;
    int f8c;
    int f90;
    int f94;
    int f98;
    int f9c;
    int fa0;
    int fa4;
    int fa8;
    int fac;
    int fb0;
    int fb4;
    int fb8;
    int fbc;
    int fc0;
    Loaded* loaded;
    Obj* Dynamic();
    Graph* GraphA();
    Graph* GraphB();
    Obj* GetActorNode();
    Obj* TESObjectCELL_StaticNode();
    bool Try(Ref*, Obj*, Ref*, bool*, bool);
    void TESObjectCELL_TestObjectAgainstMultibounds(Ref*, bool, bool);
};

// Checks the reference against markers and settings, tries linked and map nodes to attach its 3D, and falls back to graph planes or default nodes.
// @fnv 0x0054a070
// src: XBOX_DEBUG_PDB 0x826c7758
// pdb: TESObjectCELL::TestObjectAgainstMultibounds | TESObjectCELL.obj | debug, call graph, high
// pdb params: apRef, abForceRoomTest, abMultipleRoomTest
// pdb locals: bfindmultibound, broomsonly, bfoundattach, pcurb, MultiboundsExaminedMap, iter, spref3d, battached, btest, pportalList, pportalRef, ptestRef, spnode, pboundref, pbound, pboundnode, pportalgraph, pobject, pref3d, ptask, bportalshared, badd, kportaliter, pattachportal ...
void Cell::TESObjectCELL_TestObjectAgainstMultibounds(Ref* apRef, bool abForceRoomTest, bool abMultipleRoomTest)
{
    if (!apRef || !apRef->Get3D())
        return;
    if (apRef->Base() == markerA || apRef->Base() == markerB || apRef->Get3D()->Parent() == Dynamic())
        return;
    bool enabled = false;
    bool foundUnused = false;
    bool seenFlag;
    bool blocked2;
    if (settings.Enabled() && apRef && !apRef->Extras()->Linked())
    {
        switch (apRef->Base()->Type())
        {
        case 42:
        case 43:
        case 44:
        case 45:
        case 51:
        case 81:
            break;
        default:
            enabled = true;
        }
    }
    if (enabled || abForceRoomTest)
    {
        Ptr object10(apRef->Get3D());
        if (apRef == player)
            object10 = player->PlayerNode();
        bool success4 = false;
        seenFlag = false;
        blocked2 = false;
        VisitMap visited3(37, false);
        Ref* linked30 = apRef->Extras()->Linked();
        if (linked30 && !abMultipleRoomTest)
        {
            visited3.BSMapBase_TESObjectREFR_bool_SetAt(linked30, true);
            success4 = Try(apRef, object10, linked30, &blocked2, abMultipleRoomTest);
            if (!success4)
            {
                Link* link = linked30->Extras()->Links();
                while (link)
                {
                    Ref* owner = *link->Item();
                    if (owner)
                    {
                        Ref* candidate = owner->Extras()->Select(false);
                        if (candidate)
                        {
                            visited3.BSMapBase_TESObjectREFR_bool_SetAt(candidate, true);
                            success4 = Try(apRef, object10, candidate, &blocked2, abMultipleRoomTest);
                        }
                        if (!success4)
                        {
                            candidate = owner->Extras()->Select(true);
                            if (candidate)
                            {
                                success4 = Try(apRef, object10, candidate, &blocked2, abMultipleRoomTest);
                                visited3.BSMapBase_TESObjectREFR_bool_SetAt(candidate, true);
                            }
                        }
                    }
                    link = link->Next();
                }
            }
        }
        void* pos33 = loaded->map.First();
        while (pos33 && !success4)
        {
            Ptr nodeTmp(0);
            Ref* key33 = 0;
            loaded->map.Next(pos33, key33, nodeTmp);
            if (key33 && (Obj*)nodeTmp && !visited3.NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_GetAt(key33, &seenFlag))
            {
                if (!enabled && abForceRoomTest && !((Obj*)nodeTmp)->IsSceneNode())
                    continue;
                Ref* owner = ((Obj*)nodeTmp)->Owner();
                if (owner)
                {
                    if (apRef->Test(owner) && !abForceRoomTest)
                    {
                        Obj* target = apRef->OtherExtras()->Find(key33);
                        if (target)
                        {
                            target->Attach(apRef->Get3D(), true);
                            success4 = true;
                            apRef->Update(key33);
                        }
                    }
                    else
                    {
                        if (((Obj*)nodeTmp)->IsSceneNode())
                        {
                            if (Try(apRef, object10, key33, &blocked2, abMultipleRoomTest))
                            {
                                success4 = true;
                                break;
                            }
                        }
                        else
                        {
                            if (apRef->Test2(owner))
                            {
                                pending.Add(apRef, key33);
                                Obj* original9 = apRef->Get3D();
                                Task* taskA = new Task(key33, original9);
                                manager->Queue(taskA);
                                Graph* graph8 = GraphA();
                                Ptr unused(0);
                                graph8->Add(apRef->Get3D());
                            }
                        }
                    }
                }
            }
        }
        if (!success4 && !blocked2)
        {
            Graph* graph8 = GraphB();
            void* iter6 = (void*)*graph8->FUN_007d6bb0();
            Plane* selected6 = 0;
            bool contains8 = false;
            bool multiple3 = false;
            bool any5 = false;
            Obj* original9 = apRef->Get3D();
            while (iter6 && !multiple3)
            {
                Plane* plane = graph8->FUN_007d6bb0()->NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(iter6);
                contains8 = plane->BSOcclusionPlane_TestIntersection(original9->NiAVObject_GetWorldBound());
                if (contains8)
                {
                    if (!any5)
                    {
                        any5 = true;
                        selected6 = plane;
                    }
                    else
                    {
                        selected6 = 0;
                        multiple3 = true;
                    }
                }
            }
            if (selected6)
            {
                Ptr unused(0);
                graph8->Add(original9);
                if (!AILinearTaskThreadManager_ShouldQueue3DTask())
                    selected6->BSPortal_QSharedGeometryNode()->Attach(original9, true);
                else
                    TESObjectCELL_QueueAttachChild(apRef, selected6->BSPortal_QSharedGeometryNode());
                success4 = true;
            }
            else
            {
                if (multiple3)
                {
                    if (original9->Parent() != Dynamic() && !apRef->IsActor())
                    {
                        if (!apRef->IsActor())
                        {
                            Graph* graph2 = GraphA();
                            graph2->BSPortalGraph_AttachAlwaysRenderChild(original9);
                            if (original9->Parent())
                            {
                                if (!AILinearTaskThreadManager_ShouldQueue3DTask())
                                    original9->Parent()->Detach(original9);
                                else
                                    TESObjectCELL_QueueAttachChild(apRef, 0);
                            }
                        }
                        else
                        {
                            if (!AILinearTaskThreadManager_ShouldQueue3DTask())
                                GetActorNode()->Attach(original9, true);
                            else
                                TESObjectCELL_QueueAttachChild(apRef, GetActorNode());
                        }
                    }
                    success4 = true;
                }
            }
        }
        if (!success4 && !blocked2)
        {
            if (apRef->IsActor())
            {
                if (!AILinearTaskThreadManager_ShouldQueue3DTask())
                    GetActorNode()->Attach(apRef->Get3D(), true);
                else
                    TESObjectCELL_QueueAttachChild(apRef, GetActorNode());
            }
            else
            {
                if (!AILinearTaskThreadManager_ShouldQueue3DTask())
                    TESObjectCELL_StaticNode()->Attach(apRef->Get3D(), true);
                else
                    TESObjectCELL_QueueAttachChild(apRef, TESObjectCELL_StaticNode());
            }
        }
    }
    if (apRef->Extras()->ExtraDataList_GetOcclusionPlane() && !apRef->Extras()->Linked())
    {
        Graph* graph8 = GraphA();
        graph8->BSPortalGraph_AddOccluder(apRef->Extras()->ExtraDataList_GetOcclusionPlane());
    }
}


struct TESObjectREFR_View250 // src: XBOX_DEBUG_PDB 0x826f8110 (old: S_0054aa80_Src)
{
    NiAVObject* FUN_00569920();
};
struct CheckWithinMultiBoundTask_View : IOTask // src: EXE 0x0102ee48 (old: FUN_0054aa80)
{
    TESObjectREFR_View250* unk18;
    NiPointer<NiAVObject> unk1c;
    NiPointer<NiAVObject> unk20;
    char unk24;
    CheckWithinMultiBoundTask_View(TESObjectREFR_View250* apBoundRef, NiAVObject* ap3D);
};
// Initializes an IOTask with task count 4, stores the source and object pointers, and assigns the source's FUN_00569920 result to unk20.
// @fnv 0x0054aa80
// src: XBOX_DEBUG_PDB 0x826c8270
// pdb: CheckWithinMultiBoundTask::CheckWithinMultiBoundTask | TESObjectCELL.obj | debug, call graph, high
// pdb params: apBoundRef, ap3D
CheckWithinMultiBoundTask_View::CheckWithinMultiBoundTask_View(TESObjectREFR_View250* apBoundRef, NiAVObject* ap3D)
    : IOTask(4), unk18(apBoundRef), unk1c(ap3D), unk20(0)
{
    unk24 = 0;
    unk20 = apBoundRef->FUN_00569920();
}

struct ProcessLists_View24 // src: XBOX_RETAIL_PDB 0x826f3958 (old: FUN_0096e150_shell)
{
    void ProcessLists_ChangeProcessLevel(void* list);
};



// Calls TESObjectCELL_CellRefLockEnter, passes the result of FUN_009604f0(flag) to ProcessLists_ChangeProcessLevel on ReferenceProcessLists, then calls FUN_00541ae0.
// @fnv 0x0054af40
// src: XBOX_PDB 0x0054af40
// pdb: TESObjectCELL::ChangeProcessLevel | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: abChangeLevel
void TESObjectCELL::ChangeProcessLevel(unsigned char abChangeLevel)
{
    TESObjectCELL_CellRefLockEnter();
    ((ProcessLists_View24*)&ReferenceProcessLists)->ProcessLists_ChangeProcessLevel(GetRefList_009604f0(abChangeLevel));
    TESObjectCELL_CellRefLockLeave();
}

struct Ref54;
struct Changes54;
struct Extra54 : ExtraDataList
{
    Ref54* ExtraDataList_GetMerchantContainer();
    void ExtraDataList_SetCount(short count);
    void ExtraDataList_DuplicateExtraListForContainer(Extra54* source);
    void ExtraDataList_SetOriginalReferenceExtra(Ref54* reference);
    void ExtraDataList_RemoveOwnership();
    short ExtraDataList_GetCount();
    Changes54* ExtraDataList_GetContainerChanges();
};
struct Object54
{
    unsigned int FNV_GetFormType();
};
struct Ref54
{
    Extra54* BSFile_GetDevice() const;
    bool FUN_00440da0();
    bool TESForm_GetDeleted() const;
    TESForm* TESObjectREFR_GetOwner();
    bool TESObjectREFR_IsAnOwner(Ref54* pOwner, bool flag);
    Object54* BGSSaveFormBuffer_GetForm();
};
struct ExtraDataList_View : Extra54 // src: XBOX_RETAIL_PDB 0x82275cc0 (old: FUN_00410360)
{
    ExtraDataList_View();
};
struct FUN_0096a2d0
{
    Extra54* item;
    FUN_0096a2d0* next;
    FUN_0096a2d0();
    void AddHead(Extra54** value);
};
struct ItemChange // src: XBOX_DEBUG_PDB 0x824b0950 (old: FUN_004bc550)
{
    FUN_0096a2d0* extraLists;
    int count;
    Object54* object;
    ItemChange(Object54* apObject, int aiNumber);
    void FUN_006ecd40(int count);
};
struct Changes54
{
    void InventoryChanges_CreateCopyofList(void* apCopy, Ref54* apRef, bool bdontcopyquestitems);
};
struct Destination54
{
    void InventoryChanges_AddChangeItem(ItemChange* entry, bool flag);
};
struct Node54
{
    Ref54** _ref_006815c0();
    Node54* _ref_00726070();
};

// Locks the cell, iterates its references and hands each eligible one to destination via InventoryChanges_AddChangeItem or FUN_004d26d0, then unlocks.
// @fnv 0x0054b260
// src: COMMUNITY 0x0054b260
// pdb: TESObjectCELL::FillBarterContainer | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: apActor, apBarterContainer
// pdb locals: pRefList, pmerchant, pExtra, pActorlist, pref, pitem, pObject
void TESObjectCELL::FillBarterContainer(Ref54* apActor, Destination54* apBarterContainer)
{
    if (!apBarterContainer || !apActor)
        return;
    Ref54* container = apActor->BSFile_GetDevice()->ExtraDataList_GetMerchantContainer();
    CellRefLockEnter();
    Node54* node = (Node54*)GetRefList_009604f0();
    while (node && *node->_ref_006815c0())
    {
        Ref54* reference;
        {
            Changes54* changes = 0;
            reference = *node->_ref_006815c0();
            {
                Extra54* extra = 0;
                if (!reference->FUN_00440da0() && !reference->TESForm_GetDeleted() && reference->TESObjectREFR_GetOwner() &&
                    reference->TESObjectREFR_IsAnOwner(apActor, false) && reference != container)
                {
                    if (reference != container)
                    {
                        Object54* object = reference->BGSSaveFormBuffer_GetForm();
                        {
                            ItemChange* entry = 0;
                            switch (object->FNV_GetFormType())
                            {
                            case 0x73:
                                if (reference->BSFile_GetDevice())
                                    reference->BSFile_GetDevice()->ExtraDataList_SetCount(1);
                                // Fall through to construct the inventory entry.
                            case 0x18:
                            case 0x19:
                            case 0x1a:
                            case 0x1d:
                            case 0x1e:
                            case 0x1f:
                            case 0x28:
                            case 0x29:
                            case 0x2e:
                            case 0x2f:
                            case 0x32:
                            case 0x67:
                            case 0x6c:
                            case 0x74:
                                entry = new ItemChange(reference->BGSSaveFormBuffer_GetForm(), 0);
                                if (!entry->extraLists)
                                    entry->extraLists = new FUN_0096a2d0;
                                extra = new ExtraDataList_View;
                                extra->ExtraDataList_DuplicateExtraListForContainer(reference->BSFile_GetDevice());
                                extra->ExtraDataList_SetOriginalReferenceExtra(reference);
                                extra->ExtraDataList_RemoveOwnership();
                                entry->extraLists->AddHead(&extra);
                                entry->FUN_006ecd40(reference->BSFile_GetDevice()->ExtraDataList_GetCount());
                                apBarterContainer->InventoryChanges_AddChangeItem(entry, true);
                                break;
                            case 0x1b:
                                changes = reference->BSFile_GetDevice()->ExtraDataList_GetContainerChanges();
                                if (changes)
                                    changes->InventoryChanges_CreateCopyofList(apBarterContainer, reference, false);
                                break;
                            }
                        }
                    }
                }
            }
        }
        node = node->_ref_00726070();
    }
    CellRefLockLeave();
}

struct X54
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual BSFadeNode_View5* GetObject();
};
struct Refr54
{
    X54* TESObjectREFR_Get3D();
    virtual void vt0();
    virtual void vt1();
    virtual void vt2();
    virtual void vt3();
    virtual void vt4();
    virtual void vt5();
    virtual void vt6();
    virtual void vt7();
    virtual void vt8();
    virtual void vt9();
    virtual void vt10();
    virtual void vt11();
    virtual void vt12();
    virtual void vt13();
    virtual void vt14();
    virtual void vt15();
    virtual void vt16();
    virtual void vt17();
    virtual void vt18();
    virtual void vt19();
    virtual void vt20();
    virtual void vt21();
    virtual void vt22();
    virtual void vt23();
    virtual void vt24();
    virtual void vt25();
    virtual void vt26();
    virtual void vt27();
    virtual void vt28();
    virtual void vt29();
    virtual void vt30();
    virtual void vt31();
    virtual void vt32();
    virtual void vt33();
    virtual void vt34();
    virtual void vt35();
    virtual void vt36();
    virtual void vt37();
    virtual void vt38();
    virtual void vt39();
    virtual void vt40();
    virtual void vt41();
    virtual void vt42();
    virtual void vt43();
    virtual void vt44();
    virtual void vt45();
    virtual void vt46();
    virtual void vt47();
    virtual void vt48();
    virtual void vt49();
    virtual void vt50();
    virtual void vt51();
    virtual void vt52();
    virtual void vt53();
    virtual void vt54();
    virtual void vt55();
    virtual void vt56();
    virtual void vt57();
    virtual void vt58();
    virtual void vt59();
    virtual void vt60();
    virtual void vt61();
    virtual void vt62();
    virtual void vt63();
    virtual void vt64();
    virtual void vt65();
    virtual void vt66();
    virtual void vt67();
    virtual void vt68();
    virtual void vt69();
    virtual void vt70();
    virtual void vt71();
    virtual void vt72();
    virtual void vt73();
    virtual void vt74();
    virtual void vt75();
    virtual void vt76();
    virtual void vt77();
    virtual void vt78();
    virtual void vt79();
    virtual void vt80();
    virtual void vt81();
    virtual void vt82();
    virtual void vt83();
    virtual void vt84();
    virtual void vt85();
    virtual void vt86();
    virtual void vt87();
    virtual void vt88();
    virtual void vt89();
    virtual void vt90();
    virtual void vt91();
    virtual void vt92();
    virtual void vt93();
    virtual void vt94();
    virtual void vt95();
    virtual void vt96();
    virtual void vt97();
    virtual void vt98();
    virtual void vt99();
    virtual void vt100();
    virtual void vt101();
    virtual void vt102();
    virtual void vt103();
    virtual void vt104();
    virtual void vt105();
    virtual void vt106();
    virtual void vt107();
    virtual void vt108();
    virtual void vt109();
    virtual void vt110();
    virtual void vt111();
    virtual void vt112();
    virtual void vt113();
    virtual void vt114();
    virtual void RemoveCell(int a, int b);
};

extern Refr54* crt_pPlayer_View; // src: XBOX_RETAIL_PDB 0x83077e10 (old: g_011dea3c)

struct TESObjectCELL_View5 // src: XBOX_DEBUG_PDB 0x826bb400 (old: Claim54b750)
{
    void TESObjectCELL_CellRefLockEnter();
    void ClearPortalGraph();
    void* GetRefList_009604f0();
    void TESObjectCELL_CellRefLockLeave();
    void TESObjectCELL_ClearReference3D();
};

// @fnv 0x0054b750
// src: XBOX_RETAIL_PDB 0x0054b750
// pdb: TESObjectCELL::ClearReference3D | TESObjectCELL.obj | retail, call graph, high
// pdb locals: tempAutoEvent, pList, pRef, pNav, pfadenode
void TESObjectCELL_View5::TESObjectCELL_ClearReference3D()
{
    TESObjectCELL_CellRefLockEnter();
    ClearPortalGraph();
    void* node = GetRefList_009604f0();
    while (node != 0)
    {
        Refr54* refr = (Refr54*)*_ref_006815c0(node);
        node = _ref_00726070(node);
        if (refr != 0 && refr != crt_pPlayer_View)
        {
            X54* extra = refr->TESObjectREFR_Get3D();
            if (extra != 0)
            {
                BSFadeNode_View5* obj = extra->GetObject();
                if (obj != 0)
                {
                    obj->BSFadeNode_TurnFadeNodeOff();
                }
            }
            refr->RemoveCell(0, 0);
        }
    }
    TESObjectCELL_CellRefLockLeave();
}

struct FormType
{
    unsigned int TESForm_GetFormType();
};



// Locks cell references, walks the node list, and counts references whose object form type is 30, then unlocks and returns the count.
// @fnv 0x0054bb90
// pdb: TESObjectCELL::GetLightCount | TESObjectCELL.obj | retail, object-file run extension, high
// pdb locals: plist, unumLights, pref
unsigned int TESObjectCELL::CountReferencesWithFormType30()
{
    CellRefLockEnter();
    unsigned int count = 0;
    NodeStub* node = (NodeStub*)GetRefList_009604f0();

    while (node)
    {
        RefStub* reference = *node->_ref_006815c0();
        node = node->_ref_00726070();
        if (reference)
        {
            switch (((FormType*)reference->_FNV_GetObjectReference())->TESForm_GetFormType())
            {
            case 30:
                count++;
                break;
            }
        }
    }
    CellRefLockLeave();
    return count;
}

namespace fnv_0054bc10 {
struct AnimData
{
    unsigned char TESForm_GetHasSpokenFlag();
};
struct Resource
{
    Resource* TESWorldSpace_GetTerrainManager();
    void HideTree();
    void BGSTerrainManager_SetNeedsImmediateUpdate();
};
struct RefEx : VClass1d0
{
    void TESObjectREFR_UpdateReference3D();
    AnimData* BGSSaveFormBuffer_GetForm();
};
struct CellStub
{
    void ChangeProcessLevel(bool abChangeLevel);
    void TESObjectCELL_CellRefLockEnter();
    NodeStub* GetRefList_009604f0();
    Resource* TESObjectCELL_GetWorldSpace();
    Resource* TESObjectCELL_GetWorldSpace(RefEx* reference, bool flag);
    Resource* TESObjectCELL_GetWorldSpace(bool flag);
    void TESObjectCELL_CellRefLockLeave();
    void TESObjectCELL_UpdateReferences3DandProcess();
};
// @fnv 0x0054bc10
// src: XBOX_RETAIL_PDB 0x82367a70
// pdb: TESObjectCELL::UpdateReferences3DandProcess | TESObjectCELL.obj | debug, object-file gap fill, medium
// pdb locals: plist, pobj
void CellStub::TESObjectCELL_UpdateReferences3DandProcess()
{
    ChangeProcessLevel(false);
    TESObjectCELL_CellRefLockEnter();
    NodeStub* pNode = GetRefList_009604f0();
    while (pNode != 0)
    {
        RefEx* reference = reinterpret_cast<RefEx*>(*pNode->_ref_006815c0());
        if (reference != 0)
        {
            reference->TESObjectREFR_UpdateReference3D();
            if (reference->BGSSaveFormBuffer_GetForm()->TESForm_GetHasSpokenFlag())
            {
                if (reference->vfn_1d0())
                {
                    if (TESObjectCELL_GetWorldSpace() != 0)
                    {
                        TESObjectCELL_GetWorldSpace(reference, true)->TESWorldSpace_GetTerrainManager()->HideTree();
                        TESObjectCELL_GetWorldSpace(true)->TESWorldSpace_GetTerrainManager()->BGSTerrainManager_SetNeedsImmediateUpdate();
                    }
                }
            }
        }
        pNode = pNode->_ref_00726070();
    }
    TESObjectCELL_CellRefLockLeave();
}
}  // namespace fnv_0054bc10

struct RotationPoint
{
    float x, y, z;
    RotationPoint();
    RotationPoint(float, float, float);
    RotationPoint NiPoint3_OperatorAdd(const RotationPoint&) const;
    RotationPoint SubtractIntoVector(const RotationPoint&) const;
    RotationPoint NiPoint3_OperatorDivide(float) const;
};

namespace fnv_0054c030 {

struct RotationForm
{
    int TESForm_GetFormType();
};
struct RotationList;
struct RotationExtra
{
    void* BaseExtraList_GetExtraData();
};
struct RotationReference
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual const char* Name();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual RotationPoint Position();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual const RotationPoint& Rotation();
    RotationForm* BGSSaveFormBuffer_GetForm();
    RotationExtra* BSFile_GetDevice(int);
    unsigned int TESForm_GetFormID();
    void TESObjectREFR_SetLocationOnReference(const RotationPoint&);
};
struct RotationList
{
    RotationReference** FUN_006815c0();
    RotationList* FUN_00726070();
};
extern const RotationPoint DAT_011f426c;
extern const float DAT_01016970, DAT_0102efc4, DAT_010162c0, DAT_0102efc0;
extern const double DAT_0102efb8;
extern const char DAT_0102ef68[], DAT_0102ef18[], DAT_0102ee68[];
double crt_fabs(float);
float HK2NI(float);
float BSMIN(float, float);
float BSMAX_2(float, float);
void crt_Warning(const char*, ...);
// Resets output, iterates the cell's reference list to gather rotation bounds, logs and resets outliers, and stores the midpoint of the min/max rotations.
// @fnv 0x0054c030
} // namespace fnv_0054c030

// src: XBOX_RETAIL_PDB 0x0054c030
// pdb: TESObjectCELL::CalcRefCenterPoint | TESObjectCELL.obj | retail, unique string literal, high
// pdb params: aOutCenter
// pdb locals: plist, minLocation, irefcount, maxLocation, pref, bprocess, boutsideBroadphase, diff, tempCenter, bbad, pos, rot, extents
void TESObjectCELL::CalcRefCenterPoint(RotationPoint& aOutCenter)
{
    using namespace fnv_0054c030;
    using fnv_0054c030::DAT_011f426c;
    using fnv_0054c030::DAT_01016970;
    using fnv_0054c030::DAT_010162c0;
    using fnv_0054c030::DAT_0102efc0;
    using fnv_0054c030::DAT_0102efc4;
    using fnv_0054c030::crt_fabs;
    aOutCenter = DAT_011f426c;
    TESObjectCELL_CellRefLockEnter();
    int count = 0;
    RotationPoint minimum(DAT_01016970, DAT_01016970, DAT_01016970);
    RotationPoint aMaximum(DAT_0102efc4, DAT_0102efc4, DAT_0102efc4);
    RotationList* cursorB = reinterpret_cast<RotationList*>(GetRefList_009604f0());
    while (cursorB)
    {
        RotationReference* ref = *cursorB->FUN_006815c0();
        if (ref && ref->BGSSaveFormBuffer_GetForm())
        {
            bool include = true;
            switch (ref->BGSSaveFormBuffer_GetForm()->TESForm_GetFormType())
            {
            case 30:
            case 42:
            case 43:
            case 44:
            case 45:
                include = false;
                break;
            default: {
                bool different = false;
                if (count)
                {
                    RotationPoint midpoint3 = minimum.NiPoint3_OperatorAdd(aMaximum).NiPoint3_OperatorDivide(DAT_010162c0);
                    RotationPoint delta;
                    delta = midpoint3.SubtractIntoVector(ref->Rotation());
                    different = crt_fabs(delta.x) > HK2NI(DAT_0102efc0) ||
                                crt_fabs(delta.y) > HK2NI(DAT_0102efc0) ||
                                crt_fabs(delta.z) > HK2NI(DAT_0102efc0);
                }
                if (crt_fabs(ref->Rotation().x) > DAT_0102efb8 || crt_fabs(ref->Rotation().y) > DAT_0102efb8 ||
                    different)
                {
                    bool reset = true;
                    if (ref->BSFile_GetDevice(15)->BaseExtraList_GetExtraData())
                    {
                        crt_Warning(DAT_0102ef68, ref->Name(), ref->TESForm_GetFormID());
                        ref->TESObjectREFR_SetLocationOnReference(ref->Position());
                        if (different)
                        {
                            RotationPoint midpoint2 = minimum.NiPoint3_OperatorAdd(aMaximum).NiPoint3_OperatorDivide(DAT_010162c0);
                            RotationPoint delta2;
                            delta2 = midpoint2.SubtractIntoVector(ref->Rotation());
                            different = crt_fabs(delta2.x) > HK2NI(DAT_0102efc0) ||
                                        crt_fabs(delta2.y) > HK2NI(DAT_0102efc0) ||
                                        crt_fabs(delta2.z) > HK2NI(DAT_0102efc0);
                        }
                        if (crt_fabs(ref->Rotation().x) < DAT_0102efb8 &&
                            crt_fabs(ref->Rotation().y) < DAT_0102efb8 && !different)
                            reset = false;
                    }
                    if (reset)
                    {
                        crt_Warning(DAT_0102ef18, ref->Name(), ref->TESForm_GetFormID());
                        RotationPoint position;
                        RotationPoint rotation_;
                        TESObjectCELL_GetCOCPlacementInfo(position, rotation_);
                        ref->TESObjectREFR_SetLocationOnReference(position);
                        include = false;
                    }
                }
            }
            break;
            }
            if (include)
            {
                minimum.x = BSMIN(minimum.x, ref->Rotation().x);
                minimum.y = BSMIN(minimum.y, ref->Rotation().y);
                minimum.z = BSMIN(minimum.z, ref->Rotation().z);
                aMaximum.x = BSMAX_2(aMaximum.x, ref->Rotation().x);
                aMaximum.y = BSMAX_2(aMaximum.y, ref->Rotation().y);
                aMaximum.z = BSMAX_2(aMaximum.z, ref->Rotation().z);
                ++count;
            }
        }
        cursorB = cursorB->FUN_00726070();
    }
    if (count > 0)
    {
        RotationPoint span = aMaximum.SubtractIntoVector(minimum);
        if (span.x > HK2NI(DAT_0102efc0) || span.y > HK2NI(DAT_0102efc0) ||
            span.z > HK2NI(DAT_0102efc0))
        {
            crt_Warning(DAT_0102ee68, reinterpret_cast<RotationReference*>(this)->Name(), TESForm_GetFormID(), span.x, span.y, span.z, HK2NI(DAT_0102efc0));
        }
        aOutCenter = minimum.NiPoint3_OperatorAdd(aMaximum).NiPoint3_OperatorDivide(DAT_010162c0);
    }
    TESObjectCELL_CellRefLockLeave();
}

namespace fnv_0054c030 {
}  // namespace fnv_0054c030

struct MoveWorld;
struct MovePosition
{
    float x;
    float y;
    float z;
};
struct MoveRef
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual unsigned int FormId();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual void Slot99();
    virtual void Slot100();
    virtual void Slot101();
    virtual void Slot102();
    virtual void Slot103();
    virtual void Slot104();
    virtual void Slot105();
    virtual void Slot106();
    virtual void Slot107();
    virtual void Slot108();
    virtual void Slot109();
    virtual void Slot110();
    virtual void Slot111();
    virtual void Slot112();
    virtual void Slot113();
    virtual void Slot114();
    virtual void Slot115();
    virtual void Slot116();
    virtual void Slot117();
    virtual void Slot118();
    virtual void Slot119();
    virtual void Slot120();
    virtual void Slot121();
    virtual void Slot122();
    virtual void Slot123();
    virtual void Slot124();
    virtual const MovePosition& Position();
    const char* TESForm_GetFormID();
};
struct MoveNode
{
    MoveRef** FUN_006815c0();
    MoveNode* FUN_00726070();
};
struct MoveCell
{
    bool TESObjectCELL_GetPersistentCell();
    void TESObjectCELL_CellRefLockEnter();
    void TESObjectCELL_CellRefLockLeave();
    MoveNode* GetRefList_009604f0();
    void TESObjectCELL_AddReference(MoveRef*, bool);
    void TESObjectCELL_AssignPersistentRefsToCellsInWorld(MoveWorld*);
};
struct MoveWorld : MoveRef
{
    MoveCell* TESWorldSpace_GetCellFromCellCoord(int, int);
};
int FloatToInt(float);
void crt_Warning(const char*, ...);
// Iterates the cell's references, converts each position to cell coordinates, and adds each reference to the matching cell in the given world, logging failures.
// @fnv 0x0054c8c0
// src: XBOX_RETAIL_PDB 0x0054c8c0
// pdb: TESObjectCELL::AssignPersistentRefsToCellsInWorld | TESObjectCELL.obj | retail, unique string literal, high
// pdb params: apWorld
// pdb locals: plist, pref, pparentcell, icellx, icelly
void MoveCell::TESObjectCELL_AssignPersistentRefsToCellsInWorld(MoveWorld* apWorld)
{

    if (apWorld && TESObjectCELL_GetPersistentCell())
    {
        TESObjectCELL_CellRefLockEnter();
        MoveNode* node = GetRefList_009604f0();
        while (node)
        {
            MoveRef* ref = *node->FUN_006815c0();
            if (ref)
            {
                int x = FloatToInt(ref->Position().x) >> 12;
                int y = FloatToInt(ref->Position().y) >> 12;
                MoveCell* cell = apWorld->TESWorldSpace_GetCellFromCellCoord(x, y);
                if (cell)
                {
                    cell->TESObjectCELL_AddReference(ref, false);
                }
                else
                {
                    crt_Warning(
                        "CELLS: Could not find cell (%i, %i) in world '%s' (%08X) to add reference '%s' (%08X) to.", x,
                        y, apWorld->FormId(), ((MoveRef*)this)->TESForm_GetFormID(), ref->FormId(), ref->TESForm_GetFormID());
                }
            }
            node = node->FUN_00726070();
        }
        TESObjectCELL_CellRefLockLeave();
    }
}

namespace fnv_0054cd20 {
struct FormX
{
    int GetFormKind();
    bool IsFlagged();
};

struct RefX
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual ~RefX();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual void v135();
    virtual void v136();
    virtual void v137();
    virtual void Disable(bool arg);
    bool IsTemp();
    FormX* GetReferenceSpace();
};

struct ListX
{
    bool IsEmpty();
    RefX** Head();
    void RemoveHead();
};

struct DH
{
    bool TESDataHandler_GetClearingData();
};

extern RefX* g_thePlayer;
void ReleaseRef(RefX* apRef);


// @fnv 0x0054cd20
} // namespace fnv_0054cd20

void TESObjectCELL::ProcessCellRefs()
{
    using namespace fnv_0054cd20;
    using fnv_0054cd20::RefX;
    using fnv_0054cd20::DH;
    using fnv_0054cd20::g_thePlayer;
    CellRefLockEnter();
    Prepare();
    *(unsigned short*)((char*)this + 0xa8) = 0;
    ListX* list = reinterpret_cast<ListX*>(GetRefList_009604f0());
    while (list && !list->IsEmpty())
    {
        RefX* ref = *list->Head();
        if (ref != g_thePlayer)
        {
            bool skip = false;
            if (IsAttached() && g_dataHandler && !((DH*)g_dataHandler)->TESDataHandler_GetClearingData())
                skip = true;
            if (ref->IsTemp() && !IsInteriorCell() && !skip)
            {
                if (IsAttached())
                    delete ref;
                else
                    ref->Disable(false);
            }
            else
            {
                if (ref->GetReferenceSpace() && ref->GetReferenceSpace()->GetFormKind() == 0x23)
                {
                    FormX* space = ref->GetReferenceSpace();
                    if (space->IsFlagged())
                        AddSpaceRef(reinterpret_cast<::RefX*>(ref));
                }
                ReleaseRef(ref);
            }
            reinterpret_cast<ListX*>(GetRefList_009604f0())->RemoveHead();
        }
        else
        {
            reinterpret_cast<ListX*>(GetRefList_009604f0())->RemoveHead();
            ref->Disable(false);
        }
        list = reinterpret_cast<ListX*>(GetRefList_009604f0());
    }
    CellRefLockLeave();
}

namespace fnv_0054cd20 {
}  // namespace fnv_0054cd20

struct RefEntry;
struct RefObject
{
    int __thiscall BGSSaveFormBuffer_GetForm();
    bool __thiscall TESForm_GetDeleted();
};
struct RefWrapper
{
    RefObject* reference;
};
struct RefEntry
{
    bool __thiscall FUN_008256d0();
    RefWrapper* __thiscall FUN_006815c0();
    RefEntry* __thiscall FUN_00726070();
};
struct CellRefScan
{
    void __thiscall TESObjectCELL_CellRefLockEnter();
    RefEntry* __thiscall GetRefList_009604f0();
    void __thiscall TESObjectCELL_CellRefLockLeave();
    RefObject* FindFirstRefByType(int typeId, bool filtered);
};
// Scans the cell's ref entries and returns the first reference whose type matches typeId, optionally skipping filtered ones.
// @fnv 0x0054cf20
// pdb: TESObjectCELL::GetFirstRefr | TESObjectCELL.obj | retail, object-file run extension, low
// pdb locals: pref
RefObject* CellRefScan::FindFirstRefByType(int typeId, bool filtered)
{
    if (!typeId)
        return 0;
    TESObjectCELL_CellRefLockEnter();
    RefEntry* current = GetRefList_009604f0();
    int itemType;
    RefObject* reference;
    while (current && !current->FUN_008256d0())
    {
        reference = current->FUN_006815c0()->reference;
        itemType = reference->BGSSaveFormBuffer_GetForm();
        current = current->FUN_00726070();
        if (itemType && (!filtered || !reference->TESForm_GetDeleted()) && itemType == typeId)
        {
            TESObjectCELL_CellRefLockLeave();
            return reference;
        }
    }
    TESObjectCELL_CellRefLockLeave();
    return 0;
}

struct MarkerBase
{
    int TESForm_GetFormType();
};
struct MarkerData;
struct MarkerRef
{
    virtual void slot000();
    virtual void slot004();
    virtual void slot008();
    virtual void slot00c();
    virtual void slot010();
    virtual void slot014();
    virtual void slot018();
    virtual void slot01c();
    virtual void slot020();
    virtual void slot024();
    virtual void slot028();
    virtual void slot02c();
    virtual void slot030();
    virtual void slot034();
    virtual void slot038();
    virtual void slot03c();
    virtual void slot040();
    virtual void slot044();
    virtual void slot048();
    virtual void slot04c();
    virtual void slot050();
    virtual void slot054();
    virtual void slot058();
    virtual void slot05c();
    virtual void slot060();
    virtual void slot064();
    virtual void slot068();
    virtual void slot06c();
    virtual void slot070();
    virtual void slot074();
    virtual void slot078();
    virtual void slot07c();
    virtual void slot080();
    virtual void slot084();
    virtual void slot088();
    virtual void slot08c();
    virtual void slot090();
    virtual void slot094();
    virtual void slot098();
    virtual void slot09c();
    virtual void slot0a0();
    virtual void slot0a4();
    virtual void slot0a8();
    virtual void slot0ac();
    virtual void slot0b0();
    virtual void slot0b4();
    virtual void slot0b8();
    virtual void slot0bc();
    virtual void slot0c0();
    virtual void slot0c4();
    virtual void slot0c8();
    virtual void slot0cc();
    virtual void slot0d0();
    virtual void slot0d4();
    virtual void slot0d8();
    virtual void slot0dc();
    virtual void slot0e0();
    virtual void slot0e4();
    virtual void slot0e8();
    virtual void slot0ec();
    virtual void slot0f0();
    virtual void slot0f4();
    virtual void slot0f8();
    virtual void slot0fc();
    virtual void slot100();
    virtual void slot104();
    virtual void slot108();
    virtual void slot10c();
    virtual void slot110();
    virtual void slot114();
    virtual void slot118();
    virtual void slot11c();
    virtual void slot120();
    virtual void slot124();
    virtual void slot128();
    virtual void slot12c();
    virtual void slot130();
    virtual void slot134();
    virtual void slot138();
    virtual void slot13c();
    virtual void slot140();
    virtual void slot144();
    virtual void slot148();
    virtual void slot14c();
    virtual void slot150();
    virtual void slot154();
    virtual void slot158();
    virtual void slot15c();
    virtual void slot160();
    virtual void slot164();
    virtual void slot168();
    virtual void slot16c();
    virtual void slot170();
    virtual void slot174();
    virtual void slot178();
    virtual void slot17c();
    virtual void slot180();
    virtual void slot184();
    virtual void slot188();
    virtual void slot18c();
    virtual void slot190();
    virtual void slot194();
    virtual void slot198();
    virtual void slot19c();
    virtual void slot1a0();
    virtual void slot1a4();
    virtual void slot1a8();
    virtual void slot1ac();
    virtual void slot1b0();
    virtual void slot1b4();
    virtual void slot1b8();
    virtual void slot1bc();
    virtual void slot1c0();
    virtual void slot1c4();
    virtual void slot1c8();
    virtual void slot1cc();
    virtual void slot1d0();
    virtual void slot1d4();
    virtual void slot1d8();
    virtual void slot1dc();
    virtual void slot1e0();
    virtual void slot1e4();
    virtual void slot1e8();
    virtual void slot1ec();
    virtual void slot1f0();
    virtual CellPoint3* Position();
    bool TESForm_GetDeleted();
    MarkerBase* _FNV_GetObjectReference();
    MarkerData* FUN_00568e50();
    CellPoint3* TESObjectREFR_GetAngleOnReference();
};
struct MarkerData
{
    MarkerRef* Modelloader_GetReferencedThis();
    CellPoint3* FOHUDEffectManager_GetPacker();
};
struct MarkerList
{
    bool _ref_008256d0();
    MarkerRef** _ref_006815c0();
    MarkerList* _ref_00726070();
};
struct MarkerLand
{
    void GetLandHeight(CellPoint3*, float*);
};
extern MarkerBase* pXMarker; // src: XBOX_RETAIL_PDB 0x8306a328 (old: DAT_011ca244)
extern MarkerBase* pXMarkerHeading; // src: XBOX_RETAIL_PDB 0x8306a32c (old: DAT_011ca248)
extern MarkerBase* pCOCMarkerHeading; // src: XBOX_RETAIL_PDB 0x8306a330 (old: DAT_011ca24c)
struct MarkerCell : TESObjectCELL
{
    void TESObjectCELL_DetermineCOCPlacement(CellPoint3* aOutPos, CellPoint3* aOutRot);
    bool TESObjectCELL_GetInterior();
    bool TESObjectCELL_IsPointInCellExterior(CellPoint3*);
    MarkerLand* TESObjectCELL_GetLand();
    float TESObjectCELL_GetWaterHeight();
};
// @fnv 0x0054d090
// src: XBOX_PDB 0x0054d090
// pdb: TESObjectCELL::DetermineCOCPlacement | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: aOutPos, aOutRot
// pdb locals: plist, plastref, bfoundteleport, pXref, pXHeadref, pCOCref, pSTATref, ptestref, ptel, telpos, pland, flandheight, fwaterheight
void MarkerCell::TESObjectCELL_DetermineCOCPlacement(CellPoint3* aOutPos, CellPoint3* aOutRot)
{
    CellRefLockEnter();
    MarkerRef* fallback = 0;
    MarkerRef* markerD = 0;
    MarkerRef* markerB = 0;
    MarkerRef* hasPosition = 0;
    MarkerList* markerC;
    MarkerRef* node = 0;
    bool markerA = false;
    markerC = (MarkerList*)GetRefList_009604f0();
    while (markerC && !markerC->_ref_008256d0())
    {
        MarkerRef* ref = *markerC->_ref_006815c0();
        if (!ref->TESForm_GetDeleted())
        {
            if (!markerB && ref->_FNV_GetObjectReference() == pCOCMarkerHeading &&
                (TESObjectCELL_GetInterior() || TESObjectCELL_IsPointInCellExterior(ref->Position())))
                markerB = ref;
            if (!fallback && ref->_FNV_GetObjectReference() == pXMarker &&
                (TESObjectCELL_GetInterior() || TESObjectCELL_IsPointInCellExterior(ref->Position())))
                fallback = ref;
            if (!markerD && ref->_FNV_GetObjectReference() == pXMarkerHeading &&
                (TESObjectCELL_GetInterior() || TESObjectCELL_IsPointInCellExterior(ref->Position())))
                markerD = ref;
            if (!markerA)
            {
                MarkerData* data = ref->FUN_00568e50();
                if (data && data->Modelloader_GetReferencedThis())
                {
                    data = data->Modelloader_GetReferencedThis()->FUN_00568e50();
                    if (data)
                    {
                        CellPoint3 point = *data->FOHUDEffectManager_GetPacker();
                        if (TESObjectCELL_GetInterior() || TESObjectCELL_IsPointInCellExterior(&point))
                        {
                            *aOutPos = point;
                            markerA = true;
                        }
                    }
                }
            }
            if (!hasPosition && ref->_FNV_GetObjectReference()->TESForm_GetFormType() == 32 &&
                (TESObjectCELL_GetInterior() || TESObjectCELL_IsPointInCellExterior(ref->Position())))
                hasPosition = ref;
            if (TESObjectCELL_GetInterior() || TESObjectCELL_IsPointInCellExterior(ref->Position()))
                node = ref;
        }
        markerC = markerC->_ref_00726070();
    }
    CellRefLockLeave();
    if (markerB)
    {
        *aOutPos = *markerB->Position();
        *aOutRot = *markerB->TESObjectREFR_GetAngleOnReference();
    }
    else if (markerD)
    {
        *aOutPos = *markerD->Position();
        *aOutRot = *markerD->TESObjectREFR_GetAngleOnReference();
    }
    else if (fallback)
    {
        *aOutPos = *fallback->Position();
    }
    else if (!markerA)
    {
        if (hasPosition)
            *aOutPos = *hasPosition->Position();
        else if (node)
            *aOutPos = *node->Position();
    }
    if (!TESObjectCELL_GetInterior())
    {
        MarkerLand* land = TESObjectCELL_GetLand();
        if (land)
        {
            float water = 0.0f;
            land->GetLandHeight(aOutPos, &water);
            float height = TESObjectCELL_GetWaterHeight();
            if (water < height)
                water = height;
            if (water > aOutPos->z)
                aOutPos->z = water;
        }
    }
}


class Form54D
{
  public:
    int GetFormType();
};

extern Form54D* g_pkDoorMarker54D;

class TESObjectREFR_View21 // src: XBOX_DEBUG_PDB 0x826f6be0 (old: Ref54D)
{
  public:
    virtual void vfn000();
    virtual void vfn004();
    virtual void vfn008();
    virtual void vfn00C();
    virtual void vfn010();
    virtual void vfn014();
    virtual void vfn018();
    virtual void vfn01C();
    virtual void vfn020();
    virtual void vfn024();
    virtual void vfn028();
    virtual void vfn02C();
    virtual void vfn030();
    virtual void vfn034();
    virtual void vfn038();
    virtual void vfn03C();
    virtual void vfn040();
    virtual void vfn044();
    virtual void vfn048();
    virtual void vfn04C();
    virtual void vfn050();
    virtual void vfn054();
    virtual void vfn058();
    virtual void vfn05C();
    virtual void vfn060();
    virtual void vfn064();
    virtual void vfn068();
    virtual void vfn06C();
    virtual void vfn070();
    virtual void vfn074();
    virtual void vfn078();
    virtual void vfn07C();
    virtual void vfn080();
    virtual void vfn084();
    virtual void vfn088();
    virtual void vfn08C();
    virtual void vfn090();
    virtual void vfn094();
    virtual void vfn098();
    virtual void vfn09C();
    virtual void vfn0A0();
    virtual void vfn0A4();
    virtual void vfn0A8();
    virtual void vfn0AC();
    virtual void vfn0B0();
    virtual void vfn0B4();
    virtual void vfn0B8();
    virtual void vfn0BC();
    virtual void vfn0C0();
    virtual void vfn0C4();
    virtual void vfn0C8();
    virtual void vfn0CC();
    virtual void vfn0D0();
    virtual void vfn0D4();
    virtual void vfn0D8();
    virtual void vfn0DC();
    virtual void vfn0E0();
    virtual void vfn0E4();
    virtual void vfn0E8();
    virtual void vfn0EC();
    virtual void vfn0F0();
    virtual void vfn0F4();
    virtual void vfn0F8();
    virtual void vfn0FC();
    virtual void vfn100();
    virtual void vfn104();
    virtual void vfn108();
    virtual void vfn10C();
    virtual void vfn110();
    virtual void vfn114();
    virtual void vfn118();
    virtual void vfn11C();
    virtual void vfn120();
    virtual void vfn124();
    virtual void vfn128();
    virtual void vfn12C();
    virtual void vfn130();
    virtual void vfn134();
    virtual void vfn138();
    virtual void vfn13C();
    virtual void vfn140();
    virtual void vfn144();
    virtual void vfn148();
    virtual void vfn14C();
    virtual void vfn150();
    virtual void vfn154();
    virtual void vfn158();
    virtual void vfn15C();
    virtual void vfn160();
    virtual void vfn164();
    virtual void vfn168();
    virtual void vfn16C();
    virtual void vfn170();
    virtual void vfn174();
    virtual void vfn178();
    virtual void vfn17C();
    virtual void vfn180();
    virtual void vfn184();
    virtual void vfn188();
    virtual void vfn18C();
    virtual void vfn190();
    virtual void vfn194();
    virtual void vfn198();
    virtual void vfn19C();
    virtual void vfn1A0();
    virtual void vfn1A4();
    virtual void vfn1A8();
    virtual void vfn1AC();
    virtual void vfn1B0();
    virtual void vfn1B4();
    virtual void vfn1B8();
    virtual void vfn1BC();
    virtual void vfn1C0();
    virtual void vfn1C4();
    virtual void vfn1C8();
    virtual void vfn1CC();
    virtual void vfn1D0();
    virtual void vfn1D4();
    virtual void vfn1D8();
    virtual void vfn1DC();
    virtual void vfn1E0();
    virtual void vfn1E4();
    virtual void vfn1E8();
    virtual void vfn1EC();
    virtual void vfn1F0();
    virtual const NiPoint3& GetPos();

    bool IsDeleted();
    Form54D* GetBaseObject();
    int IsEnabled();
};

class NiPoint3_View144 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: RefNode54D)
{
  public:
    TESObjectREFR_View21** GetItem();
    NiPoint3_View144* GetNext();
};

class RefArray54D
{
  public:
    unsigned int Add(TESObjectREFR_View21*& pkRef);
    unsigned int GetSize();
};

class Cell54D
{
  public:
    void LockRefs();
    void UnlockRefs();
    NiPoint3_View144* GetRefList();

    unsigned int TESObjectCELL_FindTeleportDoorsForLocation(const NiPoint3& arLocation, float fRadius, RefArray54D* apRetDoors);
};

// @fnv 0x0054dc00
// src: XBOX_PDB 0x0054dc00
// pdb: TESObjectCELL::FindTeleportDoorsForLocation | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: arLocation, afRadius, apRetDoors
// pdb locals: plist, fradiusSquared, pref, pbase, vec
unsigned int Cell54D::TESObjectCELL_FindTeleportDoorsForLocation(const NiPoint3& arLocation, float afRadius, RefArray54D* apRetDoors)
{
    if (!apRetDoors)
        return 0;

    float fRadiusSqr = afRadius * afRadius;
    LockRefs();
    NiPoint3_View144* pkNode = GetRefList();
    while (pkNode)
    {
        TESObjectREFR_View21* pkRef = *pkNode->GetItem();
        if (pkRef && !pkRef->IsDeleted())
        {
            Form54D* pkBase = pkRef->GetBaseObject();
            if (pkBase->GetFormType() == 0x1c && pkBase != g_pkDoorMarker54D && pkRef->IsEnabled())
            {
                NiPoint3 kDiff = arLocation - pkRef->GetPos();
                if (kDiff.SqrLength() < fRadiusSqr)
                    apRetDoors->Add(pkRef);
            }
        }
        pkNode = pkNode->GetNext();
    }
    UnlockRefs();
    return apRetDoors->GetSize();
}

struct RenderPoint
{
    float x, y, z;
};
extern int _NiPoint3_ZERO;
extern int DAT_011f4270;
extern int DAT_011f4274;
struct RenderMatrix
{
    RenderMatrix();
    float m00, m01, m02, m10, m11, m12, m20, m21, m22;
    void NiMatrix3_FromEulerAnglesXYZ(float, float, float);
};
struct RenderFrustum
{
    RenderFrustum(bool);
    float left, right, top, bottom, nearDist, farDist;
    bool ortho;
};
struct RenderUpdate
{
    RenderUpdate(float, bool, bool);
    float time;
    bool a, b;
    int flags;
};
struct RenderObject
{
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1c();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2c();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3c();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48();
    virtual void slot4c();
    virtual void slot50();
    virtual void slot54();
    virtual void slot58();
    virtual void slot5c();
    virtual void slot60();
    virtual void slot64();
    virtual void slot68();
    virtual void slot6c();
    virtual void slot70();
    virtual void slot74();
    virtual void slot78();
    virtual void slot7c();
    virtual void slot80();
    virtual void slot84();
    virtual void slot88();
    virtual void slot8c();
    virtual void slot90();
    virtual void slot94();
    virtual void slot98();
    virtual void slot9c();
    virtual void slota0();
    virtual void slota4();
    virtual void slota8();
    virtual void slotac();
    virtual void slotb0();
    virtual void slotb4();
    virtual void slotb8();
    virtual void slotbc();
    virtual void slotc0();
    virtual void slotc4();
    virtual void slotc8();
    virtual void slotcc();
    virtual void slotd0();
    virtual void slotd4();
    virtual void slotd8();
    virtual void Attach(RenderObject*, bool);
    virtual void slote0();
    virtual void slote4();
    virtual void Detach(RenderObject*);
    bool NiAVObject_GetAppCulled();
    void NiAVObject_SetAppCulled(bool);
    void NiAVObject_SetTranslate(const RenderPoint&);
    void NiAVObject_SetRotate(const RenderMatrix&);
    void NiCamera_SetViewFrustum(const RenderFrustum&);
    void Update(RenderUpdate&);
};
struct RenderCamera : RenderObject
{
    RenderCamera();
    static void* operator new(unsigned);
    static void operator delete(void*, unsigned int);
    int field004;
    int field008;
    int field00c;
    int field010;
    int field014;
    int field018;
    int field01c;
    int field020;
    int field024;
    int field028;
    int field02c;
    int field030;
    int field034;
    int field038;
    int field03c;
    int field040;
    int field044;
    int field048;
    int field04c;
    int field050;
    int field054;
    int field058;
    int field05c;
    int field060;
    int field064;
    int field068;
    int field06c;
    int field070;
    int field074;
    int field078;
    int field07c;
    int field080;
    int field084;
    int field088;
    int field08c;
    int field090;
    int field094;
    int field098;
    int field09c;
    int field0a0;
    int field0a4;
    int field0a8;
    int field0ac;
    int field0b0;
    int field0b4;
    int field0b8;
    int field0bc;
    int field0c0;
    int field0c4;
    int field0c8;
    int field0cc;
    int field0d0;
    int field0d4;
    int field0d8;
    int field0dc;
    int field0e0;
    int field0e4;
    int field0e8;
    int field0ec;
    int field0f0;
    int field0f4;
    int field0f8;
    int field0fc;
    int field100;
    int field104;
    int field108;
    int field10c;
    int field110;
};
struct RenderNode : RenderObject
{
    RenderNode(unsigned short);
    static void* operator new(unsigned);
    static void operator delete(void*, unsigned int);
    int field004;
    int field008;
    int field00c;
    int field010;
    int field014;
    int field018;
    int field01c;
    int field020;
    int field024;
    int field028;
    int field02c;
    int field030;
    int field034;
    int field038;
    int field03c;
    int field040;
    int field044;
    int field048;
    int field04c;
    int field050;
    int field054;
    int field058;
    int field05c;
    int field060;
    int field064;
    int field068;
    int field06c;
    int field070;
    int field074;
    int field078;
    int field07c;
    int field080;
    int field084;
    int field088;
    int field08c;
    int field090;
    int field094;
    int field098;
    int field09c;
    int field0a0;
    int field0a4;
    int field0a8;
};
struct RenderPtr
{
    RenderObject* ptr;
    RenderPtr(RenderObject*);
    ~RenderPtr();
    operator RenderObject*();
    RenderPtr& operator=(RenderObject*);
    RenderPtr& operator=(const RenderPtr&);
};
struct RenderRange
{
    float low, high;
    RenderRange();
};
struct RenderRangeSource
{
    RenderRange* TESObjectLAND_GetMinMaxLandHeight();
};
struct RenderSource
{
    int a, b;
};
struct RenderSky
{
    static RenderSky* GetInstance();
    RenderObject* GetRoot();
};
RenderObject* __cdecl BSShaderManager_GetShadowSceneNode(int);
void __cdecl BSTreeManager_SetForceFullLOD(bool);
void __cdecl BSTreeManager_Update(RenderObject*, bool);

unsigned char __cdecl BSFadeNode_GetFadeEnabled();
void __cdecl BSFadeNode_SetFadeEnabled(unsigned char);
RenderObject* __cdecl Main_WorldRootCamera();
struct CellRenderer
{
    bool IsInterior();
    RenderRangeSource* TESObjectCELL_GetLand(RenderSource*);
    int GetCellGridX();
    int GetCellGridY();
    void TESObjectCELL_UpdateTrees();
    RenderObject* TESObjectCELL_GetChildNode(int);
    void TESObjectCELL_TakeLocalMapPicture(RenderObject*, RenderPtr*);
    void TESObjectCELL_TakeExteriorLocalMapPicture(RenderPtr*);
};
// @fnv 0x0054ee80
// src: XBOX_RETAIL_PDB 0x8236e6f8
// pdb: TESObjectCELL::TakeExteriorLocalMapPicture | TESObjectCELL.obj | debug, object-file run extension, low
// pdb params: aspRenderedTexture
// pdb locals: bweatherculled, pskynode, bgrassculled, bfadeenabled, sptexture, pweathernode, blandculled, pscene, bskyculled, spcamera, frustum, bactorculled, iHalfMapWorldDim, plandnode, camrot, bmarkerculled, pactornode, heightextents, campos, spcameraNode, UpdateData1, UpdateData2, pmarkernode, pgnode
void CellRenderer::TESObjectCELL_TakeExteriorLocalMapPicture(RenderPtr* output)
{
    if (IsInterior())
    {
        *output = 0;
        return;
    }
    RenderObject* scene5 = BSShaderManager_GetShadowSceneNode(0);
    RenderRange range3;
    RenderPoint position9 = *(RenderPoint*)&_NiPoint3_ZERO;
    RenderMatrix _dx;
    _dx.NiMatrix3_FromEulerAnglesXYZ(-1.57079637f, -1.57079637f, 1.57079637f);
    RenderFrustum _bA(false);
    _bA.nearDist = 100.0f;
    _bA.ortho = true;
    RenderSource sourcePos_;
    range3 = *TESObjectCELL_GetLand(&sourcePos_)->TESObjectLAND_GetMinMaxLandHeight();
    const int center7 = 2176;
    position9.x = float((GetCellGridX() << 12) + center7);
    position9.y = float((GetCellGridY() << 12) + center7) - 32.0;
    position9.z = range3.high + 20000.0;
    _bA.left = -2176.0f;
    _bA.right = 2176.0f;
    _bA.top = 2176.0f;
    _bA.bottom = -2176.0f;
    _bA.farDist = position9.z - range3.low + 10.0;
    RenderPtr camera_2(new RenderCamera);
    RenderPtr nodeB(new RenderNode(0));
    ((RenderObject*)nodeB)->Attach(camera_2, true);
    ((RenderObject*)nodeB)->NiAVObject_SetTranslate(position9);
    scene5->Attach(nodeB, true);
    ((RenderObject*)camera_2)->NiAVObject_SetRotate(_dx);
    ((RenderObject*)camera_2)->NiCamera_SetViewFrustum(_bA);
    RenderUpdate updateNodeTmp(0.0f, false, false);
    ((RenderObject*)nodeB)->Update(updateNodeTmp);
    RenderUpdate updateCameraVal(0.0f, false, false);
    ((RenderObject*)camera_2)->Update(updateCameraVal);
    BSTreeManager_SetForceFullLOD(true);
    BSTreeManager_Update(camera_2, true);
    TESObjectCELL_UpdateTrees();
    bool _bp = false, _m4 = false, _fB = false;
    RenderObject* _ok = TESObjectCELL_GetChildNode(0);
    if (_ok)
    {
        _bp = _ok->NiAVObject_GetAppCulled();
        _ok->NiAVObject_SetAppCulled(true);
    }
    RenderObject* _b8 = TESObjectCELL_GetChildNode(1);
    if (_b8)
    {
        _m4 = _b8->NiAVObject_GetAppCulled();
        _b8->NiAVObject_SetAppCulled(true);
    }
    RenderObject* _ch = TESObjectCELL_GetChildNode(2);
    if (_ch)
    {
        _fB = _ch->NiAVObject_GetAppCulled();
        _ch->NiAVObject_SetAppCulled(true);
    }
    RenderObject* _f8 = RenderSky::GetInstance()->GetRoot();
    bool _ap = false;
    if (_f8)
    {
        _ap = _f8->NiAVObject_GetAppCulled();
        _f8->NiAVObject_SetAppCulled(true);
    }
    RenderObject* extraNodeA = (RenderObject*)TESMain_GetWeatherRoot();
    bool _b4 = false;
    if (_f8)
    {
        _b4 = extraNodeA->NiAVObject_GetAppCulled();
        extraNodeA->NiAVObject_SetAppCulled(true);
    }
    bool _m2 = false;
    RenderObject* other_ = (RenderObject*)TESTerrainLODManager_GetGrassNode();
    if (other_)
    {
        _m2 = other_->NiAVObject_GetAppCulled();
        other_->NiAVObject_SetAppCulled(true);
    }
    unsigned char oldState7 = BSFadeNode_GetFadeEnabled();
    BSFadeNode_SetFadeEnabled(0);
    RenderPtr _p1(0);
    TESObjectCELL_TakeLocalMapPicture(camera_2, &_p1);
    BSFadeNode_SetFadeEnabled(oldState7);
    if (other_)
        other_->NiAVObject_SetAppCulled(_m2);
    if (extraNodeA)
        extraNodeA->NiAVObject_SetAppCulled(_b4);
    if (_f8)
        _f8->NiAVObject_SetAppCulled(_ap);
    if (_ok)
        _ok->NiAVObject_SetAppCulled(_bp);
    if (_b8)
        _b8->NiAVObject_SetAppCulled(_m4);
    if (_ch)
        _ch->NiAVObject_SetAppCulled(_fB);
    BSTreeManager_Update(Main_WorldRootCamera(), true);
    BSTreeManager_SetForceFullLOD(false);
    TESObjectCELL_UpdateTrees();
    scene5->Detach(nodeB);
    nodeB = 0;
    camera_2 = 0;
    *output = _p1;
}

struct Pt2
{
    float x;
    float y;
};

float GetDistanceBetweenPoints(float x1, float y1, float x2, float y2);

struct ThisC
{
    int TESObjectCELL_GetDataX();
    int TESObjectCELL_GetDataY();
    float TESObjectCELL_GetDistanceFromPoint(Pt2* aPos);
};

// @fnv 0x0054fb70
// src: XBOX_PDB 0x0054fb70
// pdb: TESObjectCELL::GetDistanceFromPoint | TESObjectCELL.obj | debug, upstream name already matches, high
// pdb params: aPos
// pdb locals: fLowY, fHiY, iX, fHiX, fLowX, iY
float ThisC::TESObjectCELL_GetDistanceFromPoint(Pt2* aPos)
{
    int a = this->TESObjectCELL_GetDataX();
    int b5 = this->TESObjectCELL_GetDataY();
    float fA3 = (float)(a << 12);
    float fAhi = fA3 + 4096.0;
    float fB = (float)(b5 << 12);
    float fBhi = fB + 4096.0;
    if (aPos->x < fA3)
    {
        if (aPos->y > fBhi)
        {
            return GetDistanceBetweenPoints(aPos->x, aPos->y, fA3, fBhi);
        }
        else if (aPos->y < fB)
        {
            return GetDistanceBetweenPoints(aPos->x, aPos->y, fA3, fB);
        }
        else
        {
            return fA3 - aPos->x;
        }
    }
    else if (aPos->x > fAhi)
    {
        if (aPos->y > fBhi)
        {
            return GetDistanceBetweenPoints(aPos->x, aPos->y, fAhi, fBhi);
        }
        else if (aPos->y < fB)
        {
            return GetDistanceBetweenPoints(aPos->x, aPos->y, fAhi, fB);
        }
        else
        {
            return fA3 - aPos->x;
        }
    }
    else
    {
        if (aPos->y > fBhi)
        {
            return aPos->y - fBhi;
        }
        else if (aPos->y < fB)
        {
            return fB - aPos->y;
        }
        else
        {
            return 0.0f;
        }
    }
}

struct RegionEntry;
struct RegionNode
{
    RegionEntry*& GetItem();
    RegionNode* GetNext();
};
struct RegionData;
struct RegionBoundary
{
    unsigned int GetNext();
    float TESRegionPointList_GetScaleBasedOnLocation(void*, float);
};
struct BoundaryNode
{
    RegionBoundary*& GetItem();
    BoundaryNode* GetNext();
};
struct RegionEntry
{
    bool TESForm_GetDeleted();
    RegionData* NiAVObject_GetParent(int);
    BoundaryNode* FUN_00441110();
};
struct RegionData
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual int GetType();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual bool IsValid();
    RegionData* TESRegionDataList_Find();
    bool TESRegionData_GetOverride();
    unsigned char TESRegionData_GetPriority();
};
struct RegionQueryForm
{
    unsigned int TESForm_GetFormID();
};
struct RegionQuery
{
    virtual int GetType();
    virtual RegionQueryForm* GetForm();
    virtual void slot2();
    virtual RegionQueryForm* GetSecondary();
};
struct RegionAnswer
{
    bool FUN_004f6e60();
    int TESRegionGrassObjectList_Find();
};
struct RegionDataRecord
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual RegionAnswer* FindPair(unsigned int, unsigned int);
    virtual RegionAnswer* FindQuery(RegionQuery*, bool, bool);
};
struct RegionDataManager
{
    virtual void slot0();
    virtual void slot1();
    virtual RegionDataRecord* GetRecord2(RegionData*);
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual RegionDataRecord* GetRecord6(RegionData*);
};
struct RegionLoadHandler
{
    RegionDataManager* GetRegionDataManager();
};
struct RegionListHeader
{
    int header;
};
struct RegionList : RegionListHeader, RegionNode
{
};
struct RegionCell
{
    RegionList* GetRegionList(bool);
    bool IsInterior();
    float TESObjectCELL_GetScaleBasedOnLocation(void*, int, RegionQuery*);
};
float BSMAX_2(float, float);
float BSMIN(float, float);
// @fnv 0x0054fd70
// src: XBOX_PDB 0x0054fd70
// pdb: TESObjectCELL::GetScaleBasedOnLocation | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: apTest, aID, apObjectBase
// pdb locals: icurrentOverride, fcurrentScale, fscaleRegion, pdata, pcurrent, ftemp, pcurrentRPL, pdataObjects, pdataGrass, pobj
float RegionCell::TESObjectCELL_GetScaleBasedOnLocation(void* apTest, int aID, RegionQuery* apObjectBase)
{
    RegionNode* a = GetRegionList(true);
    if (IsInterior() || !a)
        return 0.0f;
    int eb = -1;
    float f = 3.402823466e+38F;
    float s;
    float h;
    RegionData* i;
    BoundaryNode* p;
    RegionDataRecord* cf;
    RegionDataRecord* b;
    RegionQuery* q;
    while (a && a->GetItem())
    {
        if (a->GetItem()->TESForm_GetDeleted())
        {
            a = a->GetNext();
            continue;
        }
        s = 0.0f;
        i = a->GetItem()->NiAVObject_GetParent(aID)->TESRegionDataList_Find();
        if (!i || !i->IsValid())
        {
            a = a->GetNext();
            continue;
        }
        if (i->TESRegionData_GetOverride())
        {
            if (i->TESRegionData_GetPriority() <= eb)
            {
                a = a->GetNext();
                continue;
            }
        }
        else if (eb >= 0)
        {
            a = a->GetNext();
            continue;
        }
        p = a->GetItem()->FUN_00441110();
        while (p && p->GetItem())
        {
            if (s > 0.0)
                break;
            h = p->GetItem()->TESRegionPointList_GetScaleBasedOnLocation(apTest, (float)p->GetItem()->GetNext());
            if (h > 1.0)
                h = 1.0f;
            s = BSMAX_2(s, h);
            p = p->GetNext();
        }
        if (s <= 0.0)
        {
            a = a->GetNext();
            continue;
        }
        if (i->TESRegionData_GetOverride())
        {
            f = 3.402823466e+38F;
            eb = i->TESRegionData_GetPriority();
        }
        if (i->GetType() == 2 && apObjectBase && apObjectBase->GetForm() && apObjectBase->GetType() == 0)
        {
            cf = ((RegionLoadHandler*)g_dataHandler)->GetRegionDataManager()->GetRecord2(i);
            if (!cf->FindQuery(apObjectBase, true, false)->FUN_004f6e60())
            {
                a = a->GetNext();
                continue;
            }
        }
        else if (i->GetType() == 6 && apObjectBase && apObjectBase->GetForm() && apObjectBase->GetType() == 1)
        {
            b = ((RegionLoadHandler*)g_dataHandler)->GetRegionDataManager()->GetRecord6(i);
            q = apObjectBase;
            if (!b->FindPair(q->GetForm()->TESForm_GetFormID(), q->GetSecondary() ? q->GetSecondary()->TESForm_GetFormID() : -1)
                     ->TESRegionGrassObjectList_Find())
            {
                a = a->GetNext();
                continue;
            }
        }
        while (p && p->GetItem())
        {
            h = p->GetItem()->TESRegionPointList_GetScaleBasedOnLocation(apTest, (float)p->GetItem()->GetNext());
            if (h > 1.0)
                h = 1.0f;
            s = BSMAX_2(s, h);
            p = p->GetNext();
        }
        f = BSMIN(f, s);
        a = a->GetNext();
    }
    if (f < 0.0)
        f = 0.0f;
    if (f > 1.0)
        f = 0.0f;
    return f;
}

struct TESRecordHeader
{
    unsigned int type;
    unsigned int size;
};
extern unsigned int DAT_011872b4;
// Scans the current group record for a record whose masked form ID matches formID, advancing through the file and returning whether it was found.
// @fnv 0x00550e10
// src: XBOX_DEBUG_PDB 0x00550e10
// pdb: TESObjectCELL::FindReferenceInFile | TESObjectCELL.obj | debug, call graph, high
// pdb params: apFile, aiRefID
// pdb locals: bfound, pFORM, imaxsize, icheckedsize, fileid
bool TESObjectCELL_FindReferenceInFile(TESFile* apFile, unsigned int aiRefID)
{
    if (!apFile)
        return false;
    TESRecordHeader* size = apFile->GetRecordHeader();
    if (size->type != DAT_011872b4)
        return false;
    if (!((TESFile_Helper*)apFile)->TESFile_NextForm(true))
        return false;
    size = apFile->GetRecordHeader();
    if (size->type != kGroupFormType)
        return false;
    unsigned int uiGroupSize = size->size - 0x18;
    if (!((TESFile_Helper*)apFile)->TESFile_NextForm(true))
        return false;
    size = apFile->GetRecordHeader();
    aiRefID &= 0xffffff;
    bool header = false;
    unsigned int found = 0;
    while (!header && found < uiGroupSize)
    {
        if (size->type != kGroupFormType)
        {
            unsigned int current = ((FileH*)apFile)->GetFormID() & 0xffffff;
            if (current == aiRefID)
                header = true;
            else
            {
                found += size->size;
                found += 0x18;
            }
        }
        else
            found += 0x18;
        if (!header)
        {
            if (!((TESFile_Helper*)apFile)->TESFile_NextForm(true))
                return false;
            size = apFile->GetRecordHeader();
        }
    }
    return header;
}

struct CellLabel : VCallC8
{
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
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
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual unsigned int v76();

    bool TESObjectCELL_GetInterior();
    CellLabel* TESObjectCELL_GetWorldSpace();
    int TESObjectCELL_GetDataY();
    int TESObjectCELL_GetDataX();
    void TESObjectCELL_GetFormDetailedString(char* aString);
};

extern void __cdecl BSStringT_char_SPrintF(char* destination, const char* format, ...);
extern const char DAT_0102f0d8[];
extern const char DAT_0102f0a8[];
extern const char DAT_0102f088[];

// @fnv 0x00551790
// src: XBOX_PDB 0x00551790
// pdb: TESObjectCELL::GetFormDetailedString | TESObjectCELL.obj | retail, string-set bridge, high
// pdb params: aString
// pdb locals: pworld
void CellLabel::TESObjectCELL_GetFormDetailedString(char* aString)
{
    if (TESObjectCELL_GetInterior())
    {
        BSStringT_char_SPrintF(aString, DAT_0102f0d8, v76(), _ref_0084e3a0(this));
    }
    else
    {
        CellLabel* worldSpace = TESObjectCELL_GetWorldSpace();
        if (worldSpace)
        {
            BSStringT_char_SPrintF(aString, DAT_0102f0a8, v76(), _ref_0084e3a0(this), TESObjectCELL_GetDataX(), TESObjectCELL_GetDataY(),
                         worldSpace->v76(), _ref_0084e3a0(worldSpace));
        }
        else
        {
            BSStringT_char_SPrintF(aString, DAT_0102f088, v76(), _ref_0084e3a0(this), TESObjectCELL_GetDataX(), TESObjectCELL_GetDataY());
        }
    }
}

extern void* NiGeomMorpherController_ms_RTTI; // src: XBOX_RETAIL_PDB 0x011f3728 (old: DAT_011f3728/g_011f3728)

struct Ctrl_552790
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void Update37(const NiUpdateData& data);
};

struct NiNode_View18;

struct NiObjectNET_View5 // src: XBOX_RETAIL_PDB 0x82beacb8 (old: AVObj_552790)
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual NiNode_View18* IsNode3();
    Ctrl_552790* GetController(const void* rtti);
};

struct NiNode_View18 : public NiObjectNET_View5 // src: XBOX_DEBUG_PDB 0x824fb838 (old: Node_552790)
{
    unsigned int GetArrayCount();
    NiObjectNET_View5* GetAt(unsigned int i);
};

// If apObject is non-null, updates its controller via Update37 and recursively processes each child returned by IsNode3/GetAt.
// @fnv 0x00552790
// src: XBOX_RETAIL_PDB 0x82368d08
// pdb: TESObjectCELL::QueueParticleUpdate | TESObjectCELL.obj | retail, object-file run extension, low
// pdb note: debug build links it to TESObjectCELL::UpdateMorphControllersOnly
// pdb params: ap3D
void __cdecl TESObjectCELL_UpdateMorphControllersOnly(NiObjectNET_View5* apObject)
{
    if (apObject)
    {
        Ctrl_552790* h = apObject->GetController(&NiGeomMorpherController_ms_RTTI);
        if (h)
        {
            NiUpdateData kData(fCellAppTime, true, false);
            h->Update37(kData);
        }
        NiNode_View18* p = apObject->IsNode3();
        if (p)
        {
            unsigned int e = p->GetArrayCount();
            unsigned int j;
            for (j = 0; j < e; ++j)
            {
                TESObjectCELL_UpdateMorphControllersOnly(p->GetAt(j));
            }
        }
    }
}

struct CellCaster553
{
    void DequeueAllRemovals(bool bValue);
    void TESModel_SetFlags(bool bValue);
};

struct CellWorld553
{
    void bhkWorld_SetEnabled(bool bValue);
    void SetProcessEnabled(bool bValue);
    CellCaster553* FUN_0045cd60();
    void bhkWorld_ProcessBatchRemovals(bool bValue);
};


struct CellRef553
{
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void v005();
    virtual void v006();
    virtual void v007();
    virtual void v008();
    virtual void v009();
    virtual void v010();
    virtual void v011();
    virtual void v012();
    virtual void v013();
    virtual void v014();
    virtual void v015();
    virtual void v016();
    virtual void v017();
    virtual void v018();
    virtual void v019();
    virtual void v020();
    virtual void v021();
    virtual void v022();
    virtual void v023();
    virtual void v024();
    virtual void v025();
    virtual void v026();
    virtual void v027();
    virtual void v028();
    virtual void v029();
    virtual void v030();
    virtual void v031();
    virtual void v032();
    virtual void v033();
    virtual void v034();
    virtual void v035();
    virtual void v036();
    virtual void v037();
    virtual void v038();
    virtual void v039();
    virtual void v040();
    virtual void v041();
    virtual void v042();
    virtual void v043();
    virtual void v044();
    virtual void v045();
    virtual void v046();
    virtual void v047();
    virtual void v048();
    virtual void v049();
    virtual void v050();
    virtual void v051();
    virtual void v052();
    virtual void v053();
    virtual void v054();
    virtual void v055();
    virtual void v056();
    virtual void v057();
    virtual void v058();
    virtual void v059();
    virtual void v060();
    virtual void v061();
    virtual void v062();
    virtual void v063();
    virtual void v064();
    virtual void v065();
    virtual void v066();
    virtual void v067();
    virtual void v068();
    virtual void v069();
    virtual void v070();
    virtual void v071();
    virtual void v072();
    virtual void v073();
    virtual void v074();
    virtual void v075();
    virtual void v076();
    virtual void v077();
    virtual void v078();
    virtual void v079();
    virtual void v080();
    virtual void v081();
    virtual void v082();
    virtual void v083();
    virtual void v084();
    virtual void v085();
    virtual void v086();
    virtual void v087();
    virtual void v088();
    virtual void v089();
    virtual void v090();
    virtual void v091();
    virtual void v092();
    virtual void v093();
    virtual void v094();
    virtual void v095();
    virtual void v096();
    virtual void v097();
    virtual void v098();
    virtual void v099();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void Update3D();
};

struct NiPoint3_View181 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: CellRefNode553)
{
    CellRef553*& FUN_006815c0();
};

NiPoint3_View181* __fastcall FUN_00726070(NiPoint3_View181* pkNode);


bool __fastcall TESObjectCELL_GetInterior(TESObjectCELL* pkCell);

// @fnv 0x00553700
// src: XBOX_DEBUG_PDB 0x00553700
// pdb: TESObjectCELL::DetachHavok | TESObjectCELL.obj | debug, call graph, high
// pdb locals: pw, pasl, plist, pcm, pobj
void TESObjectCELL::DetachHavok()
{
    if (TESObjectCELL_GetInterior(this))
    {
        CellWorld553* pkWorld = reinterpret_cast<CellWorld553*>(TESObjectCELL_GetbhkWorld(this));
        if (pkWorld)
        {
            pkWorld->bhkWorld_SetEnabled(false);
            pkWorld->SetProcessEnabled(false);
            if (pkWorld->FUN_0045cd60())
            {
                CellCaster553* pkCaster = pkWorld->FUN_0045cd60();
                pkCaster->DequeueAllRemovals(true);
                pkCaster->TESModel_SetFlags(false);
            }
        }
    }
    else
    {
        CellMopp* pMopp = reinterpret_cast<CellMopp*>(GetCellMopp(this));
        if (pMopp)
            ResetCellMopp(pMopp);
        CellRefLockEnter();
        NiPoint3_View181* pkNodeCur = reinterpret_cast<NiPoint3_View181*>(GetRefList_009604f0());
        while (pkNodeCur)
        {
            CellRef553* pkRef = pkNodeCur->FUN_006815c0();
            pkNodeCur = FUN_00726070(pkNodeCur);
            if (pkRef)
                pkRef->Update3D();
        }
        CellWorld553* pkCellWorld3 = reinterpret_cast<CellWorld553*>(TESObjectCELL_GetbhkWorld(this));
        if (pkCellWorld3)
        {
            CellCaster553* pkWorldCaster = pkCellWorld3->FUN_0045cd60();
            pkWorldCaster->TESModel_SetFlags(false);
        }
        if (pSaveLoadManager->GetUnk26())
            pkCellWorld3->bhkWorld_ProcessBatchRemovals(false);
        CellRefLockLeave();
    }
}

namespace fnv_005546a0 {
struct TargetObj
{
    void bhkWorldM_NiCheckForMove();
};

struct GlobalManager
{
    TargetObj* Modelloader_GetReferencedThis(void* param_1);
};

// Creates a memory context, resolves the object for param_1 via g_011ca0d8 and calls its FUN_00554720 method.
// @fnv 0x005546a0
// src: XBOX_PDB 0x005546a0
// pdb: TESObjectCELL::MoveExteriorWorld | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: arCenter
// pdb locals: tempMemContext
void __cdecl TESObjectCELL_MoveExteriorWorld(void* arCenter)
{
    AutoMemContext ctx((MEM_CONTEXT)0x10, true,
                              "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\TESObjectCELL.cpp", 15451);
    ((GlobalManager*)&g_011ca0d8)->Modelloader_GetReferencedThis(arCenter)->bhkWorldM_NiCheckForMove();
}
}  // namespace fnv_005546a0

struct SaveGameRecordWriter
{
    unsigned int Position();
    bool Active();
    void Write(void*, int);
    struct LogRecord* Record();
};
extern SaveGameRecordWriter* g_TESSaveLoadGame;
struct LogSetting
{
    bool* Bool();
};
extern LogSetting bDebugSaveBuffer; // src: XBOX_RETAIL_PDB 0x83029060 (old: g_011de4e8)
struct OwnerAccess
{
    unsigned int FormID();
};
struct SaveVirtual
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void Save(int);
};
struct FormVirtual
{
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05c();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06c();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07c();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08c();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09c();
    virtual void v0a0();
    virtual void v0a4();
    virtual void v0a8();
    virtual void v0ac();
    virtual void v0b0();
    virtual void v0b4();
    virtual void v0b8();
    virtual void v0bc();
    virtual void v0c0();
    virtual void v0c4();
    virtual void v0c8();
    virtual void v0cc();
    virtual void v0d0();
    virtual void v0d4();
    virtual void v0d8();
    virtual void v0dc();
    virtual void v0e0();
    virtual void v0e4();
    virtual void v0e8();
    virtual void v0ec();
    virtual void v0f0();
    virtual void v0f4();
    virtual void v0f8();
    virtual void v0fc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12c();
    virtual const char* Description();
};
struct RecordFlags
{
    unsigned int value;
};
struct LogRecord
{
    unsigned int id;
    unsigned char kind;
    unsigned char flags;
};
FormVirtual* Lookup(unsigned int);
unsigned int BSStringLength(const char*);
void Log(const char*, ...);
void FNV_Warning(const char*, ...);
struct CellSave
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    TESFullName fullName;
    unsigned char flags24;
    unsigned char flags25;
    unsigned int CellID();
    void Begin(unsigned int);
    void Write(const void*, int);
    void WriteOwner(const void*, int);
    SaveVirtual* Extra();
    OwnerAccess* GetOwner();
    void SaveCell(unsigned int aiFlags);
};
// Writes the cell's change flags, extra data, full name and owner to the save stream, optionally logging the block size and patching the block header.
// @fnv 0x00554d30
// pdb: TESObjectCELL::SaveGame | TESObjectCELL.obj | retail, string-set bridge, high
// pdb params: aiFlags
// pdb locals: idetachTime, itempStartPosition, iblockSize, pblockSize, iblockHeader, ctempCellFlags, clength, pfullname, powner, iownerID, icurrentBufferPosition, pheader, pform, istartBufferPosition
void CellSave::SaveCell(unsigned int aiFlags)
{

    {
        unsigned int cellID;
        {
            unsigned int blockStart;
            {
                unsigned short blockSize;
                {
                    unsigned int start;
                    {
                        unsigned int marker;
                        {
                            unsigned char cellFlags;
                            {
                                const char* name;
                                {
                                    unsigned char length;
                                    {
                                        unsigned int ownerID;
                                        {
                                            OwnerAccess* owner;
                                            {
                                                LogRecord* record;
                                                {
                                                    unsigned int end;
                                                    {
                                                        FormVirtual* form;
                                                        {
                                                            unsigned int finalPos;
                                                            {
                                                                unsigned int beginPos;
                                                                if (aiFlags & 0x40000000)
                                                                {
                                                                    cellID = CellID();
                                                                    Write(&cellID, 4);
                                                                }
                                                                Begin(aiFlags);
                                                                blockSize = 0;
                                                                blockStart = 0;
                                                                start = g_TESSaveLoadGame->Position();
                                                                if (*bDebugSaveBuffer.Bool())
                                                                    start = g_TESSaveLoadGame->Position();
                                                                if (g_TESSaveLoadGame->Active())
                                                                {
                                                                    marker = 0x424c4f4b;
                                                                    g_TESSaveLoadGame->Write(&marker, 4);
                                                                    blockStart = g_TESSaveLoadGame->Position();
                                                                    g_TESSaveLoadGame->Write(&blockSize, 2);
                                                                }
                                                                if (aiFlags & 2)
                                                                {
                                                                    cellFlags = flags24 & 0x60;
                                                                    cellFlags |= flags25;
                                                                    Write(&cellFlags, 1);
                                                                }
                                                                if (aiFlags & 0x80000000)
                                                                    Extra()->Save(0);
                                                                if (aiFlags & 4)
                                                                {
                                                                    name = fullName.GetFullName();
                                                                    length = BSStringLength(name);
                                                                    Write(&length, 1);
                                                                    if (length)
                                                                        Write(name, length);
                                                                }
                                                                if (aiFlags & 8)
                                                                {
                                                                    owner = GetOwner();
                                                                    ownerID = 0;
                                                                    if (owner)
                                                                        ownerID = owner->FormID();
                                                                    WriteOwner(&ownerID, 4);
                                                                }
                                                                if (*bDebugSaveBuffer.Bool())
                                                                {
                                                                    end = g_TESSaveLoadGame->Position();
                                                                    record = g_TESSaveLoadGame->Record();
                                                                    if (record)
                                                                    {
                                                                        form = Lookup(record->id);
                                                                        Log("SaveGame(): %-5i for form %08X %s with flags %08X ending at line %i in file %s",
                                                                            end - start, record->id,
                                                                            form->Description(),
                                                                            *(unsigned int*)&record->flags, 0x3d86,
                                                                            "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\TESObjectCELL.cpp");
                                                                    }
                                                                    else
                                                                    {
                                                                        Log("SaveGame(): %-5i ending at line %i in file %s",
                                                                            end - start, 0x3d86,
                                                                            "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\TESObjectCELL.cpp");
                                                                    }
                                                                }
                                                                if (g_TESSaveLoadGame->Active())
                                                                {
                                                                    finalPos = g_TESSaveLoadGame->Position();
                                                                    beginPos = blockStart;
                                                                    if (finalPos > beginPos + 0xffff)
                                                                        FNV_Warning(
                                                                            "SAVELOAD: Save Game Block in file %s on line %i is greater than maximum short size",
                                                                            "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\TESObjectCELL.cpp",
                                                                            0x3d86);
                                                                    *(unsigned short*)blockStart =
                                                                        (unsigned short)(finalPos - beginPos);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

namespace CellLoad {
// The cell seen-data object (SeenData: 0x24-byte polymorphic base of Interior/Exterior); local because this
// unit calls slot 6 as Load(unsigned int) while include/SeenData.h declares that slot as vf06().
struct CellSeenData

{

    virtual void v0();

    virtual void v1();

    virtual void v2();

    virtual void v3();

    virtual void v4();

    virtual void v5();

    virtual void Load(unsigned int);

    int unk04;

    int unk08;

    int unk0c;

    int unk10;

    int unk14;

    int unk18;

    int unk1c;

    int unk20;

    static void* operator new(unsigned int);

};
extern "C" void* memset(void*, int, size_t);
extern const char DAT_0102ed68[], DAT_01015718[], DAT_010156a8[], DAT_01015588[], DAT_01015500[], DAT_010154a0[],
    DAT_01015440[];
void crt_Warning(const char*, ...);
struct Form
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual const char* Name();
};
Form* TESForm_GetFormByNumericID(unsigned int);
struct Header
{
    unsigned int id;
    unsigned char type, payload0, payload1, payload2, payload3, version;
};
struct Stream
{
    unsigned char FUN_008df040();
    bool TESSaveLoadGame_UseSaveGameBlocks();
    void TESSaveLoadGame_LoadGameDataOLD(void*, unsigned int);
    Header* BGSProjectile_GetExplosion();
    unsigned int FUN_00825c00();
};
extern Stream* pSaveLoadGameOLD; // src: XBOX_RETAIL_PDB 0x8307772c (old: DAT_011de45c)

struct Interior : CellSeenData
{
    int unk24, unk28;
    Interior(int, int);
};
struct Exterior : CellSeenData
{
    Exterior();
};
struct Ref
{
    void ExtraDataList_SetDetachTime(unsigned int);
    void ExtraDataList_SetSeenData(CellSeenData*);
};
struct String
{
    int unk00, unk04, unk08;
    void TESFullName_SetFullName(const char*);
};
struct Cell
{
    int unk00, unk04, unk08, unk0c, unk10, unk14;
    String name;
    unsigned char flags, otherFlags;
    void TESForm_LoadGameDataOLD(void*, unsigned int);
    void TESForm_LoadNumericID(void*, unsigned int);
    void TESForm_LoadGame(unsigned int, int);
    Ref* GetExtraDataList();
    CellSeenData* TESObjectCELL_GetSeenData();
    bool TESObjectCELL_GetInterior();
    void TESObjectCELL_SetCellOwnership(unsigned int);
    void TESObjectCELL_LoadGame(unsigned int, int);
};
// Applies changed-field flags to a cell: reads flags, linked ref, extra data, name and a value from the stream, then reports any size mismatch.
// @fnv 0x00554fd0
// src: XBOX_RETAIL_PDB 0x82370580
// pdb: TESObjectCELL::LoadGame | TESObjectCELL.obj | retail, string-set bridge, high
// pdb params: aiFlags, aiCurrentFlags
// pdb locals: idetachTime, istartBufferPosition, iblockSize, iblockHeader, pheader, pform, ctempCellFlags, pseen, clength, pfullname, iownerID, icurrentBufferPosition
void Cell::TESObjectCELL_LoadGame(unsigned int aiFlags, int aiCurrentFlags)
{
    if (pSaveLoadGameOLD->FUN_008df040() >= 90 && (aiFlags & 0x40000000))
    {
        unsigned int id;
        TESForm_LoadGameDataOLD(&id, 4);
        GetExtraDataList()->ExtraDataList_SetDetachTime(id);
    }
    {
        TESForm_LoadGame(aiFlags, aiCurrentFlags);
        unsigned short usChunkSize = 0;
        unsigned int start = 0;
        if (pSaveLoadGameOLD->TESSaveLoadGame_UseSaveGameBlocks())
        {
            unsigned int uiChunkTag;
            pSaveLoadGameOLD->TESSaveLoadGame_LoadGameDataOLD(&uiChunkTag, 4);
            if (uiChunkTag != 0x424c4f4b)
            {
                Header* header = pSaveLoadGameOLD->BGSProjectile_GetExplosion();
                if (header)
                {
                    Form* form = TESForm_GetFormByNumericID(header->id);
                    crt_Warning(DAT_01015718, DAT_0102ed68, 0x3d9d, header->id, form->Name(), header->version,
                                 *(unsigned int*)&header->payload0);
                }
                else
                    crt_Warning(DAT_010156a8, DAT_0102ed68, 0x3d9d, pSaveLoadGameOLD->FUN_008df040());
            }
            start = pSaveLoadGameOLD->FUN_00825c00();
            pSaveLoadGameOLD->TESSaveLoadGame_LoadGameDataOLD(&usChunkSize, 2);
        }
        if (aiFlags & 2)
        {
            unsigned char value;
            TESForm_LoadGameDataOLD(&value, 1);
            flags = (flags & 0x9f) | (value & 0x60);
            otherFlags = value & 0x9f;
        }
        if (aiFlags & 0x80000000)
        {
            CellSeenData* data = TESObjectCELL_GetSeenData();
            if (!data)
            {
                if (TESObjectCELL_GetInterior())
                    data = new Interior(0, 0);
                else
                    data = new Exterior;
                GetExtraDataList()->ExtraDataList_SetSeenData(data);
            }
            data->Load(0xffff);
        }
        if (pSaveLoadGameOLD->FUN_008df040() < 90 && (aiFlags & 0x40000000))
        {
            unsigned int uiLinkedRefId2;
            TESForm_LoadGameDataOLD(&uiLinkedRefId2, 4);
            GetExtraDataList()->ExtraDataList_SetDetachTime(uiLinkedRefId2);
        }
        if (aiFlags & 4)
        {
            char text[260];
            memset(text, 0, 260);
            unsigned char size;
            TESForm_LoadGameDataOLD(&size, 1);
            if (size)
                TESForm_LoadGameDataOLD(text, size);
            name.TESFullName_SetFullName(text);
        }
        if (aiFlags & 8)
        {
            unsigned int uiValue;
            TESForm_LoadNumericID(&uiValue, 4);
            TESObjectCELL_SetCellOwnership(uiValue);
        }
        if (pSaveLoadGameOLD->TESSaveLoadGame_UseSaveGameBlocks())
        {
            unsigned int end = pSaveLoadGameOLD->FUN_00825c00();
            Header* pEndHeader = pSaveLoadGameOLD->BGSProjectile_GetExplosion();
            if (pEndHeader)
            {
                Form* pEndForm = TESForm_GetFormByNumericID(pEndHeader->id);
                if (end > start + usChunkSize)
                    crt_Warning(DAT_01015588, end - (start + usChunkSize), DAT_0102ed68, 0x3dd5, pEndHeader->id,
                                 pEndForm->Name(), pEndHeader->version, *(unsigned int*)&pEndHeader->payload0);
                else if (end < start + usChunkSize)
                    crt_Warning(DAT_01015500, start + usChunkSize - end, DAT_0102ed68, 0x3dd5, pEndHeader->id,
                                 pEndForm->Name(), pEndHeader->version, *(unsigned int*)&pEndHeader->payload0);
            }
            else
            {
                if (end > start + usChunkSize)
                    crt_Warning(DAT_010154a0, end - (start + usChunkSize), DAT_0102ed68, 0x3dd5,
                                 pSaveLoadGameOLD->FUN_008df040());
                else if (end < start + usChunkSize)
                    crt_Warning(DAT_01015440, start + usChunkSize - end, DAT_0102ed68, 0x3dd5,
                                 pSaveLoadGameOLD->FUN_008df040());
            }
        }
    }
}
}

struct FUN_004610d0_Obj
{
    ExtraDataList* GetExtraDataList();
};

struct ExtraDataList_View312 // src: XBOX_RETAIL_PDB 0x82273e58 (old: FUN_00421940_Obj)
{
    void ExtraDataList_SetSeenData(int apData);
};

struct FUN_00555be0_Virtual
{
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void NiGPUProgramCache_Clear();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void PrintInfo();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C(unsigned int value);
};

// @fnv 0x00555be0
// src: COMMUNITY 0x00555be0
// pdb: TESObjectCELL::ClearSeenData | TESObjectCELL.obj | retail, upstream name already matches, high
void TESObjectCELL_View103::TESObjectCELL_ClearSeenData()
{
    reinterpret_cast<ExtraDataList_View312*>(reinterpret_cast<FUN_004610d0_Obj*>(this)->GetExtraDataList())->ExtraDataList_SetSeenData(0);

    reinterpret_cast<unsigned char*>(this)[0x25] &= 0xFFFFFFFEu;

    reinterpret_cast<FUN_00555be0_Virtual*>(this)->vf4C(0x80000000u);
}

struct FUN_00557ae0_Av
{
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void unk0C();
    virtual BSFadeNode* unk10();
};

struct NiPoint3_View206 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: FUN_006815c0_Obj)
{
    void** FUN_006815c0();
};

struct FUN_00726070_Obj
{
    CellReferenceList<BGSPerkEntry*>* FUN_00726070();
};

struct FUN_007058c0_Obj
{
    int FUN_007058c0() const;
};

struct FUN_0099e040_Obj
{
    float BSSceneGraph_GetCameraFOV();
};

extern void* crt_pPlayer; // src: XBOX_RETAIL_PDB 0x83077e10 (old: DAT_011dea3c)
void __fastcall BSFadeNode_TurnFadeNodeOn(BSFadeNode* p);
void __cdecl RecursiveSetPropertyFadeAlpha(BSFadeNode* apNode, float afAlpha);



// @fnv 0x00557ae0
// src: COMMUNITY 0x00557ae0
// pdb: TESObjectCELL::ForceLODFadeIn | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb locals: pList, pRef, pNav, pfadenode
void TESObjectCELL::ForceLODFadeIn()
{
    CellRefLockEnter();
    CellReferenceList<BGSPerkEntry*>* node = reinterpret_cast<CellReferenceList<BGSPerkEntry*>*>(GetRefList_009604f0());
    while (node)
    {
        void* item = *((NiPoint3_View206*)node)->FUN_006815c0();
        node = ((FUN_00726070_Obj*)node)->FUN_00726070();
        if (item && item != crt_pPlayer)
        {
            FUN_00557ae0_Av* obj = reinterpret_cast<FUN_00557ae0_Av*>(reinterpret_cast<TESObjectREFR*>(item)->Get3DSimple());
            if (obj)
            {
                BSFadeNode* pFadeNode = obj->unk10();
                if (pFadeNode)
                {
                    if (((FUN_007058c0_Obj*)pFadeNode)->FUN_007058c0() == 6 ||
                        ((FUN_0099e040_Obj*)pFadeNode)->BSSceneGraph_GetCameraFOV() > 599.9f)
                    {
                        BSFadeNode_TurnFadeNodeOn(pFadeNode);
                        RecursiveSetPropertyFadeAlpha(pFadeNode, 1.0f);
                    }
                }
            }
        }
    }
    *(float*)((reinterpret_cast<char*>(this) + 0xc4) + 4) = 1.2f;
    (reinterpret_cast<char*>(this) + 0xc4)[12] = 1;
    (reinterpret_cast<char*>(this) + 0xc4)[10] = 0;
    (reinterpret_cast<char*>(this) + 0xc4)[11] = 0;
    (reinterpret_cast<char*>(this) + 0xc4)[14] = 1;
    CellRefLockLeave();
}

namespace fnv_00557dd0 {
namespace render_test {
struct TESObjectCELL_RENDER_TEST_DATA // src: XBOX_DEBUG_PDB 0x826da418 (old: FUN_00557da0)
{
    unsigned a, b, c, d, e, f;
    void(__cdecl* callback)(int);
    int data;
    TESObjectCELL_RENDER_TEST_DATA();
};
}
struct RenderVec
{
    float x, y, z;
    void FUN_006815c0();
};
struct RenderMatrix
{
    float xx, xy, xz, yx, yy, yz, zx, zy, zz;
    void FUN_006815c0();
};
struct RenderNode
{
    RenderVec& GetTranslate_0043c490();
    RenderMatrix& NiAVObject_GetRotate_006a9540();
    void NiAVObject_SetTranslate(const RenderVec&);
    void NiAVObject_SetRotate(const RenderMatrix&);
    void Update(const NiUpdateData&);
};
struct RenderRoot
{
    RenderNode* BSSceneGraph_GetCameraRoot();
};
RenderRoot* Main_GetWorldSceneGraph();
struct RenderMesh
{
    unsigned NavMesh_GetTriangleCount();
    RenderVec NavMesh_GetCenter(unsigned short);
};

struct RenderMeshes
{
    unsigned GetReferenceFlags();
    NavMeshPtr NavMeshArray_GetNavMeshByIndex(unsigned);
};
struct RenderCell : TESObjectCELL
{
    RenderMeshes* DetailedActorPathHandler_GetCurrentNodeIndex();
};
struct RenderBound
{
    RenderVec& FUN_006815c0();
};
struct RenderObjectNode : VClass0c
{
    RenderBound* NiAVObject_GetWorldBound();
    RenderVec& NiAVObject_GetWorldTranslate();
};
struct RenderReference : VClass1d0
{
    RenderObjectNode* vfn_1d0();
    virtual void v1d4();
    virtual void v1d8();
    virtual void v1dc();
    virtual void v1e0();
    virtual void v1e4();
    virtual void v1e8();
    virtual void v1ec();
    virtual void v1f0();
    virtual RenderVec& v1f4();
};
struct RenderRefList
{
    unsigned FUN_005ae380();
    bool FUN_008256d0();
    RenderReference** FUN_006815c0();
    RenderRefList* FUN_00726070();
};
extern RenderReference* pPlayer;
void FNV_Warning(const char*, ...);
// Tests navmesh triangles or reference positions in a cell against the renderer, restoring the camera transform and warning on failure.
// @fnv 0x00557dd0
// src: COMMUNITY 0x00557dd0
// pdb: TESObjectCELL::RenderTestCell | TESObjectCELL.obj | retail, string-set bridge, high
// pdb params: apCell, apTestData, abtestEntireCell
// pdb locals: UpdateData, oldpos, oldrot, defaultdata, pworldroot, bsuccess, parray, itotaltricount, i, spnavmesh, itricount, j, testpos, plist, pref
void TESObjectCELL_RenderTestCell(RenderCell* apCell, render_test::TESObjectCELL_RENDER_TEST_DATA* apTestData, bool abtestEntireCell)
{
    if (!apCell || !apCell->TESObjectCELL_Get3D())
        return;
    bool testData = true;
    render_test::TESObjectCELL_RENDER_TEST_DATA kUpdateData;
    if (!apTestData)
        apTestData = &kUpdateData;
    RenderVec bResult;
    bResult.FUN_006815c0();
    RenderMatrix kRotationBasis;
    kRotationBasis.FUN_006815c0();
    RenderRoot* kPosition = Main_GetWorldSceneGraph();
    bResult = kPosition->BSSceneGraph_GetCameraRoot()->GetTranslate_0043c490();
    kRotationBasis = kPosition->BSSceneGraph_GetCameraRoot()->NiAVObject_GetRotate_006a9540();
    if (abtestEntireCell)
    {
        RenderMeshes* meshes = apCell->DetailedActorPathHandler_GetCurrentNodeIndex();
        if (meshes && meshes->GetReferenceFlags())
        {
            unsigned count = 0;
            for (unsigned i = 0; i < meshes->GetReferenceFlags(); i++)
            {
                NavMeshPtr mesh = meshes->NavMeshArray_GetNavMeshByIndex(i);
                count += reinterpret_cast<RenderMesh*>(mesh.Modelloader_GetReferencedThis())->NavMesh_GetTriangleCount();
            }
            FNV_Warning("Testing %i NavMesh triangles.", count);
            for (unsigned j = 0; j < meshes->GetReferenceFlags(); j++)
            {
                NavMeshPtr mesh2 = meshes->NavMeshArray_GetNavMeshByIndex(j);
                if (mesh2.AnimatingText_GetFullText())
                {
                    unsigned triangles = reinterpret_cast<RenderMesh*>(mesh2.Modelloader_GetReferencedThis())->NavMesh_GetTriangleCount();
                    for (unsigned k = 0; k < triangles; k++)
                    {
                        RenderVec pos = reinterpret_cast<RenderMesh*>(mesh2.Modelloader_GetReferencedThis())->NavMesh_GetCenter((unsigned short)k);
                        pos.z += 118.0;
                        if (!TESObjectCELL_RenderTestPos((int)apCell, (int)&pos, (int)apTestData))
                            testData = false;
                    }
                }
            }
        }
        else
        {
            FNV_Warning("Testing %i reference positions.", ((RenderRefList*)apCell->GetRefList_009604f0())->FUN_005ae380());
            RenderRefList* refs = (RenderRefList*)apCell->GetRefList_009604f0();
            while (refs && !refs->FUN_008256d0())
            {
                RenderReference* pos = *refs->FUN_006815c0();
                refs = refs->FUN_00726070();
                RenderVec ref = pos->v1f4();
                if (pos->vfn_1d0())
                    ref = pos->vfn_1d0()->NiAVObject_GetWorldBound()->FUN_006815c0();
                if (!TESObjectCELL_RenderTestPos((int)apCell, (int)&ref, (int)apTestData))
                    testData = false;
            }
        }
    }
    else
    {
        if (!TESObjectCELL_RenderTestPos((int)apCell, (int)&pPlayer->vfn_1d0()->NiAVObject_GetWorldTranslate(), (int)apTestData))
            testData = false;
    }
    kPosition->BSSceneGraph_GetCameraRoot()->NiAVObject_SetTranslate(bResult);
    kPosition->BSSceneGraph_GetCameraRoot()->NiAVObject_SetRotate(kRotationBasis);
    NiUpdateData pRoot(0.0f, false, false);
    kPosition->BSSceneGraph_GetCameraRoot()->Update(pRoot);
    if (!testData)
        FNV_Warning("!!!RenderTestCell failed!!! (see file in RTF folder for more info)");
}
}  // namespace fnv_00557dd0

namespace fnv_00558430 {


struct NiAVObject_Shell : public NiAVObject
{
    void NiAVObject_SetTranslate(const CellPoint3& pt);
    void NiAVObject_SetRotate(const void* rot);
    void Update(NiUpdateData& data);
};

NiNode* Main_GetWorldSceneGraph();
unsigned int gm_GetTickCount();


extern OSGlobals* g_osGlobals;

struct TESObjectCELL_RENDER_FAILURE_DATA // src: XBOX_DEBUG_PDB 0x826db200 (old: FUN_00558690)
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    int unk18;
    CellPoint3 pt;
    NiMatrix3 mat;

    TESObjectCELL_RENDER_FAILURE_DATA();
};

struct BSShaderAccumulator_View7 // src: XBOX_DEBUG_PDB 0x826db128 (old: FUN_00558600_obj)
{
    void BSShaderAccumulator_GetDebugStats(unsigned int* a1, unsigned int* a2, unsigned int* a3, unsigned int* a4, unsigned int* a5,
                      unsigned int* a6, unsigned int* a7, unsigned int* a8, unsigned int* a9, unsigned int* a10,
                      unsigned int* a11);
};

// Extend the shared types only for methods their headers do not yet declare.
struct NiRenderer_Shell : public NiRenderer
{
    BSShaderAccumulator_View7* NiRenderer_GetSorter();
};

struct ShadowSceneNode_Shell : public ShadowSceneNode
{
    unsigned short ShadowSceneNode_GetActiveLightCount();
};
ShadowSceneNode* __cdecl BSShaderManager_GetShadowSceneNode(int);

// Updates a node's transform, measures timing and renderer stats, compares them against limit, and invokes limit's callback when any stat exceeds it.
// @fnv 0x00558430
// src: XBOX_RETAIL_PDB 0x823711a8
// pdb: TESObjectCELL::RenderTestPosRot | TESObjectCELL.obj | debug, call graph, medium
// pdb params: apCell, aTestPos, aTestRot, apTestData
// pdb locals: UpdateData, bfailed, istarttime, faildata, pworldroot, iignore
bool TESObjectCELL_RenderTestPosRot(int a1, const CellPoint3* apPosition, const NiMatrix3* apRotation, SpawnedVecC* limit)
{
    NiNode* node2 = Main_GetWorldSceneGraph();
    ((NiAVObject_Shell*)BSSceneGraph_GetCameraRoot(node2))->NiAVObject_SetTranslate(*apPosition);
    ((NiAVObject_Shell*)BSSceneGraph_GetCameraRoot(node2))->NiAVObject_SetRotate(apRotation);
    NiUpdateData updateData(0.0f, false, false);
    ((NiAVObject_Shell*)BSSceneGraph_GetCameraRoot(node2))->Update(updateData);
    unsigned int startTick3 = gm_GetTickCount();
    g_osGlobals->Main_Swap();
    unsigned int dummy4 = 0;
    TESObjectCELL_RENDER_FAILURE_DATA s;
    s.unk10 = gm_GetTickCount() - startTick3;
    ((NiRenderer_Shell*)NiXenonRenderer_GetRenderer())
        ->NiRenderer_GetSorter()
        ->BSShaderAccumulator_GetDebugStats(&s.unk00, &dummy4, &s.unk04, &dummy4, &dummy4, &dummy4, &dummy4, &dummy4, &dummy4, &dummy4,
                       &dummy4);
    s.unk0c = ((ShadowSceneNode_Shell*)BSShaderManager_GetShadowSceneNode(0))->ShadowSceneNode_GetActiveLightCount();
    bool bCondition = false;
    if (s.unk00 > limit->unk00)
        bCondition = true;
    else if (s.unk04 > limit->unk04)
        bCondition = true;
    else if (s.unk08 > limit->unk08)
        bCondition = true;
    else if (s.unk0c > limit->unk0c)
        bCondition = true;
    else if (s.unk14 > limit->unk14)
        bCondition = true;
    else if (s.unk10 > limit->unk10)
        bCondition = true;

    if (bCondition && limit->unk18)
    {
        s.unk18 = a1;
        s.pt = *apPosition;
        s.mat = *apRotation;
        ((void (*)(TESObjectCELL_RENDER_FAILURE_DATA*, unsigned int))limit->unk18)(&s, limit->unk1c);
    }
    return !bCondition;
}
}  // namespace fnv_00558430

int __cdecl BSsprintf(char*, int, const char*, ...);
int __cdecl CreateDirectoryChecked(const char*);
int __cdecl BSSystemFile_DeleteFileA(const char*);
extern unsigned int DAT_010a2480;
struct StatsCell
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
    virtual const char* EditorID();
    bool TESObjectCELL_GetInterior();
    const char* retn_empty_string();
    StatsCell* TESObjectCELL_GetWorldSpace();
    int GetCellGridX();
    int GetCellGridY();
    unsigned int TESForm_GetFormID();
};
extern StatsCell* pLastFailedCell; // src: XBOX_RETAIL_PDB 0x8306a2a4 (confidence: medium) (old: DAT_011ca218)
struct StatsMatrix
{
    float xx, xy, xz, yx, yy, yz, zx, zy, zz;
    void DecomposeToEulerAngles(float*, float*, float*);
};
struct RenderStats
{
    int geometryCount, triangleCount, newPassCount, activeLights, count;
    unsigned int flags;
    StatsCell* cell;
    float x, y, z;
    StatsMatrix rotation;
};


// Writes a cell's render statistics (camera position/rotation, geometry, triangle, pass and light counts) to a per-cell RTF text file.
// @fnv 0x005586e0
// src: XBOX_RETAIL_PDB 0x005586e0
// pdb: TESObjectCELL::SaveRenderFailureData | TESObjectCELL.obj | retail, unique string literal, high
// pdb params: apFailureData
// pdb locals: poutfile, fy, fz, pfilename, ptext, pdir, fx, pworld
void __cdecl TESObjectCELL_SaveRenderFailureData(RenderStats* apFailureData)
{
    if (!apFailureData)
    {
        pLastFailedCell = 0;
        return;
    }
    CreateDirectoryChecked("RTF");
    const char* directory = ".\\RTF\\";
    float fRotX;
    {
        char filename[260];
        char line[260];
        {
            float rz;
            {
                float fRotY;
                {
                    BSFile* file;
                    if (apFailureData->cell->TESObjectCELL_GetInterior())
                    {
                        BSsprintf(filename, 260, "%sINT-%s.txt", directory, apFailureData->cell->EditorID());
                    }
                    else
                    {
                        StatsCell* world = apFailureData->cell->TESObjectCELL_GetWorldSpace();
                        if (*apFailureData->cell->retn_empty_string())
                        {
                            BSsprintf(filename, 260, "%sEXT-%s-(%i, %i)-%s.txt", directory, world->EditorID(),
                                         apFailureData->cell->GetCellGridX(), apFailureData->cell->GetCellGridY(),
                                         apFailureData->cell->EditorID());
                        }
                        else
                        {
                            BSsprintf(filename, 260, "%sEXT-%s-(%i, %i).txt", directory, world->EditorID(),
                                         apFailureData->cell->GetCellGridX(), apFailureData->cell->GetCellGridY());
                        }
                    }
                    file = 0;
                    if (pLastFailedCell != apFailureData->cell)
                    {
                        BSSystemFile_DeleteFileA(filename);
                        file = ::new BSFile(filename, 1, 0x4000, false);
                        file->Open(false, false);
                        file->Seek(0, DAT_010a2480);
                        BSsprintf(
                            line, 260,
                            "cell ID\tcamera pos\tcamera rot\tgeom count\ttri count\tnew pass count\tactive lights\r\n");
                        file->WriteRawData(line, BSstrlen(line));
                        pLastFailedCell = apFailureData->cell;
                    }
                    else
                    {
                        file = ::new BSFile(filename, 2, 0x4000, false);
                        file->Open(false, false);
                    }
                    apFailureData->rotation.DecomposeToEulerAngles(&fRotX, &fRotY, &rz);
                    BSsprintf(line, 260, "(%08X)\t(%.2f, %.2f, %.2f)\t(%.2f, %.2f, %.2f)\t%i\t%i\t%i\t%i\t%i\r\n",
                                 apFailureData->cell->TESForm_GetFormID(), apFailureData->x, apFailureData->y, apFailureData->z, fRotX * 57.2957763671875,
                                 fRotY * 57.2957763671875, rz * 57.2957763671875, apFailureData->count, apFailureData->geometryCount,
                                 apFailureData->triangleCount, apFailureData->newPassCount, apFailureData->activeLights);
                    file->WriteRawData(line, BSstrlen(line));
                    delete file;
                }
            }
        }
    }
}

struct ObstacleMapValue
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned char unk08;
    ObstacleMapValue(const ObstacleMapValue& other);
    ~ObstacleMapValue();
    ObstacleMapValue& operator=(const ObstacleMapValue& other);
};

struct ObstacleMapItem
{
    ObstacleMapItem* m_pkNext;
    unsigned int m_key;
    ObstacleMapValue m_val;
};

class ObstacleMap
{
  public:
    virtual ~ObstacleMap();
    virtual unsigned int KeyToHashIndex(unsigned int key);
    virtual bool IsKeysEqual(unsigned int key1, unsigned int key2);
    virtual void SetValue(ObstacleMapItem* item, unsigned int key, ObstacleMapValue val);
    virtual void ClearValue(ObstacleMapItem* item);
    virtual ObstacleMapItem* NewItem();

    unsigned int m_uiHashSize;
    ObstacleMapItem** m_ppkHashTable;
    unsigned int m_uiCount;

    void SetOrInsertValue(unsigned int key, ObstacleMapValue val);
};

// Looks up the key in the hash bucket, updates the matching item's value, or inserts a new item at the bucket head and increments the count.
// @fnv 0x00559260
void ObstacleMap::SetOrInsertValue(unsigned int key, ObstacleMapValue val)
{
    unsigned int index = KeyToHashIndex(key);
    ObstacleMapItem* item = m_ppkHashTable[index];
    int count = 0;
    while (item)
    {
        count++;
        if (IsKeysEqual(key, item->m_key))
        {
            item->m_val = val;
            return;
        }
        item = item->m_pkNext;
    }
    item = NewItem();
    SetValue(item, key, val);
    item->m_pkNext = m_ppkHashTable[index];
    m_ppkHashTable[index] = item;
    m_uiCount++;
}

namespace fnv_004375c0 {
struct Entry;
void OperatorDelete(void*);
struct BSExtraData_View10 // src: XBOX_DEBUG_PDB 0x824b8720 (old: FUN_0040ecb0)
{
    virtual ~BSExtraData_View10();
    int u4, u8;
};
struct ExtraSayTopicInfoOnceADay_View2 : BSExtraData_View10 // src: XBOX_RETAIL_PDB 0x8228e1a0 (old: FUN_004375c0)
{
    SL* m_kNode;
    virtual ~ExtraSayTopicInfoOnceADay_View2();
};
// @fnv 0x004375c0
// src: XBOX_RETAIL_PDB 0x8228e1a0
// pdb: ExtraSayTopicInfoOnceADay::~ExtraSayTopicInfoOnceADay | ExtraDataObjects.obj | debug, object-file run extension, low
// pdb locals: plist, pinfo
ExtraSayTopicInfoOnceADay_View2::~ExtraSayTopicInfoOnceADay_View2()
{
    SL* list = m_kNode;
    while (list && list->FUN_006815c0())
    {
        Entry* e = reinterpret_cast<Entry*>(list->FUN_006815c0());
        list->FUN_0063f7b0();
        delete e;
    }
    delete m_kNode;
}
}  // namespace fnv_004375c0

namespace fnv_0054cfd0 {
class CellPoint3
{
  public:
    float x;
    float y;
    float z;
    CellPoint3(float x, float y, float z);
};

extern CellPoint3 NiPoint3_ZERO;

class SettingT_View // src: XBOX_RETAIL_PDB 0x822a0460 (old: GlobalObject_0045cf30)
{
  public:
    unsigned char* Bool();
};

extern SettingT_View bDefaultCOCPlacement; // src: XBOX_RETAIL_PDB 0x830038bc (old: g_011ca0a8)

class TESObjectCELL_Ext
{
  public:
    int GetCellGridX();
    int GetCellGridY();
    bool IsInterior();
    void LoadAllTempData();
    void TESObjectCELL_DetermineCOCPlacement(CellPoint3* aOutPos, CellPoint3* aOutRot);
    void TESObjectCELL_GetCOCPlacementInfo(CellPoint3* aOutPos, CellPoint3* aOutRot);
};

// @fnv 0x0054cfd0
// src: XBOX_PDB 0x0054cfd0
// pdb: TESObjectCELL::GetCOCPlacementInfo | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: aOutPos, aOutRot
void TESObjectCELL_Ext::TESObjectCELL_GetCOCPlacementInfo(CellPoint3* aOutPos, CellPoint3* aOutRot)
{
    *aOutPos = CellPoint3((float)((GetCellGridX() << 12) + 0x800), (float)((GetCellGridY() << 12) + 0x800), 0.0f);
    *aOutRot = NiPoint3_ZERO;
    if (*bDefaultCOCPlacement.Bool())
    {
        if (!IsInterior())
            return;
    }
    LoadAllTempData();
    TESObjectCELL_DetermineCOCPlacement(aOutPos, aOutRot);
}
}  // namespace fnv_0054cfd0

class FormStub;
FormStub* TESForm_GetFormByNumericID(unsigned int auiFormId);  // LookupFormByID

class SkyObjectBase
{
  public:
    void FUN_008d0600(unsigned int uiFlags, int iArg);
};

class LinkedFormOwner : public SkyObjectBase
{
  public:
    FormStub* TESObjectCELL_GetOwner();
    void TESObjectCELL_SetCellOwnership(FormStub* pform);
    void TESObjectCELL_InitLoadGame(unsigned int aiFlags, int aiOldFlags);
};
// @fnv 0x005555d0
// src: XBOX_RETAIL_PDB 0x823709b0
// pdb: TESObjectCELL::InitLoadGame | TESObjectCELL.obj | retail, vtable slot, high
// pdb params: aiFlags, aiOldFlags
// pdb locals: powner, iownerID
void LinkedFormOwner::TESObjectCELL_InitLoadGame(unsigned int aiFlags, int aiOldFlags)
{
    SkyObjectBase::FUN_008d0600(aiFlags, aiOldFlags);
    if (aiFlags & 8)
    {
        FormStub* pkForm = TESObjectCELL_GetOwner();
        if (pkForm)
        {
            unsigned int auiFormId = (unsigned int)pkForm;
            pkForm = TESForm_GetFormByNumericID(auiFormId);
            TESObjectCELL_SetCellOwnership(pkForm);
        }
    }
}

namespace fnv_00548880 {
struct FNV_Ref;
struct FNV_Form;
struct FNV_Node;
struct FNV_Sub;
struct FNV_Render;
struct FNV_Primitive;
struct FNV_Scene;
struct FNV_Effects;
struct FNV_SceneObject;
struct FNV_Flags;

struct CellPoint3
{
    float x, y, z;
};




inline void* operator new(unsigned int size, void* ptr)
{
    return ptr;
}

using ::NiMemObject;

extern void* g_tes; // src: XBOX_RETAIL_PDB 0x83077de0 (old: DAT_011dea10)
extern FNV_Form* pBoundMarker; // src: XBOX_RETAIL_PDB 0x8306a314 (old: DAT_011ca230)
extern FNV_Form* pPlaneMarker; // src: XBOX_RETAIL_PDB 0x8306a318 (old: DAT_011ca234)
extern FNV_Form* pRoomMarker; // src: XBOX_RETAIL_PDB 0x8306a31c (old: DAT_011ca238)
extern FNV_Form* pPortalMarker; // src: XBOX_RETAIL_PDB 0x8306a320 (old: DAT_011ca23c)
extern FNV_Form* pCollisionMarker; // src: XBOX_RETAIL_PDB 0x8306a324 (old: DAT_011ca240)
extern FNV_Ref* crt_pPlayer; // src: XBOX_RETAIL_PDB 0x83077e10 (old: DAT_011dea3c)
extern void* pSaveLoadGame; // src: XBOX_RETAIL_PDB 0x83077260 (old: DAT_011ddf38)
extern float DAT_01016970;
extern float TESObjectCELL_fLodFadeTime; // src: XBOX_RETAIL_PDB 0x83003840 (old: DAT_0118b694)

extern const char DAT_0102ede0[];
extern const char DAT_0102edc4[];

struct FNV_Indicator
{
    unsigned char* Setting_Bool();
};
extern FNV_Indicator TESWaterSystem_bUseWater_View; // src: XBOX_RETAIL_PDB 0x82fffe10 (old: DAT_011c7adc)

struct FNV_GlobalCheck
{
    bool GetBoolValue();
};
extern FNV_GlobalCheck bUseMultibounds; // src: XBOX_RETAIL_PDB 0x830038b0 (old: DAT_011ca118)

struct FNV_SaveLoad
{
    bool BGSSaveLoadGame_GetSaveGameLoading();
};

struct FNV_TESResult
{
    void TESWaterSystem_AddPlaceableWater();
};

struct FNV_TES
{
    void TES_IncrementPlaceableWaterCount();
    FNV_TESResult* DetailedActorPathHandler_GetCurrentNodeIndex(FNV_Ref*);
};

struct FNV_WorldEntity
{
    void ModifierList_SetZeroValuesAllowed(int);
};

struct FNV_World
{
    FNV_WorldEntity* FUN_0059bb30();
};

struct FNV_Node
{
    FNV_Node* TESWorldSpace_GetTerrainManager(FNV_Ref*, int);
    FNV_Node* TESWorldSpace_GetTerrainManager(int);
    void HideTree();
    void BGSTerrainManager_SetNeedsImmediateUpdate();
    FNV_Flags* NiObjectNET_GetExtraData(void*);
    virtual void v_0();
    virtual void v_4();
    virtual void v_8();
    virtual void v_c();
    virtual FNV_Render* v10();
    virtual void v_14();
    virtual void v_18();
    virtual void v_1c();
    virtual void v_20();
    virtual void v_24();
    virtual void v_28();
    virtual void v_2c();
    virtual void v_30();
    virtual void v_34();
    virtual void v_38();
    virtual void v_3c();
    virtual void v_40();
    virtual void v_44();
    virtual void v_48();
    virtual void v_4c();
    virtual void v_50();
    virtual void v_54();
    virtual void v_58();
    virtual void v_5c();
    virtual void v_60();
    virtual void v_64();
    virtual void v_68();
    virtual void v_6c();
    virtual void v_70();
    virtual void v_74();
    virtual void v_78();
    virtual void v_7c();
    virtual void v_80();
    virtual void v_84();
    virtual void v_88();
    virtual void v_8c();
    virtual void v_90();
    virtual void v_94();
    virtual void v_98();
    virtual void v_9c();
    virtual void v_a0();
    virtual void v_a4();
    virtual void v_a8();
    virtual void v_ac();
    virtual void v_b0();
    virtual void v_b4();
    virtual void v_b8();
    virtual void v_bc();
    virtual void v_c0();
    virtual void v_c4();
    virtual void v_c8();
    virtual void v_cc();
    virtual void v_d0();
    virtual void v_d4();
    virtual void v_d8();
    virtual void vdc(void*);
};

struct FNV_Form
{
    int TESForm_GetFormType();
    bool TESForm_GetHasSpokenFlag();
    bool TESObjectLIGH_GetNoFlicker();
};

struct FNV_Sub
{
    bool ExtraDataList_GetRoomIsMaster();
    FNV_Render* ExtraDataList_GetRoom();
    FNV_Primitive* ExtraDataList_GetPrimitive();
    void ExtraDataList_SetRoom(void*);
    void ExtraDataList_SetPortal(void*);
    FNV_Ref** ExtraDataList_GetPortalLinkedRefData();
    FNV_Ref* ExtraDataList_GetMasterRoom();
    void* ExtraDataList_GetOcclusionPlane();
    void ExtraDataList_SetOcclusionPlane(void*);
    void* ExtraDataList_GetMultiBoundRef();
    int ExtraDataList_GetPortal();
};

struct FNV_Render
{
    FNV_Render* BSFaceGenNiNode_GetAnimationData();
    FNV_Render* NiObjectNET_GetControllers();
    void SetIgnoreFade(int);
    void InterfaceManager_SetDragDroppingState(int);
    void BSFadeNode_SetRange(float, float);
    void BSFadeNode_CheckFadeRadius(void*);
    void Projectile_SetSourceRef(int);
    void Projectile_SetDesiredTarget(int);
    void BSFadeNode_TurnFadeNodeOn();
    FNV_Node* TESObjectCELL_GetMultiBoundNode(void*);
    void UpdateProperties();
    virtual void v_0();
    virtual void v_4();
    virtual void v_8();
    virtual void v_c();
    virtual FNV_Render* v10();
    virtual void v_14();
    virtual void v_18();
    virtual void v_1c();
    virtual void v_20();
    virtual void v_24();
    virtual void v_28();
    virtual void v_2c();
    virtual void v_30();
    virtual void v_34();
    virtual void v_38();
    virtual void v_3c();
    virtual void v_40();
    virtual void v_44();
    virtual void v_48();
    virtual void v_4c();
    virtual void v_50();
    virtual void v_54();
    virtual void v_58();
    virtual void v_5c();
    virtual void v_60();
    virtual void v_64();
    virtual void v_68();
    virtual void v_6c();
    virtual void v_70();
    virtual void v_74();
    virtual void v_78();
    virtual void v_7c();
    virtual void v_80();
    virtual void v_84();
    virtual void v_88();
    virtual void v_8c();
    virtual void v_90();
    virtual void v_94();
    virtual void v_98();
    virtual void v_9c();
    virtual void v_a0();
    virtual void v_a4();
    virtual void v_a8();
    virtual void v_ac();
    virtual void v_b0();
    virtual void v_b4();
    virtual void vb8(void*);
};

struct FNV_Primitive
{
    void FUN_00413fc0(CellPoint3*);
    virtual void v_0();
    virtual void v_4();
    virtual void v_8();
    virtual void v_c();
    virtual void v_10();
    virtual void* v14(CellPoint3*);
    virtual void v_18();
    virtual int v1c();
};

struct ClassEC : public NiMemObject
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    int unkb4;
    int unkb8;
    int unkbc;
    int unkc0;
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    int unkd4;
    int unkd8;
    int unkdc;
    int unke0;
    int unke4;
    int unke8;
    ClassEC();
    void BSFaceGenNiNode_SetAnimationData(void*);
};





struct ClassC4 : public NiMemObject
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    int unkb4;
    int unkb8;
    int unkbc;
    int unkc0;
    ClassC4(FNV_SceneObject*);
    void SetName(const NiFixedString&);
};

struct ClassFC : public NiMemObject
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    int unkb4;
    int unkb8;
    int unkbc;
    int unkc0;
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    int unkd4;
    int unkd8;
    int unkdc;
    int unke0;
    int unke4;
    int unke8;
    int unkec;
    int unkf0;
    int unkf4;
    int unkf8;
    ClassFC();
    void BSOcclusionPlane_SetRotation(const NiMatrix3&);
    void BSOcclusionPlane_SetCenter(void*);
    void BSOcclusionPlane_SetHalfExtents(NiPoint2*);
};

struct CellOffsets
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    short unkA8;
    short unkAA;
    int unkac;
    int unkb0;
    int unkb4;
    int unkb8;
    int unkbc;
    int unkc0;
    int unkc4;
    float unkC8;
    short unkCC;
    char unkCE;
    char unkCF;
    char unkD0;
};

struct FNV_Scene
{
    virtual void v_0();
    virtual void v_4();
    virtual void v_8();
    virtual void v_c();
    virtual void v_10();
    virtual void v_14();
    virtual void v_18();
    virtual void v_1c();
    virtual void v_20();
    virtual void v_24();
    virtual void v_28();
    virtual void v_2c();
    virtual void v_30();
    virtual void v_34();
    virtual void v_38();
    virtual void v_3c();
    virtual void v_40();
    virtual void v_44();
    virtual void v_48();
    virtual void v_4c();
    virtual void v_50();
    virtual void v_54();
    virtual void v_58();
    virtual void v_5c();
    virtual void v_60();
    virtual void v_64();
    virtual void v_68();
    virtual void v_6c();
    virtual void v_70();
    virtual void v_74();
    virtual void v_78();
    virtual void v_7c();
    virtual void v_80();
    virtual void v_84();
    virtual void v_88();
    virtual void v_8c();
    virtual void v_90();
    virtual void v_94();
    virtual void v_98();
    virtual void v_9c();
    virtual void v_a0();
    virtual void v_a4();
    virtual void v_a8();
    virtual void v_ac();
    virtual void v_b0();
    virtual void v_b4();
    virtual void v_b8();
    virtual void v_bc();
    virtual void v_c0();
    virtual void v_c4();
    virtual void v_c8();
    virtual void v_cc();
    virtual void v_d0();
    virtual void v_d4();
    virtual void v_d8();
    virtual void vdc(void*, int);
};

struct FNV_Effects
{
    void BSPortalGraph_AddRoom(void*);
    FNV_Scene* TESPackage_GetOnBeginIdle();
    void BSPortalGraph_AddPortal(int);
};

struct FNV_Flags
{
    bool BSXFlags_QAnimated();
};

struct FNV_SceneObject
{
    void BSOcclusionPlane_SetCenter(void*);
    void BSOcclusionPlane_SetRotation(const NiMatrix3&);
    void BSPortal_SetSharedGeometryNode(ClassC4*);
};

struct FNV_LinkedDest
{
    FNV_LinkedDest* TESCombatStyle_GetAdvancedData(void*);
    void NiTPointerListBase_NiTPointerAllocator_unsigned_int_BSMultiBoundRoom_AddTail();
};

struct FNV_Ref
{
    void* TESObjectREFR_Get3D();
    FNV_Form* BGSSaveFormBuffer_GetForm();
    void* TESObjectREFR_GetWorldSpace();
    FNV_Sub* BSFile_GetDevice();
    CellPoint3* TESObjectREFR_GetAngleOnReference();
    int TESObjectREFR_GetMultiBoundRoom();
    bool TESForm_GetTemporary();
    bool TESObjectREFR_IsMarker();
    bool TESObjectREFR_CheckUsesExternalEmittance();
    bool TESObjectREFR_GetVisibleDistant();
    bool TESObjectREFR_GetIsImposter();
    NiMatrix3 TESObjectREFR_GetOrientation();
    FNV_Render* FUN_008d6f30();
    unsigned int TESForm_GetFormID();
    void* PlayerCharacter_Get3D_2(int, int);
    FNV_Render* PlayerCharacter_Get3D_2(int);
    virtual void v_0();
    virtual void v_4();
    virtual void v_8();
    virtual void v_c();
    virtual void v_10();
    virtual void v_14();
    virtual void v_18();
    virtual void v_1c();
    virtual void v_20();
    virtual void v_24();
    virtual void v_28();
    virtual void v_2c();
    virtual void v_30();
    virtual void v_34();
    virtual void v_38();
    virtual void v_3c();
    virtual void v_40();
    virtual void v_44();
    virtual void v_48();
    virtual void v_4c();
    virtual void v_50();
    virtual void v_54();
    virtual void v_58();
    virtual void v_5c();
    virtual void v_60();
    virtual void v_64();
    virtual void v_68();
    virtual void v_6c();
    virtual void v_70();
    virtual void v_74();
    virtual void v_78();
    virtual void v_7c();
    virtual void v_80();
    virtual void v_84();
    virtual void v_88();
    virtual void v_8c();
    virtual void v_90();
    virtual void v_94();
    virtual void v_98();
    virtual void v_9c();
    virtual void v_a0();
    virtual void v_a4();
    virtual void v_a8();
    virtual void v_ac();
    virtual void v_b0();
    virtual void v_b4();
    virtual void v_b8();
    virtual void v_bc();
    virtual void v_c0();
    virtual void v_c4();
    virtual void v_c8();
    virtual void v_cc();
    virtual void v_d0();
    virtual void v_d4();
    virtual void v_d8();
    virtual void v_dc();
    virtual void v_e0();
    virtual void v_e4();
    virtual void v_e8();
    virtual void v_ec();
    virtual void v_f0();
    virtual void v_f4();
    virtual void v_f8();
    virtual void v_fc();
    virtual bool v100();
    virtual void v_104();
    virtual void v_108();
    virtual void v_10c();
    virtual void v_110();
    virtual void v_114();
    virtual void v_118();
    virtual void v_11c();
    virtual void v_120();
    virtual void v_124();
    virtual void v_128();
    virtual void v_12c();
    virtual void v_130();
    virtual void v_134();
    virtual void v_138();
    virtual void v_13c();
    virtual void v_140();
    virtual void v_144();
    virtual void v_148();
    virtual void v_14c();
    virtual void v_150();
    virtual void v_154();
    virtual void v_158();
    virtual void v_15c();
    virtual void v_160();
    virtual void v_164();
    virtual void v_168();
    virtual void v_16c();
    virtual void v_170();
    virtual void v_174();
    virtual void v_178();
    virtual void v_17c();
    virtual void v_180();
    virtual void v_184();
    virtual void v_188();
    virtual void v_18c();
    virtual void v_190();
    virtual void v_194();
    virtual void v_198();
    virtual void v_19c();
    virtual void v_1a0();
    virtual void v_1a4();
    virtual void v_1a8();
    virtual void v_1ac();
    virtual void* v1b0(int, int);
    virtual void v_1b4();
    virtual void v_1b8();
    virtual void v_1bc();
    virtual void v_1c0();
    virtual void v_1c4();
    virtual void v_1c8();
    virtual void v_1cc();
    virtual FNV_Node* v1d0();
    virtual void v_1d4();
    virtual void v_1d8();
    virtual void v_1dc();
    virtual void v_1e0();
    virtual void v_1e4();
    virtual void v_1e8();
    virtual void v_1ec();
    virtual void v_1f0();
    virtual void* v1f4();
    virtual void v_1f8();
    virtual void v_1fc();
    virtual void v_200();
    virtual void v_204();
    virtual void v_208();
    virtual void v_20c();
    virtual void v_210();
    virtual void v_214();
    virtual void v_218();
    virtual void v_21c();
    virtual void v_220();
    virtual bool v224();
};

struct FNV_Cell : TESObjectCELL
{
    void TESObjectCELL_AttachReference3D(FNV_Ref*, int);
    FNV_World* TESObjectCELL_GetbhkWorld();
    bool TESObjectCELL_GetInterior();
    bool TESObjectCELL_HasWater();
    unsigned int TESForm_GetFormID();
    FNV_Node* TESObjectCELL_GetChildNode(int);
    FNV_Effects* GetPortalGraph_009d9f20();
    void RegisterReferenceInCell(FNV_Ref*);
    void TESObjectCELL_AddEmittanceRef(FNV_Ref*);
    void TESObjectCELL_AddWaterRef(FNV_Ref*);
    FNV_Node* GetLightMarkerNode();
    FNV_Node* NiGeometry_GetModelData();
    bool TESObjectCELL_All3DWithVisibleDistantLoaded();
    bool TESObjectCELL_ShouldDisplayHighDetail();
    void TESObjectCELL_FadeToHighDetail();
    void PerformCellNodeAttach(FNV_Ref*, FNV_Node*);
};

extern "C"
{
    void __cdecl crt_Warning(const char*, ...);
    void* __cdecl BSXFlags_Tag();
    bool __cdecl TESObjectREFR_HasTimeControllers(void*);
    void __cdecl TESWaterSystem_AddPlaceableWater();
    bool __cdecl AILinearTaskThreadManager_ShouldQueue3DTask();
    void __cdecl TESObjectCELL_QueueAttachChild(FNV_Ref*, FNV_Node*);
    void __cdecl BSFadeNode_TurnFadeNodeOn(void*);
    void __cdecl RecursiveSetPropertyFadeAlpha(void*, float);
    FNV_Render* __stdcall Main_GetWorldSceneGraph(int);
    bool __cdecl Interface_GetLoadingMenuVisible();
}

// Places a reference into the cell by selecting a node based on the reference's form type and attaching it to the scene graph.
// @fnv 0x00548880
// src: XBOX_PDB 0x00548880
// pdb: TESObjectCELL::AttachReference3D | TESObjectCELL.obj | retail, string-set bridge, high
// pdb params: apRef, abOnTop
// pdb locals: pAttach, bDisableFade, pworld, pportalgraph, proom, kangle, pbound, pshape, pprim, pportal, pdata, pportalnode, i, pplane, kradii2, kradii3, pextradata, pflags, pboundref, pfadenode
void FNV_Cell::TESObjectCELL_AttachReference3D(FNV_Ref* apRef, int abOnTop)
{
    FNV_Node* Dir2;
    bool Diff5 = false;
    if (apRef == 0 || apRef->TESObjectREFR_Get3D() == 0)
    {
        return;
    }

    if (apRef->BGSSaveFormBuffer_GetForm()->TESForm_GetHasSpokenFlag())
    {
        FNV_Node* Diff6 = (FNV_Node*)apRef->TESObjectREFR_GetWorldSpace();
        if (Diff6)
        {
            Diff6->TESWorldSpace_GetTerrainManager(apRef, 1)->HideTree();
            Diff6->TESWorldSpace_GetTerrainManager(1)->BGSTerrainManager_SetNeedsImmediateUpdate();
        }
    }

    if (apRef->BGSSaveFormBuffer_GetForm() != 0 && apRef->BGSSaveFormBuffer_GetForm()->TESForm_GetFormType() == 0x23)
    {
        ((FNV_TES*)g_tes)->TES_IncrementPlaceableWaterCount();
        if (TESObjectCELL_GetbhkWorld()->FUN_0059bb30())
        {
            TESObjectCELL_GetbhkWorld()->FUN_0059bb30()->ModifierList_SetZeroValuesAllowed(1);
        }
        if (TESObjectCELL_GetInterior() && !TESObjectCELL_HasWater())
        {
            crt_Warning(DAT_0102ede0, apRef->TESForm_GetFormID(), TESForm_GetFormID(), GetName());
            if (!*TESWaterSystem_bUseWater_View.Setting_Bool())
            {
                return;
            }
        }
    }

    Dir2 = 0;
    if (apRef->v100())
    {
        Dir2 = TESObjectCELL_GetChildNode(0);
    }
    else if (apRef->BGSSaveFormBuffer_GetForm() == pBoundMarker)
    {
        Dir2 = TESObjectCELL_GetChildNode(1);
    }
    else if (apRef->BGSSaveFormBuffer_GetForm() == pRoomMarker)
    {
        if (apRef->BSFile_GetDevice()->ExtraDataList_GetRoomIsMaster())
        {
            FNV_Effects* EndLocTmp;
            FNV_Render* EndLoc2;
            void* EntryLoc9;
            int Diff;
            if (!apRef->BSFile_GetDevice()->ExtraDataList_GetRoom())
            {
                Diff = apRef->TESObjectREFR_GetMultiBoundRoom();
                if (!Diff)
                {
                    BSMultiBound* Dir9;
                    ClassEC* Dir5;
                    CellPoint3 DiffB = *apRef->TESObjectREFR_GetAngleOnReference();
                    EntryLoc9 = apRef->BSFile_GetDevice()->ExtraDataList_GetPrimitive()->v14(&DiffB);
                    Dir5 = new ClassEC();
                    Dir9 = new BSMultiBound();
                    Dir5->BSFaceGenNiNode_SetAnimationData(Dir9);
                    Dir9->BSMultiBound_SetShape(EntryLoc9);
                    Dir9->v90(apRef->v1f4());
                    apRef->BSFile_GetDevice()->ExtraDataList_SetRoom(Dir5);
                }
            }
            EndLoc2 = apRef->BSFile_GetDevice()->ExtraDataList_GetRoom();
            EndLoc2->BSFaceGenNiNode_GetAnimationData()->NiObjectNET_GetControllers()->vb8(apRef->v1f4());
            EndLocTmp = GetPortalGraph_009d9f20();
            EndLocTmp->BSPortalGraph_AddRoom(EndLoc2);
        }
        Dir2 = TESObjectCELL_GetChildNode(1);
    }
    else if (apRef->BGSSaveFormBuffer_GetForm() == pPortalMarker && !apRef->TESForm_GetTemporary())
    {
        if (!apRef->BSFile_GetDevice()->ExtraDataList_GetPortal())
        {
            FNV_Primitive* LeftX = apRef->BSFile_GetDevice()->ExtraDataList_GetPrimitive();
            FNV_SceneObject* EntryLoc7 = (FNV_SceneObject*)LeftX->v1c();
            if (EntryLoc7)
            {
                FNV_Ref** EntryLocVal;
                ClassC4* DiffA;
                int Diff_2;
                FNV_Effects* DiffX;
                EntryLoc7->BSOcclusionPlane_SetCenter(apRef->v1f4());
                EntryLoc7->BSOcclusionPlane_SetRotation(apRef->TESObjectREFR_GetOrientation());
                apRef->BSFile_GetDevice()->ExtraDataList_SetPortal(EntryLoc7);
                DiffA = new ClassC4(EntryLoc7);
                DiffA->SetName(NiFixedString(DAT_0102edc4));
                EntryLoc7->BSPortal_SetSharedGeometryNode(DiffA);
                DiffX = GetPortalGraph_009d9f20();
                DiffX->TESPackage_GetOnBeginIdle()->vdc(DiffA, 1);
                EntryLocVal = apRef->BSFile_GetDevice()->ExtraDataList_GetPortalLinkedRefData();
                if (EntryLocVal)
                {
                    for (Diff_2 = 0; Diff_2 < 2; ++Diff_2)
                    {
                        if (EntryLocVal && EntryLocVal[Diff_2])
                        {
                            int Diff4 = EntryLocVal[Diff_2]->TESObjectREFR_GetMultiBoundRoom();
                            if (!Diff4)
                            {
                                Diff4 = EntryLocVal[Diff_2]->BSFile_GetDevice()->ExtraDataList_GetMasterRoom()->TESObjectREFR_GetMultiBoundRoom();
                            }
                            if (Diff4)
                            {
                                ((FNV_LinkedDest*)Diff4)->TESCombatStyle_GetAdvancedData(&EntryLoc7)->NiTPointerListBase_NiTPointerAllocator_unsigned_int_BSMultiBoundRoom_AddTail();
                                if (Diff_2 == 0)
                                {
                                    ((FNV_Render*)EntryLoc7)->Projectile_SetSourceRef(Diff4);
                                }
                                else
                                {
                                    ((FNV_Render*)EntryLoc7)->Projectile_SetDesiredTarget(Diff4);
                                }
                            }
                        }
                        else
                        {
                            FNV_Effects* ExitLoc5 = GetPortalGraph_009d9f20();
                            ExitLoc5->BSPortalGraph_AddPortal((int)EntryLoc7);
                        }
                    }
                }
            }
        }
        Dir2 = TESObjectCELL_GetChildNode(6);
    }
    else if (apRef->BGSSaveFormBuffer_GetForm() == pPlaneMarker)
    {
        CellPoint3 Diff3;
        FNV_Primitive* Diff9;
        ClassFC* Diff7;
        Dir2 = TESObjectCELL_GetChildNode(5);
        Diff7 = (ClassFC*)apRef->BSFile_GetDevice()->ExtraDataList_GetOcclusionPlane();
        if (!Diff7)
        {
            Diff7 = new ClassFC();
            apRef->BSFile_GetDevice()->ExtraDataList_SetOcclusionPlane(Diff7);
        }
        Diff7->BSOcclusionPlane_SetRotation(apRef->TESObjectREFR_GetOrientation());
        Diff7->BSOcclusionPlane_SetCenter(apRef->v1f4());
        Diff9 = apRef->BSFile_GetDevice()->ExtraDataList_GetPrimitive();
        if (Diff9)
        {
            Diff9->FUN_00413fc0(&Diff3);
            NiPoint2 DiffVal(Diff3.x, Diff3.z);
            Diff7->BSOcclusionPlane_SetHalfExtents(&DiffVal);
        }
    }
    else if (apRef->BGSSaveFormBuffer_GetForm() == pCollisionMarker)
    {
        Dir2 = TESObjectCELL_GetChildNode(8);
    }
    else if (apRef->TESObjectREFR_IsMarker() && apRef->BGSSaveFormBuffer_GetForm()->TESForm_GetFormType() == 0x1e)
    {
        Dir2 = GetLightMarkerNode();
        if (!apRef->BGSSaveFormBuffer_GetForm()->TESObjectLIGH_GetNoFlicker())
        {
            RegisterReferenceInCell(apRef);
        }
    }
    else if (apRef->TESObjectREFR_IsMarker() || apRef->BSFile_GetDevice()->ExtraDataList_GetPrimitive())
    {
        switch (apRef->BGSSaveFormBuffer_GetForm()->TESForm_GetFormType())
        {
        case 0xe:
            Dir2 = NiGeometry_GetModelData();
            break;
        default:
            Dir2 = TESObjectCELL_GetChildNode(1);
            break;
        }
    }
    else if (apRef->BGSSaveFormBuffer_GetForm()->TESForm_GetFormType() == 0xd)
    {
        Dir2 = NiGeometry_GetModelData();
    }
    else
    {
        void* a1cTmp;
        FNV_Flags* Dir7;
        FNV_Flags* Dir3;
        if (apRef->BGSSaveFormBuffer_GetForm()->TESForm_GetFormType() == 0x25)
        {
            RegisterReferenceInCell(apRef);
        }
        else if (apRef->v224())
        {
            Dir2 = TESObjectCELL_GetChildNode(4);
        }
        else if (apRef->BGSSaveFormBuffer_GetForm() && apRef->BGSSaveFormBuffer_GetForm()->TESForm_GetFormType() == 0x1e &&
                 !apRef->BGSSaveFormBuffer_GetForm()->TESObjectLIGH_GetNoFlicker())
        {
            RegisterReferenceInCell(apRef);
        }
        else
        {
            Dir3 = (FNV_Flags*)((FNV_Node*)apRef->v1d0())->NiObjectNET_GetExtraData(BSXFlags_Tag());
            if (Dir3)
            {
                Dir7 = Dir3;
                if (Dir7->BSXFlags_QAnimated())
                {
                    if (TESObjectREFR_HasTimeControllers(apRef->v1d0()))
                    {
                        Diff5 = true;
                        RegisterReferenceInCell(apRef);
                    }
                }
            }
        }
        if (!Dir2 && bUseMultibounds.GetBoolValue())
        {
            a1cTmp = apRef->BSFile_GetDevice()->ExtraDataList_GetMultiBoundRef();
            if (a1cTmp)
            {
                Dir2 = apRef->FUN_008d6f30()->TESObjectCELL_GetMultiBoundNode(a1cTmp);
            }
        }
        if (!Dir2)
        {
            Dir2 = TESObjectCELL_GetChildNode(3);
        }
    }

    if (apRef->TESObjectREFR_CheckUsesExternalEmittance())
    {
        TESObjectCELL_AddEmittanceRef(apRef);
    }
    if (apRef->BGSSaveFormBuffer_GetForm()->TESForm_GetFormType() == 0x23)
    {
        TESObjectCELL_AddWaterRef(apRef);
        ((FNV_TES*)g_tes)->DetailedActorPathHandler_GetCurrentNodeIndex(apRef)->TESWaterSystem_AddPlaceableWater();
    }

    if (Dir2)
    {
        FNV_Render* EntryLoc;
        FNV_Render* Diff2;
        if (apRef == crt_pPlayer)
        {
            Dir2->vdc(crt_pPlayer->PlayerCharacter_Get3D_2(0, 1));
            crt_pPlayer->PlayerCharacter_Get3D_2(0)->UpdateProperties();
            Diff2 = crt_pPlayer->PlayerCharacter_Get3D_2(0)->v10();
            if (Diff2)
                Diff2->BSFadeNode_TurnFadeNodeOn();
            Dir2->vdc(crt_pPlayer->PlayerCharacter_Get3D_2(1, 1));
            crt_pPlayer->PlayerCharacter_Get3D_2(1)->UpdateProperties();
        }
        else
        {
            if (!AILinearTaskThreadManager_ShouldQueue3DTask())
            {
                PerformCellNodeAttach(apRef, Dir2);
            }
            else
            {
                TESObjectCELL_QueueAttachChild(apRef, Dir2);
            }

            EntryLoc = ((FNV_Render*)apRef->TESObjectREFR_Get3D())->v10();
            if (EntryLoc)
            {
                if (apRef->BGSSaveFormBuffer_GetForm()->TESForm_GetHasSpokenFlag())
                {
                    EntryLoc->SetIgnoreFade(1);
                }
                else if (apRef->TESObjectREFR_GetVisibleDistant())
                {
                    EntryLoc->InterfaceManager_SetDragDroppingState(6);
                }
                else if (apRef->TESObjectREFR_GetIsImposter())
                {
                    EntryLoc->InterfaceManager_SetDragDroppingState(10);
                    EntryLoc->BSFadeNode_SetRange(DAT_01016970, DAT_01016970);
                }
                if (Interface_GetLoadingMenuVisible() || ((FNV_SaveLoad*)pSaveLoadGame)->BGSSaveLoadGame_GetSaveGameLoading())
                {
                    EntryLoc->BSFadeNode_TurnFadeNodeOn();
                    RecursiveSetPropertyFadeAlpha(EntryLoc, 1.0f);
                    ((CellOffsets*)this)->unkC8 = TESObjectCELL_fLodFadeTime;
                    ((CellOffsets*)this)->unkCE = 0;
                    ((CellOffsets*)this)->unkCF = 0;
                    ((CellOffsets*)this)->unkD0 = 1;
                }
                else
                {
                    EntryLoc->BSFadeNode_CheckFadeRadius(Main_GetWorldSceneGraph(Diff5)->BSFaceGenNiNode_GetAnimationData());
                }
                if (((CellOffsets*)this)->unkAA > 0 && TESObjectCELL_All3DWithVisibleDistantLoaded() && TESObjectCELL_ShouldDisplayHighDetail())
                {
                    TESObjectCELL_FadeToHighDetail();
                }
            }
        }
    }
}
}  // namespace fnv_00548880

namespace fnv_0054ca90 {
struct Ref;
struct Extra
{
    void ExtraDataList_SetPersistentCell(int);
    Ref** ExtraDataList_GetOcclusionPlaneLinkedRefData();
};
struct Ref
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual void v135();
    virtual void v136();
    virtual void v137();
    virtual void clear(int);
    bool TESObjectREFR_GetVisibleDistant();
    void* TESObjectREFR_GetEncounterZone();
    void TESObjectREFR_SetEncounterZone(void*);
    bool TESObjectREFR_HasScript();
    bool TESObjectREFR_IsActivatingChildren();
    Extra* BSFile_GetDevice();
    void* BGSSaveFormBuffer_GetForm();
    bool TESForm_GetTemporary();
    bool TESObjectREFR_GetRefPersists_2();
};
struct Handler
{
    bool TESDataHandler_GetSaveLoad();
    bool TESDataHandler_GetClearingData();
};
struct State
{
    bool BGSSaveLoadGame_GetReconstructingForms();
};
struct Owner
{
    void RemoveFromPersistentRefData(Ref*);
};
struct List
{
    void RemoveMatchingItem(Ref**);
};
extern "C" char pDataHandler; // src: XBOX_RETAIL_PDB 0x830640a0 (old: DAT_011c3f2c)
extern "C" char pSaveLoadGame; // src: XBOX_RETAIL_PDB 0x83077260 (old: DAT_011ddf38)
extern "C" char pPlaneMarker; // src: XBOX_RETAIL_PDB 0x8306a318 (old: DAT_011ca234)
void* BGSEncounterZone_GetNoZone();
struct Cell
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void dirty(int);
    char pad[0xa4];
    unsigned short count;
    char pad2[0x1a];
    void* data;
    void* TESObjectCELL_GetEncounterZone();
    void TESObjectCELL_CellRefLockEnter();
    List* GetRefList_009604f0();
    void TESObjectCELL_CellRefLockLeave();
    bool TESObjectCELL_GetAttached();
    bool TESObjectCELL_GetAttaching();
    void TESObjectCELL_RemoveScriptedRef(Ref*);
    void TESObjectCELL_RemoveActivatingRef(Ref*);
    void TESObjectCELL_RemoveAnimatedRef(Ref*);
    void TESObjectCELL_RemoveEmittanceRef(Ref*);
    bool TESObjectCELL_GetPersistentCell();
    Owner* TESObjectCELL_GetWorldSpace();
    void TESObjectCELL_RemoveReference(Ref* ref);
};
// @fnv 0x0054ca90
// src: XBOX_PDB 0x0054ca90
// pdb: TESObjectCELL::RemoveReference | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: apRef
// pdb locals: breconstructingForms, pworld, pdata, i, plinkedData, j
void Cell::TESObjectCELL_RemoveReference(Ref* ref)
{
    if (!ref)
        return;
    if (ref->TESObjectREFR_GetVisibleDistant())
        --count;
    if (!ref->TESObjectREFR_GetEncounterZone() && !(*(Handler**)&pDataHandler)->TESDataHandler_GetSaveLoad())
    {
        if (TESObjectCELL_GetEncounterZone())
            ref->TESObjectREFR_SetEncounterZone(TESObjectCELL_GetEncounterZone());
        else
            ref->TESObjectREFR_SetEncounterZone(BGSEncounterZone_GetNoZone());
    }
    TESObjectCELL_CellRefLockEnter();
    GetRefList_009604f0()->RemoveMatchingItem(&ref);
    TESObjectCELL_CellRefLockLeave();
    if (TESObjectCELL_GetAttached() || TESObjectCELL_GetAttaching())
        reinterpret_cast<BGSLoadedReferenceCollection*>(pLoadedReferenceCollection)->BGSLoadedReferenceCollection_RemoveReference(reinterpret_cast<TESObjectREFR*>(ref));
    if (data)
    {
        bool enabled = false;
        enabled = (*(State**)&pSaveLoadGame)->BGSSaveLoadGame_GetReconstructingForms();
        if (enabled || ref->TESObjectREFR_HasScript())
            TESObjectCELL_RemoveScriptedRef(ref);
        if (ref->TESObjectREFR_IsActivatingChildren())
            TESObjectCELL_RemoveActivatingRef(ref);
        TESObjectCELL_RemoveAnimatedRef(ref);
        TESObjectCELL_RemoveEmittanceRef(ref);
    }
    if (TESObjectCELL_GetPersistentCell())
    {
        ref->BSFile_GetDevice()->ExtraDataList_SetPersistentCell(0);
        Owner* owner = TESObjectCELL_GetWorldSpace();
        if (owner)
            owner->RemoveFromPersistentRefData(ref);
    }
    else
    {
        ref->clear(0);
        if (ref->BGSSaveFormBuffer_GetForm() == *(void**)&pPlaneMarker)
        {
            Ref** ppLinks = ref->BSFile_GetDevice()->ExtraDataList_GetOcclusionPlaneLinkedRefData();
            if (ppLinks)
            {
                for (int i = 0; i < 4; ++i)
                {
                    if (ppLinks[i])
                    {
                        Ref** ppBack = ppLinks[i]->BSFile_GetDevice()->ExtraDataList_GetOcclusionPlaneLinkedRefData();
                        if (ppBack)
                        {
                            for (int j = 0; j < 4; ++j)
                            {
                                if (ppBack[j] == ref)
                                    ppBack[j] = 0;
                            }
                        }
                    }
                }
            }
        }
        if (!ref->TESForm_GetTemporary() && !ref->TESObjectREFR_GetRefPersists_2() && !(*(Handler**)&pDataHandler)->TESDataHandler_GetClearingData())
            dirty(1);
    }
}
}  // namespace fnv_0054ca90

namespace fnv_00550500 {
struct TESRecordHeader;
struct File;
struct List;

struct TESRecordHeader
{
    unsigned int sig;
    unsigned int unk4;
    unsigned int flags;
    unsigned int type;
};

struct List
{
    bool FUN_008256d0();
};

struct File
{
    bool TESFile_GetMaster();
    TESRecordHeader* GetRecordHeader();
    unsigned int GetFormID();
    bool TESFile_NextForm(bool arg);
    void TESFile_NextGroup_2();
    List* GetMasterList_00464df0();
};

struct Handler
{
    void SetBoolAt61a(bool arg);
    bool ConstructObject(File* file, bool abNoExistingForms, void* apOldForm, bool abIgnoreMissingLastLoadedCell);
};

struct SaveLoad
{
    bool SetThreadAllowChanges(bool arg);
    bool BGSSaveLoadGame_GetSaveGameLoading();
    bool BGSSaveLoadGame_HasReferenceChangedCells(unsigned int aiFormID);
};

struct Cell
{
    unsigned int TESForm_GetFormID();
    bool TESObjectCELL_LoadTempDataFromFile(File* apFile);
};

bool TESObjectCELL_IsFormCellChild(TESRecordHeader* apFORM);
bool TESObjectCELL_IsFormTypeCellChild(int v);
int TESForm_GetFormTypeFromFormString(unsigned int sig);
void TESObjectCELL_SetLoadingTempData(bool arg);
bool TESFile_GetTempIDCanLoadFromFile(unsigned int aiID, File* apFile);
void* TESForm_GetFormByNumericID(unsigned int id);

extern unsigned int DAT_011872b4;
extern unsigned int kGroupFormType;
extern Cell* pLastLoadedCell; // src: XBOX_RETAIL_PDB 0x830640a4 (old: DAT_011c3f30)
extern Handler* g_dataHandler;
extern SaveLoad* g_saveLoad;

// Loads this cell's record from the save file, validating group headers and constructing referenced objects, returning whether all constructions succeeded.
// @fnv 0x00550500
// src: XBOX_PDB 0x00550500
// pdb: TESObjectCELL::LoadTempDataFromFile | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: apFile
// pdb locals: brestoreAllowChanges, pFORM, tempAutoEvent, bretval, iid, pcurrform, bmovedReference, bDLCdeleted
bool Cell::TESObjectCELL_LoadTempDataFromFile(File* apFile)
{
    if (!apFile)
        return false;
    if (!apFile->TESFile_GetMaster())
        return true;
    TESRecordHeader* hdr4 = apFile->GetRecordHeader();
    if (hdr4->sig == DAT_011872b4)
    {
        if (apFile->GetFormID() != TESForm_GetFormID())
            return false;
        apFile->TESFile_NextForm(true);
        hdr4 = apFile->GetRecordHeader();
        if (!TESObjectCELL_IsFormCellChild(hdr4))
            return true;
        if (hdr4->sig != kGroupFormType || hdr4->type != 6)
            return false;
        apFile->TESFile_NextForm(true);
        hdr4 = apFile->GetRecordHeader();
        if (hdr4->sig != kGroupFormType)
            return false;
        if (hdr4->type == 8)
        {
            apFile->TESFile_NextGroup_2();
            hdr4 = apFile->GetRecordHeader();
            if (!TESObjectCELL_IsFormCellChild(hdr4))
                return true;
        }
    }
    if (hdr4->sig != kGroupFormType)
        return false;
    if (hdr4->type != 9)
        return false;
    if (apFile->TESFile_NextForm(true))
        hdr4 = apFile->GetRecordHeader();
    else
        hdr4 = 0;
    pLastLoadedCell = this;
    g_dataHandler->SetBoolAt61a(true);
    if (hdr4 && hdr4->sig == kGroupFormType && hdr4->type == 9)
    {
        if (apFile->TESFile_NextForm(true))
            hdr4 = apFile->GetRecordHeader();
        else
            hdr4 = 0;
    }
    TESObjectCELL_SetLoadingTempData(true);
    bool saved = g_saveLoad->SetThreadAllowChanges(false);
    bool ok5 = true;
    while (hdr4 && TESObjectCELL_IsFormTypeCellChild(TESForm_GetFormTypeFromFormString(hdr4->sig)))
    {
        unsigned int id4 = apFile->GetFormID();
        if (TESFile_GetTempIDCanLoadFromFile(id4, apFile))
        {
            void* p2 = TESForm_GetFormByNumericID(id4);
            bool b6 = false;
            if (!g_saveLoad->BGSSaveLoadGame_GetSaveGameLoading())
                b6 = g_saveLoad->BGSSaveLoadGame_HasReferenceChangedCells(id4);
            bool b2 = false;
            if (apFile->TESFile_GetMaster() && !apFile->GetMasterList_00464df0()->FUN_008256d0() &&
                (apFile->GetRecordHeader()->flags & 0x20) != 0)
                b2 = true;
            if (!p2 && !b6 && !b2)
            {
                if (!g_dataHandler->ConstructObject(apFile, false, p2, false))
                    ok5 = false;
            }
        }
        if (apFile->TESFile_NextForm(true))
            hdr4 = apFile->GetRecordHeader();
        else
            hdr4 = 0;
        if (hdr4 && hdr4->sig == kGroupFormType && hdr4->type == 9 && hdr4->flags == TESForm_GetFormID())
        {
            if (apFile->TESFile_NextForm(true))
                hdr4 = apFile->GetRecordHeader();
            else
                hdr4 = 0;
        }
    }
    TESObjectCELL_SetLoadingTempData(false);
    g_saveLoad->SetThreadAllowChanges(saved);
    pLastLoadedCell = 0;
    g_dataHandler->SetBoolAt61a(false);
    return ok5;
}
}  // namespace fnv_00550500

namespace fnv_00552970 {
// 0x00552970  unit_9e852b306d07.cpp  /MT /Od /Oy- /GS /EHsc /Gy

struct ShNiVt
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
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55(void* idleForm, bool queued);
};

struct ShWorld
{
    void bhkWorld_SetEnabled(bool flag);
    void SetProcessEnabled(int flag);
};

struct ShCell
{
    unsigned char NavMeshRender_GetDraw();
    void NavMeshRender_AddDrawOnlyNavMeshes(void* owner, int mode);
};

struct ShPortalGraph
{
    void ShadowSceneNode_SetPortalGraph(void* graph5);
    unsigned int BSPortalGraph_GetAlwaysRenderArrayCount();
    void BSPortalGraph_AttachAlwaysRenderChild(void* pkChild);
    void BSPortalGraph_AddUnboundNode(void* apNode);
    void* TESPackage_GetOnBeginIdle();
};

struct ShSceneNode
{
    void ShadowSceneNode_SetPortalGraph(void* graph5);
    void* NiNode_GetAtChecked(unsigned int i);
};

struct ShNavMgr
{
    void NavMeshObstacleManager_QueueUpdateAllObstacle();
};

struct TESObjectCELL_View // src: XBOX_DEBUG_PDB 0x824d5620 (old: FUN_00552970_Call)
{
    int field00;
    char pad04[0xcd];
    unsigned char fieldD1;

    int GetOrCreateWidget();
    void SetState(int mode);
    void SetupMopp();
    void TESObjectCELL_AttachLights(int abAttach);
    void TESObjectCELL_ProcessAddonNodesForRefs(int abAttach);
    void AttachSounds(int flag);
    void AddReferencesToLoadedReferenceCollection();
    void AddObstaclesAndDoors();
    void* GetPortalGraph_009d9f20();
    void* GetActorNode();
    void* TESObjectCELL_GetChildNode(int index);
    void* TESObjectCELL_StaticNode();
    void* TESObjectCELL_GetMarkerNode();
    void* TESObjectCELL_GetbhkWorld();
    void* GetDynamicNode();
    bool IsInterior();
    void UpdateCellScene(NiNode* node);
};

void* NavMeshRender_GetSingleton();
unsigned char TES_QCollisionDisableFlag();
unsigned char bhkWorld_IsHavokDebug();
ShSceneNode* BSShaderManager_GetShadowSceneNode(int mode);


// @fnv 0x00552970
// pdb: TESObjectCELL::AttachToWorld | TESObjectCELL.obj | debug, call graph, medium
// pdb params: apRoot
// pdb locals: pw, pportalgraph, tempMemContext, tempAutoEvent, proot
void TESObjectCELL_View::UpdateCellScene(NiNode* node)
{
    AutoMemHelper helper2(0x1a, true, "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\TESObjectCELL.cpp",
                          0x395d);
    int v = GetOrCreateWidget();
    SetState(5);
    ((ShNiVt*)node)->v55((void*)v, 1);
    void* world = TESObjectCELL_GetbhkWorld();
    if (world)
    {
        if (!IsInterior())
            SetupMopp();
        ((ShWorld*)world)->bhkWorld_SetEnabled(TES_QCollisionDisableFlag() == 0);
        ((ShWorld*)world)->SetProcessEnabled(bhkWorld_IsHavokDebug());
    }
    TESObjectCELL_AttachLights(1);
    TESObjectCELL_ProcessAddonNodesForRefs(1);
    AttachSounds(1);
    if (((ShCell*)NavMeshRender_GetSingleton())->NavMeshRender_GetDraw())
        ((ShCell*)NavMeshRender_GetSingleton())->NavMeshRender_AddDrawOnlyNavMeshes(this, 1);
    AddReferencesToLoadedReferenceCollection();
    AddObstaclesAndDoors();
    ((ShNavMgr*)NavMeshObstacleManager::GetSingleton())->NavMeshObstacleManager_QueueUpdateAllObstacle();
    void* graph5 = GetPortalGraph_009d9f20();
    ((ShSceneNode*)BSShaderManager_GetShadowSceneNode(0))->ShadowSceneNode_SetPortalGraph(graph5);
    if (!((ShPortalGraph*)graph5)->BSPortalGraph_GetAlwaysRenderArrayCount())
    {
        ((ShPortalGraph*)graph5)->BSPortalGraph_AttachAlwaysRenderChild(GetDynamicNode());
        ((ShPortalGraph*)graph5)->BSPortalGraph_AttachAlwaysRenderChild(GetActorNode());
        ((ShPortalGraph*)graph5)->BSPortalGraph_AttachAlwaysRenderChild(((ShSceneNode*)BSShaderManager_GetShadowSceneNode(0))->NiNode_GetAtChecked(5));
    }
    ((ShNiVt*)TESObjectCELL_GetChildNode(6))->v55(((ShPortalGraph*)graph5)->TESPackage_GetOnBeginIdle(), 1);
    ((ShPortalGraph*)graph5)->BSPortalGraph_AddUnboundNode(TESObjectCELL_StaticNode());
    ((ShPortalGraph*)graph5)->BSPortalGraph_AddUnboundNode(GetActorNode());
    ((ShPortalGraph*)graph5)->BSPortalGraph_AddUnboundNode(TESObjectCELL_GetChildNode(2));
    ((ShPortalGraph*)graph5)->BSPortalGraph_AddUnboundNode(TESObjectCELL_GetMarkerNode());
    fieldD1 = 0;
}
}  // namespace fnv_00552970

namespace fnv_005538e0 {
struct Vec5538
{
    float x, y, z;
};
struct TESSound_View // src: XBOX_DEBUG_PDB 0x82672258 (old: Sound5538)
{
    signed char TESSound_GetRandomPercentChance();
    const char* TESSound_GetFilename();
    unsigned char GetField45();
    unsigned int TESForm_GetFormID();
};
struct TESObjectREFR_View6 // src: XBOX_DEBUG_PDB 0x826d4c78 (old: Ref5538)
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual NiAVObject* node();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual Vec5538* pos();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual bool active();
    virtual void v136();
    virtual void v137();
    virtual void v138();
    virtual bool check(int);
    bool FUN_00440da0();
    bool FUN_00477ba0();
    bool TESObjectREFR_HasRandomSound();
    TESSound_View* FUN_00441110();
};
struct List5538
{
    TESObjectREFR_View6*& FUN_006815c0();
    List5538* FUN_00726070();
};
struct Handle5538
{
    unsigned int a, b, c;
    ~Handle5538();
    void BSSoundHandle_SetObjectToFollow(NiAVObject*);
    bool BSSoundHandle_SetPosition(float, float, float);
    void BSSoundHandle_SetPriority(unsigned int);
    bool BSSoundHandle_Play(bool);
};
struct Audio5538
{
    static Audio5538* BSAudio_QInstance();
    Handle5538 BSAudio_GetSoundHandleByNumericID(unsigned int, unsigned int);
};
struct Player5538
{
    float TESObjectREFR_GetDistanceFromReference(TESObjectREFR_View6*, int, int);
};
extern "C" char crt_pPlayer; // src: XBOX_RETAIL_PDB 0x83077e10 (old: DAT_011dea3c)
extern "C" char DAT_010179e0;
bool __cdecl RandomBool(float);
struct Cell5538
{
    void TESObjectCELL_CellRefLockEnter();
    bool TESObjectCELL_GetAttached();
    List5538* GetRefList_009604f0();
    void TESObjectCELL_CellRefLockLeave();
    void TESObjectCELL_UpdateRefSounds();
};
// Iterates the cell's references and plays a positional sound for each eligible reference within range of the player.
// @fnv 0x005538e0
// src: XBOX_RETAIL_PDB 0x005538e0
// pdb: TESObjectCELL::UpdateRefSounds | TESObjectCELL.obj | retail, object-file run extension, high
// pdb locals: pList, pobj, pSound, iMax, fdist, pos, SoundHandle
void Cell5538::TESObjectCELL_UpdateRefSounds()
{
    TESObjectCELL_CellRefLockEnter();
    if (TESObjectCELL_GetAttached())
    {
        List5538* list3 = GetRefList_009604f0();
        while (list3 && list3->FUN_006815c0())
        {
            TESObjectREFR_View6* ref = list3->FUN_006815c0();
            if (ref && !ref->FUN_00440da0() && !ref->FUN_00477ba0() && ref->TESObjectREFR_HasRandomSound() &&
                (!ref->active() || !ref->check(0)))
            {
                TESSound_View* sound4 = ref->FUN_00441110();
                if (sound4 && RandomBool(sound4->TESSound_GetRandomPercentChance() / *(double*)&DAT_010179e0) && *sound4->TESSound_GetFilename())
                {
                    unsigned int range = sound4->GetField45() * 100;
                    float distance = (*(Player5538**)&crt_pPlayer)->TESObjectREFR_GetDistanceFromReference(ref, 0, 0);
                    if (range > (unsigned int)distance)
                    {
                        Handle5538 a2 = Audio5538::BSAudio_QInstance()->BSAudio_GetSoundHandleByNumericID(sound4->TESForm_GetFormID(), 0x2102);
                        if (ref->node())
                            a2.BSSoundHandle_SetObjectToFollow(ref->node());
                        Vec5538 position4 = *ref->pos();
                        a2.BSSoundHandle_SetPosition(position4.x, position4.y, position4.z);
                        a2.BSSoundHandle_SetPriority(0xc0);
                        a2.BSSoundHandle_Play(false);
                    }
                }
            }
            list3 = list3->FUN_00726070();
        }
    }
    TESObjectCELL_CellRefLockLeave();
}
}  // namespace fnv_005538e0

namespace fnv_005574d0 {


extern BGSLoadedReferenceCollection* pLoadedReferenceCollection; // src: XBOX_RETAIL_PDB 0x83069654 (old: DAT_011c95c8)


struct S_00549580_Owner
{
    bool TESForm_GetHasSpokenFlag();
};

struct BGSTerrainManager_View // src: XBOX_RETAIL_PDB 0x824e03f8 (old: S_00586170_Result)
{
    void RunAndDispatch();
    void HideTree();
    void BGSTerrainManager_SetNeedsImmediateUpdate();
};

struct TESWorldSpace_View13 // src: XBOX_RETAIL_PDB 0x8220ed90 (old: S_00575d70_Owner)
{
    BGSTerrainManager_View* TESWorldSpace_GetTerrainManager(BGSPerkEntry* entry);
    BGSTerrainManager_View* TESWorldSpace_GetTerrainManager(BGSPerkEntry* entry, unsigned int flag);
    BGSTerrainManager_View* TESWorldSpace_GetTerrainManager(unsigned int flag);
};



struct S_011dea10_Owner
{
    int FUN_005f36f0();
    int FUN_004fd3e0();
};
extern S_011dea10_Owner* g_tes; // src: XBOX_RETAIL_PDB 0x83077de0 (old: DAT_011dea10)

class TESObjectCELL_View9 // src: XBOX_DEBUG_PDB 0x826bb400 (old: S_005574d0_Owner)
{
  public:
    void TESObjectCELL_CellRefLockEnter();
    void TESObjectCELL_CellRefLockLeave();
    CellReferenceList<BGSPerkEntry*>* GetRefList_009604f0();
    void TESObjectCELL_RemoveReferencesFromLoadedReferenceCollection();
};

// @fnv 0x005574d0
// src: XBOX_RETAIL_PDB 0x005574d0
// pdb: TESObjectCELL::RemoveReferencesFromLoadedReferenceCollection | TESObjectCELL.obj | retail, object-file gap fill, high
// pdb locals: plist, pref, pworld
void TESObjectCELL_View9::TESObjectCELL_RemoveReferencesFromLoadedReferenceCollection()
{
    TESObjectCELL_CellRefLockEnter();
    CellReferenceList<BGSPerkEntry*>* list = reinterpret_cast<CellReferenceList<BGSPerkEntry*>*>(GetRefList_009604f0());
    while (list != 0)
    {
        BGSPerkEntry* entry = list->GetItem();
        if (entry != 0)
        {
            pLoadedReferenceCollection->BGSLoadedReferenceCollection_RemoveReference(reinterpret_cast<TESObjectREFR*>(entry));
            if (g_tes->FUN_005f36f0() == 0 && g_tes->FUN_004fd3e0() != 0 &&
                reinterpret_cast<S_00549580_Owner*>(entry->BGSSaveFormBuffer_GetForm())->TESForm_GetHasSpokenFlag())
            {
                TESWorldSpace_View13* refs = reinterpret_cast<TESWorldSpace_View13*>(entry->TESObjectREFR_GetWorldSpace());
                if (refs != 0)
                {
                    if (!entry->FUN_00440da0())
                    {
                        refs->TESWorldSpace_GetTerrainManager(entry)->RunAndDispatch();
                    }
                    else
                    {
                        refs->TESWorldSpace_GetTerrainManager(entry, 1)->HideTree();
                    }
                    refs->TESWorldSpace_GetTerrainManager(1)->BGSTerrainManager_SetNeedsImmediateUpdate();
                }
            }
        }
        list = list->GetNext();
    }
    TESObjectCELL_CellRefLockLeave();
}
}  // namespace fnv_005574d0

namespace fnv_005596a0 {
// 0x00621e80 resets CellMopp; its shared header has no reset declaration (ECX is the sole argument).
void __fastcall ResetCellMopp(CellMopp* mopp);

void __cdecl operator delete(void* pointer);

class BSMapBase_View3 // src: XBOX_DEBUG_PDB 0x826df8b0 (old: FUN_005596a0)
{
  public:
    virtual ~BSMapBase_View3();
    int unk04;
    void* unk08;
};

// Destructor that frees the heap block stored in unk08 if it is non-null.
// @fnv 0x005596a0
// src: XBOX_DEBUG_PDB 0x826df8b0
// pdb: BSMapBase<TESObjectREFR *,bool>::~BSMapBase<TESObjectREFR *,bool> | TESObjectCELL.obj | debug, call graph (shared callers), medium
BSMapBase_View3::~BSMapBase_View3()
{
    if (unk08)
    {
        void* block = unk08;
        operator delete(block);
    }
}
}  // namespace fnv_005596a0

struct TESForm_View5 // src: XBOX_RETAIL_PDB 0x822cdf20 (old: Base5415)
{
    virtual void slot0();
    char field04[0x14];
    TESForm_View5();
    ~TESForm_View5();
    void TESForm_SetFormType(int);
    void TESForm_SetInitialized(int);
};
struct TESFullName_View6 // src: XBOX_DEBUG_PDB 0x824a4238 (old: Name5415)
{
    virtual void slotName();
    char field04[8];
    TESFullName_View6();
    ~TESFullName_View6();
};
struct ExtraDataList_View94 // src: XBOX_RETAIL_PDB 0x82275cc0 (old: Extra5415)
{
    char field00[0x20];
    ExtraDataList_View94();
    ~ExtraDataList_View94();
};
struct TESTexture_View13 // src: XBOX_RETAIL_PDB 0x822d5730 (old: Texture5415)
{
    virtual void slot0();
    char field04[8];
    TESTexture_View13();
    ~TESTexture_View13();
};
struct List805415
{
    void* field00;
    void* field04;
    List805415();
};
struct ListAC5415
{
    void* field00;
    void* field04;
    ListAC5415();
    ~ListAC5415();
};
struct NiPointer_View23 // src: XBOX_DEBUG_PDB 0x828e5360 (confidence: medium) (old: Ref5415)
{
    void* field00;
    NiPointer_View23(int);
    ~NiPointer_View23();
    void FUN_0066b0d0(void*);
};
struct TESObjectCELL_View53 : TESForm_View5, TESFullName_View6 // src: XBOX_RETAIL_PDB 0x82374680 (old: FUN_005415b0)
{
    virtual void slot0();
    unsigned char field24, field25, field26, field27;
    ExtraDataList_View94 field28;
    unsigned field48, field4c;
    float field50;
    unsigned char field54;
    char field55[3];
    TESTexture_View13 field58;
    unsigned field64;
    char field68[0x18];
    List805415 field80;
    char field88[0x18];
    unsigned fielda0, fielda4;
    unsigned short fielda8, fieldaa;
    ListAC5415 fieldac;
    NiPointer_View23 fieldb4, fieldb8, fieldbc;
    unsigned fieldc0, fieldc4;
    float fieldc8;
    unsigned char fieldcc, fieldcd, fieldce, fieldcf, fieldd0, fieldd1, fieldd2, fieldd3;
    NiPointer_View23 fieldd4;
    unsigned fieldd8, fielddc;
    TESObjectCELL_View53();
};
// Sets several fields to default values and calls helper and member functions during construction.
// @fnv 0x005415b0
// src: XBOX_RETAIL_PDB 0x82374680
// pdb: TESObjectCELL::TESObjectCELL | TESObjectCELL.obj | retail, call graph, high
TESObjectCELL_View53::TESObjectCELL_View53() : fieldb4(0), fieldb8(0), fieldbc(0), fieldd4(0)
{
    field24 = 0;
    field26 = 0;
    fielddc = 0x9f;
    fieldd8 = 0;
    field48 = 0;
    field4c = 0;
    field50 = 3.4028234663852886e+38f;
    field64 = 0;
    TESForm_SetFormType(0x39);
    fieldc0 = 0;
    field25 = 0;
    fieldc4 = 0;
    fielda4 = 0;
    fielda0 = 0;
    fielda8 = 0;
    fieldaa = 0;
    fieldc8 = 0.0f;
    fieldcc = 0;
    fieldcd = 0;
    field54 = 0;
    fieldcf = 0;
    fieldce = 0;
    fieldd0 = 0;
    fieldd1 = 0;
    fieldd2 = 0;
    TESForm_SetInitialized(1);
    fieldd4.FUN_0066b0d0(0);
    field58.slot0();
}

void* __cdecl operator new(unsigned int);
void __cdecl operator delete(void*);
extern const char str_0102ed68[];
struct Mem960
{
    unsigned int handle;
    Mem960(int, int, const char*, int);
    void AutoMemContext_Destructor();
    ~Mem960()
    {
        AutoMemContext_Destructor();
    }
};


struct TESObjectCELL_View118 // src: XBOX_RETAIL_PDB 0x821f3098 (old: S00546fb0_Cell)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    TESObjectLAND* field4c;
    TESObjectLAND* TESObjectCELL_GetLand();
};
// @fnv 0x00546fb0
// src: XBOX_PDB 0x00546fb0
// pdb: TESObjectCELL::GetLand | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb locals: tempMemContext
TESObjectLAND* TESObjectCELL_View118::TESObjectCELL_GetLand()
{
    if (((TESObjectCELL*)this)->IsCellInterior() || ((TESObjectCELL*)this)->IsCellPersistent())
        return 0;
    if (!field4c)
    {
        Mem960 ctx(0x1b, 1, str_0102ed68, 0xfb6);
        field4c = new TESObjectLAND;
        field4c->InitializeForCell((TESObjectCELL*)this);
    }
    return field4c;
}

namespace fnv_00547ad0 {
struct MaskPixels
{
    int iBytesPerPixel;
    unsigned char* pPixels;
};

struct MaskSurface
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
    virtual long __stdcall LockRect(unsigned int auiLevel, MaskPixels* apLocked, void* apRect, unsigned int auiFlags);
};

struct MaskRenderData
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
    virtual MaskSurface* FUN_vt9c();
};

struct MaskTexture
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
    virtual int FUN_vt98();
    MaskRenderData* FUN_0059bb30();
};

struct CellLand
{
    void ExtraDataList_GetCanopyShadowMask(MaskTexture** apOutTex, MaskPixels** apOutRect);
};

struct CellName
{
    char* TESWorldSpace_GetCanopyShadowTextureName();
};

struct MaskGridPos
{
    float x, y;
};

struct MaskCellPos
{
    MaskGridPos kGrid;
    int iPad08[0x12];
    MaskCellPos();
};

struct MaskWorldPos
{
    float x, y, z;
};

struct CellGrid
{
    bool TESObjectLAND_GetCoordData(MaskCellPos* cdata, MaskWorldPos* coord, int forcetovertex);
};

struct MaskLock
{
    void NiXenonRenderer_LockRenderer();
    void NiXenonRenderer_UnlockRenderer();
};

extern bool DAT_011ca090;
bool BSTreeManager_GetUseCanopyShadows();
void BSTreeManager_GetCanopyShadow();
MaskLock* NiXenonRenderer_GetRenderer();
float __cdecl sqrt_004019b0(float afValue);
float __cdecl RandomFloat_2(float afMin, float afMax);

struct CellMask : TESObjectCELL
{
    bool TESObjectCELL_GetInterior();
    CellName* TESObjectCELL_GetWorldSpace();
    CellLand* GetExtraDataList();
    CellGrid* TESObjectCELL_GetLand();
    int TESObjectCELL_GetDataX();
    int TESObjectCELL_GetDataY();
    void PlaceCanopyShadowInAdjacentCell(int aiX, int aiY, MaskTexture** apRect, int aiIndex, unsigned char aiValue);
    void TESObjectCELL_PlaceCanopyShadow(MaskWorldPos aLocation, unsigned int aiRadius, int afFalloff);
};

void __cdecl TESObjectCELL_CreateCanopyShadowMaskForCell(CellMask* apCell, MaskTexture** apOutTex, MaskPixels** apOutRect);

// Writes values based on distance from kPos into the cell texture and neighboring cell textures within the processed radius.
// @fnv 0x00547ad0
// src: XBOX_PDB 0x00547ad0
// pdb: TESObjectCELL::PlaceCanopyShadow | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: aLocation, aiRadius, afFalloff
// pdb locals: ppixDataE, cdata, ppixData, ppixDataS, ppixDataSW, ptex, ppixDataNE, ppixDataN, index, ppixDataW, ppixDataSE, ppixDataNW, treeLoc, treeX, fdist, pdata, isizeInBytes, ivalue, iheight, treeY, ptexdata, pd3dtexture, iy, ix
void CellMask::TESObjectCELL_PlaceCanopyShadow(MaskWorldPos aLocation, unsigned int aiRadius, int afFalloff)
{
    if (DAT_011ca090)
        return;
    if (TESObjectCELL_GetInterior() || !*TESObjectCELL_GetWorldSpace()->TESWorldSpace_GetCanopyShadowTextureName())
        return;
    if (BSTreeManager_GetUseCanopyShadows())
        BSTreeManager_GetCanopyShadow();
    MaskTexture* pTexture = 0;
    MaskPixels* pPixels = 0;
    MaskTexture* pNorthOld = 0;
    MaskTexture* pSouthCur = 0;
    MaskTexture* pEast = 0;
    MaskTexture* pWestNew = 0;
    MaskTexture* pNorthEastTmp = 0;
    MaskTexture* pNorthWestOut = 0;
    MaskTexture* pSouthEastResult = 0;
    MaskTexture* pSouthWestInfo = 0;
    GetExtraDataList()->ExtraDataList_GetCanopyShadowMask(&pTexture, &pPixels);
    if (aiRadius == 0 || aiRadius > 0x400 || aiRadius < 0)
        aiRadius = 300;
    if (!pTexture)
        TESObjectCELL_CreateCanopyShadowMaskForCell(this, &pTexture, &pPixels);
    MaskCellPos kCellPosPos;
    if (!TESObjectCELL_GetLand() || !TESObjectCELL_GetLand()->TESObjectLAND_GetCoordData(&kCellPosPos, &aLocation, 0))
        return;
    MaskGridPos kCenterData = kCellPosPos.kGrid;
    kCenterData.x = kCenterData.x / 64.0;
    kCenterData.y = kCenterData.y / 64.0;
    aiRadius >>= 6;
    int iIndexCount = 0;
    if (pTexture)
    {
        NiXenonRenderer_GetRenderer()->NiXenonRenderer_LockRenderer();
        if (pPixels->pPixels == 0)
        {
            MaskRenderData* pRenderData = pTexture->FUN_0059bb30();
            if (pRenderData)
            {
                MaskSurface* pSurface = pRenderData->FUN_vt9c();
                pSurface->LockRect(0, pPixels, 0, 0);
            }
        }
        unsigned char* pDataVal = pPixels->pPixels;
        int iWidthNew = pTexture->FUN_vt98();
        int iRowBytesRes = pPixels->iBytesPerPixel * iWidthNew;
        unsigned char ucValue = 0;
        int iHorizontalPixelCenterObj = (int)kCenterData.x;
        int iCenterPixelY = (int)kCenterData.y;
        float fDistOut;
        for (int y = iCenterPixelY - aiRadius; y < iCenterPixelY + aiRadius; y++)
        {
            for (int x = iHorizontalPixelCenterObj - aiRadius; x < iHorizontalPixelCenterObj + aiRadius; x++)
            {
                fDistOut =
                    sqrt_004019b0((kCenterData.x - x) * (kCenterData.x - x) + (kCenterData.y - y) * (kCenterData.y - y));
                if (aiRadius >= fDistOut)
                {
                    iIndexCount = y * iWidthNew + x;
                    ucValue = (unsigned char)(255.0 - RandomFloat_2(0.0f, 55.0f) - fDistOut / aiRadius * 60.0);
                    if (y < 64 && y >= 0 && x < 64 && x >= 0)
                    {
                        if (pDataVal[iIndexCount])
                            pDataVal[iIndexCount] = 0xff;
                        else
                            pDataVal[iIndexCount] = ucValue;
                    }
                    else if (y >= 64 && x < 0)
                    {
                        iIndexCount = (y - 64) * iWidthNew + x + 64;
                        PlaceCanopyShadowInAdjacentCell(TESObjectCELL_GetDataX() - 1, TESObjectCELL_GetDataY() + 1, &pNorthWestOut, iIndexCount, ucValue);
                    }
                    else if (y >= 64 && x >= 64)
                    {
                        iIndexCount = (y - 64) * iWidthNew + x - 64;
                        PlaceCanopyShadowInAdjacentCell(TESObjectCELL_GetDataX() + 1, TESObjectCELL_GetDataY() + 1, &pNorthEastTmp, iIndexCount, ucValue);
                    }
                    else if (y < 0 && x < 0)
                    {
                        iIndexCount = (y + 64) * iWidthNew + x + 64;
                        PlaceCanopyShadowInAdjacentCell(TESObjectCELL_GetDataX() - 1, TESObjectCELL_GetDataY() - 1, &pSouthWestInfo, iIndexCount, ucValue);
                    }
                    else if (y < 0 && x >= 64)
                    {
                        iIndexCount = (y + 64) * iWidthNew + x - 64;
                        PlaceCanopyShadowInAdjacentCell(TESObjectCELL_GetDataX() + 1, TESObjectCELL_GetDataY() - 1, &pSouthEastResult, iIndexCount,
                                        ucValue);
                    }
                    else if (y >= 64)
                    {
                        iIndexCount = (y - 64) * iWidthNew + x;
                        PlaceCanopyShadowInAdjacentCell(TESObjectCELL_GetDataX(), TESObjectCELL_GetDataY() + 1, &pNorthOld, iIndexCount, ucValue);
                    }
                    else if (y < 0)
                    {
                        iIndexCount = (y + 64) * iWidthNew + x;
                        PlaceCanopyShadowInAdjacentCell(TESObjectCELL_GetDataX(), TESObjectCELL_GetDataY() - 1, &pSouthCur, iIndexCount, ucValue);
                    }
                    else if (x >= 64)
                    {
                        iIndexCount = y * iWidthNew + x - 64;
                        PlaceCanopyShadowInAdjacentCell(TESObjectCELL_GetDataX() + 1, TESObjectCELL_GetDataY(), &pEast, iIndexCount, ucValue);
                    }
                    else if (x < 0)
                    {
                        iIndexCount = y * iWidthNew + x + 64;
                        PlaceCanopyShadowInAdjacentCell(TESObjectCELL_GetDataX() - 1, TESObjectCELL_GetDataY(), &pWestNew, iIndexCount, ucValue);
                    }
                }
            }
        }
        NiXenonRenderer_GetRenderer()->NiXenonRenderer_UnlockRenderer();
    }
}
}  // namespace fnv_00547ad0

namespace fnv_0054e830 {

struct TESObjectCELL_View15;




class CullProc
{
  public:
    void* m;
    CullProc(void*);
    ~CullProc();
    void BSCullingProcess_SetAccumulator(void*);
    void BSCullingProcess_PushCullMode(int);
    void BSCullingProcess_PopCullMode();
};


class VT
{
  public:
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
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43(NiColorA&);
    virtual void v44();
    virtual void v45(NiColorA&);
};

class TexMgr
{
  public:
    void* M5(void*, int, int, int, int);
    void* M4(void*, int, int, int);
    void BSTextureManager_ReturnRenderedTexture(void*);
};

class BSA
{
  public:
    char pad[0x280];
    static void* operator new(unsigned int);
    static void operator delete(void*, unsigned int);
    BSA(int, int, int);
    void BSShaderAccumulator_SetShadowSceneNode(void*);
    void BSShaderAccumulator_SetRenderMode(int);
};



class AVObj
{
  public:
    bool NiAVObject_GetAppCulled();
    void SetAppCulled(bool);
};





class Ctx
{
  public:
    void SetFlag86(bool);
};

VT* BSShaderManager_GetRenderer();
TexMgr* BSShaderManager_GetTextureManager();
ShadowSceneNode* BSShaderManager_GetShadowSceneNode(unsigned int);
bool BSRenderedTexture_QOutsideFrame();
AVObj* TESWaterSystem_GetWaterRoot();
bool BSTreeManager_GetTreesEnabled();
void BSTreeManager_SetTreesEnabled(unsigned char);
void BSRenderedTexture_StartOffscreen(int, void*);
void BSRenderedTexture_BeginTexture(void*, int);
void BSShaderUtil_AccumulateScene(void*, void*, void*);
void BSShaderUtil_RenderScene(void*, void*, int);
void FUN_00b6b790();
void BSRenderedTexture_End();
void BSShaderManager_SetAccumulator(void*);
ImageSpaceManager* BSShaderManager_GetImageSpaceManager();
void* BSShaderManager_GetAccumulator();

struct Pad40
{
    int a[10];
};

struct TESObjectCELL_View15 // src: XBOX_RETAIL_PDB 0x822a3858 (old: C0054e830)
{
    void* TESObjectCELL_GetChildNode(int);
    void TESObjectCELL_TakeLocalMapPicture(void*, NP*);
};

// Renders a shadow into a texture using a shadow scene node and image space effect, then restores the previous state.
// @fnv 0x0054e830
// src: COMMUNITY 0x0054e830
// pdb: TESObjectCELL::TakeLocalMapPicture | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: apCamera, aspRenderedTexture
// pdb locals: sprendTextColor, spoldAccum, tempMemContext, sprendTextShader, culler, sprendTextNormals, btreesenabled, spaccum, pscene, boutsideFrame, bwasLightUpdateDisabled, bwaterculled, pwaternode, oldColor, peffect
void TESObjectCELL_View15::TESObjectCELL_TakeLocalMapPicture(void* apCamera, NP* aspRenderedTexture)
{
    Pad40 holder, buf2, reserve, tempArea, workBuf;
    AutoMemHelper acc(0xe, true, "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\TESObjectCELL.cpp", 0x2251);
    NP ctx(BSShaderManager_GetAccumulator());
    CullProc chi(0);
    NP next(0);
    NP group(0);
    NP p4(0);
    ImageSpaceEffect* pip;
    p4.Reset(BSShaderManager_GetTextureManager()->M5(BSShaderManager_GetRenderer(), 0x1e, 0, 0, 0));
    group.Reset(BSShaderManager_GetTextureManager()->M4(BSShaderManager_GetRenderer(), 0x1c, 0, 0));
    if ((void*)group && (void*)p4)
    {
        NiColorA dst(0.0f, 0.0f, 0.0f, 0.0f);
        BSShaderManager_GetRenderer()->v45(dst);
        BSShaderManager_GetRenderer()->v43(NiColorA(0.0f, 0.0f, 0.0f, 1.0f));
        ShadowSceneNode* pf = BSShaderManager_GetShadowSceneNode(0);
        unsigned char l3 = pf->ShadowSceneNode_GetDisableLightUpdate();
        pf->SetCreatureType(1);
        bool b2 = BSRenderedTexture_QOutsideFrame();
        AVObj* a1 = TESWaterSystem_GetWaterRoot();
        bool v1 = false;
        bool rho = true;
        if (a1)
        {
            v1 = a1->NiAVObject_GetAppCulled();
            a1->SetAppCulled(1);
        }
        rho = BSTreeManager_GetTreesEnabled();
        BSTreeManager_SetTreesEnabled(0);
        if (b2)
        {
            BSRenderedTexture_StartOffscreen(7, ((BSRenderedTexture*)(void*)p4)->GetGroup());
        }
        else
        {
            BSRenderedTexture_BeginTexture((void*)p4, 7);
        }
        NP q2(new BSA(0x63, 1, 0x2f7));
        ((BSA*)(void*)q2)->BSShaderAccumulator_SetShadowSceneNode(pf);
        chi.BSCullingProcess_SetAccumulator((void*)q2);
        ((BSA*)(void*)q2)->BSShaderAccumulator_SetRenderMode(9);
        chi.BSCullingProcess_PushCullMode(3);
        BSShaderUtil_AccumulateScene(apCamera, pf, &chi);
        chi.BSCullingProcess_PopCullMode();
        if (this->TESObjectCELL_GetChildNode(6))
        {
            chi.BSCullingProcess_PushCullMode(1);
            BSShaderUtil_AccumulateScene(apCamera, this->TESObjectCELL_GetChildNode(6), &chi);
            chi.BSCullingProcess_PopCullMode();
        }
        BSShaderUtil_RenderScene(apCamera, (void*)q2, 0);
        chi.BSCullingProcess_SetAccumulator(0);
        q2.Reset(0);
        if (b2)
        {
            FUN_00b6b790();
        }
        else
        {
            BSRenderedTexture_End();
        }
        BSTreeManager_SetTreesEnabled(rho);
        if (a1)
        {
            a1->SetAppCulled(v1);
        }
        if (b2)
        {
            BSRenderedTexture_StartOffscreen(7, ((BSRenderedTexture*)(void*)group)->GetGroup());
        }
        else
        {
            BSRenderedTexture_BeginTexture((void*)group, 7);
        }
        pip = ((ImageSpaceManager*)BSShaderManager_GetImageSpaceManager())->ImageSpaceManager_GetEffect(0xe);
        ((ImageSpaceManager*)BSShaderManager_GetImageSpaceManager())->RenderWithTextures(pip, BSShaderManager_GetRenderer(), (void*)p4, (void*)group, 0, 0);
        if (b2)
        {
            FUN_00b6b790();
        }
        else
        {
            BSRenderedTexture_End();
        }
        pf->SetCreatureType(l3);
        ((Ctx*)BSShaderManager_GetAccumulator())->SetFlag86(true);
        BSShaderManager_GetRenderer()->v43(dst);
    }
    BSShaderManager_GetTextureManager()->BSTextureManager_ReturnRenderedTexture((void*)p4);
    *reinterpret_cast<NiPointer<BSRenderedTexture>*>(aspRenderedTexture) = *reinterpret_cast<const NiPointer<BSRenderedTexture>*>(&group);
    BSShaderManager_SetAccumulator((void*)ctx);
}
}  // namespace fnv_0054e830

extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
#pragma intrinsic(memcpy)

namespace CellShadow {
struct CellPoint3;


struct CellPoint3
{
    float x, y, z;
    CellPoint3();
};









struct SceneObject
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
    virtual void AttachChildInAvailableSlot(SceneObject* apChild, int aiFirstAvailable);
    virtual void v38();
    virtual void v39();
    virtual void InsertChild(SceneObject* apChild);

    static void* operator new(unsigned int auiSize);
    static void operator delete(void*, unsigned int);
    NiBound* NiAVObject_GetWorldBound();
    void NiAVObject_SetTranslate(const CellPoint3& arTranslate);
    void NiAVObject_SetRotate(const NiMatrix3& arRotate);
    void NiCamera_SetViewFrustum(const NiFrustum& arFrustum);
    void NiAVObject_Update(NiUpdateData& arData);
};

struct NiCamera_View : SceneObject // src: XBOX_DEBUG_PDB 0x829bfb10 (old: FUN_00a712f0)
{
    char pad04[0x110];
    NiCamera_View();
};

struct NiNode_View13 : SceneObject // src: XBOX_RETAIL_PDB 0x821f1fa8 (old: FUN_00a5ecb0)
{
    char pad04[0xa8];
    NiNode_View13(int aiChildren);
};

struct ScenePtr
{
    SceneObject* pObject;
    ScenePtr(SceneObject* apObject);
    ~ScenePtr();
    ScenePtr& operator=(SceneObject* apObject);
    ScenePtr& operator=(const ScenePtr& arOther);
    SceneObject* operator->() const;
    operator SceneObject*() const;
};

struct CullObject
{
    bool NiAVObject_GetAppCulled();
    void NiAVObject_SetAppCulled(bool abCulled);
};

struct RefObject
{
    CellPoint3* TESObjectREFR_GetAngleOnReference();
};

struct StaticForm;

extern CellPoint3 DAT_011f426c;
extern NiMatrix3 NiMatrix3_IDENTITY; // src: XBOX_RETAIL_PDB 0x83043a80 (old: DAT_011a9448)
extern StaticForm* pNorthMarker; // src: XBOX_RETAIL_PDB 0x8306a338 (old: DAT_011ca254)
extern float DAT_0102e964;
extern float DAT_01016410;
extern float DAT_0102f060;
extern float DAT_0102f05c;
extern const double DAT_01011590;
extern const double DAT_0102f080;
extern const double DAT_0102f078;
extern const double DAT_01012060;

SceneObject* __cdecl BSShaderManager_GetShadowSceneNode(int aiUnk);
CullObject* __cdecl TESWaterSystem_GetWaterRoot();
bool __cdecl BSFadeNode_GetFadeEnabled();
void __cdecl BSFadeNode_SetFadeEnabled(bool abValue);

struct Cell
{
    bool TESObjectCELL_GetInterior();
    SceneObject* TESObjectCELL_Get3D();
    void AdjustCoordForNorthRotation(CellPoint3& aStartCoord, CellPoint3& aOutCoord, bool abClockwise);
    RefObject* FindFirstRefByType(StaticForm* apForm, int aiFlag);
    CullObject* TESObjectCELL_GetChildNode(int aiIndex);
    void TESObjectCELL_TakeLocalMapPicture(SceneObject* apCamera, ScenePtr& aspRenderedTexture);
    void TESObjectCELL_TakeInteriorLocalMapPicture(int aiSectionX, int aiSectionY, ScenePtr* aspRenderedTexture);
};

// @fnv 0x0054f500
// src: COMMUNITY 0x0054f500
// pdb: TESObjectCELL::TakeInteriorLocalMapPicture | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: aiSectionX, aiSectionY, aspRenderedTexture
// pdb locals: pnorthmarkerref, bfadeenabled, sptexture, fnorthrotate, pscene, spcamera, frustum, cellbound, bactorculled, bwaterculled, iHalfMapWorldDim, pwaternode, camrot, bmarkerculled, pactornode, pportalnode, heightextents, campos, spcameraNode, UpdateData1, UpdateData2, pmarkernode, rotmat
void Cell::TESObjectCELL_TakeInteriorLocalMapPicture(int aiSectionX, int aiSectionY, ScenePtr* aspRenderedTexture)
{
    if (!TESObjectCELL_GetInterior() || !TESObjectCELL_Get3D())
    {
        *aspRenderedTexture = (SceneObject*)0;
        return;
    }
    SceneObject* pShadowRootEntry = BSShaderManager_GetShadowSceneNode(0);
    NiPoint2 kZRange;
    CellPoint3 kOrthoPos = DAT_011f426c;
    NiMatrix3 kRotateLoc;
    kRotateLoc.FromEulerAnglesXYZ(-DAT_0102e964 / DAT_01011590, -DAT_0102e964 / DAT_01011590, DAT_0102e964 / DAT_01011590);
    NiFrustum kFrustumLocal;
    kFrustumLocal.Init(false);
    kFrustumLocal.nearPlane = DAT_01016410;
    kFrustumLocal.ortho = true;
    unsigned __int64 kBound[sizeof(NiBound) / sizeof(unsigned __int64)];
    memcpy(kBound, TESObjectCELL_Get3D()->NiAVObject_GetWorldBound(), sizeof(kBound));
    kZRange.x = reinterpret_cast<NiBound*>(kBound)->FUN_006815c0()->z - reinterpret_cast<NiBound*>(kBound)->FUN_0084d030();
    kZRange.y = reinterpret_cast<NiBound*>(kBound)->FUN_006815c0()->z + reinterpret_cast<NiBound*>(kBound)->FUN_0084d030();
    int iHalfSizeIn = 0x880;
    kOrthoPos.x = (float)((aiSectionX << 12) + 0x1080);
    kOrthoPos.y = (float)((aiSectionY << 12) + 0x1080);
    kOrthoPos.z = kZRange.y + DAT_0102f080;
    AdjustCoordForNorthRotation(kOrthoPos, kOrthoPos, false);
    kFrustumLocal.left = DAT_0102f060;
    kFrustumLocal.right = DAT_0102f05c;
    kFrustumLocal.top = DAT_0102f05c;
    kFrustumLocal.bottom = DAT_0102f060;
    kFrustumLocal.farPlane = kOrthoPos.z - kZRange.x + DAT_0102f078;
    ScenePtr spCameraTmp(new NiCamera_View());
    ScenePtr spNodeSample(new NiNode_View13(0));
    spNodeSample->AttachChildInAvailableSlot(spCameraTmp, 1);
    spNodeSample->NiAVObject_SetTranslate(kOrthoPos);
    pShadowRootEntry->AttachChildInAvailableSlot(spNodeSample, 1);
    float fZRotationItem = 0.0f;
    RefObject* pMarkerTmp = FindFirstRefByType(pNorthMarker, 1);
    if (pMarkerTmp)
        fZRotationItem = pMarkerTmp->TESObjectREFR_GetAngleOnReference()->z;
    if (fZRotationItem != DAT_01012060)
    {
        float kZRotate[sizeof(NiMatrix3) / sizeof(float)];
        memcpy(kZRotate, &NiMatrix3_IDENTITY, sizeof(kZRotate));
        reinterpret_cast<NiMatrix3*>(kZRotate)->MakeZRotation(fZRotationItem);
        kRotateLoc = reinterpret_cast<NiMatrix3*>(kZRotate)->operator*(kRotateLoc);
    }
    spCameraTmp->NiAVObject_SetRotate(kRotateLoc);
    spCameraTmp->NiCamera_SetViewFrustum(kFrustumLocal);
    NiUpdateData kNodeUpdate(0.0f, false, false);
    spNodeSample->NiAVObject_Update(kNodeUpdate);
    NiUpdateData kLocalCameraUpdate(0.0f, false, false);
    spCameraTmp->NiAVObject_Update(kLocalCameraUpdate);
    bool bCulled0Cur = false;
    bool bCulled1In = false;
    CullObject* pObject0Ptr = TESObjectCELL_GetChildNode(0);
    if (pObject0Ptr)
    {
        bCulled0Cur = pObject0Ptr->NiAVObject_GetAppCulled();
        pObject0Ptr->NiAVObject_SetAppCulled(true);
    }
    CullObject* pObject1 = TESObjectCELL_GetChildNode(1);
    if (pObject1)
    {
        bCulled1In = pObject1->NiAVObject_GetAppCulled();
        pObject1->NiAVObject_SetAppCulled(true);
    }
    CullObject* pObject6 = TESObjectCELL_GetChildNode(6);
    CullObject* pPlayerObjectBase = TESWaterSystem_GetWaterRoot();
    bool bPlayerCulled = false;
    if (pPlayerObjectBase)
    {
        bPlayerCulled = pPlayerObjectBase->NiAVObject_GetAppCulled();
        pPlayerObjectBase->NiAVObject_SetAppCulled(true);
    }
    bool bOldState = BSFadeNode_GetFadeEnabled();
    BSFadeNode_SetFadeEnabled(false);
    ScenePtr spResultValue(0);
    TESObjectCELL_TakeLocalMapPicture(spCameraTmp, spResultValue);
    BSFadeNode_SetFadeEnabled(bOldState);
    if (pPlayerObjectBase)
        pPlayerObjectBase->NiAVObject_SetAppCulled(bPlayerCulled);
    if (pObject0Ptr)
        pObject0Ptr->NiAVObject_SetAppCulled(bCulled0Cur);
    if (pObject1)
        pObject1->NiAVObject_SetAppCulled(bCulled1In);
    pShadowRootEntry->InsertChild(spNodeSample);
    spNodeSample = (SceneObject*)0;
    spCameraTmp = (SceneObject*)0;
    *aspRenderedTexture = spResultValue;
}

}

struct Obj5548
{
    unsigned int m_uiType;
    int unk04[2];
    unsigned int m_uiKind;
};

namespace o5548 {
extern unsigned int DAT_01187020;
}

int __cdecl TESForm_GetFormTypeFromFormString(unsigned int uiType);
bool __cdecl TESObjectCELL_IsFormTypeCellChild(int iType);

// Returns true if pkObj's type matches DAT_01187020 and its kind is 6, 8, or 9, otherwise delegates to FUN_005548a0 with the form enum index.
// @fnv 0x00554810
// src: COMMUNITY 0x00554810
// pdb: TESObjectCELL::IsFormCellChild | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: apFORM
// pdb locals: bretval
bool __cdecl TESObjectCELL_IsFormCellChild(Obj5548* apFORM)
{
    bool bResult = false;
    if (apFORM)
    {
        if (apFORM->m_uiType == o5548::DAT_01187020)
        {
            switch (apFORM->m_uiKind)
            {
            case 6:
            case 8:
            case 9:
                bResult = true;
                break;
            }
        }
        else
        {
            bResult = TESObjectCELL_IsFormTypeCellChild(TESForm_GetFormTypeFromFormString(apFORM->m_uiType));
        }
    }
    return bResult;
}

namespace fnv_00555c20 {




struct CellS;
struct WorldS
{
    CellS* TESWorldSpace_GetCellFromCellCoord(int cx, int cy);
};
struct CellS
{
    WorldS* TESObjectCELL_GetWorldSpace();
    void TESObjectCELL_UpdateSeenData(NiPoint3* aCoord);
};
struct PlayerS
{
    NiPoint3* ExtraTalkingActor_Constructor();
    CellS* FUN_008d6f30();
};
extern PlayerS* crt_pPlayer; // src: XBOX_RETAIL_PDB 0x83077e10 (old: DAT_011dea3c)
extern Setting TESObjectCELL_fSeenDataUpdateRadius; // src: XBOX_RETAIL_PDB 0x83003898 (old: DAT_011ca094)
extern const float DAT_01016970;
void SeenData_ShiftCoordToSeenPos(NiPoint3& pos);
bool __fastcall TESObjectCELL_GetInterior(CellS* cell);
int TruncateFloatToInt(float value);
extern "C" void* memset(void* dst, int val, size_t count);

// Snaps a copy of the player's position to the grid and, when it matches the prior value, updates lighting in the current cell and selected neighboring cells.
// @fnv 0x00555c20
// src: COMMUNITY 0x00555c20
// pdb: TESObjectCELL::UpdateSeenDataForPlayer | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb locals: shiftcoord, pplayercell, pworld, pcells, cellmin, iindex, cellmax, icellx, icelly, iyshift, ixshift, i
void TESObjectCELL_UpdateSeenDataForPlayer()
{
    static NiPoint3 lastPos(DAT_01016970, DAT_01016970, DAT_01016970);
    if (crt_pPlayer)
    {
        NiPoint3 pos2 = *crt_pPlayer->ExtraTalkingActor_Constructor();
        SeenData_ShiftCoordToSeenPos(pos2);
        if (pos2 == lastPos)
        {
            lastPos = pos2;
            CellS* cellB = crt_pPlayer->FUN_008d6f30();
            if (cellB)
            {
                if (!TESObjectCELL_GetInterior(cellB))
                {
                    CellS* cells9[4];
                    memset(cells9, 0, 16);
                    cells9[0] = cellB;
                    WorldS* world = cellB->TESObjectCELL_GetWorldSpace();
                    if (world)
                    {
                        int cellX = TruncateFloatToInt(pos2.x) >> 12;
                        int cellY3 = TruncateFloatToInt(pos2.y) >> 12;
                        NiPoint2 lowPt2((float)(cellX << 12), (float)(cellY3 << 12));
                        NiPoint2 highPt5((float)((cellX << 12) + 4096.0), (float)((cellY3 << 12) + 4096.0));
                        int dxTmp = 0;
                        int dy4 = 0;
                        if (lowPt2.x >= pos2.x - *TESObjectCELL_fSeenDataUpdateRadius.Setting_Float_2())
                        {
                            dxTmp = -1;
                        }
                        else if (pos2.x + *TESObjectCELL_fSeenDataUpdateRadius.Setting_Float_2() >= highPt5.x)
                        {
                            dxTmp = 1;
                        }
                        if (lowPt2.y >= pos2.y - *TESObjectCELL_fSeenDataUpdateRadius.Setting_Float_2())
                        {
                            dy4 = -1;
                        }
                        else if (pos2.y + *TESObjectCELL_fSeenDataUpdateRadius.Setting_Float_2() >= highPt5.y)
                        {
                            dy4 = 1;
                        }
                        int count3 = 1;
                        if (dxTmp != 0)
                        {
                            cells9[count3++] = world->TESWorldSpace_GetCellFromCellCoord(cellX + dxTmp, cellY3);
                        }
                        if (dy4 != 0)
                        {
                            cells9[count3++] = world->TESWorldSpace_GetCellFromCellCoord(cellX, cellY3 + dy4);
                        }
                        if (dxTmp != 0 && dy4 != 0)
                        {
                            cells9[count3++] = world->TESWorldSpace_GetCellFromCellCoord(cellX + dxTmp, cellY3 + dy4);
                        }
                    }
                    for (int i2 = 0; i2 < 4; i2++)
                    {
                        if (cells9[i2] != 0)
                        {
                            cells9[i2]->TESObjectCELL_UpdateSeenData(&pos2);
                        }
                        else
                        {
                            break;
                        }
                    }
                }
                else
                {
                    cellB->TESObjectCELL_UpdateSeenData(&pos2);
                }
            }
        }
    }
}
}  // namespace fnv_00555c20

struct BSSimpleArray_View230 // src: XBOX_DEBUG_PDB 0x824e3218 (old: FUN_0042f830)
{
    ~BSSimpleArray_View230();
};
struct NavMeshArray_View : BSSimpleArray_View230 // src: XBOX_DEBUG_PDB 0x826bb3d0 (old: FUN_00541a60)
{
    void NavMeshArray_AddToGarbageCollector();
    ~NavMeshArray_View();
};
// Calls FUN_0069bca0; the base class destructor runs after this destructor body.
// @fnv 0x00541a60
// src: XBOX_DEBUG_PDB 0x826bb3d0
// pdb: NavMeshArray::~NavMeshArray | TESObjectCELL.obj | debug, object-file gap fill, medium
NavMeshArray_View::~NavMeshArray_View()
{
    NavMeshArray_AddToGarbageCollector();
}

namespace s5447b0 {

struct Color
{
    float r;
    float g;
    float b;
};

struct Owner
{
    unsigned int TESObjectCELL_GetDataAmbient();
    void TESObjectCELL_GetDataAmbientColor(Color* acolColor);
};

// Splits the value from TESObjectCELL_GetDataAmbient into three low-order bytes and stores them as normalized r, g, and b values.
// @fnv 0x005447b0
// src: COMMUNITY 0x005447b0
// pdb: TESObjectCELL::GetDataAmbientColor | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: acolColor
// pdb locals: iColor
void Owner::TESObjectCELL_GetDataAmbientColor(Color* acolColor)
{
    unsigned int uiPackedColor = TESObjectCELL_GetDataAmbient();
    acolColor->r = (unsigned char)(uiPackedColor & 0xff) / 255.0;
    acolColor->g = (unsigned char)(((unsigned short)uiPackedColor >> 8) & 0xff) / 255.0;
    acolColor->b = (unsigned char)((uiPackedColor >> 16) & 0xff) / 255.0;
}

}

namespace fnv_005453b0 {
struct FNV_Ref;
struct FNV_Form;
struct FNV_Node;
struct FNV_Sub;
struct FNV_Render;
struct FNV_Flags;
struct CellPoint3;

struct FNV_Target;
struct FNV_Form
{
    int TESForm_GetFormType();
    bool TESForm_GetHasSpokenFlag();
    bool TESObjectLIGH_GetNoFlicker();
};
struct FNV_Node
{
    void UpdateProperties();
    void* NiAVObject_GetProperty(unsigned int);
    FNV_Node* TESWorldSpace_GetTerrainManager(FNV_Ref*, int);
    FNV_Node* TESWorldSpace_GetTerrainManager(int);
    void FUN_006fcfa0();
    void BGSTerrainManager_SetNeedsImmediateUpdate();
    FNV_Flags* NiObjectNET_GetExtraData(void*);
    virtual void v_0();
    virtual void v_4();
    virtual void v_8();
    virtual unsigned int v_c();
    virtual FNV_Render* v10();
    virtual void v_14();
    virtual void v_18();
    virtual void v_1c();
    virtual void v_20();
    virtual void v_24();
    virtual void v_28();
    virtual void v_2c();
    virtual void v_30();
    virtual void v_34();
    virtual void v_38();
    virtual void v_3c();
    virtual void v_40();
    virtual void v_44();
    virtual void v_48();
    virtual void v_4c();
    virtual void v_50();
    virtual void v_54();
    virtual void v_58();
    virtual void v_5c();
    virtual void v_60();
    virtual void v_64();
    virtual void v_68();
    virtual void v_6c();
    virtual void v_70();
    virtual void v_74();
    virtual void v_78();
    virtual void v_7c();
    virtual void v_80();
    virtual void v_84();
    virtual void v_88();
    virtual void v_8c();
    virtual void v_90();
    virtual void v_94();
    virtual void v_98();
    virtual void v_9c();
    virtual void v_a0();
    virtual void v_a4();
    virtual void v_a8();
    virtual void v_ac();
    virtual void v_b0();
    virtual void v_b4();
    virtual void v_b8();
    virtual void v_bc();
    virtual void v_c0();
    virtual void v_c4();
    virtual void v_c8();
    virtual void v_cc();
    virtual void v_d0();
    virtual void v_d4();
    virtual void v_d8();
    virtual void vdc(void*);
};
struct FNV_Ref
{
    void* TESObjectREFR_Get3D();
    FNV_Target* TESObjectREFR_GetEmittanceSource();
    FNV_Target* PlayerCharacter_GetCurrentRegion();
    FNV_Form* BGSSaveFormBuffer_GetForm();
    void* TESObjectREFR_GetWorldSpace();
    FNV_Sub* BSFile_GetDevice();
    CellPoint3* TESObjectREFR_GetAngleOnReference();
    int TESObjectREFR_GetMultiBoundRoom();
    bool TESForm_GetTemporary();
    bool TESObjectREFR_IsMarker();
    bool TESObjectREFR_CheckUsesExternalEmittance();
    bool TESObjectREFR_GetVisibleDistant();
    bool TESObjectREFR_GetIsImposter();
    NiMatrix3 TESObjectREFR_GetOrientation();
    FNV_Render* FUN_008d6f30();
    unsigned int TESForm_GetFormID();
    void* PlayerCharacter_Get3D_2(int, int);
    FNV_Render* PlayerCharacter_Get3D_2(int);
    virtual void v_0();
    virtual void v_4();
    virtual void v_8();
    virtual void v_c();
    virtual void v_10();
    virtual void v_14();
    virtual void v_18();
    virtual void v_1c();
    virtual void v_20();
    virtual void v_24();
    virtual void v_28();
    virtual void v_2c();
    virtual void v_30();
    virtual void v_34();
    virtual void v_38();
    virtual void v_3c();
    virtual void v_40();
    virtual void v_44();
    virtual void v_48();
    virtual void v_4c();
    virtual void v_50();
    virtual void v_54();
    virtual void v_58();
    virtual void v_5c();
    virtual void v_60();
    virtual void v_64();
    virtual void v_68();
    virtual void v_6c();
    virtual void v_70();
    virtual void v_74();
    virtual void v_78();
    virtual void v_7c();
    virtual void v_80();
    virtual void v_84();
    virtual void v_88();
    virtual void v_8c();
    virtual void v_90();
    virtual void v_94();
    virtual void v_98();
    virtual void v_9c();
    virtual void v_a0();
    virtual void v_a4();
    virtual void v_a8();
    virtual void v_ac();
    virtual void v_b0();
    virtual void v_b4();
    virtual void v_b8();
    virtual void v_bc();
    virtual void v_c0();
    virtual void v_c4();
    virtual void v_c8();
    virtual void v_cc();
    virtual void v_d0();
    virtual void v_d4();
    virtual void v_d8();
    virtual void v_dc();
    virtual void v_e0();
    virtual void v_e4();
    virtual void v_e8();
    virtual void v_ec();
    virtual void v_f0();
    virtual void v_f4();
    virtual void v_f8();
    virtual void v_fc();
    virtual bool v100();
    virtual void v_104();
    virtual void v_108();
    virtual void v_10c();
    virtual void v_110();
    virtual void v_114();
    virtual void v_118();
    virtual void v_11c();
    virtual void v_120();
    virtual void v_124();
    virtual void v_128();
    virtual void v_12c();
    virtual void v_130();
    virtual void v_134();
    virtual void v_138();
    virtual void v_13c();
    virtual void v_140();
    virtual void v_144();
    virtual void v_148();
    virtual void v_14c();
    virtual void v_150();
    virtual void v_154();
    virtual void v_158();
    virtual void v_15c();
    virtual void v_160();
    virtual void v_164();
    virtual void v_168();
    virtual void v_16c();
    virtual void v_170();
    virtual void v_174();
    virtual void v_178();
    virtual void v_17c();
    virtual void v_180();
    virtual void v_184();
    virtual void v_188();
    virtual void v_18c();
    virtual void v_190();
    virtual void v_194();
    virtual void v_198();
    virtual void v_19c();
    virtual void v_1a0();
    virtual void v_1a4();
    virtual void v_1a8();
    virtual void v_1ac();
    virtual void* v1b0(int, int);
    virtual void v_1b4();
    virtual void v_1b8();
    virtual void v_1bc();
    virtual void v_1c0();
    virtual void v_1c4();
    virtual void v_1c8();
    virtual void v_1cc();
    virtual FNV_Node* v1d0();
    virtual void v_1d4();
    virtual void v_1d8();
    virtual void v_1dc();
    virtual void v_1e0();
    virtual void v_1e4();
    virtual void v_1e8();
    virtual void v_1ec();
    virtual void v_1f0();
    virtual void* v1f4();
    virtual void v_1f8();
    virtual void v_1fc();
    virtual void v_200();
    virtual void v_204();
    virtual void v_208();
    virtual void v_20c();
    virtual void v_210();
    virtual void v_214();
    virtual void v_218();
    virtual void v_21c();
    virtual void v_220();
    virtual bool v224();
};
struct FNV_Target
{
    virtual void v_0();
    virtual void v_4();
    virtual void v_8();
    virtual void v_c();
    virtual void v_10();
    virtual void v_14();
    virtual void v_18();
    virtual void v_1c();
    virtual void v_20();
    virtual void v_24();
    virtual void v_28();
    virtual void v_2c();
    virtual void v_30();
    virtual void v_34();
    virtual void v_38();
    virtual void v_3c();
    virtual void v_40();
    virtual void v_44();
    virtual void v_48();
    virtual void v_4c();
    virtual void v_50();
    virtual void v_54();
    virtual void v_58();
    virtual void v_5c();
    virtual void v_60();
    virtual void v_64();
    virtual void v_68();
    virtual void v_6c();
    virtual void v_70();
    virtual void v_74();
    virtual void v_78();
    virtual void v_7c();
    virtual void v_80();
    virtual void v_84();
    virtual void v_88();
    virtual void v_8c();
    virtual void v_90();
    virtual void v_94();
    virtual void v_98();
    virtual void v_9c();
    virtual void v_a0();
    virtual void v_a4();
    virtual void v_a8();
    virtual void v_ac();
    virtual void v_b0();
    virtual void v_b4();
    virtual void v_b8();
    virtual void v_bc();
    virtual FNV_Node* v_c0();
};
struct FNV_Map
{
    void NiTMapBase_SetAt(unsigned int, unsigned int);
    int table;
    int size;
    int count;
    int extra;
};
struct FNV_Registration
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18;
    FNV_Map others;
    FNV_Map doors;
};
struct CellOffsets
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    short unkA8;
    short unkAA;
    int unkac;
    int unkb0;
    int unkb4;
    int unkb8;
    int unkbc;
    int unkc0;
    FNV_Registration* unkc4;
    float unkC8;
    short unkCC;
    char unkCE;
    char unkCF;
    char unkD0;
    void TESObjectCELL_AddEmittanceRef(FNV_Ref* apRef);
};

extern FNV_Ref* crt_pPlayer; // src: XBOX_RETAIL_PDB 0x83077e10 (old: DAT_011dea3c)
void __cdecl BSShaderManager_CloneMaterialPropertyRecurse(FNV_Node*);
void __cdecl BSShaderManager_SetExternalEmittanceRecurse(FNV_Node*, FNV_Node*);

// Registers a reference in the cell's door or other maps, copying material properties and setting property values when the reference is not a door.
// @fnv 0x005453b0
// src: XBOX_PDB 0x005453b0
// pdb: TESObjectCELL::AddEmittanceRef | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: apRef
// pdb locals: p3d, psource, pcolor, pmat
void CellOffsets::TESObjectCELL_AddEmittanceRef(FNV_Ref* apRef)
{
    if (!unkc4 || !apRef || !apRef->v1d0())
        return;
    FNV_Node* object = apRef->v1d0();
    if (apRef->BGSSaveFormBuffer_GetForm()->TESForm_GetFormType() == 0x1e)
    {
        unkc4->doors.NiTMapBase_SetAt((unsigned int)apRef, object->v_c());
    }
    else
    {
        BSShaderManager_CloneMaterialPropertyRecurse(object);
        object->UpdateProperties();
        FNV_Target* target = apRef->TESObjectREFR_GetEmittanceSource();
        if (!target)
            target = crt_pPlayer->PlayerCharacter_GetCurrentRegion();
        if (target)
        {
            FNV_Node* node = target->v_c0();
            if (node)
            {
                void* property = object->NiAVObject_GetProperty(2);
                BSShaderManager_SetExternalEmittanceRecurse(object, node);
                unkc4->others.NiTMapBase_SetAt((unsigned int)target, (unsigned int)apRef);
            }
        }
    }
}
}  // namespace fnv_005453b0

extern void* pMapMarker; // src: XBOX_RETAIL_PDB 0x8306a308 (old: DAT_011ca224)

struct FormX
{
};
struct ItemX
{
    FormX* BGSSaveFormBuffer_GetForm();
    void* TESObjectREFR_GetMapMarkerData();
};
struct NodeX
{
    ItemX** FUN_006815c0();
    NodeX* FUN_00726070();
};
struct ListArg
{
    void FUN_005ae3d0(ItemX** pp);
};
struct TESObjectCELL_View6 // src: XBOX_DEBUG_PDB 0x826bb400 (old: FUN_0054b830_cls)
{
    void TESObjectCELL_CellRefLockEnter();
    void TESObjectCELL_CellRefLockLeave();
    NodeX* GetRefList_009604f0();
    void TESObjectCELL_GetMarkerDataRefs(ListArg* pOut);
};

// For each item whose form matches pMapMarker and whose map pointer is non-null, passes its address to pOut->FUN_005ae3d0.
// @fnv 0x0054b830
// src: COMMUNITY 0x0054b830
// pdb: TESObjectCELL::AddMapMarkersToList | TESObjectCELL.obj | debug, object-file gap fill, medium
// pdb params: apMarkList
// pdb locals: plist, pref, pmark
void TESObjectCELL_View6::TESObjectCELL_GetMarkerDataRefs(ListArg* pOut)
{
    if (pOut != 0)
    {
        TESObjectCELL_CellRefLockEnter();
        NodeX* pNode = GetRefList_009604f0();
        while (pNode != 0)
        {
            ItemX* pItem = *pNode->FUN_006815c0();
            if (pItem != 0)
            {
                if (pItem->BGSSaveFormBuffer_GetForm() == pMapMarker)
                {
                    void* pMap = pItem->TESObjectREFR_GetMapMarkerData();
                    if (pMap != 0)
                    {
                        pOut->FUN_005ae3d0(&pItem);
                    }
                }
            }
            pNode = pNode->FUN_00726070();
        }
        TESObjectCELL_CellRefLockLeave();
    }
}

namespace s54ba00 {



struct Node
{
    Actor** FUN_006815c0();
    Node* FUN_00726070();
};

struct Owner
{
    void TESObjectCELL_CellRefLockEnter();
    void TESObjectCELL_CellRefLockLeave();
    Node* GetRefList_009604f0();
    void TESObjectCELL_UpdateSounds();
};

// Iterates linked nodes, and for each actor that passes FUN_0057a2f0, calls FUN_00579ac0 with the result of FUN_0057a370.
// @fnv 0x0054ba00
// src: XBOX_PDB 0x0054ba00
// pdb: TESObjectCELL::UpdateSounds | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb locals: plist, pcurrentObj
void Owner::TESObjectCELL_UpdateSounds()
{
    TESObjectCELL_CellRefLockEnter();
    Node* pkNode = GetRefList_009604f0();
    while (pkNode)
    {
        Actor* pkActor = *pkNode->FUN_006815c0();
        pkNode = pkNode->FUN_00726070();
        if (pkActor && pkActor->TESObjectREFR_CanHaveSound())
            pkActor->TESObjectREFR_AttachSound(pkActor->TESObjectREFR_ShouldPlaySound());
    }
    TESObjectCELL_CellRefLockLeave();
}

}

namespace s54ba80 {



struct Node
{
    Actor** FUN_006815c0();
    Node* FUN_00726070();
};

struct Owner
{
    void TESObjectCELL_CellRefLockEnter();
    void TESObjectCELL_CellRefLockLeave();
    Node* GetRefList_009604f0();
    void TESObjectCELL_AttachLights(bool abAttach);
};

// Iterates the node list and calls FUN_005728c0 or FUN_005729e0 on each non-null actor depending on bEnable.
// @fnv 0x0054ba80
// src: XBOX_PDB 0x0054ba80
// pdb: TESObjectCELL::AttachLights | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: abAttach
// pdb locals: plist, pcurrentObj
void Owner::TESObjectCELL_AttachLights(bool abAttach)
{
    TESObjectCELL_CellRefLockEnter();
    Node* pkNode = GetRefList_009604f0();
    while (pkNode)
    {
        Actor* pkActor = *pkNode->FUN_006815c0();
        pkNode = pkNode->FUN_00726070();
        if (pkActor)
        {
            if (abAttach)
                pkActor->TESObjectREFR_AddLight(0);
            else
                pkActor->TESObjectREFR_RemoveLight(0);
        }
    }
    TESObjectCELL_CellRefLockLeave();
}

}

namespace s54baf0 {

struct Package;

struct Form
{
    int TESForm_GetFormType();
    void TESObjectLIGH_Update(Package* apLight, int apExtra);
};

struct Process
{
    Package* ExtraDataList_GetLight();
};



struct Node
{
    Actor** FUN_006815c0();
    Node* FUN_00726070();
};

struct Owner
{
    void TESObjectCELL_CellRefLockEnter();
    void TESObjectCELL_CellRefLockLeave();
    Node* GetRefList_009604f0();
    void TESObjectCELL_UpdateLights();
};

// For actors whose form type is 0x1e, obtains a package and, when non-null, passes it with 0 to FUN_0050de20.
// @fnv 0x0054baf0
// src: COMMUNITY 0x0054baf0
// pdb: TESObjectCELL::UpdateLights | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb locals: plist, pref, lightPtr
void Owner::TESObjectCELL_UpdateLights()
{
    TESObjectCELL_CellRefLockEnter();
    Node* pkNode = GetRefList_009604f0();
    while (pkNode)
    {
        Actor* pkActor = *pkNode->FUN_006815c0();
        pkNode = pkNode->FUN_00726070();
        if (pkActor)
        {
            switch (reinterpret_cast<Form*>(pkActor->BGSSaveFormBuffer_GetForm())->TESForm_GetFormType())
            {
            case 0x1e:
                Package* pkPackage = reinterpret_cast<Process*>(pkActor->BSFile_GetDevice())->ExtraDataList_GetLight();
                if (pkPackage)
                    reinterpret_cast<Form*>(pkActor->BGSSaveFormBuffer_GetForm())->TESObjectLIGH_Update(pkPackage, 0);
            }
        }
    }
    TESObjectCELL_CellRefLockLeave();
}

}

namespace s54cee0 {

struct Entry
{
    int* FUN_006815c0();
};

struct Owner
{
    void TESObjectCELL_CellRefLockEnter();
    void TESObjectCELL_CellRefLockLeave();
    Entry* GetRefList_009604f0();
    int TESObjectCELL_GetFirstRefr();
};

// Calls TESObjectCELL_CellRefLockEnter, reads the int returned through the entry's NiPoint3_View pointer, then calls FUN_00541ae0 and returns it.
// @fnv 0x0054cee0
// src: XBOX_PDB 0x0054cee0
// pdb: TESObjectCELL::GetFirstRefr | TESObjectCELL.obj | retail, call graph (shared callers), high
// pdb locals: pref
int Owner::TESObjectCELL_GetFirstRefr()
{
    TESObjectCELL_CellRefLockEnter();
    int iResult = *GetRefList_009604f0()->FUN_006815c0();
    TESObjectCELL_CellRefLockLeave();
    return iResult;
}

}

namespace s54da20 {

struct Position
{
    bool HasEqualComponents(Position* pkOther);
};

int LengthCheck(Position* pkPosition, Position* pkCenter, float fRadius);



struct Node
{
    bool FUN_008256d0();
    Actor** FUN_006815c0();
    Node* FUN_00726070();
};

typedef bool (*ActorCallback)(Actor* pkActor, void* pvContext);

struct Owner
{
    void TESObjectCELL_CellRefLockEnter();
    void TESObjectCELL_CellRefLockLeave();
    Node* GetRefList_009604f0();
    bool TESObjectCELL_EnumReferencesCloseToPoint(Position* aPoint1, float afRadius1, Position* aPoint2, float afRadius2,
                      ActorCallback apfnEnumFunc, void* aiEnumData);
};

// Iterates actors in the owner's node list, calling pfnCallback for those within both spheres, stopping early if the callback returns true.
// @fnv 0x0054da20
// src: XBOX_PDB 0x0054da20
// pdb: TESObjectCELL::EnumReferencesCloseToPoint | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: aPoint1, afRadius1, aPoint2, afRadius2, apfnEnumFunc, aiEnumData
// pdb locals: pList, pRef
bool Owner::TESObjectCELL_EnumReferencesCloseToPoint(Position* aPoint1, float afRadius1, Position* aPoint2, float afRadius2,
                         ActorCallback apfnEnumFunc, void* aiEnumData)
{
    if (!apfnEnumFunc)
        return false;
    TESObjectCELL_CellRefLockEnter();
    Node* pkNode = GetRefList_009604f0();
    while (pkNode && !pkNode->FUN_008256d0())
    {
        Actor* pkActor = *pkNode->FUN_006815c0();
        pkNode = pkNode->FUN_00726070();
        if (afRadius1 == 3.402823466e+38F || LengthCheck(reinterpret_cast<Position*>(static_cast<const Actor*>(pkActor)->GetPos()), aPoint1, afRadius1) < 0)
        {
            if (afRadius2 == 3.402823466e+38F || (afRadius1 == afRadius2 && aPoint1->HasEqualComponents(aPoint2)) ||
                LengthCheck(reinterpret_cast<Position*>(static_cast<const Actor*>(pkActor)->GetPos()), aPoint2, afRadius2) < 0)
            {
                if (apfnEnumFunc(pkActor, aiEnumData))
                {
                    TESObjectCELL_CellRefLockLeave();
                    return false;
                }
            }
        }
    }
    TESObjectCELL_CellRefLockLeave();
    return true;
}

}

namespace fnv_0054db50 {
extern void* pJailMarker; // src: XBOX_RETAIL_PDB 0x8306a33c (old: DAT_011ca258)

struct FormX
{
    int TESForm_GetFormType();
};
struct ItemX
{
    bool FUN_00440da0();
    bool TESForm_GetDeleted();
    FormX* BGSSaveFormBuffer_GetForm();
    int FUN_00568e50();
};
struct NodeX
{
    ItemX** FUN_006815c0();
    NodeX* FUN_00726070();
};
struct ListArg
{
    void FUN_007cb2e0(ItemX** pp);
};

// Iterates a linked list of ItemX nodes, filtering by form type 0x1c and a flag, and appends matching items to pOut.
// @fnv 0x0054db50
} // namespace fnv_0054db50

void TESObjectCELL::AppendCellReferences(BSSimpleArray<TESObjectREFR*, 1024>& references)
{
    using namespace fnv_0054db50;
    using fnv_0054db50::ItemX;
    using fnv_0054db50::pJailMarker;
    using fnv_0054db50::NodeX;
    using fnv_0054db50::FormX;
    TESObjectCELL_CellRefLockEnter();
    NodeX* pNode = reinterpret_cast<NodeX*>(GetRefList_009604f0());
    while (pNode != 0)
    {
        ItemX* pItem = *pNode->FUN_006815c0();
        if (pItem != 0)
        {
            if (!pItem->FUN_00440da0())
            {
                if (!pItem->TESForm_GetDeleted())
                {
                    FormX* pForm = pItem->BGSSaveFormBuffer_GetForm();
                    if (pForm->TESForm_GetFormType() == 0x1c)
                    {
                        if (pForm != pJailMarker)
                        {
                            if (pItem->FUN_00568e50())
                            {
                                reinterpret_cast<fnv_0054db50::ListArg*>(&references)->FUN_007cb2e0(&pItem);
                            }
                        }
                    }
                }
            }
        }
        pNode = pNode->FUN_00726070();
    }
    TESObjectCELL_CellRefLockLeave();
}




class CellBhk
{
  public:
    bhkWorld* TESObjectCELL_GetbhkWorld();
    NiNode* TESObjectCELL_Get3D();
};

class RefrThing
{
  public:
    int bhkPickData_GethkRigidBody();
    void* bhkPickData_GetNiAVObject();
};

void* bhkEntity_Getbhk(int apEnt);

struct TESObjectCELL_View97 // src: XBOX_RETAIL_PDB 0x82370038 (old: FUN_00553ee0_shell)
{
    void* TESObjectCELL_Pick(TESObjectREFR* arResult);
};

// If the cell's bhkWorld contains refr and its object's filter type is 0x11, returns the cell's NiNode; otherwise returns null or FUN_00c66fb0's result.
// @fnv 0x00553ee0
// src: XBOX_PDB 0x00553ee0
// pdb: TESObjectCELL::Pick | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: arResult
// pdb locals: pw, pbody, pbhkBody
void* TESObjectCELL_View97::TESObjectCELL_Pick(TESObjectREFR* arResult)
{
    bhkWorld* world = ((CellBhk*)this)->TESObjectCELL_GetbhkWorld();

    if (world)
    {
        if (world->vf50(arResult))
        {
            int value7 = ((RefrThing*)arResult)->bhkPickData_GethkRigidBody();
            bhkWorldObject* object = (bhkWorldObject*)bhkEntity_Getbhk(value7);

            if (object && object->GetFilter().GetType() == 0x11)
                return ((CellBhk*)this)->TESObjectCELL_Get3D();

            return ((RefrThing*)arResult)->bhkPickData_GetNiAVObject();
        }
    }
    return 0;
}

namespace s5573e0 {

class Process
{
  public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual int IsActive();

    void BSFadeNode_TurnFadeNodeOn();
};

void RecursiveSetPropertyFadeAlpha(Process* apNode, float afAlpha);



struct Node
{
    Actor** FUN_006815c0();
    Node* FUN_00726070();
};

struct Owner
{
    void TESObjectCELL_CellRefLockEnter();
    void TESObjectCELL_CellRefLockLeave();
    Node* GetRefList_009604f0();
    void TESObjectCELL_UpdateFadeNodes();
};

// Visits each node's actor and, when its process is active, calls FUN_00476ab0 and FUN_00b6bb30 with 1.0f.
// @fnv 0x005573e0
// src: XBOX_PDB 0x005573e0
// pdb: TESObjectCELL::UpdateFadeNodes | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb locals: plist, pref, pobj3D, pfadeNode
void Owner::TESObjectCELL_UpdateFadeNodes()
{
    TESObjectCELL_CellRefLockEnter();
    Node* pkNode = GetRefList_009604f0();
    while (pkNode)
    {
        Actor* pkActor = *pkNode->FUN_006815c0();
        if (pkActor)
        {
            Process* pkProcess = reinterpret_cast<Process*>(pkActor->TESObjectREFR_Get3D());
            if (pkProcess && pkProcess->IsActive())
            {
                Process* pkHigh = pkProcess;
                pkHigh->BSFadeNode_TurnFadeNodeOn();
                RecursiveSetPropertyFadeAlpha(pkHigh, 1.0f);
            }
        }
        pkNode = pkNode->FUN_00726070();
    }
    TESObjectCELL_CellRefLockLeave();
}

}

namespace fnv_005577b0 {
struct FNV_Node;
struct FNV_Node
{
    virtual void v_0();
    virtual void v_4();
    virtual void v_8();
    virtual TESObjectREFR* v_c();
};
struct FNV_Ref
{
    virtual void v_0();
    virtual void v_4();
    virtual void v_8();
    virtual void v_c();
    virtual void v_10();
    virtual void v_14();
    virtual void v_18();
    virtual void v_1c();
    virtual void v_20();
    virtual void v_24();
    virtual void v_28();
    virtual void v_2c();
    virtual void v_30();
    virtual void v_34();
    virtual void v_38();
    virtual void v_3c();
    virtual void v_40();
    virtual void v_44();
    virtual void v_48();
    virtual void v_4c();
    virtual void v_50();
    virtual void v_54();
    virtual void v_58();
    virtual void v_5c();
    virtual void v_60();
    virtual void v_64();
    virtual void v_68();
    virtual void v_6c();
    virtual void v_70();
    virtual void v_74();
    virtual void v_78();
    virtual void v_7c();
    virtual void v_80();
    virtual void v_84();
    virtual void v_88();
    virtual void v_8c();
    virtual void v_90();
    virtual void v_94();
    virtual void v_98();
    virtual void v_9c();
    virtual void v_a0();
    virtual void v_a4();
    virtual void v_a8();
    virtual void v_ac();
    virtual void v_b0();
    virtual void v_b4();
    virtual void v_b8();
    virtual void v_bc();
    virtual void v_c0();
    virtual void v_c4();
    virtual void v_c8();
    virtual void v_cc();
    virtual void v_d0();
    virtual void v_d4();
    virtual void v_d8();
    virtual void v_dc();
    virtual void v_e0();
    virtual void v_e4();
    virtual void v_e8();
    virtual void v_ec();
    virtual void v_f0();
    virtual void v_f4();
    virtual void v_f8();
    virtual void v_fc();
    virtual bool v100();
    virtual void v_104();
    virtual void v_108();
    virtual void v_10c();
    virtual void v_110();
    virtual void v_114();
    virtual void v_118();
    virtual void v_11c();
    virtual void v_120();
    virtual void v_124();
    virtual void v_128();
    virtual void v_12c();
    virtual void v_130();
    virtual void v_134();
    virtual void v_138();
    virtual void v_13c();
    virtual void v_140();
    virtual void v_144();
    virtual void v_148();
    virtual void v_14c();
    virtual void v_150();
    virtual void v_154();
    virtual void v_158();
    virtual void v_15c();
    virtual void v_160();
    virtual void v_164();
    virtual void v_168();
    virtual void v_16c();
    virtual void v_170();
    virtual void v_174();
    virtual void v_178();
    virtual void v_17c();
    virtual void v_180();
    virtual void v_184();
    virtual void v_188();
    virtual void v_18c();
    virtual void v_190();
    virtual void v_194();
    virtual void v_198();
    virtual void v_19c();
    virtual void v_1a0();
    virtual void v_1a4();
    virtual void v_1a8();
    virtual void v_1ac();
    virtual void* v1b0(int, int);
    virtual void v_1b4();
    virtual void v_1b8();
    virtual void v_1bc();
    virtual void v_1c0();
    virtual void v_1c4();
    virtual void v_1c8();
    virtual void v_1cc();
    virtual FNV_Node* v1d0();
    virtual void v_1d4();
    virtual void v_1d8();
    virtual void v_1dc();
    virtual void v_1e0();
    virtual void v_1e4();
    virtual void v_1e8();
    virtual void v_1ec();
    virtual void v_1f0();
    virtual void* v1f4();
    virtual void v_1f8();
    virtual void v_1fc();
    virtual void v_200();
    virtual void v_204();
    virtual void v_208();
    virtual void v_20c();
    virtual void v_210();
    virtual void v_214();
    virtual void v_218();
    virtual void v_21c();
    virtual void v_220();
    virtual bool v224();
    bool TESObjectREFR_GetLoadedDataFlag(unsigned int);
};
struct RefNode
{
    FNV_Ref** FUN_006815c0();
    RefNode* FUN_00726070();
};
struct FNV_Cell : TESObjectCELL
{
    RefNode* GetRefList_009604f0();
    void TESObjectCELL_ProcessAddonNodesForRefs(bool);
};
void __cdecl TESObjectREFR_AddMasterParticleAddonNodes(TESObjectREFR*);
void __cdecl TESObjectREFR_RemoveMasterParticleAddonNodes(TESObjectREFR*);

// Iterates the cell's reference list and calls FUN_00578060 or FUN_00578170 on each valid reference's node based on the enable flag.
// @fnv 0x005577b0
// src: XBOX_PDB 0x005577b0
// pdb: TESObjectCELL::ProcessAddonNodesForRefs | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: abAttach
// pdb locals: plist, pobj
void FNV_Cell::TESObjectCELL_ProcessAddonNodesForRefs(bool abAttach)
{
    CellRefLockEnter();
    if (abAttach)
    {
        RefNode* node = GetRefList_009604f0();
        while (node)
        {
            FNV_Ref* reference = *node->FUN_006815c0();
            node = node->FUN_00726070();
            if (reference && reference->TESObjectREFR_GetLoadedDataFlag(2) && reference->v1d0())
            {
                TESObjectREFR_AddMasterParticleAddonNodes(reference->v1d0()->v_c());
            }
        }
    }
    else
    {
        RefNode* node2 = GetRefList_009604f0();
        while (node2)
        {
            FNV_Ref* reference2 = *node2->FUN_006815c0();
            node2 = node2->FUN_00726070();
            if (reference2 && reference2->TESObjectREFR_GetLoadedDataFlag(2) && reference2->v1d0())
            {
                TESObjectREFR_RemoveMasterParticleAddonNodes(reference2->v1d0()->v_c());
            }
        }
    }
    CellRefLockLeave();
}
}  // namespace fnv_005577b0

namespace fnv_0054abd0 {
struct BSSemaphore_View : CountingSemaphore // src: XBOX_RETAIL_PDB 0x823642a8 (old: FUN_0054ad60)
{
    BSSemaphore_View(int);
    ~BSSemaphore_View();
};


struct TESObjectCELL_QUEUED_ATTACH // src: XBOX_DEBUG_PDB 0x826c84b8 (old: FUN_0054acf0)
{
    GO spChild;
    GO m_pParent;
    int iFlags;
    TESObjectCELL_QUEUED_ATTACH();
    ~TESObjectCELL_QUEUED_ATTACH();
};
struct FUN_0054adb0
{
    GO spChild;
    GO m_pParent;
    int iFlags;
    FUN_0054adb0(const TESObjectCELL_QUEUED_ATTACH&);
    ~FUN_0054adb0();
};
struct MapH
{
    bool RemoveAt(unsigned int);
    void SetOrInsertValue(NiAVObject*, FUN_0054adb0);
};
extern MapH TESObjectCELL_QueuedChildAttachMap; // src: XBOX_RETAIL_PDB 0x8300387c (old: g_011ca0f4)
// Records or removes the parent node for a reference's NiAVObject in TESObjectCELL_QueuedChildAttachMap under a counting semaphore.
// @fnv 0x0054abd0
// src: COMMUNITY 0x0054abd0
// pdb: TESObjectCELL::QueueAttachChild | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: apRef, apParent
// pdb locals: pnewchild, attachdata
void __cdecl TESObjectCELL_QueueAttachChild(TESObjectREFR* apRef, NiNode* apParent)
{
    if (!apRef || !apRef->Get3DSimple())
        return;
    static BSSemaphore_View kLock(1);
    kLock.Wait();
    NiAVObject* pnewchild = apRef->Get3DSimple();
    if (pnewchild->GetParent() == apParent)
    {
        TESObjectCELL_QueuedChildAttachMap.RemoveAt((unsigned int)pnewchild);
    }
    else
    {
        TESObjectCELL_QUEUED_ATTACH attachdata;
        attachdata.m_pParent = apParent;
        attachdata.spChild = pnewchild;
        TESObjectCELL_QueuedChildAttachMap.SetOrInsertValue(pnewchild, attachdata);
    }
    kLock.Signal();
}
}  // namespace fnv_0054abd0

#include <float.h>
struct PortalVisitPoint
{
    float x, y, z;
    PortalVisitPoint();
    bool HasEqualComponents(const PortalVisitPoint&) const;
};
struct PortalVisitCell;
struct PortalVisitRef;
typedef bool(__cdecl* PortalVisitCallback)(PortalVisitRef*, void*);
struct PortalVisitWorld
{
    void TESWorldSpace_EnumReferencesCloseToPoint(const PortalVisitPoint&, float, const PortalVisitPoint&, float, PortalVisitCallback,
                              void*);
};
struct PortalVisitForm
{
    int TESForm_GetFormType();
};
struct PortalVisitDoor
{
    PortalVisitWorld* DoorTeleportData_GetTeleportWorldSpace();
    PortalVisitCell* DoorTeleportData_GetTeleportCell();
    PortalVisitPoint& FOHUDEffectManager_GetPacker();
};
struct PortalVisitRef
{
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1c();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2c();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3c();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48();
    virtual void slot4c();
    virtual void slot50();
    virtual void slot54();
    virtual void slot58();
    virtual void slot5c();
    virtual void slot60();
    virtual void slot64();
    virtual void slot68();
    virtual void slot6c();
    virtual void slot70();
    virtual void slot74();
    virtual void slot78();
    virtual void slot7c();
    virtual void slot80();
    virtual void slot84();
    virtual void slot88();
    virtual void slot8c();
    virtual void slot90();
    virtual void slot94();
    virtual void slot98();
    virtual void slot9c();
    virtual void slota0();
    virtual void slota4();
    virtual void slota8();
    virtual void slotac();
    virtual void slotb0();
    virtual void slotb4();
    virtual void slotb8();
    virtual void slotbc();
    virtual void slotc0();
    virtual void slotc4();
    virtual void slotc8();
    virtual void slotcc();
    virtual void slotd0();
    virtual void slotd4();
    virtual void slotd8();
    virtual void slotdc();
    virtual void slote0();
    virtual void slote4();
    virtual void slote8();
    virtual void slotec();
    virtual void slotf0();
    virtual void slotf4();
    virtual void slotf8();
    virtual void slotfc();
    virtual void slot100();
    virtual void slot104();
    virtual void slot108();
    virtual void slot10c();
    virtual void slot110();
    virtual void slot114();
    virtual void slot118();
    virtual void slot11c();
    virtual void slot120();
    virtual void slot124();
    virtual void slot128();
    virtual void slot12c();
    virtual void slot130();
    virtual void slot134();
    virtual void slot138();
    virtual void slot13c();
    virtual void slot140();
    virtual void slot144();
    virtual void slot148();
    virtual void slot14c();
    virtual void slot150();
    virtual void slot154();
    virtual void slot158();
    virtual void slot15c();
    virtual void slot160();
    virtual void slot164();
    virtual void slot168();
    virtual void slot16c();
    virtual void slot170();
    virtual void slot174();
    virtual void slot178();
    virtual void slot17c();
    virtual void slot180();
    virtual void slot184();
    virtual void slot188();
    virtual void slot18c();
    virtual void slot190();
    virtual void slot194();
    virtual void slot198();
    virtual void slot19c();
    virtual void slot1a0();
    virtual void slot1a4();
    virtual void slot1a8();
    virtual void slot1ac();
    virtual void slot1b0();
    virtual void slot1b4();
    virtual void slot1b8();
    virtual void slot1bc();
    virtual void slot1c0();
    virtual void slot1c4();
    virtual void slot1c8();
    virtual void slot1cc();
    virtual void slot1d0();
    virtual void slot1d4();
    virtual void slot1d8();
    virtual void slot1dc();
    virtual void slot1e0();
    virtual void slot1e4();
    virtual void slot1e8();
    virtual void slot1ec();
    virtual void slot1f0();
    virtual PortalVisitPoint& GetPosition();
    PortalVisitForm* BGSSaveFormBuffer_GetForm();
    PortalVisitDoor* FUN_00568e50();
    float TESObjectREFR_GetDistanceFromPoint(const PortalVisitPoint&);
};
struct PortalVisitItem
{
    PortalVisitRef*& FUN_006815c0();
    PortalVisitItem* FUN_00726070();
};
struct PortalVisitCell
{
    void TESObjectCELL_CellRefLockEnter();
    void TESObjectCELL_CellRefLockLeave();
    bool TESObjectCELL_GetInterior();
    PortalVisitItem* GetRefList_009604f0();
};
struct PortalVisitList
{
    void* head;
    void* tail;
    unsigned count;
    PortalVisitList();
    ~PortalVisitList();
    void NiTPointerListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_AddTail(void* const&);
    void* Modelloader_GetReferencedThis();
    PortalVisitRef*& NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(void*&);
    int NiTPointerListBase_FindPos(PortalVisitCell* const&, int);
    void NiTPointerListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_RemoveAll();
};
int LengthCheck(const PortalVisitPoint&, const PortalVisitPoint&, float);
extern PortalVisitPoint portalVisitZero;
extern PortalVisitForm* portalVisitExcludedDoor;
extern float portalVisitRemaining;
// Recursively visits refs in a cell within two radii, invoking callback and following doors to process linked cells.
// @fnv 0x0054d4b0
// src: COMMUNITY 0x0054d4b0
// pdb: TESObjectCELL::EnumReferencesCloseToPointFromInterior | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: apStartInt, aPoint1, afRadius1, aPoint2, afRadius2, apfnEnumFunc, aiEnumData
// pdb locals: bstopenum, plist, listTeleportDoors, it, pref, ptel, ptelworld, ptelint, fmindoordist, fdoordist
bool __cdecl TESObjectCELL_EnumReferencesCloseToPointFromInterior(PortalVisitCell* apStartInt, const PortalVisitPoint& aPoint1, float afRadius1,
                          const PortalVisitPoint& aPoint2, float afRadius2, PortalVisitCallback apfnEnumFunc, void* aiEnumData)
{
    if (apStartInt)
        apStartInt->TESObjectCELL_CellRefLockEnter();
    static PortalVisitList visited;
    static PortalVisitPoint nearestPosition;
    static int depth = 0;
    static PortalVisitWorld* nearestWorld = 0;
    bool stop4 = false;
    if (!depth)
    {
        nearestPosition = portalVisitZero;
        nearestWorld = 0;
        portalVisitRemaining = FLT_MAX;
    }
    if (apStartInt && apfnEnumFunc)
    {
        ++depth;
        visited.NiTPointerListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_AddTail(reinterpret_cast<void*&>(apStartInt));
        PortalVisitList deferred;
        PortalVisitItem* item3 = apStartInt->GetRefList_009604f0();
        while (item3 && !stop4)
        {
            PortalVisitRef* ref = item3->FUN_006815c0();
            item3 = item3->FUN_00726070();
            if (ref)
            {
                if (afRadius1 == double(FLT_MAX) || LengthCheck(ref->GetPosition(), aPoint1, afRadius1) < 0)
                {
                    if (afRadius2 == double(FLT_MAX) || (afRadius1 == afRadius2 && aPoint1.HasEqualComponents(aPoint2)) ||
                        LengthCheck(ref->GetPosition(), aPoint2, afRadius2) < 0)
                    {
                        if (apfnEnumFunc(ref, aiEnumData))
                            stop4 = true;
                        if (ref->BGSSaveFormBuffer_GetForm()->TESForm_GetFormType() == 28 && ref->BGSSaveFormBuffer_GetForm() != portalVisitExcludedDoor)
                        {
                            PortalVisitDoor* door = ref->FUN_00568e50();
                            if (door)
                            {
                                PortalVisitWorld* world = door->DoorTeleportData_GetTeleportWorldSpace();
                                PortalVisitCell* target2 = door->DoorTeleportData_GetTeleportCell();
                                if (target2 && !target2->TESObjectCELL_GetInterior())
                                    target2 = 0;
                                if (world)
                                {
                                    float remaining = FLT_MAX;
                                    if (afRadius1 != double(FLT_MAX))
                                    {
                                        float distance = afRadius1 - ref->TESObjectREFR_GetDistanceFromPoint(aPoint1);
                                        if (distance < remaining)
                                            remaining = distance;
                                    }
                                    if (afRadius2 != double(FLT_MAX) && afRadius2 != afRadius1)
                                    {
                                        float distance = afRadius2 - ref->TESObjectREFR_GetDistanceFromPoint(aPoint2);
                                        if (distance < remaining)
                                            remaining = distance;
                                    }
                                    if (!nearestWorld || remaining > portalVisitRemaining)
                                    {
                                        portalVisitRemaining = remaining;
                                        nearestPosition = door->FOHUDEffectManager_GetPacker();
                                        nearestWorld = world;
                                    }
                                }
                                else if (target2 && !visited.NiTPointerListBase_FindPos(target2, 0))
                                    deferred.NiTPointerListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_AddTail(reinterpret_cast<void*&>(ref));
                            }
                        }
                    }
                }
            }
        }
        void* cursor3 = deferred.Modelloader_GetReferencedThis();
        while (cursor3 && !stop4)
        {
            PortalVisitRef* ref = deferred.NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(cursor3);
            if (ref)
            {
                float remaining = FLT_MAX;
                if (afRadius1 != double(FLT_MAX))
                {
                    float distance = afRadius1 - ref->TESObjectREFR_GetDistanceFromPoint(aPoint1);
                    if (distance < remaining)
                        remaining = distance;
                }
                if (afRadius2 != double(FLT_MAX) && afRadius2 != afRadius1)
                {
                    float distance = afRadius2 - ref->TESObjectREFR_GetDistanceFromPoint(aPoint2);
                    if (distance < remaining)
                        remaining = distance;
                }
                PortalVisitDoor* door = ref->FUN_00568e50();
                if (!TESObjectCELL_EnumReferencesCloseToPointFromInterior(door->DoorTeleportData_GetTeleportCell(), door->FOHUDEffectManager_GetPacker(), remaining, aPoint2, FLT_MAX, apfnEnumFunc,
                                  aiEnumData))
                    stop4 = true;
            }
        }
        --depth;
    }
    if (!depth)
    {
        visited.NiTPointerListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_RemoveAll();
        if (!stop4 && nearestWorld)
        {
            nearestWorld->TESWorldSpace_EnumReferencesCloseToPoint(nearestPosition, portalVisitRemaining, aPoint2, FLT_MAX, apfnEnumFunc,
                                               aiEnumData);
            stop4 = true;
        }
    }
    if (apStartInt)
        apStartInt->TESObjectCELL_CellRefLockLeave();
    return !stop4;
}

namespace fnv_00552dc0 {
void* __cdecl Object_DispatchCommandFour(unsigned int);
struct ChildGeometryBase;

void* __cdecl operator new(unsigned int);
void* __cdecl operator new(unsigned int, void*);
void __cdecl operator delete(void*);
extern float fGravitySC; // src: XBOX_RETAIL_PDB 0x8302eb7c (confidence: medium) (old: DAT_011ca158)
extern float DAT_0102efc0;
extern unsigned int TESObjectCELL_pIslandListener; // src: XBOX_RETAIL_PDB 0x8306a214 (old: DAT_011ca088)
extern const char DAT_0102ed68[];

struct Rotation
{
    float matrix[16];
    float homogeneous;
    void SetValue(const hkVector4*);
};
struct __declspec(align(16)) SceneInitializer
{
    SceneInitializer();
    ~SceneInitializer();
    void hkpWorldCinfo_setBroadPhaseWorldSize(float);
    unsigned int state00, state04, state08, state0c;
    Rotation rotation;
    float scale;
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
    char unk88[8];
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
    unsigned int unkc8;
    unsigned int unkcc;
    unsigned int unkd0;
    unsigned int unkd4;
    unsigned int unkd8;
    unsigned int unkdc;
    unsigned int unke0;
    unsigned int unke4;
    unsigned int unke8;
    unsigned int unkec;
};
struct SpatialNode
{
    void bhkWorld_SetEnabled(bool bValue);
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    static void* operator new(unsigned int);
    static void operator delete(void*);
    SpatialNode(SceneInitializer*);
    void FUN_005533c0();
    void bhkWorld_AddTrapListener(ChildGeometryBase*);
    void bhkWorld_AddAcousticSpaceListener(void*);
    void SetField(void*);
    void bhkWorld_AddContactListener(void*);
    void bhkWorld_AddEntityListener(void*);
    void* bhkWorld_OperatorMultiply();
    void bhkWorld_SetOrigin(void*);
    void SetProcessEnabled(bool);
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void V0c();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void V28();
    virtual void V2c();
    virtual void V30();
    virtual void V34();
    virtual void V38();
    virtual void V3c();
    virtual void V40();
    virtual void V44();
    virtual void V48();
    virtual void V4c();
    virtual void V50();
    virtual void V54();
    virtual void V58();
    virtual void V5c();
    virtual void V60();
    virtual void V64();
    virtual void V68();
    virtual void V6c();
    virtual void V70();
    virtual void V74();
    virtual void V78();
    virtual void V7c();
    virtual void V80();
    virtual void V84();
    virtual void V88();
    virtual void V8c();
    virtual void V90();
    virtual void V94();
    virtual void V98();
    virtual void V9c();
    virtual void Va0();
    virtual void Va4();
    virtual void Va8();
    virtual void Vac();
    virtual void Vb0();
    virtual void Vb4();
    virtual void Vb8();
    virtual void Vbc();
    virtual void Vc0();
    virtual void Vc4();
};
struct ChildGeometryHead
{
    int unk00;
    int unk04;
};
struct ChildGeometryBase
{
    int unk08;
};
struct ChildGeometry : ChildGeometryHead, ChildGeometryBase
{
    ChildGeometry();
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
};
struct MaterialProperty
{
    MaterialProperty();
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
};
struct FogProperty
{
    FogProperty(float);
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
};
struct AlphaProperty
{
    AlphaProperty();
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
};
struct RenderPolicy
{
    RenderPolicy();
};
struct ActiveRegistry
{
    ActiveRegistry();
    int unk00;
    int unk04;
    void FOIslandActivationListener_AddToWorld(void*);
};
struct RefList
{
    void ExtraDataList_GetbhkWorld(SpatialNode*);
    void SetCellMopp(void*);
};
struct Shadow
{
    static void* operator new(unsigned int uiSize)
    {
        return Object_DispatchCommandFour(uiSize);
    }
    static void operator delete(void* pvMem, unsigned int);
    Shadow();
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
};
struct CellProxy : TESObjectCELL
{
    SpatialNode* TESObjectCELL_GetbhkWorld();
    bool TESObjectCELL_GetInterior();
    bool TESObjectCELL_HasWater();
    float TESObjectCELL_GetWaterHeight();
    void CalcRefCenterPoint(NiPoint3*);
    Shadow* GetCellMopp();
    void bhkWorld_SetEnabled(bool);
    void TESObjectCELL_InitHavok();
};
void* __cdecl FOCollisionListener_GetSingleton();
bool __cdecl bhkWorld_IsHavokDebug();
bool __cdecl TES_QCollisionDisableFlag();
void* __cdecl Object_DispatchCommandFour(unsigned int);

// Creates and configures a SpatialNode when the cell has none, then creates and stores a Shadow when the cell has none.
// @fnv 0x00552dc0
// src: COMMUNITY 0x00552dc0
// pdb: TESObjectCELL::InitHavok | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb locals: pw, pcm, hkwInfo, tempMemContext, org
void CellProxy::TESObjectCELL_InitHavok()
{
    SpatialNode* root = TESObjectCELL_GetbhkWorld();
    if (TESObjectCELL_GetInterior() && root == 0)
    {
        AutoMemContext guard((MEM_CONTEXT)0x10, true, DAT_0102ed68, 0x3a3f);
        SceneInitializer init;
        // The original temporary uses float alignment and the constructor at 0x005532a0.
        float vectorStorage[4];
        init.rotation.SetValue(reinterpret_cast<hkVector4*>(vectorStorage)->hkVector4_hkVector4(0.0f, 0.0f, fGravitySC, 0.0f));
        init.hkpWorldCinfo_setBroadPhaseWorldSize(DAT_0102efc0);
        init.scale = 1.0f;
        root = new SpatialNode(&init);
        root->FUN_005533c0();
        root->bhkWorld_AddTrapListener(new ChildGeometry());
        root->bhkWorld_AddAcousticSpaceListener(new MaterialProperty());
        if (TESObjectCELL_HasWater())
        {
            root->SetField(new FogProperty(TESObjectCELL_GetWaterHeight()));
        }
        root->bhkWorld_AddContactListener(FOCollisionListener_GetSingleton());
        root->bhkWorld_AddEntityListener(new AlphaProperty());
        if (TESObjectCELL_pIslandListener == 0)
        {
            TESObjectCELL_pIslandListener = (unsigned int)new ActiveRegistry();
        }
        ((ActiveRegistry*)TESObjectCELL_pIslandListener)->FOIslandActivationListener_AddToWorld(root->bhkWorld_OperatorMultiply());
        NiPoint3 pos;
        CalcRefCenterPoint(&pos);
        root->bhkWorld_SetOrigin(&pos);
        root->SetProcessEnabled(bhkWorld_IsHavokDebug());
        ((RefList*)&(*reinterpret_cast<ExtraDataList*>(reinterpret_cast<char*>(this) + 0x28)))->ExtraDataList_GetbhkWorld(root);
        root->FUN_005533c0();
        root->Vc4();
        root->bhkWorld_SetEnabled(!TES_QCollisionDisableFlag());
    }
    {
        Shadow* pkShadow = GetCellMopp();
        if (!pkShadow)
        {
            AutoMemContext guard((MEM_CONTEXT)0x10, true, DAT_0102ed68, 0x3a91);
            pkShadow = new Shadow();
            ((RefList*)&(*reinterpret_cast<ExtraDataList*>(reinterpret_cast<char*>(this) + 0x28)))->SetCellMopp(pkShadow);
        }
    }
}
}  // namespace fnv_00552dc0

namespace fnv_00545960 {
struct G
{
    void* p;
    G(int);
    ~G();
    void* Modelloader_GetReferencedThis();
    void FUN_0066b0d0(void* x);
};
struct Inner
{
    unsigned char NiTMapBase_DFALL_NiTMapItem_bhkRigidBody_NiPointer_ObstacleData_bhkRigidBody_NiPointer_ObstacleData_GetAt(void* arg, G* g);
};
struct A
{
    unsigned char TESObjectREFR_IsMultiBoundRef();
};
struct S
{
    char pad[0xc4];
    Inner* m;
    void* TESObjectCELL_AddMultiBoundRef(A* apRef);
    void* TESObjectCELL_GetMultiBoundNode(A* apRef);
};
// Calls Inner::FUN_006c62d0 on m with a and a G buffer, falling back to FUN_00545740 on failure, then returns the G result.
// @fnv 0x00545960
// src: COMMUNITY 0x00545960
// pdb: TESObjectCELL::GetMultiBoundNode | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: apRef
// pdb locals: spNode
void* S::TESObjectCELL_GetMultiBoundNode(A* apRef)
{
    if (m == 0 || apRef == 0 || !apRef->TESObjectREFR_IsMultiBoundRef())
        return 0;
    G g(0);
    if (!((Inner*)((char*)m + 0x3c))->NiTMapBase_DFALL_NiTMapItem_bhkRigidBody_NiPointer_ObstacleData_bhkRigidBody_NiPointer_ObstacleData_GetAt(apRef, &g) || !g.Modelloader_GetReferencedThis())
        g.FUN_0066b0d0(TESObjectCELL_AddMultiBoundRef(apRef));
    return g.Modelloader_GetReferencedThis();
}
}  // namespace fnv_00545960

union SETTING_VALUE;
namespace fnv_00554b90 {
struct TESForm_View61 // src: XBOX_RETAIL_PDB 0x822cb7e8 (old: FUN_00484bf0_shell)
{
    unsigned short GetFlaggedDataSize(unsigned int);
};


struct SettingT_View // src: XBOX_RETAIL_PDB 0x822a0460 (old: GlobalObject_0045cf30)
{
    bool* Bool();
};
extern SettingT_View bDebugSaveBuffer; // src: XBOX_RETAIL_PDB 0x83029060 (old: g_011de4e8)

// TESSaveLoadGameView: unit-local view (declares only what 0x00554b90 calls), not the shared TESSaveLoadGame; renamed so no local type keeps the shared name
struct TESSaveLoadGameView
{
    bool TESSaveLoadGame_UseSaveGameBlocks();
    void* FUN_004fd3e0();
};
extern TESSaveLoadGameView* g_TESSaveLoadGame;


TESForm* __cdecl TESForm_GetFormByNumericID(unsigned int);
unsigned int __cdecl BSStringLength(const char*);
void __cdecl ProgramFlow(const char*, ...);


// Computes the total byte size needed to save this cell, adding sizes for optional fields selected by flags and logging the result when a debug global is set.
// @fnv 0x00554b90
// src: XBOX_RETAIL_PDB 0x823694a8
// pdb: TESObjectCELL::GetSaveSize | TESObjectCELL.obj | retail, vtable slot, high
// pdb params: aiFlags
// pdb locals: isize, itempStartSize, pheader, pform
} // namespace fnv_00554b90

// src: XBOX_PDB 0x00554b90
unsigned short TESObjectCELL::TESObjectCELL_GetSaveSize(unsigned int aiFlags)
{
    using namespace fnv_00554b90;
    using fnv_00554b90::BSStringLength;
    using fnv_00554b90::bDebugSaveBuffer;
    using fnv_00554b90::TESForm_GetFormByNumericID;
    using fnv_00554b90::g_TESSaveLoadGame;
    unsigned short uSize = 0;
    if (aiFlags & 0x40000000)
        uSize += 4;
    uSize += ((TESForm_View61*)this)->GetFlaggedDataSize(aiFlags);
    unsigned short uBaseSize2 = uSize;
    if (g_TESSaveLoadGame->TESSaveLoadGame_UseSaveGameBlocks())
    {
        uSize += 4;
        uSize += 2;
    }
    if (aiFlags & 2)
        uSize += 1;
    if (aiFlags & 0x80000000)
        uSize += reinterpret_cast<SeenData*>(TESObjectCELL_GetSeenData())->GetSaveSize(false);
    if (aiFlags & 4)
    {
        uSize += 1;
        uSize += BSStringLength(((TESFullName*)((char*)this + 0x18))->GetFullName());
    }
    if (aiFlags & 8)
        uSize += 4;
    if (*bDebugSaveBuffer.Bool())
    {
        void* pObj4 = g_TESSaveLoadGame->FUN_004fd3e0();
        if (pObj4)
        {
            TESForm* pForm = (TESForm*)TESForm_GetFormByNumericID(*(unsigned int*)pObj4);
            ProgramFlow("GetSaveSize(): %-5i for form %08X %s with flags %08X ending at line %i in file %s",
                         uSize - uBaseSize2, *(unsigned int*)pObj4, pForm->GetName(),
                         *(unsigned int*)((char*)pObj4 + 5), 15697,
                         "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\TESObjectCELL.cpp");
        }
        else
        {
            ProgramFlow("GetSaveSize(): %-5i ending at line %i in file %s", uSize - uBaseSize2, 15697,
                         "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\TESObjectCELL.cpp");
        }
    }
    return uSize;
}

namespace fnv_00554b90 {
}  // namespace fnv_00554b90



struct FNV_Ref;

int __fastcall _FNV_GetObjectReference(CellLightingTemplate* self);








struct CellOwnerNpcView
{
    unsigned int unk00;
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
    TESActorBaseData actorBase;
};

// Returns true when the actor matches the owner NPC or its faction rank meets the rank returned by FUN_00546ac0.
// @fnv 0x00546ca0
// src: XBOX_PDB 0x00546ca0
// pdb: TESObjectCELL::IsActorCellOwner | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: apActor
// pdb locals: bflag, powner, pnpc, pfaction, iactrank, pactnpc, irank
bool TESObjectCELL::IsActorCellOwner(Actor* apActor)
{
    bool bHasResultObj = false;
    TESForm* powner = ((DoorCell*)this)->GetOwner();
    if (powner)
    {
        typedef bool(__thiscall * Fn218)(Actor*);
        if (!((Fn218*)(*(void**)apActor))[0x218 / 4](apActor))
        {
            return bHasResultObj;
        }
        TESNPC* pnpc = dynamic_cast<TESNPC*>(powner);
        if (pnpc)
        {
            if (pnpc == (TESNPC*)_FNV_GetObjectReference((CellLightingTemplate*)apActor))
            {
                bHasResultObj = true;
            }
        }
        else
        {
            TESFaction* pfaction = dynamic_cast<TESFaction*>(powner);
            if (pfaction)
            {
                int irank = ((TESObjectCELL*)this)->TESObjectCELL_GetOwnershipRank();
                TESNPC* pactnpc =
                    dynamic_cast<TESNPC*>((TESBoundObject*)_FNV_GetObjectReference((CellLightingTemplate*)apActor));
                int iactrank =
                    ((CellOwnerNpcView*)pactnpc)->actorBase.GetFactionRank(pfaction, apActor == (Actor*)crt_pPlayer);
                if (iactrank >= irank)
                {
                    bHasResultObj = true;
                }
            }
        }
    }
    return bHasResultObj;
}

class TESActorBase;
namespace fnv_00546ee0 {

class type_info;

extern type_info DAT_01183028;
extern type_info DAT_01183a1c;
extern type_info DAT_01184704;
extern type_info DAT_011846e8;
extern "C" void* __cdecl FUN_00ec43fb(void*, int, const void*, const void*, int);

struct CellOwnerRankData
{
    int GetFactionRank(TESFaction*, bool);
};

struct CellOwnerNPCView
{
    unsigned int field00;
    unsigned int field04;
    unsigned int field08;
    unsigned int field0c;
    unsigned int field10;
    unsigned int field14;
    unsigned int field18;
    unsigned int field1c;
    unsigned int field20;
    unsigned int field24;
    unsigned int field28;
    unsigned int field2c;
    CellOwnerRankData actorData;
};



// Returns true when apActorBase matches the owner NPC or its faction rank meets the rank returned by FUN_00546ac0.
// @fnv 0x00546ee0
// src: XBOX_RETAIL_PDB 0x8220f2f0
// pdb: TESObjectCELL::IsActorBaseCellOwner | TESObjectCELL.obj | debug, object-file gap fill, medium
// pdb params: apActorBase
// pdb locals: bflag, powner, pnpc, pfaction, pactnpc, irank, iactrank
} // namespace fnv_00546ee0

// src: COMMUNITY 0x00546ee0
bool TESObjectCELL::IsActorBaseCellOwner(TESActorBase* apActorBase)
{
    using namespace fnv_00546ee0;
    using fnv_00546ee0::DAT_01183028;
    bool bHasResultObj = false;
    TESForm* powner = ((DoorCell*)this)->GetOwner();
    if (powner)
    {
        CellOwnerNPCView* pnpc = (CellOwnerNPCView*)FUN_00ec43fb(powner, 0, &DAT_01183028, &DAT_01183a1c, 0);
        if (pnpc)
        {
            if (pnpc == (CellOwnerNPCView*)apActorBase)
                bHasResultObj = true;
        }
        else
        {
            TESFaction* pfaction = (TESFaction*)FUN_00ec43fb(powner, 0, &DAT_01183028, &DAT_01184704, 0);
            if (pfaction)
            {
                int irank = TESObjectCELL_GetOwnershipRank();
                CellOwnerNPCView* pactnpc =
                    (CellOwnerNPCView*)FUN_00ec43fb(apActorBase, 0, &DAT_011846e8, &DAT_01183a1c, 0);
                if (pactnpc)
                {
                    int iactrank = pactnpc->actorData.GetFactionRank(pfaction, false);
                    if (iactrank >= irank)
                        bHasResultObj = true;
                }
            }
        }
    }
    return bHasResultObj;
}

namespace fnv_00546ee0 {
}  // namespace fnv_00546ee0

struct SaveLoadFile;
struct CHUNK;
struct FormRecordHeader;
struct TESFileGroup;
struct HWND__;
struct NiColor;

struct CellPoint3;
struct NiQuaternion;


struct hkVector4;



struct CellInitLoadBaseView
{
    void FUN_004534f0(BGSLoadFormBuffer*);
};

struct TESObjectCELL_View76 // src: XBOX_RETAIL_PDB 0x82364730 (old: FUN_00546bf0_stub)
{
    void TESObjectCELL_SetCellOwnership(TESForm*);
};
TESForm* __cdecl TESForm_GetFormByNumericID_2(TESForm*);
// Calls the base load method, then resolves and passes the owner form when change flag 8 is set.
// @fnv 0x005559d0
// src: XBOX_RETAIL_PDB 0x82370c90 (was COMMUNITY)
// pdb: TESObjectCELL::InitLoadGame | TESObjectCELL.obj | retail, vtable slot, high
// pdb params: aiFlags, aiOldFlags
// pdb locals: powner, iownerID
void TESObjectCELL::TESObjectCELL_InitLoadGame_2(BGSLoadFormBuffer* apLoadGameBuffer)
{
    ((CellInitLoadBaseView*)this)->FUN_004534f0(apLoadGameBuffer);
    if (apLoadGameBuffer->GetChangeFlags().ContainsAnyFlags(8))
    {
        TESForm* powner = ((DoorCell*)this)->GetOwner();
        if (powner)
        {
            powner = powner ? TESForm_GetFormByNumericID_2(powner) : 0;
            ((TESObjectCELL_View76*)this)->TESObjectCELL_SetCellOwnership(powner);
        }
    }
}



TESBoundObject* __fastcall _FNV_GetObjectReference(TESObjectREFR* object);
unsigned int __fastcall _FNV_GetFormType(TESForm* form);

struct CellObstacleVirtualBase
{
    virtual unsigned char f01()
    {
        return 0;
    }
    virtual unsigned char f02()
    {
        return 0;
    }
    virtual unsigned char f03()
    {
        return 0;
    }
    virtual unsigned char f04()
    {
        return 0;
    }
    virtual unsigned char f05()
    {
        return 0;
    }
    virtual unsigned char f06()
    {
        return 0;
    }
    virtual unsigned char f07()
    {
        return 0;
    }
    virtual unsigned char f08()
    {
        return 0;
    }
    virtual unsigned char f09()
    {
        return 0;
    }
    virtual unsigned char f10()
    {
        return 0;
    }
    virtual unsigned char f11()
    {
        return 0;
    }
    virtual unsigned char f12()
    {
        return 0;
    }
    virtual unsigned char f13()
    {
        return 0;
    }
    virtual unsigned char f14()
    {
        return 0;
    }
    virtual unsigned char f15()
    {
        return 0;
    }
    virtual unsigned char f16()
    {
        return 0;
    }
    virtual unsigned char f17()
    {
        return 0;
    }
    virtual unsigned char f18()
    {
        return 0;
    }
    virtual unsigned char f19()
    {
        return 0;
    }
    virtual unsigned char f20()
    {
        return 0;
    }
    virtual unsigned char f21()
    {
        return 0;
    }
    virtual unsigned char f22()
    {
        return 0;
    }
    virtual unsigned char f23()
    {
        return 0;
    }
    virtual unsigned char f24()
    {
        return 0;
    }
    virtual unsigned char f25()
    {
        return 0;
    }
    virtual unsigned char f26()
    {
        return 0;
    }
    virtual unsigned char f27()
    {
        return 0;
    }
    virtual unsigned char f28()
    {
        return 0;
    }
    virtual unsigned char f29()
    {
        return 0;
    }
    virtual unsigned char f30()
    {
        return 0;
    }
    virtual unsigned char f31()
    {
        return 0;
    }
    virtual unsigned char f32()
    {
        return 0;
    }
    virtual unsigned char f33()
    {
        return 0;
    }
    virtual unsigned char f34()
    {
        return 0;
    }
    virtual unsigned char f35()
    {
        return 0;
    }
    virtual unsigned char f36()
    {
        return 0;
    }
    virtual unsigned char f37()
    {
        return 0;
    }
    virtual unsigned char f38()
    {
        return 0;
    }
    virtual unsigned char f39()
    {
        return 0;
    }
    virtual unsigned char f40()
    {
        return 0;
    }
    virtual unsigned char f41()
    {
        return 0;
    }
    virtual unsigned char f42()
    {
        return 0;
    }
    virtual unsigned char f43()
    {
        return 0;
    }
    virtual unsigned char f44()
    {
        return 0;
    }
    virtual unsigned char f45()
    {
        return 0;
    }
    virtual unsigned char f46()
    {
        return 0;
    }
    virtual unsigned char f47()
    {
        return 0;
    }
    virtual unsigned char f48()
    {
        return 0;
    }
    virtual unsigned char f49()
    {
        return 0;
    }
    virtual unsigned char f50()
    {
        return 0;
    }
    virtual unsigned char f51()
    {
        return 0;
    }
    virtual unsigned char f52()
    {
        return 0;
    }
    virtual unsigned char f53()
    {
        return 0;
    }
    virtual unsigned char f54()
    {
        return 0;
    }
    virtual unsigned char f55()
    {
        return 0;
    }
    virtual unsigned char f56()
    {
        return 0;
    }
    virtual unsigned char f57()
    {
        return 0;
    }
    virtual unsigned char f58()
    {
        return 0;
    }
    virtual unsigned char f59()
    {
        return 0;
    }
    virtual unsigned char f60()
    {
        return 0;
    }
    virtual unsigned char f61()
    {
        return 0;
    }
    virtual unsigned char f62()
    {
        return 0;
    }
    virtual unsigned char f63()
    {
        return 0;
    }
    virtual unsigned char f64()
    {
        return 0;
    }
    virtual unsigned char f65()
    {
        return 0;
    }
    virtual unsigned char f66()
    {
        return 0;
    }
    virtual unsigned char f67()
    {
        return 0;
    }
    virtual unsigned char f68()
    {
        return 0;
    }
    virtual unsigned char f69()
    {
        return 0;
    }
    virtual unsigned char f70()
    {
        return 0;
    }
    virtual unsigned char f71()
    {
        return 0;
    }
    virtual unsigned char f72()
    {
        return 0;
    }
    virtual unsigned char f73()
    {
        return 0;
    }
    virtual unsigned char f74()
    {
        return 0;
    }
    virtual unsigned char f75()
    {
        return 0;
    }
    virtual unsigned char f76()
    {
        return 0;
    }
    virtual unsigned char f77()
    {
        return 0;
    }
    virtual unsigned char f78()
    {
        return 0;
    }
    virtual unsigned char f79()
    {
        return 0;
    }
    virtual unsigned char f80()
    {
        return 0;
    }
    virtual unsigned char f81()
    {
        return 0;
    }
    virtual unsigned char f82()
    {
        return 0;
    }
    virtual unsigned char f83()
    {
        return 0;
    }
    virtual unsigned char f84()
    {
        return 0;
    }
    virtual unsigned char f85()
    {
        return 0;
    }
    virtual unsigned char f86()
    {
        return 0;
    }
    virtual unsigned char f87()
    {
        return 0;
    }
};

struct CellObstacleVirtual : public CellObstacleVirtualBase
{
    virtual unsigned char Check()
    {
        return 0;
    }
};



// Iterates a BGSPerkEntry list and calls NavMeshObstacleManager methods based on Check() and whether the referenced form type is 0x1C.
// @fnv 0x005576c0
// src: XBOX_PDB 0x005576c0
// pdb: TESObjectCELL::RemoveObstaclesAndDoors | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb locals: plist, tempAutoEvent, pref
void TESObjectCELL::RemoveObstaclesAndDoors()
{
    CellRefLockEnter();

    CellReferenceList<BGSPerkEntry*>* perkList = reinterpret_cast<CellReferenceList<BGSPerkEntry*>*>(GetRefList_009604f0());
    while (perkList)
    {
        BGSPerkEntry* perk = perkList->GetItem();
        if (perk)
        {
            if (reinterpret_cast<CellObstacleVirtual*>(perk)->Check())
            {
                NavMeshObstacleManager::GetSingleton()->NavMeshObstacleManager_RemoveObstacleForReference(reinterpret_cast<TESObjectREFR*>(perk));
            }

            if (::_FNV_GetFormType(reinterpret_cast<TESForm*>(
                    _FNV_GetObjectReference(reinterpret_cast<TESObjectREFR*>(perk)))) == 0x1C)
            {
                NavMeshObstacleManager::GetSingleton()->NavMeshObstacleManager_OnDoorRemove(reinterpret_cast<TESObjectREFR*>(perk));
            }
        }

        perkList = perkList->GetNext();
    }

    CellRefLockLeave();
}


class type_info;
__if_not_exists(DAT_01183028)
{
    extern const type_info DAT_01183028;
}
__if_not_exists(DAT_01183a1c)
{
    extern const type_info DAT_01183a1c;
}
__if_not_exists(DAT_01184704)
{
    extern const type_info DAT_01184704;
}
extern "C" void* __cdecl _FNV_DynamicCast(void*, long, const void*, const void*, int);
__if_not_exists(_g_thePlayer)
{
    extern void* _g_thePlayer;
}


struct TrespassActorDataView
{
    int GetFactionRank(TESFaction*, bool);
};
struct TrespassNpcView
{
    unsigned int unk00;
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
    TrespassActorDataView actorData;
};
struct TrespassPublicView
{
    unsigned char TESObjectCELL_GetPublicState();
};
struct TrespassReferenceView
{
    TESBoundObject* BGSSaveFormBuffer_GetForm();
};

struct TrespassActorView
{
    virtual void p000();
    virtual void p001();
    virtual void p002();
    virtual void p003();
    virtual void p004();
    virtual void p005();
    virtual void p006();
    virtual void p007();
    virtual void p008();
    virtual void p009();
    virtual void p010();
    virtual void p011();
    virtual void p012();
    virtual void p013();
    virtual void p014();
    virtual void p015();
    virtual void p016();
    virtual void p017();
    virtual void p018();
    virtual void p019();
    virtual void p020();
    virtual void p021();
    virtual void p022();
    virtual void p023();
    virtual void p024();
    virtual void p025();
    virtual void p026();
    virtual void p027();
    virtual void p028();
    virtual void p029();
    virtual void p030();
    virtual void p031();
    virtual void p032();
    virtual void p033();
    virtual void p034();
    virtual void p035();
    virtual void p036();
    virtual void p037();
    virtual void p038();
    virtual void p039();
    virtual void p040();
    virtual void p041();
    virtual void p042();
    virtual void p043();
    virtual void p044();
    virtual void p045();
    virtual void p046();
    virtual void p047();
    virtual void p048();
    virtual void p049();
    virtual void p050();
    virtual void p051();
    virtual void p052();
    virtual void p053();
    virtual void p054();
    virtual void p055();
    virtual void p056();
    virtual void p057();
    virtual void p058();
    virtual void p059();
    virtual void p060();
    virtual void p061();
    virtual void p062();
    virtual void p063();
    virtual void p064();
    virtual void p065();
    virtual void p066();
    virtual void p067();
    virtual void p068();
    virtual void p069();
    virtual void p070();
    virtual void p071();
    virtual void p072();
    virtual void p073();
    virtual void p074();
    virtual void p075();
    virtual void p076();
    virtual void p077();
    virtual void p078();
    virtual void p079();
    virtual void p080();
    virtual void p081();
    virtual void p082();
    virtual void p083();
    virtual void p084();
    virtual void p085();
    virtual void p086();
    virtual void p087();
    virtual void p088();
    virtual void p089();
    virtual void p090();
    virtual void p091();
    virtual void p092();
    virtual void p093();
    virtual void p094();
    virtual void p095();
    virtual void p096();
    virtual void p097();
    virtual void p098();
    virtual void p099();
    virtual void p100();
    virtual void p101();
    virtual void p102();
    virtual void p103();
    virtual void p104();
    virtual void p105();
    virtual void p106();
    virtual void p107();
    virtual void p108();
    virtual void p109();
    virtual void p110();
    virtual void p111();
    virtual void p112();
    virtual void p113();
    virtual void p114();
    virtual void p115();
    virtual void p116();
    virtual void p117();
    virtual void p118();
    virtual void p119();
    virtual void p120();
    virtual void p121();
    virtual void p122();
    virtual void p123();
    virtual void p124();
    virtual void p125();
    virtual void p126();
    virtual void p127();
    virtual void p128();
    virtual void p129();
    virtual void p130();
    virtual void p131();
    virtual void p132();
    virtual void p133();
    virtual bool V218();
    virtual void p135();
    virtual void p136();
    virtual void p137();
    virtual void p138();
    virtual void p139();
    virtual void p140();
    virtual void p141();
    virtual void p142();
    virtual void p143();
    virtual void p144();
    virtual void p145();
    virtual void p146();
    virtual void p147();
    virtual void p148();
    virtual void p149();
    virtual void p150();
    virtual void p151();
    virtual void p152();
    virtual void p153();
    virtual void p154();
    virtual void p155();
    virtual void p156();
    virtual void p157();
    virtual void p158();
    virtual void p159();
    virtual void p160();
    virtual void p161();
    virtual void p162();
    virtual void p163();
    virtual void p164();
    virtual void p165();
    virtual void p166();
    virtual void p167();
    virtual void p168();
    virtual void p169();
    virtual void p170();
    virtual void p171();
    virtual void p172();
    virtual void p173();
    virtual void p174();
    virtual void p175();
    virtual void p176();
    virtual void p177();
    virtual void p178();
    virtual void p179();
    virtual void p180();
    virtual void p181();
    virtual void p182();
    virtual void p183();
    virtual void p184();
    virtual void p185();
    virtual void p186();
    virtual void p187();
    virtual void p188();
    virtual void p189();
    virtual void p190();
    virtual void p191();
    virtual void p192();
    virtual bool V304();
};

// Returns false when the initial actor check fails; otherwise checks ownership, public status, actor references, and faction rank.
// @fnv 0x00546da0
// src: COMMUNITY 0x00546da0
// pdb: TESObjectCELL::CheckifTrespassing | TESObjectCELL.obj | retail, object-file run extension, high
// pdb params: apActor
// pdb locals: bflag, powner, pnpc, pfaction, iactrank, pactnpc, irank
bool TESObjectCELL::IsActorTrespassing(Actor* apActor)
{
    bool bHasResultObj = false;
    if (((TrespassActorView*)apActor)->V304())
        return false;
    TESForm* powner = ((DoorCell*)this)->GetOwner();
    if (powner && !((TrespassPublicView*)this)->TESObjectCELL_GetPublicState())
    {
        if (((TESObjectCELL*)this)->GetOwnershipGlobal() || !((TrespassActorView*)apActor)->V218())
            return bHasResultObj;
        TrespassNpcView* pnpc = (TrespassNpcView*)_FNV_DynamicCast(powner, 0, &DAT_01183028, &DAT_01183a1c, 0);
        if (pnpc)
        {
            if (pnpc != (TrespassNpcView*)((TrespassReferenceView*)apActor)->BGSSaveFormBuffer_GetForm())
                bHasResultObj = true;
        }
        else
        {
            TESFaction* pfaction = (TESFaction*)_FNV_DynamicCast(powner, 0, &DAT_01183028, &DAT_01184704, 0);
            if (pfaction)
            {
                int irank = ((TESObjectCELL*)this)->TESObjectCELL_GetOwnershipRank();
                TrespassNpcView* pactnpc =
                    (TrespassNpcView*)dynamic_cast<TESNPC*>(((TrespassReferenceView*)apActor)->BGSSaveFormBuffer_GetForm());
                int iactrank = pactnpc->actorData.GetFactionRank(pfaction, apActor == (void*)_g_thePlayer);
                if (iactrank < irank)
                    bHasResultObj = true;
            }
        }
    }
    return bHasResultObj;
}

namespace fnv_00541ce0 {
struct ImpactSwap_View7 // src: XBOX_DEBUG_PDB 0x8272f460 (old: FUN_0058f080)
{
    void ImpactSwap_Save();
};

using ::ImpactSwap;
using ::ExtraDataList_GetImpactSwap;

struct ExtraDataListSave_standin
{
    void WriteToSave();
};

struct CellSaveInteriorData
{
    void INTERIOR_DATA_Endian();
};

struct TwoValues_View2 // src: XBOX_DEBUG_PDB 0x827b1380 (old: S_00462230)
{
    void TwoValues_Endian();
};

struct TESForm_View125 // src: XBOX_DEBUG_PDB 0x824a09f0 (old: _ref_0084e3a0_standin)
{
    void* _ref_0084e3a0();
};

struct CellSaveTexture
{
    char* TESModel_GetModel();
    unsigned int FUN_0048cee0();
};

struct CellSaveFields
{
    unsigned int unk00, unk04, unk08, unk0c, unk10, unk14;
    TESFullName fullName;
    unsigned char flags, unk25;
    unsigned short unk26;
    ExtraDataList extras;
    unsigned int unk48, unk4c;
    float waterHeight;
    unsigned int unk54;
    CellSaveTexture texture;
};

bool TESForm_QEndianSwapOnSave_2();
void __cdecl _FUN_00485910(int, int);
void __cdecl _FUN_00485910(int, unsigned int);
void __cdecl _FUN_00485910(int, float);
void __cdecl TESForm_AddChunk_3(unsigned int, unsigned char);
void __cdecl AppendChunk(unsigned int, void*, unsigned int);
void __cdecl TESForm_AddChunkArray(unsigned int, void*, unsigned int);



// Writes the cell's save data, including interior/exterior data, lighting, water height, texture, and extra data list.
// @fnv 0x00541ce0
// src: XBOX_RETAIL_PDB 0x82365b70
// pdb: TESObjectCELL::Save | TESObjectCELL.obj | retail, vtable slot, high
// pdb locals: iid, pswap, pdata
} // namespace fnv_00541ce0

// src: XBOX_PDB 0x00541ce0
void TESObjectCELL::TESObjectCELL_Save()
{
    using namespace fnv_00541ce0;
    unsigned int imageSpaceModifier;
    ExteriorCellData* interiorData;
    ImpactSwap* lightingData;
    InteriorCellData* pInteriorData;

    reinterpret_cast<TESForm*>(this)->BeginFormRecord();
    reinterpret_cast<CellSaveFields*>(this)->fullName.TESFullName_Save();
    TESForm_AddChunk_3(0x41544144, (*reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 0x24)));

    if (this->IsCellInterior())
    {
        pInteriorData = this->GetInteriorData();
        if (TESForm_QEndianSwapOnSave_2())
            reinterpret_cast<CellSaveInteriorData*>(pInteriorData)->INTERIOR_DATA_Endian();

        AppendChunk(0x4c4c4358, pInteriorData, 0x2c);

        if (TESForm_QEndianSwapOnSave_2())
            reinterpret_cast<CellSaveInteriorData*>(pInteriorData)->INTERIOR_DATA_Endian();

        lightingData = ExtraDataList_GetImpactSwap(reinterpret_cast<TESDataHandler*>(this)->GetTESImageSpaceModifierList());
        if (lightingData)
            reinterpret_cast<ImpactSwap_View7*>(lightingData)->ImpactSwap_Save();
    }
    else
    {
        interiorData = this->GetExteriorData();
        if (TESForm_QEndianSwapOnSave_2())
            reinterpret_cast<TwoValues_View2*>(interiorData)->TwoValues_Endian();

        AppendChunk(0x434c4358, interiorData, 0xc);

        if (TESForm_QEndianSwapOnSave_2())
            reinterpret_cast<TwoValues_View2*>(interiorData)->TwoValues_Endian();
    }

    imageSpaceModifier =
        this->GetLightingTemplate()
            ? reinterpret_cast<unsigned int>(
                  reinterpret_cast<TESForm_View125*>(this->GetLightingTemplate())->_ref_0084e3a0())
            : 0;

    _FUN_00485910(0x504d544c, imageSpaceModifier);
    _FUN_00485910(0x4d414e4c, (*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0xdc)));
    _FUN_00485910(0x574c4358, reinterpret_cast<CellSaveFields*>(this)->waterHeight);

    TESForm_AddChunkArray(0x4d414e58, reinterpret_cast<CellSaveFields*>(this)->texture.TESModel_GetModel(),
                 reinterpret_cast<CellSaveFields*>(this)->texture.FUN_0048cee0() + 1);

    reinterpret_cast<ExtraDataListSave_standin*>(&(*reinterpret_cast<ExtraDataList*>(reinterpret_cast<char*>(this) + 0x28)))->WriteToSave();
    reinterpret_cast<TESForm*>(this)->FinishFormRecord();
}


namespace fnv_00543230 {
using ::TESForm;
using ::TESObjectCELL;
using ::TESChildCell;
using ::TESObjectCELL_GetInterior;
using ::TESObjectCELL_GetWorldSpace;
struct CellSaveFormID
{
    unsigned int TESForm_GetFormID();
};
struct TESObjectCELL_View14;
struct TESObjectCELL_View14 // src: XBOX_RETAIL_PDB 0x8236c730 (old: S00543230_CellOrder)
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual bool LessThan(TESForm*);
    bool TESObjectCELL_SavesBefore(TESForm* apForm);
    bool TESObjectCELL_GetPersistentCell();
    bool IsLessThan(TESForm*);
};
struct TESForm_View114 // src: XBOX_DEBUG_PDB 0x824a0300 (old: S00543230_FormTypeOrder)
{
    int TESForm_GetFormType();
};
// Applies cell-specific ordering checks for selected form types and falls back to FUN_00484020 for others.
// @fnv 0x00543230
// src: XBOX_PDB 0x00543230
// pdb: TESObjectCELL::SavesBefore | TESObjectCELL.obj | retail, vtable slot, high
// pdb params: apForm
// pdb locals: bretval, pcellchild, pothercell, bcheckblocks, potherworld, pworld
bool TESObjectCELL_View14::TESObjectCELL_SavesBefore(TESForm* apForm)
{
    bool result = false;
    switch (reinterpret_cast<TESForm_View114*>(apForm)->TESForm_GetFormType())
    {
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x42:
    case 0x43:
    case 0x69: {
        TESChildCell* child = dynamic_cast<TESChildCell*>(apForm);
        if (static_cast<void*>(child->GetSaveParentCell()) == this)
            result = true;
        else
            result = LessThan(reinterpret_cast<TESForm*>(child->GetSaveParentCell()));
        break;
    }
    case 0x41:
        if (!TESObjectCELL_GetInterior(this))
            result = static_cast<TESObjectCELL_View14*>(TESObjectCELL_GetWorldSpace(this))->LessThan(apForm);
        else
            result = true;
        break;
    case 0x39: {
        TESObjectCELL_View14* other = reinterpret_cast<TESObjectCELL_View14*>(dynamic_cast<TESObjectCELL*>(apForm));
        if (other)
        {
            if (TESObjectCELL_GetInterior(this) && !TESObjectCELL_GetInterior(other))
                result = true;
            else if (TESObjectCELL_GetInterior(this) == TESObjectCELL_GetInterior(other))
            {
                bool comparePosition = true;
                if (!TESObjectCELL_GetInterior(this))
                {
                    TESObjectCELL_View14* world = static_cast<TESObjectCELL_View14*>(TESObjectCELL_GetWorldSpace(this));
                    TESObjectCELL_View14* otherWorld = static_cast<TESObjectCELL_View14*>(TESObjectCELL_GetWorldSpace(other));
                    if (world != otherWorld)
                    {
                        result = world->LessThan(reinterpret_cast<TESForm*>(otherWorld));
                        comparePosition = false;
                    }
                    else if (TESObjectCELL_GetPersistentCell() != other->TESObjectCELL_GetPersistentCell())
                    {
                        if (TESObjectCELL_GetPersistentCell())
                            result = true;
                        else
                            result = false;
                        comparePosition = false;
                    }
                }
                if (comparePosition)
                {
                    if (reinterpret_cast<TESObjectCELL*>(this)->GetGroupBlockKey() <
                        reinterpret_cast<TESObjectCELL*>(other)->GetGroupBlockKey())
                        result = true;
                    else if (reinterpret_cast<TESObjectCELL*>(this)->GetGroupBlockKey() ==
                             reinterpret_cast<TESObjectCELL*>(other)->GetGroupBlockKey())
                    {
                        if (reinterpret_cast<TESObjectCELL*>(this)->GetGroupSubBlockKey() <
                            reinterpret_cast<TESObjectCELL*>(other)->GetGroupSubBlockKey())
                            result = true;
                        else if (reinterpret_cast<TESObjectCELL*>(this)->GetGroupSubBlockKey() ==
                                 reinterpret_cast<TESObjectCELL*>(other)->GetGroupSubBlockKey())
                        {
                            if (reinterpret_cast<CellSaveFormID*>(this)->TESForm_GetFormID() <
                                reinterpret_cast<CellSaveFormID*>(other)->TESForm_GetFormID())
                                result = true;
                        }
                    }
                }
            }
        }
        break;
    }
    default:
        result = IsLessThan(apForm);
        break;
    }
    return result;
}

}

namespace fnv_00543c50 {
using ::TESForm;
using ::TESObjectCELL;
using ::TESDataHandler;
using ::CellLightingTemplate;
using ::InteriorCellData;
using ::ExteriorCellData;
using ::CellReferenceList;
using ::TESImageSpaceModifier;
struct Animation_View51 // src: XBOX_DEBUG_PDB 0x825b2de0 (confidence: medium) (old: FUN_00497280_shell)
{
    unsigned int GetFieldAt124();
};

struct FUN_005e79a0_t
{
    bool TESForm_CompareAllComponents(TESForm* apCompare);
};

struct ExtraDataList_View110 // src: XBOX_RETAIL_PDB 0x822701c8 (old: FUN_004127e0_shell)
{
    bool ExtraDataList_CompareList(CellReferenceList<TESImageSpaceModifier*>* otherList);
};

struct CellCompareComponent
{
    virtual void* v0();
    virtual void* v1();
    virtual void* v2();
    virtual bool Compare(void* otherData);
};

struct CellCompareFields
{
    unsigned int field00;
    unsigned int field04;
    unsigned int field08;
    unsigned int field0c;
    unsigned int field10;
    unsigned int field14;
    unsigned int field18;
    unsigned int field1c;
    unsigned int field20;
    unsigned int field24;
    unsigned int field28;
    unsigned int field2c;
    unsigned int field30;
    unsigned int field34;
    unsigned int field38;
    unsigned int field3c;
    unsigned int field40;
    unsigned int field44;
    unsigned int field48;
    unsigned int field4c;
    float waterHeight;
    unsigned int field54;
    CellCompareComponent component;
};



extern int __cdecl _memcmp(const void* left, const void* right, unsigned int count);

// Returns true when a checked cell field, data block, image space modifier list, or component comparison reports a difference.
// @fnv 0x00543c50
// src: XBOX_RETAIL_PDB 0x82365e58
// pdb: TESObjectCELL::Compare | TESObjectCELL.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pComp, pdata, pcompdata
} // namespace fnv_00543c50

// src: XBOX_PDB 0x00543c50
bool TESObjectCELL::TESObjectCELL_Compare(TESForm* apCompare)
{
    using namespace fnv_00543c50;
    TESForm* pCompareCell;

    pCompareCell = reinterpret_cast<TESForm*>(dynamic_cast<TESObjectCELL*>(apCompare));

    if (!pCompareCell)
    {
        return true;
    }

    if (((FUN_005e79a0_t*)this)->TESForm_CompareAllComponents(pCompareCell))
    {
        return true;
    }

    if ((signed char)this->GetField24() != (signed char)((TESObjectCELL*)pCompareCell)->GetField24())
    {
        return true;
    }

    if ((*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0xdc)) != ((Animation_View51*)pCompareCell)->GetFieldAt124())
    {
        return true;
    }

    if (this->GetLightingTemplate() != ((TESObjectCELL*)pCompareCell)->GetLightingTemplate())
    {
        return true;
    }

    if (((CellCompareFields*)this)->waterHeight != ((CellCompareFields*)pCompareCell)->waterHeight)
    {
        return true;
    }

    if (this->IsCellInterior())
    {
        InteriorCellData* pdata;
        InteriorCellData* pCompareData;

        pdata = this->GetInteriorData();
        pCompareData = ((TESObjectCELL*)pCompareCell)->GetInteriorData();

        if (pdata && pCompareData && _memcmp(pdata, pCompareData, 0x2c) != 0)
        {
            return true;
        }
    }
    else
    {
        ExteriorCellData* pdata;
        ExteriorCellData* pCompareData;

        pdata = this->GetExteriorData();
        pCompareData = ((TESObjectCELL*)pCompareCell)->GetExteriorData();

        if (pdata && pCompareData && _memcmp(pdata, pCompareData, 0xc) != 0)
        {
            return true;
        }
    }

    if (((ExtraDataList_View110*)((TESDataHandler*)this)->GetTESImageSpaceModifierList())
            ->ExtraDataList_CompareList(reinterpret_cast<CellReferenceList<TESImageSpaceModifier*>*>(((TESDataHandler*)pCompareCell)->GetTESImageSpaceModifierList())))
    {
        return true;
    }

    if (((CellCompareFields*)this)->component.Compare(&((CellCompareFields*)pCompareCell)->component))
    {
        return true;
    }

    return false;
}


namespace cell547 {
struct C5Region
{
    TESImageSpace* TESWorldSpace_GetUsableImageSpace();
};
struct C5Cell
{
    TESImageSpace* TESObjectCELL_GetImageSpace();
    bool TESObjectCELL_GetInterior();
    C5Region* TESObjectCELL_GetWorldSpace();
    bool TESObjectCELL_GetFakeExterior();
    TESImageSpace* TESObjectCELL_GetUsableImageSpace();
};
}
using namespace cell547;

typedef TESForm*(__cdecl* GetFormFn)(unsigned int);

// Returns the cell image space, falling back to a region image space or form 0x160/0x161 depending on cell state.
// @fnv 0x00547680
// src: XBOX_PDB 0x00547680
// pdb: TESObjectCELL::GetUsableImageSpace | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb locals: pimagespace
TESImageSpace* C5Cell::TESObjectCELL_GetUsableImageSpace()
{
    TESImageSpace* m_pImageSpace = TESObjectCELL_GetImageSpace();
    if (!m_pImageSpace && !TESObjectCELL_GetInterior() && TESObjectCELL_GetWorldSpace())
    {
        m_pImageSpace = TESObjectCELL_GetWorldSpace()->TESWorldSpace_GetUsableImageSpace();
    }
    if (!m_pImageSpace && TESObjectCELL_GetInterior() && !TESObjectCELL_GetFakeExterior())
    {
        m_pImageSpace = dynamic_cast<TESImageSpace*>(((GetFormFn)TESForm_GetFormByNumericID)(0x160));
    }
    else if (!m_pImageSpace)
    {
        m_pImageSpace = dynamic_cast<TESImageSpace*>(((GetFormFn)TESForm_GetFormByNumericID)(0x161));
    }
    return m_pImageSpace;
}
