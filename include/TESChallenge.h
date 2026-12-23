#pragma once

#include "TESForm.h"
#include "TESFullName.h"
#include "TESDescription.h"
#include "TESScriptableForm.h"
#include "TESIcon.h"
#include "BGSMessageIcon.h"
#include "ChallengeData.h"
#include "ChallengeProgress.h"

class TESQuest;
class BGSSaveFormBuffer;

enum CHALLENGE_TYPE;

class TESChallenge : public TESForm,
                     public TESFullName,
                     public TESDescription,
                     public TESScriptableForm,
                     public TESIcon,
                     public BGSMessageIcon
{
public:
    using TESDescription::GetDescription;

    TESChallenge();
    virtual ~TESChallenge();
    virtual void InitializeComponent();
    virtual bool LoadForm(TESFile* file);
    virtual void SaveForm(void);
    virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer);
    virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
    virtual void InitItem();
    virtual void CopyFrom(const TESForm* form);
    virtual bool Compare(TESForm* form);

    void ResetFormData();
    bool Load(TESFile* apFile);
    void Initialize();
    void CopyFromChallenge(TESForm* form);
    unsigned short __thiscall TESCaravanCard_GetSaveSize(unsigned int aiFlags);
    void __thiscall TESCaravanCard_SaveGame(unsigned int aiFlags);
    void __thiscall TESCaravanCard_LoadGame(unsigned int aiFlags, unsigned int aiCurrentFlags);
    void TESChallenge_SaveGame(BGSSaveFormBuffer* apSaveGameBuffer);
    void SetFormOne(TESForm* form);
    void SetFormTwo(TESForm* form);
    TESForm* GetFormOne();
    TESForm* GetFormTwo();
    CHALLENGE_TYPE GetChallengeType();
    int GetStartsLocked();
    int GetRecurring();
    int GetThreshold();
    int GetInterval();
    int GetSpecialOne();
    int GetSpecialTwo();
    int GetSpecialThree();
    int GetUnlocked();
    int GetCompleted();
    int GetRemovedRecurring();
    void ClearProgress();
    void MarkCompleted(bool abVal);
    void SetCompletedRecurring(bool abVal);
    void IncrementProgress(int amount);
    int GetProgressValue();
    void SetShowZero(bool show);
    void MarkForSave();
    bool TESQuestStageItem_GetEndQuest();
    TESQuest* EffectSetting_GetLight();
    void RemoveRecurringFromChallenge(bool b);
    void TESChallenge_IncrementProgress(int amount);

    ChallengeData data;
    union
    {
        ChallengeProgress progress;
        struct
        {
            int unk6C;
            unsigned int nFlags;
        };
    };
    TESForm* m_pPrimaryForm;
    TESForm* m_pSecondaryForm;
};
