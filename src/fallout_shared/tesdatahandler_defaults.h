// Unit declarations for default-object initialization.
#ifndef FNV_TESDATAHANDLER_DEFAULTS_H
#define FNV_TESDATAHANDLER_DEFAULTS_H


namespace ActorValue { void RegisterActorValues(); }
class CameraPathManager
{
  public:
    void UpdateCameraPaths();
    void CreateDefaultPath();
};
class TESGlobalMap
{
  public:
    void SetAt(const char*, TESGlobal*);
};
namespace MagicSystem { void GenerateDefaultObjects(); }
void TESTopic_AddDefaultTopics();
void BGSEquipType_GenerateDefaultMenuIcons();
void EffectSettingCollection_AddEffect(EffectSetting*);
template <class T> unsigned int BSStringLength(const T*);
extern BGSExplosion* g_defaultExplosion;
extern TESObjectWEAP* g_pGasTrapDummyWeapon;
extern TESEyes* g_pReanimateEyes;
extern TESObjectACTI* xpActiA;
extern TESObjectACTI* xpActiB;
extern BGSVoiceType* g_pDefaultMaleVoiceType;
extern BGSVoiceType* g_pDefaultFemaleVoiceType;
extern TESWaterForm* g_pDefaultWaterForm;
extern TESObjectSTAT* g_pHorseMarkerStatic;
extern TESBoundObject* g_pLockpickItem;
extern TESObjectSTAT* g_pSkipModelFormA_011ca220;
extern TESObjectSTAT* g_pMultiBoundMarkerStatic;
extern TESObjectSTAT* g_pPlaneMarkerStatic;
extern TESObjectSTAT* markerB_011ca238;
extern TESObjectSTAT* markerA_011ca23c;
extern TESObjectSTAT* g_pkArrowFormQ;
extern TESObjectSTAT* g_pAlternateCombatMarker;
extern TESObjectSTAT* g_pCombatMarker_011ca248;
extern TESObjectSTAT* g_pCOCMarkerHeadingStatic;
extern TESObjectSTAT* g_pMapMarkerStatic;
extern TESObjectSTAT* g_pAudioMarkerStatic;
extern TESObjectSTAT* g_pAudioBuoyMarkerStatic;
extern TESObjectSTAT* g_pSkipModelFormB_011ca250;
extern TESObjectSTAT* g_pNorthMarkerStatic;
extern TESObjectDOOR* g_pkDoorMarker54D_011ca258;
extern TESObjectSTAT* g_pTempleMarkerStatic;
extern TESObjectSTAT* g_pDivineMarkerStatic;
extern TESObjectSTAT* g_pRadiationMarkerStatic;
extern TESFaction* g_pDefaultCreatureFaction;
extern TESObjectCONT* g_pLootBagContainer;
extern TESObjectWEAP* g_uiConditionFunctionState_011ca278;
extern TESForm* g_pDefaultObjectForm;
extern CameraPathManager* xpCamMgr;
extern TESGlobalMap* ms_pEditorIDMap_011c54c8;
extern TESGlobal* g_pkSMFadeGlobal_011c3f3c;
#endif
