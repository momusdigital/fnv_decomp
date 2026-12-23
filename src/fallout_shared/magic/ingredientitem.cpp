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

struct FUN_00409a30_shell
{
    bool IngredientItem_GetFlag(unsigned int aFlag);
};

// Returns true if the byte at offset 0xa0 has any of the bits in aFlag set.
// @fnv 0x00409a30
// src: COMMUNITY 0x00409a30
// pdb: IngredientItem::IsAutoCalc | IngredientItem.obj | debug, object-file run extension, low
bool FUN_00409a30_shell::IngredientItem_GetFlag(unsigned int aFlag)
{
    return (reinterpret_cast<unsigned char*>(this)[0xa0] & aFlag) != 0;
}

struct BipedModelForm
{
    void __thiscall Endian(void);
};

struct FUN_0040a0f0_shell : BipedModelForm
{
    void __thiscall EndianAtOffset9C(void);
};

// @fnv 0x0040a0f0
void __thiscall FUN_0040a0f0_shell::EndianAtOffset9C(void)
{
    ((BipedModelForm*)((char*)this + 0x9c))->Endian();
}

struct IngredientItem_View5 : public FUN_00409a30_shell // src: XBOX_DEBUG_PDB 0x824b0d98 (old: FUN_00409a10_shell)
{
    void IngredientItem_IsFood();
};
// @fnv 0x00409a10
// src: COMMUNITY 0x00409a10
// pdb: IngredientItem::IsFood | IngredientItem.obj | debug, upstream name already matches, high
void IngredientItem_View5::IngredientItem_IsFood()
{
    ((FUN_00409a30_shell*)((char*)this - 0x3C))->IngredientItem_GetFlag(2);
}

struct FUN_00409a50_shell : FUN_00409a30_shell
{
    bool IngredientItem_EffectItemList_GetIngredientFlag1();
};

// @fnv 0x00409a50
// src: COMMUNITY 0x00409a50
// pdb: IngredientItem::SetAutoCalc | IngredientItem.obj | debug, object-file run extension, low
// pdb params: abValue
bool FUN_00409a50_shell::IngredientItem_EffectItemList_GetIngredientFlag1()
{
    return !IngredientItem_GetFlag(1);
}

void _Deallocate(void*);
struct IngredientItem_View2 // src: XBOX_RETAIL_PDB 0x8226a388 (old: FUN_00409b10_shell)
{
    void IngredientItem_Destructor();
    void* ScalarDeletingDestructor(unsigned int);
};
// Calls IngredientItem_Destructor, then frees this with _Deallocate when flags has bit 1 set, and returns this.
// @fnv 0x00409b10
// src: XBOX_RETAIL_PDB 0x8226a388
void* IngredientItem_View2::ScalarDeletingDestructor(unsigned int flags)
{
    IngredientItem_Destructor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct BGSDestructibleObjectForm_View10 // src: XBOX_RETAIL_PDB 0x822bebf8 (old: S_00477f20)
{
    void __thiscall BGSDestructibleObjectForm_Save();
};
struct TESModelTextureSwap_View7 // src: XBOX_RETAIL_PDB 0x822d1968 (old: S_0048a520)
{
    void __thiscall ProcessAndFreeData(unsigned int, unsigned int, unsigned int);
};
struct TESScriptableForm_View3 // src: XBOX_RETAIL_PDB 0x822d39c0 (old: S_0048cca0)
{
    void __thiscall TESScriptableForm_Save();
};
struct BGSEquipType_View2 // src: XBOX_DEBUG_PDB 0x82580900 (old: FUN_00479350_shell)
{
    void __thiscall BGSEquipType_Save();
};
struct TESForm_View13 // src: XBOX_DEBUG_PDB 0x825965e0 (old: FUN_00485e00_shell)
{
    void __thiscall TESForm_SaveData();
};

struct IngredientItem_View6 // src: XBOX_RETAIL_PDB 0x82269db8 (old: FUN_00409c70_shell)
{
    void __thiscall IngredientItem_SaveMagicItemComponents();
};

// @fnv 0x00409c70
// src: XBOX_PDB 0x00409c70
// pdb: IngredientItem::SaveMagicItemComponents | IngredientItem.obj | retail, upstream name already matches, high
void __thiscall IngredientItem_View6::IngredientItem_SaveMagicItemComponents()
{
    ((TESModelTextureSwap_View7*)((char*)this + 0x1c))->ProcessAndFreeData(0x4c444f4d, 0x54444f4d, 0x53444f4d);
    ((TESIcon*)((char*)this + 0x3c))->Save(0x4e4f4349);
    ((TESScriptableForm_View3*)((char*)this + 0x48))->TESScriptableForm_Save();
    ((BGSDestructibleObjectForm_View10*)((char*)this + 0x64))->BGSDestructibleObjectForm_Save();
    ((BGSEquipType_View2*)((char*)this + 0x5c))->BGSEquipType_Save();
    ((TESForm_View13*)((char*)this - 0x30))->TESForm_SaveData();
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
struct MagicItemObject_View : P0_004098, P30_004098, P3c_004098 // src: XBOX_RETAIL_PDB 0x82265230 (old: FUN_00402b40)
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
struct TESScriptableForm_View2 // src: XBOX_RETAIL_PDB 0x822d3bc8 (old: FUN_0048cc50)
{
    TESScriptableForm_View2();
    virtual void v0();
    char pad[0x8];
};
struct TESWeightForm_View // src: XBOX_DEBUG_PDB 0x825a6c78 (old: FUN_0048eac0)
{
    TESWeightForm_View();
    ~TESWeightForm_View();
    virtual void v0();
    char pad[0x4];
};
struct BGSEquipType_View // src: XBOX_DEBUG_PDB 0x82580898 (old: FUN_00479320)
{
    BGSEquipType_View();
    virtual void v0();
    char pad[0x4];
};
struct BGSDestructibleObjectForm_View3 // src: XBOX_DEBUG_PDB 0x82578490 (old: FUN_00475350)
{
    BGSDestructibleObjectForm_View3();
    ~BGSDestructibleObjectForm_View3();
    virtual void v0();
    char pad[0x4];
};
struct TESForm_View115 // src: XBOX_DEBUG_PDB 0x824a02b8 (old: S_004f15a0)
{
    void TESForm_SetFormType(int);
};
struct IngredientItem_View4 : MagicItemObject_View, B2_4fe, TESIcon, TESScriptableForm_View2, TESWeightForm_View, BGSEquipType_View, BGSDestructibleObjectForm_View3 // src: XBOX_RETAIL_PDB 0x8226a3e0 (old: FUN_004098f0)
{
    IngredientItem::EffectIndexRecord data;
    IngredientItem_View4();
};
// @fnv 0x004098f0
// src: XBOX_RETAIL_PDB 0x8226a3e0
// pdb: IngredientItem::IngredientItem | IngredientItem.obj | retail, call graph, high
IngredientItem_View4::IngredientItem_View4()
{
    ((TESForm_View115*)this)->TESForm_SetFormType(0x1d);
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

struct IngredientItem_View3 : DtorBase00, // src: XBOX_RETAIL_PDB 0x8226a1d0 (old: FUN_00409b40)
                      DtorBase30,
                      DtorBase3c,
                      DtorBase4c,
                      TESIcon,
                      DtorBase78,
                      DtorBase84,
                      DtorBase8c,
                      DtorBase94
{
    virtual ~IngredientItem_View3();
    void Cleanup();
};

// @fnv 0x00409b40
// src: XBOX_RETAIL_PDB 0x8226a1d0
IngredientItem_View3::~IngredientItem_View3()
{
    Cleanup();
}

struct S_00586150_obj
{
    char unk00[0xa0];
    unsigned char m_a0;
    void* __thiscall CombatController_GetCombatState();
};

struct S_00810570_obj
{
    void __thiscall SetAssociatedActorValue(void* arg);
};

void* __cdecl FUN_00ec43fb(unsigned int aFlag, unsigned int unk1, const char* unk2, const char* unk3,
                           unsigned int unk4);

extern char DAT_011839dc[];
extern char DAT_01183140[];

struct IngredientItem_View8 // src: XBOX_RETAIL_PDB 0x8226a100 (old: FUN_0040a040_cls)
{
    char unk00[0x70];
    unsigned char m_70;

    void IngredientItem_CopyMagicItemData(unsigned int apCopy);
};

// @fnv 0x0040a040
// src: COMMUNITY 0x0040a040
// pdb: IngredientItem::CopyMagicItemData | IngredientItem.obj | retail, upstream name already matches, high
// pdb params: apCopy
// pdb locals: palchemy
void IngredientItem_View8::IngredientItem_CopyMagicItemData(unsigned int apCopy)
{
    S_00586150_obj* obj = (S_00586150_obj*)FUN_00ec43fb(apCopy, 0, DAT_01183140, DAT_011839dc, 0);
    if (obj == 0)
    {
    }
    else
    {
        ((S_00810570_obj*)((char*)this - 0x30))->SetAssociatedActorValue(obj->CombatController_GetCombatState());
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
// src: COMMUNITY 0x00409da0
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
// src: COMMUNITY 0x00409ce0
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
struct MagicItem_View2 : BaseZero, BaseTwelve // src: XBOX_RETAIL_PDB 0x8226c0e0 (old: FUN_0040a140)
{
    ~MagicItem_View2();
};
// Destructor that calls BaseTwelve::FUN_00406340().
// @fnv 0x0040a140
// src: XBOX_RETAIL_PDB 0x8226c0e0
// pdb: MagicItem::~MagicItem | MagicItem.obj | retail, call graph, high
MagicItem_View2::~MagicItem_View2()
{
    BaseTwelve::RemoveAllEffects();
}
