#pragma once

#include "BaseFormComponent.h"
#include "PackageList.h"

class Actor;
class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class PackedRecordData;
class TESForm;
class TESObject;
class TESPackage;

// pdb: class TESAIForm, size 0x20, bases: BaseFormComponent, 2 members
class TESAIForm : public BaseFormComponent
{
public:
    TESAIForm();
    ~TESAIForm();

    virtual void Init();
    virtual void Free();
    virtual void CopyFromBase(BaseFormComponent* component);
    virtual bool CompareWithBase(BaseFormComponent* component);
    virtual unsigned short GetSaveSize(unsigned int flags);
    virtual void SaveGame(unsigned int aiFlags);
    virtual void LoadGame(unsigned int aiFlags, unsigned int aiCurrentFlags);

    void InitializeComponent();
    void ClearComponent();
    void FreeDataComponent();
    void DestroyPackageList()
    {
        packages.PackageList_Destruct();
    }
    void BaseFormRecord(BaseFormComponent* apCopyFC);
    bool IsEqualToBase(BaseFormComponent* component);
    void Save();
    void InitItem(TESForm* form);
    void CopyAIData(TESAIForm* apAIForm);
    void CopyAIPackageList(TESAIForm* apAIForm);
    void CopyAIPackageList(const TESAIForm* apAIForm);
    void CopyAIDataFromAIDATA(PackedRecordData* data);
    void SetAIData(PackedRecordData* data);
    void TESAIForm_SetAIData(PackedRecordData* data);
    void TESAIForm_AddPackage(unsigned int package);
    void TESAIForm_SetResponsibility(int acResponsibility, bool abAddChange);
    void TESAIForm_SetAggression(int acAggression, bool abAddChange);
    void TESAIForm_SetConfidence(int acConfidence, bool abAddChange);
    void TESAIForm_SetEnergy(int acEnergy, bool abAddChange);

    unsigned char GetAggression();
    void SetAggression(unsigned char acAggression, bool abAddChange);
    unsigned char GetAssistance();
    void SetAssistance(unsigned char acAssistance);
    static float GetConfidenceLevel(unsigned char confidence);
    float GetConfidenceLevel();
    unsigned char GetConfidence();
    unsigned char _GetByte05();
    void SetConfidence(unsigned char acConfidence, bool abAddChange);
    unsigned char GetEnergy();
    void SetEnergy(unsigned char acEnergy, bool abAddChange);
    unsigned char GetResponsibility();
    void SetResponsibility(unsigned char acResponsibility, bool abAddChange);
    unsigned char GetMood();
    unsigned char MenuTopic_GetTopicIsChoice();
    void SetAIMood(unsigned char acMood);
    unsigned int GetServiceFlags();
    void SetServiceFlags(unsigned int aiServeFlags, bool abAddChange);
    bool GetOffersService(unsigned int service);
    void SetOffersService(unsigned int service, bool offered);
    int GetTrainingSkill();
    void SetTrainingSkill(int value);
    unsigned char GetTrainingSkillLevel();
    void SetTrainingSkillLevel(unsigned char aiVal);
    bool IsObjectUsable(TESObject* object);
    bool HasAnAggroRadius();
    void SetHasAggroRadius(bool abAggro);
    unsigned int GetAggroRadius();
    void SetAggroRadius(unsigned int value);

    bool HasPackage(TESPackage* package);
    void AddPackage(TESPackage* package);
    bool MovePackage(TESPackage* package, bool moveUp);
    void InsertPackageAt(TESPackage* package, TESPackage* position, bool before);
    void DeletePackage(TESPackage* package);
    static TESPackage* GetCurrentPackage(Actor* apActor);
    static void FindAvailablePackages(Actor* actor, BSSimpleList<TESPackage*>* packages, float start, float hour);
    static void FindAvailablePackages(Actor* actor, void* packages, float start, float hour);
    PackageList* GetPackageList();
    const PackageList* GetPackageList() const;

    void AddFormChange(int flags);
    void DispatchToOuter(int flags);
    void SaveGame(BGSSaveFormBuffer* buffer);
    void LoadGame(BGSLoadFormBuffer* buffer);
    void LoadGame_0047f980(BGSLoadFormBuffer* buffer);
    unsigned int GetSaveSizeTES(unsigned int flags);
    void SaveGameTES(unsigned int flags);
    void LoadGameTES(unsigned int flags);
    TESAIForm& operator=(const TESAIForm& source);

    unsigned char aggression;
    unsigned char confidence;
    unsigned char energy;
    unsigned char responsibility;
    unsigned char mood;
    unsigned char pad[3];
    unsigned int services;
    unsigned char skill;
    unsigned char level;
    unsigned char assistance;
    bool radius;
    unsigned int distance;
    // Explicit cleanup through DestroyPackageList() avoids the shared PackageList destructor.
    union
    {
        struct
        {
            PackageList packages;
        };
    };
};
