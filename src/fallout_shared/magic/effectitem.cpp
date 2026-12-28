// fallout_shared/magic/effectitem.cpp: EffectItem, EffectItemList, ScriptEffect, Setting and more (52 functions)

#include "../../../include/BSStringT.h"

#include "../../../include/AutoMemContext.h"
#include "../../../include/Setting.h"
#include "../../../include/SettingCollectionMap.h"
#include "../../../include/TESChallenge.h"
#include "../../../include/TESGrass.h"
#include "../../../include/ActorValueOwner.h"
#include "../../../include/AutoMemHelper.h"
#include "../../../include/CachedValuesOwner.h"
#include "../../../include/TESChildCell.h"
#include "../../../include/ActiveEffect.h"
#include "../../../include/BGSImpactData__IMPACT_DATA_DATA.h"
#include "../../../include/EffectSetting.h"
#include "../../../include/PerkEntryConditionSet.h"
#include "../../../include/ScriptEffect.h"
#include "../../../include/TESFile.h"
#include "../../../include/MemoryManager.h"
#include "../../../include/EffectItemList.h"
#include "../../../include/EffectItem.h"
// MagicEffectSystem_effectitem: local type (was include/MagicEffectSystem.h, which had no evidence of one real class); its methods are 0x00403ab0 EffectArchetypes::Activate, 0x00403c80 EffectArchetypes::CheckFlag, 0x00810fd0 EffectSetting::GetEffectArchetype
class ActiveEffect;
class MagicCaster;
class MagicItem;
class TESBoundObject;

class MagicEffectSystem_effectitem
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
// TESConditionSave_effectitem: local type (was include/TESConditionSave.h, which had no evidence of one real class); its methods are 0x00680910 TESCondition::Save
class TESConditionSave_effectitem
{
public:
    void Save();
};

// Unit-specific declarations; TESForm is supplied by the shared headers.

extern "C" void* __cdecl memset(void* destination, int value, size_t size);
int __cdecl Warning(const char* format, ...);

// The game uses the cdecl deallocation wrapper, rather than the manager member.
void __cdecl _Deallocate(void* pointer);

EffectSetting* __cdecl GetUsageMonitorEffectSetting();

// @fnv 0x00404650
// src: XBOX_DEBUG_PDB 0x00404650
// pdb: EffectItem::GetAssociatedSkill | EffectItem.obj | debug, call graph, medium
int EffectItem::GetEffectID()
{
    return m_pEffectSetting->GetEffectID();
}

// @fnv 0x00405e40
// src: XBOX_DEBUG_PDB 0x00405e40
// pdb: EffectItem::IsDisabled | EffectItemList.obj | debug, call graph, high
bool EffectItem::IsDisabled()
{
    return m_pEffectSetting->IsDetrimental();
}

// @fnv 0x00404710
// src: XBOX_DEBUG_PDB 0x00404710
// pdb: EffectItem::IsHostile | EffectItem.obj | debug, upstream name already matches, high
bool EffectItem::IsHostile()
{
    return GetEffectSetting()->IsFlagSet(1);
}

// Returns whether GetEffectSetting() equals GetUsageMonitorEffectSetting().
// @fnv 0x00404730
// src: XBOX_RETAIL_PDB 0x00404730
// pdb: EffectItem::IsUsageMonitorEffect | EffectItem.obj | retail, call graph (shared callers), high
bool EffectItem::IsUsageMonitorEffect()
{
    return GetEffectSetting() == GetUsageMonitorEffectSetting();
}

// Returns the effect name by delegating to the effect's GetEffectName method.
// @fnv 0x00404670
// src: XBOX_RETAIL_PDB 0x00404670
// pdb: EffectItem::GetEffectName | EffectItem.obj | retail, upstream name already matches, high
BSStringT<char> EffectItem::GetEffectName()
{
    return m_pEffectSetting->GetEffectName();
}

// Destroys the effect item's contents and, if flags has bit 0 set, deallocates the object; returns this.
// @fnv 0x004059d0
// src: XBOX_DEBUG_PDB 0x004059d0
// pdb: EffectItem::`scalar deleting destructor' | EffectItemList.obj | debug, call graph, high
EffectItem* EffectItem::EffectItem_ScalarDtor(unsigned int flags)
{
    DestroyContents();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

// @fnv 0x00405d20
// src: XBOX_DEBUG_PDB 0x00405d20
// pdb: EffectItemList::AddEffect | EffectItemList.obj | debug, call graph, medium
// pdb params: apEffect
void EffectItemList::AddItem(EffectItem* item)
{
    if (item->IsUsageMonitorEffect() && GetUsageMonitorEffect())
        return;

    AddTail(item);
    if (item->IsHostile())
        ++m_iEffectCount;
}

// Constructs a ScriptEffect, storing its script and initializing the script locals to null.
// @fnv 0x00827740
// src: XBOX_DEBUG_PDB 0x00827740
// pdb: ScriptEffect::ScriptEffect | ScriptEffect.obj | debug, upstream name already matches, high
// pdb params: apCaster, apSpell, apEffect
ScriptEffect::ScriptEffect(MagicCaster* apCaster, MagicItem* apSpell, EffectItem* apEffect)
    : ActiveEffect(apCaster, apSpell, apEffect)
{
    pScript = static_cast<Script*>(apEffect->GetScript());
    pEffectLocals = 0;
}

// Loads an EffectItem from a TESFile chunk: reads the 20-byte effect data (with endian conversion) or loads its conditions, returning false on unknown chunk IDs.
// @fnv 0x00404120
// src: XBOX_RETAIL_PDB 0x00404120
// pdb: EffectItem::Load | EffectItem.obj | retail, string-set bridge, high
// pdb params: apFile, apSpellName
bool EffectItem::Load(TESFile* apFile, const char* apSpellName)
{
    switch (apFile->GetChunkID())
    {
    case 0x54494645:
        memset(this, 0, 20);
        apFile->GetChunkData(this, 20);
        if (apFile->IsEndianConversionRequired())
            reinterpret_cast<BGSImpactData__IMPACT_DATA_DATA*>(this)->Endian();
        if (!m_pEffectSetting)
            Warning("GAME EFFECTS: Unknown EffectSetting encountered when loading EffectItem in actor effect '%s'",
                    apSpellName == 0 ? "{unknown}" : apSpellName);
        else if (m_pEffectSetting->IsAssociatedActorValueUsed() && m_pEffectSetting->IsAssociatedActorValueFixed())
            data.m_eAssociatedActorValue = m_pEffectSetting->GetAssociatedActorValue();
        break;
    case 0x41445443:
        GetConditions()->Load(apFile);
        break;
    default:
        return false;
    }
    return true;
}

// Initializes the effect data with zero values and no associated actor value.
// @fnv 0x00403ba0
// src: GUESS 0x00403ba0 (confidence: high)
// pdb: EffectItem::EffectItem | EffectItem.obj | debug, object-file run extension, low
// pdb params: apEffectSetting
MagicEffectEntry::MagicEffectEntry()
{
    m_iMagnitude = 0;
    m_iArea = 0;
    m_iPayloadInteger = 0;
    m_eRange = 0;
    m_eAssociatedActorValue = -1;
}

// @fnv 0x00403c60
// src: XBOX_DEBUG_PDB 0x00403c60
// pdb: EffectSetting::IsAssociatedActorValueUsed | EffectItem.obj | debug, call graph (shared callers), high
bool EffectSetting::HasFlag2()
{
    return MagicEffectSystem_effectitem::IsFlagSet(GetArchetype(), 2);
}

struct EffectArchetypeEntry
{
    unsigned int uiFlags;
    unsigned int pad[3];
};

extern EffectArchetypeEntry g_aEffectArchetypeFlagTable[];

// @fnv 0x00403c80
bool __cdecl HasEffectArchetypeFlag(int aiIndex, unsigned int aiFlag)
{
    return (g_aEffectArchetypeFlagTable[aiIndex].uiFlags & aiFlag) != 0;
}

void* __cdecl _fnv_zlib_memset(void* apDest, int aiValue, unsigned int aCount);

// @fnv 0x00403d30
// src: XBOX_DEBUG_PDB 0x00403d30
// pdb: ourMemset | EffectItem.obj | debug, upstream name already matches, high
// pdb params: apDest, aiValue, aCount
void __cdecl ourMemset(void* apDest, int aiValue, unsigned int aCount)
{
    _fnv_zlib_memset(apDest, aiValue, aCount);
}

// If apForm is not initialized, initializes the item's conditions with apForm.
// @fnv 0x00403db0
// src: XBOX_DEBUG_PDB 0x00403db0
// pdb: EffectItem::InitItem | EffectItem.obj | debug, upstream name already matches, high
// pdb params: apForm
void EffectItem::InitItem(TESForm* apForm)
{
    if (apForm->GetInitialized())
        return;
    if (GetConditions())
        GetConditions()->InitItem(apForm);
}

// @fnv 0x00403e60
// src: XBOX_DEBUG_PDB 0x00403e60
// pdb: EffectSetting::IsFlagSet | EffectItem.obj | debug, call graph, medium
// pdb params: aiFlag
bool EffectSetting::EffectSetting_IsFlagSet(unsigned int auiFlag)
{
    return GetFlag(auiFlag);
}

// @fnv 0x00403e80
// src: XBOX_DEBUG_PDB 0x00403e80
// pdb: EffectSetting::IsAssociatedActorValueFixed | EffectItem.obj | debug, call graph (shared callers), high
bool EffectSetting::IsAssociatedActorValueFixed()
{
    return GetAssociatedActorValue() != -1;
}

// @fnv 0x00403ee0
// src: XBOX_DEBUG_PDB 0x00403ee0
// pdb: EffectItem::IsActorValueUsed | EffectItem.obj | debug, upstream name already matches, high
bool EffectItem::IsActorValueUsed()
{
    return m_pEffectSetting->IsAssociatedActorValueUsed();
}

float __cdecl MagicFormulas_GetMagicEffectCost(float, int, int, int, bool);

// @fnv 0x00403f00
// src: XBOX_RETAIL_PDB 0x00403f00
// pdb: EffectItem::GetRawCost | EffectItem.obj | retail, upstream name already matches, high
float EffectItem::GetRawCost()
{
    if (m_fCost < 0.0)
    {
        m_fCost = MagicFormulas_GetMagicEffectCost(((TESGrass*)GetEffectSetting())->TESGrass::GetLowestAllowedSlope(), GetArea(), GetDuration(),
                                 GetMagnitude(), GetRange() == 2);
    }
    return m_fCost;
}

struct Actor;
struct AlchemyItem;
struct MagicCaster;
struct MagicItem;
struct MagicEffectCollection;
struct MagicProjectile;
struct MagicTarget;
struct NiNode;
struct SpellItem;
struct TESBoundObject;
struct TESObjectCELL;
struct TESObjectREFR;
struct hkpRigidBody;
struct blob12
{
    char b[12];
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 316
typedef char _sizecheck_TESChildCell[sizeof(TESChildCell) == 4 ? 1 : -1];
typedef char _sizecheck_ActorValueOwner[sizeof(ActorValueOwner) == 4 ? 1 : -1];
typedef char _sizecheck_CachedValuesOwner[sizeof(CachedValuesOwner) == 4 ? 1 : -1];
#endif
#line 319
float __cdecl MagicFormulas_AdjustMagicSpellCost(float, int, int);
float __cdecl FloatFloor(float);
float __cdecl PrjMax_00404010(float, float);

// @fnv 0x00403f80
// src: XBOX_RETAIL_PDB 0x00403f80
// pdb: EffectItem::GetCost | EffectItem.obj | retail, upstream name already matches, high
// pdb params: apActor
// pdb locals: fcost
float EffectItem::GetCost(Actor* apActor)
{
    float fcost = GetRawCost();
    if (apActor != 0)
    {
        fcost = MagicFormulas_AdjustMagicSpellCost(fcost,
                                    ((ActorValueOwner*)((char*)apActor + 0xa4))->GetActorValueAsInteger(GetEffectID()),
                                    ((ActorValueOwner*)((char*)apActor + 0xa4))->GetActorValueAsInteger(0xb));
    }
    fcost = FloatFloor(fcost);
    return PrjMax_00404010(fcost, 1.0f);
}

// Returns the larger of the two float arguments.
// @fnv 0x00404010
// src: XBOX_PDB 0x00404010
float __cdecl PrjMax_00404010(float fA, float fB)
{
    return (fA > fB) ? fA : fB;
}

float __cdecl TruncateToInt(float);
extern const double _gModifierZero;

// @fnv 0x00404040
// src: XBOX_PDB 0x00404040
float __cdecl FloatFloor(float aIn)
{
    float droundToZero = TruncateToInt(aIn);
    return (aIn - droundToZero >= _gModifierZero) ? droundToZero : (droundToZero - 1.0);
}

// @fnv 0x004042a0
// src: XBOX_RETAIL_PDB 0x004042a0
// pdb: EffectItem::Compare | EffectItem.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: bresult
bool EffectItem::Compare(EffectItem* apCompare)
{
    bool bDifferent = apCompare->GetEffectSetting() != GetEffectSetting() ||
                      apCompare->GetMagnitude() != GetMagnitude() || apCompare->GetArea() != GetArea() ||
                      apCompare->GetDuration() != GetDuration() || apCompare->GetRange() != GetRange() ||
                      apCompare->GetAffectedActorValue() != GetAffectedActorValue();

    if (GetConditions())
    {
        if (GetConditions()->Compare(apCompare->GetConditions()))
            return true;
    }
    else if (apCompare->GetConditions())
    {
        return true;
    }

    return bDifferent;
}

// Returns 0 if the EffectSetting at offset 0x14 has flag 0x100 set, otherwise returns the int at offset 0 of this EffectItem.
// @fnv 0x00404390
// src: XBOX_DEBUG_PDB 0x00404390
// pdb: EffectItem::GetMagnitude | EffectItem.obj | debug, upstream name already matches, high
int EffectItem::GetMagnitude()
{
    return m_pEffectSetting->IsFlagSet(0x100) ? 0 : data.m_iMagnitude;
}

// @fnv 0x00404420
// src: XBOX_DEBUG_PDB 0x00404420
// pdb: EffectItem::GetArea | EffectItem.obj | debug, upstream name already matches, high
int EffectItem::GetArea()
{
    return (!m_pEffectSetting->IsFlagSet(0x200) && GetRange() != 0) ? data.m_iArea : 0;
}

// Returns 0 if the EffectSetting at offset 0x14 has flag 0x80 set, otherwise returns the int at offset 0x8.
// @fnv 0x004044d0
// src: XBOX_DEBUG_PDB 0x004044d0
// pdb: EffectItem::GetDuration | EffectItem.obj | debug, upstream name already matches, high
int EffectItem::GetDuration()
{
    return m_pEffectSetting->IsFlagSet(0x80) ? 0 : data.m_iPayloadInteger;
}

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class ExtraDataList;
class ScriptHeaderData;
class ScriptReferencedObject;
class Script;
class ScriptCompiler;
class ScriptLocals;
class TESObject;
class TESObjectREFR;
class TESQuest;
namespace fnv_GetScript {
struct CStringArgument;
int __fastcall _FNV_GetFormType(int);
}  // namespace fnv_GetScript

// @fnv 0x004045e0
// src: XBOX_DEBUG_PDB 0x004045e0
// pdb: EffectItem::GetScript | EffectItem.obj | debug, upstream name already matches, high
// pdb locals: psetting, pscript
void* EffectItem::GetScript()
{
    Script* pscript = 0;
    EffectSetting* psetting = GetEffectSetting();
    if (MagicEffectSystem_effectitem::IsFlagSet((MagicEffectSystem_effectitem::_Type::Type)psetting->GetArchetype(), 0x40))
    {
        if (((TESChallenge*)psetting)->GetInterval())
        {
            if (fnv_GetScript::_FNV_GetFormType(((TESChallenge*)psetting)->GetInterval()) == 0x11)
            {
                pscript = (Script*)((TESChallenge*)GetEffectSetting())->GetInterval();
            }
        }
    }
    return pscript;
}

char* __cdecl _strcpy(char*, const char*);

// @fnv 0x004046f0
// src: XBOX_DEBUG_PDB 0x004046f0
// pdb: ourStrcpy | EffectItem.obj | debug, upstream name already matches, high
// pdb params: apStrDest, apStrSource
void __cdecl ourStrcpy(char* apStrDest, const char* apStrSource)
{
    _strcpy(apStrDest, apStrSource);
}

// Calls Enter with the given arguments and returns this.
// @fnv 0x00404eb0
// src: XBOX_DEBUG_PDB 0x00404eb0
// pdb: AutoMemContext::AutoMemContext | EffectItem.obj | debug, upstream name already matches, high
// pdb params: memContext, overridable, apFile, aiLine
AutoMemContext::AutoMemContext(int memContext, bool overridable, const char* f, int aiLine)
{
    Enter(memContext, overridable, const_cast<char*>(f), aiLine);
}

int __cdecl GetTlsField();
void __cdecl SetMemContext(int);

// @fnv 0x00404f00
// src: XBOX_DEBUG_PDB 0x00404f00
// pdb: AutoMemContext::Enter | EffectItem.obj | debug, upstream name already matches, high
// pdb params: memContext, overridable, apFile, aiLine
void AutoMemContext::Enter(int memContext, bool overridable, char* apFile, int aiLine)
{
    iOldMemContext = static_cast<MEM_CONTEXT>(GetTlsField());
    SetMemContext(memContext);
}

// @fnv 0x00404f70
// src: XBOX_DEBUG_PDB 0x00404f70
// pdb: AutoMemContext::Leave | EffectItem.obj | debug, upstream name already matches, high
void AutoMemContext::Leave()
{
    SetMemContext(iOldMemContext);
}

unsigned int __cdecl _strlen(const char*);

// @fnv 0x0044a670
// src: XBOX_DEBUG_PDB 0x0044a670
// pdb: BSstrlen | EffectItem.obj | debug, call graph, medium
// pdb params: apString
unsigned int __cdecl BSstrlen(const char* apString)
{
    return _strlen(apString);
}

// The shared header has no associated-form getter; keep its register ABI here.
// @fnv 0x005f5f80
TESForm* __fastcall GetEffectAssociatedForm(EffectSetting* effect)
{
    return effect->data.m_pAssociatedForm;
}

// Returns the larger of the two integer arguments.
// @fnv 0x00647b70
// src: XBOX_PDB 0x00647b70
int __cdecl MaxI_00647b70(int iA, int iB)
{
    return iA > iB ? iA : iB;
}

extern "C" int __tls_index;

__declspec(thread) int DAT_tls_field = 0x3b;

// @fnv 0x00404f50
int __cdecl GetTlsField()
{
    return DAT_tls_field;
}

// The shared header has no caster getter; keep its register ABI here.
// @fnv 0x0045cd60
MagicCaster* __fastcall GetActiveEffectCaster(ActiveEffect* effect)
{
    return effect->m_pEffectInstance;
}

extern "C" bool __cdecl TESForm_QEndianSwapOnSave();
extern "C" void __cdecl AppendChunk(unsigned int, void*, unsigned int);

// @fnv 0x004040b0
// src: XBOX_RETAIL_PDB 0x004040b0
// pdb: EffectItem::Save | EffectItem.obj | retail, upstream name already matches, high
void EffectItem::Save()
{
    if (TESForm_QEndianSwapOnSave())
        reinterpret_cast<BGSImpactData__IMPACT_DATA_DATA*>(this)->Endian();
    AppendChunk(0x54494645, this, 0x14);
    if (TESForm_QEndianSwapOnSave())
        reinterpret_cast<BGSImpactData__IMPACT_DATA_DATA*>(this)->Endian();
    if (GetConditions())
        reinterpret_cast<TESConditionSave_effectitem*>(GetConditions())->Save();
}

// @fnv 0x00404470
// src: XBOX_DEBUG_PDB 0x00404470
// pdb: EffectItem::SetArea | EffectItem.obj | debug, object-file gap fill, medium
// pdb params: aiArea
// pdb locals: bresult
bool EffectItem::EffectItem_SetArea(int range)
{
    bool result = false;
    if (!m_pEffectSetting->IsFlagSet(0x200))
    {
        if (GetRange() != 0 && range >= 0)
        {
            data.m_iArea = range;
            m_fCost = -1.0f;
            result = true;
        }
    }
    return result;
}

namespace fnv_SetMemContext {
extern "C" unsigned int __tls_index;

__declspec(thread) int tlsVar[0x2b4 / 4 + 1];

// @fnv 0x00404f30
// src: XBOX_PDB 0x00404f30
void __cdecl SetMemContext(int aiValue)
{
    tlsVar[0x2b4 / 4] = aiValue;
}
}  // namespace fnv_SetMemContext

// @fnv 0x00403d50
// src: XBOX_RETAIL_PDB 0x00403d50
// pdb: EffectItem::~EffectItem | EffectItem.obj | retail, upstream name already matches, high
EffectItem::~EffectItem()
{
    GetConditions()->InitializeConditionItems();
}

// @fnv 0x004043d0
// src: XBOX_DEBUG_PDB 0x004043d0
// pdb: EffectItem::SetMagnitude | EffectItem.obj | debug, object-file gap fill, medium
// pdb params: aiMagnitude
// pdb locals: bresult
bool EffectItem::EffectItem_SetMagnitude(int a)
{
    bool result = false;
    if (!m_pEffectSetting->IsFlagSet(0x100))
    {
        if (a >= 0)
        {
            data.m_iMagnitude = a;
            m_fCost = -1.0f;
            result = true;
        }
    }
    return result;
}

// Sets a non-negative duration and invalidates the cached cost when the effect permits a duration.
// @fnv 0x00404510
// src: XBOX_DEBUG_PDB 0x00404510
// pdb: EffectItem::SetDuration | EffectItem.obj | debug, object-file gap fill, medium
// pdb params: aiDuration
// pdb locals: bresult
bool EffectItem::EffectItem_SetDuration(int aiValue)
{
    bool b = false;
    if (!m_pEffectSetting->IsFlagSet(0x80) && aiValue >= 0)
    {
        data.m_iPayloadInteger = aiValue;
        m_fCost = -1.0f;
        b = true;
    }
    return b;
}

// @fnv 0x004049a0
// src: EXE 0x004049a0
// pdb: Setting::`scalar deleting destructor' | EffectItem.obj | retail, vtable slot, high
void* Setting::Setting_ScalarDeletingDestructor(unsigned int flags)
{
    Setting_Class();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct Dummy
{
    void SettingCollectionMap_Setting();
    void* ScalarDeletingDestructor(unsigned int);
};
// Calls SettingCollectionMap_Setting, then deallocates this if flags has bit 0 set, and returns this.
// @fnv 0x00404ca0
// src: EXE 0x00404ca0
// pdb: SettingCollectionMap<Setting>::`scalar deleting destructor' | EffectItem.obj | debug, vtable slot, medium
void* Dummy::ScalarDeletingDestructor(unsigned int flags)
{
    SettingCollectionMap_Setting();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

// Exe 0x00404f90: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct EffectitemOffset08View
{
    unsigned int GetFlags();
};

struct MapH
{
    bool RemoveAt(unsigned int);
};

struct SettingCollectionMap_Setting_View
{
    unsigned char _pad[0x10c];
    MapH _map;
    void RemoveSettingFromMap(EffectitemOffset08View* apSetting);
};

// If apSetting is non-null and has flags set, removes the entry keyed by those flags from _map.
// @fnv 0x00404f90
// src: XBOX_DEBUG_PDB 0x00404f90
// pdb: SettingCollectionMap<Setting>::Remove | EffectItem.obj | debug, vtable slot, medium
// pdb params: apSetting
void SettingCollectionMap_Setting_View::RemoveSettingFromMap(EffectitemOffset08View* apSetting)
{
    if (apSetting && apSetting->GetFlags())
    {
        _map.RemoveAt(apSetting->GetFlags());
    }
}

namespace fnv_GetViewerStrings {

struct MapX
{
    void* GetFirstPos();
};

// Unit-local view of NiTMap for 0x00404fd0 (namespace fnv_GetViewerStrings): built on the shared NiTMap, that code does not compile or does not match.
struct ImpactSwap_NiTMap
{
    void GetNext(void*&, unsigned int&, void*&);
};

int g_uiSharedDword;
}  // namespace fnv_GetViewerStrings

// Iterates the map at offset 0x10c, calls GetViewerStrings on each non-null Setting with apStringsA, and returns the count processed.
// @fnv 0x00404fd0
// src: XBOX_RETAIL_PDB 0x00404fd0
// pdb: SettingCollectionMap<Setting>::GetViewerStrings | EffectItem.obj | retail, vtable slot, high
// pdb params: apStringsA
// pdb locals: I, cpkey, IT, tempMemContext, pval
template <> unsigned int SettingCollectionMap<Setting>::GetViewerStrings(NiTPrimitiveArray<char*>* apStringsA)
{
    unsigned int I;
    unsigned int cpkey;
    void* IT;
    AutoMemHelper tempMemContext(9, true, "..\\BSMain\\Setting.h", 0x239);
    Setting* pval;

    I = 0;
    IT = reinterpret_cast<fnv_GetViewerStrings::MapX*>(reinterpret_cast<char*>(this) + 0x10c)->GetFirstPos();
    while (IT != 0)
    {
        reinterpret_cast<fnv_GetViewerStrings::ImpactSwap_NiTMap*>(reinterpret_cast<char*>(this) + 0x10c)
            ->GetNext(IT, cpkey, reinterpret_cast<void*&>(pval));

        if (pval != 0)
        {
            pval->Setting_GetViewerStrings(apStringsA);
            ++I;
        }
    }

    return I;
}

// Initializes the effect data and conditions, then calls Init with the given value.
// @fnv 0x00403b30
// pdb: ScriptEffectSaveData::Endian | EffectItem.obj | debug, object-file run extension, low
EffectItem::EffectItem(int aiValue) : data(), Conditions()
{
    Init(aiValue);
}

extern float kFloat_m1_01012054;

// Stores the effect setting, resets the fields, and selects its associated actor value or -1.
// @fnv 0x00403be0
// src: COMMUNITY 0x00403be0
// pdb: EffectItem::Initialize | EffectItem.obj | debug, object-file run extension, low
// pdb params: apEffectSetting
void EffectItem::Init_00403be0(EffectSetting* manager)
{
    m_pEffectSetting = manager;
    data.m_iArea = 0;
    data.m_iPayloadInteger = 0;
    data.m_iMagnitude = 0;
    data.m_eAssociatedActorValue = m_pEffectSetting->HasFlag2() ? m_pEffectSetting->GetAssociatedActorValue() : -1;
    m_fCost = kFloat_m1_01012054;
}

// @fnv 0x00404090
float TruncateToInt(float fValue)
{
    return (float)(int)fValue;
}

struct MapAccess
{
    void* GetFirstPos_004b9ba0();
    void AddSwappedImpactData(void** position, int* key, void** value);
};
struct EffectProcess
{
    virtual void unknown00() = 0;
    virtual void unknown04() = 0;
    virtual void unknown08() = 0;
    virtual void unknown0c() = 0;
    virtual bool ProcessEffect(void* effect) = 0;
    bool GetFirstPos();
    bool ProcessAllEffects();
};
// If GetFirstPos succeeds, iterates the map at this+0x10c and ANDs ProcessEffect over each non-null effect; returns the result.
// @fnv 0x004050a0
// src: XBOX_RETAIL_PDB 0x004050a0
// pdb: SettingCollectionMap<Setting>::WriteSettings | EffectItem.obj | retail, vtable slot, high
// pdb locals: bres, pcur, IT, pkey
bool EffectProcess::ProcessAllEffects()
{
    bool result = GetFirstPos();
    if (result)
    {
        int key;
        {
            void* position = ((MapAccess*)((char*)this + 0x10c))->GetFirstPos_004b9ba0();
            while (position != 0)
            {
                void* effect;
                ((MapAccess*)((char*)this + 0x10c))->AddSwappedImpactData(&position, &key, &effect);
                if (effect != 0)
                    result &= ProcessEffect(effect);
            }
        }
    }
    return result;
}

namespace fnv_SetRange {
extern const float kFloat_m1_01012054;
}  // namespace fnv_SetRange

// @fnv 0x00404560
// src: XBOX_DEBUG_PDB 0x00404560
// pdb: EffectItem::SetRange | EffectItem.obj | debug, object-file gap fill, medium
// pdb params: aiRange
// pdb locals: bresult
bool __thiscall EffectItem::EffectItem_SetRange(unsigned int value)
{
    bool result = false;

    if ((value == 1 && m_pEffectSetting->EffectSetting_IsFlagSet(0x20)) || (value == 2 && m_pEffectSetting->EffectSetting_IsFlagSet(0x40)) ||
        (value == 0 && m_pEffectSetting->EffectSetting_IsFlagSet(0x10)))
    {
        data.m_eRange = value;
        m_fCost = fnv_SetRange::kFloat_m1_01012054;
        result = true;
    }

    return result;
}

extern char str_BSMainSettingH[];
struct SettingMap
{
    int GetFirstPos_004b9ba0();
    void AddSwappedImpactData(int*, int*, int*);
};
struct SettingRegistry
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual bool HandleSetting(int);
    bool SettingCollectionMap_Setting_ReadSettings();
};
extern "C" bool __fastcall GetFirstPos(SettingRegistry*);
// @fnv 0x00405120
// src: XBOX_RETAIL_PDB 0x00405120
// pdb: SettingCollectionMap<Setting>::ReadSettings | EffectItem.obj | retail, vtable slot, high
// pdb locals: bres, tempMemContext, pcur, IT, pkey
bool SettingRegistry::SettingCollectionMap_Setting_ReadSettings()
{
    int key;
    AutoMemContext memoryGuard(9, true, str_BSMainSettingH, 0x278);
    bool isValid = GetFirstPos(this);
    if (isValid)
    {
        int iterator = reinterpret_cast<SettingMap*>(reinterpret_cast<char*>(this) + 0x10c)->GetFirstPos_004b9ba0();
        while (iterator != 0)
        {
            int value;
            reinterpret_cast<SettingMap*>(reinterpret_cast<char*>(this) + 0x10c)->AddSwappedImpactData(&iterator, &key, &value);
            if (value != 0)
                isValid = isValid & HandleSetting(value);
        }
    }
    return isValid;
}

char* __cdecl FormHeap_Allocate(unsigned int aSize);
const char* __cdecl ConvertFromUni(const char* apString, int aFlag);

struct ConstructNamedTreeEntry_sub
{
    ConstructNamedTreeEntry_sub(int aValue);
    ~ConstructNamedTreeEntry_sub();
};

class ConstructNamedTreeEntry_Class
{
  public:
    int m00;
    int m04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    ConstructNamedTreeEntry_sub m18;
    int unk1C;
    int unk20;
    int unk24;
    int m28;
    char* m2c;

    void CreateTreeWindows(int a5, int a6, int a7, int a8);
    void NiTreeCtrl_SetImageList();
    void NiTreeCtrl_CreateTree(int aValue, int aFlag);
    ConstructNamedTreeEntry_Class(int a1, int a2, int a3, const char* a4, int a5, int a6, int a7, int a8);
};

// @fnv 0x004d61b0
// src: GUESS 0x004d61b0 (confidence: low)
ConstructNamedTreeEntry_Class::ConstructNamedTreeEntry_Class(int a1, int a2, int a3, const char* apName, int a5, int a6, int a7, int a8) : m18(0x25)
{
    m00 = a1;
    m04 = a2;
    m28 = a3;
    char* pNameBuffer = FormHeap_Allocate(BSstrlen(apName) + 1);
    m2c = pNameBuffer;
    ourStrcpy(m2c, ConvertFromUni(apName, 0));
    CreateTreeWindows(a5, a6, a7, a8);
    NiTreeCtrl_SetImageList();
    if (a3 != 0)
    {
        NiTreeCtrl_CreateTree(a3, 0);
    }
}

