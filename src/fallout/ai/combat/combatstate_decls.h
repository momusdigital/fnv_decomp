#include "../../../../include/InventoryChanges.h"
#include "../../../../include/CombatState.h"
// fallout/ai/combat/combatstate_decls.h: declares CombatLocations, CombatLOS and combat globals
class CombatLocations
{
  public:
    virtual void Clear();
};
class CombatLOS
{
  public:
    bool BaseProcess_HasCachedValues();
    void BaseProcess_GetCachedRadius(CombatLocations*);
};
class SettingT_View2 // src: XBOX_RETAIL_PDB 0x822a0460 (old: GlobalObject_0044f440)
{
  public:
    float FUN_00450410();
};
float RandomFloat(float, float);
bool RandomBoolean(float);
extern SettingT_View2 BSFaceGenAnimationData_fEyePitchMaxOffsetEmotionAngry; // src: XBOX_RETAIL_PDB 0x8301d474 (old: DAT_011d57d0)
extern SettingT_View2 BSFaceGenAnimationData_fEyePitchMinOffsetEmotionAngry; // src: XBOX_RETAIL_PDB 0x8301d480 (old: DAT_011d5944)
extern SettingT_View2 BSFaceGenAnimationData_fEyeHeadingMaxOffsetEmotionAngry; // src: XBOX_RETAIL_PDB 0x8301d48c (old: DAT_011d5750)
extern SettingT_View2 BSFaceGenAnimationData_fEyeHeadingMinOffsetEmotionAngry; // src: XBOX_RETAIL_PDB 0x8301d498 (old: DAT_011d5968)
extern SettingT_View2 BSFaceGenAnimationData_fEyePitchMaxOffsetEmotionHappy; // src: XBOX_RETAIL_PDB 0x8301d414 (old: DAT_011d5874)
extern SettingT_View2 BSFaceGenAnimationData_fEyePitchMinOffsetEmotionHappy; // src: XBOX_RETAIL_PDB 0x8301d420 (old: DAT_011d58e8)
extern SettingT_View2 BSFaceGenAnimationData_fEyeHeadingMaxOffsetEmotionHappy; // src: XBOX_RETAIL_PDB 0x8301d42c (old: DAT_011d5988)
extern SettingT_View2 DAT_011d5794;
extern SettingT_View2 BSFaceGenAnimationData_fEyePitchMaxOffsetEmotionSad; // src: XBOX_RETAIL_PDB 0x8301d444 (old: DAT_011d57b8)
extern SettingT_View2 BSFaceGenAnimationData_fEyePitchMinOffsetEmotionSad; // src: XBOX_RETAIL_PDB 0x8301d450 (old: DAT_011d581c)
extern SettingT_View2 BSFaceGenAnimationData_fEyeHeadingMaxOffsetEmotionSad; // src: XBOX_RETAIL_PDB 0x8301d45c (old: DAT_011d5894)
extern SettingT_View2 BSFaceGenAnimationData_fEyeHeadingMinOffsetEmotionSad; // src: XBOX_RETAIL_PDB 0x8301d468 (old: DAT_011d5930)
extern SettingT_View2 BSFaceGenAnimationData_fEyeHeadingMaxOffsetEmotionFear; // src: XBOX_RETAIL_PDB 0x8301d4bc (old: DAT_011d58d8)
extern SettingT_View2 BSFaceGenAnimationData_fEyeHeadingMinOffsetEmotionFear; // src: XBOX_RETAIL_PDB 0x8301d4c8 (old: DAT_011d5868)
extern SettingT_View2 DAT_011d5834;
extern SettingT_View2 BSFaceGenAnimationData_fEyePitchMinOffsetEmotionNeutral; // src: XBOX_RETAIL_PDB 0x8301d4e0 (old: DAT_011d58c4)
extern SettingT_View2 BSFaceGenAnimationData_fEyeHeadingMaxOffsetEmotionNeutral; // src: XBOX_RETAIL_PDB 0x8301d4ec (old: DAT_011d5908)
extern SettingT_View2 DAT_011d585c;
extern const float DAT_01017870;
extern const float DAT_01017718;
extern const float DAT_010162c0;
extern const float DAT_01016088;
extern const float DAT_01016248;
extern const float DAT_0101e570;
