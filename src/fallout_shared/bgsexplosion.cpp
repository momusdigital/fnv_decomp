// fallout_shared/bgsexplosion.cpp: BGSExplosion, EffectSetting, ScalarHelper, BGSExplosionCompare and more (22 functions)

#include "../../include/BGSExplosion.h"
#include "../../include/TESBoundObject.h"
#include "../../include/TESModel.h"
#include "bgsexplosion_types_BGSExplosion.h"
#include "bgsexplosion_decls.h"

// Clears the explosion's field to 0 and calls InitExplosionData on the object returned by GetOwnerQuests.
// @fnv 0x004fade0
// pdb: BGSExplosion::InitializeData | BGSExplosion.obj | debug, object-file run extension, low
void BGSExplosion::ResetFormData()
{
    pImpactPlacedObject = 0;
    GetOwnerQuests()->InitExplosionData();
}

// @fnv 0x004fabf0
// src: XBOX_RETAIL_PDB 0x004fabf0
// pdb: BGSExplosion::BGSExplosion | BGSExplosion.obj | retail, upstream name already matches, high
BGSExplosion::BGSExplosion()
    : TESBoundObject(), TESFullName(), TESModel(), TESEnchantableForm(), BGSPreloadable(), TESImageSpaceModifiableForm()
{
    Data.InitExplosionSettings();
    SetFormType((ENUM_FORM_ID)0x51);
    ResetFormData();
    TESEnchantableForm::SetCastingType((MagicSystem__CastingType)2);
}
// @fnv 0x004fae10
// src: XBOX_RETAIL_PDB 0x004fae10
// pdb: BGSExplosion::InitItem | BGSExplosion.obj | retail, string-set bridge, high
// pdb locals: itempInt
void BGSExplosion::InitItem()
{
    if (static_cast<TESFormInitFlag*>(static_cast<TESForm*>(this))->IsFormInitialized())
        return;

    unsigned int formID = reinterpret_cast<unsigned int>(reinterpret_cast<EffectSetting*>(this)->GetCastSound());
    if (formID)
    {
        TESForm::RemapFormIDForFile(formID, GetFile(-1));
        reinterpret_cast<EffectSetting*>(this)->SetCastSound(
            reinterpret_cast<TESSound*>(dynamic_cast<TESObjectLIGH*>(TESFormInitFlag::GetFormByID(formID))));
    }

    formID = reinterpret_cast<unsigned int>(reinterpret_cast<EffectSetting*>(this)->GetBoltSound());
    if (formID)
    {
        TESForm::RemapFormIDForFile(formID, GetFile(-1));
        reinterpret_cast<EffectSetting*>(this)->SetBoltSound(
            dynamic_cast<TESSound*>(TESFormInitFlag::GetFormByID(formID)));
    }

    formID = reinterpret_cast<PlayerMover*>(this)->GetActorStateFlags();
    if (formID)
    {
        TESForm::RemapFormIDForFile(formID, GetFile(-1));
        SetVoiceType(dynamic_cast<TESSound*>(TESFormInitFlag::GetFormByID(formID)));
    }

    formID = reinterpret_cast<unsigned int>(BGSExplosion_GetImpactDataSet());
    if (formID)
    {
        TESForm::RemapFormIDForFile(formID, GetFile(-1));
        SetImpactDataSet_004fb0b0(dynamic_cast<BGSImpactDataSet*>(TESFormInitFlag::GetFormByID(formID)));
        if (!BGSExplosion_GetImpactDataSet())
            Warning("MASTERFILE: Could not find impact data set (%08X) for explosion '%s' (%08X).", formID, GetName(),
                    static_cast<TESForm*>(this)->GetFormID_0084e3a0_2());
    }

    formID = reinterpret_cast<unsigned int>(pImpactPlacedObject);
    if (formID)
    {
        TESForm::RemapFormIDForFile(formID, GetFile(-1));
        pImpactPlacedObject = dynamic_cast<TESBoundObject*>(TESFormInitFlag::GetFormByID(formID));
        if (!pImpactPlacedObject)
            Warning("MASTERFILE: Could not find impact placed object (%08X) for explosion '%s' (%08X).", formID,
                    GetName(),
                    static_cast<TESForm*>(this)->GetFormID_0084e3a0_2());
    }

    TESImageSpaceModifiableForm::InitItem(this);
    TESEnchantableForm::InitItem(this);
    SetInitializationState(true);
}

// @fnv 0x004fb0d0
// src: XBOX_RETAIL_PDB 0x004fb0d0
// pdb: BGSExplosion::Load | BGSExplosion.obj | retail, vtable slot, high
// pdb params: apFile
// pdb locals: echunkid, formid, pMessage, tempint, stempval, uitemp, itempint
bool BGSExplosion::LoadForm(TESFile* apFile)
{
    unsigned char formType = apFile->GetTESForm();
    if (formType != 0x51)
        return false;

    ClearData();
    LoadRecordHeader(apFile);
    SetInitializationState(false);

    int chunkID;
    while ((chunkID = apFile->GetChunkID()) != 0)
    {
        switch (chunkID)
        {
        case 0x44494445: {
            char* editorID = static_cast<char*>(_alloca(apFile->GetChunkSize()));
            apFile->GetChunkData(editorID, 0x200);
            SetEditorID_AtRuntime(editorID);
            break;
        }
        case 0x444e424f:
            readOBNDSubRecord(apFile);
            break;
        case 0x4c4c5546:
            TESFullNameLoader::LoadFullNameChunk(this, apFile);
            break;
        case 0x4c444f4d:
        case 0x54444f4d:
            TESModel::LoadModelData(this, apFile);
            break;
        case 0x4d414e45:
        case 0x4d544945: {
            unsigned int value = 0;
            apFile->GetChunkData(&value);
            reinterpret_cast<CombatProcedure*>(reinterpret_cast<char*>(this) + 0x54)
                ->Initialize(reinterpret_cast<CombatController*>(value));
            break;
        }
        case 0x4d414e41:
        case 0x544d4145: {
            unsigned short amount = 0;
            reinterpret_cast<TESFileChunkData16*>(apFile)->GetChunkData(&amount);
            TESEnchantableForm::SetFormEnchantmentAmount_00483170(amount);
            break;
        }
        case 0x41544144:
            reinterpret_cast<BGSImpactData*>(this)->ReadTypedData(apFile, &Data, 0x34);
            break;
        case 0x4d414e4d: {
            unsigned int value = 0;
            apFile->GetChunkData(&value);
            reinterpret_cast<CombatProcedure*>(reinterpret_cast<char*>(this) + 0x68)
                ->Initialize(reinterpret_cast<CombatController*>(value));
            break;
        }
        case 0x4d414e49: {
            unsigned int value = 0;
            apFile->GetChunkData(&value);
            pImpactPlacedObject = reinterpret_cast<TESBoundObject*>(value);
            break;
        }
        }

        if (chunkID == 0x41544144 && apFile->IsEndianConversionRequired())
            reinterpret_cast<EndianConvertibleData*>(&Data)->Endian();

        if (!apFile->NextChunk())
            break;
    }

    return true;
}

// @fnv 0x004fb090
void EffectSetting::SetBoltSound(TESSound* sound)
{
    data.m_pBoltSound = sound;
}

// @fnv 0x004fb0b0
// src: XBOX_PDB 0x004fb0b0
void BGSExplosion::SetImpactDataSet_004fb0b0(BGSImpactDataSet* apImpactDataSet)
{
    Data.m_pImpactDataSet = apImpactDataSet;
}

// @fnv 0x004fb070
// src: XBOX_DEBUG_PDB 0x004fb070
// pdb: bhkWorld::UnMarkForRead | CameraCaster.obj | debug, call graph, medium
// pdb locals: pw
TESSound* EffectSetting::GetCastSound()
{
    return data.m_pCastSound;
}

// @fnv 0x004fadc0
// src: XBOX_PDB 0x004fadc0
ExplosionEffectSettings* BGSExplosion::GetOwnerQuests()
{
    return &Data;
}

// @fnv 0x004faa00
// src: GUESS 0x004faa00 (confidence: medium)
ExplosionEffectSettings* __fastcall InitExplosionSettings(ExplosionEffectSettings* pThis)
{
    pThis->InitExplosionData();
    return pThis;
}

struct BGSExplosionData_init
{
    float f0;   // 0x00
    float f1;   // 0x04
    float f2;   // 0x08
    int i3;     // 0x0c
    int i4;     // 0x10
    int i5;     // 0x14
    float f6;   // 0x18
    int i7;     // 0x1c
    int i8;     // 0x20
    float f9;   // 0x24
    float f10;  // 0x28
    float f11;  // 0x2c
    int i12;    // 0x30
};

// Zeroes the float and int fields of the explosion data and sets i12 to 1.
// @fnv 0x004faa20
void __fastcall InitExplosionData(BGSExplosionData_init* pThis)
{
    pThis->f0 = 0.0f;
    pThis->f1 = 0.0f;
    pThis->f2 = 0.0f;
    pThis->f9 = 0.0f;
    pThis->f10 = 0.0f;
    pThis->f11 = 0.0f;
    pThis->i3 = 0;
    pThis->i4 = 0;
    pThis->i5 = 0;
    pThis->f6 = 0.0f;
    pThis->i7 = 0;
    pThis->i8 = 0;
    pThis->i12 = 1;
}

void _Deallocate(void*);
struct ScalarHelper
{
    void DestroyExplosion();
    void* ScalarDeletingDestructor(unsigned int);
};
// Calls DestroyExplosion, then deallocates this if bit 0 of flags is set, and returns this.
// @fnv 0x004facf0
// src: EXE 0x004facf0
// pdb: BGSExplosion::`scalar deleting destructor' | BGSExplosion.obj | retail, vtable slot, high
void* ScalarHelper::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyExplosion();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

int __cdecl BGSImpactDataSet_GetImpactMaterialType(int);
struct Proxy804
{
    BGSImpactData* GetImpactDataForMaterial(int);
    BGSImpactData* BGSImpactDataSet_GetImpactData(int);
};
// @fnv 0x004fb7a0
// src: XBOX_RETAIL_PDB 0x004fb7a0
// pdb: BGSImpactDataSet::GetImpactData | BGSImpactDataSet.obj | retail, upstream name already matches, high
// pdb params: aeType
BGSImpactData* Proxy804::BGSImpactDataSet_GetImpactData(int aeType)
{
    return GetImpactDataForMaterial(BGSImpactDataSet_GetImpactMaterialType(aeType));
}

struct BGSImpactDataSet_View
{
    int BGSImpactDataSet_GetImpactData(int);
};
struct GetImpactData_Class
{
    int BGSExplosion_GetImpactData(int);
};
// If the explosion object returned by GetTempRef exists, forwards a to its GetImpactData and returns the result; otherwise returns 0.
// @fnv 0x004fb7d0
// src: XBOX_RETAIL_PDB 0x004fb7d0
// pdb: BGSExplosion::GetImpactData | BGSExplosion.obj | retail, upstream name already matches, high
// pdb params: aehkMatType
// pdb locals: pimpactData
int GetImpactData_Class::BGSExplosion_GetImpactData(int aehkMatType)
{
    int result = 0;
    if (((BGSExplosion*)this)->BGSExplosion_GetImpactDataSet())
        result = ((BGSImpactDataSet_View*)((BGSExplosion*)this)->BGSExplosion_GetImpactDataSet())->BGSImpactDataSet_GetImpactData(aehkMatType);
    return result;
}

struct IsFlagSet_Class : public BGSExplosion
{
    bool HasAnyFlags(unsigned int aeFlag);
};

// @fnv 0x00477950
// src: XBOX_DEBUG_PDB 0x00477950
// pdb: BGSExplosion::IsFlagSet | BGSDestructibleObjectForm.obj | debug, call graph, high
// pdb params: aeFlag
bool IsFlagSet_Class::HasAnyFlags(unsigned int aeFlag)
{
    return (GetOwnerQuests()->iFlags & aeFlag) ? true : false;
}

struct Compare_Class
{
    bool TESForm_CompareAllComponents(TESForm* apCompare);
};

extern "C" int memcmp(const void*, const void*, size_t);

struct EffectSettingShell : EffectSetting
{
    TESObjectLIGH* GetLight();
};

struct BGSExplosionCompare : BGSExplosion
{
    bool CompareTo(TESForm* apCompare);
};

// @fnv 0x004fb610
// src: XBOX_RETAIL_PDB 0x004fb610
// pdb: BGSExplosion::Compare | BGSExplosion.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pcomp
bool BGSExplosionCompare::CompareTo(TESForm* apCompare)
{
    BGSExplosion* pOther = dynamic_cast<BGSExplosion*>(apCompare);
    if (!pOther)
        return true;
    if (((Compare_Class*)this)->TESForm_CompareAllComponents(pOther))
        return true;
    if (memcmp((char*)this + 0x74, pOther->GetOwnerQuests(), 0x34))
        return true;
    if (reinterpret_cast<EffectSettingShell*>(this)->GetLight() !=
        reinterpret_cast<EffectSettingShell*>(pOther)->GetLight())
        return true;
    return false;
}

struct ConstructIntSetting_GlobalObject
{
    int* Int();
};
struct SettingT_GameSettingCollection_GlobalObject2
{
    int* Int();
};
SettingT_GameSettingCollection_GlobalObject2 iSoundLevelSilent;
SettingT_GameSettingCollection_GlobalObject2 iSoundLevelNormal;
SettingT_GameSettingCollection_GlobalObject2 iSoundLevelLoud;
struct BGSExplosion_GetSoundLevelValue_Class
{
    int m_00a4;
    int* BGSExplosion_GetSoundLevelValue();
};
// @fnv 0x004fb810
// src: XBOX_PDB 0x004fb810
// pdb: BGSExplosion::~BGSExplosion | BGSExplosion.obj | retail, object-file run extension, low
// pdb note: debug build links it to BGSExplosion::GetSoundLevelValue
int* BGSExplosion_GetSoundLevelValue_Class::BGSExplosion_GetSoundLevelValue()
{
    int result = 0;
    switch (*reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0xa4))
    {
    case 2:
        result = ((ConstructIntSetting_GlobalObject*)&iSoundLevelSilent)->Int()[0];
        break;
    case 1:
        result = ((ConstructIntSetting_GlobalObject*)&iSoundLevelNormal)->Int()[0];
        break;
    case 0:
        result = ((ConstructIntSetting_GlobalObject*)&iSoundLevelLoud)->Int()[0];
        break;
    }
    return (int*)result;
}

struct StartForm_Class
{
    void M();
};

struct DoorPart30
{
    void SaveName_00487010();
};

struct BSSendSceneGraphCommand
{
    void WriteToBuffer(unsigned int, unsigned int);
};

struct TESEnchantableForm_View
{
    void TESEnchantableForm_Save();
};

struct TESImageSpaceModifiableForm_View
{
    void TESImageSpaceModifiableForm_Save();
};

struct CloseForm_Class
{
    void M();
};

struct SaveData_Class
{
    void TESForm___SaveData(EndianConvertibleData*, int);
};

struct EffectSetting_GetLight_Class
{
    TESObjectLIGH* EffectSetting_GetLight();
};

bool TESForm_QEndianSwapOnSave_00401500();
void AddChunk(unsigned int, unsigned int);

struct Save_Class
{
    void BGSExplosion_SaveAlt();
};

// @fnv 0x004fb3b0
// src: XBOX_RETAIL_PDB 0x004fb3b0
// pdb: BGSExplosion::Save | BGSExplosion.obj | retail, vtable slot, high
// pdb locals: psaveSound1, psaveSound2, psaveImpact, psaveLight, itempint
void Save_Class::BGSExplosion_SaveAlt()
{
    TESSound* psaveLight;
    TESSound* psaveSound2;
    unsigned int itempint;
    BGSImpactDataSet* psaveImpact;
    unsigned int psaveSound1;

    reinterpret_cast<StartForm_Class*>(this)->M();
    reinterpret_cast<DoorPart30*>(reinterpret_cast<unsigned char*>(this) + 0x30)->SaveName_00487010();
    reinterpret_cast<BSSendSceneGraphCommand*>(reinterpret_cast<unsigned char*>(this) + 0x3C)
        ->WriteToBuffer(0x4C444F4D, 0x54444F4D);
    reinterpret_cast<TESEnchantableForm_View*>(reinterpret_cast<unsigned char*>(this) + 0x54)->TESEnchantableForm_Save();
    reinterpret_cast<TESImageSpaceModifiableForm_View*>(reinterpret_cast<unsigned char*>(this) + 0x68)->TESImageSpaceModifiableForm_Save();

    psaveLight = reinterpret_cast<EffectSetting*>(this)->GetCastSound();
    reinterpret_cast<EffectSetting*>(this)->SetCastSound(
        reinterpret_cast<TESSound*>(reinterpret_cast<EffectSetting*>(this)->GetCastSound()
                                        ? reinterpret_cast<EffectSetting*>(this)->GetCastSound()->GetFormID()
                                        : 0));

    psaveSound2 = reinterpret_cast<EffectSetting*>(this)->GetBoltSound();
    reinterpret_cast<EffectSetting*>(this)->SetBoltSound(
        reinterpret_cast<TESSound*>(reinterpret_cast<EffectSetting*>(this)->GetBoltSound()
                                        ? reinterpret_cast<EffectSetting*>(this)->GetBoltSound()->GetFormID()
                                        : 0));

    itempint = reinterpret_cast<PlayerMover*>(this)->GetActorStateFlags();
    reinterpret_cast<BGSExplosion*>(this)->SetVoiceType(reinterpret_cast<TESSound*>(
        reinterpret_cast<PlayerMover*>(this)->GetActorStateFlags()
            ? reinterpret_cast<TESForm*>(reinterpret_cast<PlayerMover*>(this)->GetActorStateFlags())->GetFormID()
            : 0));

    psaveImpact = reinterpret_cast<BGSExplosion*>(this)->BGSExplosion_GetImpactDataSet();
    reinterpret_cast<BGSExplosion*>(this)->SetImpactDataSet_004fb0b0(
        reinterpret_cast<BGSImpactDataSet*>(reinterpret_cast<BGSExplosion*>(this)->BGSExplosion_GetImpactDataSet()
                                                ? reinterpret_cast<BGSExplosion*>(this)->BGSExplosion_GetImpactDataSet()->GetFormID()
                                                : 0));

    if (TESForm_QEndianSwapOnSave_00401500())
        reinterpret_cast<EndianConvertibleData*>(reinterpret_cast<unsigned char*>(this) + 0x74)->Endian();

    reinterpret_cast<SaveData_Class*>(this)->TESForm___SaveData(
        reinterpret_cast<EndianConvertibleData*>(reinterpret_cast<unsigned char*>(this) + 0x74), 0x34);

    if (TESForm_QEndianSwapOnSave_00401500())
        reinterpret_cast<EndianConvertibleData*>(reinterpret_cast<unsigned char*>(this) + 0x74)->Endian();

    reinterpret_cast<EffectSetting*>(this)->SetCastSound(psaveLight);
    reinterpret_cast<EffectSetting*>(this)->SetBoltSound(psaveSound2);
    reinterpret_cast<BGSExplosion*>(this)->SetVoiceType(reinterpret_cast<TESSound*>(itempint));
    reinterpret_cast<BGSExplosion*>(this)->SetImpactDataSet_004fb0b0(psaveImpact);

    if (reinterpret_cast<EffectSetting_GetLight_Class*>(this)->EffectSetting_GetLight())
    {
        psaveSound1 = reinterpret_cast<EffectSetting_GetLight_Class*>(this)->EffectSetting_GetLight()->GetFormID();
        AddChunk(0x4D414E49, psaveSound1);
    }

    reinterpret_cast<CloseForm_Class*>(this)->M();
}

class BGSExplosion_View : public TESBoundObject,
                         public TESFullName,
                         public TESModel,
                         public TESEnchantableForm,
                         public BGSPreloadable,
                         public TESImageSpaceModifiableForm
{
  public:
    virtual ~BGSExplosion_View();
};

// Empty destructor for a class deriving from TESBoundObject, TESFullName, TESModel, TESEnchantableForm, BGSPreloadable and TESImageSpaceModifiableForm.
// @fnv 0x004fad20
// src: GUESS 0x004fad20 (confidence: medium)
// pdb: BGSExplosion::~BGSExplosion | BGSExplosion.obj | debug, object-file run extension, low
BGSExplosion_View::~BGSExplosion_View()
{}

// 0x00443d30 is ModelLoader::ProcessModelRequest in bgsdestructibleobjectform.cpp;
// ModelLoader has no shared header yet.
// pdb: class ModelLoader, size 0x30 (here 0x1), 12 members
class ModelLoader
{
  public:
    void ProcessModelRequest(TESModel* model, IO_TASK_PRIORITY aePriority, QueuedFile* apParent, int aeLODFadeMult,
                             bool abPrepareAfterLoad, int abAddRefCount, int abFaceGenModel);
};

extern ModelLoader* g_modelLoader;
extern BGSExplosion* g_defaultExplosion;

int __cdecl TES_GetLODMult(TESBoundObject* object);

// 0x004fb6a0 uses TESModel at 0x3c and the impact dataset at 0x90, identifying BGSExplosion.
// Its QueueResourceLoad override is not yet declared by the shared BGSExplosion header.
class ExplosionResourceQueue : public BGSExplosion
{
  public:
    virtual void QueueResourceLoad(IO_TASK_PRIORITY aePriority, QueuedFile* apParent);
};

// The original dispatches through the inherited preloadable slot at +0x18.
struct PreloadableFormView : TESForm, BGSPreloadable
{
};

// Queues the explosion model, impact dataset, and default explosion model.
// @fnv 0x004fb6a0
// src: XBOX_RETAIL_PDB 0x004fb6a0
// pdb: BGSExplosion::QueueFiles | BGSExplosion.obj | retail, vtable slot, high
// pdb params: aePriority, apParent
void ExplosionResourceQueue::QueueResourceLoad(IO_TASK_PRIORITY aePriority, QueuedFile* apParent)
{
    if (TESModel::GetModelLength())
        g_modelLoader->ProcessModelRequest(this, aePriority, apParent, TES_GetLODMult(this), true, 0, 0);

    if (Data.m_pImpactDataSet)
        reinterpret_cast<PreloadableFormView*>(Data.m_pImpactDataSet)->QueueResourceLoad(aePriority, apParent);

    if (g_defaultExplosion && g_defaultExplosion->TESModel::GetModelLength())
        g_modelLoader->ProcessModelRequest(g_defaultExplosion, aePriority, apParent, TES_GetLODMult(this), true, 0, 0);
}

class FNVArg
{
  public:
    bool IsFlagged();
};

class FNVSub
{
  public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void* v5();
};

struct FNVGlobal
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
    unsigned int unk28;
    unsigned int unk2C;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    FNVSub m_3c;
};

class FNVFactory
{
  public:
    void* Create(void* a, int b, int c, int d, int e, int f);
};

class FNVRes
{
  public:
    int Apply(void* guard);
};

class FNVGuard
{
  public:
    FNVGuard(float f);
    ~FNVGuard();
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
};

extern FNVGlobal* g_pGlobal;
extern FNVFactory* g_pFactory;

struct Clone3D_Class
{
    int Helper(FNVArg* pRequester, unsigned char deepCopy);
    int ApplyOrCreateResult(FNVArg* pRequester, unsigned char deepCopy);
};

// If the argument is not flagged, delegates to Helper; otherwise creates a result via g_pFactory and applies it with a guard, returning the result.
// @fnv 0x004fb880
// src: XBOX_RETAIL_PDB 0x004fb880
// pdb: BGSExplosion::Clone3D | BGSExplosion.obj | retail, vtable slot, high
// pdb params: pRequester, deepCopy
// pdb locals: pexplosion, pav, bunderWater, cloneData, pfilename, ploadedArt
int Clone3D_Class::ApplyOrCreateResult(FNVArg* pRequester, unsigned char deepCopy)
{
    int iResult = 0;
    unsigned char flagTmp = 0;
    {
        FNVArg* arg = pRequester;
        if (!arg->IsFlagged())
        {
            iResult = Helper(pRequester, deepCopy);
        }
        else
        {
            void* obj = g_pGlobal->m_3c.v5();
            FNVRes* pRes = (FNVRes*)g_pFactory->Create(obj, 0, 1, 0, 0, 0);
            FNVGuard guard3(1.0f);
            if (pRes != 0)
            {
                iResult = pRes->Apply(&guard3);
            }
        }
        return iResult;
    }
}

struct BaseDtor_b4673
{
    virtual void unk00();
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    ~BaseDtor_b4673();
};

struct MemberDtor_b4673
{
    virtual void unk00();
    int m_04;
    ~MemberDtor_b4673();
};

struct BGSPlaceableWater : BaseDtor_b4673, MemberDtor_b4673
{
    virtual void unk30();
    ~BGSPlaceableWater();
};

// Destructor of BGSPlaceableWater; the body is empty and the base and member destructors run implicitly.
// @fnv 0x004fc270
// src: XBOX_DEBUG_PDB 0x004fc270
// pdb: BGSPlaceableWater::~BGSPlaceableWater | BGSPlaceableWater.obj | debug, object-file gap fill, medium
BGSPlaceableWater::~BGSPlaceableWater()
{}

#include <string.h>
struct Copy_Class_005e78f0
{
    void TESForm_CopyAllComponents(TESForm*);
};
struct EffectSetting_shell : EffectSetting
{
    TESObjectLIGH* GetLight();
    void SetLight(TESObjectLIGH*);
};
struct BGSExplosion_shell : BGSExplosion
{
    void __thiscall BGSExplosion_Copy(TESForm* apCopy);
};
// Copies explosion data from apCopy into this, including base fields, a 0x34-byte block, and the associated light.
// @fnv 0x004fb5a0
// src: XBOX_RETAIL_PDB 0x004fb5a0
// pdb: BGSExplosion::Copy | BGSExplosion.obj | retail, upstream name already matches, high
// pdb params: apCopy
// pdb locals: pcopy
void __thiscall BGSExplosion_shell::BGSExplosion_Copy(TESForm* apCopy)
{
    BGSExplosion* pcopy = dynamic_cast<BGSExplosion*>(apCopy);
    if (!pcopy)
        return;
    ((Copy_Class_005e78f0*)this)->TESForm_CopyAllComponents(pcopy);
    memcpy(GetOwnerQuests(), pcopy->GetOwnerQuests(), 0x34);
    ((EffectSetting_shell*)this)->SetLight(((EffectSetting_shell*)pcopy)->GetLight());
}
