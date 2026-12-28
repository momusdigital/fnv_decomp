// Load an active effect from a save-game record.

#include "../../../include/AlchemyItem.h"
#include "../../../include/TESSaveLoadGame.h"
// MagicEffectSystem_activeeffect_decl_variant: local type (was include/MagicEffectSystem.h, which had no evidence of one real class); its methods are 0x00403ab0 EffectArchetypes::Activate, 0x00403c80 EffectArchetypes::CheckFlag, 0x00810fd0 EffectSetting::GetEffectArchetype
class ActiveEffect;
class MagicCaster;
class MagicItem;
class EffectItem;
class TESBoundObject;

class MagicEffectSystem_activeeffect_decl_variant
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
#include "../../../include/MagicItem.h"
#include "../../../include/MagicTarget.h"
#include "../../../include/SpellItem.h"

extern TESSaveLoadGame* g_TESSaveLoadGame;
extern const char str_GAMEEFFECTSCouldNotLoadActiveEffect[];
void FNV_Warning(const char*, ...);
// @fnv 0x00805920
// src: XBOX_RETAIL_PDB 0x00805920
// pdb: ActiveEffect::LoadActiveEffect | ActiveEffect.obj | retail, call graph, high
// pdb params: apActor
// pdb locals: ieffectIndex, isize, ispellID, pspell, peffect, pactiveEffect
ActiveEffect* ActiveEffect_LoadActiveEffect(BGSLoadFormBuffer* apActor)
{
    unsigned short effectSize = 28;
    unsigned int magicItemID;
    unsigned char recordIndex;
    MagicItem* magicItem;
    if (g_TESSaveLoadGame->Version() >= 42)
        g_TESSaveLoadGame->TESSaveLoadGame_LoadGameDataOLD(&effectSize, 2);
    g_TESSaveLoadGame->LoadNumericID_Class(&magicItemID, 4);
    g_TESSaveLoadGame->TESSaveLoadGame_LoadGameDataOLD(&recordIndex, 1);
    magicItem = MagicItem::GetMagicItemByNumericID(magicItemID);
    if (magicItem)
    {
        EffectItem* effect = magicItem->GetEffectItemByIndex(recordIndex);
        if (effect)
        {
            ActiveEffect* active = MagicEffectSystem_activeeffect_decl_variant::Activate(0, magicItem, effect, 0);
            // This save-load variant dispatches through slot 0x20, which the shared
            // ActiveEffect declaration exposes as the Actor* overload.
            active->LoadGame(reinterpret_cast<Actor*>(apActor));
            return active;
        }
    }
    g_TESSaveLoadGame->Init_Class_00857bd0(effectSize);
    FNV_Warning(str_GAMEEFFECTSCouldNotLoadActiveEffect, magicItemID, recordIndex);
    return 0;
}
