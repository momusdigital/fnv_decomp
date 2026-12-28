// fallout_shared/magic/ingredientitem.cpp: IngredientItem, LCItem (14 functions)

#include "ingredientitem.h"

// @fnv 0x00409c40
// pdb: IngredientItem::ClearData | IngredientItem.obj | debug, object-file run extension, low
void IngredientItem::ResetFormData()
{
    data.m_iEffectIndex = -1;
    data.m_ucEntryType = 0;
    IngredientItem::InitializeComponent();
}

// @fnv 0x00409d40
// src: XBOX_RETAIL_PDB 0x00409d40
// pdb: IngredientItem::InitItem | IngredientItem.obj | retail, upstream name already matches, high
void IngredientItem::InitItem()
{
    if (IsFormInitialized())
    {
        return;
    }
    TESScriptableForm::InitItem((TESForm*)this);
    BGSDestructibleObjectForm::InitItem((TESForm*)this);
    TESModelTextureSwap::InitItem((TESForm*)this);
    MagicItemObject::InitItem();
}

struct IngredientItem_GetFlag_Class
{
    bool IngredientItem_GetFlag(unsigned int aFlag);
};

// Returns true if the byte at offset 0xa0 has any of the bits in aFlag set.
// @fnv 0x00409a30
// src: COMMUNITY 0x00409a30
// pdb: IngredientItem::IsAutoCalc | IngredientItem.obj | debug, object-file run extension, low
bool IngredientItem_GetFlag_Class::IngredientItem_GetFlag(unsigned int aFlag)
{
    return (reinterpret_cast<unsigned char*>(this)[0xa0] & aFlag) != 0;
}

struct BipedModelForm
{
    void __thiscall Endian(void);
};

struct EndianAtOffset9C_Class : BipedModelForm
{
    void __thiscall EndianAtOffset9C(void);
};

// @fnv 0x0040a0f0
void __thiscall EndianAtOffset9C_Class::EndianAtOffset9C(void)
{
    ((BipedModelForm*)((char*)this + 0x9c))->Endian();
}

struct IsFood_Class : public IngredientItem_GetFlag_Class
{
    void IngredientItem_IsFood();
};
// @fnv 0x00409a10
// src: XBOX_DEBUG_PDB 0x00409a10
// pdb: IngredientItem::IsFood | IngredientItem.obj | debug, upstream name already matches, high
void IsFood_Class::IngredientItem_IsFood()
{
    ((IngredientItem_GetFlag_Class*)((char*)this - 0x3C))->IngredientItem_GetFlag(2);
}

struct IngredientItem_EffectItemList_GetIngredientFlag1_Class : IngredientItem_GetFlag_Class
{
    bool IngredientItem_EffectItemList_GetIngredientFlag1();
};

// @fnv 0x00409a50
// src: COMMUNITY 0x00409a50
// pdb: IngredientItem::SetAutoCalc | IngredientItem.obj | debug, object-file run extension, low
// pdb params: abValue
bool IngredientItem_EffectItemList_GetIngredientFlag1_Class::IngredientItem_EffectItemList_GetIngredientFlag1()
{
    return !IngredientItem_GetFlag(1);
}

void _Deallocate(void*);
struct TESForm_View
{
    void DestroyIngredientItem_Class();
    void* ScalarDeletingDestructor(unsigned int);
};
// Calls DestroyIngredientItem_Class, then frees this with _Deallocate when flags has bit 1 set, and returns this.
// @fnv 0x00409b10
// src: EXE 0x00409b10
void* TESForm_View::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyIngredientItem_Class();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct BGSDestructibleObjectForm_View
{
    void __thiscall BGSDestructibleObjectForm_Save();
};
struct TESModelTextureSwap_View
{
    void __thiscall ProcessAndFreeData(unsigned int, unsigned int, unsigned int);
};
struct TESScriptableForm_View
{
    void __thiscall TESScriptableForm_Save();
};
struct Save_Class_00479350
{
    void __thiscall BGSEquipType_Save();
};
struct SaveData_Class
{
    void __thiscall TESForm_SaveData();
};

struct SaveMagicItemComponents_Class
{
    void __thiscall IngredientItem_SaveMagicItemComponents();
};

// @fnv 0x00409c70
// src: XBOX_RETAIL_PDB 0x00409c70
// pdb: IngredientItem::SaveMagicItemComponents | IngredientItem.obj | retail, upstream name already matches, high
void __thiscall SaveMagicItemComponents_Class::IngredientItem_SaveMagicItemComponents()
{
    ((TESModelTextureSwap_View*)((char*)this + 0x1c))->ProcessAndFreeData(0x4c444f4d, 0x54444f4d, 0x53444f4d);
    ((TESIcon*)((char*)this + 0x3c))->Save(0x4e4f4349);
    ((TESScriptableForm_View*)((char*)this + 0x48))->TESScriptableForm_Save();
    ((BGSDestructibleObjectForm_View*)((char*)this + 0x64))->BGSDestructibleObjectForm_Save();
    ((Save_Class_00479350*)((char*)this + 0x5c))->BGSEquipType_Save();
    ((SaveData_Class*)((char*)this - 0x30))->TESForm_SaveData();
}

struct P0_004098
{
    virtual void v0();
    char pad[0x2c];
};
struct P30_004098
{
    virtual void v0();
    char pad[0x8];
};
struct P3c_004098
{
    virtual void v0();
    char pad[0xc];
};
struct MagicItemObject_View : P0_004098, P30_004098, P3c_004098
{
    MagicItemObject_View();
    ~MagicItemObject_View();
};
struct B2_4fe
{
    B2_4fe();
    ~B2_4fe();
    virtual void v0();
    char pad[0x1c];
};
struct TESScriptableForm_Class
{
    TESScriptableForm_Class();
    virtual void v0();
    char pad[0x8];
};
struct TESWeightForm_View
{
    TESWeightForm_View();
    ~TESWeightForm_View();
    virtual void v0();
    char pad[0x4];
};
struct BGSEquipType_View
{
    BGSEquipType_View();
    virtual void v0();
    char pad[0x4];
};
struct BGSDestructibleObjectForm_Class
{
    BGSDestructibleObjectForm_Class();
    ~BGSDestructibleObjectForm_Class();
    virtual void v0();
    char pad[0x4];
};
struct SetFormType_Class
{
    void SetFormType_004f15a0(int);
};
struct IngredientItem_View : MagicItemObject_View, B2_4fe, TESIcon, TESScriptableForm_Class, TESWeightForm_View, BGSEquipType_View, BGSDestructibleObjectForm_Class
{
    IngredientItem::EffectIndexRecord data;
    IngredientItem_View();
};
// @fnv 0x004098f0
// src: XBOX_RETAIL_PDB 0x004098f0
// pdb: IngredientItem::IngredientItem | IngredientItem.obj | retail, call graph, high
IngredientItem_View::IngredientItem_View()
{
    ((SetFormType_Class*)this)->SetFormType_004f15a0(0x1d);
    ((IngredientItem*)(void*)this)->IngredientItem::ResetFormData();
}

struct DtorBase00
{
    virtual ~DtorBase00();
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
};

struct DtorBase30
{
    virtual void Vslot00()
    {}
    int unk04;
    int unk08;
};

struct DtorBase3c
{
    virtual void Vslot00()
    {}
    int unk04;
    int unk08;
    int unk0C;
};

struct DtorBase4c
{
    virtual ~DtorBase4c();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
};

struct DtorBase78
{
    virtual void Vslot00()
    {}
    int unk04;
    int unk08;
};

struct DtorBase84
{
    virtual ~DtorBase84();
    int unk04;
};

struct DtorBase8c
{
    virtual void Vslot00()
    {}
    int unk04;
};

struct DtorBase94
{
    virtual ~DtorBase94();
    int unk04;
};

struct DestroyIngredientItem_Class : DtorBase00,
                      DtorBase30,
                      DtorBase3c,
                      DtorBase4c,
                      TESIcon,
                      DtorBase78,
                      DtorBase84,
                      DtorBase8c,
                      DtorBase94
{
    virtual ~DestroyIngredientItem_Class();
    void Cleanup();
};

// @fnv 0x00409b40
// src: GUESS 0x00409b40 (confidence: medium)
DestroyIngredientItem_Class::~DestroyIngredientItem_Class()
{
    Cleanup();
}

struct CombatController_GetCombatState_Class
{
    char unk00[0xa0];
    unsigned char m_a0;
    void* __thiscall CombatController_GetCombatState();
};

struct SetAssociatedActorValue_Class
{
    void __thiscall SetAssociatedActorValue(void* arg);
};

void* __cdecl FNV_DynamicCast_00ec43fb(unsigned int aFlag, unsigned int unk1, const char* unk2, const char* unk3,
                           unsigned int unk4);

extern char RTTI_IngredientItem[];
extern char RTTI_MagicItem[];

struct CopyMagicItemData_Class
{
    char unk00[0x70];
    unsigned char m_70;

    void IngredientItem_CopyMagicItemData(unsigned int apCopy);
};

// @fnv 0x0040a040
// src: XBOX_RETAIL_PDB 0x0040a040
// pdb: IngredientItem::CopyMagicItemData | IngredientItem.obj | retail, upstream name already matches, high
// pdb params: apCopy
// pdb locals: palchemy
void CopyMagicItemData_Class::IngredientItem_CopyMagicItemData(unsigned int apCopy)
{
    CombatController_GetCombatState_Class* obj = (CombatController_GetCombatState_Class*)FNV_DynamicCast_00ec43fb(apCopy, 0, RTTI_MagicItem, RTTI_IngredientItem, 0);
    if (obj == 0)
    {
    }
    else
    {
        ((SetAssociatedActorValue_Class*)((char*)this - 0x30))->SetAssociatedActorValue(obj->CombatController_GetCombatState());
        m_70 = obj->m_a0;
    }
}

extern "C" void* __cdecl _alloca(size_t);

struct LCFile
{
    unsigned int GetChunkSize();
    bool GetChunkData(void* pdata, unsigned int maxSize);
    bool GetChunkData(unsigned int* apData);
    unsigned short GetFormVersion();
};

struct LCForm
{
    virtual void v00();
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

    void ReadTypedData(LCFile* apFile, void* apData, unsigned short asSize);
};

struct LCLoader
{
    virtual void IngredientItem_LoadMagicItemChunk(LCFile* apFile, int aiChunk);
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
};

struct LCModel
{
    virtual void v00();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;

    bool UnpackTextureSwapChunkData(void* apData, unsigned int auiSize, unsigned int auiVersion);
};

struct LCScriptable
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;

    void SetScriptID(unsigned int auiFormID);
    void InitItem(LCForm* apOwner);
};

struct LCEquipType
{
    int unk00;
    int unk04;

    void SetEquipType(unsigned int auiType);
};

struct LCDestructible
{
    int unk00;
};

void __cdecl LCLoadModel(LCModel* apModel, LCFile* apFile);
void __cdecl LCLoadIcon(TESIcon* apTexture, LCFile* apFile);
void __cdecl LCLoadDestructible(LCDestructible* apDestruct, LCFile* apFile);

struct LCItem : LCForm, LCLoader, LCModel, TESIcon, LCScriptable, LCEquipType, LCDestructible
{
    virtual void IngredientItem_LoadMagicItemChunk(LCFile* apFile, int apChunkID);
};

// @fnv 0x00409da0
// src: XBOX_RETAIL_PDB 0x00409da0
// pdb: IngredientItem::LoadMagicItemChunk | IngredientItem.obj | retail, upstream name already matches, high
// pdb params: apFile, apChunkID
// pdb locals: isize, pdata, tempint
void LCItem::IngredientItem_LoadMagicItemChunk(LCFile* apFile, int apChunkID)
{
    switch (apChunkID)
    {
    case 'LDOM':
    case 'DSOM':
    case 'DDOM':
    case 'TDOM':
        LCLoadModel(this, apFile);
        break;
    case 'SDOM': {
        unsigned int uiSize = apFile->GetChunkSize();
        void* pBuffer = _alloca(uiSize);
        apFile->GetChunkData(pBuffer, uiSize);
        LCModel::UnpackTextureSwapChunkData(pBuffer, uiSize, apFile->GetFormVersion());
        break;
    }
    case 'NOCI':
        LCLoadIcon(this, apFile);
        break;
    case 'IRCS': {
        unsigned int uiScript = 0;
        apFile->GetChunkData(&uiScript);
        SetScriptID(uiScript);
        InitItem(this);
        break;
    }
    case 'DTSD':
    case 'TSED':
        LCLoadDestructible(this, apFile);
        break;
    case 'PYTE': {
        unsigned int uiEquipType = 0;
        apFile->GetChunkData(&uiEquipType);
        SetEquipType(uiEquipType);
        break;
    }
    case 'ATAD':
        ReadTypedData(apFile, 0, 0);
        break;
    }
}

namespace n40 {
struct Blk
{
    void QuestPerkEntryData_Endian();
};
}
bool __cdecl TESForm_QEndianSwapOnSave();
void __cdecl AppendChunk(void* stream, void* data, unsigned int size);

class PrimaryBase409
{
  public:
    virtual void p0();
};

class StreamIface409
{
  public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void* v9();
    virtual void IngredientItem_Endian();
};

class Obj409 : public PrimaryBase409, public StreamIface409
{
  public:
    int pad08, pad0c, pad10, pad14, pad18, pad1c, pad20, pad24;
    int pad28, pad2c, pad30, pad34, pad38, pad3c, pad40, pad44;
    int pad48, pad4c, pad50, pad54, pad58, pad5c, pad60, pad64;
    int pad68, pad6c;
    n40::Blk m_70;
    virtual void IngredientItem_Endian();
};

// @fnv 0x00409ce0
// src: XBOX_DEBUG_PDB 0x00409ce0
// pdb: IngredientItem::Endian | IngredientItem.obj | debug, upstream name already matches, high
void Obj409::IngredientItem_Endian()
{
    if (TESForm_QEndianSwapOnSave())
        m_70.QuestPerkEntryData_Endian();
    AppendChunk(v9(), &m_70, 8);
    if (TESForm_QEndianSwapOnSave())
        m_70.QuestPerkEntryData_Endian();
}

struct BaseZero
{
    virtual void v0();
    int unk04;
    int unk08;
    ~BaseZero();
};
struct BaseTwelve
{
    virtual void v0();
    ~BaseTwelve();
    void RemoveAllEffects();
};
struct MagicItem_View : BaseZero, BaseTwelve
{
    ~MagicItem_View();
};
// Destructor that calls BaseTwelve::RemoveAllEffects().
// @fnv 0x0040a140
// src: XBOX_RETAIL_PDB 0x0040a140
// pdb: MagicItem::~MagicItem | MagicItem.obj | retail, call graph, high
MagicItem_View::~MagicItem_View()
{
    BaseTwelve::RemoveAllEffects();
}
