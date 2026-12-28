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
class ConstructRegisteredFloatSetting_GlobalObject
{
  public:
    float real_00450410();
};
float RandomFloat(float, float);
bool RandomBoolean(float);
extern ConstructRegisteredFloatSetting_GlobalObject fEyePitchMaxOffsetEmotionAngry;
extern ConstructRegisteredFloatSetting_GlobalObject fEyePitchMinOffsetEmotionAngry;
extern ConstructRegisteredFloatSetting_GlobalObject fEyeHeadingMaxOffsetEmotionAngry;
extern ConstructRegisteredFloatSetting_GlobalObject fEyeHeadingMinOffsetEmotionAngry;
extern ConstructRegisteredFloatSetting_GlobalObject fEyePitchMaxOffsetEmotionHappy;
extern ConstructRegisteredFloatSetting_GlobalObject fEyePitchMinOffsetEmotionHappy;
extern ConstructRegisteredFloatSetting_GlobalObject fEyeHeadingMaxOffsetEmotionHappy;
extern ConstructRegisteredFloatSetting_GlobalObject fEyeHeadingMinOffsetEmotionHappy;
extern ConstructRegisteredFloatSetting_GlobalObject fEyePitchMaxOffsetEmotionSad;
extern ConstructRegisteredFloatSetting_GlobalObject fEyePitchMinOffsetEmotionSad;
extern ConstructRegisteredFloatSetting_GlobalObject fEyeHeadingMaxOffsetEmotionSad;
extern ConstructRegisteredFloatSetting_GlobalObject fEyeHeadingMinOffsetEmotionSad;
extern ConstructRegisteredFloatSetting_GlobalObject fEyeHeadingMaxOffsetEmotionFear;
extern ConstructRegisteredFloatSetting_GlobalObject fEyeHeadingMinOffsetEmotionFear;
extern ConstructRegisteredFloatSetting_GlobalObject fEyePitchMaxOffsetEmotionNeutral;
extern ConstructRegisteredFloatSetting_GlobalObject fEyePitchMinOffsetEmotionNeutral;
extern ConstructRegisteredFloatSetting_GlobalObject fEyeHeadingMaxOffsetEmotionNeutral;
extern ConstructRegisteredFloatSetting_GlobalObject fEyeHeadingMinOffsetEmotionNeutral;
extern const float kFloat_0p3_01017870;
extern const float kFloat_3_01017718;
extern const float kFloat_2_010162c0;
extern const float kFloat_1p5_01016088;
extern const float kFloat_0p5_01016248;
extern const float kFloat_4_0101e570;
