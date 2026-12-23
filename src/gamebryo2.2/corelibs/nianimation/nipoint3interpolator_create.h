#ifndef FNV_NIPOINT3INTERPOLATOR_CREATE_H
#define FNV_NIPOINT3INTERPOLATOR_CREATE_H

class StateNode
{
  public:
    void BGSCameraShot_FreeCamera();
};
void ImageSpaceModifierInstance_Stop(ImageSpaceModifierInstanceDOF*);
#include "../../../../include/SettingT_GameSettingCollection_.h"
#include "../../../../include/OSGlobals.h"
#include "../../../../include/ShadowSceneNode.h"
extern SettingT_GameSettingCollection_ fVATSCamTransRBStart, DAT_011ce564, fVATSCamTransRBDownStart, fVATSCamTransRBRampDown; // src: XBOX_RETAIL_PDB 0x83016d60 (old: DAT_011ce424)
ImageSpaceModifierInstanceDOF* ImageSpaceModifierInstanceRB_Trigger(float, float, float, float, float, NiPoint2*, float);
// pdb: class VATS, size 0x48 (here 0x1), 17 members
class VATS
{
  public:
    class LightTarget* VATS_GetVATSLight();
    void SetVATSLight(NiPointLight*, bool);
    void SetCurrentTarget(class TESObjectREFR*);
};
class LightTarget
{
  public:
    class NiAVObject* ShadowSceneLight_GetLight();
};
class ShadowLightData* GetVATSEffect();
class ShadowLightData
{
  public:
    void FOVATSEffectManager_DisableScan();
};
class InputManager
{
  public:
    void Controls_ClearUserAction();
};
class VATS_View // src: XBOX_DEBUG_PDB 0x82d9abd8 (old: GlobalObject_009c6a30)
{
};
class TimeGlobal
{
};
extern VATS_View pVATS_View; // src: XBOX_RETAIL_PDB 0x8302dd30 (old: g_011f2250)
extern TimeGlobal g_timeGlobal;
extern PlayerCharacter* g_thePlayer;
extern OSGlobals* g_osGlobals;
ShadowSceneNode* BSShaderManager_GetShadowSceneNode(int);
class TemporaryEffect
{
  public:
    virtual void vfn_0();
    virtual void vfn_4();
    virtual void vfn_8();
    virtual void vfn_c();
    virtual ~TemporaryEffect();
};
extern TemporaryEffect* pStranger; // src: XBOX_RETAIL_PDB 0x8308ac1c (old: DAT_011f21e8)
extern TemporaryEffect* pMissFortune; // src: XBOX_RETAIL_PDB 0x8308ac20 (old: DAT_011f21ec)
extern TESObjectREFR* pVATSTarget; // src: XBOX_RETAIL_PDB 0x8308ac00 (old: DAT_011f21cc)
extern PlayerCharacter* pVATSAttacker; // src: XBOX_RETAIL_PDB 0x8308ac24 (old: DAT_011f21f0)
extern int xiShotIndex, DAT_011f21c0, DAT_011f21c4, xiCamMode, DAT_011f21dc;
extern bool DAT_011f21d0, xbAnimStarted, bVATSDelay3rdPerson, xbRumble; // src: XBOX_RETAIL_PDB 0x8308ac07 (confidence: medium) (old: DAT_011f21d3)
extern float xfTotalTime, xfShotElapsed;
extern const float DAT_01016248;
void BSShaderManager_SetFullScreenMotionBlurVATS(bool);
#endif
