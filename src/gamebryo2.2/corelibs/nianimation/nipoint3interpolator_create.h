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
extern SettingT_GameSettingCollection_ fVATSCamTransRBStart, fVATSCamTransRBRampup, fVATSCamTransRBDownStart, fVATSCamTransRBRampDown;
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
class VATS_GlobalObject
{
};
class TimeGlobal
{
};
extern VATS_GlobalObject actorVats;
extern TimeGlobal g_timeGlobal;
extern PlayerCharacter* g_thePlayer;
extern OSGlobals* g_osGlobals;
ShadowSceneNode* GetShadowSceneNodeForIndex_00450b80(int);
class TemporaryEffect
{
  public:
    virtual void vfn_0();
    virtual void vfn_4();
    virtual void vfn_8();
    virtual void vfn_c();
    virtual ~TemporaryEffect();
};
extern TemporaryEffect* xpSpecialA;
extern TemporaryEffect* xpSpecialB;
extern TESObjectREFR* g_pkUAMVATSTarget_011f21cc;
extern PlayerCharacter* g_pkPlayer9c9_011f21f0;
extern int xiShotIndex, xpForcedCam, xpNextCam, xiCamMode, xpCurCam;
extern bool g_bPlayerOneShotUpdatePending, xbAnimStarted, xbWeaponPending, xbRumble;
extern float xfTotalTime, xfShotElapsed;
extern const float kFloat_0p5_01016248;
void BSShaderManager_SetFullScreenMotionBlurVATS(bool);
#endif
