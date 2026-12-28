// fallout_shared/magic/magicsystem.cpp: MagicSystem (2 functions)

#include "magicsystem_decls.h"
#include "../../../include/Setting.h"

// @fnv 0x0040ca50
// src: XBOX_RETAIL_PDB 0x0040ca50
// pdb: MagicSystem::GenerateDefaultObjects | MagicSystem.obj | retail, unique string literal, high
// pdb locals: tempMemContext
void MagicSystem::GenerateDefaultObjects()
{
    AutoMemContext context(MEM_CONTEXT_MEM_CONTEXT_TES_DEFAULT_OBJECTS, true,
                           "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\Magic\\MagicSystem.cpp", 0x12e);

    g_pAlterationFailureSound = dynamic_cast<TESSound*>(GetFormByID(0x12c));
    if (!g_pAlterationFailureSound)
    {
        g_pAlterationFailureSound = new TESSound;
        g_pAlterationFailureSound->SetRefID(0x12c, true);
        g_pAlterationFailureSound->SetEditorID_AtRuntime("MagicFailureSoundAlteration");
        g_pAlterationFailureSound->SetAltered(false);
        g_dataHandler->hkpMotion_getLinearVelocity()->AddHead(g_pAlterationFailureSound);
    }

    g_pConjurationFailureSound = dynamic_cast<TESSound*>(GetFormByID(0x12d));
    if (!g_pConjurationFailureSound)
    {
        g_pConjurationFailureSound = new TESSound;
        g_pConjurationFailureSound->SetRefID(0x12d, true);
        g_pConjurationFailureSound->SetEditorID_AtRuntime("MagicFailureSoundConjuration");
        g_pConjurationFailureSound->SetAltered(false);
        g_dataHandler->hkpMotion_getLinearVelocity()->AddHead(g_pConjurationFailureSound);
    }

    g_pDestructionFailureSound = dynamic_cast<TESSound*>(GetFormByID(0x12e));
    if (!g_pDestructionFailureSound)
    {
        g_pDestructionFailureSound = new TESSound;
        g_pDestructionFailureSound->SetRefID(0x12e, true);
        g_pDestructionFailureSound->SetEditorID_AtRuntime("MagicFailureSoundDestruction");
        g_pDestructionFailureSound->SetAltered(false);
        g_dataHandler->hkpMotion_getLinearVelocity()->AddHead(g_pDestructionFailureSound);
    }

    g_pIllusionFailureSound = dynamic_cast<TESSound*>(GetFormByID(0x12f));
    if (!g_pIllusionFailureSound)
    {
        g_pIllusionFailureSound = new TESSound;
        g_pIllusionFailureSound->SetRefID(0x12f, true);
        g_pIllusionFailureSound->SetEditorID_AtRuntime("MagicFailureSoundIllusion");
        g_pIllusionFailureSound->SetAltered(false);
        g_dataHandler->hkpMotion_getLinearVelocity()->AddHead(g_pIllusionFailureSound);
    }

    g_pMysticismFailureSound = dynamic_cast<TESSound*>(GetFormByID(0x130));
    if (!g_pMysticismFailureSound)
    {
        g_pMysticismFailureSound = new TESSound;
        g_pMysticismFailureSound->SetRefID(0x130, true);
        g_pMysticismFailureSound->SetEditorID_AtRuntime("MagicFailureSoundMysticism");
        g_pMysticismFailureSound->SetAltered(false);
        g_dataHandler->hkpMotion_getLinearVelocity()->AddHead(g_pMysticismFailureSound);
    }

    g_pRestorationFailureSound = dynamic_cast<TESSound*>(GetFormByID(0x131));
    if (!g_pRestorationFailureSound)
    {
        g_pRestorationFailureSound = new TESSound;
        g_pRestorationFailureSound->SetRefID(0x131, true);
        g_pRestorationFailureSound->SetEditorID_AtRuntime("MagicFailureSoundRestoration");
        g_pRestorationFailureSound->SetAltered(false);
        g_dataHandler->hkpMotion_getLinearVelocity()->AddHead(g_pRestorationFailureSound);
    }

    g_pAlterationEnchantDrawSound = dynamic_cast<TESSound*>(GetFormByID(0x138));
    if (!g_pAlterationEnchantDrawSound)
    {
        g_pAlterationEnchantDrawSound = new TESSound;
        g_pAlterationEnchantDrawSound->SetRefID(0x138, true);
        g_pAlterationEnchantDrawSound->SetEditorID_AtRuntime("MagicEnchantDrawSoundAlteration");
        g_pAlterationEnchantDrawSound->SetAltered(false);
        g_dataHandler->hkpMotion_getLinearVelocity()->AddHead(g_pAlterationEnchantDrawSound);
    }

    g_pConjurationEnchantDrawSound = dynamic_cast<TESSound*>(GetFormByID(0x139));
    if (!g_pConjurationEnchantDrawSound)
    {
        g_pConjurationEnchantDrawSound = new TESSound;
        g_pConjurationEnchantDrawSound->SetRefID(0x139, true);
        g_pConjurationEnchantDrawSound->SetEditorID_AtRuntime("MagicEnchantDrawSoundConjuration");
        g_pConjurationEnchantDrawSound->SetAltered(false);
        g_dataHandler->hkpMotion_getLinearVelocity()->AddHead(g_pConjurationEnchantDrawSound);
    }

    g_pDestructionEnchantDrawSound = dynamic_cast<TESSound*>(GetFormByID(0x13a));
    if (!g_pDestructionEnchantDrawSound)
    {
        g_pDestructionEnchantDrawSound = new TESSound;
        g_pDestructionEnchantDrawSound->SetRefID(0x13a, true);
        g_pDestructionEnchantDrawSound->SetEditorID_AtRuntime("MagicEnchantDrawSoundDestruction");
        g_pDestructionEnchantDrawSound->SetAltered(false);
        g_dataHandler->hkpMotion_getLinearVelocity()->AddHead(g_pDestructionEnchantDrawSound);
    }

    g_pIllusionEnchantDrawSound = dynamic_cast<TESSound*>(GetFormByID(0x13b));
    if (!g_pIllusionEnchantDrawSound)
    {
        g_pIllusionEnchantDrawSound = new TESSound;
        g_pIllusionEnchantDrawSound->SetRefID(0x13b, true);
        g_pIllusionEnchantDrawSound->SetEditorID_AtRuntime("MagicEnchantDrawSoundIllusion");
        g_pIllusionEnchantDrawSound->SetAltered(false);
        g_dataHandler->hkpMotion_getLinearVelocity()->AddHead(g_pIllusionEnchantDrawSound);
    }

    g_pMysticismEnchantDrawSound = dynamic_cast<TESSound*>(GetFormByID(0x13c));
    if (!g_pMysticismEnchantDrawSound)
    {
        g_pMysticismEnchantDrawSound = new TESSound;
        g_pMysticismEnchantDrawSound->SetRefID(0x13c, true);
        g_pMysticismEnchantDrawSound->SetEditorID_AtRuntime("MagicEnchantDrawSoundMysticism");
        g_pMysticismEnchantDrawSound->SetAltered(false);
        g_dataHandler->hkpMotion_getLinearVelocity()->AddHead(g_pMysticismEnchantDrawSound);
    }

    g_pRestorationEnchantDrawSound = dynamic_cast<TESSound*>(GetFormByID(0x13d));
    if (!g_pRestorationEnchantDrawSound)
    {
        g_pRestorationEnchantDrawSound = new TESSound;
        g_pRestorationEnchantDrawSound->SetRefID(0x13d, true);
        g_pRestorationEnchantDrawSound->SetEditorID_AtRuntime("MagicEnchantDrawSoundRestoration");
        g_pRestorationEnchantDrawSound->SetAltered(false);
        g_dataHandler->hkpMotion_getLinearVelocity()->AddHead(g_pRestorationEnchantDrawSound);
    }

    g_pAlterationEnchantHitSound = dynamic_cast<TESSound*>(GetFormByID(0x13e));
    if (!g_pAlterationEnchantHitSound)
    {
        g_pAlterationEnchantHitSound = new TESSound;
        g_pAlterationEnchantHitSound->SetRefID(0x13e, true);
        g_pAlterationEnchantHitSound->SetEditorID_AtRuntime("MagicEnchantHitSoundAlteration");
        g_pAlterationEnchantHitSound->SetAltered(false);
        g_dataHandler->hkpMotion_getLinearVelocity()->AddHead(g_pAlterationEnchantHitSound);
    }

    g_pConjurationEnchantHitSound = dynamic_cast<TESSound*>(GetFormByID(0x13f));
    if (!g_pConjurationEnchantHitSound)
    {
        g_pConjurationEnchantHitSound = new TESSound;
        g_pConjurationEnchantHitSound->SetRefID(0x13f, true);
        g_pConjurationEnchantHitSound->SetEditorID_AtRuntime("MagicEnchantHitSoundConjuration");
        g_pConjurationEnchantHitSound->SetAltered(false);
        g_dataHandler->hkpMotion_getLinearVelocity()->AddHead(g_pConjurationEnchantHitSound);
    }

    g_pDestructionEnchantHitSound = dynamic_cast<TESSound*>(GetFormByID(0x140));
    if (!g_pDestructionEnchantHitSound)
    {
        g_pDestructionEnchantHitSound = new TESSound;
        g_pDestructionEnchantHitSound->SetRefID(0x140, true);
        g_pDestructionEnchantHitSound->SetEditorID_AtRuntime("MagicEnchantHitSoundDestruction");
        g_pDestructionEnchantHitSound->SetAltered(false);
        g_dataHandler->hkpMotion_getLinearVelocity()->AddHead(g_pDestructionEnchantHitSound);
    }

    g_pIllusionEnchantHitSound = dynamic_cast<TESSound*>(GetFormByID(0x141));
    if (!g_pIllusionEnchantHitSound)
    {
        g_pIllusionEnchantHitSound = new TESSound;
        g_pIllusionEnchantHitSound->SetRefID(0x141, true);
        g_pIllusionEnchantHitSound->SetEditorID_AtRuntime("MagicEnchantHitSoundIllusion");
        g_pIllusionEnchantHitSound->SetAltered(false);
        g_dataHandler->hkpMotion_getLinearVelocity()->AddHead(g_pIllusionEnchantHitSound);
    }

    g_pMysticismEnchantHitSound = dynamic_cast<TESSound*>(GetFormByID(0x142));
    if (!g_pMysticismEnchantHitSound)
    {
        g_pMysticismEnchantHitSound = new TESSound;
        g_pMysticismEnchantHitSound->SetRefID(0x142, true);
        g_pMysticismEnchantHitSound->SetEditorID_AtRuntime("MagicEnchantHitSoundMysticism");
        g_pMysticismEnchantHitSound->SetAltered(false);
        g_dataHandler->hkpMotion_getLinearVelocity()->AddHead(g_pMysticismEnchantHitSound);
    }

    g_pRestorationEnchantHitSound = dynamic_cast<TESSound*>(GetFormByID(0x143));
    if (!g_pRestorationEnchantHitSound)
    {
        g_pRestorationEnchantHitSound = new TESSound;
        g_pRestorationEnchantHitSound->SetRefID(0x143, true);
        g_pRestorationEnchantHitSound->SetEditorID_AtRuntime("MagicEnchantHitSoundRestoration");
        g_pRestorationEnchantHitSound->SetAltered(false);
        g_dataHandler->hkpMotion_getLinearVelocity()->AddHead(g_pRestorationEnchantHitSound);
    }

    g_pAbsorbEffectShader = dynamic_cast<TESEffectShader*>(GetFormByID(0x144));
    if (!g_pAbsorbEffectShader)
    {
        g_pAbsorbEffectShader = new TESEffectShader;
        if (g_pAbsorbEffectShader)
        {
            g_pAbsorbEffectShader->SetRefID(0x144, true);
            g_pAbsorbEffectShader->SetEditorID_AtRuntime("effectAbsorb");
            g_pAbsorbEffectShader->SetAltered(false);
            g_dataHandler->TESDataHandler_GetEffectShaders()->AddHead(g_pAbsorbEffectShader);
        }
    }

    g_pReflectEffectShader = dynamic_cast<TESEffectShader*>(GetFormByID(0x145));
    if (!g_pReflectEffectShader)
    {
        g_pReflectEffectShader = new TESEffectShader;
        if (g_pReflectEffectShader)
        {
            g_pReflectEffectShader->SetRefID(0x145, true);
            g_pReflectEffectShader->SetEditorID_AtRuntime("effectReflect");
            g_pReflectEffectShader->SetAltered(false);
            g_dataHandler->TESDataHandler_GetEffectShaders()->AddHead(g_pReflectEffectShader);
        }
    }

    g_pLifeDetectedEffectShader = dynamic_cast<TESEffectShader*>(GetFormByID(0x146));
    if (!g_pLifeDetectedEffectShader)
    {
        g_pLifeDetectedEffectShader = new TESEffectShader;
        if (g_pLifeDetectedEffectShader)
        {
            g_pLifeDetectedEffectShader->SetRefID(0x146, true);
            g_pLifeDetectedEffectShader->SetEditorID_AtRuntime("LifeDetected");
            g_pLifeDetectedEffectShader->SetAltered(false);
            g_dataHandler->TESDataHandler_GetEffectShaders()->AddHead(g_pLifeDetectedEffectShader);
        }
    }

    ms_pPipBoyLightSpell = dynamic_cast<SpellItem*>(GetFormByID(0x147));
    if (!ms_pPipBoyLightSpell)
    {
        ms_pPipBoyLightSpell = new SpellItem;
        if (ms_pPipBoyLightSpell)
        {
            ms_pPipBoyLightSpell->SetRefID(0x147, true);
            ms_pPipBoyLightSpell->SetEditorID_AtRuntime("spPipBoyLight");
            ms_pPipBoyLightSpell->SetAltered(false);
            g_dataHandler->Endian_0087eaa0()->AddHead(ms_pPipBoyLightSpell);
        }
    }

    EffectSettingCollection::CreateDefaultEffects();
}

extern Setting fChameleonMinRefraction;

// @fnv 0x0040df70
// src: XBOX_DEBUG_PDB 0x0040df70
// pdb: MagicSystem::GetChameleonMinRefraction | MagicSystem.obj | debug, call graph, medium
float GetOriginalRuntimeFloatSetting9()
{
    return *fChameleonMinRefraction.Float();
}
