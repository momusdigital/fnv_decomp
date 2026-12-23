
// src/fallout/interface/menus/vatsmenu_o2_variant_od_oy_noo2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/fallout/interface/menus/vatsmenu_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)
#include "vatsmenu_decls.h"
#include "../../../../include/Menu.h"
#include "../../../../include/AnimIdle.h"
#include "../../../../include/GameTimerRecord.h"
#include "../../../../include/NiPoint3.h"
#include "../../../../include/TESObjectREFR.h"
struct ItemListElement;
struct ItemList
{
    ItemListElement** FUN_006815c0();
    void FUN_0063f7b0();
};
struct ItemListContainer
{
    char pad[8];
    ItemList items;
    ~ItemListContainer();
};
struct TargetList
{
    ItemListContainer** FUN_006815c0();
    void FUN_0063f7b0();
};
struct GlobalObject2_0096a2d0
{
    int x;
};
extern GlobalObject2_0096a2d0 VATSMenu_xTargetList_View; // src: XBOX_RETAIL_PDB 0x83073a1c (old: g_011db150)
void VATSMenu_ClearTargetList();
struct FUN_007ebd30_This
{
    char pad[0x374];
    float fValue;
    float __thiscall FUN_007ebd30();
};
extern int VATSMenu_pVatsMenu; // src: XBOX_RETAIL_PDB 0x830739cc (old: DAT_011db0d4)
void __cdecl VATSMenu_SetHeadingReached(int a1);
// Exe 0x007f68a0: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct VatsmenuOffset08View
{
    unsigned int GetFlags();
};
extern int pVATS; // src: XBOX_RETAIL_PDB 0x8302dd30 (old: DAT_011f2250)
struct Caller007efa10
{
    void __thiscall UpdateQueueEntry(int a1, int a2, int a3);
};
struct VATSMenu_View7 // src: XBOX_RETAIL_PDB 0x825b0848 (old: FUN_007ef710_This)
{
    char _pad[0xF8];
    bool m_bFirstFlag;
    bool __thiscall HandleKey(int aiKey);
};
struct InterfaceManager_View26 // src: XBOX_DEBUG_PDB 0x829bae50 (confidence: medium) (old: FUN_0070ec70_This)
{
    int __thiscall InterfaceManager_GetMouseWheel();
};
void* __cdecl InterfaceManager_GetSingleton();
struct FUN_007ef760_Owner
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(int, int);
    void __thiscall VATSMenu_DoWheelMove(int aiID, Tile* apTarget);
};
struct Vec2Tmp
{
    float x;
    float y;
    Vec2Tmp DivideBy(float) const;
};
struct VatsTargetEntryList
{
    bool FUN_008256d0();
    ItemListContainer** FUN_006815c0();
    VatsTargetEntryList* FUN_00726070();
};
struct StandIn
{
    VatsTargetEntryList* FindListEntryForTarget(TESObjectREFR* apTarget);
};
void __cdecl _FNV_Warning(char const*);
void __cdecl Interface_EmergencyCloseAllMenusAndBreakStuff();
void __cdecl ShutdownVats();
Tile* VATSMenu_VatsMenuRenderTemplate(Tile* apParent, char const* axName);
Tile* __cdecl FindNamedTile(Tile*, char const*);
void __cdecl _FNV_Warning(char const*);
void __cdecl Interface_EmergencyCloseAllMenusAndBreakStuff();
void __cdecl ShutdownVats();
Tile* __cdecl VATSMenu_VatsMenuGetTileByName(Tile* apTarget, char const* apName);
extern GameTimerRecord g_timeGlobal;
struct DAT_Pointee_7f4bb0
{
    char pad[0x10F];
    unsigned char flag;
    char pad2[4];
    int t;
};
bool VATSMenu_SelectLeftHeld();
// Exe 0x007f68a0: unit-local ListBox view; declarations and layout are preserved.
struct VatsListCallView
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual Tile* v5(int);
    int GetFilteredCount(int);
    Tile* ListBox_unsigned_int_GetLastItem();
};


struct __declspec(align(16)) B006815c0
{
    char pad[16];
    B006815c0();
};

B006815c0* __cdecl NI2HK(B006815c0* arhkTran, const NiPoint3& arNiTran);

class bhkPickData_View3 // src: XBOX_DEBUG_PDB 0x825c5c68 (old: Class_007f68a0)
{
  public:
    void bhkPickData_SetLength(B006815c0* arLength);
    void bhkPickData_SetLength(const NiPoint3& arLength);
};

// @fnv 0x007f68a0
// src: XBOX_PDB 0x007f68a0
// pdb: bhkPickData::SetLength | VATSMenu.obj | debug, call graph, high
// pdb params: arLength
// pdb locals: hkv
void bhkPickData_View3::bhkPickData_SetLength(const NiPoint3& arLength)
{
    B006815c0 vec;
    bhkPickData_SetLength(NI2HK(&vec, arLength));
}

struct Quest007f6af0
{
    float QueuedModel_GetOverriddenVisualDistance();
};
struct Light007f6af0
{
    float TESCombatStyle_GetWeaponMinRangeMult();
};
struct NiCamera_View2 // src: XBOX_DEBUG_PDB 0x8393f3d8 (confidence: medium) (old: Anim007f6af0)
{
    void MapScreenToRay(int, int, NiPoint3*, NiPoint3*, int);
};
struct Node007f6af0
{
    NiCamera_View2* BSFaceGenNiNode_GetAnimationData();
};
Node007f6af0* Main_GetWorldSceneGraph();
extern float fFarthestTarget; // src: XBOX_RETAIL_PDB 0x83025a7c (confidence: medium) (old: DAT_011a0b74)
struct CFilter_View3 // src: XBOX_DEBUG_PDB 0x825c54f0 (old: Filter007f6af0)
{
    int field_00;
    CFilter_View3()
    {}
    CFilter_View3(int);
    void CFilter_SetLayer(int);
    void CFilter_SetGroup(unsigned);
    unsigned CFilter_GetGroup();
};
struct hkpWorldRayCastOutput_View5 // src: XBOX_DEBUG_PDB 0x828d7b90 (old: Hit007f6af0)
{
    int field_00[20];
    void* field_50;
    int field_54[3];
    hkpWorldRayCastOutput_View5* hkpWorldRayCastOutput_Constructor(hkpWorldRayCastOutput_View5*);
};
struct Hits007f6af0
{
    int FUN_00726070();
    hkpWorldRayCastOutput_View5* GetEntryAt(int);
};
struct Response007f6af0
{
    Hits007f6af0* GetVoiceFilePath();
};
struct __declspec(align(16)) hkpAllRayHitCollector_View // src: XBOX_DEBUG_PDB 0x825c55a0 (old: Collector007f6af0)
{
    int field_00[198];
    hkpAllRayHitCollector_View();
    virtual ~hkpAllRayHitCollector_View();
};
struct __declspec(align(16)) bhkPickData_View // src: XBOX_DEBUG_PDB 0x825c5788 (old: Ray007f6af0)
{
    char field_00[176];
    bhkPickData_View();
    void bhkPickData_SetFilter(int);
    void bhkPickData_SetFrom(NiPoint3*);
    void bhkPickData_SetLength(NiPoint3 const&);
    void bhkPickData_SetAllCollector(hkpAllRayHitCollector_View*);
    Response007f6af0* DialoguePackage_GetCurrentDialogItem();
};
struct World007f6af0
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
    virtual void v50(bhkPickData_View*);
};
struct CFilter_View19 // src: XBOX_DEBUG_PDB 0x825c5530 (old: PlayerFilter007f6af0)
{
    int field_00;
    unsigned CFilter_GetGroup();
};
struct MobileObject_View13 // src: XBOX_RETAIL_PDB 0x826b7438 (old: Player007f6af0)
{
    void MobileObject_DeleteCurrentProcess(CFilter_View19*);
    void* GetTarget();
};
extern MobileObject_View13* crt_pPlayer; // src: XBOX_RETAIL_PDB 0x83077e10 (old: DAT_011dea3c)
World007f6af0* __fastcall TESObjectCELL_GetbhkWorld(void*);
void FUN_00c82870(int, unsigned __int64);
void* GetAVObjectForCollidable(void*);
TESObjectREFR* TESObjectREFR_FindReferenceFor3D(void*);
extern ItemListContainer* pVATSTarget; // src: XBOX_RETAIL_PDB 0x8308ac00 (old: DAT_011f21cc)
struct VATSMenu_View13 // src: XBOX_RETAIL_PDB 0x825ab3b8 (old: Owner007f6af0)
{
    char field_00[0x10e];
    unsigned char field_10e;
    void UpdateLimbHighlight();
};
// @fnv 0x007f6af0
// src: XBOX_PDB 0x007f6af0
// pdb: VATSMenu::PickNewTarget | VATSMenu.obj | debug, upstream name already matches, high
// pdb locals: collector, dir, origin, fltr, uimultiLayer, icolFilter, ptargetRef, fpickLength, pd, i, pav, pref, point, ptarget
bool __fastcall VATSMenu_PickNewTarget(VATSMenu_View13* self)
{
    if (self->field_10e)
        return false;
    float distance = fFarthestTarget;
    NiPoint3 origin;
    NiPoint3 direction;
    Main_GetWorldSceneGraph()->BSFaceGenNiNode_GetAnimationData()->MapScreenToRay((int)((Light007f6af0*)InterfaceManager_GetSingleton())->TESCombatStyle_GetWeaponMinRangeMult(),
                                                   (int)((Quest007f6af0*)InterfaceManager_GetSingleton())->QueuedModel_GetOverriddenVisualDistance(), &origin,
                                                   &direction, 0);
    bhkPickData_View ray;
    unsigned int mask = 0x140;
    FUN_00c82870(0x27, mask);
    CFilter_View19 playerFilter;
    crt_pPlayer->MobileObject_DeleteCurrentProcess(&playerFilter);
    CFilter_View3 filter(0);
    filter.CFilter_SetLayer(0x27);
    filter.CFilter_SetGroup(playerFilter.CFilter_GetGroup());
    ray.bhkPickData_SetFilter(filter.field_00);
    ray.bhkPickData_SetFrom(&origin);
    ray.bhkPickData_SetLength(direction * distance);
    hkpAllRayHitCollector_View collector;
    ray.bhkPickData_SetAllCollector(&collector);
    World007f6af0* world = TESObjectCELL_GetbhkWorld(crt_pPlayer->GetTarget());
    world->v50(&ray);
    int unused = 0;
    for (int i = 0; i < ray.DialoguePackage_GetCurrentDialogItem()->GetVoiceFilePath()->FUN_00726070(); ++i)
    {
        hkpWorldRayCastOutput_View5 hit;
        hit.hkpWorldRayCastOutput_Constructor(ray.DialoguePackage_GetCurrentDialogItem()->GetVoiceFilePath()->GetEntryAt(i));
        void* object = GetAVObjectForCollidable(hit.field_50);
        TESObjectREFR* ref = TESObjectREFR_FindReferenceFor3D(object);
        if (object)
        {
            VatsTargetEntryList* entry = ((StandIn*)self)->FindListEntryForTarget(ref);
            if (entry && *(ItemListContainer**)*entry->FUN_006815c0() == pVATSTarget)
            {
                return false;
            }
            else if (entry)
            {
                VATSMenu_SetHeadingReached(0);
                self->UpdateLimbHighlight();
                pVATSTarget = *(ItemListContainer**)*entry->FUN_006815c0();
                return true;
            }
            ref = 0;
        }
    }
    return false;
}
