// fallout_shared/magic/alchemyitem.cpp: AlchemyItem, AlchemySave, AlchemyItemMagic (26 functions)

#include "../../../include/IngredientItem.h"
#include "../../../include/MagicItemObject.h"
#include "../../../include/TESScriptableForm.h"
#include "../../../include/TESWeightForm.h"
#include "../../../include/TESSound.h"
#include "../../../include/BGSListForm.h"
#include "../../../include/BaseFormComponent.h"
#include "../../../include/EffectItemList.h"
#include "../../../include/MagicItem.h"
#include "../../../include/TESBoundObject.h"
#include "../../../include/TESFile.h"
#include "../../../include/BGSDestructibleObjectForm.h"
#include "../../../include/BGSPickupPutdownSounds.h"
#include "../../../include/SpellItem.h"
#include "../../../include/TESModelTextureSwap.h"
#include "../../../include/AlchemyItem.h"

// The shared AlchemyItem has raw storage rather than the TESIcon subobject
// at 0xCC. Adopting it changes the constructor (0x00402820) and destructor
// (0x00402D50), so retain these local definitions until that member is shared.

class TESFormInitFlag
{
  public:
    bool IsFormInitialized() const;
};

int Warning(const char* format, ...);

// @fnv 0x00402ea0
// pdb: AlchemyItem::InitializeData | AlchemyItem.obj | debug, object-file run extension, low
void AlchemyItem::ResetFormData()
{
    unk0B8 = -1;
    unk0BC = 0;
    unk0C0 = 0;
    unk0C4 = 0.0f;
    unk0C8 = 0;
    ((IngredientItem*)this)->IngredientItem::InitializeComponent();
}

// @fnv 0x004030f0
// pdb: AlchemyItem::InitItem | AlchemyItem.obj | retail, string-set bridge, high
// pdb locals: itempInt
void AlchemyItem::InitItem()
{
    if (((TESFormInitFlag*)this)->IsFormInitialized())
        return;

    ((TESScriptableForm*)((char*)this + 0x88))->InitItem((TESForm*)this);
    ((BGSDestructibleObjectForm*)((char*)this + 0xA4))->InitItem((TESForm*)this);
    ((TESModelTextureSwap*)((char*)this + 0x4C))->InitItem((TESForm*)this);
    ((MagicItemObject*)this)->MagicItemObject::InitItem();
    ((BGSPickupPutdownSounds*)((char*)this + 0xAC))->InitItem((TESForm*)this);

    unsigned int formID = (unsigned int)CombatController_GetTarget();
    if (formID)
    {
        TESForm::RemapFormIDForFile(formID, ((TESForm*)this)->GetFile(-1));
        FUN_00874460(dynamic_cast<SpellItem*>(TESForm::GetFormByID(formID)));
        if (!CombatController_GetTarget())
        {
            Warning("MASTERFILE: Failed to find addiction item (%08X) for ingestible '%s' (%08X).", formID, GetName(),
                    ((TESForm*)this)->GetFormID());
        }
    }

    formID = GetFieldC8();
    if (formID)
    {
        TESForm::RemapFormIDForFile(formID, ((TESForm*)this)->GetFile(-1));
        SetSound(dynamic_cast<TESSound*>(TESForm::GetFormByID(formID)));
        if (!GetFieldC8())
        {
            Warning("MASTERFILE: Failed to find consumption sound (%08X) for ingestible '%s' (%08X).", formID,
                    GetName(), ((TESForm*)this)->GetFormID());
        }
    }
}

// @fnv 0x00402ef0
// pdb: AlchemyItem::ClearData | AlchemyItem.obj | debug, upstream name already matches, high
void AlchemyItem::ClearData()
{
    ((EffectItemList*)((char*)this + 0x3C))->RemoveAllEffectItems();
    ((IngredientItem*)this)->IngredientItem::InitializeComponent();
}

// @fnv 0x004030d0
void AlchemyItem::SetSound(TESSound* sound)
{
    unk0C8 = (int)sound;
}

// @fnv 0x004030b0
// src: XBOX_PDB 0x004030b0
void* AlchemyItem::CombatController_GetTarget()
{
    return (void*)unk0C0;
}

struct AlchemyItem_View2 : public AlchemyItem // src: XBOX_DEBUG_PDB 0x824a3df8 (old: FUN_004029d0_shell)
{
    bool AlchemyItem_IsFlagSet(int);
};

// @fnv 0x004029d0
// src: XBOX_PDB 0x004029d0
bool AlchemyItem_View2::AlchemyItem_IsFlagSet(int aiFlag)
{
    return (*((unsigned char*)this + 0xbc) & aiFlag) != 0;
}

extern int BaseFormComponent_vftable; // src: EXE 0x01011d68 (old: DAT_01011d68)

// @fnv 0x00402d30
// src: EXE 0x00402d30
int* __fastcall BaseFormComponent_BaseFormComponent(int* this_ptr)
{
    *this_ptr = (int)&BaseFormComponent_vftable;
    return this_ptr;
}

// @fnv 0x00403570
unsigned short TESFile::GetFormVersion()
{
    return *reinterpret_cast<unsigned short*>(reinterpret_cast<char*>(this) + 0x254);
}

extern unsigned int _data_011c16bc;
// @fnv 0x00402b40
// pdb: MagicItemObject::MagicItemObject | AlchemyItem.obj | retail, upstream name already matches, high
MagicItemObject::MagicItemObject()
{}

namespace fnv_004029b0 {
struct AlchemyItem_View2 // src: XBOX_DEBUG_PDB 0x824a3df8 (old: FUN_004029d0_shell)
{
    bool AlchemyItem_IsFlagSet(int);
    bool AlchemyItem_IsAutoCalc();
};

// @fnv 0x004029b0
// src: COMMUNITY 0x004029b0
// pdb: AlchemyItem::IsAutoCalc | AlchemyItem.obj | debug, upstream name already matches, high
bool AlchemyItem_View2::AlchemyItem_IsAutoCalc()
{
    return !AlchemyItem_IsFlagSet(1);
}
}  // namespace fnv_004029b0

void _Deallocate(void* p);

struct AlchemyItem_View10 : BaseFormComponent // src: XBOX_RETAIL_PDB 0x822651d8 (confidence: medium) (old: FUN_00402b10_shell)
{
    void* FreeAndMaybeDeallocate(unsigned int flags);
};

// Calls BaseFormComponent::Free, deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00402b10
// pdb: AlchemyItem::`scalar deleting destructor' | AlchemyItem.obj | retail, object-file run extension, low
void* AlchemyItem_View10::FreeAndMaybeDeallocate(unsigned int flags)
{
    BaseFormComponent::Free();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

template <int N> struct EndianSizeTag
{
};

void __cdecl BSEndian(int*, EndianSizeTag<2>);

struct AlchemyItemData // src: XBOX_DEBUG_PDB 0x824a5038 (old: FUN_00403720_shell)
{
    void __thiscall SwapEndian();
};

// @fnv 0x00403720
// pdb: AlchemyItemData::Endian | AlchemyItem.obj | debug, object-file run extension, low
void __thiscall AlchemyItemData::SwapEndian()
{
    BSEndian((int*)this, EndianSizeTag<2>());
    BSEndian((int*)((char*)this + 8), EndianSizeTag<2>());
    BSEndian((int*)((char*)this + 12), EndianSizeTag<2>());
    BSEndian((int*)((char*)this + 16), EndianSizeTag<2>());
}

namespace fnv_00402a90 {
struct AlchemyItem_View2 // src: XBOX_DEBUG_PDB 0x824a3df8 (old: FUN_004029d0_shell)
{
    bool AlchemyItem_IsFlagSet(int);
};

struct AlchemyItem_View8 // src: XBOX_RETAIL_PDB 0x82264e80 (old: FUN_00402a90_shell)
{
    bool AlchemyItem_IsFood();
};
// Returns true when the object at this-0x3c passes FUN_004029d0(2) and this object's FUN_00405da0 returns false.
// @fnv 0x00402a90
// src: COMMUNITY 0x00402a90
// pdb: AlchemyItem::IsFood | AlchemyItem.obj | retail, upstream name already matches, high
bool AlchemyItem_View8::AlchemyItem_IsFood()
{
    return ((AlchemyItem_View2*)((char*)this - 0x3c))->AlchemyItem_IsFlagSet(2) && !((EffectItemList*)this)->HasDetrimentalEffect();
}
}  // namespace fnv_00402a90

namespace fnv_00402ae0 {
struct AlchemyItem_View2 // src: XBOX_DEBUG_PDB 0x824a3df8 (old: FUN_004029d0_shell)
{
    bool AlchemyItem_IsFlagSet(int);
};

struct AlchemyItem_View9 // src: XBOX_DEBUG_PDB 0x824a3fa0 (old: FUN_00402ae0_shell)
{
    bool AlchemyItem_IsMedicine();
};

// @fnv 0x00402ae0
// src: COMMUNITY 0x00402ae0
// pdb: AlchemyItem::IsMedicine | AlchemyItem.obj | debug, upstream name already matches, high
bool AlchemyItem_View9::AlchemyItem_IsMedicine()
{
    return ((AlchemyItem_View2*)((char*)this - 0x3c))->AlchemyItem_IsFlagSet(4);
}
}  // namespace fnv_00402ae0

// This helper destroys the two subobjects without installing a derived vtable.
struct MagicItemObjectMembers
{
    TESBoundObject object;
    MagicItem magic;
    ~MagicItemObjectMembers();
    void* FreeAndMaybeDeallocate(unsigned int flags);
};

// @fnv 0x00402bc0
MagicItemObjectMembers::~MagicItemObjectMembers()
{}

// Destroy the subobjects, optionally deallocate this, and return this.
// @fnv 0x00402c60
// pdb: MagicItemObject::~MagicItemObject | AlchemyItem.obj | debug, object-file run extension, low
void* MagicItemObjectMembers::FreeAndMaybeDeallocate(unsigned int flags)
{
    this->~MagicItemObjectMembers();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct TESModelTextureSwap_View7 // src: XBOX_RETAIL_PDB 0x822d1968 (old: S_0048a520)
{
    void ProcessAndFreeData(unsigned int, unsigned int, unsigned int);
};
struct TESTexture_View6 // src: XBOX_DEBUG_PDB 0x825a5ce0 (old: FUN_0048e370_obj)
{
    void TESTexture_Save(unsigned int);
};
struct BGSMessageIcon_View // src: XBOX_DEBUG_PDB 0x82582538 (old: FUN_0047a240_shell)
{
    void BGSMessageIcon_Save(unsigned int);
};
struct BGSDestructibleObjectForm_View10 // src: XBOX_RETAIL_PDB 0x822bebf8 (old: S_00477f20)
{
    void BGSDestructibleObjectForm_Save(void);
};
struct BGSPickupPutdownSounds_View // src: XBOX_RETAIL_PDB 0x822c3a08 (old: FUN_0047b560_holder)
{
    void BGSPickupPutdownSounds_Save(void);
};
struct BGSEquipType_View2 // src: XBOX_DEBUG_PDB 0x82580900 (old: FUN_00479350_shell)
{
    void BGSEquipType_Save(void);
};
struct TESForm_View13 // src: XBOX_DEBUG_PDB 0x825965e0 (old: FUN_00485e00_shell)
{
    void TESForm_SaveData(void);
};

struct AlchemyItem_View11 // src: XBOX_RETAIL_PDB 0x822646d0 (old: FUN_00402f10_shell)
{
    void AlchemyItem_SaveMagicItemComponents();
};

// @fnv 0x00402f10
// src: XBOX_PDB 0x00402f10
// pdb: AlchemyItem::SaveMagicItemComponents | AlchemyItem.obj | retail, upstream name already matches, high
void AlchemyItem_View11::AlchemyItem_SaveMagicItemComponents()
{
    ((TESModelTextureSwap_View7*)((char*)this + 0x1c))->ProcessAndFreeData(0x4c444f4d, 0x54444f4d, 0x53444f4d);
    ((TESTexture_View6*)((char*)this + 0x3c))->TESTexture_Save(0x4e4f4349);
    ((BGSMessageIcon_View*)((char*)this + 0x48))->BGSMessageIcon_Save(0x4f43494d);
    ((TESScriptableForm*)((char*)this + 0x58))->TESScriptableForm_Save();
    ((BGSDestructibleObjectForm_View10*)((char*)this + 0x74))->BGSDestructibleObjectForm_Save();
    ((BGSPickupPutdownSounds_View*)((char*)this + 0x7c))->BGSPickupPutdownSounds_Save();
    ((BGSEquipType_View2*)((char*)this + 0x6c))->BGSEquipType_Save();
    ((TESForm_View13*)((char*)this - 0x30))->TESForm_SaveData();
}

namespace fnv_00403790 {
struct AlchemyItemData // src: XBOX_DEBUG_PDB 0x824a5038 (old: FUN_00403720_shell)
{
    void SwapEndian();
};
struct FUN_00403790_shell
{
    void CallNestedAtOffsetB8();
};
// @fnv 0x00403790
void FUN_00403790_shell::CallNestedAtOffsetB8()
{
    ((AlchemyItemData*)((char*)this + 0xb8))->SwapEndian();
}
}  // namespace fnv_00403790

class TESObjectSTAT;
extern TESObjectSTAT* pPlaneMarker; // src: XBOX_RETAIL_PDB 0x8306a318 (old: DAT_011ca234)
extern TESObjectSTAT* pRoomMarker; // src: XBOX_RETAIL_PDB 0x8306a31c (old: DAT_011ca238)
extern TESObjectSTAT* pPortalMarker; // src: XBOX_RETAIL_PDB 0x8306a320 (old: DAT_011ca23c)
struct TESObject_View // src: XBOX_DEBUG_PDB 0x8266eb58 (old: H0050fb90)
{
    int _FNV_GetFormType();
    bool TESObject_IsOcclusionMarker();
};
// Returns true if this object's form type is 0x20 and it matches one of the three TESObjectSTAT globals; otherwise false.
// @fnv 0x0050fb90
// src: XBOX_PDB 0x0050fb90
// pdb: TESObject::IsOcclusionMarker | TESObject.obj | debug, upstream name already matches, high
bool TESObject_View::TESObject_IsOcclusionMarker()
{
    if (!this)
        return false;
    if (_FNV_GetFormType() == 0x20 && (pRoomMarker == reinterpret_cast<TESObjectSTAT*>(this) ||
                                       pPlaneMarker == reinterpret_cast<TESObjectSTAT*>(this) ||
                                       pPortalMarker == reinterpret_cast<TESObjectSTAT*>(this)))
        return true;
    return false;
}

extern "C" void* __cdecl _alloca(size_t);

struct AlchBase30
{
    virtual void AlchemyItem_LoadMagicItemChunk(TESFile*, int);
    char pad[0x18];
};
struct AlchTexSwap
{
    virtual void v0();
    char pad[0x1c];
    bool UnpackTextureSwapChunkData(void*, unsigned int, unsigned int);
};
struct AlchTexture
{
    virtual void v0();
    char pad[0x8];
};
struct AlchMsgIcon
{
    virtual void v0();
    char pad[0xc];
};
// The shared component does not yet declare this loader helper.
struct ScriptableFormLoader : TESScriptableForm
{
    void TESScriptableForm_InitItem(TESBoundObject*);
};
struct AlchEquip
{
    virtual void v0();
    char pad[0x4];
    void FUN_006ecd40(unsigned int);
};
struct AlchDestr
{
    virtual void v0();
    char pad[0x4];
};
struct AlchPickup
{
    virtual void v0();
    char pad[0x8];
    void FUN_006ecd40(unsigned int);
    void FUN_00403550(unsigned int);
};
void __cdecl TESModel_LoadModelChunk(AlchTexSwap*, TESFile*);
void __cdecl TESTexture_LoadTextureChunk(AlchTexture*, TESFile*);
void __cdecl BGSMessageIcon_LoadMessageIcon(AlchMsgIcon*, TESFile*);
void __cdecl BGSDestructibleObjectForm_LoadChunk(AlchDestr*, TESFile*);
struct AlchemyItem_View12 : TESBoundObject, // src: XBOX_RETAIL_PDB 0x822648d0 (old: FUN_00403280_t)
                        AlchBase30,
                        AlchTexSwap,
                        AlchTexture,
                        AlchMsgIcon,
                        ScriptableFormLoader,
                        TESWeightForm,
                        AlchEquip,
                        AlchDestr,
                        AlchPickup
{
    void AlchemyItem_LoadMagicItemChunk(TESFile* apFile, int apChunkID);
};

// Dispatches on the chunk type and loads the matching subrecord (model, icon, script, equipment, pickup, destruction or data) from the file.
// @fnv 0x00403280
// src: COMMUNITY 0x00403280
// pdb: AlchemyItem::LoadMagicItemChunk | AlchemyItem.obj | retail, upstream name already matches, high
// pdb params: apFile, apChunkID
// pdb locals: isize, pdata, tempint, itempint
void AlchemyItem_View12::AlchemyItem_LoadMagicItemChunk(TESFile* apFile, int apChunkID)
{
    switch (apChunkID)
    {
    case 0x4c444f4d:
    case 0x54444f4d:
    case 0x44444f4d:
    case 0x44534f4d:
        TESModel_LoadModelChunk(this, apFile);
        break;
    case 0x53444f4d: {
        unsigned int uiChunkSize = apFile->GetField25C();
        char* pChunkData = (char*)_alloca(uiChunkSize);
        apFile->TESFile_GetChunkData_2(pChunkData, uiChunkSize);
        AlchTexSwap::UnpackTextureSwapChunkData(pChunkData, uiChunkSize, apFile->GetFormVersion());
        break;
    }
    case 0x4e4f4349:
        TESTexture_LoadTextureChunk(this, apFile);
        break;
    case 0x4f43494d:
        BGSMessageIcon_LoadMessageIcon(this, apFile);
        break;
    case 0x49524353: {
        unsigned int formID = 0;
        apFile->GetChunkData(&formID);
        TESScriptableForm::FUN_006ecd40(formID);
        TESScriptableForm_InitItem(this);
        break;
    }
    case 0x54534544:
    case 0x44545344:
        BGSDestructibleObjectForm_LoadChunk(this, apFile);
        break;
    case 0x50595445: {
        unsigned int formID = 0;
        apFile->GetChunkData(&formID);
        AlchEquip::FUN_006ecd40(formID);
        break;
    }
    case 0x4d414e59: {
        unsigned int formID = 0;
        apFile->GetChunkData(&formID);
        AlchPickup::FUN_006ecd40(formID);
        break;
    }
    case 0x4d414e5a: {
        unsigned int formID = 0;
        apFile->GetChunkData(&formID);
        FUN_00403550(formID);
        break;
    }
    case 0x41544144:
        ReadTypedData(apFile, 0, 0);
        break;
    }
}

struct LH
{
    bool IsInList(int&);
};
struct AlchemyItem_View4 // src: XBOX_RETAIL_PDB 0x82265000 (old: FUN_004036d0_shell)
{
    bool AlchemyItem_IsWater();
    static TESForm* LookupFormByEditorID(const char*);
};
// Looks up the form list "WaterLIST" and returns whether this object is contained in its header's list.
// @fnv 0x004036d0
// src: XBOX_RETAIL_PDB 0x004036d0
// pdb: AlchemyItem::IsWater | AlchemyItem.obj | retail, string-set bridge, high
// pdb locals: pFormList
bool AlchemyItem_View4::AlchemyItem_IsWater()
{
    BGSListForm* pWaterList = (BGSListForm*)LookupFormByEditorID("WaterLIST");
    if (pWaterList)
    {
        BGSListForm* pThis = (BGSListForm*)this;
        if (((LH*)pWaterList->GetList())->IsInList((int&)pThis))
            return true;
    }
    return false;
}

struct ModelTexSwapC
{
    ModelTexSwapC();
    ~ModelTexSwapC();
    virtual void v0();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
};
struct IconC
{
    IconC();
    ~IconC();
    virtual void v0();
    int unk04;
    int unk08;
};
struct MessageIconC
{
    MessageIconC();
    ~MessageIconC();
    virtual void v0();
    int unk04;
    int unk08;
    int unk0C;
};
struct WeightC
{
    WeightC();
    ~WeightC();
    virtual void v0();
    int unk04;
};
struct EquipTypeC
{
    EquipTypeC();
    virtual void v0();
    int unk04;
};
struct DestructibleC
{
    DestructibleC();
    ~DestructibleC();
    virtual void v0();
    int unk04;
};
struct PickupC
{
    PickupC();
    ~PickupC();
    virtual void v0();
    int unk04;
    int unk08;
};

struct AlchemyItem_View : MagicItemObject, // src: XBOX_RETAIL_PDB 0x82265330 (old: FUN_00402820)
                      ModelTexSwapC,
                      IconC,
                      MessageIconC,
                      TESScriptableForm,
                      WeightC,
                      EquipTypeC,
                      DestructibleC,
                      PickupC
{
    int unk0B8;
    int unk0BC;
    int unk0C0;
    int unk0C4;
    int unk0C8;
    IconC icon;

    AlchemyItem_View();
    ~AlchemyItem_View();
    void SetFormType(int type);
    void InitData();
};

// Initializes the object by setting its form type to 0x2f and calling InitData.
// @fnv 0x00402820
// src: XBOX_RETAIL_PDB 0x82265330
// pdb: AlchemyItem::AlchemyItem | AlchemyItem.obj | retail, call graph, medium
AlchemyItem_View::AlchemyItem_View()
{
    SetFormType(0x2f);
    InitData();
}

struct ModelPart
{
    virtual void v();
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    ~ModelPart();
};
struct IconPart
{
    virtual void v();
    int unk04;
    int unk08;
    ~IconPart();
};
struct MessagePart
{
    virtual void v();
    int unk04;
    int unk08;
    int unk0c;
    ~MessagePart();
};
struct EquipPart
{
    virtual void v();
    int unk04;
    ~EquipPart();
};
struct DestructPart
{
    virtual void v();
    int unk04;
};
struct RepairPart
{
    virtual void v();
    int unk04;
    ~RepairPart();
};
struct PickupPart
{
    virtual void v();
    int unk04;
    int unk08;
    ~PickupPart();
};
struct AlchemyItem_View3 : MagicItemObject, // src: XBOX_DEBUG_PDB 0x824a4468 (old: FUN_00402d50)
                      ModelPart,
                      IconPart,
                      MessagePart,
                      TESScriptableForm,
                      EquipPart,
                      DestructPart,
                      RepairPart,
                      PickupPart
{
    int unkb8;
    int unkbc;
    int unkc0;
    int unkc4;
    int unkc8;
    IconPart icon;
    void ClearData();
    ~AlchemyItem_View3();
};
// @fnv 0x00402d50
// src: XBOX_RETAIL_PDB 0x82264d30 (confidence: medium)
AlchemyItem_View3::~AlchemyItem_View3()
{
    ClearData();
}

struct FormStub
{
    unsigned int GetFormIDStub();
};
struct AlchData
{
    void SwapEndian();
};
void AppendChunk(unsigned int, void*, unsigned int);
bool TESForm_QEndianSwapOnSave();

struct AlchSaveBase
{
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0C();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1C();
    virtual void s20();
    virtual unsigned int s24();
    virtual void AlchemyItem_Endian();
};
struct AlchemySave : TESBoundObject, AlchSaveBase
{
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
    AlchData data;

    FormStub* CombatController_GetTarget();
    void SetSound(FormStub* sound);
    FormStub* GetFieldC8();
    void FUN_00874460(FormStub* item);
    virtual void AlchemyItem_Endian();
};

// @fnv 0x00402f90
// src: COMMUNITY 0x00402f90
// pdb: AlchemyItem::Endian | AlchemyItem.obj | debug, upstream name already matches, high
void AlchemySave::AlchemyItem_Endian()
{
    FormStub* oldItem = CombatController_GetTarget();
    FUN_00874460(CombatController_GetTarget() ? (FormStub*)CombatController_GetTarget()->GetFormIDStub() : 0);
    FormStub* pOldSound = GetFieldC8();
    SetSound(GetFieldC8() ? (FormStub*)GetFieldC8()->GetFormIDStub() : 0);
    if (TESForm_QEndianSwapOnSave())
        data.SwapEndian();
    AppendChunk(s24(), &data, 0x14);
    if (TESForm_QEndianSwapOnSave())
        data.SwapEndian();
    FUN_00874460(oldItem);
    SetSound(pOldSound);
}

extern int DAT_011830cc;
extern int DAT_01183140;
void* __cdecl FUN_00ec43fb(int, int, int*, int*, int);
int __cdecl FUN_00ec4835(void*, unsigned int, int);

struct FUN_00403590_sub
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual unsigned int v28();
};

class AlchemyItem_View13 // src: XBOX_RETAIL_PDB 0x82264b58 (old: FUN_00403590_cls)
{
  public:
    bool AlchemyItem_CompareMagicItemData(int apCompare);
};

// @fnv 0x00403590
// src: XBOX_PDB 0x00403590
// pdb: AlchemyItem::CompareMagicItemData | AlchemyItem.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: palchemy
bool AlchemyItem_View13::AlchemyItem_CompareMagicItemData(int apCompare)
{
    char* pObject = (char*)FUN_00ec43fb(apCompare, 0, &DAT_01183140, &DAT_011830cc, 0);
    if (pObject == 0)
    {
        return true;
    }
    if (FUN_00ec4835((char*)this + 0x88, ((FUN_00403590_sub*)(pObject + 0x30))->v28(), 0x14) != 0)
    {
        return true;
    }
    return false;
}

void* memcpy(void* dst, const void* src, unsigned int size);

class AlchemyItemMagic : public TESBoundObject, public MagicItem
{
  public:
    virtual void CopyMagicItemData(MagicItem* apCopy);
};

// Copies 0x14 bytes of data from the source MagicItem into this AlchemyItemMagic after casting source to AlchemyItem.
// @fnv 0x00403600
// pdb: AlchemyItem::CopyMagicItemData | AlchemyItem.obj | retail, object-file gap fill, high
// pdb params: apCopy
// pdb locals: palchemy
void AlchemyItemMagic::CopyMagicItemData(MagicItem* apCopy)
{
    AlchemyItem* item = dynamic_cast<AlchemyItem*>(apCopy);
    if (item == 0)
    {
        return;
    }
    memcpy(GetData(), ((AlchemyItemMagic*)item)->GetData(), 0x14);
}
