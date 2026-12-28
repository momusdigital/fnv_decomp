// Declarations used by fallout_shared/magic/magicsystem.cpp.
#ifndef FNV_MAGICSYSTEM_DECLS_H
#define FNV_MAGICSYSTEM_DECLS_H

#include "../../../include/AutoMemContext.h"
#include "../../../include/EffectItemList.h"
#include "../../../include/EffectShaderData.h"
#include "../../../include/MagicItem.h"
#include "../../../include/MagicItemForm.h"
#include "../../../include/SpellItem.h"
#include "../../../include/TESBoundAnimObject.h"
#include "../../../include/TESEffectShader.h"
#include "../../../include/TESSound.h"
#include "../../../include/TESSoundFile.h"
#include "../../../include/TESSound__SOUND_DATA.h"
#include <new>

#include "../../../include/ENUM_FORM_ID.h"
#include "../../../include/MEM_CONTEXT.h"

namespace MagicSystem
{
    void GenerateDefaultObjects();
}
// pdb: class EffectSettingCollection, size 0x8 (here 0x1), bases: BSSimpleList<EffectSetting *>, 0 members
class EffectSettingCollection
{
  public:
    static void CreateDefaultEffects();
};

// The three data-handler list accessors have no consistent named identity
// in the identity table or sym/xref evidence.
class DataHandler
{
  public:
    BSSimpleList<TESSound*>* hkpMotion_getLinearVelocity();
    BSSimpleList<TESEffectShader*>* TESDataHandler_GetEffectShaders();
    BSSimpleList<SpellItem*>* Endian_0087eaa0();
};
extern DataHandler* g_dataHandler;
TESForm* GetFormByID(unsigned int formID);

extern TESSound* g_pAlterationFailureSound;
extern TESSound* g_pConjurationFailureSound;
extern TESSound* g_pDestructionFailureSound;
extern TESSound* g_pIllusionFailureSound;
extern TESSound* g_pMysticismFailureSound;
extern TESSound* g_pRestorationFailureSound;
extern TESSound* g_pAlterationEnchantDrawSound;
extern TESSound* g_pConjurationEnchantDrawSound;
extern TESSound* g_pDestructionEnchantDrawSound;
extern TESSound* g_pIllusionEnchantDrawSound;
extern TESSound* g_pMysticismEnchantDrawSound;
extern TESSound* g_pRestorationEnchantDrawSound;
extern TESSound* g_pAlterationEnchantHitSound;
extern TESSound* g_pConjurationEnchantHitSound;
extern TESSound* g_pDestructionEnchantHitSound;
extern TESSound* g_pIllusionEnchantHitSound;
extern TESSound* g_pMysticismEnchantHitSound;
extern TESSound* g_pRestorationEnchantHitSound;
extern TESEffectShader* g_pAbsorbEffectShader;
extern TESEffectShader* g_pReflectEffectShader;
extern TESEffectShader* g_pLifeDetectedEffectShader;
extern SpellItem* ms_pPipBoyLightSpell;
#endif
