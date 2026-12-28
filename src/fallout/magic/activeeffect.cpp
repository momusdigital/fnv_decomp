#include "../../../include/ProcessLists.h"
// fallout/magic/activeeffect.cpp: Interface, EffectSetting, Self, EffectSaveShell (47 functions)

// Unit-private declarations with layouts verified against the packet PC disassembly.

#include <stddef.h>
#include "../../../include/ActiveEffect.h"
#include "../../../include/TESSaveLoadGame.h"
// Unit-local method adapter: the shared ActiveEffect has no declarations for these
// four nonvirtual methods; their bodies access its checked members at +0x08/+0x18/+0x28.
struct EffectStateAccess : public ActiveEffect
{
    bool HasMatchingActiveEffect();
    void ClearFlags(unsigned int);
    void ActiveEffect_ForceNoHitEffect();
    bool ClearCasterIfMatch(MagicCaster*);
};

#include "../../../include/BSSoundHandle.h"
#define FNV_JOIN_IMPL(a, b) a##b
#define FNV_JOIN(a, b) FNV_JOIN_IMPL(a, b)
#define FNV_STATIC_ASSERT(c) typedef char FNV_JOIN(fnv_static_assert_, __LINE__)[(c) ? 1 : -1]

#include "../../../include/Actor.h"
#include "../../../include/AlchemyItem.h"
#include "../../../include/MagicItem.h"
// MagicEffectSystem_activeeffect: local type (was include/MagicEffectSystem.h, which had no evidence of one real class); its methods are 0x00403ab0 EffectArchetypes::Activate, 0x00403c80 EffectArchetypes::CheckFlag, 0x00810fd0 EffectSetting::GetEffectArchetype
class MagicCaster;
class MagicItem;
class EffectItem;
class TESBoundObject;

class MagicEffectSystem_activeeffect
{
public:
    struct _Type
    {
        enum Type
        {
            VALUE_MODIFIER,
            SCRIPT,
            DISPEL,
            CURE_DISEASE,
            ABSORB,
            SHIELD,
            CALM,
            DEMORALIZE,
            FRENZY,
            COMMAND_CREATURE,
            COMMAND_HUMANOID,
            INVISIBILITY,
            CHAMELEON,
            LIGHT,
            DARKNESS,
            NIGHT_EYE,
            LOCK,
            OPEN,
            BOUND_ITEM,
            SUMMON_CREATURE,
            DETECT_LIFE,
            TELEKINESIS,
            DISINTEGRATE_ARMOR,
            DISINTEGRATE_WEAPON,
            PARALYSIS,
            REANIMATE,
            SOUL_TRAP,
            TURN_UNDEAD,
            SUN_DAMAGE,
            VAMPIRISM,
            CURE_PARALYSIS,
            CURE_ADDICTION,
            CURE_POISON,
            CONCUSSION,
            VALUE_AND_PARTS,
            LIMB_CONDITION,
            TURBO,
            COUNT,
        };
    };

    typedef _Type::Type Type;

    static bool __cdecl IsFlagSet(Type type, unsigned int flags);
    static bool __cdecl IsFlagSet(int type, unsigned int flags);
    static ActiveEffect* Activate(MagicCaster*, MagicItem*, EffectItem*, TESBoundObject*);
};
#include "../../../include/MagicHitEffect.h"
#include "../../../include/MagicItemObject.h"
#include "../../../include/MagicTarget.h"
#include "../../../include/SpellItem.h"
#include "../../../include/VampirismEffect.h"
#include "../../../include/ActorMover.h"
#include "../../../include/BGSLoadFormBuffer.h"
#include "../../../include/BSTempEffect.h"
#include "../../../include/EffectSetting.h"
#include "../../../include/LowProcess.h"
#include "../../../include/PerkEntryConditionSet.h"
#include "../../../include/SettingT_GameSettingCollection_.h"

// These ID accessors have no shared member declaration; the single-argument
// fastcall form passes the object in ECX, as in the original member calls.
unsigned int __fastcall GetMagicItemFormID(MagicItem*);
unsigned int __fastcall GetMagicTargetID(MagicTarget*);
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 104
FNV_STATIC_ASSERT(sizeof(BSTempEffect) == 0x18);
#endif
#line 105
FNV_STATIC_ASSERT(offsetof(BSTempEffect, m_fParticleParameter5) == 0x8);
FNV_STATIC_ASSERT(offsetof(BSTempEffect, bInitialized) == 0x14);
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 107
FNV_STATIC_ASSERT(sizeof(MagicHitEffect) == 0x28);
#endif
#line 108
FNV_STATIC_ASSERT(offsetof(MagicHitEffect, pEffect) == 0x18);
FNV_STATIC_ASSERT(offsetof(MagicHitEffect, pTarget) == 0x1C);
FNV_STATIC_ASSERT(offsetof(MagicHitEffect, m_fFirstFloatValue) == 0x20);
FNV_STATIC_ASSERT(offsetof(MagicHitEffect, bWasPlaying) == 0x24);

class EffectItem;
class MagicCaster;
class TESBoundObject;
class BGSPerkEntry;
class BGSSaveFormBuffer;
template <typename T> class BSSimpleList;

#include "../../../include/BSSimpleList.h"
#include "../../../include/BSSimpleList.h"
#include "../../../include/BSSimpleList.h"
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 123
FNV_STATIC_ASSERT(sizeof(ActiveEffect) == 72);
#endif
#line 124

FNV_STATIC_ASSERT(offsetof(ActiveEffect, m_fEffectMagnitude) == 4);
FNV_STATIC_ASSERT(offsetof(ActiveEffect, pSpell) == 8);
FNV_STATIC_ASSERT(offsetof(ActiveEffect, pEffect) == 12);
FNV_STATIC_ASSERT(offsetof(ActiveEffect, bActive) == 16);
FNV_STATIC_ASSERT(offsetof(ActiveEffect, bEffectFlag) == 17);
FNV_STATIC_ASSERT(offsetof(ActiveEffect, bWasPlaying) == 18);
FNV_STATIC_ASSERT(offsetof(ActiveEffect, bPickResultFound) == 19);
FNV_STATIC_ASSERT(offsetof(ActiveEffect, m_bEffectState) == 20);
FNV_STATIC_ASSERT(offsetof(ActiveEffect, iFlags) == 24);
FNV_STATIC_ASSERT(offsetof(ActiveEffect, m_fElapsedTime) == 28);
FNV_STATIC_ASSERT(offsetof(ActiveEffect, fDuration) == 32);
FNV_STATIC_ASSERT(offsetof(ActiveEffect, pTarget) == 36);
FNV_STATIC_ASSERT(offsetof(ActiveEffect, m_pEffectInstance) == 40);
FNV_STATIC_ASSERT(offsetof(ActiveEffect, m_eSpellType) == 44);
FNV_STATIC_ASSERT(offsetof(ActiveEffect, m_kSoundHandle) == 48);
FNV_STATIC_ASSERT(offsetof(ActiveEffect, pSource) == 60);
FNV_STATIC_ASSERT(offsetof(ActiveEffect, pHitEffectList) == 64);
FNV_STATIC_ASSERT(offsetof(ActiveEffect, pMagicItem) == 68);

#include "../../../include/BSSimpleList.h"
void ActiveEffect_RevertActiveEffectList(BGSLoadFormBuffer*, BSSimpleList<ActiveEffect*>*);
void ActiveEffect_InitLoadActiveEffectList(BGSLoadFormBuffer*, BSSimpleList<ActiveEffect*>*);

class ProcessLists_GlobalObject : public ProcessLists
{
};
extern ProcessLists_GlobalObject g_processLists_011e0e80;
class TESObjectREFR;

float FloatFloor(float);

void LogWarning(const char*, ...);
extern const char str_GAMEEFFECTSCouldNotLoadActiveEffect_010794a8[];
#include "../../../include/BSSimpleList.h"

extern SettingT_GameSettingCollection_ fActiveEffectConditionUpdateInterval;
extern "C" double floor(float);

#include "../../../include/BaseFormComponent.h"
#include "../../../include/GO.h"
#include "../../../include/TESBoundObject.h"
#include "../../../include/TESForm.h"
#include "../../../include/BGSSaveFormBuffer.h"
#include "../../../include/EffectItem.h"

// @fnv 0x00804090
void ActiveEffect::CopyData(ActiveEffect* pOther)
{
    pOther->m_fEffectMagnitude = m_fEffectMagnitude;
    pOther->pSpell = pSpell;
    pOther->pEffect = pEffect;
    pOther->bActive = bActive;
    pOther->bEffectFlag = bEffectFlag;
    pOther->bWasPlaying = bWasPlaying;
    pOther->bPickResultFound = bPickResultFound;
    pOther->m_bEffectState = m_bEffectState;
    pOther->m_fElapsedTime = m_fElapsedTime;
    pOther->fDuration = fDuration;
    pOther->pTarget = pTarget;
    pOther->m_pEffectInstance = m_pEffectInstance;
    pOther->m_eSpellType = m_eSpellType;
    pOther->pSource = pSource;
    pOther->iFlags = iFlags;
    pOther->pMagicItem = pMagicItem;
}


// Iterates the list and calls the load dispatch on each ActiveEffect with the given buffer.
// @fnv 0x00806b50
// src: XBOX_RETAIL_PDB 0x00806b50
// pdb: ActiveEffect::FinishLoadActiveEffectList | ActiveEffect.obj | retail, call graph, high
// pdb params: apLoadGameBuffer, apActiveEffectList
// pdb locals: plist, pactiveEffect
void ActiveEffect::FinishLoadActiveEffectList(BGSLoadFormBuffer* apLoadGameBuffer, BSSimpleList<ActiveEffect*>* apActiveEffectList)
{
    BSSimpleList<BGSPerkEntry*>* pNode = reinterpret_cast<BSSimpleList<BGSPerkEntry*>*>(apActiveEffectList);
    while (pNode)
    {
        ActiveEffect* pEffect = reinterpret_cast<ActiveEffect*>(pNode->GetItem());
        if (pEffect)
        {
            pEffect->ApplyLoadBuffer(apLoadGameBuffer);
        }
        pNode = pNode->GetNext();
    }
}


// Resolves the caster, target and item pointers from their stored ids, then forwards InitLoadGame to each MagicHitEffect in the list.
// @fnv 0x008066d0
// src: XBOX_RETAIL_PDB 0x008066d0
// pdb: ActiveEffect::InitLoadGame | ActiveEffect.obj | retail, vtable slot, high
// pdb params: apActor
// pdb locals: isourceID, icasterID, itargetID, plist, phitEffect
void ActiveEffect::InitLoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    BSSimpleList<BGSPerkEntry*>* pNode;
    m_pEffectInstance = m_pEffectInstance ? MagicCaster::GetCasterByHandle(reinterpret_cast<unsigned int>(m_pEffectInstance)) : 0;
    pTarget = pTarget ? MagicTarget::GetMagicTargetByID(reinterpret_cast<unsigned int>(pTarget)) : 0;
    pMagicItem = pMagicItem ? MagicItem::GetMagicItemByNumericID(reinterpret_cast<unsigned int>(pMagicItem)) : 0;
    pNode = reinterpret_cast<BSSimpleList<BGSPerkEntry*>*>(pHitEffectList);
    while (pNode)
    {
        MagicHitEffect* pEffect = reinterpret_cast<MagicHitEffect*>(pNode->GetItem());
        if (pEffect)
        {
            static_cast<BSTempEffect*>(pEffect)->InitLoadGame(apLoadGameBuffer);
        }
        pNode = pNode->GetNext();
    }
}

// @fnv 0x00810fd0
int EffectSetting::GetArchetype()
{
    return data.m_eEffectTypeItem;
}

// @fnv 0x00804160
// src: XBOX_DEBUG_PDB 0x00804160
// pdb: ActiveEffect::Finalize | ActiveEffect.obj | debug, upstream name already matches, high
void ActiveEffect::Finalize()
{
    if (HasConditions() || reinterpret_cast<LowProcess*>(this)->LowProcess::GetActiveCombatTarget())
        AdvanceEffect(0.0f, true);
}

// Reads a count from the buffer, then loads that many ActiveEffect objects and inserts each non-null one into the list.
// @fnv 0x00806a90
// src: XBOX_DEBUG_PDB 0x00806a90
// pdb: ActiveEffect::LoadActiveEffectList | ActiveEffect.obj | debug, call graph, high
// pdb params: apLoadGameBuffer, apActiveEffectList
// pdb locals: isaveGameCount, iloop, pactiveEffect
void ActiveEffect::LoadActiveEffectList(BGSLoadFormBuffer* apLoadGameBuffer, BSSimpleList<ActiveEffect*>* apActiveEffectList)
{
    ActiveEffect_RevertActiveEffectList(apLoadGameBuffer, apActiveEffectList);
    unsigned int count = apLoadGameBuffer->ReadElementCount();
    for (unsigned int i = 0; i < count; ++i)
    {
        ActiveEffect* effect = LoadActiveEffect(apLoadGameBuffer);
        if (effect)
            apActiveEffectList->Insert(effect, MagicTarget::ActiveEffectListCompareFn);
    }
}

// @fnv 0x008067b0
// src: XBOX_RETAIL_PDB 0x008067b0
// pdb: ActiveEffect::FinishLoadGame | ActiveEffect.obj | retail, vtable slot, high
// pdb params: apLoadGameBuffer
// pdb locals: plist, phitEffect
void ActiveEffect::ApplyLoadBuffer(BGSLoadFormBuffer* apLoadGameBuffer)
{
    BSSimpleList<BGSPerkEntry*>* node;
    if (GetEffectSetting()->IsFlagSet(0x400))
        StartSound();
    node = reinterpret_cast<BSSimpleList<BGSPerkEntry*>*>(pHitEffectList);
    while (node)
    {
        MagicHitEffect* effect = reinterpret_cast<MagicHitEffect*>(node->GetItem());
        if (effect)
        {
            effect->ApplyLoadBuffer(apLoadGameBuffer);
            g_processLists_011e0e80.RegisterTempEffect(reinterpret_cast<BSTempEffect*>(effect));
        }
        node = node->GetNext();
    }
}

// @fnv 0x00804bc0
// src: XBOX_DEBUG_PDB 0x00804bc0
// pdb: ActiveEffect::AdjustEffectiveness | ActiveEffect.obj | debug, call graph (shared callers), medium
// pdb params: afMultiplier
void ActiveEffect::SetEffectiveness(float effectiveness)
{
    if (GetFormID_0084e3a0_2()
            ->GetEffectSetting()
            ->HasAllFlags(0x180))
        return;
    if (effectiveness == 1.0)
        return;
    if (GetFormID_0084e3a0_2()
            ->GetEffectSetting()
            ->IsFlagSet(0x100))
    {
        BaseProcess_SetLastTimeProcessed(GetDuration_007df1f0() * effectiveness);
    }
    else
    {
        ActiveEffect_SetMagnitude(FloatFloor(GetFloatAtOffset1C() * effectiveness) < 1.0
                         ? 1.0f
                         : FloatFloor(GetFloatAtOffset1C() * effectiveness));
    }
}


// @fnv 0x00806910
// src: XBOX_RETAIL_PDB 0x00806910
// pdb: ActiveEffect::LoadActiveEffect | ActiveEffect.obj | retail, string-set bridge, high
// pdb params: apActor
// pdb locals: ieffectIndex, isize, ispellID, pspell, peffect, pactiveEffect
ActiveEffect* ActiveEffect::LoadActiveEffect(BGSLoadFormBuffer* apLoadGameBuffer)
{
    // These local names preserve the original MSVC9 stack allocation.
    unsigned int archetype;  // saved spell form ID
    unsigned char index;
    MagicItem* spell = 0;
    int formID;  // serialized effect archetype
    apLoadGameBuffer->ReadFormIdentifier(&spell);
    archetype = reinterpret_cast<unsigned int>(spell);
    spell = spell ? MagicItem::GetMagicItemByNumericID(reinterpret_cast<unsigned int>(spell)) : 0;
    index = 0;
    apLoadGameBuffer->ReadTypedData(static_cast<void*>(&index), 1u);
    formID = apLoadGameBuffer->ReadElementCount();
    if (spell)
    {
        EffectItem* effect = spell->GetEffectItemByIndex(index);
        if (effect && effect->GetEffectSetting()->GetArchetype() == formID)
        {
            apLoadGameBuffer->ReadElementCount();
            ActiveEffect* active = MagicEffectSystem_activeeffect::Activate(0, spell, effect, 0);
            active->LoadGame(apLoadGameBuffer);
            return active;
        }
    }
    apLoadGameBuffer->AddToOffset(apLoadGameBuffer->ReadElementCount());
    LogWarning(str_GAMEEFFECTSCouldNotLoadActiveEffect_010794a8, archetype, index, formID);
    return 0;
}

// @fnv 0x00803d30
// src: XBOX_RETAIL_PDB 0x00803d30
// pdb: ActiveEffect::ActiveEffect | ActiveEffect.obj | retail, upstream name already matches, high
// pdb params: apCaster, apSpell, apEffect
// pdb locals: plist
ActiveEffect::ActiveEffect(MagicCaster* apCaster, MagicItem* apSpell, EffectItem* apEffect)
{
    pSpell = apSpell;
    m_eSpellType = pSpell->GetSpellType();
    pEffect = apEffect;
    m_fEffectMagnitude = 0.0f;
    bActive = true;
    bEffectFlag = false;
    bWasPlaying = false;
    bPickResultFound = false;
    m_fElapsedTime = apEffect->GetMagnitude();
    fDuration = apEffect->GetDuration();
    pTarget = 0;
    m_pEffectInstance = apCaster;
    pSource = 0;
    pHitEffectList = 0;
    iFlags = 0;
    pMagicItem = 0;
    BSSimpleList<const char*>* conditions = reinterpret_cast<BSSimpleList<const char*>*>(
        &reinterpret_cast<BSSimpleList<BGSPerkEntry*>*>(apEffect->GetConditions())->GetItem());
    if (apEffect && conditions && !conditions->IsEmpty())
        AddFlags(0x80);
}

// @fnv 0x008043f0
// src: XBOX_RETAIL_PDB 0x008043f0
// pdb: ActiveEffect::EvaluateConditions | ActiveEffect.obj | retail, call graph (shared callers), high
// pdb params: afTimeDelta, abForceUpdate
// pdb locals: ptarget, bcheck, fcheckConditionsRate, bactive
void ActiveEffect::AdvanceEffect(float afTimeDelta, bool abForceUpdate)
{
    if (!HasConditions() && !reinterpret_cast<LowProcess*>(this)->LowProcess::GetActiveCombatTarget())
        return;
    MagicTarget* caster =
        reinterpret_cast<MagicTarget*>(reinterpret_cast<ActorMover*>(this)->GetCurrentMoveModeType());
    if (caster && caster->GetMagicTargetReference())
    {
        float interval = fActiveEffectConditionUpdateInterval.Float()->f;
        bool evaluate = abForceUpdate || floor(GetAge() / interval) != floor((GetAge() + afTimeDelta) / interval);
        if (evaluate)
        {
            bool result = GetFormID_0084e3a0_2()
                              ->GetConditions()
                              ->ContainsTrait(caster->GetMagicTargetReference(), 0);
            result &= !IsTerminated();
            if (result && !bActive && bWasPlaying && !bPickResultFound)
            {
                bEffectFlag = false;
                bWasPlaying = false;
            }
            bActive = result;
        }
    }
}

// @fnv 0x00803e80
void ActiveEffect::AddFlags(unsigned int flags)
{
    iFlags |= flags;
}

// @fnv 0x00804b60
bool ActiveEffect::IsFlagged()
{
    return (iFlags & 0x100) != 0;
}

// @fnv 0x00804b80
bool ActiveEffect::HasFlag(unsigned int flags)
{
    return (iFlags & flags) != 0;
}


// Iterates the ActiveEffect list and calls InitLoadGame(pActor) on each non-null effect.
// @fnv 0x00806b00
// src: XBOX_RETAIL_PDB 0x00806b00
// pdb: ActiveEffect::InitLoadActiveEffectList | ActiveEffect.obj | retail, object-file run extension, high
// pdb params: apLoadGameBuffer, apActiveEffectList
// pdb locals: plist, pactiveEffect
void ActiveEffect_InitLoadActiveEffectList(BGSLoadFormBuffer* apLoadGameBuffer, BSSimpleList<ActiveEffect*>* apActiveEffectList)
{
    BSSimpleList<BGSPerkEntry*>* node = reinterpret_cast<BSSimpleList<BGSPerkEntry*>*>(apActiveEffectList);
    while (node)
    {
        ActiveEffect* item = reinterpret_cast<ActiveEffect*>(node->GetItem());
        if (item)
        {
            item->InitLoadGame(apLoadGameBuffer);
        }
        node = node->GetNext();
    }
}

struct BGSSaveFormBuffer;
struct BipedAnim;
struct CHUNK;
struct FormRecordHeader;
struct TESFileGroup;
struct HWND__;
struct NiAVObject;
struct NiColor;
struct NiPoint3;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObject;
struct TESFormList;
struct TESObjectREFR;
struct TESWaterForm;
struct blob8
{
    char b[8];
};
struct blob12
{
    char b[12];
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 470
typedef char _sizecheck_BaseFormComponent[sizeof(BaseFormComponent) == 4 ? 1 : -1];
#endif
#line 471

int __fastcall _FNV_GetFormType(TESBoundObject*);

// Stores apSource and, if its form type is 0x18 or 0x1A, calls AddFlags with 0x100.
// @fnv 0x008041c0
// pdb: ActiveEffect::SetEnchantmentSource | ActiveEffect.obj | debug, object-file run extension, low
// pdb params: apSource
void ActiveEffect::InitFromSource(TESBoundObject* apSource)
{
    pSource = apSource;
    if (pSource)
    {
        if (_FNV_GetFormType(pSource) == 0x18 || _FNV_GetFormType(pSource) == 0x1A)
            AddFlags(0x100);
    }
}


struct ListNodeFns
{
    ActiveEffect** GetItem_ref_006815c0();
    ListNodeFns* BSstrcat_00726070_2();
};
// Scans the actor's active-effect list for an effect matching the spell or a potion of the same spell, clearing the result if the actor ignores addiction.
// @fnv 0x00804250
// src: XBOX_RETAIL_PDB 0x00804250
// pdb: ActiveEffect::CheckDisplacementSpellOnTarget | ActiveEffect.obj | retail, call graph, high
// pdb locals: bignoreAddiction, bresult, pspell, pactor, plist, pitem, ppotion
bool EffectStateAccess::HasMatchingActiveEffect()
{
    bool bresult = false;
    bool bignoreAddiction = false;
    if (pTarget->IsActor())
    {
        Actor* pactor = (Actor*)pTarget;
        if (pactor)
        {
            if (pactor->GetActorValue(static_cast<ActorValue::Index>(0x48)) > 0)
            {
                bignoreAddiction = true;
            }
        }
    }
    SpellItem* pspell = dynamic_cast<SpellItem*>(pSpell);
    if (pMagicItem && ((ActorMover*)this)->GetCurrentMoveModeType())
    {
        ListNodeFns* node = (ListNodeFns*)((MagicTarget*)((ActorMover*)this)->GetCurrentMoveModeType())->GetActiveEffectList();
        while (node && !bresult)
        {
            ActiveEffect* pitem = *node->GetItem_ref_006815c0();
            if (pitem && pitem->ActiveEffect_IsActive())
            {
                if (pitem->pSpell == pMagicItem)
                {
                    bresult = true;
                }
                else if (pitem->pSpell->GetSpellType() == 7)
                {
                    AlchemyItem* ppotion = dynamic_cast<AlchemyItem*>(pitem->pSpell);
                    if (ppotion && ppotion->CombatController_GetTarget() == pspell)
                    {
                        bresult = true;
                    }
                }
            }
            node = node->BSstrcat_00726070_2();
        }
    }
    if (bresult && bignoreAddiction)
        bresult = false;
    return bresult;
}

// Exe 0x00804560: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct ActiveeffectOffset08View
{
    unsigned int GetFlags();
};
// pdb: class TaskQueueInterface, size 0x10 (here 0x1), 4 members
struct TaskQueueInterface
{
    static TaskQueueInterface* __cdecl GetInstance();
    void TaskQueueInterface_QueueMHEInstantiateHitEffects(ActiveEffect*);
};
// Exe 0x00804560: unit-local Interface view; declarations and layout are preserved.
struct ActiveeffectInterfaceView
{
    static bool __cdecl IsSaveLoadActive();
};
struct DetailedActorPathHandler_List
{
    ~DetailedActorPathHandler_List();
    void RemoveAll();
};
struct Actor_TSL
{
    static bool __cdecl RemoveSpell(int);
};
bool __cdecl IsConditionMet();
int __cdecl MagicSystem_CheckEffectFlares(EffectSetting*);
struct PC7d;
extern PC7d* g_thePlayer;

class EffectItemListFoodQuery
{
  public:
    virtual void vfn_00();
    virtual bool HasFoodEffect();
};


// @fnv 0x00804560
// src: XBOX_RETAIL_PDB 0x00804560
// pdb: ActiveEffect::UpdateEffect | ActiveEffect.obj | retail, upstream name already matches, high
// pdb params: afSecondsElapsed
// pdb locals: ptargetStatsObject, ptarget, bpermanent, pspell, ppotion, bisFood, pingredient, fupdateTime, bdeferredSound, bdeferredHitEffect, pactor
void ActiveEffect::UpdateEffect(float afSecondsElapsed)
{
    if (HasConditions() || ((LowProcess*)this)->LowProcess::GetActiveCombatTarget())
        AdvanceEffect(afSecondsElapsed, false);
    if (afSecondsElapsed > 0.0 && !bPickResultFound)
    {
        MagicItem* pspell = (MagicItem*)((ActiveeffectOffset08View*)this)->GetFlags();
        MagicTarget* ptarget = (MagicTarget*)((ActorMover*)this)->GetCurrentMoveModeType();
        TESObjectREFR* ptargetStatsObject = ptarget->GetMagicTargetReference();
        bool bpermanent = Actor_TSL::RemoveSpell(m_eSpellType);
        if (!bEffectFlag && !bWasPlaying && bActive)
        {
            if (ptargetStatsObject == (TESObjectREFR*)g_thePlayer && ActiveeffectInterfaceView::IsSaveLoadActive())
                AddFlags(0x20);
            else
                StartSound();
            this->Start();
            if (!bPickResultFound && !bWasPlaying)
            {
                if (!HasFlag(1) && !GetEffectSetting()->IsFlagSet(0x8000000))
                {
                    if (m_eSpellType != MagicSystem__SpellType_ABILITY ||
                        (MagicSystem_CheckEffectFlares(GetEffectSetting()) && GetFloatAtOffset1C() < 100.0))
                    {
                        if (m_eSpellType == MagicSystem__SpellType_ABILITY)
                            AddFlags(4);
                        MagicItemObject* pingredient = pspell->GetSpellType() == MagicSystem__SpellType_WORTCRAFT
                                                           ? static_cast<MagicItemObject*>(pspell)
                                                           : 0;
                        MagicItemObject* ppotion = pspell->GetSpellType() == MagicSystem__SpellType_POTION
                                                       ? static_cast<MagicItemObject*>(pspell)
                                                       : 0;
                        // Address the inherited list without a nullable base-pointer conversion.
                        bool bisFood =
                            pingredient
                                ? ((EffectItemListFoodQuery*)(reinterpret_cast<char*>(pingredient) + (offsetof(MagicItemObject, m_iEffectCount) - offsetof(EffectItemList, m_iEffectCount))))->HasFoodEffect()
                                : (ppotion ? ((EffectItemListFoodQuery*)(reinterpret_cast<char*>(ppotion) + (offsetof(MagicItemObject, m_iEffectCount) - offsetof(EffectItemList, m_iEffectCount))))->HasFoodEffect() : false);
                        if (!bisFood)
                        {
                            if (ptargetStatsObject == (TESObjectREFR*)g_thePlayer && ActiveeffectInterfaceView::IsSaveLoadActive())
                            {
                                AddFlags(0x40);
                            }
                            else
                            {
                                if (pHitEffectList)
                                {
                                    ((DetailedActorPathHandler_List*)pHitEffectList)->RemoveAll();
                                    delete (DetailedActorPathHandler_List*)pHitEffectList;
                                    pHitEffectList = 0;
                                }
                                if (IsConditionMet())
                                    TaskQueueInterface::GetInstance()->TaskQueueInterface_QueueMHEInstantiateHitEffects(this);
                                else
                                    pHitEffectList = MagicHitEffect::InstantiateHitEffects(this);
                            }
                        }
                    }
                }
                bEffectFlag = true;
            }
        }
        if (!bPickResultFound)
        {
            float fupdateTime = afSecondsElapsed;
            if (!bpermanent && !IsFlagged() && GetAge() + fupdateTime > GetDuration_007df1f0())
            {
                fupdateTime = GetDuration_007df1f0() - GetAge();
                m_fEffectMagnitude = GetDuration_007df1f0();
            }
            else
            {
                m_fEffectMagnitude += afSecondsElapsed;
            }
            if (bActive)
            {
                bool bdeferredHitEffect = HasFlag(0x40);
                bool bdeferredSound = HasFlag(0x20);
                if ((bdeferredHitEffect || bdeferredSound) && ptargetStatsObject == (TESObjectREFR*)g_thePlayer &&
                    !ActiveeffectInterfaceView::IsSaveLoadActive())
                {
                    if (bdeferredHitEffect)
                    {
                        if (pHitEffectList)
                        {
                            ((DetailedActorPathHandler_List*)pHitEffectList)->RemoveAll();
                            delete (DetailedActorPathHandler_List*)pHitEffectList;
                            pHitEffectList = 0;
                        }
                        pHitEffectList = MagicHitEffect::InstantiateHitEffects(this);
                        static_cast<EffectStateAccess*>(this)->ClearFlags(0x40);
                    }
                    if (bdeferredSound)
                    {
                        StartSound();
                        static_cast<EffectStateAccess*>(this)->ClearFlags(0x20);
                    }
                }
                this->Update(fupdateTime);
            }
            if (!bpermanent && !IsFlagged())
            {
                if (pEffect->GetEffectSetting()->IsFlagSet(0x80))
                    bPickResultFound = true;
                else if (m_fEffectMagnitude >= GetDuration_007df1f0())
                    bPickResultFound = true;
            }
            if (pTarget->IsActor())
            {
                Actor* pactor = static_cast<Actor*>(pTarget);
                if (pactor && pactor->HasHealth(true) && !GetEffectSetting()->IsFlagSet(0x10000000))
                    bPickResultFound = true;
            }
        }
    }
    if (bEffectFlag && (bPickResultFound || !bActive) && !bWasPlaying)
    {
        this->Finish();
        bWasPlaying = true;
        if (reinterpret_cast<BSSoundHandle&>(m_kSoundHandle).IsValid())
            reinterpret_cast<BSSoundHandle&>(m_kSoundHandle).Stop();
    }
}

// @fnv 0x00804cb0
// src: XBOX_PDB 0x00804cb0
void __fastcall ActiveEffect_SetMagnitude(void* thisPtr, float value)
{
    *(float*)((char*)thisPtr + 0x1c) = value;
}


// @fnv 0x00805650
// src: XBOX_DEBUG_PDB 0x00805650
// pdb: ActiveEffect::ForceNoHitEffect | ActiveEffect.obj | debug, call graph (shared callers), high
void EffectStateAccess::ActiveEffect_ForceNoHitEffect()
{
    AddFlags(2);
    AddFlags(4);
}


// ActiveEffect::Copy (v04)
// Allocates a new ActiveEffect from the spell and effect, copies data into it, and returns it.
// @fnv 0x00803fe0
// src: XBOX_RETAIL_PDB 0x00803fe0
// pdb: ActiveEffect::Copy | ActiveEffect.obj | retail, upstream name already matches, high
// pdb locals: presult
ActiveEffect* ActiveEffect::Copy()
{
    ActiveEffect* pNewEffect = new ActiveEffect(m_pEffectInstance, pSpell, pEffect);
    CopyData(pNewEffect);
    return pNewEffect;
}

extern TESSaveLoadGame* g_TESSaveLoadGame;


// ActiveEffect::FinishLoadGameTES (v2C)
// @fnv 0x00805760
// src: XBOX_RETAIL_PDB 0x00805760
// pdb: ActiveEffect::FinishInitLoadGame | ActiveEffect.obj | retail, vtable slot, high
// pdb params: apActor
// pdb locals: plist, phitEffect
void ActiveEffect::FinishLoadGameTES(Actor* apActor)
{
    if (g_TESSaveLoadGame->Version() >= 0x2a)
    {
        BSSimpleList<MagicHitEffect*>* pCurrentElementNext = pHitEffectList;
        while (pCurrentElementNext && !pCurrentElementNext->IsEmpty())
        {
            MagicHitEffect* phitEffect = pCurrentElementNext->GetItem();
            phitEffect->FinishLoadGameTES(this, reinterpret_cast<TESObjectREFR*>(apActor), 0);
            g_processLists_011e0e80.RegisterTempEffect(phitEffect);
            pCurrentElementNext = pCurrentElementNext->GetNext();
        }
    }
    if (GetEffectSetting()->IsFlagSet(0x400))
        StartSound();
}

class TESObjectCELL;
class TESObjectREFR;

struct ConstructMagicModelHitEffect_CF
{
    ConstructMagicModelHitEffect_CF();
};

struct MagicShaderHitEffect_View : MagicHitEffect
{
    bool bFlag28;
    bool bFlag29;
    int iState;
    GO spNode30;
    GO spNode34;
    ConstructMagicModelHitEffect_CF kData;
    MagicShaderHitEffect_View();
    virtual ~MagicShaderHitEffect_View();
};

// Initializes the two node handles to null, clears both flags, and sets iState to 0.
// @fnv 0x0081c530
// src: XBOX_RETAIL_PDB 0x0081c530
// pdb: MagicShaderHitEffect::MagicShaderHitEffect | MagicShaderHitEffect.obj | retail, call graph, medium
MagicShaderHitEffect_View::MagicShaderHitEffect_View() : spNode30(0), spNode34(0)
{
    spNode30 = 0;
    spNode34 = 0;
    bFlag29 = false;
    iState = 0;
    bFlag28 = false;
}

namespace fnv_ConstructHitEffectDefault {

struct BSSimpleArray_NiPointer_ParticleShaderProperty_1024
{
    void* pBuffer;
    unsigned int uiSize;
    unsigned int uiAllocSize;
    unsigned int uiGrowSize;
    BSSimpleArray_NiPointer_ParticleShaderProperty_1024();
    ~BSSimpleArray_NiPointer_ParticleShaderProperty_1024();
};

struct BSSimpleArray_NiPointer_NiAVObject_1024
{
    void* pBuffer;
    unsigned int uiSize;
    unsigned int uiAllocSize;
    BSSimpleArray_NiPointer_NiAVObject_1024();
    virtual ~BSSimpleArray_NiPointer_NiAVObject_1024();
};

struct ConstructHitEffectDefault_Class : MagicHitEffect
{
    bool bFlag28;
    int iState;
    void* m_kModelObjectsItem;
    float m_fPackageValue;
    BSSimpleArray_NiPointer_ParticleShaderProperty_1024 kEffects;
    GO spNode48;
    bool bFlag4C;
    BSSimpleArray_NiPointer_NiAVObject_1024 kObjects;
    float fScale60;
    float fScale64;
    GO spNode68;
    ConstructHitEffectDefault_Class();
    virtual ~ConstructHitEffectDefault_Class();
};

// Initializes the object's fields: clears pointers and flags, sets state to 0, and sets both scale fields to 1.0.
// @fnv 0x0081f220
// src: GUESS 0x0081f220 (confidence: low)
ConstructHitEffectDefault_Class::ConstructHitEffectDefault_Class() : spNode48(0), spNode68(0)
{
    m_kModelObjectsItem = 0;
    spNode68 = 0;
    m_fPackageValue = 0.0f;
    spNode48 = 0;
    bFlag28 = false;
    iState = 0;
    bFlag4C = false;
    fScale60 = 1.0f;
    fScale64 = 1.0f;
}
}  // namespace fnv_ConstructHitEffectDefault


// @fnv 0x00804210
// src: XBOX_DEBUG_PDB 0x00804210
// pdb: ActiveEffect::Dispel | ActiveEffect.obj | debug, upstream name already matches, high
// pdb params: abNow
void ActiveEffect::Dispel(bool abNow)
{
    bPickResultFound = true;
    AddFlags(0x200);
    if (abNow)
    {
        UpdateEffect(0.0f);
    }
}



// @fnv 0x00804ba0
void EffectStateAccess::ClearFlags(unsigned int mask)
{
    iFlags &= ~mask;
}

struct ActiveEffect_ListProxy
{
    bool IsEmpty_008256d0();
    ActiveEffect*& GetItem_ref_006815c0();
    BSSimpleList<ActiveEffect*>* BSstrcat_00726070_2();
};
// @fnv 0x008060e0
// src: XBOX_RETAIL_PDB 0x008060e0
// pdb: ActiveEffect::InitLoadGameActiveEffectList | ActiveEffect.obj | retail, upstream name already matches, high
// pdb params: apActiveEffectList, apActor
// pdb locals: peffect
void ActiveEffect_InitLoadGameActiveEffectList(BSSimpleList<ActiveEffect*>* apActiveEffectList, Actor* apActor)
{
    ActiveEffect* pEffect;
    while (apActiveEffectList && !((ActiveEffect_ListProxy*)apActiveEffectList)->IsEmpty_008256d0())
    {
        pEffect = ((ActiveEffect_ListProxy*)apActiveEffectList)->GetItem_ref_006815c0();
        pEffect->InitLoadGame(apActor);
        apActiveEffectList = ((ActiveEffect_ListProxy*)apActiveEffectList)->BSstrcat_00726070_2();
    }
}

struct Actor_RevertActiveEffectsInChain_Node
{
    bool IsEmpty_008256d0();
    ActiveEffect** GetItem_ref_006815c0();
    Actor_RevertActiveEffectsInChain_Node* BSstrcat_00726070_2();
};
// Walks the node chain from a, calling s13(b) on each node's item until a node satisfies IsEmpty_008256d0 or the chain ends.
// @fnv 0x008061b0
// src: GUESS 0x008061b0 (confidence: high)
// pdb: ActiveEffect::RevertActiveEffectList | ActiveEffect.obj | retail, object-file run extension, low
// pdb params: apActiveEffectList, apActor
// pdb locals: peffect
void Actor_RevertActiveEffectsInChain(Actor_RevertActiveEffectsInChain_Node* pNode, Actor* b)
{
    while (pNode && !pNode->IsEmpty_008256d0())
    {
        ActiveEffect* item = *pNode->GetItem_ref_006815c0();
        item->Revert(b);
        pNode = pNode->BSstrcat_00726070_2();
    }
}

// Clears the stored MagicCaster pointer if it equals apCaster and returns whether it matched.
// @fnv 0x00806200
bool EffectStateAccess::ClearCasterIfMatch(MagicCaster* apCaster)
{
    bool bMatched = 0;
    if (apCaster == m_pEffectInstance)
    {
        m_pEffectInstance = 0;
        bMatched = 1;
    }
    return bMatched;
}

void ActiveEffect_SaveActiveEffectBGS(BGSSaveFormBuffer*, BGSPerkEntry*);

// @fnv 0x00806a10
// src: XBOX_DEBUG_PDB 0x00806a10
// pdb: ActiveEffect::SaveActiveEffectList | ActiveEffect.obj | debug, call graph, high
// pdb params: apSaveGameBuffer, apActiveEffectList
// pdb locals: plist, isaveGameBufferPos, isaveGameCount, pactiveEffect
void ActiveEffect_SaveActiveEffectListBGS(BGSSaveFormBuffer* apSaveGameBuffer, BSSimpleList<BGSPerkEntry*>* apActiveEffectList)
{
    int count = 0;
    unsigned int size = apSaveGameBuffer->StartVariableSizedValue();
    BSSimpleList<BGSPerkEntry*>* pCurrent = apActiveEffectList;
    while (pCurrent)
    {
        BGSPerkEntry* pEntry = pCurrent->GetItem();
        if (pEntry)
        {
            ActiveEffect_SaveActiveEffectBGS(apSaveGameBuffer, pEntry);
            ++count;
        }
        pCurrent = pCurrent->GetNext();
    }
    apSaveGameBuffer->BGSSaveGameBuffer_SaveVariableSizedValue(count, size);
}


extern TESSaveLoadGame* g_TESSaveLoadGame_011de45c_2;

// @fnv 0x00805810
// src: XBOX_DEBUG_PDB 0x00805810
// pdb: ActiveEffect::GetActiveEffectSaveSize | ActiveEffect.obj | debug, object-file gap fill, medium
// pdb params: apEffect, apActor
// pdb locals: isize
unsigned short GetActiveEffectSaveSize(void* pObject, void* pArg)
{
    unsigned short result = 0;

    if (g_TESSaveLoadGame_011de45c_2->Version() >= 0x2a)
        result += 2;

    result += 4;
    result += 1;

    result += ((unsigned short(__thiscall*)(void*, void*))((*(void***)pObject)[4]))(pObject, pArg);

    return result;
}

struct ChangeFlagBytes
{
    unsigned char b0;
    unsigned char b1;
    unsigned char b2;
    unsigned char b3;
};
struct SaveChangeHeader
{
    unsigned int formID;
    unsigned char formType;
    ChangeFlagBytes changeFlags;
};
extern TESSaveLoadGame* g_pSaveLoadGameStub;

struct ConstructBoolSetting_GlobalObject
{
    unsigned char* Bool();
};
extern ConstructBoolSetting_GlobalObject bDebugSaveBuffer;

struct SaveSizeForm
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
    virtual void v0A();
    virtual void v0B();
    virtual void v0C();
    virtual void v0D();
    virtual void v0E();
    virtual void v0F();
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
    virtual void v1A();
    virtual void v1B();
    virtual void v1C();
    virtual void v1D();
    virtual void v1E();
    virtual void v1F();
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
    virtual void v2A();
    virtual void v2B();
    virtual void v2C();
    virtual void v2D();
    virtual void v2E();
    virtual void v2F();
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
    virtual void v3A();
    virtual void v3B();
    virtual void v3C();
    virtual void v3D();
    virtual void v3E();
    virtual void v3F();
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
    virtual void v4A();
    virtual void v4B();
    virtual const char* GetEditorName();
};
SaveSizeForm* LookupFormByNumericID(unsigned int id);
unsigned short GetActiveEffectSaveSize(void* pObject, void* pArg);
void __cdecl DebugSaveSizeOutput(const char* fmt, ...);

struct SaveSizeListNode
{
    bool IsEmpty_008256d0();
    void** GetItem_ref_006815c0();
    SaveSizeListNode* BSstrcat_00726070_2();
};

// Computes a save size by adding fixed header bytes and per-node sizes from GetActiveEffectSaveSize, optionally logging the delta and current form header.
// @fnv 0x00805a00
// src: XBOX_RETAIL_PDB 0x00805a00
// pdb: ActiveEffect::GetActiveEffectListSaveSize | ActiveEffect.obj | retail, upstream name already matches, high
// pdb params: apActiveEffectList, apActor
// pdb locals: isize, itempStartSize, pheader, pform
unsigned short ActiveEffect_GetActiveEffectListSaveSize(SaveSizeListNode* apActiveEffectList, void* apActor)
{
    unsigned short uiSize = 0;
    unsigned short uiStart = uiSize;
    if (g_pSaveLoadGameStub->TESSaveLoadGame_UseSaveGameBlocks())
    {
        uiSize += 4;
        uiSize += 2;
    }
    uiSize += 2;
    while (apActiveEffectList && !apActiveEffectList->IsEmpty_008256d0())
    {
        uiSize += GetActiveEffectSaveSize(*apActiveEffectList->GetItem_ref_006815c0(), apActor);
        apActiveEffectList = apActiveEffectList->BSstrcat_00726070_2();
    }
    if (*bDebugSaveBuffer.Bool())
    {
        SaveChangeHeader* pHeader = static_cast<SaveChangeHeader*>(g_pSaveLoadGameStub->GetHitSound_004fd3e0());
        if (pHeader)
        {
            SaveSizeForm* pForm = LookupFormByNumericID(pHeader->formID);
            DebugSaveSizeOutput("GetSaveSize(): %-5i for form %08X %s with flags %08X ending at line %i in file %s",
                                uiSize - uiStart, pHeader->formID, pForm->GetEditorName(),
                                *(unsigned int*)&pHeader->changeFlags, 968,
                                "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\Magic\\ActiveEffect.cpp");
        }
        else
        {
            DebugSaveSizeOutput("GetSaveSize(): %-5i ending at line %i in file %s", uiSize - uiStart, 968,
                                "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\Magic\\ActiveEffect.cpp");
        }
    }
    return uiSize;
}

template <int N> struct VirtualSlotTag
{
};
template <int N> struct OpaqueVirtualInterface : OpaqueVirtualInterface<N - 1>
{
    virtual void UnresolvedVirtual(VirtualSlotTag<N>*);
};
template <> struct OpaqueVirtualInterface<0>
{
    virtual void UnresolvedVirtual(VirtualSlotTag<0>*);
};
struct ProcessRefreshDispatch : OpaqueVirtualInterface<351>
{
    virtual void Refresh(int, int, int);
};

struct ActiveEffectListBridge
{
    bool IsEmpty_Class_008256d0();
    ActiveEffect** GetItem_Class_006815c0();
    ActiveEffectListBridge* BSstrcat_00726070();
};
// @fnv 0x00806130
// src: XBOX_RETAIL_PDB 0x00806130
// pdb: ActiveEffect::FinishInitLoadGameActiveEffectList | ActiveEffect.obj | retail, upstream name already matches, high
// pdb params: apActiveEffectList, apActor
// pdb locals: peffect
void __cdecl ActiveEffect_FinishInitLoadGameActiveEffectList(ActiveEffectListBridge* apActiveEffectList, Actor* apActor)
{
    while (apActiveEffectList != 0 && !apActiveEffectList->IsEmpty_Class_008256d0())
    {
        ActiveEffect* effect = *apActiveEffectList->GetItem_Class_006815c0();
        effect->FinishLoadGameTES(reinterpret_cast<Actor*>(apActor));
        apActiveEffectList = apActiveEffectList->BSstrcat_00726070();
    }
    if (apActor != 0)
    {
        if (apActor->BSShaderNoLightingProperty_GetBaseTexture())
        {
            ProcessRefreshDispatch* dispatcher = (ProcessRefreshDispatch*)apActor->BSShaderNoLightingProperty_GetBaseTexture();
            dispatcher->Refresh(1, 1, 1);
        }
    }
}

// MagicHitEffect constructor (no arguments): calls the BSTempEffect base
// constructor with (null cell, 0.0f), stores the derived vtable, clears the
// target/effect pointers and age, sets lifetime from a global constant and
// clears the finished flag. Returns this.

class TESObjectCELL;
class TESObjectREFR;

extern float g_fPrjMaxDistance_01016970;

// @fnv 0x0081b650
MagicHitEffect::MagicHitEffect() : BSTempEffect(0, 0.0f)
{
    pTarget = 0;
    pEffect = 0;
    m_fFirstFloatValue = 0.0f;
    m_fParticleParameter5 = g_fPrjMaxDistance_01016970;
    bWasPlaying = 0;
}


struct SoundData36
{
    int f0;
    int f4;
    int f8;
    int f12;
    int f16;
    int f20;
    int f24;
    int f28;
    int f32;
};

struct MidObj
{
    int __thiscall GetFormID_0084e3a0_2();
    SoundData36 __thiscall CopyBig();
};

struct Obj14
{
    BSSoundHandle __thiscall PlaySoundByFormID(int aiSoundFormID, int abLoop, int aiSoundType, int abAllowCopy);
};
struct ObjC
{
    virtual void M000();
    virtual void M001();
    virtual void M002();
    virtual void M003();
    virtual void M004();
    virtual void M005();
    virtual void M006();
    virtual void M007();
    virtual void M008();
    virtual void M009();
    virtual void M010();
    virtual void M011();
    virtual void M012();
    virtual void M013();
    virtual void M014();
    virtual void M015();
    virtual void M016();
    virtual void M017();
    virtual void M018();
    virtual void M019();
    virtual void M020();
    virtual void M021();
    virtual void M022();
    virtual void M023();
    virtual void M024();
    virtual void M025();
    virtual void M026();
    virtual void M027();
    virtual void M028();
    virtual void M029();
    virtual void M030();
    virtual void M031();
    virtual void M032();
    virtual void M033();
    virtual void M034();
    virtual void M035();
    virtual void M036();
    virtual void M037();
    virtual void M038();
    virtual void M039();
    virtual void M040();
    virtual void M041();
    virtual void M042();
    virtual void M043();
    virtual void M044();
    virtual void M045();
    virtual void M046();
    virtual void M047();
    virtual void M048();
    virtual void M049();
    virtual void M050();
    virtual void M051();
    virtual void M052();
    virtual void M053();
    virtual void M054();
    virtual void M055();
    virtual void M056();
    virtual void M057();
    virtual void M058();
    virtual void M059();
    virtual void M060();
    virtual void M061();
    virtual void M062();
    virtual void M063();
    virtual void M064();
    virtual void M065();
    virtual void M066();
    virtual void M067();
    virtual void M068();
    virtual void M069();
    virtual void M070();
    virtual void M071();
    virtual void M072();
    virtual void M073();
    virtual void M074();
    virtual void M075();
    virtual void M076();
    virtual void M077();
    virtual void M078();
    virtual void M079();
    virtual void M080();
    virtual void M081();
    virtual void M082();
    virtual void M083();
    virtual void M084();
    virtual void M085();
    virtual void M086();
    virtual void M087();
    virtual void M088();
    virtual void M089();
    virtual void M090();
    virtual void M091();
    virtual void M092();
    virtual void M093();
    virtual void M094();
    virtual void M095();
    virtual void M096();
    virtual void M097();
    virtual void M098();
    virtual void M099();
    virtual void M100();
    virtual void M101();
    virtual void M102();
    virtual void M103();
    virtual void M104();
    virtual void M105();
    virtual void M106();
    virtual void M107();
    virtual void M108();
    virtual void M109();
    virtual void M110();
    virtual void M111();
    virtual void M112();
    virtual void M113();
    virtual void M114();
    virtual void M115();
    virtual void M116();
    virtual void M117();
    virtual void M118();
    virtual void M119();
    virtual void M120();
    virtual void M121();
    virtual void M122();
    virtual void M123();
    virtual void M124();
    virtual NiPoint3* GetPoint1f4();
};
struct ObjB
{
    virtual void FirstVirtual();
    virtual ObjC* GetObjC();
    Obj14* __thiscall GetOwnerActor_00822b40();
};
struct Obj80
{
    virtual void A0();
    virtual void A1();
    virtual void A2();
    virtual void A3();
    virtual void A4();
    virtual void A5();
    virtual int GetVal18();
};
struct AudioSys
{
    BSSoundHandle __thiscall BSAudio_GetSoundHandleByNumericID(int a, int b);
};
AudioSys* __cdecl BSAudio_QInstance();
void* __cdecl GetFlagMask(int v);

// @fnv 0x00804cd0
// src: XBOX_RETAIL_PDB 0x00804cd0
// pdb: ActiveEffect::StartSound | ActiveEffect.obj | retail, call graph (shared callers), high
// pdb locals: isoundFileID, soundHandle, bpersistent, ptargetActor, uiflags, ptargetObject, loc
void __thiscall ActiveEffect::StartSound()
{
    int var10_2;
    Obj14* var4;
    bool flag_;
    var10_2 = reinterpret_cast<MidObj*>(ActiveEffect_GetEffectSetting()->GetHitSound()) ? reinterpret_cast<MidObj*>(ActiveEffect_GetEffectSetting()->GetHitSound())->GetFormID_0084e3a0_2() : 0;
    if (var10_2 != 0)
    {
        if (reinterpret_cast<ObjB*>(GetThreadID_0059bb30()))
        {
            if (reinterpret_cast<Obj80*>(GetFlags_0044ddc0_2())->GetVal18() != 4)
            {
                BSSoundHandle sound8;
                var4 = reinterpret_cast<ObjB*>(GetThreadID_0059bb30()) ? reinterpret_cast<ObjB*>(GetThreadID_0059bb30())->GetOwnerActor_00822b40() : 0;
                flag_ = ActiveEffect_GetEffectSetting()->EffectSetting_IsFlagSet(0x400);
                if (reinterpret_cast<MidObj*>(ActiveEffect_GetEffectSetting()->GetHitSound()))
                {
                    flag_ = GetFlagMask(reinterpret_cast<MidObj*>(ActiveEffect_GetEffectSetting()->GetHitSound())->CopyBig().f4) ? true : false;
                }
                if (var4)
                {
                    int mode8;
                    mode8 = flag_ ? 0x112 : 0x102;
                    sound8 = var4->PlaySoundByFormID(var10_2, flag_, mode8, 0);
                }
                else
                {
                    ObjC* objC2;
                    objC2 = reinterpret_cast<ObjB*>(GetThreadID_0059bb30())->GetObjC();
                    if (objC2)
                    {
                        struct { float x, y, z; } pt5;
                        BSSoundHandle sound2 = BSAudio_QInstance()->BSAudio_GetSoundHandleByNumericID(var10_2, 0x102);
                        *reinterpret_cast<NiPoint3*>(&pt5) = *objC2->GetPoint1f4();
                        sound2.SetPosition(pt5.x, pt5.y, pt5.z);
                        sound2.Play(flag_);
                    }
                }
                if (flag_)
                {
                    if (reinterpret_cast<BSSoundHandle&>(m_kSoundHandle).IsValid())
                    {
                        reinterpret_cast<BSSoundHandle&>(m_kSoundHandle).Stop();
                        reinterpret_cast<BSSoundHandle&>(m_kSoundHandle).Release();
                    }
                    reinterpret_cast<BSSoundHandle&>(m_kSoundHandle) = sound8;
                }
            }
        }
    }
}



// @fnv 0x00804f80
// src: XBOX_RETAIL_PDB 0x00804f80
// pdb: ActiveEffect::GetSaveSize | ActiveEffect.obj | retail, upstream name already matches, high
// pdb params: apActor
// pdb locals: isize, plist, phitEffect, btempNoHitEffect
unsigned short ActiveEffect::GetSaveSize(Actor* apActor)
{
    unsigned short usSize = 0;
    usSize += 4;
    usSize += 1;
    usSize += 1;
    usSize += 1;
    usSize += 1;
    usSize += 4;
    usSize += 4;
    usSize += 4;
    usSize += 4;
    usSize += 4;
    if (g_TESSaveLoadGame->Version() >= 42)
    {
        usSize += 1;
        BSSimpleList<MagicHitEffect*>* pIter = pHitEffectList;
        while (pIter && !pIter->IsEmpty())
        {
            MagicHitEffect* pHit = pIter->GetItem();
            usSize += 1;
            usSize += pHit->GetSaveSize(this, reinterpret_cast<TESObjectREFR*>(apActor));
            pIter = pIter->GetNext();
        }
    }
    if (g_TESSaveLoadGame->Version() >= 72)
    {
        usSize += 4;
    }
    else if (g_TESSaveLoadGame->Version() >= 65)
    {
        char b = 0;
        usSize += 1;
    }
    return usSize;
}

struct CasterSaveID
{
    unsigned int MagicCaster_GetMagicCasterFormID();
};
struct TargetSaveID
{
    unsigned int RefreshItem();
};
struct SourceSaveID
{
    unsigned int GetFormID_0084e3a0_2();
};
struct HitEffectSaveNode
{
    bool IsEmpty_Class_008256d0();
    MagicHitEffect** GetItem_Class_006815c0();
    HitEffectSaveNode* BSstrcat_00726070();
};
// @fnv 0x008050d0
// src: XBOX_RETAIL_PDB 0x008050d0
// pdb: ActiveEffect::SaveGame | ActiveEffect.obj | retail, vtable slot, high
// pdb params: apActor
// pdb locals: isourceID, icasterID, itargetID, plist, pcount, ccount, chitEffectType, phitEffect, btempNoHitEffect
void ActiveEffect::SaveGame(Actor* apActor)
{
    g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_SaveGameDataOLD(&m_fEffectMagnitude, 4);
    g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_SaveGameDataOLD(&bActive, 1);
    g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_SaveGameDataOLD(&bEffectFlag, 1);
    g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_SaveGameDataOLD(&bWasPlaying, 1);
    g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_SaveGameDataOLD(&bPickResultFound, 1);
    g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_SaveGameDataOLD(&m_bEffectState, 1);
    g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_SaveGameDataOLD(&m_fElapsedTime, 4);
    g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_SaveGameDataOLD(&fDuration, 4);
    unsigned int casterID = 0;
    if (m_pEffectInstance)
        casterID = ((CasterSaveID*)m_pEffectInstance)->MagicCaster_GetMagicCasterFormID();
    g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_SaveNumericID(&casterID, 4u);
    unsigned int targetID = 0;
    if (pTarget)
        targetID = ((TargetSaveID*)pTarget)->RefreshItem();
    g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_SaveNumericID(&targetID, 4u);
    unsigned int sourceID = 0;
    if (pSource)
        sourceID = ((SourceSaveID*)pSource)->GetFormID_0084e3a0_2();
    g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_SaveNumericID(&sourceID, 4u);
    {
        // Local identifiers preserve the original MSVC9 stack allocation.
        unsigned char a;           // hit-effect count
        HitEffectSaveNode* b;      // current list node
        unsigned char c;           // hit-effect type
        MagicHitEffect* d;  // current hit effect
        bool e;                    // legacy flag
        unsigned char* f;          // saved count position
        if (g_TESSaveLoadGame_011de45c_2->Version() >= 42)
        {
            a = 0;
            f = reinterpret_cast<unsigned char*>(g_TESSaveLoadGame_011de45c_2->GetSection_00825c00());
            g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_SaveGameDataOLD(&a, 1);
            b = (HitEffectSaveNode*)pHitEffectList;
            while (b && !b->IsEmpty_Class_008256d0())
            {
                d = *b->GetItem_Class_006815c0();
                c = static_cast<unsigned char>(d->GetType());
                g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_SaveGameDataOLD(&c, 1);
                d->SaveGame(this, reinterpret_cast<TESObjectREFR*>(apActor));
                ++a;
                b = b->BSstrcat_00726070();
            }
            *f = a;
        }
        if (g_TESSaveLoadGame_011de45c_2->Version() >= 72)
        {
            g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_SaveGameDataOLD(&iFlags, 4);
        }
        else if (g_TESSaveLoadGame_011de45c_2->Version() >= 65)
        {
            e = HasFlag(1);
            g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_SaveGameDataOLD(&e, 1);
        }
    }
}

struct ShaderHitEffect : MagicShaderHitEffect_View
{
    static void* operator new(unsigned int);
    static void operator delete(void*, unsigned int size);
    ShaderHitEffect();
};
struct ModelHitEffect : MagicHitEffect
{
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    static void* operator new(unsigned int);
    static void operator delete(void*, unsigned int size);
    ModelHitEffect();
};
struct HitEffectList : BSSimpleList<MagicHitEffect*>
{
    HitEffectList(MagicHitEffect*&);
    void AddHead(MagicHitEffect*&);
};
extern const char hitEffectLoadWarning[];
void __cdecl HitEffectWarning(const char*, ...);
// Reads an active magic effect's fields from the save stream, recreates its hit effects, and reads flags or a version-gated byte.
// @fnv 0x00805330
// src: XBOX_RETAIL_PDB 0x00805330
// pdb: ActiveEffect::LoadGame | ActiveEffect.obj | retail, vtable slot, high
// pdb params: apActor
// pdb locals: isourceID, icasterID, itargetID, ccount, i, chitEffectType, phitEffect, btempNoHitEffect
void ActiveEffect::LoadGame(Actor* apActor)
{
    // Local identifiers and declaration order preserve MSVC9 stack slots.
    unsigned int b;     // Hit-effect index.
    unsigned int a;     // Serialized caster form ID.
    unsigned char c;    // Saved hit-effect type.
    unsigned char e;    // Legacy flag byte.
    unsigned int f;     // Serialized source form ID.
    MagicHitEffect* d;  // Hit effect being restored.
    unsigned char g;    // Number of saved hit effects.
    unsigned int h;     // Serialized target form ID.
    g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&m_fEffectMagnitude, 4);
    g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&bActive, 1);
    g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&bEffectFlag, 1);
    g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&bWasPlaying, 1);
    g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&bPickResultFound, 1);
    g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&m_bEffectState, 1);
    g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&m_fElapsedTime, 4);
    g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&fDuration, 4);
    g_TESSaveLoadGame_011de45c_2->LoadNumericID_Class(&a, 4);
    m_pEffectInstance = (MagicCaster*)a;
    g_TESSaveLoadGame_011de45c_2->LoadNumericID_Class(&h, 4);
    pTarget = (MagicTarget*)h;
    g_TESSaveLoadGame_011de45c_2->LoadNumericID_Class(&f, 4);
    pSource = (TESBoundObject*)f;
    if (g_TESSaveLoadGame_011de45c_2->Version() >= 42)
    {
        g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&g, 1);
        for (b = 0; b < g; ++b)
        {
            g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&c, 1);
            d = 0;
            switch (c)
            {
            case 5:
                d = (MagicHitEffect*)new ShaderHitEffect;
                break;
            case 6:
                d = new ModelHitEffect;
                break;
            default:
                HitEffectWarning(hitEffectLoadWarning, c);
                break;
            }
            d->LoadGame(this, (TESObjectREFR*)apActor);
            if (!pHitEffectList)
                pHitEffectList = new HitEffectList(d);
            else
                ((HitEffectList*)pHitEffectList)->AddHead(d);
        }
    }
    if (g_TESSaveLoadGame_011de45c_2->Version() >= 72)
        g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&iFlags, 4);
    else if (g_TESSaveLoadGame_011de45c_2->Version() >= 65)
    {
        g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&e, 1);
        if (e)
            static_cast<EffectStateAccess*>(this)->ActiveEffect_ForceNoHitEffect();
    }
}

class SaveSub
{
  public:
    unsigned char CheckValue(unsigned int apEffect);
};

class SaveOwner
{
  public:
    unsigned int GetKey();
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    SaveSub sub;
};


class SaveEffectObj
{
  public:
    virtual void vfn00();
    virtual void vfn01();
    virtual void vfn02();
    virtual void vfn03();
    virtual unsigned short GetSaveWord(unsigned int arg);
    virtual void vfn05();
    virtual void SaveData(unsigned int arg);
    unsigned int m_04;
    SaveOwner* m_08;
    unsigned int m_0c;
};

// Writes the effect's save word (version >= 0x2a), owner key, a checked flag byte, then calls SaveData.
// @fnv 0x00805880
// src: XBOX_RETAIL_PDB 0x00805880
// pdb: ActiveEffect::SaveActiveEffect | ActiveEffect.obj | retail, object-file run extension, high
// pdb params: apEffect, apActor
// pdb locals: ieffectIndex, ispellID, isize
void SaveEffectData(SaveEffectObj* apEffect, unsigned int apActor)
{
    if (g_TESSaveLoadGame->Version() >= 0x2a)
    {
        unsigned short usSaveWord = apEffect->GetSaveWord(apActor);
        g_TESSaveLoadGame->TESSaveLoadGame_SaveGameDataOLD(&usSaveWord, 2);
    }
    unsigned int uiOwnerKey = apEffect->m_08->GetKey();
    g_TESSaveLoadGame->TESSaveLoadGame_SaveNumericID(&uiOwnerKey, 4u);
    unsigned char ucCheckFlag = apEffect->m_08->sub.CheckValue(apEffect->m_0c);
    g_TESSaveLoadGame->TESSaveLoadGame_SaveGameDataOLD(&ucCheckFlag, 1);
    apEffect->SaveData(apActor);
}

namespace fnv_SaveActiveEffectList {
class ConstructBoolSetting_GlobalObject
{
  public:
    unsigned char* Bool();
};
extern ConstructBoolSetting_GlobalObject bDebugSaveBuffer;
struct FormIDEntry
{
    unsigned int formID;
    unsigned char formType;
    unsigned char flagsLo;
};
extern TESSaveLoadGame* g_SaveLoadMgr;
struct SaveForm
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
    virtual void v0A();
    virtual void v0B();
    virtual void v0C();
    virtual void v0D();
    virtual void v0E();
    virtual void v0F();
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
    virtual void v1A();
    virtual void v1B();
    virtual void v1C();
    virtual void v1D();
    virtual void v1E();
    virtual void v1F();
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
    virtual void v2A();
    virtual void v2B();
    virtual void v2C();
    virtual void v2D();
    virtual void v2E();
    virtual void v2F();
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
    virtual void v3A();
    virtual void v3B();
    virtual void v3C();
    virtual void v3D();
    virtual void v3E();
    virtual void v3F();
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
    virtual void v4A();
    virtual void v4B();
    virtual const char* GetName();
};
SaveForm* LookupFormByID(unsigned int id);
void SaveGameLog(const char* fmt, ...);
void SaveGameWarning2(const char* fmt, ...);
struct AENode
{
    bool IsEmpty();
    ActiveEffect*& GetItem();
    AENode* GetNext();
};
void ProcessActiveEffect(ActiveEffect* apEffect, Actor* apActor);

// Serializes the active-effect list for an actor, writing a block marker and size, counting entries, and logging the block size when debug output is enabled.
// @fnv 0x00805b40
// src: XBOX_RETAIL_PDB 0x00805b40
// pdb: ActiveEffect::SaveActiveEffectList | ActiveEffect.obj | retail, object-file run extension, high
// pdb params: apActiveEffectList, apActor
// pdb locals: icount, itempStartPosition, iblockSize, pcount, pblockSize, iblockHeader, icurrentBufferPosition, pheader, pform, istartBufferPosition
void ActiveEffect_SaveActiveEffectList(AENode* apActiveEffectList, Actor* apActor)
{
    unsigned short usZero6 = 0;
    char* pSizePos8 = 0;
    char* pStart4 = reinterpret_cast<char*>(g_SaveLoadMgr->GetSection_00825c00());
    if (*bDebugSaveBuffer.Bool())
        pStart4 = reinterpret_cast<char*>(g_SaveLoadMgr->GetSection_00825c00());
    if (g_SaveLoadMgr->TESSaveLoadGame_UseSaveGameBlocks())
    {
        unsigned int uiMarker = 0x424c4f4b;
        g_SaveLoadMgr->TESSaveLoadGame_SaveGameDataOLD(&uiMarker, 4);
        pSizePos8 = reinterpret_cast<char*>(g_SaveLoadMgr->GetSection_00825c00());
        g_SaveLoadMgr->TESSaveLoadGame_SaveGameDataOLD(&usZero6, 2);
    }
    unsigned short usCount2 = 0;
    char* pCountPos3 = reinterpret_cast<char*>(g_SaveLoadMgr->GetSection_00825c00());
    g_SaveLoadMgr->TESSaveLoadGame_SaveGameDataOLD(&usCount2, 2);
    while (apActiveEffectList && !apActiveEffectList->IsEmpty())
    {
        ProcessActiveEffect(apActiveEffectList->GetItem(), apActor);
        usCount2++;
        apActiveEffectList = apActiveEffectList->GetNext();
    }
    *(unsigned short*)pCountPos3 = usCount2;
    if (*bDebugSaveBuffer.Bool())
    {
        char* pEnd6 = reinterpret_cast<char*>(g_SaveLoadMgr->GetSection_00825c00());
        FormIDEntry* pHeader2 = static_cast<FormIDEntry*>(g_SaveLoadMgr->GetHitSound_004fd3e0());
        if (pHeader2)
        {
            SaveForm* pForm = LookupFormByID(pHeader2->formID);
            SaveGameLog("SaveGame(): %-5i for form %08X %s with flags %08X ending at line %i in file %s",
                        pEnd6 - pStart4, pHeader2->formID, pForm->GetName(), *(unsigned int*)&pHeader2->flagsLo, 992,
                        "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\Magic\\ActiveEffect.cpp");
        }
        else
        {
            SaveGameLog("SaveGame(): %-5i ending at line %i in file %s", pEnd6 - pStart4, 992,
                        "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\Magic\\ActiveEffect.cpp");
        }
    }
    if (g_SaveLoadMgr->TESSaveLoadGame_UseSaveGameBlocks())
    {
        char* pCur = reinterpret_cast<char*>(g_SaveLoadMgr->GetSection_00825c00());
        {
            char* pBlockStart = pSizePos8;
            if (pCur > pBlockStart + 0xffff)
                SaveGameWarning2("SAVELOAD: Save Game Block in file %s on line %i is greater than maximum short size",
                                 "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\Magic\\ActiveEffect.cpp", 992);
            *(unsigned short*)pSizePos8 = pCur - pBlockStart;
        }
    }
}
}  // namespace fnv_SaveActiveEffectList

struct SaveFormBuf : public BGSSaveFormBuffer
{
    void SaveData(void* apData, unsigned int auiSize, int aiFlags);
    void SerializeFormData(unsigned int aiFormID, unsigned int aiUnusuedMetaDataArg);
    void SaveFormPtr(void* apForm, int aiFlags);
};


struct SaveHitNode
{
    MagicHitEffect*& GetItem();
    SaveHitNode* GetNext();
};


// Serializes the active effect's fields, caster/target/spell IDs, source form and hit effects into the save buffer.
// @fnv 0x00806230
// src: XBOX_RETAIL_PDB 0x00806230
// pdb: ActiveEffect::SaveGame | ActiveEffect.obj | retail, vtable slot, high
// pdb params: apActor
// pdb locals: isourceID, icasterID, itargetID, plist, pcount, ccount, chitEffectType, phitEffect, btempNoHitEffect
void ActiveEffect::SaveGame(BGSSaveFormBuffer* apBuffer)
{
    static_cast<SaveFormBuf*>(apBuffer)->SaveData(&m_fEffectMagnitude, 4, 0);
    static_cast<SaveFormBuf*>(apBuffer)->SaveData(&bActive, 1, 0);
    static_cast<SaveFormBuf*>(apBuffer)->SaveData(&bEffectFlag, 1, 0);
    static_cast<SaveFormBuf*>(apBuffer)->SaveData(&bWasPlaying, 1, 0);
    static_cast<SaveFormBuf*>(apBuffer)->SaveData(&bPickResultFound, 1, 0);
    static_cast<SaveFormBuf*>(apBuffer)->SaveData(&m_bEffectState, 1, 0);
    static_cast<SaveFormBuf*>(apBuffer)->SaveData(&m_fElapsedTime, 4, 0);
    static_cast<SaveFormBuf*>(apBuffer)->SaveData(&fDuration, 4, 0);
    static_cast<SaveFormBuf*>(apBuffer)->SaveData(&iFlags, 4, 0);
    static_cast<SaveFormBuf*>(apBuffer)->SerializeFormData(m_pEffectInstance ? m_pEffectInstance->GetCasterHandle() : 0, 0);
    static_cast<SaveFormBuf*>(apBuffer)->SerializeFormData(pTarget ? GetMagicTargetID(pTarget) : 0, 0);
    static_cast<SaveFormBuf*>(apBuffer)->SerializeFormData(pMagicItem ? GetMagicItemFormID(pMagicItem) : 0, 0);
    static_cast<SaveFormBuf*>(apBuffer)->SaveFormPtr(pSource, 0);
    int iCount7 = 0;
    unsigned int uiOffset2 = apBuffer->StartVariableSizedValue();
    SaveHitNode* pNode = (SaveHitNode*)pHitEffectList;
    while (pNode)
    {
        MagicHitEffect* pHit2 = pNode->GetItem();
        if (pHit2)
        {
            char cType = (char)pHit2->GetType();
            static_cast<SaveFormBuf*>(apBuffer)->SaveData(&cType, 1, 0);
            static_cast<BSTempEffect*>(pHit2)->SaveGame(apBuffer);
            iCount7++;
        }
        pNode = pNode->GetNext();
    }
    apBuffer->BGSSaveGameBuffer_SaveVariableSizedValue(iCount7, uiOffset2);
}

class ActiveEffect_SaveActiveEffectBGS_EffectItem;

class ActiveEffect_SaveActiveEffectBGS_EffectItem
{
  public:
    EffectSetting* GetEffectSetting();
};

class EffectItemList_EffectList
{
  public:
    bool Contains(ActiveEffect_SaveActiveEffectBGS_EffectItem* apEffect);
};

class BGSSaveGameBuffer_SaveBuffer
{
  public:
    void SerializeFormData(unsigned int aiFormID, unsigned int aiUnusuedMetaDataArg);
    void SaveData(void* pvData, int iSize, int iFlags);
    void SaveInt(unsigned int uiValue);
    unsigned int BeginChunk();
    int GetOffset();
    void EndChunk(int aiVariableValue, unsigned int aiPosition);
};


// @fnv 0x00806840
// src: COMMUNITY 0x00806840
// pdb: ActiveEffect::SaveActiveEffectList | ActiveEffect.obj | retail, object-file run extension, low
// pdb note: debug build links it to ActiveEffect::SaveActiveEffect
// pdb params: apActiveEffectList, apActor
// pdb locals: icount, itempStartPosition, iblockSize, pcount, pblockSize, iblockHeader, icurrentBufferPosition, pheader, pform, istartBufferPosition
void __cdecl ActiveEffect_SaveActiveEffectBGS(BGSSaveGameBuffer_SaveBuffer* pkBuffer, ActiveEffect* pkEffect)
{
    pkBuffer->SerializeFormData(pkEffect->pSpell ? GetMagicItemFormID(pkEffect->pSpell) : 0, 0);
    bool bInList2 = ((EffectItemList_EffectList*)(reinterpret_cast<char*>(pkEffect->pSpell) + (offsetof(MagicItem, m_iEffectCount) - offsetof(EffectItemList, m_iEffectCount))))->Contains(reinterpret_cast<ActiveEffect_SaveActiveEffectBGS_EffectItem*>(pkEffect->pEffect));
    pkBuffer->SaveData(&bInList2, 1, 0);
    int eArchetype2 = pkEffect->pEffect->GetEffectSetting()->GetArchetype();
    pkBuffer->SaveInt(eArchetype2);
    unsigned int uiChunk = pkBuffer->BeginChunk();
    int iStart2 = pkBuffer->GetOffset();
    pkEffect->SaveGame(reinterpret_cast<BGSSaveFormBuffer*>(pkBuffer));
    int iEnd = pkBuffer->GetOffset();
    pkBuffer->EndChunk(iEnd - iStart2, uiChunk);
}


TESForm* TESForm_GetFormByNumericID(unsigned int id);
MagicCaster* GetMagicCasterByNumericID(MagicCaster* aiFormID);
MagicTarget* GetMagicTargetByNumericID(MagicTarget* aiFormID);

// @fnv 0x00805670
// src: XBOX_RETAIL_PDB 0x00805670
// pdb: ActiveEffect::InitLoadGame | ActiveEffect.obj | retail, vtable slot, high
// pdb params: apActor
// pdb locals: isourceID, icasterID, itargetID, plist, phitEffect
void ActiveEffect::InitLoadGame(Actor* apActor)
{
    MagicTarget* pkTarget;
    MagicCaster* pkCaster;
    TESBoundObject* source;
    pkCaster = m_pEffectInstance;
    if (pkCaster)
        m_pEffectInstance = GetMagicCasterByNumericID(pkCaster);
    pkTarget = pTarget;
    if (pkTarget)
        pTarget = GetMagicTargetByNumericID(pkTarget);
    source = pSource;
    if (pkTarget)
        pSource = dynamic_cast<TESBoundObject*>(TESForm_GetFormByNumericID((unsigned int)source));
    if (g_TESSaveLoadGame_011de45c_2->Version() >= 0x2a)
    {
        BSSimpleList<MagicHitEffect*>* it = pHitEffectList;
        while (it && !it->IsEmpty())
        {
            MagicHitEffect* hit = it->GetItem();
            hit->InitLoadGame(this, (TESObjectREFR*)apActor);
            it = it->GetNext();
        }
    }
}

struct MagicShaderHitEffect_Class : public MagicShaderHitEffect_View
{
    static void* operator new(unsigned int size);
    MagicShaderHitEffect_Class();
};
struct ConstructHitEffectDefault_Class : public MagicHitEffect
{
    static void* operator new(unsigned int size);
    int field28;
    int field2c;
    int field30;
    int field34;
    int field38;
    int field3c;
    int field40;
    int field44;
    int field48;
    int field4c;
    int field50;
    int field54;
    int field58;
    int field5c;
    int field60;
    int field64;
    int field68;
    ConstructHitEffectDefault_Class();
};
struct ConstructSimpleListNode_Class
{
    MagicHitEffect* m_item;
    ConstructSimpleListNode_Class* m_pkNext;
    ConstructSimpleListNode_Class(BGSPerkEntry* const& item);
};
TESForm* TESForm_GetFormByNumericID(unsigned int id);
void __cdecl FNV_Warning(const char* fmt, ...);

// Reads effect fields and tagged hit effects from the buffer, loads each effect, and adds it to pHitEffectList.
// @fnv 0x00806420
// src: XBOX_RETAIL_PDB 0x00806420
// pdb: ActiveEffect::LoadGame | ActiveEffect.obj | retail, string-set bridge, high
// pdb params: apActor
// pdb locals: isourceID, icasterID, itargetID, ccount, i, chitEffectType, phitEffect, btempNoHitEffect
void ActiveEffect::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    apLoadGameBuffer->ReadTypedData(static_cast<void*>(&m_fEffectMagnitude), 4u);
    apLoadGameBuffer->ReadTypedData(static_cast<void*>(&bActive), 1u);
    apLoadGameBuffer->ReadTypedData(static_cast<void*>(&bEffectFlag), 1u);
    apLoadGameBuffer->ReadTypedData(static_cast<void*>(&bWasPlaying), 1u);
    apLoadGameBuffer->ReadTypedData(static_cast<void*>(&bPickResultFound), 1u);
    apLoadGameBuffer->ReadTypedData(static_cast<void*>(&m_bEffectState), 1u);
    apLoadGameBuffer->ReadTypedData(static_cast<void*>(&m_fElapsedTime), 4u);
    apLoadGameBuffer->ReadTypedData(static_cast<void*>(&fDuration), 4u);
    apLoadGameBuffer->ReadTypedData(static_cast<void*>(&iFlags), 4u);
    apLoadGameBuffer->ReadFormIdentifier(&m_pEffectInstance);
    apLoadGameBuffer->ReadFormIdentifier(&pTarget);
    apLoadGameBuffer->ReadFormIdentifier(&pMagicItem);
    pSource = dynamic_cast<TESBoundObject*>(TESForm_GetFormByNumericID(apLoadGameBuffer->LoadFormID()));
    int count = apLoadGameBuffer->LoadVariableSizedValue();
    for (unsigned int i = 0; i < (unsigned int)count; ++i)
    {
        MagicHitEffect* pHitEffect;
        unsigned char uiTag = 0;
        apLoadGameBuffer->ReadTypedData(static_cast<void*>(&uiTag), 1u);
        pHitEffect = 0;
        switch (uiTag)
        {
        case 5:
            pHitEffect = (MagicHitEffect*)new MagicShaderHitEffect_Class();
            break;
        case 6:
            pHitEffect = (MagicHitEffect*)new ConstructHitEffectDefault_Class();
            break;
        default:
            FNV_Warning("SAVELOAD: Unknown magic hit effect type: %i", uiTag);
            break;
        }
        pHitEffect->FORenderedTerminal_Construct_00984f60(reinterpret_cast<unsigned int>(this));
        ((BSTempEffect*)pHitEffect)->LoadGame(apLoadGameBuffer);
        if (pHitEffectList == 0)
        {
            pHitEffectList =
                (BSSimpleList<MagicHitEffect*>*)new ConstructSimpleListNode_Class(reinterpret_cast<BGSPerkEntry*&>(pHitEffect));
        }
        else
        {
            ((BSSimpleList<TESForm*>*)pHitEffectList)->AddHead(reinterpret_cast<TESForm*&>(pHitEffect));
        }
    }
}

struct LoadEffectFlagBytes_5d40
{
    unsigned char b0;
    unsigned char b1;
    unsigned char b2;
    unsigned char b3;
};
struct SaveLoadRecord_5d40
{
    unsigned int formID;
    unsigned char formType;
    LoadEffectFlagBytes_5d40 flags;
    unsigned char version;
};


extern TESSaveLoadGame* g_TESSaveLoadGame;

class TESFormStandin_5d40
{
  public:
    virtual void s00();
    virtual void s01();
    virtual void s02();
    virtual void s03();
    virtual void s04();
    virtual void s05();
    virtual void s06();
    virtual void s07();
    virtual void s08();
    virtual void s09();
    virtual void s0A();
    virtual void s0B();
    virtual void s0C();
    virtual void s0D();
    virtual void s0E();
    virtual void s0F();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s1A();
    virtual void s1B();
    virtual void s1C();
    virtual void s1D();
    virtual void s1E();
    virtual void s1F();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s2A();
    virtual void s2B();
    virtual void s2C();
    virtual void s2D();
    virtual void s2E();
    virtual void s2F();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s3A();
    virtual void s3B();
    virtual void s3C();
    virtual void s3D();
    virtual void s3E();
    virtual void s3F();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s4A();
    virtual void s4B();
    virtual const char* GetName();
};

class TESForm;
TESForm* TESForm_GetFormByNumericID(unsigned int id);
void __cdecl FNV_Warning(const char* fmt, ...);
ActiveEffect* ActiveEffect_LoadActiveEffect(Actor*);

class ActiveEffectList_5d40 : public BSSimpleList<ActiveEffect*>
{
  public:
    bool IsEmpty();
    ActiveEffect*& GetItem();
    ActiveEffectList_5d40* GetNext();
    void RemoveAll();
};

// @fnv 0x00805d40
// src: XBOX_RETAIL_PDB 0x00805d40
// pdb: ActiveEffect::LoadActiveEffectList | ActiveEffect.obj | retail, string-set bridge, high
// pdb params: apActiveEffectList, apActor
// pdb locals: plist, icount, istartBufferPosition, iblockSize, i, fvampirismMagnitude, iblockHeader, pheader, pform, peffect, pvampirismEffect, icurrentBufferPosition
void ActiveEffect_LoadActiveEffectList(ActiveEffectList_5d40* apActiveEffectList, Actor* apActor)
{
    float p;
    int h;
    unsigned short a = 0;
    unsigned int i = 0;
    unsigned short s;
    ActiveEffectList_5d40* f;
    unsigned int eb;
    SaveLoadRecord_5d40* cf;
    TESFormStandin_5d40* q;
    VampirismEffect* b;
    ActiveEffect* ba;
    VampirismEffect* k;
    ActiveEffect* l;
    SaveLoadRecord_5d40* c;
    unsigned int e;
    TESFormStandin_5d40* j;

    if (g_TESSaveLoadGame->TESSaveLoadGame_UseSaveGameBlocks())
    {
        g_TESSaveLoadGame->TESSaveLoadGame_LoadGameDataOLD(&eb, 4);
        if (eb != 'BLOK')
        {
            cf = (SaveLoadRecord_5d40*)g_TESSaveLoadGame->BGSProjectile_GetExplosion();
            if (cf)
            {
                q = (TESFormStandin_5d40*)TESForm_GetFormByNumericID(cf->formID);
                FNV_Warning(
                    "SAVELOAD: (LoadGame Buffer error) Block Header is incorrect in file %s on line %i.  Currently loading form is %08X %s with version %i and flags %08X",
                    "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\Magic\\ActiveEffect.cpp", 1000, cf->formID,
                    q->GetName(), (int)cf->version, *(unsigned int*)&cf->flags);
            }
            else
            {
                FNV_Warning(
                    "SAVELOAD: (LoadGame Buffer error) Block Header is incorrect in file %s on line %i.  Current version is %i",
                    "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\Magic\\ActiveEffect.cpp", 1000,
                    (int)g_TESSaveLoadGame->Version());
            }
        }
        i = g_TESSaveLoadGame->GetSection_00825c00();
        g_TESSaveLoadGame->TESSaveLoadGame_LoadGameDataOLD(&a, 2);
    }

    p = 0.0f;
    f = apActiveEffectList;
    while (f && !f->IsEmpty())
    {
        ba = f->GetItem();
        b = dynamic_cast<VampirismEffect*>(ba);
        if (b)
        {
            p = ba->GetFloatAtOffset1C();
        }
        delete ba;
        f = f->GetNext();
    }
    apActiveEffectList->RemoveAll();

    g_TESSaveLoadGame->TESSaveLoadGame_LoadGameDataOLD(&s, 2);
    for (h = 0; h < (int)s; ++h)
    {
        l = ActiveEffect_LoadActiveEffect(apActor);
        k = dynamic_cast<VampirismEffect*>(l);
        if (k && apActor)
        {
            apActor->GetCurrentProcess();
        }
        if (l)
        {
            apActiveEffectList->Insert(l, MagicTarget::ActiveEffectListCompareFn);
        }
    }

    if (g_TESSaveLoadGame->TESSaveLoadGame_UseSaveGameBlocks())
    {
        e = g_TESSaveLoadGame->GetSection_00825c00();
        c = (SaveLoadRecord_5d40*)g_TESSaveLoadGame->BGSProjectile_GetExplosion();
        if (c)
        {
            j = (TESFormStandin_5d40*)TESForm_GetFormByNumericID(c->formID);
            if (e > (unsigned int)a + i)
            {
                FNV_Warning(
                    "SAVELOAD: LoadGame Buffer overrun of %i bytes in file %s on line %i.  Currently loading form is %08X %s with version %i and flags %08X",
                    e - ((unsigned int)a + i),
                    "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\Magic\\ActiveEffect.cpp", 1039, c->formID,
                    j->GetName(), (int)c->version, *(unsigned int*)&c->flags);
            }
            else if (e < (unsigned int)a + i)
            {
                FNV_Warning(
                    "SAVELOAD: LoadGame Buffer underrun of %i bytes in file %s on line %i.  Currently loading form is %08X %s with version %i and flags %08X",
                    ((unsigned int)a + i) - e,
                    "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\Magic\\ActiveEffect.cpp", 1039, c->formID,
                    j->GetName(), (int)c->version, *(unsigned int*)&c->flags);
            }
        }
        else
        {
            if (e > (unsigned int)a + i)
            {
                FNV_Warning(
                    "SAVELOAD: LoadGame Buffer overrun of %i bytes in file %s on line %i.  Current version is %i",
                    e - ((unsigned int)a + i),
                    "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\Magic\\ActiveEffect.cpp", 1039,
                    (int)g_TESSaveLoadGame->Version());
            }
            else if (e < (unsigned int)a + i)
            {
                FNV_Warning(
                    "SAVELOAD: LoadGame Buffer underrun of %i bytes in file %s on line %i.  Current version is %i",
                    ((unsigned int)a + i) - e,
                    "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\Magic\\ActiveEffect.cpp", 1039,
                    (int)g_TESSaveLoadGame->Version());
            }
        }
    }
}

struct HitEffectNode
{
    bool IsEmpty_008256d0();
    MagicHitEffect** GetItem_ref_006815c0();
    HitEffectNode* BSstrcat_00726070_2();
};


// @fnv 0x00803ed0
// src: XBOX_RETAIL_PDB 0x00803ed0
// pdb: ActiveEffect::~ActiveEffect | ActiveEffect.obj | retail, upstream name already matches, high
// pdb locals: plist, peffect
ActiveEffect::~ActiveEffect()
{
    HitEffectNode* pIter = (HitEffectNode*)pHitEffectList;
    while (pIter && !pIter->IsEmpty_008256d0())
    {
        MagicHitEffect* pHitEffect = *pIter->GetItem_ref_006815c0();
        pHitEffect->SetByteAt24(1);
        pHitEffect->FORenderedTerminal_Construct_00984f60(0);
        pIter = pIter->BSstrcat_00726070_2();
    }
    if (pHitEffectList)
        pHitEffectList->RemoveAll();
    delete pHitEffectList;
    if (m_kSoundHandle.IsValid())
    {
        m_kSoundHandle.Stop();
        m_kSoundHandle.Release();
    }
}
