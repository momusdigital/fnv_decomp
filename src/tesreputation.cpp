// tesreputation.cpp: TESReputation and reputation support (25 functions)

// Keep legacy support definitions separate from the shared player dependencies.
// include/TESFile.h needs the Windows types before layout_support.h stubs them.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include "layout_support.h"

#include "../include/BaseFormComponent.h"
#define FNV_BASEFORMCOMPONENT_H
#define FNV64_BSSIMPLELIST_DEFINED
#include "../include/PlayerCharacter.h"
#define FNV_TESFORM_H
#include "../include/BGSMessageIcon.h"
#include "../include/ReputationLimitData.h"
#include "../include/SETTING_VALUE.h"
#include "../include/TESReputation.h"
#include "../include/TESFile.h"
#include "../include/BGSLoadFormBuffer.h"
#include "../include/BGSSaveFormBuffer.h"
#include "../include/Setting.h"
#include "../include/SettingT_GameSettingCollection_.h"
#include "../include/TESModel.h"
#include <malloc.h>

// Local declarations for operations whose exact signatures are not in the shared header.
// All layout and members come from TESReputation.
struct ReputationOperations : TESReputation
{
    // The shared declaration returns int; this unit requires the original byte return.
    unsigned char GetReputationRank(int kind);
    unsigned short TESReputation_GetSaveSize(unsigned int flags);
    void SaveToBuffer(BGSSaveFormBuffer* apSaveGameBuffer);
    void LoadFromBuffer(BGSLoadFormBuffer* apLoadGameBuffer);
    void SaveRecord();
    ReputationLimitData* GetReputationData();
    bool CompareBase(TESForm* apCompare);
    bool CompareReputation(TESForm* apCompare);
    void CopyReputation(TESForm* apCopy);
};

// @fnv 0x00615560
void TESReputation::ResetFormData()
{
    fPositiveValue = 0.0f;
    fNegativeValue = 0.0f;
}

// @fnv 0x00616290
// pdb: TESReputation::Load | TESReputation.obj | retail, upstream name already matches, high
// pdb params: apFile
// pdb locals: chunkid, pMessage
bool TESReputation::Load(TESFile* apFile)
{
    LoadRecordHeader(apFile);
    SetInitializationState(false);
    int chunk;
    while ((chunk = apFile->GetChunkID()) != 0)
    {
        switch (chunk)
        {
        case 'DIDE': {
            char* buffer = static_cast<char*>(_alloca(apFile->GetChunkSize()));
            apFile->GetChunkData(buffer, 0x200);
            SetEditorID_AtRuntime(buffer);
            break;
        }
        case 'DNBO':
            readOBNDSubRecord(apFile);
            break;
        case 'LLUF':
            TESFullName::LoadFullNameChunk(this, apFile);
            break;
        case 'NOCI':
            TESTexture::ReadTextureData(this, apFile);
            break;
        case 'OCIM':
            BGSMessageIcon::LoadMessageIconChunk(this, apFile);
            break;
        case 'ATAD':
            ReadTypedData(apFile, &data, sizeof(data));
            if (apFile->IsEndianConversionRequired())
                data.Endian();
            break;
        }
        if (!apFile->NextChunk())
            break;
    }
    return true;
}

// @fnv 0x007dc0a0
unsigned int* TESReputation::GetUnsignedIntegerPointer(unsigned int* puiValue)
{
    ++*puiValue;
    return puiValue;
}

// @fnv 0x006155c0
float TESReputation::GetUnsignedIntegerPointer(ReputationType type)
{
    if (type == ReputationType_REPUTATION_POSITIVE)
    {
        return fPositiveValue;
    }
    else
    {
        return fNegativeValue;
    }
}

// @fnv 0x006153c0
// pdb: TESReputation::TESReputation | TESReputation.obj | retail, upstream name already matches, high
TESReputation::TESReputation()
{
    TESReputation::ResetFormData();
    SetFormType((ENUM_FORM_ID)0x68);
}

char __cdecl ConsumeByteAtE4(void);
extern char cFakeModalMessageMenuResult; // src: XBOX_RETAIL_PDB 0x8302b3d7 (old: DAT_0119a0bc)

// @fnv 0x00615720
// src: COMMUNITY 0x00615720
// pdb: FakeModalMessageMenuCallback | TESReputation.obj | retail, upstream name already matches, high
void __cdecl FakeModalMessageMenuCallback(void)
{
    cFakeModalMessageMenuResult = ConsumeByteAtE4();
}

// The shared player header does not yet declare the reputation queue setter.
struct PlayerReputationQueue : PlayerCharacter
{
    void SetValue(TESReputation* reputation);
};

// @fnv 0x006159e0
// pdb: TESFullName::GetFullName | EffectSettingCollection.obj | debug, call graph (shared callers), low
void PlayerReputationQueue::SetValue(TESReputation* reputation)
{
    *(TESReputation**)((char*)this + 0xe0c) = reputation;
}


// @fnv 0x006166e0
const char* TESReputation::GetReputationName()
{
    if (static_cast<const TESModel&>(*reinterpret_cast<TESModel*>((char*)this + 0x24)).GetModelLength())
        return TESIcon::GetTextureResourceName();
    return "";
}

struct TESForm_View60 // src: XBOX_RETAIL_PDB 0x822cb7e8 (old: FUN_00484bf0)
{
    unsigned short __thiscall GetSaveSize(unsigned int);
};

// Returns the save size: the result of GetSaveSize(aiFlags) plus 8 bytes.
// @fnv 0x006165f0
// src: XBOX_RETAIL_PDB 0x82423e18
// pdb: TESReputation::GetSaveSize | TESReputation.obj | retail, vtable slot, high
// pdb params: aiFlags
// pdb locals: isize
unsigned short __thiscall ReputationOperations::TESReputation_GetSaveSize(unsigned int aiFlags)
{
    unsigned short isize = 0;
    isize += ((TESForm_View60*)this)->GetSaveSize(aiFlags);
    isize += 4;
    isize += 4;
    return isize;
}

// @fnv 0x006166a0
// pdb: TESReputation::LoadGame | TESReputation.obj | retail, vtable slot, high
// pdb params: aiFlags, aiCurrentFlags
void ReputationOperations::LoadFromBuffer(BGSLoadFormBuffer* apLoadGameBuffer)
{
    TESForm::LoadGame(apLoadGameBuffer);
    apLoadGameBuffer->ReadTypedData(&fPositiveValue, 4u);
    apLoadGameBuffer->ReadTypedData(&fNegativeValue, 4u);
}

struct TESFullName_View8 // src: XBOX_RETAIL_PDB 0x822ce0f0 (old: S_00487010)
{
    void __thiscall TESFullName_Save(void);
};
struct TESTexture_View6 // src: XBOX_DEBUG_PDB 0x825a5ce0 (old: FUN_0048e370_obj)
{
    void __thiscall TESTexture_Save(unsigned int);
};
struct BGSMessageIcon_View // src: XBOX_DEBUG_PDB 0x82582538 (old: FUN_0047a240_shell)
{
    void __thiscall BGSMessageIcon_Save(unsigned int);
};
struct TESForm_View13 // src: XBOX_DEBUG_PDB 0x825965e0 (old: FUN_00485e00_shell)
{
    void __thiscall TESForm___SaveData(int, int);
};
unsigned char __cdecl TESForm_QEndianSwapOnSave(void);
// @fnv 0x00616470
// pdb: TESReputation::Save | TESReputation.obj | retail, vtable slot, high
void __thiscall ReputationOperations::SaveRecord()
{
    TESForm::BeginFormRecord();
    ((TESFullName_View8*)((char*)this + 0x18))->TESFullName_Save();
    ((TESTexture_View6*)((char*)this + 0x24))->TESTexture_Save(0x4e4f4349);
    ((BGSMessageIcon_View*)((char*)this + 0x30))->BGSMessageIcon_Save(0x4f43494d);
    if (TESForm_QEndianSwapOnSave())
        data.Endian();
    ((TESForm_View13*)this)->TESForm___SaveData((int)((char*)this + 0x40), 4);
    if (TESForm_QEndianSwapOnSave())
        data.Endian();
    TESForm::FinishFormRecord();
}

// Stores the selected reputation value and marks the form as modified.
// @fnv 0x00615580
// src: XBOX_DEBUG_PDB 0x827f8070 (was COMMUNITY)
// pdb: TESReputation::SetReputationValue | TESReputation.obj | debug, call graph, low
// pdb params: RepType, fValue
void TESReputation::SetReputationValue(int a, float afValue)
{
    if (a == 1)
        fPositiveValue = afValue;
    else
        fNegativeValue = afValue;
    MarkAsModified(2);
}

struct TESForm_View65 // src: XBOX_DEBUG_PDB 0x82594408 (confidence: medium) (old: FUN_00484d60_holder)
{
    void __thiscall SaveIfChanged(unsigned int);
};

// Saves the base form and both reputation values to the buffer.
// @fnv 0x00616660
// pdb: TESReputation::SaveGame | TESReputation.obj | retail, vtable slot, high
// pdb params: aiFlags
void __thiscall ReputationOperations::SaveToBuffer(BGSSaveFormBuffer* apSaveGameBuffer)
{
    ((TESForm_View65*)this)->SaveIfChanged((unsigned int)apSaveGameBuffer);
    apSaveGameBuffer->SaveData(&fPositiveValue, 4, 0);
    apSaveGameBuffer->SaveData(&fNegativeValue, 4, 0);
}

struct TutorialState
{
    bool __thiscall ShowMessage(int, int, unsigned int);
};

extern char sRepChangeNegSound; // src: XBOX_RETAIL_PDB 0x830132f8 (old: g_011cba30)
extern char sRepChangePosSound; // src: XBOX_RETAIL_PDB 0x830132ec (old: g_011cbcb0)
extern char g_011d38b8;

unsigned char* __cdecl InterfaceManager_Instance(void);
int __cdecl _sprintf_s(char*, unsigned int, const char*, ...);
void __cdecl Interface_CreateMessageMenuSound(const char*, const char*, const char*, const char*, void(__cdecl*)(), int, int, float, float,
                          const char*, int);

// @fnv 0x006155f0
// src: XBOX_DEBUG_PDB 0x006155f0
// pdb: TESReputation::DisplayReputationTitleChange | TESReputation.obj | debug, call graph (shared callers), high
// pdb locals: repDesc
void TESReputation::DisplayReputationTitleChange(void)
{
    char buffer[0x200];

    _sprintf_s(buffer, 0x200, "%s\n%s", GetReputationTitle(), GetReputationDesc());

    reinterpret_cast<TutorialState*>(reinterpret_cast<unsigned char*>(InterfaceManager_Instance()) + 0x4d4)
        ->ShowMessage(0x27, 0, 0x1f4);

    if (rSound == ReputationType_REPUTATION_POSITIVE)
    {
        Interface_CreateMessageMenuSound(buffer, TESReputation_GetThresholdIcon(), TESFullName::GetFullName(),
                     reinterpret_cast<Setting*>(&sRepChangePosSound)->String(), FakeModalMessageMenuCallback, 1, 0x17, 0.0f, 0.0f,
                     reinterpret_cast<Setting*>(&g_011d38b8)->String(), 0);
    }
    else
    {
        Interface_CreateMessageMenuSound(buffer, TESReputation_GetThresholdIcon(), TESFullName::GetFullName(),
                     reinterpret_cast<Setting*>(&sRepChangeNegSound)->String(), FakeModalMessageMenuCallback, 1, 0x17, 0.0f, 0.0f,
                     reinterpret_cast<Setting*>(&g_011d38b8)->String(), 0);
    }
}

// @fnv 0x006154b0
// pdb: TESReputation::~TESReputation | TESReputation.obj | retail, upstream name already matches, high
TESReputation::~TESReputation()
{
    TESForm::ClearData();
}

extern Setting fReputationThresholdOne; // src: XBOX_RETAIL_PDB 0x83013028 (confidence: medium) (old: DAT_011cba7c)
extern Setting fReputationThresholdTwo; // src: XBOX_RETAIL_PDB 0x83013034 (confidence: medium) (old: DAT_011cbc70)
extern Setting fReputationThresholdThree; // src: XBOX_RETAIL_PDB 0x83013040 (old: DAT_011cbd68)
// @fnv 0x00616950
// pdb: TESReputation::DisplayReputationTitleChange | TESReputation.obj | retail, call graph (shared callers), low
// pdb note: debug build links it to TESReputation::GetReputationLevel
// pdb locals: repDesc
unsigned char ReputationOperations::GetReputationRank(int kind)
{
    float value = 0.0f;
    unsigned char rank = 0;
    if (kind == 1)
    {
        value = TESReputation_GetPositiveRatio();
    }
    else
    {
        value = TESReputation_GetNegativeRatio();
    }
    if (value >= *fReputationThresholdOne.Setting_Float_2() && value < *fReputationThresholdTwo.Setting_Float_2())
    {
        rank = 1;
    }
    else if (value >= *fReputationThresholdTwo.Setting_Float_2() && value < *fReputationThresholdThree.Setting_Float_2())
    {
        rank = 2;
    }
    else if (value >= *fReputationThresholdThree.Setting_Float_2())
    {
        rank = 3;
    }
    return rank;
}

// Multiple-inheritance constructor: base A (0x18 bytes, out-of-line ctor),
// base B (4 bytes, vptr only, also the element type of the member array),
// base C (16 bytes, 8-aligned, out-of-line ctor), then an array of eight B
// members, a member call with 15, and a second member call.
struct BaseComponentA
{
    BaseComponentA();
    virtual void unk00();
    ~BaseComponentA();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
};

struct BaseComponentB
{
    BaseComponentB();
    virtual void unk00();
    int unk04;
};

struct BaseComponentC
{
    BaseComponentC();
    virtual void unk00();
    ~BaseComponentC();
    __int64 unk08;
};

struct TESSkill_View : public BaseComponentA, public BaseComponentB, public BaseComponentC // src: XBOX_RETAIL_PDB 0x82426778 (old: FUN_00617da0)
{
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    BaseComponentB unk40[4];
    TESSkill_View();
    void unk60(int value);
    void unk64();
};

// Initializes the object by calling unk60 with 15 and then unk64.
// @fnv 0x00617da0
// src: XBOX_RETAIL_PDB 0x82426778
// pdb: TESSkill::TESSkill | TESSkill.obj | retail, call graph, high
TESSkill_View::TESSkill_View()
{
    unk60(15);
    unk64();
}

struct TESForm_View86 // src: XBOX_RETAIL_PDB 0x822cd648 (old: FUN_00617f40_Primary)
{
    virtual ~TESForm_View86();
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
};

struct FUN_00617f40_Base18
{
    virtual void unk00();
    unsigned int unk04;
};

struct TESTexture_View11 // src: XBOX_DEBUG_PDB 0x825a5c48 (old: FUN_00617f40_Base20)
{
    virtual ~TESTexture_View11();
    unsigned int unk04;
};

struct TESSkill_View2 : TESForm_View86, FUN_00617f40_Base18, TESTexture_View11 // src: XBOX_DEBUG_PDB 0x827fb618 (old: FUN_00617f40)
{
    virtual ~TESSkill_View2();
};

// @fnv 0x00617f40
// src: XBOX_DEBUG_PDB 0x827fb618
// pdb: TESSkill::~TESSkill | TESSkill.obj | debug, object-file gap fill, medium
TESSkill_View2::~TESSkill_View2()
{}

extern Setting sRepPositiveLoss_View, sRepPositiveLossIcon_View, sRepNegativeLoss_View, sRepNegativeLossIcon; // src: XBOX_RETAIL_PDB 0x8301313c (old: DAT_011cbb98)
extern PlayerCharacter* _g_thePlayer;
bool __cdecl IsInDialog();
bool __cdecl QueueUIMessage(const char*, int, const char*, const char*, float, bool);
int __cdecl _sprintf_s(char*, unsigned int, const char*, ...);
// @fnv 0x00615a00
// src: COMMUNITY 0x00615a00
// pdb: TESReputation::RemoveReputationValue | TESReputation.obj | debug, object-file run extension, low
// pdb params: RepType, fValue
// pdb locals: cLevel, cNewLevel, repGain, bChangeLevel
void TESReputation::RemoveReputationExact(int kind, float amount)
{
    bool changed = false;
    char oldRank = 0;
    char newRank = 0;
    char message3[250];
    oldRank = static_cast<ReputationOperations&>(*this).GetReputationRank(kind);
    if (kind == 1)
    {
        fPositiveValue -= amount;
        fPositiveValue = fPositiveValue < 0.0 ? 0.0f : fPositiveValue;
        _sprintf_s(message3, 250, "%s\n%s", TESFullName::GetFullName(), sRepPositiveLoss_View.Setting_String_2());
        newRank = static_cast<ReputationOperations&>(*this).GetReputationRank(1);
        if (newRank != oldRank)
        {
            rSound = ReputationType_REPUTATION_NEGATIVE;
            changed = true;
        }
        QueueUIMessage(message3, 0, sRepPositiveLossIcon_View.Setting_String_2(), 0, 2.0f, false);
    }
    else
    {
        fNegativeValue -= amount;
        fNegativeValue = fNegativeValue < 0.0 ? 0.0f : fNegativeValue;
        _sprintf_s(message3, 250, "%s\n%s", TESFullName::GetFullName(), sRepNegativeLoss_View.Setting_String_2());
        newRank = static_cast<ReputationOperations&>(*this).GetReputationRank(0);
        if (newRank != oldRank)
        {
            rSound = ReputationType_REPUTATION_POSITIVE;
            changed = true;
        }
        QueueUIMessage(message3, 0, sRepNegativeLossIcon.Setting_String_2(), 0, 2.0f, false);
    }
    if (changed && !_g_thePlayer->PlayerCharacter_IsPlayerCharacterInCombat(0) && !IsInDialog())
        DisplayReputationTitleChange();
    else if (changed)
        static_cast<PlayerReputationQueue*>(_g_thePlayer)->SetValue(this);
    MarkAsModified(2);
}

extern Setting fReputationBumpVeryMinor_View; // src: XBOX_RETAIL_PDB 0x83012fec (old: DAT_011cbc88)
extern Setting fReputationBumpMinor_View; // src: XBOX_RETAIL_PDB 0x83012ff8 (old: DAT_011cbcc8)
extern Setting DAT_011cba70;
extern Setting fReputationBumpMajor_View; // src: XBOX_RETAIL_PDB 0x83013010 (old: DAT_011cbc54)
extern Setting DAT_011cbb70;
extern Setting sRepPositiveGain_View; // src: XBOX_RETAIL_PDB 0x8301310c (old: DAT_011cbac0)
extern Setting sRepNegativeGain_View; // src: XBOX_RETAIL_PDB 0x83013124 (old: DAT_011cba58)
extern Setting sRepPositiveGainIcon_View; // src: XBOX_RETAIL_PDB 0x83013118 (old: DAT_011cbd5c)
extern Setting sRepNegativeGainIcon_View; // src: XBOX_RETAIL_PDB 0x83013130 (old: DAT_011cbad0)
extern PlayerCharacter* crt_pPlayer; // src: XBOX_RETAIL_PDB 0x83077e10 (old: DAT_011dea3c)
bool __cdecl Interface_InDialog();
bool __cdecl DispatchMessageToSink(const char*, int, const char*, const char*, float, bool);
// @fnv 0x00615c90
// pdb: TESReputation::AddReputationValueByLevel | TESReputation.obj | debug, object-file run extension, low
// pdb params: RepType, iValue
// pdb locals: cLevel, fRepValues, cNewLevel, repGain, bChangeLevel
void TESReputation::ApplyReputationChange(int iReputationType, int amount)
{
    if (amount <= 0 || amount >= 6)
        return;
    bool p = false;
    char j = 0;
    char c = 0;
    Setting* e[5] = {&fReputationBumpVeryMinor_View, &fReputationBumpMinor_View, &DAT_011cba70, &fReputationBumpMajor_View, &DAT_011cbb70};
    char l[250];
    j = static_cast<ReputationOperations&>(*this).GetReputationRank(iReputationType);
    if (iReputationType == 1)
    {
        fPositiveValue += *e[amount - 1]->Setting_Float_2();
        fPositiveValue =
            fPositiveValue > data.m_fMaximumReputation ? data.m_fMaximumReputation : fPositiveValue;
        _sprintf_s(l, 250, "%s\n%s", TESFullName::GetFullName(), sRepPositiveGain_View.Setting_String_2());
        c = static_cast<ReputationOperations&>(*this).GetReputationRank(1);
        if (c != j)
        {
            rSound = ReputationType_REPUTATION_POSITIVE;
            p = true;
        }
        DispatchMessageToSink(l, 0, sRepPositiveGainIcon_View.Setting_String_2(), 0, 2.0f, false);
    }
    else
    {
        fNegativeValue += *e[amount - 1]->Setting_Float_2();
        fNegativeValue =
            fNegativeValue > data.m_fMaximumReputation ? data.m_fMaximumReputation : fNegativeValue;
        _sprintf_s(l, 250, "%s\n%s", TESFullName::GetFullName(), sRepNegativeGain_View.Setting_String_2());
        c = static_cast<ReputationOperations&>(*this).GetReputationRank(0);
        if (c != j)
        {
            rSound = ReputationType_REPUTATION_NEGATIVE;
            p = true;
        }
        DispatchMessageToSink(l, 0, sRepNegativeGainIcon_View.Setting_String_2(), 0, 2.0f, false);
    }
    if (p && !crt_pPlayer->PlayerCharacter_IsPlayerCharacterInCombat(0) && !Interface_InDialog())
        DisplayReputationTitleChange();
    else if (p)
        static_cast<PlayerReputationQueue*>(crt_pPlayer)->SetValue(this);
    MarkAsModified(2);
}

namespace fnv_00615fa0 {
extern Setting fReputationBumpVeryMinor, fReputationBumpMinor, originalRuntimeFloatSetting53,
    fReputationBumpMajor, originalRuntimeFloatSetting55;
extern Setting sRepPositiveLoss, sRepPositiveLossIcon, sRepNegativeLoss, sRepNegativeGainIcon; // src: XBOX_RETAIL_PDB 0x8301313c (old: g_011cbb98)
extern PlayerCharacter* _g_thePlayer;
bool IsInDialog();
bool QueueUIMessage(const char*, int, const char*, const char*, float, bool);
int _sprintf_s(char*, unsigned int, const char*, ...);
}  // namespace fnv_00615fa0

// @fnv 0x00615fa0
// src: COMMUNITY 0x00615fa0
// pdb: TESReputation::RemoveReputationValue | TESReputation.obj | retail, call graph, low
// pdb note: debug build links it to TESReputation::RemoveReputationValueByLevel
// pdb params: RepType, fValue
// pdb locals: cLevel, cNewLevel, repGain, bChangeLevel
void TESReputation::RemoveReputation(int kind, int amount)
{
    bool changed = false;
    char oldRank = 0;
    char newRank = 0;
    char message3[250];
    if (amount <= 0 || amount >= 6)
        return;
    Setting* settings3[5] = {&fnv_00615fa0::fReputationBumpVeryMinor, &fnv_00615fa0::fReputationBumpMinor, &fnv_00615fa0::originalRuntimeFloatSetting53,
                                &fnv_00615fa0::fReputationBumpMajor, &fnv_00615fa0::originalRuntimeFloatSetting55};
    oldRank = static_cast<ReputationOperations&>(*this).GetReputationRank(kind);
    if (kind == 1)
    {
        fPositiveValue -= *settings3[amount - 1]->Float();
        fPositiveValue = fPositiveValue < 0.0 ? 0.0f : fPositiveValue;
        fnv_00615fa0::_sprintf_s(message3, 250, "%s\n%s", TESFullName::GetFullName(), fnv_00615fa0::sRepPositiveLoss.String());
        newRank = static_cast<ReputationOperations&>(*this).GetReputationRank(1);
        if (newRank != oldRank)
        {
            rSound = ReputationType_REPUTATION_NEGATIVE;
            changed = true;
        }
        fnv_00615fa0::QueueUIMessage(message3, 0, fnv_00615fa0::sRepPositiveLossIcon.String(), 0, 2.0f, false);
    }
    else
    {
        fNegativeValue -= *settings3[amount - 1]->Float();
        fNegativeValue = fNegativeValue < 0.0 ? 0.0f : fNegativeValue;
        fnv_00615fa0::_sprintf_s(message3, 250, "%s\n%s", TESFullName::GetFullName(), fnv_00615fa0::sRepNegativeLoss.String());
        newRank = static_cast<ReputationOperations&>(*this).GetReputationRank(0);
        if (newRank != oldRank)
        {
            rSound = ReputationType_REPUTATION_POSITIVE;
            changed = true;
        }
        fnv_00615fa0::QueueUIMessage(message3, 0, fnv_00615fa0::sRepNegativeGainIcon.String(), 0, 2.0f, false);
    }
    if (changed && !fnv_00615fa0::_g_thePlayer->PlayerCharacter_IsPlayerCharacterInCombat(0) && !fnv_00615fa0::IsInDialog())
        DisplayReputationTitleChange();
    else if (changed)
        static_cast<PlayerReputationQueue*>(fnv_00615fa0::_g_thePlayer)->SetValue(this);
    MarkAsModified(2);
}

extern SettingT_GameSettingCollection_ sRepPositiveGain; // src: XBOX_RETAIL_PDB 0x8301310c (old: g_011cbac0)
extern SettingT_GameSettingCollection_ sRepNegativeGain; // src: XBOX_RETAIL_PDB 0x83013124 (old: g_011cba58)
extern SettingT_GameSettingCollection_ sRepPositiveGainIcon; // src: XBOX_RETAIL_PDB 0x83013118 (old: g_011cbd5c)
extern SettingT_GameSettingCollection_ sRepNegativeGainIcon; // src: XBOX_RETAIL_PDB 0x83013130 (old: g_011cbad0)
int __cdecl _sprintf_s(char*, unsigned int, const char*, ...);
// Exe 0x00615730: unit-local Interface view; declarations and layout are preserved.
struct TesreputationInterfaceView
{
    static bool ShowMessage(const char*, int, const char*, const char*, float, bool);
    static bool IsInDialog();
};
extern PlayerCharacter* g_thePlayer;

// @fnv 0x00615730
// src: XBOX_PDB 0x00615730
// pdb: TESReputation::AddReputationValue | TESReputation.obj | retail, upstream name already matches, high
// pdb params: RepType, fValue
// pdb locals: cLevel, cNewLevel, repGain, bChangeLevel
void TESReputation::AddReputationValue(int RepType, float fValue)
{
    signed char val;
    bool changed;
    char i[250];
    signed char after;
    changed = false;
    val = 0;
    after = 0;
    val = (char)static_cast<ReputationOperations&>(*this).GetReputationRank(RepType);
    if (RepType == 1)
    {
        fPositiveValue += fValue;
        fPositiveValue = (fPositiveValue > data.m_fMaximumReputation) ? (float)data.m_fMaximumReputation
                                                                                   : (float)fPositiveValue;
        _sprintf_s(i, 250, "%s\n%s", TESFullName::GetFullName(), sRepPositiveGain.String());
        after = (char)static_cast<ReputationOperations&>(*this).GetReputationRank(1);
        if (after != val)
        {
            rSound = ReputationType_REPUTATION_POSITIVE;
            changed = true;
        }
        TesreputationInterfaceView::ShowMessage(i, 0, sRepPositiveGainIcon.String(), 0, 2.0f, false);
    }
    else
    {
        fNegativeValue += fValue;
        fNegativeValue = (fNegativeValue > data.m_fMaximumReputation) ? (float)data.m_fMaximumReputation
                                                                                     : (float)fNegativeValue;
        _sprintf_s(i, 250, "%s\n%s", TESFullName::GetFullName(), sRepNegativeGain.String());
        after = (char)static_cast<ReputationOperations&>(*this).GetReputationRank(0);
        if (after != val)
        {
            changed = true;
            rSound = ReputationType_REPUTATION_NEGATIVE;
        }
        TesreputationInterfaceView::ShowMessage(i, 0, sRepNegativeGainIcon.String(), 0, 2.0f, false);
    }
    if (changed && !g_thePlayer->PlayerCharacter_IsPlayerCharacterInCombat(0) && !TesreputationInterfaceView::IsInDialog())
    {
        DisplayReputationTitleChange();
    }
    else if (changed)
    {
        static_cast<PlayerReputationQueue*>(g_thePlayer)->SetValue(this);
    }
    MarkAsModified(2);
}

extern "C" int __cdecl _memcmp(const void*, const void*, unsigned int);

// @fnv 0x00616570
// pdb: TESReputation::Compare | TESReputation.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pcomp
bool ReputationOperations::CompareReputation(TESForm* apCompare)
{
    TESReputation* pOtherReputation = dynamic_cast<TESReputation*>(apCompare);
    if (!pOtherReputation)
        return true;
    if (_memcmp(&data, static_cast<ReputationOperations*>(pOtherReputation)->GetReputationData(),
                sizeof(ReputationLimitData)) != 0)
        return true;
    if (CompareBase(pOtherReputation))
        return true;
    return false;
}

extern "C" void* __cdecl _memcpy(void*, const void*, unsigned int);

struct ReputationComponentCopy
{
    void TESForm_CopyAllComponents(TESForm* source);
};

// Copies the two reputation values and the data block from source (cast to TESReputation) into this object, then calls FUN_004851b0 with source.
// @fnv 0x00616500
// pdb: TESReputation::Copy | TESReputation.obj | retail, vtable slot, high
// pdb params: apCopy
// pdb locals: pmisc
void ReputationOperations::CopyReputation(TESForm* apCopy)
{
    TESReputation* reputation = dynamic_cast<TESReputation*>(apCopy);
    if (!reputation)
        return;

    fNegativeValue = reputation->fNegativeValue;
    fPositiveValue = reputation->fPositiveValue;
    _memcpy(&data, &reputation->data, sizeof(data));
    reinterpret_cast<ReputationComponentCopy*>(this)->TESForm_CopyAllComponents(apCopy);
}
