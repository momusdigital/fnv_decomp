// fallout_shared/tesattackdamageform.cpp: TESAttackDamageForm, TESCreature (6 functions)

#include "../../include/CreatureSounds.h"
#include "../../include/TESResponse.h"
#include "tesattackdamageform_creature_decls.h"

// @fnv 0x0047fdc0
// src: XBOX_DEBUG_PDB 0x0047fdc0
// pdb: TESAttackDamageForm::TESAttackDamageForm | TESAttackDamageForm.obj | debug, upstream name already matches, high
TESAttackDamageForm::TESAttackDamageForm()
{
    InitializeComponent();
}

// @fnv 0x0047fdf0
// src: XBOX_DEBUG_PDB 0x0047fdf0
// pdb: TESAttackDamageForm::~TESAttackDamageForm | TESAttackDamageForm.obj | debug, upstream name already matches, high
TESAttackDamageForm::~TESAttackDamageForm()
{
    Free();
}

// @fnv 0x0047ff30
// src: XBOX_RETAIL_PDB 0x0047ff30
// pdb: TESAttackDamageForm::GetAttackDamage | TESAttackDamageForm.obj | retail, upstream name already matches, high
// pdb params: apForm
// pdb locals: pAttack
unsigned short TESAttackDamageForm::GetAttackDamage()
{
    return sAttackDamage;
}

// The covered address is a secondary-base override on TESCreature. The old
// Several tiny accessors were folded with unrelated canonical methods. Their
// actorData so the calls retain the original non-null subobject adjustment.
// Copies template data from selectedForm or the current template into this creature according to the template use flags, then marks the template as copied.
// @fnv 0x005fb450
// src: XBOX_RETAIL_PDB 0x005fb450
// pdb: TESCreature::CopyFromTemplateForm | TESCreature.obj | retail, upstream name already matches, high
// pdb params: apForceTemplate
// pdb locals: defaultcreature, scompositeflags, pleveledtemplate, pactor, ptemplate, iflags, imyflags, bitmask, psounds
void TESCreature::CopyFromTemplateForm(TESActorBase* apForceTemplate)
{
    if (!reinterpret_cast<ActorMover*>(reinterpret_cast<char*>(&actorData) - offsetof(TESActorBaseData, actorData))
             ->GetCurrentMoveModeType() &&
        !apForceTemplate)
        return;

    struct TemplateSelection
    {
        unsigned short useFlags;
        TESForm* leveled;
        TESCreature* creature;
    } templateSelection;
    {
        TESCreature defaultCreature;
        defaultCreature.TESCreature::SetCombatStyle(TESCombatStyle_GetDefaultCombatStyle());
        templateSelection.creature = 0;
        if (!IsTemplateLeveled())
            templateSelection.creature =
                (TESCreature*)reinterpret_cast<ActorMover*>(reinterpret_cast<char*>(&actorData) -
                                                            offsetof(TESActorBaseData, actorData))
                    ->GetCurrentMoveModeType();
        if (apForceTemplate && apForceTemplate->GetFormType() == ENUM_FORM_ID_CREA_ID)
            templateSelection.creature = (TESCreature*)apForceTemplate;
        if (!templateSelection.creature)
            templateSelection.creature = &defaultCreature;
        else if (reinterpret_cast<ActorMover*>(reinterpret_cast<char*>(&templateSelection.creature->actorData) -
                                               offsetof(TESActorBaseData, actorData))
                     ->GetCurrentMoveModeType() &&
                 !templateSelection.creature->QCopiedTemplate())
            templateSelection.creature->CopyFromTemplateForm(0);

        if (GetTemplateUseFlag(TU_SCRIPT))
            TESScriptableForm::BaseFormRecord((TESScriptableForm*)templateSelection.creature);
        if (GetTemplateUseFlag(TU_INVENTORY))
            TESContainer::BaseFormRecord((TESContainer*)templateSelection.creature);
        if (GetTemplateUseFlag(TU_BASEDATA))
        {
            TESFullName::BaseFormRecord((TESFullName*)templateSelection.creature);
            struct BaseDataFlags
            {
                int inherited;
                int current;
            } flags;
            flags.current = reinterpret_cast<ActorBaseAttributes*>(
                                reinterpret_cast<PlayerQuestData*>(reinterpret_cast<char*>(&actorData) -
                                                                   offsetof(TESActorBaseData, actorData))
                                    ->GetConditions())
                                ->m_uiActorFlags;
            flags.current &= ~0x1070220a;
            flags.inherited =
                reinterpret_cast<ActorBaseAttributes*>(
                    reinterpret_cast<PlayerQuestData*>(reinterpret_cast<char*>(&templateSelection.creature->actorData) -
                                                       offsetof(TESActorBaseData, actorData))
                        ->GetConditions())
                    ->m_uiActorFlags;
            flags.inherited &= 0x1070220a;
            SetFlags(flags.inherited | flags.current);
        }
        if (GetTemplateUseFlag(TU_MODEL))
        {
            TESModel::BaseFormRecord((TESModel*)templateSelection.creature);
            TESModelList::BaseFormRecord((TESModelList*)templateSelection.creature);
            TESAnimation::BaseFormRecord((TESAnimation*)templateSelection.creature);
            SetBodyPartData(static_cast<const TESCreature*>(templateSelection.creature)->GetBodyPartData());
            TESBoundObject_CopyBoundData(templateSelection.creature);
            SetImpactDataSet(templateSelection.creature->GetImpactDataSet());
            SetBloodImpactMaterial(static_cast<const TESCreature*>(templateSelection.creature)->GetBloodImpactMaterial());
            BGSDestructibleObjectForm::BaseFormRecord((BGSDestructibleObjectForm*)templateSelection.creature);
            struct ModelFlags
            {
                int inherited;
                int mask;
                int current;
            } flags;
            flags.current = reinterpret_cast<ActorBaseAttributes*>(
                                reinterpret_cast<PlayerQuestData*>(reinterpret_cast<char*>(&actorData) -
                                                                   offsetof(TESActorBaseData, actorData))
                                    ->GetConditions())
                                ->m_uiActorFlags;
            flags.mask = 0x4b8f8071;
            flags.current &= ~flags.mask;
            flags.inherited =
                reinterpret_cast<ActorBaseAttributes*>(
                    reinterpret_cast<PlayerQuestData*>(reinterpret_cast<char*>(&templateSelection.creature->actorData) -
                                                       offsetof(TESActorBaseData, actorData))
                        ->GetConditions())
                    ->m_uiActorFlags;
            flags.inherited &= flags.mask;
            SetFlags(flags.inherited | flags.current);
            if (templateSelection.creature->GetCreatureSounds())
            {
                CreatureSounds* sounds = CreateCreatureSounds();
                sounds->Copy(templateSelection.creature->GetCreatureSounds());
            }
            else
            {
                SetSoundCreature(templateSelection.creature->GetSoundCreature());
            }
            eSoundLevel = templateSelection.creature->GetFilePosition();
        }
        if (!m_pCreatureSounds)
        {
            if (templateSelection.creature->GetCreatureSounds())
            {
                CreatureSounds* sounds = CreateCreatureSounds();
                sounds->Copy(templateSelection.creature->GetCreatureSounds());
            }
            else
            {
                SetSoundCreature(templateSelection.creature->GetSoundCreature());
            }
        }
        if (GetTemplateUseFlag(TU_TRAITS))
        {
            // Folded death-item getter followed by its setter.
            SetSpell_0050f9a0((TESLevItem*)reinterpret_cast<NiTimeController*>(
                             reinterpret_cast<char*>(&templateSelection.creature->actorData) -
                             offsetof(TESActorBaseData, actorData))
                             ->GetMinLevel_00441110());
            reinterpret_cast<TESResponse*>(reinterpret_cast<char*>(&actorData) - offsetof(TESActorBaseData, actorData))
                ->SetSpeakerIdle((TESIdleForm*)static_cast<const TESCreature*>(templateSelection.creature)->GetVoiceType());
            SetKarmaValue(static_cast<const TESCreature*>(templateSelection.creature)->GetHealthRegeneration());
            SetTypeAtOffset12C(templateSelection.creature->GetCreatureType_0059f3a0());
            SetWeaponList(templateSelection.creature->GetField158());
            SetCombatStyle(static_cast<const TESCreature*>(templateSelection.creature)->GetCombatStyle());
        }
        if (GetTemplateUseFlag(TU_STATS))
        {
            SetLevel(templateSelection.creature->GetLevel());
            SetMatchesPCLevel(templateSelection.creature->GetMatchesPCLevel());
            SetCalcLevelMin(templateSelection.creature->GetCalcLevelMin_0047d390());
            SetCalcLevelMax(templateSelection.creature->GetCalcLevelMax_0047d3b0());
            TESAttributes::BaseFormRecord((TESAttributes*)templateSelection.creature);
            TESHealthForm::BaseFormRecord((TESHealthForm*)templateSelection.creature);
            TESAttackDamageForm::BaseFormRecord((TESAttackDamageForm*)templateSelection.creature);
            SetSpeedMult(templateSelection.creature->GetShortAtOffset12());
            SetFatigue(static_cast<const TESCreature*>(templateSelection.creature)->GetFatigue());
            SetByteAt12D(templateSelection.creature->GetCombatSkill());
            SetCreatureType(templateSelection.creature->ShadowSceneNode_GetDisableLightUpdate());
            SetBoltsRadiusStrength_Class(templateSelection.creature->TESObjectWEAP_GetShotsPerSecond());
            SetBoltGrowWidth(templateSelection.creature->TESEffectShader_GetAddOnScaleStart());
            SetBoltSmallWidth(templateSelection.creature->GetFootWeight());
        }
        if (GetTemplateUseFlag(TU_FACTIONS))
            CopyFactionList((TESActorBaseData*)templateSelection.creature);
        if (GetTemplateUseFlag(TU_SPELLS))
        {
            TESSpellList::BaseFormRecord((TESSpellList*)templateSelection.creature);
            BGSTouchSpellForm::BaseFormRecord((BGSTouchSpellForm*)templateSelection.creature);
        }
        if (GetTemplateUseFlag(TU_AIDATA))
            CopyAIData((TESAIForm*)templateSelection.creature);
        if (GetTemplateUseFlag(TU_AIPACKAGES))
            CopyAIPackageList((TESAIForm*)templateSelection.creature);

        templateSelection.useFlags = 0;
        templateSelection.leveled = GetLeveledTemplateInHierarchy(this, templateSelection.useFlags);
        if (templateSelection.leveled)
        {
            reinterpret_cast<TESResponse*>(reinterpret_cast<char*>(&actorData) - offsetof(TESActorBaseData, actorData))
                ->GetListenerIdle((TESIdleForm*)templateSelection.leveled);
            SetTemplateUseFlags(templateSelection.useFlags);
        }
        SetCopiedTemplate(true);
    }
}

// @fnv 0x0047fe10
void TESAttackDamageForm::ClearComponent()
{
    sAttackDamage = 0;
}

void __cdecl _Deallocate(void*);
struct Unk_57
{
    void TESWaterForm_Destruct();
    void* ScalarDeletingDestructor(unsigned int);
};
// Calls TESWaterForm_Destruct, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x0057ede0
// src: EXE 0x0057ede0
// pdb: TESWaterForm::`scalar deleting destructor' | TESWaterForm.obj | retail, vtable slot, high
void* Unk_57::ScalarDeletingDestructor(unsigned int flags)
{
    TESWaterForm_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}
