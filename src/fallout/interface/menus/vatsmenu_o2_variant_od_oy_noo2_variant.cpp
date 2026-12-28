
// src/fallout/interface/menus/vatsmenu_o2_variant_od_oy_noo2_variant.cpp - flag-variant unit created 2026-10-27 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /Od /GS /EHsc /Gy /GF /Oy- (unit src/fallout/interface/menus/vatsmenu_o2_variant.cpp lists /MT /O2 /GS /EHsc /Gy /GF). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/fallout/interface/menus/vatsmenu_o2_variant.cpp - flag-variant unit created 2026-10-17 by flag_variants.py for src/fallout/interface/menus/vatsmenu.cpp functions whose prologue its flags cannot
// produce (frameless code in an /Od unit). Declarations copied from that unit's skeleton; move the functions to their real unit once identified.
#include "vatsmenu_decls.h"
#include "../../../../include/Menu.h"
#include "../../../../include/AnimIdle.h"
#include "../../../../include/GameTimerRecord.h"
#include "../../../../include/NiPoint3.h"
#include "../../../../include/TESObjectREFR.h"
struct ItemListElement;
struct ItemList
{
    ItemListElement** GetItem_Class_006815c0();
    void RemoveHead();
};
struct ItemListContainer
{
    char pad[8];
    ItemList items;
    ~ItemListContainer();
};
struct TargetList
{
    ItemListContainer** GetItem_Class_006815c0();
    void RemoveHead();
};
struct BSSimpleList_VATS_COMMAND_GlobalObject2
{
    int x;
};
extern BSSimpleList_VATS_COMMAND_GlobalObject2 mTargets_011db150;
void VATSMenu_ClearTargetList();
struct GetVATSRequiredSkill_Class
{
    char pad[0x374];
    float fValue;
    float __thiscall GetVATSRequiredSkill();
};
extern int g_mgrB;
void __cdecl VATSMenu_SetHeadingReached(int a1);
// Exe 0x007f68a0: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct VatsmenuOffset08View
{
    unsigned int GetFlags();
};
extern int actorVats_011f2250;
struct VATSMenu_Caller
{
    void __thiscall UpdateQueueEntry(int a1, int a2, int a3);
};
struct VATSMenu_View
{
    char _pad[0xF8];
    bool m_bFirstFlag;
    bool __thiscall HandleKey(int aiKey);
};
struct InterfaceManager_GetMouseWheel_Class
{
    int __thiscall InterfaceManager_GetMouseWheel();
};
void* __cdecl InterfaceManager_GetSingleton();
struct DoWheelMove_Owner
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(int, int);
    void __thiscall DoWheelMove(int aiID, Tile* apTarget);
};
struct Vec2Tmp
{
    float x;
    float y;
    Vec2Tmp DivideBy(float) const;
};
struct VatsTargetEntryList
{
    bool IsEmpty_Class_008256d0();
    ItemListContainer** GetItem_Class_006815c0();
    VatsTargetEntryList* BSstrcat_00726070();
};
struct StandIn
{
    VatsTargetEntryList* FindListEntryForTarget(TESObjectREFR* apTarget);
};
void __cdecl _FNV_Warning(char const*);
void __cdecl EmergencyCloseAllMenusAndBreakStuff();
void __cdecl ShutdownVats();
Tile* VATSMenu_VatsMenuRenderTemplate(Tile* apParent, char const* axName);
Tile* __cdecl FindNamedTile(Tile*, char const*);
void __cdecl _FNV_Warning(char const*);
void __cdecl EmergencyCloseAllMenusAndBreakStuff();
void __cdecl ShutdownVats();
Tile* __cdecl VATSMenu_VatsMenuGetTileByName(Tile* apTarget, char const* apName);
extern GameTimerRecord g_timeGlobal;
struct VATSMenu_DAT_Pointee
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


struct __declspec(align(16)) NiMatrix3_View
{
    char pad[16];
    NiMatrix3_View();
};

NiMatrix3_View* __cdecl NI2HK(NiMatrix3_View* arhkTran, const NiPoint3& arNiTran);

class bhkPickData
{
  public:
    void bhkPickData_SetLength(NiMatrix3_View* arLength);
    void bhkPickData_SetLength(const NiPoint3& arLength);
};

// @fnv 0x007f68a0
// src: XBOX_DEBUG_PDB 0x007f68a0
// pdb: bhkPickData::SetLength | VATSMenu.obj | debug, call graph, high
// pdb params: arLength
// pdb locals: hkv
void bhkPickData::bhkPickData_SetLength(const NiPoint3& arLength)
{
    NiMatrix3_View vec;
    bhkPickData_SetLength(NI2HK(&vec, arLength));
}

struct VATSMenu_Quest
{
    float QueuedModel_GetOverriddenVisualDistance();
};
struct VATSMenu_Light
{
    float TESCombatStyle_GetWeaponMinRangeMult();
};
struct NiCamera_Anim
{
    void MapScreenToRay(int, int, NiPoint3*, NiPoint3*, int);
};
struct BSFaceGenNiNode_Node
{
    NiCamera_Anim* GetAnimationData();
};
BSFaceGenNiNode_Node* Main_GetWorldSceneGraph();
extern float kVATSPickTargetStartDistance;
struct VATSMenu_Filter
{
    int field_00;
    VATSMenu_Filter()
    {}
    VATSMenu_Filter(int);
    void CFilter_SetLayer(int);
    void CFilter_SetGroup(unsigned);
    unsigned CFilter_GetGroup();
};
struct VATSMenu_Hit
{
    int field_00[20];
    void* field_50;
    int field_54[3];
    VATSMenu_Hit* hkpWorldRayCastOutput_hkpWorldRayCastOutput(VATSMenu_Hit*);
};
struct VATSMenu_Hits
{
    int BSstrcat_00726070();
    VATSMenu_Hit* GetEntryAt(int);
};
struct VATSMenu_Response
{
    VATSMenu_Hits* GetVoiceFilePath();
};
struct __declspec(align(16)) VATSMenu_Collector
{
    int field_00[198];
    VATSMenu_Collector();
    virtual ~VATSMenu_Collector();
};
struct __declspec(align(16)) bhkPickData_Ray
{
    char field_00[176];
    bhkPickData_Ray();
    void bhkPickData_SetFilter(int);
    void bhkPickData_SetFrom(NiPoint3*);
    void bhkPickData_SetLength(NiPoint3 const&);
    void bhkPickData_SetAllCollector(VATSMenu_Collector*);
    VATSMenu_Response* DialoguePackage_GetCurrentDialogItem();
};
struct VATSMenu_World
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
    virtual void v50(bhkPickData_Ray*);
};
struct VATSMenu_PlayerFilter
{
    int field_00;
    unsigned CFilter_GetGroup();
};
struct MobileObject_Player
{
    void MobileObject_DeleteCurrentProcess(VATSMenu_PlayerFilter*);
    void* GetTarget();
};
extern MobileObject_Player* g_thePlayer_011dea3c_2;
VATSMenu_World* __fastcall TESObjectCELL_GetbhkWorld(void*);
void SetTargetMaskForSelection(int, unsigned __int64);
void* GetAVObjectForCollidable(void*);
TESObjectREFR* TESObjectREFR_FindReferenceFor3D(void*);
extern ItemListContainer* g_pkUAMVATSTarget_011f21cc;
struct VATSMenu_Owner
{
    char field_00[0x10e];
    unsigned char field_10e;
    void UpdateLimbHighlight();
};
// @fnv 0x007f6af0
// src: XBOX_DEBUG_PDB 0x007f6af0
// pdb: VATSMenu::PickNewTarget | VATSMenu.obj | debug, upstream name already matches, high
// pdb locals: collector, dir, origin, fltr, uimultiLayer, icolFilter, ptargetRef, fpickLength, pd, i, pav, pref, point, ptarget
bool __fastcall VATSMenu_PickNewTarget(VATSMenu_Owner* self)
{
    if (self->field_10e)
        return false;
    float distance = kVATSPickTargetStartDistance;
    NiPoint3 origin;
    NiPoint3 direction;
    Main_GetWorldSceneGraph()->GetAnimationData()->MapScreenToRay((int)((VATSMenu_Light*)InterfaceManager_GetSingleton())->TESCombatStyle_GetWeaponMinRangeMult(),
                                                   (int)((VATSMenu_Quest*)InterfaceManager_GetSingleton())->QueuedModel_GetOverriddenVisualDistance(), &origin,
                                                   &direction, 0);
    bhkPickData_Ray ray;
    unsigned int mask = 0x140;
    SetTargetMaskForSelection(0x27, mask);
    VATSMenu_PlayerFilter playerFilter;
    g_thePlayer_011dea3c_2->MobileObject_DeleteCurrentProcess(&playerFilter);
    VATSMenu_Filter filter(0);
    filter.CFilter_SetLayer(0x27);
    filter.CFilter_SetGroup(playerFilter.CFilter_GetGroup());
    ray.bhkPickData_SetFilter(filter.field_00);
    ray.bhkPickData_SetFrom(&origin);
    ray.bhkPickData_SetLength(direction * distance);
    VATSMenu_Collector collector;
    ray.bhkPickData_SetAllCollector(&collector);
    VATSMenu_World* world = TESObjectCELL_GetbhkWorld(g_thePlayer_011dea3c_2->GetTarget());
    world->v50(&ray);
    int unused = 0;
    for (int i = 0; i < ray.DialoguePackage_GetCurrentDialogItem()->GetVoiceFilePath()->BSstrcat_00726070(); ++i)
    {
        VATSMenu_Hit hit;
        hit.hkpWorldRayCastOutput_hkpWorldRayCastOutput(ray.DialoguePackage_GetCurrentDialogItem()->GetVoiceFilePath()->GetEntryAt(i));
        void* object = GetAVObjectForCollidable(hit.field_50);
        TESObjectREFR* ref = TESObjectREFR_FindReferenceFor3D(object);
        if (object)
        {
            VatsTargetEntryList* entry = ((StandIn*)self)->FindListEntryForTarget(ref);
            if (entry && *(ItemListContainer**)*entry->GetItem_Class_006815c0() == g_pkUAMVATSTarget_011f21cc)
            {
                return false;
            }
            else if (entry)
            {
                VATSMenu_SetHeadingReached(0);
                self->UpdateLimbHighlight();
                g_pkUAMVATSTarget_011f21cc = *(ItemListContainer**)*entry->GetItem_Class_006815c0();
                return true;
            }
            ref = 0;
        }
    }
    return false;
}
