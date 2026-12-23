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
extern BGSExplosion* pWaterExplosion; // src: XBOX_RETAIL_PDB 0x8306a368 (old: DAT_011ca284)
extern TESObjectWEAP* DAT_011ca288;
extern TESEyes* pReanimateEyes; // src: XBOX_RETAIL_PDB 0x8306bcac (confidence: medium) (old: DAT_011cb600)
extern TESObjectACTI* DAT_011ca27c;
extern TESObjectACTI* DAT_011ca280;
extern BGSVoiceType* g_pDefaultMaleVoiceType;
extern BGSVoiceType* g_pDefaultFemaleVoiceType;
extern TESWaterForm* pDefaultWater; // src: XBOX_RETAIL_PDB 0x8306a484 (old: DAT_011ca53c)
extern TESObjectSTAT* pHorseMarker; // src: XBOX_RETAIL_PDB 0x8306a350 (old: DAT_011ca26c)
extern TESBoundObject* g_pLockpickItem;
extern TESObjectSTAT* pDoorMarker; // src: XBOX_RETAIL_PDB 0x8306a304 (old: DAT_011ca220)
extern TESObjectSTAT* pBoundMarker; // src: XBOX_RETAIL_PDB 0x8306a314 (old: DAT_011ca230)
extern TESObjectSTAT* pPlaneMarker; // src: XBOX_RETAIL_PDB 0x8306a318 (old: DAT_011ca234)
extern TESObjectSTAT* pRoomMarker; // src: XBOX_RETAIL_PDB 0x8306a31c (old: DAT_011ca238)
extern TESObjectSTAT* pPortalMarker; // src: XBOX_RETAIL_PDB 0x8306a320 (old: DAT_011ca23c)
extern TESObjectSTAT* pCollisionMarker; // src: XBOX_RETAIL_PDB 0x8306a324 (old: DAT_011ca240)
extern TESObjectSTAT* pXMarker; // src: XBOX_RETAIL_PDB 0x8306a328 (old: DAT_011ca244)
extern TESObjectSTAT* pXMarkerHeading; // src: XBOX_RETAIL_PDB 0x8306a32c (old: DAT_011ca248)
extern TESObjectSTAT* pCOCMarkerHeading; // src: XBOX_RETAIL_PDB 0x8306a330 (old: DAT_011ca24c)
extern TESObjectSTAT* pMapMarker; // src: XBOX_RETAIL_PDB 0x8306a308 (old: DAT_011ca224)
extern TESObjectSTAT* g_pAudioMarker; // src: XBOX_RETAIL_PDB 0x8306a30c (old: DAT_011ca228)
extern TESObjectSTAT* pAudioBuoyMarker; // src: XBOX_RETAIL_PDB 0x8306a310 (old: DAT_011ca22c)
extern TESObjectSTAT* pTravelMarker; // src: XBOX_RETAIL_PDB 0x8306a334 (old: DAT_011ca250)
extern TESObjectSTAT* pNorthMarker; // src: XBOX_RETAIL_PDB 0x8306a338 (old: DAT_011ca254)
extern TESObjectDOOR* pJailMarker; // src: XBOX_RETAIL_PDB 0x8306a33c (old: DAT_011ca258)
extern TESObjectSTAT* pTempleMarker; // src: XBOX_RETAIL_PDB 0x8306a340 (old: DAT_011ca25c)
extern TESObjectSTAT* pHolyMarker; // src: XBOX_RETAIL_PDB 0x8306a344 (old: DAT_011ca260)
extern TESObjectSTAT* pRadiationMarker; // src: XBOX_RETAIL_PDB 0x8306a348 (old: DAT_011ca264)
extern TESFaction* pCreatureFaction; // src: XBOX_RETAIL_PDB 0x8306bc3c (confidence: medium) (old: DAT_011cb550)
extern TESObjectCONT* pDefLootBag; // src: XBOX_RETAIL_PDB 0x830640b4 (old: DAT_011c3f40)
extern TESObjectWEAP* pFists; // src: XBOX_RETAIL_PDB 0x8306a35c (old: DAT_011ca278)
extern TESForm* pVampireRace; // src: XBOX_RETAIL_PDB 0x8306c090 (confidence: medium) (old: DAT_011cb96c)
extern CameraPathManager* pCameraPathManager; // src: XBOX_RETAIL_PDB 0x8306a798 (old: DAT_011ca700)
extern TESGlobalMap* TESForm_pAllFormsByEditorID; // src: XBOX_RETAIL_PDB 0x830654e4 (old: DAT_011c54c8)
extern TESGlobal* DAT_011c3f3c;
#endif
