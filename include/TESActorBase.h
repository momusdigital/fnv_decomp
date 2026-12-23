#pragma once

#include "TESBoundAnimObject.h"
#include "TESActorBaseData.h"
#include "TESContainer.h"
#include "BGSTouchSpellForm.h"
#include "TESSpellList.h"
#include "TESAIForm.h"
#include "TESHealthForm.h"
#include "TESAttributes.h"
#include "TESAnimation.h"
#include "TESFullName.h"
#include "TESModel.h"
#include "TESScriptableForm.h"
#include "ActorValueOwner.h"
#include "BGSDestructibleObjectForm.h"

class BGSBodyPartData;
class BGSLoadFormBuffer;
class TESClass;
class TESCombatStyle;
enum SEX;

class __declspec(novtable) TESActorBase : public TESBoundAnimObject,
                     public TESActorBaseData,
                     public TESContainer,
                     public BGSTouchSpellForm,
                     public TESSpellList,
                     public TESAIForm,
                     public TESHealthForm,
                     public TESAttributes,
                     public TESAnimation,
                     public TESFullName,
                     public TESModel,
                     public TESScriptableForm,
                     public ActorValueOwner,
                     public BGSDestructibleObjectForm
{
public:
    TESObjectREFR* BGSExplosion_GetImpactDataSet(); // 0x00516bf0
    TESActorBase();
    virtual ~TESActorBase();

    // Primary slots 0 through 95 are inherited.
    virtual BGSBodyPartData* GetBodyPartData() const; // 96
    virtual void SetBodyPartData(BGSBodyPartData* data); // 97
    virtual TESCombatStyle* GetCombatStyle() const; // 98
    virtual void SetCombatStyle(TESCombatStyle* style); // 99
    virtual void SetActorValueF(ActorValue::Index index, float value); // 100
    virtual void SetActorValueI(ActorValue::Index index, int value); // 101
    virtual void ModActorValueF(ActorValue::Index index, float value); // 102
    virtual void ModActorValueI(ActorValue::Index index, int value); // 103

    virtual void InitItem();
    virtual void Revert(BGSLoadFormBuffer* buffer);
    virtual float GetCurrentActorValue(ActorValue::Index aiWhich);

    TESActorBase& operator=(const TESActorBase& other);
    void SetEssentialState(bool value);
    void Copy(TESForm* form);
    bool ShouldUseDefaultAppearance(TESObjectREFR* apRef);
    SEX GetSex();
    SEX GetSex() const;
    TESClass* GetClass();
    TESCombatStyle* GetCombatStyle();
    using TESHealthForm::GetHealth;
    int GetHealth() const;
    // Exe/RTTI 0x005f0d00 is the boolean query in primary slot 81.
    virtual bool IsAutoCalculated() const;
    void NotifyFormIDChanged(int aiChangeFlags);
    virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);

    int TESActorBase_GetHealth();
    void TESActorBase_SetHealth(int value);
    bool DoesSwim();
    bool FightsInWater();
    bool DoesWalk();
    bool DoesFly();
    bool IsImmobile();
    float GetDesirability(TESForm* apForm);
    void RemoveChange(int flags);
    unsigned short TESActorBase_GetSaveSize(unsigned int aiFlags);
    void TESActorBase_SaveGame(unsigned int aiFlags);
    void TESActorBase_LoadGame(unsigned int flags, unsigned int aiCurrentFlags);
    void TESActorBase_SaveGame_2(unsigned int apSaveGameBuffer);
    void Reset3DForLoadedActors(bool acResetFlags);
    void* BGSProjectile_GetExplosion();

    void LimbRTTIAnchor();
    void rttiAnchor();
    void v000();
};
