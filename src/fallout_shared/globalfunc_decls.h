#include "../../include/PathingGraphNode.h"
#include "../../include/SettingT.h"
// Private declarations for fallout_shared/globalfunc_o2_nood_variant.cpp.
#ifndef FNV_GLOBALFUNC_DECLS_H
#define FNV_GLOBALFUNC_DECLS_H

#include "../../include/ActorMover.h"
#include "../../include/BSFadeNode.h"
#include "../../include/BSSysInfoSystemUtility.h"
#include "../../include/EffectSetting.h"
#include "../../include/NiBound.h"
#include "../../include/NiControllerManager.h"
#include "../../include/NiExtraData.h"
#include "../../include/NiNode.h"
#include "../../include/NiObjectNET.h"
#include "../../include/NiPoint3.h"
#include "../../include/NiProperty.h"
#include "../../include/NiTexture.h"
#include "../../include/NiTimeController.h"
#include "../../include/SETTING_VALUE.h"
#include "../../include/SettingT.h"
#include "../../include/TES.h"
#include "../../include/TESRecipe.h"
#include "../../include/TESTopicInfoData.h"
#include "../../include/bhkWorld.h"

void* __cdecl operator new(unsigned int);
void __cdecl operator delete(void*);
class BipedNodeNames
{
  public:
    static void FixedStrings_InitSDM();
};
extern NiFixedString* g_pkNodeNameBip01;
extern NiFixedString* g_pkNodeNameBip;
extern NiFixedString* g_pkNodeNameBip01Head;
extern NiFixedString* g_pkNodeNameBip01Neck;
extern NiFixedString* g_pkNodeNameBip01Spine;
extern NiFixedString* g_pkNodeNameBip01Spine1;
extern NiFixedString* g_pkNodeNameMagicNode;
extern NiFixedString* g_pkNodeNameSpecialIdle_Cast;
extern NiFixedString* g_pkNodeNameSpecialIdle_AreaEffect;
extern NiFixedString* g_pkNodeNameAttachSound;
extern NiFixedString* g_pkNodeNameSoundMarker;
extern NiFixedString* g_pkNodeNameSkinnedDecalNode;
extern NiFixedString* g_pkNodeNameDecalNode;
extern NiFixedString* g_pkNodeNameModelSwapNode;
extern NiFixedString* g_pkNodeNameOpen;
extern NiFixedString* g_pkNodeNameClose;
extern NiFixedString* g_pkNodeNameDVPG;
extern NiFixedString* g_pkNodeNamePrn;
extern NiFixedString* g_pkNodeNameWeapon;
extern NiFixedString* g_pkNodeNameEditorMarker;
extern NiFixedString* g_pkNodeNameEditorMarker_0;
extern NiFixedString* g_pkNodeNameEditorMarker_1;
extern NiFixedString* g_pkNodeNameEditorMarker_2;
extern NiFixedString* g_pkNodeNameArrowQuiver;
extern NiFixedString* g_pMarkerSourceNodeName;
extern NiFixedString* g_pMarkerTargetNodeName;
extern NiFixedString* g_pAttachLightNodeName;
extern NiFixedString* g_pSkinNodeName;
extern NiFixedString* g_pFaceGenEarsNodeName;
extern NiFixedString* g_pUnequipNodeName;
extern NiFixedString* g_pLaserSightNodeName;
extern NiFixedString* g_pAimSightNodeName;
extern NiFixedString* g_pGrassNodeName;
extern NiFixedString* g_pDecalNodeName;
extern NiFixedString* g_pPermanentDecalNodeName;
extern NiFixedString* g_pGrabLeftNodeName;
extern NiFixedString* g_pGrabRightNodeName;
extern NiFixedString* g_pArrowNodeName;
extern NiFixedString* g_pArrowBoneNodeName;
extern NiFixedString* g_pBSFaceGenNiNodeBipedNodeName;
extern NiFixedString* g_pBSFaceGenNiNodeSkinnedNodeName;
extern NiFixedString* g_pHeadAnimsNodeName;
extern NiFixedString* g_pEntryPointNodeName;
extern NiFixedString* g_pBip01LUpperArmNodeName;
extern NiFixedString* g_pBip01LForearmNodeName;
extern NiFixedString* g_pBip01RUpperArmNodeName;
extern NiFixedString* g_pBip01YawNodeName;
extern NiFixedString* g_pBip01PitchNodeName;
extern NiFixedString* g_pBip01LookingNodeName;
extern NiFixedString* g_pTalkingNodeName;
extern NiFixedString* g_pCamera1stNodeName;
extern NiFixedString* g_pCamera3rdNodeName;
extern NiFixedString* g_pHeadMeshForExportFaceGenAndMorphsNodeName;
extern NiFixedString* g_pPinnedLimbNodeName;
#include "../../include/LANGUAGE.h"
int GetIsControllerConnected_();
LANGUAGE GetConfiguredLanguage();
const char* LocateString(const char*, const char*);
template <class T> unsigned int BSStringLength(const T*);
int strcat_s(char*, unsigned int, const char*);
extern "C" int memcpy_s(void*, unsigned int, const void*, unsigned int);
extern "C" unsigned int strlen(const char*);
extern const char* g_apPlatformTags[4];
extern const char* g_apLanguageTags[5];

class NiSourceTexture;
class NiRTTI;
extern TES* g_TES;
extern NiRTTI g_rttiA;
bool NiObject_IsKindOf(const NiRTTI*, NiAVObject*);

class TESTopic;
template <class T> class BSSimpleList;
extern NiNode* g_pEditorMarkerRootNode;
extern NiControllerManager* g_pEditorMarkerPalette;
extern NiRTTI controllerType_011f36ac;
const NiFixedString& BSXFlags_Tag();
const NiFixedString& get_g_EditorMarker();
const NiFixedString& get_g_EditorMarker0();
const NiFixedString& get_g_EditorMarker1();
const NiFixedString& get_g_EditorMarker2();
int BSstricmp(const char*, const char*);
extern "C" int _strnicmp(const char*, const char*, unsigned int);

extern NiRTTI g_SceneNodeTypeRTTI;
int BSSM_ShaderPropertyIsLighting(NiProperty*);
class TESObjectLIGH;

extern "C" float logf(float);
struct CollisionObjectCountContext
{
    void* pCurrentObject;
    bool bRecurse;
    unsigned int uiTraversalFlags;
    int iCount;
    void* pUserData;
    void* pAuxiliaryData;
    unsigned int uiFilterFlags;
};
class NiCollisionObject;
void GetCollisionObjectByIndex(NiCollisionObject*, CollisionObjectCountContext*);
void bhkWorld_DoObjectRec(NiAVObject*, CollisionObjectCountContext*,
                  void (*)(NiCollisionObject*, CollisionObjectCountContext*));

class RecipeCraftingInfo
{
  public:
    int m_iRequiredLevel, m_iSkill, CategoryID, SubCategoryID;
};
class INISettingCollection;
extern SettingT<INISettingCollection> bFixFaceNormals;
extern bool g_bPickCountOverride;
#endif
