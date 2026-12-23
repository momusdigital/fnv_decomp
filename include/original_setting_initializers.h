#ifndef FNV_ORIGINAL_SETTING_INITIALIZERS_H
#define FNV_ORIGINAL_SETTING_INITIALIZERS_H
#include "layout_support.h"
#include "SettingT_GameSettingCollection_.h"
typedef void(FNV_CDECL* RuntimeSettingExitFunction)();
extern "C" int FNV_CDECL atexit(RuntimeSettingExitFunction callback);
FNV_FORCEINLINE void* operator new(size_t, void* storage) throw()
{
    return storage;
}

extern SettingT<GameSettingCollection> fMagicBallOptimalDistance; // src: XBOX_RETAIL_PDB 0x82ff7f60 (old: originalRuntimeFloatSetting1)
extern const char runtimeFloatSettingKey1[];
extern const float runtimeFloatSettingDefault1;
void DestroyOriginalRuntimeFloatSetting1();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting2;
extern const char runtimeFloatSettingKey2[];
extern const float runtimeFloatSettingDefault2;
void DestroyOriginalRuntimeFloatSetting2();
extern SettingT<GameSettingCollection> fMagicBoltOptimalDistance; // src: XBOX_RETAIL_PDB 0x82ff7f78 (old: originalRuntimeFloatSetting3)
extern const char runtimeFloatSettingKey3[];
extern const float runtimeFloatSettingDefault3;
void DestroyOriginalRuntimeFloatSetting3();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting4;
extern const char runtimeFloatSettingKey4[];
extern const float runtimeFloatSettingDefault4;
void DestroyOriginalRuntimeFloatSetting4();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting5;
extern const char runtimeFloatSettingKey5[];
extern const float runtimeFloatSettingDefault5;
void DestroyOriginalRuntimeFloatSetting5();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting6;
extern const char runtimeFloatSettingKey6[];
extern const float runtimeFloatSettingDefault6;
void DestroyOriginalRuntimeFloatSetting6();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting7;
extern const char runtimeFloatSettingKey7[];
extern const float runtimeFloatSettingDefault7;
void DestroyOriginalRuntimeFloatSetting7();
extern SettingT<GameSettingCollection> fMagicFogMaximumDistance; // src: XBOX_RETAIL_PDB 0x82ff7fb4 (old: originalRuntimeFloatSetting8)
extern const char runtimeFloatSettingKey8[];
extern const float runtimeFloatSettingDefault8;
void DestroyOriginalRuntimeFloatSetting8();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting9;
extern const char runtimeFloatSettingKey9[];
extern const float runtimeFloatSettingDefault9;
void DestroyOriginalRuntimeFloatSetting9();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting10;
extern const char runtimeFloatSettingKey10[];
extern const float runtimeFloatSettingDefault10;
void DestroyOriginalRuntimeFloatSetting10();
extern SettingT<GameSettingCollection> fLeveledActorMultEasy; // src: XBOX_RETAIL_PDB 0x82ff9094 (old: originalRuntimeFloatSetting11)
extern const char runtimeFloatSettingKey11[];
extern const float runtimeFloatSettingDefault11;
void DestroyOriginalRuntimeFloatSetting11();
extern SettingT<GameSettingCollection> fLeveledActorMultMedium; // src: XBOX_RETAIL_PDB 0x82ff90a0 (old: originalRuntimeFloatSetting12)
extern const char runtimeFloatSettingKey12[];
extern const float runtimeFloatSettingDefault12;
void DestroyOriginalRuntimeFloatSetting12();
extern SettingT<GameSettingCollection> fLeveledActorMultHard; // src: XBOX_RETAIL_PDB 0x82ff90ac (old: originalRuntimeFloatSetting13)
extern const char runtimeFloatSettingKey13[];
extern const float runtimeFloatSettingDefault13;
void DestroyOriginalRuntimeFloatSetting13();
extern SettingT<GameSettingCollection> fDebrisMinExtent; // src: XBOX_RETAIL_PDB 0x82ffa7e4 (old: originalRuntimeFloatSetting14)
extern const char runtimeFloatSettingKey14[];
extern const float runtimeFloatSettingDefault14;
void DestroyOriginalRuntimeFloatSetting14();
extern SettingT<GameSettingCollection> fDebrisMaxVelocity; // src: XBOX_RETAIL_PDB 0x82ffa7f0 (old: originalRuntimeFloatSetting15)
extern const char runtimeFloatSettingKey15[];
extern const float runtimeFloatSettingDefault15;
void DestroyOriginalRuntimeFloatSetting15();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting16;
extern const char runtimeFloatSettingKey16[];
extern const float runtimeFloatSettingDefault16;
void DestroyOriginalRuntimeFloatSetting16();
extern SettingT<GameSettingCollection> fCharacterControllerMultipleStepSpeed; // src: XBOX_RETAIL_PDB 0x82ffa874 (old: originalRuntimeFloatSetting17)
extern const char runtimeFloatSettingKey17[];
extern const float runtimeFloatSettingDefault17;
void DestroyOriginalRuntimeFloatSetting17();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting18;
extern const char runtimeFloatSettingKey18[];
extern const float runtimeFloatSettingDefault18;
void DestroyOriginalRuntimeFloatSetting18();
extern SettingT<GameSettingCollection> TESActorBaseData_fKarmaDeathPenalty; // src: XBOX_RETAIL_PDB 0x82ffbb68 (old: originalRuntimeFloatSetting19)
extern const char runtimeFloatSettingKey19[];
extern const float runtimeFloatSettingDefault19;
void DestroyOriginalRuntimeFloatSetting19();
extern SettingT<GameSettingCollection> TESActorBaseData_fAlignEvilMaxKarma; // src: XBOX_RETAIL_PDB 0x82ffbb80 (old: originalRuntimeFloatSetting20)
extern const char runtimeFloatSettingKey20[];
extern const float runtimeFloatSettingDefault20;
void DestroyOriginalRuntimeFloatSetting20();
extern SettingT<GameSettingCollection> TESActorBaseData_fAlignGoodMinKarma; // src: XBOX_RETAIL_PDB 0x82ffbb8c (old: originalRuntimeFloatSetting21)
extern const char runtimeFloatSettingKey21[];
extern const float runtimeFloatSettingDefault21;
void DestroyOriginalRuntimeFloatSetting21();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting22;
extern const char runtimeFloatSettingKey22[];
extern const float runtimeFloatSettingDefault22;
void DestroyOriginalRuntimeFloatSetting22();
extern SettingT<GameSettingCollection> TESActorBaseData_fAlignVeryGoodMinKarma; // src: XBOX_RETAIL_PDB 0x82ffbba4 (old: originalRuntimeFloatSetting23)
extern const char runtimeFloatSettingKey23[];
extern const float runtimeFloatSettingDefault23;
void DestroyOriginalRuntimeFloatSetting23();
extern SettingT<GameSettingCollection> fAlignMinKarma; // src: XBOX_RETAIL_PDB 0x82ffbbb0 (old: originalRuntimeFloatSetting24)
extern const char runtimeFloatSettingKey24[];
extern const float runtimeFloatSettingDefault24;
void DestroyOriginalRuntimeFloatSetting24();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting25;
extern const char runtimeFloatSettingKey25[];
extern const float runtimeFloatSettingDefault25;
void DestroyOriginalRuntimeFloatSetting25();
extern SettingT<GameSettingCollection> fConfidenceBrave; // src: XBOX_RETAIL_PDB 0x82ffc068 (old: originalRuntimeFloatSetting26)
extern const char runtimeFloatSettingKey26[];
extern const float runtimeFloatSettingDefault26;
void DestroyOriginalRuntimeFloatSetting26();
extern SettingT<GameSettingCollection> fConfidenceCautious; // src: XBOX_RETAIL_PDB 0x82ffc080 (old: originalRuntimeFloatSetting27)
extern const char runtimeFloatSettingKey27[];
extern const float runtimeFloatSettingDefault27;
void DestroyOriginalRuntimeFloatSetting27();
extern SettingT<GameSettingCollection> fConfidenceCowardly; // src: XBOX_RETAIL_PDB 0x82ffc08c (old: originalRuntimeFloatSetting28)
extern const char runtimeFloatSettingKey28[];
extern const float runtimeFloatSettingDefault28;
void DestroyOriginalRuntimeFloatSetting28();
extern SettingT<GameSettingCollection> fSprayDecalsDistance; // src: XBOX_RETAIL_PDB 0x82ffd270 (old: originalRuntimeFloatSetting29)
extern const char runtimeFloatSettingKey29[];
extern const float runtimeFloatSettingDefault29;
void DestroyOriginalRuntimeFloatSetting29();
extern SettingT<GameSettingCollection> fSprayDecalsGravity; // src: XBOX_RETAIL_PDB 0x82ffd27c (old: originalRuntimeFloatSetting30)
extern const char runtimeFloatSettingKey30[];
extern const float runtimeFloatSettingDefault30;
void DestroyOriginalRuntimeFloatSetting30();
extern SettingT<GameSettingCollection> fPackRatThreshold; // src: XBOX_RETAIL_PDB 0x82ffefb0 (old: originalRuntimeFloatSetting31)
extern const char runtimeFloatSettingKey31[];
extern const float runtimeFloatSettingDefault31;
void DestroyOriginalRuntimeFloatSetting31();
extern SettingT<GameSettingCollection> fPackRatModifier; // src: XBOX_RETAIL_PDB 0x82ffefbc (old: originalRuntimeFloatSetting32)
extern const char runtimeFloatSettingKey32[];
extern const float runtimeFloatSettingDefault32;
void DestroyOriginalRuntimeFloatSetting32();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting33;
extern const char runtimeFloatSettingKey33[];
extern const float runtimeFloatSettingDefault33;
void DestroyOriginalRuntimeFloatSetting33();
extern SettingT<GameSettingCollection> fRandomDoorDistance; // src: XBOX_RETAIL_PDB 0x83002430 (old: originalRuntimeFloatSetting34)
extern const char runtimeFloatSettingKey34[];
extern const float runtimeFloatSettingDefault34;
void DestroyOriginalRuntimeFloatSetting34();
extern SettingT<GameSettingCollection> fAutoDoorActivateDistance; // src: XBOX_RETAIL_PDB 0x8300243c (old: originalRuntimeFloatSetting35)
extern const char runtimeFloatSettingKey35[];
extern const float runtimeFloatSettingDefault35;
void DestroyOriginalRuntimeFloatSetting35();
extern SettingT<GameSettingCollection> fLevelScalingMult; // src: XBOX_RETAIL_PDB 0x830027b0 (old: originalRuntimeFloatSetting36)
extern const char runtimeFloatSettingKey36[];
extern const float runtimeFloatSettingDefault36;
void DestroyOriginalRuntimeFloatSetting36();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting37;
extern const char runtimeFloatSettingKey37[];
extern const float runtimeFloatSettingDefault37;
void DestroyOriginalRuntimeFloatSetting37();
extern SettingT<GameSettingCollection> fVATSCameraDollyMin; // src: XBOX_RETAIL_PDB 0x83004918 (old: originalRuntimeFloatSetting38)
extern const char runtimeFloatSettingKey38[];
extern const float runtimeFloatSettingDefault38;
void DestroyOriginalRuntimeFloatSetting38();
extern SettingT<GameSettingCollection> fVATSCameraCutAwayDistance; // src: XBOX_RETAIL_PDB 0x83004924 (old: originalRuntimeFloatSetting39)
extern const char runtimeFloatSettingKey39[];
extern const float runtimeFloatSettingDefault39;
void DestroyOriginalRuntimeFloatSetting39();
extern SettingT<GameSettingCollection> fCombatSoundWeaponPct; // src: XBOX_RETAIL_PDB 0x8300f678 (old: originalRuntimeFloatSetting40)
extern const char runtimeFloatSettingKey40[];
extern const float runtimeFloatSettingDefault40;
void DestroyOriginalRuntimeFloatSetting40();
extern SettingT<GameSettingCollection> fCombatSoundArmorPct; // src: XBOX_RETAIL_PDB 0x8300f684 (old: originalRuntimeFloatSetting41)
extern const char runtimeFloatSettingKey41[];
extern const float runtimeFloatSettingDefault41;
void DestroyOriginalRuntimeFloatSetting41();
extern SettingT<GameSettingCollection> fCombatSoundFleshPct; // src: XBOX_RETAIL_PDB 0x8300f690 (old: originalRuntimeFloatSetting42)
extern const char runtimeFloatSettingKey42[];
extern const float runtimeFloatSettingDefault42;
void DestroyOriginalRuntimeFloatSetting42();
extern SettingT<GameSettingCollection> fCreatureCalcCombat; // src: XBOX_RETAIL_PDB 0x830128cc (old: originalRuntimeFloatSetting43)
extern const char runtimeFloatSettingKey43[];
extern const float runtimeFloatSettingDefault43;
void DestroyOriginalRuntimeFloatSetting43();
extern SettingT<GameSettingCollection> fCreatureCalcMagic; // src: XBOX_RETAIL_PDB 0x830128d8 (old: originalRuntimeFloatSetting44)
extern const char runtimeFloatSettingKey44[];
extern const float runtimeFloatSettingDefault44;
void DestroyOriginalRuntimeFloatSetting44();
extern SettingT<GameSettingCollection> fCreatureCalcStealth; // src: XBOX_RETAIL_PDB 0x830128e4 (old: originalRuntimeFloatSetting45)
extern const char runtimeFloatSettingKey45[];
extern const float runtimeFloatSettingDefault45;
void DestroyOriginalRuntimeFloatSetting45();
extern SettingT<GameSettingCollection> TESNPC_fNPCGeneticVariation; // src: XBOX_RETAIL_PDB 0x83012c78 (old: originalRuntimeFloatSetting46)
extern const char runtimeFloatSettingKey46[];
extern const float runtimeFloatSettingDefault46;
void DestroyOriginalRuntimeFloatSetting46();
extern SettingT<GameSettingCollection> fAttributeClassPrimaryBonus; // src: XBOX_RETAIL_PDB 0x83012c90 (old: originalRuntimeFloatSetting47)
extern const char runtimeFloatSettingKey47[];
extern const float runtimeFloatSettingDefault47;
void DestroyOriginalRuntimeFloatSetting47();
extern SettingT<GameSettingCollection> fAttributeClassSecondaryBonus; // src: XBOX_RETAIL_PDB 0x83012c9c (old: originalRuntimeFloatSetting48)
extern const char runtimeFloatSettingKey48[];
extern const float runtimeFloatSettingDefault48;
void DestroyOriginalRuntimeFloatSetting48();
extern SettingT<GameSettingCollection> TESRace_fRaceGeneticVariation; // src: XBOX_RETAIL_PDB 0x83012f68 (old: originalRuntimeFloatSetting49)
extern const char runtimeFloatSettingKey49[];
extern const float runtimeFloatSettingDefault49;
void DestroyOriginalRuntimeFloatSetting49();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting50;
extern const char runtimeFloatSettingKey50[];
extern const float runtimeFloatSettingDefault50;
void DestroyOriginalRuntimeFloatSetting50();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting51;
extern const char runtimeFloatSettingKey51[];
extern const float runtimeFloatSettingDefault51;
void DestroyOriginalRuntimeFloatSetting51();
extern SettingT<GameSettingCollection> fReputationBumpMinor; // src: XBOX_RETAIL_PDB 0x83012ff8 (old: originalRuntimeFloatSetting52)
extern const char runtimeFloatSettingKey52[];
extern const float runtimeFloatSettingDefault52;
void DestroyOriginalRuntimeFloatSetting52();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting53;
extern const char runtimeFloatSettingKey53[];
extern const float runtimeFloatSettingDefault53;
void DestroyOriginalRuntimeFloatSetting53();
extern SettingT<GameSettingCollection> fReputationBumpMajor; // src: XBOX_RETAIL_PDB 0x83013010 (old: originalRuntimeFloatSetting54)
extern const char runtimeFloatSettingKey54[];
extern const float runtimeFloatSettingDefault54;
void DestroyOriginalRuntimeFloatSetting54();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting55;
extern const char runtimeFloatSettingKey55[];
extern const float runtimeFloatSettingDefault55;
void DestroyOriginalRuntimeFloatSetting55();
extern SettingT<GameSettingCollection> fReputationThresholdOne; // src: XBOX_RETAIL_PDB 0x83013028 (confidence: medium) (old: originalRuntimeFloatSetting56)
extern const char runtimeFloatSettingKey56[];
extern const float runtimeFloatSettingDefault56;
void DestroyOriginalRuntimeFloatSetting56();
extern SettingT<GameSettingCollection> fReputationThresholdTwo; // src: XBOX_RETAIL_PDB 0x83013034 (confidence: medium) (old: originalRuntimeFloatSetting57)
extern const char runtimeFloatSettingKey57[];
extern const float runtimeFloatSettingDefault57;
void DestroyOriginalRuntimeFloatSetting57();
extern SettingT<GameSettingCollection> fHitCasterSizeSmall; // src: XBOX_RETAIL_PDB 0x83014030 (old: originalRuntimeFloatSetting58)
extern const char runtimeFloatSettingKey58[];
extern const float runtimeFloatSettingDefault58;
void DestroyOriginalRuntimeFloatSetting58();
extern SettingT<GameSettingCollection> fHitCasterSizeLarge; // src: XBOX_RETAIL_PDB 0x8301403c (old: originalRuntimeFloatSetting59)
extern const char runtimeFloatSettingKey59[];
extern const float runtimeFloatSettingDefault59;
void DestroyOriginalRuntimeFloatSetting59();
extern SettingT<GameSettingCollection> fWeatherCloudSpeedMax; // src: XBOX_RETAIL_PDB 0x83014b80 (old: originalRuntimeFloatSetting60)
extern const char runtimeFloatSettingKey60[];
extern const float runtimeFloatSettingDefault60;
void DestroyOriginalRuntimeFloatSetting60();
extern SettingT<GameSettingCollection> fMasserAngleFadeStart; // src: XBOX_RETAIL_PDB 0x83014c80 (old: originalRuntimeFloatSetting61)
extern const char runtimeFloatSettingKey61[];
extern const float runtimeFloatSettingDefault61;
void DestroyOriginalRuntimeFloatSetting61();
extern SettingT<GameSettingCollection> fMasserAngleFadeEnd; // src: XBOX_RETAIL_PDB 0x83014c8c (old: originalRuntimeFloatSetting62)
extern const char runtimeFloatSettingKey62[];
extern const float runtimeFloatSettingDefault62;
void DestroyOriginalRuntimeFloatSetting62();
extern SettingT<GameSettingCollection> fMasserAngleShadowEarlyFade; // src: XBOX_RETAIL_PDB 0x83014c98 (old: originalRuntimeFloatSetting63)
extern const char runtimeFloatSettingKey63[];
extern const float runtimeFloatSettingDefault63;
void DestroyOriginalRuntimeFloatSetting63();
extern SettingT<GameSettingCollection> fMasserSpeed; // src: XBOX_RETAIL_PDB 0x83014ca4 (old: originalRuntimeFloatSetting64)
extern const char runtimeFloatSettingKey64[];
extern const float runtimeFloatSettingDefault64;
void DestroyOriginalRuntimeFloatSetting64();
extern SettingT<GameSettingCollection> fMasserZOffset; // src: XBOX_RETAIL_PDB 0x83014cb0 (old: originalRuntimeFloatSetting65)
extern const char runtimeFloatSettingKey65[];
extern const float runtimeFloatSettingDefault65;
void DestroyOriginalRuntimeFloatSetting65();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting66;
extern const char runtimeFloatSettingKey66[];
extern const float runtimeFloatSettingDefault66;
void DestroyOriginalRuntimeFloatSetting66();
extern SettingT<GameSettingCollection> fSecundaAngleFadeEnd; // src: XBOX_RETAIL_PDB 0x83014cd4 (old: originalRuntimeFloatSetting67)
extern const char runtimeFloatSettingKey67[];
extern const float runtimeFloatSettingDefault67;
void DestroyOriginalRuntimeFloatSetting67();
extern SettingT<GameSettingCollection> fSecundaAngleShadowEarlyFade; // src: XBOX_RETAIL_PDB 0x83014ce0 (old: originalRuntimeFloatSetting68)
extern const char runtimeFloatSettingKey68[];
extern const float runtimeFloatSettingDefault68;
void DestroyOriginalRuntimeFloatSetting68();
extern SettingT<GameSettingCollection> fSecundaSpeed; // src: XBOX_RETAIL_PDB 0x83014cec (old: originalRuntimeFloatSetting69)
extern const char runtimeFloatSettingKey69[];
extern const float runtimeFloatSettingDefault69;
void DestroyOriginalRuntimeFloatSetting69();
extern SettingT<GameSettingCollection> fSecundaZOffset; // src: XBOX_RETAIL_PDB 0x83014cf8 (old: originalRuntimeFloatSetting70)
extern const char runtimeFloatSettingKey70[];
extern const float runtimeFloatSettingDefault70;
void DestroyOriginalRuntimeFloatSetting70();
extern SettingT<GameSettingCollection> fWeatherTransMax; // src: XBOX_RETAIL_PDB 0x83014d10 (old: originalRuntimeFloatSetting71)
extern const char runtimeFloatSettingKey71[];
extern const float runtimeFloatSettingDefault71;
void DestroyOriginalRuntimeFloatSetting71();
extern SettingT<GameSettingCollection> fWeatherTransMin; // src: XBOX_RETAIL_PDB 0x83014d1c (old: originalRuntimeFloatSetting72)
extern const char runtimeFloatSettingKey72[];
extern const float runtimeFloatSettingDefault72;
void DestroyOriginalRuntimeFloatSetting72();
extern SettingT<GameSettingCollection> fWeatherTransAccel; // src: XBOX_RETAIL_PDB 0x83014d28 (old: originalRuntimeFloatSetting73)
extern const char runtimeFloatSettingKey73[];
extern const float runtimeFloatSettingDefault73;
void DestroyOriginalRuntimeFloatSetting73();
extern SettingT<GameSettingCollection> fWeatherFlashDuration; // src: XBOX_RETAIL_PDB 0x83014d34 (old: originalRuntimeFloatSetting74)
extern const char runtimeFloatSettingKey74[];
extern const float runtimeFloatSettingDefault74;
void DestroyOriginalRuntimeFloatSetting74();
extern SettingT<GameSettingCollection> fWeatherFlashAmbient; // src: XBOX_RETAIL_PDB 0x83014d4c (old: originalRuntimeFloatSetting75)
extern const char runtimeFloatSettingKey75[];
extern const float runtimeFloatSettingDefault75;
void DestroyOriginalRuntimeFloatSetting75();
extern SettingT<GameSettingCollection> fSecondsBetweenWindowUpdate; // src: XBOX_RETAIL_PDB 0x83014d58 (old: originalRuntimeFloatSetting76)
extern const char runtimeFloatSettingKey76[];
extern const float runtimeFloatSettingDefault76;
void DestroyOriginalRuntimeFloatSetting76();
extern SettingT<GameSettingCollection> fUnderwaterFullDepth; // src: XBOX_RETAIL_PDB 0x83014d64 (old: originalRuntimeFloatSetting77)
extern const char runtimeFloatSettingKey77[];
extern const float runtimeFloatSettingDefault77;
void DestroyOriginalRuntimeFloatSetting77();
extern SettingT<GameSettingCollection> Sky_fDaytimeColorExtension; // src: XBOX_RETAIL_PDB 0x011ccbd8 (old: originalRuntimeFloatSetting78)
extern const char runtimeFloatSettingKey78[];
extern const float runtimeFloatSettingDefault78;
void DestroyOriginalRuntimeFloatSetting78();
extern SettingT<GameSettingCollection> fStarsRotateDays; // src: XBOX_RETAIL_PDB 0x83014e50 (old: originalRuntimeFloatSetting79)
extern const char runtimeFloatSettingKey79[];
extern const float runtimeFloatSettingDefault79;
void DestroyOriginalRuntimeFloatSetting79();
extern SettingT<GameSettingCollection> Sun_fSunMinimumGlareScale; // src: XBOX_RETAIL_PDB 0x83014ed0 (old: originalRuntimeFloatSetting80)
extern const char runtimeFloatSettingKey80[];
extern const float runtimeFloatSettingDefault80;
void DestroyOriginalRuntimeFloatSetting80();
extern SettingT<GameSettingCollection> Sun_fSunReduceGlareSpeed; // src: XBOX_RETAIL_PDB 0x83014edc (old: originalRuntimeFloatSetting81)
extern const char runtimeFloatSettingKey81[];
extern const float runtimeFloatSettingDefault81;
void DestroyOriginalRuntimeFloatSetting81();
extern SettingT<GameSettingCollection> Sun_fSunAlphaTransTime; // src: XBOX_RETAIL_PDB 0x83014ee8 (old: originalRuntimeFloatSetting82)
extern const char runtimeFloatSettingKey82[];
extern const float runtimeFloatSettingDefault82;
void DestroyOriginalRuntimeFloatSetting82();
extern SettingT<GameSettingCollection> Sun_fSunXExtreme; // src: XBOX_RETAIL_PDB 0x83014ef4 (old: originalRuntimeFloatSetting83)
extern const char runtimeFloatSettingKey83[];
extern const float runtimeFloatSettingDefault83;
void DestroyOriginalRuntimeFloatSetting83();
extern SettingT<GameSettingCollection> Sun_fSunYExtreme; // src: XBOX_RETAIL_PDB 0x83014f00 (old: originalRuntimeFloatSetting84)
extern const char runtimeFloatSettingKey84[];
extern const float runtimeFloatSettingDefault84;
void DestroyOriginalRuntimeFloatSetting84();
extern SettingT<GameSettingCollection> Sun_fSunZExtreme; // src: XBOX_RETAIL_PDB 0x83014f0c (old: originalRuntimeFloatSetting85)
extern const char runtimeFloatSettingKey85[];
extern const float runtimeFloatSettingDefault85;
void DestroyOriginalRuntimeFloatSetting85();
extern SettingT<GameSettingCollection> fSneakBaseValue; // src: XBOX_RETAIL_PDB 0x83015020 (old: originalRuntimeFloatSetting86)
extern const char runtimeFloatSettingKey86[];
extern const float runtimeFloatSettingDefault86;
void DestroyOriginalRuntimeFloatSetting86();
extern SettingT<GameSettingCollection> fSneakMaxDistance; // src: XBOX_RETAIL_PDB 0x8301502c (old: originalRuntimeFloatSetting87)
extern const char runtimeFloatSettingKey87[];
extern const float runtimeFloatSettingDefault87;
void DestroyOriginalRuntimeFloatSetting87();
extern SettingT<GameSettingCollection> fSneakBootWeightBase; // src: XBOX_RETAIL_PDB 0x83015038 (old: originalRuntimeFloatSetting88)
extern const char runtimeFloatSettingKey88[];
extern const float runtimeFloatSettingDefault88;
void DestroyOriginalRuntimeFloatSetting88();
extern SettingT<GameSettingCollection> fSneakSkillMult; // src: XBOX_RETAIL_PDB 0x83015050 (old: originalRuntimeFloatSetting89)
extern const char runtimeFloatSettingKey89[];
extern const float runtimeFloatSettingDefault89;
void DestroyOriginalRuntimeFloatSetting89();
extern SettingT<GameSettingCollection> fSneakSoundLosMult; // src: XBOX_RETAIL_PDB 0x8301505c (old: originalRuntimeFloatSetting90)
extern const char runtimeFloatSettingKey90[];
extern const float runtimeFloatSettingDefault90;
void DestroyOriginalRuntimeFloatSetting90();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting91;
extern const char runtimeFloatSettingKey91[];
extern const float runtimeFloatSettingDefault91;
void DestroyOriginalRuntimeFloatSetting91();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting92;
extern const char runtimeFloatSettingKey92[];
extern const float runtimeFloatSettingDefault92;
void DestroyOriginalRuntimeFloatSetting92();
extern SettingT<GameSettingCollection> fSneakSoundsMult; // src: XBOX_RETAIL_PDB 0x83015080 (old: originalRuntimeFloatSetting93)
extern const char runtimeFloatSettingKey93[];
extern const float runtimeFloatSettingDefault93;
void DestroyOriginalRuntimeFloatSetting93();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting94;
extern const char runtimeFloatSettingKey94[];
extern const float runtimeFloatSettingDefault94;
void DestroyOriginalRuntimeFloatSetting94();
extern SettingT<GameSettingCollection> fSneakLightMoveMult; // src: XBOX_RETAIL_PDB 0x830150b0 (old: originalRuntimeFloatSetting95)
extern const char runtimeFloatSettingKey95[];
extern const float runtimeFloatSettingDefault95;
void DestroyOriginalRuntimeFloatSetting95();
extern SettingT<GameSettingCollection> fSneakLightRunMult; // src: XBOX_RETAIL_PDB 0x830150bc (old: originalRuntimeFloatSetting96)
extern const char runtimeFloatSettingKey96[];
extern const float runtimeFloatSettingDefault96;
void DestroyOriginalRuntimeFloatSetting96();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting97;
extern const char runtimeFloatSettingKey97[];
extern const float runtimeFloatSettingDefault97;
void DestroyOriginalRuntimeFloatSetting97();
extern SettingT<GameSettingCollection> fSneakAlertMod; // src: XBOX_RETAIL_PDB 0x830150d4 (old: originalRuntimeFloatSetting98)
extern const char runtimeFloatSettingKey98[];
extern const float runtimeFloatSettingDefault98;
void DestroyOriginalRuntimeFloatSetting98();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting99;
extern const char runtimeFloatSettingKey99[];
extern const float runtimeFloatSettingDefault99;
void DestroyOriginalRuntimeFloatSetting99();
extern SettingT<GameSettingCollection> fSneakPerceptionSkillMax; // src: XBOX_RETAIL_PDB 0x830150ec (old: originalRuntimeFloatSetting100)
extern const char runtimeFloatSettingKey100[];
extern const float runtimeFloatSettingDefault100;
void DestroyOriginalRuntimeFloatSetting100();
extern SettingT<GameSettingCollection> fSneakExteriorDistanceMult; // src: XBOX_RETAIL_PDB 0x830150f8 (old: originalRuntimeFloatSetting101)
extern const char runtimeFloatSettingKey101[];
extern const float runtimeFloatSettingDefault101;
void DestroyOriginalRuntimeFloatSetting101();
extern SettingT<GameSettingCollection> fSneakDistanceAttenuationExponent; // src: XBOX_RETAIL_PDB 0x83015104 (old: originalRuntimeFloatSetting102)
extern const char runtimeFloatSettingKey102[];
extern const float runtimeFloatSettingDefault102;
void DestroyOriginalRuntimeFloatSetting102();
extern SettingT<GameSettingCollection> fDetectionViewCone; // src: XBOX_RETAIL_PDB 0x8301511c (old: originalRuntimeFloatSetting103)
extern const char runtimeFloatSettingKey103[];
extern const float runtimeFloatSettingDefault103;
void DestroyOriginalRuntimeFloatSetting103();
extern SettingT<GameSettingCollection> fActorAlertSoundTimer; // src: XBOX_RETAIL_PDB 0x83015128 (old: originalRuntimeFloatSetting104)
extern const char runtimeFloatSettingKey104[];
extern const float runtimeFloatSettingDefault104;
void DestroyOriginalRuntimeFloatSetting104();
extern SettingT<GameSettingCollection> fPickUpWeaponDelay; // src: XBOX_RETAIL_PDB 0x83015158 (old: originalRuntimeFloatSetting105)
extern const char runtimeFloatSettingKey105[];
extern const float runtimeFloatSettingDefault105;
void DestroyOriginalRuntimeFloatSetting105();
extern SettingT<GameSettingCollection> fSneakNoticedMin; // src: XBOX_RETAIL_PDB 0x8301517c (old: originalRuntimeFloatSetting106)
extern const char runtimeFloatSettingKey106[];
extern const float runtimeFloatSettingDefault106;
void DestroyOriginalRuntimeFloatSetting106();
extern SettingT<GameSettingCollection> fSneakLostMin; // src: XBOX_RETAIL_PDB 0x830151a0 (old: originalRuntimeFloatSetting107)
extern const char runtimeFloatSettingKey107[];
extern const float runtimeFloatSettingDefault107;
void DestroyOriginalRuntimeFloatSetting107();
extern SettingT<GameSettingCollection> fActorTeleportFadeSeconds; // src: XBOX_RETAIL_PDB 0x830151d0 (old: originalRuntimeFloatSetting108)
extern const char runtimeFloatSettingKey108[];
extern const float runtimeFloatSettingDefault108;
void DestroyOriginalRuntimeFloatSetting108();
extern SettingT<GameSettingCollection> fPlayerTeleportFadeSeconds; // src: XBOX_RETAIL_PDB 0x830151dc (old: originalRuntimeFloatSetting109)
extern const char runtimeFloatSettingKey109[];
extern const float runtimeFloatSettingDefault109;
void DestroyOriginalRuntimeFloatSetting109();
extern SettingT<GameSettingCollection> fDispActorCharBase; // src: XBOX_RETAIL_PDB 0x830151f4 (old: originalRuntimeFloatSetting110)
extern const char runtimeFloatSettingKey110[];
extern const float runtimeFloatSettingDefault110;
void DestroyOriginalRuntimeFloatSetting110();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting111;
extern const char runtimeFloatSettingKey111[];
extern const float runtimeFloatSettingDefault111;
void DestroyOriginalRuntimeFloatSetting111();
extern SettingT<GameSettingCollection> fDispTargetCharMult; // src: XBOX_RETAIL_PDB 0x83015218 (old: originalRuntimeFloatSetting112)
extern const char runtimeFloatSettingKey112[];
extern const float runtimeFloatSettingDefault112;
void DestroyOriginalRuntimeFloatSetting112();
extern SettingT<GameSettingCollection> fDispTargetKarmaMult; // src: XBOX_RETAIL_PDB 0x83015224 (old: originalRuntimeFloatSetting113)
extern const char runtimeFloatSettingKey113[];
extern const float runtimeFloatSettingDefault113;
void DestroyOriginalRuntimeFloatSetting113();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting114;
extern const char runtimeFloatSettingKey114[];
extern const float runtimeFloatSettingDefault114;
void DestroyOriginalRuntimeFloatSetting114();
extern SettingT<GameSettingCollection> fDispTargetFactionRankMult; // src: XBOX_RETAIL_PDB 0x8301526c (old: originalRuntimeFloatSetting115)
extern const char runtimeFloatSettingKey115[];
extern const float runtimeFloatSettingDefault115;
void DestroyOriginalRuntimeFloatSetting115();
extern SettingT<GameSettingCollection> fDispTargetWeaponBase; // src: XBOX_RETAIL_PDB 0x83015278 (old: originalRuntimeFloatSetting116)
extern const char runtimeFloatSettingKey116[];
extern const float runtimeFloatSettingDefault116;
void DestroyOriginalRuntimeFloatSetting116();
extern SettingT<GameSettingCollection> fDispTargetCharOffset; // src: XBOX_RETAIL_PDB 0x83015290 (old: originalRuntimeFloatSetting117)
extern const char runtimeFloatSettingKey117[];
extern const float runtimeFloatSettingDefault117;
void DestroyOriginalRuntimeFloatSetting117();
extern SettingT<GameSettingCollection> fFightDispBase; // src: XBOX_RETAIL_PDB 0x8301529c (old: originalRuntimeFloatSetting118)
extern const char runtimeFloatSettingKey118[];
extern const float runtimeFloatSettingDefault118;
void DestroyOriginalRuntimeFloatSetting118();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting119;
extern const char runtimeFloatSettingKey119[];
extern const float runtimeFloatSettingDefault119;
void DestroyOriginalRuntimeFloatSetting119();
extern SettingT<GameSettingCollection> fFightAggrBase; // src: XBOX_RETAIL_PDB 0x830152b4 (old: originalRuntimeFloatSetting120)
extern const char runtimeFloatSettingKey120[];
extern const float runtimeFloatSettingDefault120;
void DestroyOriginalRuntimeFloatSetting120();
extern SettingT<GameSettingCollection> fFightDistanceMult; // src: XBOX_RETAIL_PDB 0x830152d8 (old: originalRuntimeFloatSetting121)
extern const char runtimeFloatSettingKey121[];
extern const float runtimeFloatSettingDefault121;
void DestroyOriginalRuntimeFloatSetting121();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting122;
extern const char runtimeFloatSettingKey122[];
extern const float runtimeFloatSettingDefault122;
void DestroyOriginalRuntimeFloatSetting122();
extern SettingT<GameSettingCollection> fFightAbleToDetectTimer; // src: XBOX_RETAIL_PDB 0x830152fc (old: originalRuntimeFloatSetting123)
extern const char runtimeFloatSettingKey123[];
extern const float runtimeFloatSettingDefault123;
void DestroyOriginalRuntimeFloatSetting123();
extern SettingT<GameSettingCollection> fSearchPackageTimer; // src: XBOX_RETAIL_PDB 0x83015314 (old: originalRuntimeFloatSetting124)
extern const char runtimeFloatSettingKey124[];
extern const float runtimeFloatSettingDefault124;
void DestroyOriginalRuntimeFloatSetting124();
extern SettingT<GameSettingCollection> fSearchPackageDistanceToTarget; // src: XBOX_RETAIL_PDB 0x83015320 (old: originalRuntimeFloatSetting125)
extern const char runtimeFloatSettingKey125[];
extern const float runtimeFloatSettingDefault125;
void DestroyOriginalRuntimeFloatSetting125();
extern SettingT<GameSettingCollection> fAiAcquireStealMult; // src: XBOX_RETAIL_PDB 0x83015338 (old: originalRuntimeFloatSetting126)
extern const char runtimeFloatSettingKey126[];
extern const float runtimeFloatSettingDefault126;
void DestroyOriginalRuntimeFloatSetting126();
extern SettingT<GameSettingCollection> fAiAcquirePickMult; // src: XBOX_RETAIL_PDB 0x83015350 (old: originalRuntimeFloatSetting127)
extern const char runtimeFloatSettingKey127[];
extern const float runtimeFloatSettingDefault127;
void DestroyOriginalRuntimeFloatSetting127();
extern SettingT<GameSettingCollection> fAiAcquireKillBase; // src: XBOX_RETAIL_PDB 0x8301535c (old: originalRuntimeFloatSetting128)
extern const char runtimeFloatSettingKey128[];
extern const float runtimeFloatSettingDefault128;
void DestroyOriginalRuntimeFloatSetting128();
extern SettingT<GameSettingCollection> fAiAcquireKillMult; // src: XBOX_RETAIL_PDB 0x83015368 (old: originalRuntimeFloatSetting129)
extern const char runtimeFloatSettingKey129[];
extern const float runtimeFloatSettingDefault129;
void DestroyOriginalRuntimeFloatSetting129();
extern SettingT<GameSettingCollection> fFriendHitTimer; // src: XBOX_RETAIL_PDB 0x83015374 (old: originalRuntimeFloatSetting130)
extern const char runtimeFloatSettingKey130[];
extern const float runtimeFloatSettingDefault130;
void DestroyOriginalRuntimeFloatSetting130();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting131;
extern const char runtimeFloatSettingKey131[];
extern const float runtimeFloatSettingDefault131;
void DestroyOriginalRuntimeFloatSetting131();
extern SettingT<GameSettingCollection> fAIAcquireObjectDistance_View; // src: XBOX_RETAIL_PDB 0x830153bc (old: originalRuntimeFloatSetting132)
extern const char runtimeFloatSettingKey132[];
extern const float runtimeFloatSettingDefault132;
void DestroyOriginalRuntimeFloatSetting132();
extern SettingT<GameSettingCollection> fAIFindBedChairsDistance; // src: XBOX_RETAIL_PDB 0x830153c8 (old: originalRuntimeFloatSetting133)
extern const char runtimeFloatSettingKey133[];
extern const float runtimeFloatSettingDefault133;
void DestroyOriginalRuntimeFloatSetting133();
extern SettingT<GameSettingCollection> fAISocialRadiusToTriggerConversation; // src: XBOX_RETAIL_PDB 0x830153d4 (old: originalRuntimeFloatSetting134)
extern const char runtimeFloatSettingKey134[];
extern const float runtimeFloatSettingDefault134;
void DestroyOriginalRuntimeFloatSetting134();
extern SettingT<GameSettingCollection> fAISocialRadiusToTriggerConversationInterior; // src: XBOX_RETAIL_PDB 0x830153e0 (old: originalRuntimeFloatSetting135)
extern const char runtimeFloatSettingKey135[];
extern const float runtimeFloatSettingDefault135;
void DestroyOriginalRuntimeFloatSetting135();
extern SettingT<GameSettingCollection> fAISocialchanceForConversation; // src: XBOX_RETAIL_PDB 0x830153ec (old: originalRuntimeFloatSetting136)
extern const char runtimeFloatSettingKey136[];
extern const float runtimeFloatSettingDefault136;
void DestroyOriginalRuntimeFloatSetting136();
extern SettingT<GameSettingCollection> fAISocialchanceForConversationInterior; // src: XBOX_RETAIL_PDB 0x830153f8 (old: originalRuntimeFloatSetting137)
extern const char runtimeFloatSettingKey137[];
extern const float runtimeFloatSettingDefault137;
void DestroyOriginalRuntimeFloatSetting137();
extern SettingT<GameSettingCollection> fAISocialTimerForConversationsMax; // src: XBOX_RETAIL_PDB 0x83015404 (old: originalRuntimeFloatSetting138)
extern const char runtimeFloatSettingKey138[];
extern const float runtimeFloatSettingDefault138;
void DestroyOriginalRuntimeFloatSetting138();
extern SettingT<GameSettingCollection> fAISocialTimerForConversationsMin; // src: XBOX_RETAIL_PDB 0x83015410 (old: originalRuntimeFloatSetting139)
extern const char runtimeFloatSettingKey139[];
extern const float runtimeFloatSettingDefault139;
void DestroyOriginalRuntimeFloatSetting139();
extern SettingT<GameSettingCollection> fAIFurnitureDestinationRadius; // src: XBOX_RETAIL_PDB 0x8301541c (old: originalRuntimeFloatSetting140)
extern const char runtimeFloatSettingKey140[];
extern const float runtimeFloatSettingDefault140;
void DestroyOriginalRuntimeFloatSetting140();
extern SettingT<GameSettingCollection> fAIRadiusToRunDetectionExterior; // src: XBOX_RETAIL_PDB 0x83015428 (old: originalRuntimeFloatSetting141)
extern const char runtimeFloatSettingKey141[];
extern const float runtimeFloatSettingDefault141;
void DestroyOriginalRuntimeFloatSetting141();
extern SettingT<GameSettingCollection> fAIRadiusToRunDetectionInterior; // src: XBOX_RETAIL_PDB 0x83015434 (old: originalRuntimeFloatSetting142)
extern const char runtimeFloatSettingKey142[];
extern const float runtimeFloatSettingDefault142;
void DestroyOriginalRuntimeFloatSetting142();
extern SettingT<GameSettingCollection> fAISpectatorCommentTimer; // src: XBOX_RETAIL_PDB 0x83015440 (old: originalRuntimeFloatSetting143)
extern const char runtimeFloatSettingKey143[];
extern const float runtimeFloatSettingDefault143;
void DestroyOriginalRuntimeFloatSetting143();
extern SettingT<GameSettingCollection> fAISpectatorRememberThreatTimer; // src: XBOX_RETAIL_PDB 0x8301544c (old: originalRuntimeFloatSetting144)
extern const char runtimeFloatSettingKey144[];
extern const float runtimeFloatSettingDefault144;
void DestroyOriginalRuntimeFloatSetting144();
extern SettingT<GameSettingCollection> fDetectionCommentTimer; // src: XBOX_RETAIL_PDB 0x83015458 (old: originalRuntimeFloatSetting145)
extern const char runtimeFloatSettingKey145[];
extern const float runtimeFloatSettingDefault145;
void DestroyOriginalRuntimeFloatSetting145();
extern SettingT<GameSettingCollection> fDistancetoPlayerforConversations; // src: XBOX_RETAIL_PDB 0x83015464 (old: originalRuntimeFloatSetting146)
extern const char runtimeFloatSettingKey146[];
extern const float runtimeFloatSettingDefault146;
void DestroyOriginalRuntimeFloatSetting146();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting147;
extern const char runtimeFloatSettingKey147[];
extern const float runtimeFloatSettingDefault147;
void DestroyOriginalRuntimeFloatSetting147();
extern SettingT<GameSettingCollection> fIdleChatterCommentTimerMax; // src: XBOX_RETAIL_PDB 0x83015488 (old: originalRuntimeFloatSetting148)
extern const char runtimeFloatSettingKey148[];
extern const float runtimeFloatSettingDefault148;
void DestroyOriginalRuntimeFloatSetting148();
extern SettingT<GameSettingCollection> fDistanceProjectileExplosionDetection; // src: XBOX_RETAIL_PDB 0x83015494 (old: originalRuntimeFloatSetting149)
extern const char runtimeFloatSettingKey149[];
extern const float runtimeFloatSettingDefault149;
void DestroyOriginalRuntimeFloatSetting149();
extern SettingT<GameSettingCollection> fSneakCombatMod; // src: XBOX_RETAIL_PDB 0x830154a0 (old: originalRuntimeFloatSetting150)
extern const char runtimeFloatSettingKey150[];
extern const float runtimeFloatSettingDefault150;
void DestroyOriginalRuntimeFloatSetting150();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting151;
extern const char runtimeFloatSettingKey151[];
extern const float runtimeFloatSettingDefault151;
void DestroyOriginalRuntimeFloatSetting151();
extern SettingT<GameSettingCollection> fSneakAmbushNonTargetMod; // src: XBOX_RETAIL_PDB 0x830154b8 (old: originalRuntimeFloatSetting152)
extern const char runtimeFloatSettingKey152[];
extern const float runtimeFloatSettingDefault152;
void DestroyOriginalRuntimeFloatSetting152();
extern SettingT<GameSettingCollection> fPickPocketTargetSkillMult; // src: XBOX_RETAIL_PDB 0x830154f4 (old: originalRuntimeFloatSetting153)
extern const char runtimeFloatSettingKey153[];
extern const float runtimeFloatSettingDefault153;
void DestroyOriginalRuntimeFloatSetting153();
extern SettingT<GameSettingCollection> fPickPocketAmountMult; // src: XBOX_RETAIL_PDB 0x8301550c (old: originalRuntimeFloatSetting154)
extern const char runtimeFloatSettingKey154[];
extern const float runtimeFloatSettingDefault154;
void DestroyOriginalRuntimeFloatSetting154();
extern SettingT<GameSettingCollection> fAIMaxWanderTime; // src: XBOX_RETAIL_PDB 0x83015530 (old: originalRuntimeFloatSetting155)
extern const char runtimeFloatSettingKey155[];
extern const float runtimeFloatSettingDefault155;
void DestroyOriginalRuntimeFloatSetting155();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting156;
extern const char runtimeFloatSettingKey156[];
extern const float runtimeFloatSettingDefault156;
void DestroyOriginalRuntimeFloatSetting156();
extern SettingT<GameSettingCollection> fPickPocketMaxChance; // src: XBOX_RETAIL_PDB 0x83015554 (old: originalRuntimeFloatSetting157)
extern const char runtimeFloatSettingKey157[];
extern const float runtimeFloatSettingDefault157;
void DestroyOriginalRuntimeFloatSetting157();
extern SettingT<GameSettingCollection> fPickNumMult; // src: XBOX_RETAIL_PDB 0x8301556c (old: originalRuntimeFloatSetting158)
extern const char runtimeFloatSettingKey158[];
extern const float runtimeFloatSettingDefault158;
void DestroyOriginalRuntimeFloatSetting158();
extern SettingT<GameSettingCollection> fPickSpring1; // src: XBOX_RETAIL_PDB 0x83015578 (old: originalRuntimeFloatSetting159)
extern const char runtimeFloatSettingKey159[];
extern const float runtimeFloatSettingDefault159;
void DestroyOriginalRuntimeFloatSetting159();
extern SettingT<GameSettingCollection> fPickSpring2; // src: XBOX_RETAIL_PDB 0x83015584 (old: originalRuntimeFloatSetting160)
extern const char runtimeFloatSettingKey160[];
extern const float runtimeFloatSettingDefault160;
void DestroyOriginalRuntimeFloatSetting160();
extern SettingT<GameSettingCollection> fPickSpring3; // src: XBOX_RETAIL_PDB 0x83015590 (old: originalRuntimeFloatSetting161)
extern const char runtimeFloatSettingKey161[];
extern const float runtimeFloatSettingDefault161;
void DestroyOriginalRuntimeFloatSetting161();
extern SettingT<GameSettingCollection> fPickSpring4; // src: XBOX_RETAIL_PDB 0x8301559c (old: originalRuntimeFloatSetting162)
extern const char runtimeFloatSettingKey162[];
extern const float runtimeFloatSettingDefault162;
void DestroyOriginalRuntimeFloatSetting162();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting163;
extern const char runtimeFloatSettingKey163[];
extern const float runtimeFloatSettingDefault163;
void DestroyOriginalRuntimeFloatSetting163();
extern SettingT<GameSettingCollection> fLockPickQualityMult; // src: XBOX_RETAIL_PDB 0x830155fc (old: originalRuntimeFloatSetting164)
extern const char runtimeFloatSettingKey164[];
extern const float runtimeFloatSettingDefault164;
void DestroyOriginalRuntimeFloatSetting164();
extern SettingT<GameSettingCollection> fLockPickBreakBase; // src: XBOX_RETAIL_PDB 0x83015608 (old: originalRuntimeFloatSetting165)
extern const char runtimeFloatSettingKey165[];
extern const float runtimeFloatSettingDefault165;
void DestroyOriginalRuntimeFloatSetting165();
extern SettingT<GameSettingCollection> fLockPickBreakMult; // src: XBOX_RETAIL_PDB 0x83015614 (old: originalRuntimeFloatSetting166)
extern const char runtimeFloatSettingKey166[];
extern const float runtimeFloatSettingDefault166;
void DestroyOriginalRuntimeFloatSetting166();
extern SettingT<GameSettingCollection> fLockTrapGoOffBase; // src: XBOX_RETAIL_PDB 0x83015620 (old: originalRuntimeFloatSetting167)
extern const char runtimeFloatSettingKey167[];
extern const float runtimeFloatSettingDefault167;
void DestroyOriginalRuntimeFloatSetting167();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting168;
extern const char runtimeFloatSettingKey168[];
extern const float runtimeFloatSettingDefault168;
void DestroyOriginalRuntimeFloatSetting168();
extern SettingT<GameSettingCollection> fCrimeAlarmRespMult; // src: XBOX_RETAIL_PDB 0x83015650 (old: originalRuntimeFloatSetting169)
extern const char runtimeFloatSettingKey169[];
extern const float runtimeFloatSettingDefault169;
void DestroyOriginalRuntimeFloatSetting169();
extern SettingT<GameSettingCollection> fAIMoveDistanceToRecalcFollowPath; // src: XBOX_RETAIL_PDB 0x83015680 (old: originalRuntimeFloatSetting170)
extern const char runtimeFloatSettingKey170[];
extern const float runtimeFloatSettingDefault170;
void DestroyOriginalRuntimeFloatSetting170();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting171;
extern const char runtimeFloatSettingKey171[];
extern const float runtimeFloatSettingDefault171;
void DestroyOriginalRuntimeFloatSetting171();
extern SettingT<GameSettingCollection> fAIEscortWaitDistanceExterior_View; // src: XBOX_RETAIL_PDB 0x83015698 (old: originalRuntimeFloatSetting172)
extern const char runtimeFloatSettingKey172[];
extern const float runtimeFloatSettingDefault172;
void DestroyOriginalRuntimeFloatSetting172();
extern SettingT<GameSettingCollection> fAIEscortWaitDistanceInterior_View; // src: XBOX_RETAIL_PDB 0x830156a4 (old: originalRuntimeFloatSetting173)
extern const char runtimeFloatSettingKey173[];
extern const float runtimeFloatSettingDefault173;
void DestroyOriginalRuntimeFloatSetting173();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting174;
extern const char runtimeFloatSettingKey174[];
extern const float runtimeFloatSettingDefault174;
void DestroyOriginalRuntimeFloatSetting174();
extern SettingT<GameSettingCollection> fAItalktosameNPCtimer; // src: XBOX_RETAIL_PDB 0x830156bc (old: originalRuntimeFloatSetting175)
extern const char runtimeFloatSettingKey175[];
extern const float runtimeFloatSettingDefault175;
void DestroyOriginalRuntimeFloatSetting175();
extern SettingT<GameSettingCollection> fAItalktoNPCtimer; // src: XBOX_RETAIL_PDB 0x830156c8 (old: originalRuntimeFloatSetting176)
extern const char runtimeFloatSettingKey176[];
extern const float runtimeFloatSettingDefault176;
void DestroyOriginalRuntimeFloatSetting176();
extern SettingT<GameSettingCollection> fAIMaxHeadTrackDistanceFromPC; // src: XBOX_RETAIL_PDB 0x830156d4 (old: originalRuntimeFloatSetting177)
extern const char runtimeFloatSettingKey177[];
extern const float runtimeFloatSettingDefault177;
void DestroyOriginalRuntimeFloatSetting177();
extern SettingT<GameSettingCollection> fAIMaxHeadTrackDistance; // src: XBOX_RETAIL_PDB 0x830156e0 (old: originalRuntimeFloatSetting178)
extern const char runtimeFloatSettingKey178[];
extern const float runtimeFloatSettingDefault178;
void DestroyOriginalRuntimeFloatSetting178();
extern SettingT<GameSettingCollection> fAIBestHeadTrackDistance; // src: XBOX_RETAIL_PDB 0x830156ec (old: originalRuntimeFloatSetting179)
extern const char runtimeFloatSettingKey179[];
extern const float runtimeFloatSettingDefault179;
void DestroyOriginalRuntimeFloatSetting179();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting180;
extern const char runtimeFloatSettingKey180[];
extern const float runtimeFloatSettingDefault180;
void DestroyOriginalRuntimeFloatSetting180();
extern SettingT<GameSettingCollection> fAIMinGreetingDistance; // src: XBOX_RETAIL_PDB 0x83015704 (old: originalRuntimeFloatSetting181)
extern const char runtimeFloatSettingKey181[];
extern const float runtimeFloatSettingDefault181;
void DestroyOriginalRuntimeFloatSetting181();
extern SettingT<GameSettingCollection> fAIMaxSmileDistance; // src: XBOX_RETAIL_PDB 0x83015710 (old: originalRuntimeFloatSetting182)
extern const char runtimeFloatSettingKey182[];
extern const float runtimeFloatSettingDefault182;
void DestroyOriginalRuntimeFloatSetting182();
extern SettingT<GameSettingCollection> fAIGreetingTimer; // src: XBOX_RETAIL_PDB 0x8301571c (old: originalRuntimeFloatSetting183)
extern const char runtimeFloatSettingKey183[];
extern const float runtimeFloatSettingDefault183;
void DestroyOriginalRuntimeFloatSetting183();
extern SettingT<GameSettingCollection> fAIDefaultSpeechMult; // src: XBOX_RETAIL_PDB 0x83015728 (old: originalRuntimeFloatSetting184)
extern const char runtimeFloatSettingKey184[];
extern const float runtimeFloatSettingDefault184;
void DestroyOriginalRuntimeFloatSetting184();
extern SettingT<GameSettingCollection> fAIHoldDefaultHeadTrackTimer; // src: XBOX_RETAIL_PDB 0x83015734 (old: originalRuntimeFloatSetting185)
extern const char runtimeFloatSettingKey185[];
extern const float runtimeFloatSettingDefault185;
void DestroyOriginalRuntimeFloatSetting185();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting186;
extern const char runtimeFloatSettingKey186[];
extern const float runtimeFloatSettingDefault186;
void DestroyOriginalRuntimeFloatSetting186();
extern SettingT<GameSettingCollection> fAIExteriorSpectatorDistance; // src: XBOX_RETAIL_PDB 0x8301574c (old: originalRuntimeFloatSetting187)
extern const char runtimeFloatSettingKey187[];
extern const float runtimeFloatSettingDefault187;
void DestroyOriginalRuntimeFloatSetting187();
extern SettingT<GameSettingCollection> fAIInteriorSpectatorDetection; // src: XBOX_RETAIL_PDB 0x83015758 (old: originalRuntimeFloatSetting188)
extern const char runtimeFloatSettingKey188[];
extern const float runtimeFloatSettingDefault188;
void DestroyOriginalRuntimeFloatSetting188();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting189;
extern const char runtimeFloatSettingKey189[];
extern const float runtimeFloatSettingDefault189;
void DestroyOriginalRuntimeFloatSetting189();
extern SettingT<GameSettingCollection> fAITrespassWarningTimer; // src: XBOX_RETAIL_PDB 0x8301577c (old: originalRuntimeFloatSetting190)
extern const char runtimeFloatSettingKey190[];
extern const float runtimeFloatSettingDefault190;
void DestroyOriginalRuntimeFloatSetting190();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting191;
extern const char runtimeFloatSettingKey191[];
extern const float runtimeFloatSettingDefault191;
void DestroyOriginalRuntimeFloatSetting191();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting192;
extern const char runtimeFloatSettingKey192[];
extern const float runtimeFloatSettingDefault192;
void DestroyOriginalRuntimeFloatSetting192();
extern SettingT<GameSettingCollection> fPowerAttackDelay; // src: XBOX_RETAIL_PDB 0x830157a0 (old: originalRuntimeFloatSetting193)
extern const char runtimeFloatSettingKey193[];
extern const float runtimeFloatSettingDefault193;
void DestroyOriginalRuntimeFloatSetting193();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting194;
extern const char runtimeFloatSettingKey194[];
extern const float runtimeFloatSettingDefault194;
void DestroyOriginalRuntimeFloatSetting194();
extern SettingT<GameSettingCollection> fVanityModeWheelInMult; // src: XBOX_RETAIL_PDB 0x830157b8 (old: originalRuntimeFloatSetting195)
extern const char runtimeFloatSettingKey195[];
extern const float runtimeFloatSettingDefault195;
void DestroyOriginalRuntimeFloatSetting195();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting196;
extern const char runtimeFloatSettingKey196[];
extern const float runtimeFloatSettingDefault196;
void DestroyOriginalRuntimeFloatSetting196();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting197;
extern const char runtimeFloatSettingKey197[];
extern const float runtimeFloatSettingDefault197;
void DestroyOriginalRuntimeFloatSetting197();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting198;
extern const char runtimeFloatSettingKey198[];
extern const float runtimeFloatSettingDefault198;
void DestroyOriginalRuntimeFloatSetting198();
extern SettingT<GameSettingCollection> fChaseCameraMax; // src: XBOX_RETAIL_PDB 0x830157e8 (old: originalRuntimeFloatSetting199)
extern const char runtimeFloatSettingKey199[];
extern const float runtimeFloatSettingDefault199;
void DestroyOriginalRuntimeFloatSetting199();
extern SettingT<GameSettingCollection> fVanityModeWheelDefault; // src: XBOX_RETAIL_PDB 0x830157f4 (old: originalRuntimeFloatSetting200)
extern const char runtimeFloatSettingKey200[];
extern const float runtimeFloatSettingDefault200;
void DestroyOriginalRuntimeFloatSetting200();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting201;
extern const char runtimeFloatSettingKey201[];
extern const float runtimeFloatSettingDefault201;
void DestroyOriginalRuntimeFloatSetting201();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting202;
extern const char runtimeFloatSettingKey202[];
extern const float runtimeFloatSettingDefault202;
void DestroyOriginalRuntimeFloatSetting202();
extern SettingT<GameSettingCollection> fVanityModeXMult; // src: XBOX_RETAIL_PDB 0x83015818 (confidence: medium) (old: originalRuntimeFloatSetting203)
extern const char runtimeFloatSettingKey203[];
extern const float runtimeFloatSettingDefault203;
void DestroyOriginalRuntimeFloatSetting203();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting204;
extern const char runtimeFloatSettingKey204[];
extern const float runtimeFloatSettingDefault204;
void DestroyOriginalRuntimeFloatSetting204();
extern SettingT<GameSettingCollection> fVanityModeXBoxXMult; // src: XBOX_RETAIL_PDB 0x83015830 (confidence: medium) (old: originalRuntimeFloatSetting205)
extern const char runtimeFloatSettingKey205[];
extern const float runtimeFloatSettingDefault205;
void DestroyOriginalRuntimeFloatSetting205();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting206;
extern const char runtimeFloatSettingKey206[];
extern const float runtimeFloatSettingDefault206;
void DestroyOriginalRuntimeFloatSetting206();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting207;
extern const char runtimeFloatSettingKey207[];
extern const float runtimeFloatSettingDefault207;
void DestroyOriginalRuntimeFloatSetting207();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting208;
extern const char runtimeFloatSettingKey208[];
extern const float runtimeFloatSettingDefault208;
void DestroyOriginalRuntimeFloatSetting208();
extern SettingT<GameSettingCollection> fVanityModeAutoYDegrees; // src: XBOX_RETAIL_PDB 0x83015860 (confidence: medium) (old: originalRuntimeFloatSetting209)
extern const char runtimeFloatSettingKey209[];
extern const float runtimeFloatSettingDefault209;
void DestroyOriginalRuntimeFloatSetting209();
extern SettingT<GameSettingCollection> fFirstPersonZoomMinMult; // src: XBOX_RETAIL_PDB 0x83015878 (old: originalRuntimeFloatSetting210)
extern const char runtimeFloatSettingKey210[];
extern const float runtimeFloatSettingDefault210;
void DestroyOriginalRuntimeFloatSetting210();
extern SettingT<GameSettingCollection> fFirstPersonZoomMaxMult; // src: XBOX_RETAIL_PDB 0x83015884 (old: originalRuntimeFloatSetting211)
extern const char runtimeFloatSettingKey211[];
extern const float runtimeFloatSettingDefault211;
void DestroyOriginalRuntimeFloatSetting211();
extern SettingT<GameSettingCollection> fFirstPersonHandFollowMult; // src: XBOX_RETAIL_PDB 0x83015890 (old: originalRuntimeFloatSetting212)
extern const char runtimeFloatSettingKey212[];
extern const float runtimeFloatSettingDefault212;
void DestroyOriginalRuntimeFloatSetting212();
extern SettingT<GameSettingCollection> fFirstPersonHandChaseSeconds; // src: XBOX_RETAIL_PDB 0x8301589c (old: originalRuntimeFloatSetting213)
extern const char runtimeFloatSettingKey213[];
extern const float runtimeFloatSettingDefault213;
void DestroyOriginalRuntimeFloatSetting213();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting214;
extern const char runtimeFloatSettingKey214[];
extern const float runtimeFloatSettingDefault214;
void DestroyOriginalRuntimeFloatSetting214();
extern SettingT<GameSettingCollection> fChase3rdPersonVanityXYMult; // src: XBOX_RETAIL_PDB 0x830158c0 (old: originalRuntimeFloatSetting215)
extern const char runtimeFloatSettingKey215[];
extern const float runtimeFloatSettingDefault215;
void DestroyOriginalRuntimeFloatSetting215();
extern SettingT<GameSettingCollection> fChase3rdPersonZUnitsPerSecond; // src: XBOX_RETAIL_PDB 0x830158cc (old: originalRuntimeFloatSetting216)
extern const char runtimeFloatSettingKey216[];
extern const float runtimeFloatSettingDefault216;
void DestroyOriginalRuntimeFloatSetting216();
extern SettingT<GameSettingCollection> fCharacterDefaultTurningSpeed; // src: XBOX_RETAIL_PDB 0x830158e4 (old: originalRuntimeFloatSetting217)
extern const char runtimeFloatSettingKey217[];
extern const float runtimeFloatSettingDefault217;
void DestroyOriginalRuntimeFloatSetting217();
extern SettingT<GameSettingCollection> fPCTurnAnimDeltaThreshold; // src: XBOX_RETAIL_PDB 0x830158f0 (old: originalRuntimeFloatSetting218)
extern const char runtimeFloatSettingKey218[];
extern const float runtimeFloatSettingDefault218;
void DestroyOriginalRuntimeFloatSetting218();
extern SettingT<GameSettingCollection> fPCTurnAnimMinTime; // src: XBOX_RETAIL_PDB 0x830158fc (old: originalRuntimeFloatSetting219)
extern const char runtimeFloatSettingKey219[];
extern const float runtimeFloatSettingDefault219;
void DestroyOriginalRuntimeFloatSetting219();
extern SettingT<GameSettingCollection> fActorTurnAnimMinTime; // src: XBOX_RETAIL_PDB 0x83015908 (old: originalRuntimeFloatSetting220)
extern const char runtimeFloatSettingKey220[];
extern const float runtimeFloatSettingDefault220;
void DestroyOriginalRuntimeFloatSetting220();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting221;
extern const char runtimeFloatSettingKey221[];
extern const float runtimeFloatSettingDefault221;
void DestroyOriginalRuntimeFloatSetting221();
extern SettingT<GameSettingCollection> fOverShoulderPosZ; // src: XBOX_RETAIL_PDB 0x83015950 (confidence: medium) (old: originalRuntimeFloatSetting222)
extern const char runtimeFloatSettingKey222[];
extern const float runtimeFloatSettingDefault222;
void DestroyOriginalRuntimeFloatSetting222();
extern SettingT<GameSettingCollection> fOverShoulderRotMult; // src: XBOX_RETAIL_PDB 0x8301595c (confidence: medium) (old: originalRuntimeFloatSetting223)
extern const char runtimeFloatSettingKey223[];
extern const float runtimeFloatSettingDefault223;
void DestroyOriginalRuntimeFloatSetting223();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting224;
extern const char runtimeFloatSettingKey224[];
extern const float runtimeFloatSettingDefault224;
void DestroyOriginalRuntimeFloatSetting224();
extern SettingT<GameSettingCollection> fOverShoulderOffsetPointZoomingZ; // src: XBOX_RETAIL_PDB 0x83015980 (confidence: medium) (old: originalRuntimeFloatSetting225)
extern const char runtimeFloatSettingKey225[];
extern const float runtimeFloatSettingDefault225;
void DestroyOriginalRuntimeFloatSetting225();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting226;
extern const char runtimeFloatSettingKey226[];
extern const float runtimeFloatSettingDefault226;
void DestroyOriginalRuntimeFloatSetting226();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting227;
extern const char runtimeFloatSettingKey227[];
extern const float runtimeFloatSettingDefault227;
void DestroyOriginalRuntimeFloatSetting227();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting228;
extern const char runtimeFloatSettingKey228[];
extern const float runtimeFloatSettingDefault228;
void DestroyOriginalRuntimeFloatSetting228();
extern SettingT<GameSettingCollection> fOverShoulderFOV; // src: XBOX_RETAIL_PDB 0x830159b0 (old: originalRuntimeFloatSetting229)
extern const char runtimeFloatSettingKey229[];
extern const float runtimeFloatSettingDefault229;
void DestroyOriginalRuntimeFloatSetting229();
extern SettingT<GameSettingCollection> fMountedMaxLookingDown; // src: XBOX_RETAIL_PDB 0x830159bc (old: originalRuntimeFloatSetting230)
extern const char runtimeFloatSettingKey230[];
extern const float runtimeFloatSettingDefault230;
void DestroyOriginalRuntimeFloatSetting230();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting231;
extern const char runtimeFloatSettingKey231[];
extern const float runtimeFloatSettingDefault231;
void DestroyOriginalRuntimeFloatSetting231();
extern SettingT<GameSettingCollection> fDistanceExteriorReactCombat; // src: XBOX_RETAIL_PDB 0x830159f8 (old: originalRuntimeFloatSetting232)
extern const char runtimeFloatSettingKey232[];
extern const float runtimeFloatSettingDefault232;
void DestroyOriginalRuntimeFloatSetting232();
extern SettingT<GameSettingCollection> fDistanceInteriorReactCombat; // src: XBOX_RETAIL_PDB 0x83015a04 (old: originalRuntimeFloatSetting233)
extern const char runtimeFloatSettingKey233[];
extern const float runtimeFloatSettingDefault233;
void DestroyOriginalRuntimeFloatSetting233();
extern SettingT<GameSettingCollection> fFleeIsSafeTimer; // src: XBOX_RETAIL_PDB 0x83015a10 (old: originalRuntimeFloatSetting234)
extern const char runtimeFloatSettingKey234[];
extern const float runtimeFloatSettingDefault234;
void DestroyOriginalRuntimeFloatSetting234();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting235;
extern const char runtimeFloatSettingKey235[];
extern const float runtimeFloatSettingDefault235;
void DestroyOriginalRuntimeFloatSetting235();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting236;
extern const char runtimeFloatSettingKey236[];
extern const float runtimeFloatSettingDefault236;
void DestroyOriginalRuntimeFloatSetting236();
extern SettingT<GameSettingCollection> fRemoteCombatMissedAttack; // src: XBOX_RETAIL_PDB 0x83015a40 (old: originalRuntimeFloatSetting237)
extern const char runtimeFloatSettingKey237[];
extern const float runtimeFloatSettingDefault237;
void DestroyOriginalRuntimeFloatSetting237();
extern SettingT<GameSettingCollection> fDyingTimer; // src: XBOX_RETAIL_PDB 0x83015a4c (old: originalRuntimeFloatSetting238)
extern const char runtimeFloatSettingKey238[];
extern const float runtimeFloatSettingDefault238;
void DestroyOriginalRuntimeFloatSetting238();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting239;
extern const char runtimeFloatSettingKey239[];
extern const float runtimeFloatSettingDefault239;
void DestroyOriginalRuntimeFloatSetting239();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting240;
extern const char runtimeFloatSettingKey240[];
extern const float runtimeFloatSettingDefault240;
void DestroyOriginalRuntimeFloatSetting240();
extern SettingT<GameSettingCollection> fPlayerPipBoyLightTimer; // src: XBOX_RETAIL_PDB 0x83015a7c (old: originalRuntimeFloatSetting241)
extern const char runtimeFloatSettingKey241[];
extern const float runtimeFloatSettingDefault241;
void DestroyOriginalRuntimeFloatSetting241();
extern SettingT<GameSettingCollection> fSpellCastingDetectionMod; // src: XBOX_RETAIL_PDB 0x83015aa0 (old: originalRuntimeFloatSetting242)
extern const char runtimeFloatSettingKey242[];
extern const float runtimeFloatSettingDefault242;
void DestroyOriginalRuntimeFloatSetting242();
extern SettingT<GameSettingCollection> fSpellCastingDetectionHitActorMod; // src: XBOX_RETAIL_PDB 0x83015aac (old: originalRuntimeFloatSetting243)
extern const char runtimeFloatSettingKey243[];
extern const float runtimeFloatSettingDefault243;
void DestroyOriginalRuntimeFloatSetting243();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting244;
extern const char runtimeFloatSettingKey244[];
extern const float runtimeFloatSettingDefault244;
void DestroyOriginalRuntimeFloatSetting244();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting245;
extern const char runtimeFloatSettingKey245[];
extern const float runtimeFloatSettingDefault245;
void DestroyOriginalRuntimeFloatSetting245();
extern SettingT<GameSettingCollection> fAIIdleAnimationDistance; // src: XBOX_RETAIL_PDB 0x83015ad0 (old: originalRuntimeFloatSetting246)
extern const char runtimeFloatSettingKey246[];
extern const float runtimeFloatSettingDefault246;
void DestroyOriginalRuntimeFloatSetting246();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting247;
extern const char runtimeFloatSettingKey247[];
extern const float runtimeFloatSettingDefault247;
void DestroyOriginalRuntimeFloatSetting247();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting248;
extern const char runtimeFloatSettingKey248[];
extern const float runtimeFloatSettingDefault248;
void DestroyOriginalRuntimeFloatSetting248();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting249;
extern const char runtimeFloatSettingKey249[];
extern const float runtimeFloatSettingDefault249;
void DestroyOriginalRuntimeFloatSetting249();
extern SettingT<GameSettingCollection> fWarningTimer; // src: XBOX_RETAIL_PDB 0x83015b3c (old: originalRuntimeFloatSetting250)
extern const char runtimeFloatSettingKey250[];
extern const float runtimeFloatSettingDefault250;
void DestroyOriginalRuntimeFloatSetting250();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting251;
extern const char runtimeFloatSettingKey251[];
extern const float runtimeFloatSettingDefault251;
void DestroyOriginalRuntimeFloatSetting251();
extern SettingT<GameSettingCollection> fPerceptionMult; // src: XBOX_RETAIL_PDB 0x83015b60 (old: originalRuntimeFloatSetting252)
extern const char runtimeFloatSettingKey252[];
extern const float runtimeFloatSettingDefault252;
void DestroyOriginalRuntimeFloatSetting252();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting253;
extern const char runtimeFloatSettingKey253[];
extern const float runtimeFloatSettingDefault253;
void DestroyOriginalRuntimeFloatSetting253();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting254;
extern const char runtimeFloatSettingKey254[];
extern const float runtimeFloatSettingDefault254;
void DestroyOriginalRuntimeFloatSetting254();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting255;
extern const char runtimeFloatSettingKey255[];
extern const float runtimeFloatSettingDefault255;
void DestroyOriginalRuntimeFloatSetting255();
extern SettingT<GameSettingCollection> fSandBoxExtraDialogueRange; // src: XBOX_RETAIL_PDB 0x83015b90 (old: originalRuntimeFloatSetting256)
extern const char runtimeFloatSettingKey256[];
extern const float runtimeFloatSettingDefault256;
void DestroyOriginalRuntimeFloatSetting256();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting257;
extern const char runtimeFloatSettingKey257[];
extern const float runtimeFloatSettingDefault257;
void DestroyOriginalRuntimeFloatSetting257();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting258;
extern const char runtimeFloatSettingKey258[];
extern const float runtimeFloatSettingDefault258;
void DestroyOriginalRuntimeFloatSetting258();
extern SettingT<GameSettingCollection> fSandboxSleepDurationMax; // src: XBOX_RETAIL_PDB 0x83015be4 (old: originalRuntimeFloatSetting259)
extern const char runtimeFloatSettingKey259[];
extern const float runtimeFloatSettingDefault259;
void DestroyOriginalRuntimeFloatSetting259();
extern SettingT<GameSettingCollection> fSandboxBreakfastMin; // src: XBOX_RETAIL_PDB 0x83015bf0 (old: originalRuntimeFloatSetting260)
extern const char runtimeFloatSettingKey260[];
extern const float runtimeFloatSettingDefault260;
void DestroyOriginalRuntimeFloatSetting260();
extern SettingT<GameSettingCollection> fSandboxBreakfastMax; // src: XBOX_RETAIL_PDB 0x83015bfc (old: originalRuntimeFloatSetting261)
extern const char runtimeFloatSettingKey261[];
extern const float runtimeFloatSettingDefault261;
void DestroyOriginalRuntimeFloatSetting261();
extern SettingT<GameSettingCollection> fSandboxLunchMin; // src: XBOX_RETAIL_PDB 0x83015c08 (old: originalRuntimeFloatSetting262)
extern const char runtimeFloatSettingKey262[];
extern const float runtimeFloatSettingDefault262;
void DestroyOriginalRuntimeFloatSetting262();
extern SettingT<GameSettingCollection> fSandboxLunchMax; // src: XBOX_RETAIL_PDB 0x83015c14 (old: originalRuntimeFloatSetting263)
extern const char runtimeFloatSettingKey263[];
extern const float runtimeFloatSettingDefault263;
void DestroyOriginalRuntimeFloatSetting263();
extern SettingT<GameSettingCollection> fSandboxDinnerMin; // src: XBOX_RETAIL_PDB 0x83015c20 (old: originalRuntimeFloatSetting264)
extern const char runtimeFloatSettingKey264[];
extern const float runtimeFloatSettingDefault264;
void DestroyOriginalRuntimeFloatSetting264();
extern SettingT<GameSettingCollection> fSandboxDinnerMax; // src: XBOX_RETAIL_PDB 0x83015c2c (old: originalRuntimeFloatSetting265)
extern const char runtimeFloatSettingKey265[];
extern const float runtimeFloatSettingDefault265;
void DestroyOriginalRuntimeFloatSetting265();
extern SettingT<GameSettingCollection> fSandboxMealDurationMin; // src: XBOX_RETAIL_PDB 0x83015c38 (old: originalRuntimeFloatSetting266)
extern const char runtimeFloatSettingKey266[];
extern const float runtimeFloatSettingDefault266;
void DestroyOriginalRuntimeFloatSetting266();
extern SettingT<GameSettingCollection> fSandboxMealDurationMax; // src: XBOX_RETAIL_PDB 0x83015c44 (old: originalRuntimeFloatSetting267)
extern const char runtimeFloatSettingKey267[];
extern const float runtimeFloatSettingDefault267;
void DestroyOriginalRuntimeFloatSetting267();
extern SettingT<GameSettingCollection> fSandboxDurationBase; // src: XBOX_RETAIL_PDB 0x83015c50 (old: originalRuntimeFloatSetting268)
extern const char runtimeFloatSettingKey268[];
extern const float runtimeFloatSettingDefault268;
void DestroyOriginalRuntimeFloatSetting268();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting269;
extern const char runtimeFloatSettingKey269[];
extern const float runtimeFloatSettingDefault269;
void DestroyOriginalRuntimeFloatSetting269();
extern SettingT<GameSettingCollection> fSandboxDurationMultEating; // src: XBOX_RETAIL_PDB 0x83015c74 (old: originalRuntimeFloatSetting270)
extern const char runtimeFloatSettingKey270[];
extern const float runtimeFloatSettingDefault270;
void DestroyOriginalRuntimeFloatSetting270();
extern SettingT<GameSettingCollection> fSandboxDurationMultWandering; // src: XBOX_RETAIL_PDB 0x83015c80 (old: originalRuntimeFloatSetting271)
extern const char runtimeFloatSettingKey271[];
extern const float runtimeFloatSettingDefault271;
void DestroyOriginalRuntimeFloatSetting271();
extern SettingT<GameSettingCollection> fSandboxEnergyMult; // src: XBOX_RETAIL_PDB 0x83015c8c (old: originalRuntimeFloatSetting272)
extern const char runtimeFloatSettingKey272[];
extern const float runtimeFloatSettingDefault272;
void DestroyOriginalRuntimeFloatSetting272();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting273;
extern const char runtimeFloatSettingKey273[];
extern const float runtimeFloatSettingDefault273;
void DestroyOriginalRuntimeFloatSetting273();
extern SettingT<GameSettingCollection> fSandboxEnergyMultIdleMarker; // src: XBOX_RETAIL_PDB 0x83015ca4 (old: originalRuntimeFloatSetting274)
extern const char runtimeFloatSettingKey274[];
extern const float runtimeFloatSettingDefault274;
void DestroyOriginalRuntimeFloatSetting274();
extern SettingT<GameSettingCollection> fSandboxEnergyMultEating; // src: XBOX_RETAIL_PDB 0x83015cb0 (old: originalRuntimeFloatSetting275)
extern const char runtimeFloatSettingKey275[];
extern const float runtimeFloatSettingDefault275;
void DestroyOriginalRuntimeFloatSetting275();
extern SettingT<GameSettingCollection> fSandboxEnergyMultWandering; // src: XBOX_RETAIL_PDB 0x83015cbc (old: originalRuntimeFloatSetting276)
extern const char runtimeFloatSettingKey276[];
extern const float runtimeFloatSettingDefault276;
void DestroyOriginalRuntimeFloatSetting276();
extern SettingT<GameSettingCollection> fSandboxDurationRangeMult; // src: XBOX_RETAIL_PDB 0x83015cc8 (old: originalRuntimeFloatSetting277)
extern const char runtimeFloatSettingKey277[];
extern const float runtimeFloatSettingDefault277;
void DestroyOriginalRuntimeFloatSetting277();
extern SettingT<GameSettingCollection> fRadiationResistanceAvoidLevel; // src: XBOX_RETAIL_PDB 0x83015cd4 (old: originalRuntimeFloatSetting278)
extern const char runtimeFloatSettingKey278[];
extern const float runtimeFloatSettingDefault278;
void DestroyOriginalRuntimeFloatSetting278();
extern SettingT<GameSettingCollection> fKarmaModKillingVeryEvilActor; // src: XBOX_RETAIL_PDB 0x83015d04 (old: originalRuntimeFloatSetting279)
extern const char runtimeFloatSettingKey279[];
extern const float runtimeFloatSettingDefault279;
void DestroyOriginalRuntimeFloatSetting279();
extern SettingT<GameSettingCollection> fKarmaModMurderingGoodNPC; // src: XBOX_RETAIL_PDB 0x83015d28 (old: originalRuntimeFloatSetting280)
extern const char runtimeFloatSettingKey280[];
extern const float runtimeFloatSettingDefault280;
void DestroyOriginalRuntimeFloatSetting280();
extern SettingT<GameSettingCollection> fKarmaModMurderingVeryGoodNPC; // src: XBOX_RETAIL_PDB 0x83015d34 (old: originalRuntimeFloatSetting281)
extern const char runtimeFloatSettingKey281[];
extern const float runtimeFloatSettingDefault281;
void DestroyOriginalRuntimeFloatSetting281();
extern SettingT<GameSettingCollection> fKarmaModStealing; // src: XBOX_RETAIL_PDB 0x83015d40 (old: originalRuntimeFloatSetting282)
extern const char runtimeFloatSettingKey282[];
extern const float runtimeFloatSettingDefault282;
void DestroyOriginalRuntimeFloatSetting282();
extern SettingT<GameSettingCollection> fFollowWalkMaxSpeedupMultiplier; // src: XBOX_RETAIL_PDB 0x83015d64 (old: originalRuntimeFloatSetting283)
extern const char runtimeFloatSettingKey283[];
extern const float runtimeFloatSettingDefault283;
void DestroyOriginalRuntimeFloatSetting283();
extern SettingT<GameSettingCollection> fFollowWalkMinSlowdownMultiplier; // src: XBOX_RETAIL_PDB 0x83015d70 (old: originalRuntimeFloatSetting284)
extern const char runtimeFloatSettingKey284[];
extern const float runtimeFloatSettingDefault284;
void DestroyOriginalRuntimeFloatSetting284();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting285;
extern const char runtimeFloatSettingKey285[];
extern const float runtimeFloatSettingDefault285;
void DestroyOriginalRuntimeFloatSetting285();
extern SettingT<GameSettingCollection> fFollowRunMinSlowdownMultiplier; // src: XBOX_RETAIL_PDB 0x83015d88 (old: originalRuntimeFloatSetting286)
extern const char runtimeFloatSettingKey286[];
extern const float runtimeFloatSettingDefault286;
void DestroyOriginalRuntimeFloatSetting286();
extern SettingT<GameSettingCollection> fFollowSlowdownZoneWidth; // src: XBOX_RETAIL_PDB 0x83015d94 (old: originalRuntimeFloatSetting287)
extern const char runtimeFloatSettingKey287[];
extern const float runtimeFloatSettingDefault287;
void DestroyOriginalRuntimeFloatSetting287();
extern SettingT<GameSettingCollection> fFollowStopZoneMinMult; // src: XBOX_RETAIL_PDB 0x83015da0 (old: originalRuntimeFloatSetting288)
extern const char runtimeFloatSettingKey288[];
extern const float runtimeFloatSettingDefault288;
void DestroyOriginalRuntimeFloatSetting288();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting289;
extern const char runtimeFloatSettingKey289[];
extern const float runtimeFloatSettingDefault289;
void DestroyOriginalRuntimeFloatSetting289();
extern SettingT<GameSettingCollection> fFollowExtraCatchUpSpeedMult; // src: XBOX_RETAIL_PDB 0x83015dc4 (old: originalRuntimeFloatSetting290)
extern const char runtimeFloatSettingKey290[];
extern const float runtimeFloatSettingDefault290;
void DestroyOriginalRuntimeFloatSetting290();
extern SettingT<GameSettingCollection> fFollowSpaceBetweenFollowers; // src: XBOX_RETAIL_PDB 0x83015dd0 (old: originalRuntimeFloatSetting291)
extern const char runtimeFloatSettingKey291[];
extern const float runtimeFloatSettingDefault291;
void DestroyOriginalRuntimeFloatSetting291();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting292;
extern const char runtimeFloatSettingKey292[];
extern const float runtimeFloatSettingDefault292;
void DestroyOriginalRuntimeFloatSetting292();
extern SettingT<GameSettingCollection> fDetectionLargeActorThreshold; // src: XBOX_RETAIL_PDB 0x83015e28 (old: originalRuntimeFloatSetting293)
extern const char runtimeFloatSettingKey293[];
extern const float runtimeFloatSettingDefault293;
void DestroyOriginalRuntimeFloatSetting293();
extern SettingT<GameSettingCollection> fAVDHealthEnduranceMult; // src: XBOX_RETAIL_PDB 0x83015e64 (old: originalRuntimeFloatSetting294)
extern const char runtimeFloatSettingKey294[];
extern const float runtimeFloatSettingDefault294;
void DestroyOriginalRuntimeFloatSetting294();
extern SettingT<GameSettingCollection> fAVDHealthEnduranceOffset; // src: XBOX_RETAIL_PDB 0x83015e70 (old: originalRuntimeFloatSetting295)
extern const char runtimeFloatSettingKey295[];
extern const float runtimeFloatSettingDefault295;
void DestroyOriginalRuntimeFloatSetting295();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting296;
extern const char runtimeFloatSettingKey296[];
extern const float runtimeFloatSettingDefault296;
void DestroyOriginalRuntimeFloatSetting296();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting297;
extern const char runtimeFloatSettingKey297[];
extern const float runtimeFloatSettingDefault297;
void DestroyOriginalRuntimeFloatSetting297();
extern SettingT<GameSettingCollection> fAVDNPCHealthEnduranceOffset; // src: XBOX_RETAIL_PDB 0x83015e94 (old: originalRuntimeFloatSetting298)
extern const char runtimeFloatSettingKey298[];
extern const float runtimeFloatSettingDefault298;
void DestroyOriginalRuntimeFloatSetting298();
extern SettingT<GameSettingCollection> fAVDNPCHealthLevelMult; // src: XBOX_RETAIL_PDB 0x83015ea0 (old: originalRuntimeFloatSetting299)
extern const char runtimeFloatSettingKey299[];
extern const float runtimeFloatSettingDefault299;
void DestroyOriginalRuntimeFloatSetting299();
extern SettingT<GameSettingCollection> fAVDFatigueBase; // src: XBOX_RETAIL_PDB 0x83015eac (old: originalRuntimeFloatSetting300)
extern const char runtimeFloatSettingKey300[];
extern const float runtimeFloatSettingDefault300;
void DestroyOriginalRuntimeFloatSetting300();
extern SettingT<GameSettingCollection> fAVDFatigueEnduranceMult; // src: XBOX_RETAIL_PDB 0x83015eb8 (old: originalRuntimeFloatSetting301)
extern const char runtimeFloatSettingKey301[];
extern const float runtimeFloatSettingDefault301;
void DestroyOriginalRuntimeFloatSetting301();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting302;
extern const char runtimeFloatSettingKey302[];
extern const float runtimeFloatSettingDefault302;
void DestroyOriginalRuntimeFloatSetting302();
extern SettingT<GameSettingCollection> fAVDNPCFatigueBase; // src: XBOX_RETAIL_PDB 0x83015ed0 (old: originalRuntimeFloatSetting303)
extern const char runtimeFloatSettingKey303[];
extern const float runtimeFloatSettingDefault303;
void DestroyOriginalRuntimeFloatSetting303();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting304;
extern const char runtimeFloatSettingKey304[];
extern const float runtimeFloatSettingDefault304;
void DestroyOriginalRuntimeFloatSetting304();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting305;
extern const char runtimeFloatSettingKey305[];
extern const float runtimeFloatSettingDefault305;
void DestroyOriginalRuntimeFloatSetting305();
extern SettingT<GameSettingCollection> fAVDActionPointsMult; // src: XBOX_RETAIL_PDB 0x83015ef4 (old: originalRuntimeFloatSetting306)
extern const char runtimeFloatSettingKey306[];
extern const float runtimeFloatSettingDefault306;
void DestroyOriginalRuntimeFloatSetting306();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting307;
extern const char runtimeFloatSettingKey307[];
extern const float runtimeFloatSettingDefault307;
void DestroyOriginalRuntimeFloatSetting307();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting308;
extern const char runtimeFloatSettingKey308[];
extern const float runtimeFloatSettingDefault308;
void DestroyOriginalRuntimeFloatSetting308();
extern SettingT<GameSettingCollection> fAVDCarryWeightBase; // src: XBOX_RETAIL_PDB 0x83015f18 (old: originalRuntimeFloatSetting309)
extern const char runtimeFloatSettingKey309[];
extern const float runtimeFloatSettingDefault309;
void DestroyOriginalRuntimeFloatSetting309();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting310;
extern const char runtimeFloatSettingKey310[];
extern const float runtimeFloatSettingDefault310;
void DestroyOriginalRuntimeFloatSetting310();
extern SettingT<GameSettingCollection> fAVDHealRateEndurance9Bonus; // src: XBOX_RETAIL_PDB 0x83015f54 (old: originalRuntimeFloatSetting311)
extern const char runtimeFloatSettingKey311[];
extern const float runtimeFloatSettingDefault311;
void DestroyOriginalRuntimeFloatSetting311();
extern SettingT<GameSettingCollection> fAVDHealRateEndurance10Bonus; // src: XBOX_RETAIL_PDB 0x83015f60 (old: originalRuntimeFloatSetting312)
extern const char runtimeFloatSettingKey312[];
extern const float runtimeFloatSettingDefault312;
void DestroyOriginalRuntimeFloatSetting312();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting313;
extern const char runtimeFloatSettingKey313[];
extern const float runtimeFloatSettingDefault313;
void DestroyOriginalRuntimeFloatSetting313();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting314;
extern const char runtimeFloatSettingKey314[];
extern const float runtimeFloatSettingDefault314;
void DestroyOriginalRuntimeFloatSetting314();
extern SettingT<GameSettingCollection> fAVDSkillBarterBase; // src: XBOX_RETAIL_PDB 0x83015fa8 (old: originalRuntimeFloatSetting315)
extern const char runtimeFloatSettingKey315[];
extern const float runtimeFloatSettingDefault315;
void DestroyOriginalRuntimeFloatSetting315();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting316;
extern const char runtimeFloatSettingKey316[];
extern const float runtimeFloatSettingDefault316;
void DestroyOriginalRuntimeFloatSetting316();
extern SettingT<GameSettingCollection> fAVDSkillLockpickBase; // src: XBOX_RETAIL_PDB 0x83015fd8 (old: originalRuntimeFloatSetting317)
extern const char runtimeFloatSettingKey317[];
extern const float runtimeFloatSettingDefault317;
void DestroyOriginalRuntimeFloatSetting317();
extern SettingT<GameSettingCollection> fAVDSkillMedicineBase; // src: XBOX_RETAIL_PDB 0x83015fe4 (old: originalRuntimeFloatSetting318)
extern const char runtimeFloatSettingKey318[];
extern const float runtimeFloatSettingDefault318;
void DestroyOriginalRuntimeFloatSetting318();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting319;
extern const char runtimeFloatSettingKey319[];
extern const float runtimeFloatSettingDefault319;
void DestroyOriginalRuntimeFloatSetting319();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting320;
extern const char runtimeFloatSettingKey320[];
extern const float runtimeFloatSettingDefault320;
void DestroyOriginalRuntimeFloatSetting320();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting321;
extern const char runtimeFloatSettingKey321[];
extern const float runtimeFloatSettingDefault321;
void DestroyOriginalRuntimeFloatSetting321();
extern SettingT<GameSettingCollection> fAVDSkillSmallGunsBase; // src: XBOX_RETAIL_PDB 0x83016014 (old: originalRuntimeFloatSetting322)
extern const char runtimeFloatSettingKey322[];
extern const float runtimeFloatSettingDefault322;
void DestroyOriginalRuntimeFloatSetting322();
extern SettingT<GameSettingCollection> fAVDSkillSneakBase; // src: XBOX_RETAIL_PDB 0x83016020 (old: originalRuntimeFloatSetting323)
extern const char runtimeFloatSettingKey323[];
extern const float runtimeFloatSettingDefault323;
void DestroyOriginalRuntimeFloatSetting323();
extern SettingT<GameSettingCollection> fAVDSkillSpeechBase; // src: XBOX_RETAIL_PDB 0x8301602c (old: originalRuntimeFloatSetting324)
extern const char runtimeFloatSettingKey324[];
extern const float runtimeFloatSettingDefault324;
void DestroyOriginalRuntimeFloatSetting324();
extern SettingT<GameSettingCollection> fAVDSkillUnarmedBase; // src: XBOX_RETAIL_PDB 0x83016044 (old: originalRuntimeFloatSetting325)
extern const char runtimeFloatSettingKey325[];
extern const float runtimeFloatSettingDefault325;
void DestroyOriginalRuntimeFloatSetting325();
extern SettingT<GameSettingCollection> fAVDSkillPrimaryBonusMult; // src: XBOX_RETAIL_PDB 0x83016050 (old: originalRuntimeFloatSetting326)
extern const char runtimeFloatSettingKey326[];
extern const float runtimeFloatSettingDefault326;
void DestroyOriginalRuntimeFloatSetting326();
extern SettingT<GameSettingCollection> fAVDTagSkillBonus; // src: XBOX_RETAIL_PDB 0x8301605c (old: originalRuntimeFloatSetting327)
extern const char runtimeFloatSettingKey327[];
extern const float runtimeFloatSettingDefault327;
void DestroyOriginalRuntimeFloatSetting327();
extern SettingT<GameSettingCollection> fAVDPoisonResistEnduranceMult; // src: XBOX_RETAIL_PDB 0x83016068 (old: originalRuntimeFloatSetting328)
extern const char runtimeFloatSettingKey328[];
extern const float runtimeFloatSettingDefault328;
void DestroyOriginalRuntimeFloatSetting328();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting329;
extern const char runtimeFloatSettingKey329[];
extern const float runtimeFloatSettingDefault329;
void DestroyOriginalRuntimeFloatSetting329();
extern SettingT<GameSettingCollection> fAVDRadResistEnduranceMult; // src: XBOX_RETAIL_PDB 0x83016080 (old: originalRuntimeFloatSetting330)
extern const char runtimeFloatSettingKey330[];
extern const float runtimeFloatSettingDefault330;
void DestroyOriginalRuntimeFloatSetting330();
extern SettingT<GameSettingCollection> fAVDRadResistEnduranceOffset; // src: XBOX_RETAIL_PDB 0x8301608c (old: originalRuntimeFloatSetting331)
extern const char runtimeFloatSettingKey331[];
extern const float runtimeFloatSettingDefault331;
void DestroyOriginalRuntimeFloatSetting331();
extern SettingT<GameSettingCollection> fAVDUnarmedDamageMult; // src: XBOX_RETAIL_PDB 0x83016098 (old: originalRuntimeFloatSetting332)
extern const char runtimeFloatSettingKey332[];
extern const float runtimeFloatSettingDefault332;
void DestroyOriginalRuntimeFloatSetting332();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting333;
extern const char runtimeFloatSettingKey333[];
extern const float runtimeFloatSettingDefault333;
void DestroyOriginalRuntimeFloatSetting333();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting334;
extern const char runtimeFloatSettingKey334[];
extern const float runtimeFloatSettingDefault334;
void DestroyOriginalRuntimeFloatSetting334();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting335;
extern const char runtimeFloatSettingKey335[];
extern const float runtimeFloatSettingDefault335;
void DestroyOriginalRuntimeFloatSetting335();
extern SettingT<GameSettingCollection> fAIRangedWeaponMult; // src: XBOX_RETAIL_PDB 0x830161e4 (old: originalRuntimeFloatSetting336)
extern const char runtimeFloatSettingKey336[];
extern const float runtimeFloatSettingDefault336;
void DestroyOriginalRuntimeFloatSetting336();
extern SettingT<GameSettingCollection> fAIMagicSpellMult; // src: XBOX_RETAIL_PDB 0x830161f0 (old: originalRuntimeFloatSetting337)
extern const char runtimeFloatSettingKey337[];
extern const float runtimeFloatSettingDefault337;
void DestroyOriginalRuntimeFloatSetting337();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting338;
extern const char runtimeFloatSettingKey338[];
extern const float runtimeFloatSettingDefault338;
void DestroyOriginalRuntimeFloatSetting338();
extern SettingT<GameSettingCollection> fAIFleeHealthMult; // src: XBOX_RETAIL_PDB 0x83016208 (old: originalRuntimeFloatSetting339)
extern const char runtimeFloatSettingKey339[];
extern const float runtimeFloatSettingDefault339;
void DestroyOriginalRuntimeFloatSetting339();
extern SettingT<GameSettingCollection> fAIFleeConfBase; // src: XBOX_RETAIL_PDB 0x83016214 (old: originalRuntimeFloatSetting340)
extern const char runtimeFloatSettingKey340[];
extern const float runtimeFloatSettingDefault340;
void DestroyOriginalRuntimeFloatSetting340();
extern SettingT<GameSettingCollection> fAIFleeConfMult; // src: XBOX_RETAIL_PDB 0x83016220 (old: originalRuntimeFloatSetting341)
extern const char runtimeFloatSettingKey341[];
extern const float runtimeFloatSettingDefault341;
void DestroyOriginalRuntimeFloatSetting341();
extern SettingT<GameSettingCollection> fAIFleeSuccessTimeout; // src: XBOX_RETAIL_PDB 0x83016238 (old: originalRuntimeFloatSetting342)
extern const char runtimeFloatSettingKey342[];
extern const float runtimeFloatSettingDefault342;
void DestroyOriginalRuntimeFloatSetting342();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting343;
extern const char runtimeFloatSettingKey343[];
extern const float runtimeFloatSettingDefault343;
void DestroyOriginalRuntimeFloatSetting343();
extern SettingT<GameSettingCollection> fAIDodgeDecisionBase; // src: XBOX_RETAIL_PDB 0x83016250 (old: originalRuntimeFloatSetting344)
extern const char runtimeFloatSettingKey344[];
extern const float runtimeFloatSettingDefault344;
void DestroyOriginalRuntimeFloatSetting344();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting345;
extern const char runtimeFloatSettingKey345[];
extern const float runtimeFloatSettingDefault345;
void DestroyOriginalRuntimeFloatSetting345();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting346;
extern const char runtimeFloatSettingKey346[];
extern const float runtimeFloatSettingDefault346;
void DestroyOriginalRuntimeFloatSetting346();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting347;
extern const char runtimeFloatSettingKey347[];
extern const float runtimeFloatSettingDefault347;
void DestroyOriginalRuntimeFloatSetting347();
extern SettingT<GameSettingCollection> fAIFaceTargetAnimationAngle; // src: XBOX_RETAIL_PDB 0x83016280 (old: originalRuntimeFloatSetting348)
extern const char runtimeFloatSettingKey348[];
extern const float runtimeFloatSettingDefault348;
void DestroyOriginalRuntimeFloatSetting348();
extern SettingT<GameSettingCollection> fPlayerTargetCombatDistance; // src: XBOX_RETAIL_PDB 0x8301628c (old: originalRuntimeFloatSetting349)
extern const char runtimeFloatSettingKey349[];
extern const float runtimeFloatSettingDefault349;
void DestroyOriginalRuntimeFloatSetting349();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting350;
extern const char runtimeFloatSettingKey350[];
extern const float runtimeFloatSettingDefault350;
void DestroyOriginalRuntimeFloatSetting350();
extern SettingT<GameSettingCollection> fCombatSplashDamageMinDamage; // src: XBOX_RETAIL_PDB 0x830162b0 (old: originalRuntimeFloatSetting351)
extern const char runtimeFloatSettingKey351[];
extern const float runtimeFloatSettingDefault351;
void DestroyOriginalRuntimeFloatSetting351();
extern SettingT<GameSettingCollection> fCombatSplashDamageMaxSpeed; // src: XBOX_RETAIL_PDB 0x830162bc (old: originalRuntimeFloatSetting352)
extern const char runtimeFloatSettingKey352[];
extern const float runtimeFloatSettingDefault352;
void DestroyOriginalRuntimeFloatSetting352();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting353;
extern const char runtimeFloatSettingKey353[];
extern const float runtimeFloatSettingDefault353;
void DestroyOriginalRuntimeFloatSetting353();
extern SettingT<GameSettingCollection> fDangerousProjectileExplosionRadius; // src: XBOX_RETAIL_PDB 0x830162e0 (old: originalRuntimeFloatSetting354)
extern const char runtimeFloatSettingKey354[];
extern const float runtimeFloatSettingDefault354;
void DestroyOriginalRuntimeFloatSetting354();
extern SettingT<GameSettingCollection> fDangerousObjectExplosionDamage; // src: XBOX_RETAIL_PDB 0x830162ec (old: originalRuntimeFloatSetting355)
extern const char runtimeFloatSettingKey355[];
extern const float runtimeFloatSettingDefault355;
void DestroyOriginalRuntimeFloatSetting355();
extern SettingT<GameSettingCollection> fDangerousObjectExplosionRadius; // src: XBOX_RETAIL_PDB 0x830162f8 (old: originalRuntimeFloatSetting356)
extern const char runtimeFloatSettingKey356[];
extern const float runtimeFloatSettingDefault356;
void DestroyOriginalRuntimeFloatSetting356();
extern SettingT<GameSettingCollection> fCombatAvoidThreatsChance; // src: XBOX_RETAIL_PDB 0x83016304 (old: originalRuntimeFloatSetting357)
extern const char runtimeFloatSettingKey357[];
extern const float runtimeFloatSettingDefault357;
void DestroyOriginalRuntimeFloatSetting357();
extern SettingT<GameSettingCollection> fExplosiveProjectileBlockedWaitTime; // src: XBOX_RETAIL_PDB 0x83016310 (old: originalRuntimeFloatSetting358)
extern const char runtimeFloatSettingKey358[];
extern const float runtimeFloatSettingDefault358;
void DestroyOriginalRuntimeFloatSetting358();
extern SettingT<GameSettingCollection> fExplosiveProjectileBlockedResetTime; // src: XBOX_RETAIL_PDB 0x8301631c (old: originalRuntimeFloatSetting359)
extern const char runtimeFloatSettingKey359[];
extern const float runtimeFloatSettingDefault359;
void DestroyOriginalRuntimeFloatSetting359();
extern SettingT<GameSettingCollection> fCombatFindBetterWeaponTime; // src: XBOX_RETAIL_PDB 0x83016328 (old: originalRuntimeFloatSetting360)
extern const char runtimeFloatSettingKey360[];
extern const float runtimeFloatSettingDefault360;
void DestroyOriginalRuntimeFloatSetting360();
extern SettingT<GameSettingCollection> fCombatDisarmedFindBetterWeaponTime; // src: XBOX_RETAIL_PDB 0x83016334 (old: originalRuntimeFloatSetting361)
extern const char runtimeFloatSettingKey361[];
extern const float runtimeFloatSettingDefault361;
void DestroyOriginalRuntimeFloatSetting361();
extern SettingT<GameSettingCollection> fPickupWeaponMinDPSImprovementPercent; // src: XBOX_RETAIL_PDB 0x8301634c (old: originalRuntimeFloatSetting362)
extern const char runtimeFloatSettingKey362[];
extern const float runtimeFloatSettingDefault362;
void DestroyOriginalRuntimeFloatSetting362();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting363;
extern const char runtimeFloatSettingKey363[];
extern const float runtimeFloatSettingDefault363;
void DestroyOriginalRuntimeFloatSetting363();
extern SettingT<GameSettingCollection> fPickupWeaponUnarmedDistanceMax; // src: XBOX_RETAIL_PDB 0x83016364 (old: originalRuntimeFloatSetting364)
extern const char runtimeFloatSettingKey364[];
extern const float runtimeFloatSettingDefault364;
void DestroyOriginalRuntimeFloatSetting364();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting365;
extern const char runtimeFloatSettingKey365[];
extern const float runtimeFloatSettingDefault365;
void DestroyOriginalRuntimeFloatSetting365();
extern SettingT<GameSettingCollection> fPickupWeaponMeleeDistanceMax; // src: XBOX_RETAIL_PDB 0x8301637c (old: originalRuntimeFloatSetting366)
extern const char runtimeFloatSettingKey366[];
extern const float runtimeFloatSettingDefault366;
void DestroyOriginalRuntimeFloatSetting366();
extern SettingT<GameSettingCollection> fPickupWeaponRangedDistanceMin; // src: XBOX_RETAIL_PDB 0x83016388 (old: originalRuntimeFloatSetting367)
extern const char runtimeFloatSettingKey367[];
extern const float runtimeFloatSettingDefault367;
void DestroyOriginalRuntimeFloatSetting367();
extern SettingT<GameSettingCollection> fPickupWeaponRangedDistanceMax; // src: XBOX_RETAIL_PDB 0x83016394 (old: originalRuntimeFloatSetting368)
extern const char runtimeFloatSettingKey368[];
extern const float runtimeFloatSettingDefault368;
void DestroyOriginalRuntimeFloatSetting368();
extern SettingT<GameSettingCollection> fPickupWeaponDisarmedDistanceMult; // src: XBOX_RETAIL_PDB 0x830163a0 (old: originalRuntimeFloatSetting369)
extern const char runtimeFloatSettingKey369[];
extern const float runtimeFloatSettingDefault369;
void DestroyOriginalRuntimeFloatSetting369();
extern SettingT<GameSettingCollection> fPickupWeaponTargetUnreachableDistanceMult; // src: XBOX_RETAIL_PDB 0x830163ac (old: originalRuntimeFloatSetting370)
extern const char runtimeFloatSettingKey370[];
extern const float runtimeFloatSettingDefault370;
void DestroyOriginalRuntimeFloatSetting370();
extern SettingT<GameSettingCollection> fPickupWeaponRangedMeleeDPSRatioThreshold; // src: XBOX_RETAIL_PDB 0x830163b8 (old: originalRuntimeFloatSetting371)
extern const char runtimeFloatSettingKey371[];
extern const float runtimeFloatSettingDefault371;
void DestroyOriginalRuntimeFloatSetting371();
extern SettingT<GameSettingCollection> fPickupWeaponDistanceMinMaxDPSMult; // src: XBOX_RETAIL_PDB 0x830163c4 (old: originalRuntimeFloatSetting372)
extern const char runtimeFloatSettingKey372[];
extern const float runtimeFloatSettingDefault372;
void DestroyOriginalRuntimeFloatSetting372();
extern SettingT<GameSettingCollection> fPickupWeaponMeleeWeaponDPSMult; // src: XBOX_RETAIL_PDB 0x830163d0 (old: originalRuntimeFloatSetting373)
extern const char runtimeFloatSettingKey373[];
extern const float runtimeFloatSettingDefault373;
void DestroyOriginalRuntimeFloatSetting373();
extern SettingT<GameSettingCollection> fPickupItemDistanceFudge; // src: XBOX_RETAIL_PDB 0x830163dc (old: originalRuntimeFloatSetting374)
extern const char runtimeFloatSettingKey374[];
extern const float runtimeFloatSettingDefault374;
void DestroyOriginalRuntimeFloatSetting374();
extern SettingT<GameSettingCollection> fGrenadeHighArcSpeedMult; // src: XBOX_RETAIL_PDB 0x830163e8 (old: originalRuntimeFloatSetting375)
extern const char runtimeFloatSettingKey375[];
extern const float runtimeFloatSettingDefault375;
void DestroyOriginalRuntimeFloatSetting375();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting376;
extern const char runtimeFloatSettingKey376[];
extern const float runtimeFloatSettingDefault376;
void DestroyOriginalRuntimeFloatSetting376();
extern SettingT<GameSettingCollection> fCoverFiredProjectileExpireTime; // src: XBOX_RETAIL_PDB 0x83016400 (old: originalRuntimeFloatSetting377)
extern const char runtimeFloatSettingKey377[];
extern const float runtimeFloatSettingDefault377;
void DestroyOriginalRuntimeFloatSetting377();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting378;
extern const char runtimeFloatSettingKey378[];
extern const float runtimeFloatSettingDefault378;
void DestroyOriginalRuntimeFloatSetting378();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting379;
extern const char runtimeFloatSettingKey379[];
extern const float runtimeFloatSettingDefault379;
void DestroyOriginalRuntimeFloatSetting379();
extern SettingT<GameSettingCollection> fEmbeddedWeaponSwitchChance; // src: XBOX_RETAIL_PDB 0x83016424 (old: originalRuntimeFloatSetting380)
extern const char runtimeFloatSettingKey380[];
extern const float runtimeFloatSettingDefault380;
void DestroyOriginalRuntimeFloatSetting380();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting381;
extern const char runtimeFloatSettingKey381[];
extern const float runtimeFloatSettingDefault381;
void DestroyOriginalRuntimeFloatSetting381();
extern SettingT<GameSettingCollection> fMovementTargetAvoidRadiusMult; // src: XBOX_RETAIL_PDB 0x8301643c (old: originalRuntimeFloatSetting382)
extern const char runtimeFloatSettingKey382[];
extern const float runtimeFloatSettingDefault382;
void DestroyOriginalRuntimeFloatSetting382();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting383;
extern const char runtimeFloatSettingKey383[];
extern const float runtimeFloatSettingDefault383;
void DestroyOriginalRuntimeFloatSetting383();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting384;
extern const char runtimeFloatSettingKey384[];
extern const float runtimeFloatSettingDefault384;
void DestroyOriginalRuntimeFloatSetting384();
extern SettingT<GameSettingCollection> fMovementNearTargetAvoidRadius; // src: XBOX_RETAIL_PDB 0x83016460 (old: originalRuntimeFloatSetting385)
extern const char runtimeFloatSettingKey385[];
extern const float runtimeFloatSettingDefault385;
void DestroyOriginalRuntimeFloatSetting385();
extern SettingT<GameSettingCollection> fMovementNearTargetAvoidCost; // src: XBOX_RETAIL_PDB 0x8301646c (old: originalRuntimeFloatSetting386)
extern const char runtimeFloatSettingKey386[];
extern const float runtimeFloatSettingDefault386;
void DestroyOriginalRuntimeFloatSetting386();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting387;
extern const char runtimeFloatSettingKey387[];
extern const float runtimeFloatSettingDefault387;
void DestroyOriginalRuntimeFloatSetting387();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting388;
extern const char runtimeFloatSettingKey388[];
extern const float runtimeFloatSettingDefault388;
void DestroyOriginalRuntimeFloatSetting388();
extern SettingT<GameSettingCollection> fTargetMovedRepathLength; // src: XBOX_RETAIL_PDB 0x83016490 (old: originalRuntimeFloatSetting389)
extern const char runtimeFloatSettingKey389[];
extern const float runtimeFloatSettingDefault389;
void DestroyOriginalRuntimeFloatSetting389();
extern SettingT<GameSettingCollection> fTargetMovedCoveredMoveRepathLength; // src: XBOX_RETAIL_PDB 0x8301649c (old: originalRuntimeFloatSetting390)
extern const char runtimeFloatSettingKey390[];
extern const float runtimeFloatSettingDefault390;
void DestroyOriginalRuntimeFloatSetting390();
extern SettingT<GameSettingCollection> fTargetMovedRepathLengthLow; // src: XBOX_RETAIL_PDB 0x830164a8 (old: originalRuntimeFloatSetting391)
extern const char runtimeFloatSettingKey391[];
extern const float runtimeFloatSettingDefault391;
void DestroyOriginalRuntimeFloatSetting391();
extern SettingT<GameSettingCollection> fGrenadeThrowHitFractionThreshold; // src: XBOX_RETAIL_PDB 0x830164c0 (old: originalRuntimeFloatSetting392)
extern const char runtimeFloatSettingKey392[];
extern const float runtimeFloatSettingDefault392;
void DestroyOriginalRuntimeFloatSetting392();
extern SettingT<GameSettingCollection> fNPCMaxGunWobbleAngle; // src: XBOX_RETAIL_PDB 0x830164cc (old: originalRuntimeFloatSetting393)
extern const char runtimeFloatSettingKey393[];
extern const float runtimeFloatSettingDefault393;
void DestroyOriginalRuntimeFloatSetting393();
extern SettingT<GameSettingCollection> fCombatAbsoluteMaxRangeMult; // src: XBOX_RETAIL_PDB 0x830164fc (old: originalRuntimeFloatSetting394)
extern const char runtimeFloatSettingKey394[];
extern const float runtimeFloatSettingDefault394;
void DestroyOriginalRuntimeFloatSetting394();
extern SettingT<GameSettingCollection> fCombatCurrentWeaponAbsoluteMaxRangeMult; // src: XBOX_RETAIL_PDB 0x83016508 (old: originalRuntimeFloatSetting395)
extern const char runtimeFloatSettingKey395[];
extern const float runtimeFloatSettingDefault395;
void DestroyOriginalRuntimeFloatSetting395();
extern SettingT<GameSettingCollection> fCombatProjectileMaxRangeOptimalMult; // src: XBOX_RETAIL_PDB 0x83016514 (old: originalRuntimeFloatSetting396)
extern const char runtimeFloatSettingKey396[];
extern const float runtimeFloatSettingDefault396;
void DestroyOriginalRuntimeFloatSetting396();
extern SettingT<GameSettingCollection> fCombatCoverMaxRangeMult; // src: XBOX_RETAIL_PDB 0x83016520 (old: originalRuntimeFloatSetting397)
extern const char runtimeFloatSettingKey397[];
extern const float runtimeFloatSettingDefault397;
void DestroyOriginalRuntimeFloatSetting397();
extern SettingT<GameSettingCollection> fCombatMissileStickDepth; // src: XBOX_RETAIL_PDB 0x8301652c (old: originalRuntimeFloatSetting398)
extern const char runtimeFloatSettingKey398[];
extern const float runtimeFloatSettingDefault398;
void DestroyOriginalRuntimeFloatSetting398();
extern SettingT<GameSettingCollection> fCombatMissileImpaleDepth; // src: XBOX_RETAIL_PDB 0x83016538 (old: originalRuntimeFloatSetting399)
extern const char runtimeFloatSettingKey399[];
extern const float runtimeFloatSettingDefault399;
void DestroyOriginalRuntimeFloatSetting399();
extern SettingT<GameSettingCollection> fCombatPathingLookAheadDelta; // src: XBOX_RETAIL_PDB 0x83016544 (old: originalRuntimeFloatSetting400)
extern const char runtimeFloatSettingKey400[];
extern const float runtimeFloatSettingDefault400;
void DestroyOriginalRuntimeFloatSetting400();
extern SettingT<GameSettingCollection> fCoveredAdvanceMinAdvanceDistanceMin; // src: XBOX_RETAIL_PDB 0x83016550 (old: originalRuntimeFloatSetting401)
extern const char runtimeFloatSettingKey401[];
extern const float runtimeFloatSettingDefault401;
void DestroyOriginalRuntimeFloatSetting401();
extern SettingT<GameSettingCollection> fCoveredAdvanceMinAdvanceDistanceMax; // src: XBOX_RETAIL_PDB 0x8301655c (old: originalRuntimeFloatSetting402)
extern const char runtimeFloatSettingKey402[];
extern const float runtimeFloatSettingDefault402;
void DestroyOriginalRuntimeFloatSetting402();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting403;
extern const char runtimeFloatSettingKey403[];
extern const float runtimeFloatSettingDefault403;
void DestroyOriginalRuntimeFloatSetting403();
extern SettingT<GameSettingCollection> fCombatGroupFleeingTargetLostRemoveDistanceTime; // src: XBOX_RETAIL_PDB 0x83016574 (old: originalRuntimeFloatSetting404)
extern const char runtimeFloatSettingKey404[];
extern const float runtimeFloatSettingDefault404;
void DestroyOriginalRuntimeFloatSetting404();
extern SettingT<GameSettingCollection> fCombatGroupFleeingTargetLostRemoveDistance; // src: XBOX_RETAIL_PDB 0x83016580 (old: originalRuntimeFloatSetting405)
extern const char runtimeFloatSettingKey405[];
extern const float runtimeFloatSettingDefault405;
void DestroyOriginalRuntimeFloatSetting405();
extern SettingT<GameSettingCollection> fCombatTargetLostRemoveTime; // src: XBOX_RETAIL_PDB 0x8301658c (old: originalRuntimeFloatSetting406)
extern const char runtimeFloatSettingKey406[];
extern const float runtimeFloatSettingDefault406;
void DestroyOriginalRuntimeFloatSetting406();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting407;
extern const char runtimeFloatSettingKey407[];
extern const float runtimeFloatSettingDefault407;
void DestroyOriginalRuntimeFloatSetting407();
extern SettingT<GameSettingCollection> fCombatTargetLostRemoveDistance; // src: XBOX_RETAIL_PDB 0x830165a4 (old: originalRuntimeFloatSetting408)
extern const char runtimeFloatSettingKey408[];
extern const float runtimeFloatSettingDefault408;
void DestroyOriginalRuntimeFloatSetting408();
extern SettingT<GameSettingCollection> fCombatSearchTargetHiddenRemoveTime; // src: XBOX_RETAIL_PDB 0x830165bc (old: originalRuntimeFloatSetting409)
extern const char runtimeFloatSettingKey409[];
extern const float runtimeFloatSettingDefault409;
void DestroyOriginalRuntimeFloatSetting409();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting410;
extern const char runtimeFloatSettingKey410[];
extern const float runtimeFloatSettingDefault410;
void DestroyOriginalRuntimeFloatSetting410();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting411;
extern const char runtimeFloatSettingKey411[];
extern const float runtimeFloatSettingDefault411;
void DestroyOriginalRuntimeFloatSetting411();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting412;
extern const char runtimeFloatSettingKey412[];
extern const float runtimeFloatSettingDefault412;
void DestroyOriginalRuntimeFloatSetting412();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting413;
extern const char runtimeFloatSettingKey413[];
extern const float runtimeFloatSettingDefault413;
void DestroyOriginalRuntimeFloatSetting413();
extern SettingT<GameSettingCollection> fCombatFollowSneakFollowRadius; // src: XBOX_RETAIL_PDB 0x830165f8 (old: originalRuntimeFloatSetting414)
extern const char runtimeFloatSettingKey414[];
extern const float runtimeFloatSettingDefault414;
void DestroyOriginalRuntimeFloatSetting414();
extern SettingT<GameSettingCollection> fCombatFollowRadiusMult; // src: XBOX_RETAIL_PDB 0x83016604 (old: originalRuntimeFloatSetting415)
extern const char runtimeFloatSettingKey415[];
extern const float runtimeFloatSettingDefault415;
void DestroyOriginalRuntimeFloatSetting415();
extern SettingT<GameSettingCollection> fCombatFollowRadiusMin; // src: XBOX_RETAIL_PDB 0x83016610 (old: originalRuntimeFloatSetting416)
extern const char runtimeFloatSettingKey416[];
extern const float runtimeFloatSettingDefault416;
void DestroyOriginalRuntimeFloatSetting416();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting417;
extern const char runtimeFloatSettingKey417[];
extern const float runtimeFloatSettingDefault417;
void DestroyOriginalRuntimeFloatSetting417();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting418;
extern const char runtimeFloatSettingKey418[];
extern const float runtimeFloatSettingDefault418;
void DestroyOriginalRuntimeFloatSetting418();
extern SettingT<GameSettingCollection> fCombatTeammateFollowRadiusMin; // src: XBOX_RETAIL_PDB 0x83016634 (old: originalRuntimeFloatSetting419)
extern const char runtimeFloatSettingKey419[];
extern const float runtimeFloatSettingDefault419;
void DestroyOriginalRuntimeFloatSetting419();
extern SettingT<GameSettingCollection> fCombatTeammateFollowRadiusBase; // src: XBOX_RETAIL_PDB 0x83016640 (old: originalRuntimeFloatSetting420)
extern const char runtimeFloatSettingKey420[];
extern const float runtimeFloatSettingDefault420;
void DestroyOriginalRuntimeFloatSetting420();
extern SettingT<GameSettingCollection> fCombatGuardRadiusMult; // src: XBOX_RETAIL_PDB 0x8301664c (old: originalRuntimeFloatSetting421)
extern const char runtimeFloatSettingKey421[];
extern const float runtimeFloatSettingDefault421;
void DestroyOriginalRuntimeFloatSetting421();
extern SettingT<GameSettingCollection> fCombatGuardRadiusMin; // src: XBOX_RETAIL_PDB 0x83016658 (old: originalRuntimeFloatSetting422)
extern const char runtimeFloatSettingKey422[];
extern const float runtimeFloatSettingDefault422;
void DestroyOriginalRuntimeFloatSetting422();
extern SettingT<GameSettingCollection> fCombatLocationTargetRadiusMin; // src: XBOX_RETAIL_PDB 0x83016664 (old: originalRuntimeFloatSetting423)
extern const char runtimeFloatSettingKey423[];
extern const float runtimeFloatSettingDefault423;
void DestroyOriginalRuntimeFloatSetting423();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting424;
extern const char runtimeFloatSettingKey424[];
extern const float runtimeFloatSettingDefault424;
void DestroyOriginalRuntimeFloatSetting424();
extern SettingT<GameSettingCollection> fCombatItemRestoreTimer; // src: XBOX_RETAIL_PDB 0x8301667c (old: originalRuntimeFloatSetting425)
extern const char runtimeFloatSettingKey425[];
extern const float runtimeFloatSettingDefault425;
void DestroyOriginalRuntimeFloatSetting425();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting426;
extern const char runtimeFloatSettingKey426[];
extern const float runtimeFloatSettingDefault426;
void DestroyOriginalRuntimeFloatSetting426();
extern SettingT<GameSettingCollection> fCombatInventoryUpdateTimer; // src: XBOX_RETAIL_PDB 0x83016694 (old: originalRuntimeFloatSetting427)
extern const char runtimeFloatSettingKey427[];
extern const float runtimeFloatSettingDefault427;
void DestroyOriginalRuntimeFloatSetting427();
extern SettingT<GameSettingCollection> fCombatFiringArcStationaryTurnMult; // src: XBOX_RETAIL_PDB 0x830166a0 (old: originalRuntimeFloatSetting428)
extern const char runtimeFloatSettingKey428[];
extern const float runtimeFloatSettingDefault428;
void DestroyOriginalRuntimeFloatSetting428();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting429;
extern const char runtimeFloatSettingKey429[];
extern const float runtimeFloatSettingDefault429;
void DestroyOriginalRuntimeFloatSetting429();
extern SettingT<GameSettingCollection> fCombatMoveToActorBufferDistance; // src: XBOX_RETAIL_PDB 0x830166b8 (old: originalRuntimeFloatSetting430)
extern const char runtimeFloatSettingKey430[];
extern const float runtimeFloatSettingDefault430;
void DestroyOriginalRuntimeFloatSetting430();
extern SettingT<GameSettingCollection> fCombatHideFailedTargetDistance; // src: XBOX_RETAIL_PDB 0x830166c4 (old: originalRuntimeFloatSetting431)
extern const char runtimeFloatSettingKey431[];
extern const float runtimeFloatSettingDefault431;
void DestroyOriginalRuntimeFloatSetting431();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting432;
extern const char runtimeFloatSettingKey432[];
extern const float runtimeFloatSettingDefault432;
void DestroyOriginalRuntimeFloatSetting432();
extern SettingT<GameSettingCollection> fCombatFleeMinAllyDistance; // src: XBOX_RETAIL_PDB 0x830166dc (old: originalRuntimeFloatSetting433)
extern const char runtimeFloatSettingKey433[];
extern const float runtimeFloatSettingDefault433;
void DestroyOriginalRuntimeFloatSetting433();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting434;
extern const char runtimeFloatSettingKey434[];
extern const float runtimeFloatSettingDefault434;
void DestroyOriginalRuntimeFloatSetting434();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting435;
extern const char runtimeFloatSettingKey435[];
extern const float runtimeFloatSettingDefault435;
void DestroyOriginalRuntimeFloatSetting435();
extern SettingT<GameSettingCollection> fCombatFleeMinCoverDistance; // src: XBOX_RETAIL_PDB 0x83016700 (old: originalRuntimeFloatSetting436)
extern const char runtimeFloatSettingKey436[];
extern const float runtimeFloatSettingDefault436;
void DestroyOriginalRuntimeFloatSetting436();
extern SettingT<GameSettingCollection> fCombatFleeMaxCoverDistance; // src: XBOX_RETAIL_PDB 0x8301670c (old: originalRuntimeFloatSetting437)
extern const char runtimeFloatSettingKey437[];
extern const float runtimeFloatSettingDefault437;
void DestroyOriginalRuntimeFloatSetting437();
extern SettingT<GameSettingCollection> fCombatFleeNormalDistance; // src: XBOX_RETAIL_PDB 0x83016718 (old: originalRuntimeFloatSetting438)
extern const char runtimeFloatSettingKey438[];
extern const float runtimeFloatSettingDefault438;
void DestroyOriginalRuntimeFloatSetting438();
extern SettingT<GameSettingCollection> fCombatFleeBoostConfidenceTargetRadius; // src: XBOX_RETAIL_PDB 0x83016724 (old: originalRuntimeFloatSetting439)
extern const char runtimeFloatSettingKey439[];
extern const float runtimeFloatSettingDefault439;
void DestroyOriginalRuntimeFloatSetting439();
extern SettingT<GameSettingCollection> fCombatFleeTargetAvoidRadius; // src: XBOX_RETAIL_PDB 0x83016730 (old: originalRuntimeFloatSetting440)
extern const char runtimeFloatSettingKey440[];
extern const float runtimeFloatSettingDefault440;
void DestroyOriginalRuntimeFloatSetting440();
extern SettingT<GameSettingCollection> fCombatFleeTargetGatherRadius; // src: XBOX_RETAIL_PDB 0x8301673c (old: originalRuntimeFloatSetting441)
extern const char runtimeFloatSettingKey441[];
extern const float runtimeFloatSettingDefault441;
void DestroyOriginalRuntimeFloatSetting441();
extern SettingT<GameSettingCollection> fCombatFleeTargetAvoidCost; // src: XBOX_RETAIL_PDB 0x83016748 (old: originalRuntimeFloatSetting442)
extern const char runtimeFloatSettingKey442[];
extern const float runtimeFloatSettingDefault442;
void DestroyOriginalRuntimeFloatSetting442();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting443;
extern const char runtimeFloatSettingKey443[];
extern const float runtimeFloatSettingDefault443;
void DestroyOriginalRuntimeFloatSetting443();
extern SettingT<GameSettingCollection> fCombatFleeUseDoorRestrictTime; // src: XBOX_RETAIL_PDB 0x83016760 (old: originalRuntimeFloatSetting444)
extern const char runtimeFloatSettingKey444[];
extern const float runtimeFloatSettingDefault444;
void DestroyOriginalRuntimeFloatSetting444();
extern SettingT<GameSettingCollection> fCombatFleeInitialDoorRestrictChance; // src: XBOX_RETAIL_PDB 0x8301676c (old: originalRuntimeFloatSetting445)
extern const char runtimeFloatSettingKey445[];
extern const float runtimeFloatSettingDefault445;
void DestroyOriginalRuntimeFloatSetting445();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting446;
extern const char runtimeFloatSettingKey446[];
extern const float runtimeFloatSettingDefault446;
void DestroyOriginalRuntimeFloatSetting446();
extern SettingT<GameSettingCollection> fCombatSearchAreaUpdateTime; // src: XBOX_RETAIL_PDB 0x83016790 (old: originalRuntimeFloatSetting447)
extern const char runtimeFloatSettingKey447[];
extern const float runtimeFloatSettingDefault447;
void DestroyOriginalRuntimeFloatSetting447();
extern SettingT<GameSettingCollection> fCombatSearchSightRadius; // src: XBOX_RETAIL_PDB 0x8301679c (old: originalRuntimeFloatSetting448)
extern const char runtimeFloatSettingKey448[];
extern const float runtimeFloatSettingDefault448;
void DestroyOriginalRuntimeFloatSetting448();
extern SettingT<GameSettingCollection> fCombatSearchExteriorMinRadius; // src: XBOX_RETAIL_PDB 0x830167a8 (old: originalRuntimeFloatSetting449)
extern const char runtimeFloatSettingKey449[];
extern const float runtimeFloatSettingDefault449;
void DestroyOriginalRuntimeFloatSetting449();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting450;
extern const char runtimeFloatSettingKey450[];
extern const float runtimeFloatSettingDefault450;
void DestroyOriginalRuntimeFloatSetting450();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting451;
extern const char runtimeFloatSettingKey451[];
extern const float runtimeFloatSettingDefault451;
void DestroyOriginalRuntimeFloatSetting451();
extern SettingT<GameSettingCollection> fCombatSearchInteriorMinRadius; // src: XBOX_RETAIL_PDB 0x830167cc (old: originalRuntimeFloatSetting452)
extern const char runtimeFloatSettingKey452[];
extern const float runtimeFloatSettingDefault452;
void DestroyOriginalRuntimeFloatSetting452();
extern SettingT<GameSettingCollection> fCombatSearchInteriorMediumRadius; // src: XBOX_RETAIL_PDB 0x830167d8 (old: originalRuntimeFloatSetting453)
extern const char runtimeFloatSettingKey453[];
extern const float runtimeFloatSettingDefault453;
void DestroyOriginalRuntimeFloatSetting453();
extern SettingT<GameSettingCollection> fCombatSearchInteriorMaxRadius; // src: XBOX_RETAIL_PDB 0x830167e4 (old: originalRuntimeFloatSetting454)
extern const char runtimeFloatSettingKey454[];
extern const float runtimeFloatSettingDefault454;
void DestroyOriginalRuntimeFloatSetting454();
extern SettingT<GameSettingCollection> fCombatSearchBufferDistance; // src: XBOX_RETAIL_PDB 0x830167f0 (old: originalRuntimeFloatSetting455)
extern const char runtimeFloatSettingKey455[];
extern const float runtimeFloatSettingDefault455;
void DestroyOriginalRuntimeFloatSetting455();
extern SettingT<GameSettingCollection> fCombatSearchLocationRemoveDistance; // src: XBOX_RETAIL_PDB 0x830167fc (old: originalRuntimeFloatSetting456)
extern const char runtimeFloatSettingKey456[];
extern const float runtimeFloatSettingDefault456;
void DestroyOriginalRuntimeFloatSetting456();
extern SettingT<GameSettingCollection> fCombatSearchCheckDestinationMaxDistance; // src: XBOX_RETAIL_PDB 0x83016820 (old: originalRuntimeFloatSetting457)
extern const char runtimeFloatSettingKey457[];
extern const float runtimeFloatSettingDefault457;
void DestroyOriginalRuntimeFloatSetting457();
extern SettingT<GameSettingCollection> fCombatSearchCheckDestinationMidDistance; // src: XBOX_RETAIL_PDB 0x8301682c (old: originalRuntimeFloatSetting458)
extern const char runtimeFloatSettingKey458[];
extern const float runtimeFloatSettingDefault458;
void DestroyOriginalRuntimeFloatSetting458();
extern SettingT<GameSettingCollection> fCombatSearchCheckDestinationMinDistance; // src: XBOX_RETAIL_PDB 0x83016838 (old: originalRuntimeFloatSetting459)
extern const char runtimeFloatSettingKey459[];
extern const float runtimeFloatSettingDefault459;
void DestroyOriginalRuntimeFloatSetting459();
extern SettingT<GameSettingCollection> fCombatSearchCheckInvestigateMaxDistance; // src: XBOX_RETAIL_PDB 0x83016850 (old: originalRuntimeFloatSetting460)
extern const char runtimeFloatSettingKey460[];
extern const float runtimeFloatSettingDefault460;
void DestroyOriginalRuntimeFloatSetting460();
extern SettingT<GameSettingCollection> fCombatSearchCheckInvestigateInitialTime; // src: XBOX_RETAIL_PDB 0x83016868 (old: originalRuntimeFloatSetting461)
extern const char runtimeFloatSettingKey461[];
extern const float runtimeFloatSettingDefault461;
void DestroyOriginalRuntimeFloatSetting461();
extern SettingT<GameSettingCollection> fCombatSearchCheckDoorDistance; // src: XBOX_RETAIL_PDB 0x83016874 (old: originalRuntimeFloatSetting462)
extern const char runtimeFloatSettingKey462[];
extern const float runtimeFloatSettingDefault462;
void DestroyOriginalRuntimeFloatSetting462();
extern SettingT<GameSettingCollection> fCombatSearchCheckDoorMovingDistance; // src: XBOX_RETAIL_PDB 0x83016880 (old: originalRuntimeFloatSetting463)
extern const char runtimeFloatSettingKey463[];
extern const float runtimeFloatSettingDefault463;
void DestroyOriginalRuntimeFloatSetting463();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting464;
extern const char runtimeFloatSettingKey464[];
extern const float runtimeFloatSettingDefault464;
void DestroyOriginalRuntimeFloatSetting464();
extern SettingT<GameSettingCollection> fCombatSearchCheckDoorMovingTime; // src: XBOX_RETAIL_PDB 0x83016898 (old: originalRuntimeFloatSetting465)
extern const char runtimeFloatSettingKey465[];
extern const float runtimeFloatSettingDefault465;
void DestroyOriginalRuntimeFloatSetting465();
extern SettingT<GameSettingCollection> fCombatDialogueAttackMaxElapsedTime; // src: XBOX_RETAIL_PDB 0x830168b0 (old: originalRuntimeFloatSetting466)
extern const char runtimeFloatSettingKey466[];
extern const float runtimeFloatSettingDefault466;
void DestroyOriginalRuntimeFloatSetting466();
extern SettingT<GameSettingCollection> fCombatDialogueFireExplosiveMaxElapsedTime; // src: XBOX_RETAIL_PDB 0x830168c8 (old: originalRuntimeFloatSetting467)
extern const char runtimeFloatSettingKey467[];
extern const float runtimeFloatSettingDefault467;
void DestroyOriginalRuntimeFloatSetting467();
extern SettingT<GameSettingCollection> fCombatDialogueAvoidThreatMinElapsedTime; // src: XBOX_RETAIL_PDB 0x830168d4 (old: originalRuntimeFloatSetting468)
extern const char runtimeFloatSettingKey468[];
extern const float runtimeFloatSettingDefault468;
void DestroyOriginalRuntimeFloatSetting468();
extern SettingT<GameSettingCollection> fCombatDialogueAvoidThreatMaxElapsedTime; // src: XBOX_RETAIL_PDB 0x830168e0 (old: originalRuntimeFloatSetting469)
extern const char runtimeFloatSettingKey469[];
extern const float runtimeFloatSettingDefault469;
void DestroyOriginalRuntimeFloatSetting469();
extern SettingT<GameSettingCollection> fCombatDialogueFleeMinElapsedTime; // src: XBOX_RETAIL_PDB 0x830168ec (old: originalRuntimeFloatSetting470)
extern const char runtimeFloatSettingKey470[];
extern const float runtimeFloatSettingDefault470;
void DestroyOriginalRuntimeFloatSetting470();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting471;
extern const char runtimeFloatSettingKey471[];
extern const float runtimeFloatSettingDefault471;
void DestroyOriginalRuntimeFloatSetting471();
extern SettingT<GameSettingCollection> fCombatDetectionDialogueMaxElapsedTime; // src: XBOX_RETAIL_PDB 0x83016910 (old: originalRuntimeFloatSetting472)
extern const char runtimeFloatSettingKey472[];
extern const float runtimeFloatSettingDefault472;
void DestroyOriginalRuntimeFloatSetting472();
extern SettingT<GameSettingCollection> fCombatDetectionDialogueIdleMinElapsedTime; // src: XBOX_RETAIL_PDB 0x8301691c (old: originalRuntimeFloatSetting473)
extern const char runtimeFloatSettingKey473[];
extern const float runtimeFloatSettingDefault473;
void DestroyOriginalRuntimeFloatSetting473();
extern SettingT<GameSettingCollection> fCombatDetectionDialogueIdleMaxElapsedTime; // src: XBOX_RETAIL_PDB 0x83016928 (old: originalRuntimeFloatSetting474)
extern const char runtimeFloatSettingKey474[];
extern const float runtimeFloatSettingDefault474;
void DestroyOriginalRuntimeFloatSetting474();
extern SettingT<GameSettingCollection> fCombatThreatExtrudeRadiusMult; // src: XBOX_RETAIL_PDB 0x83016934 (old: originalRuntimeFloatSetting475)
extern const char runtimeFloatSettingKey475[];
extern const float runtimeFloatSettingDefault475;
void DestroyOriginalRuntimeFloatSetting475();
extern SettingT<GameSettingCollection> fCombatThreatExtrudeTime; // src: XBOX_RETAIL_PDB 0x83016940 (old: originalRuntimeFloatSetting476)
extern const char runtimeFloatSettingKey476[];
extern const float runtimeFloatSettingDefault476;
void DestroyOriginalRuntimeFloatSetting476();
extern SettingT<GameSettingCollection> fCombatThreatNegativeExtrudeTime; // src: XBOX_RETAIL_PDB 0x8301694c (old: originalRuntimeFloatSetting477)
extern const char runtimeFloatSettingKey477[];
extern const float runtimeFloatSettingDefault477;
void DestroyOriginalRuntimeFloatSetting477();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting478;
extern const char runtimeFloatSettingKey478[];
extern const float runtimeFloatSettingDefault478;
void DestroyOriginalRuntimeFloatSetting478();
extern SettingT<GameSettingCollection> fCombatThreatExplosiveObjectThreatTime; // src: XBOX_RETAIL_PDB 0x83016964 (old: originalRuntimeFloatSetting479)
extern const char runtimeFloatSettingKey479[];
extern const float runtimeFloatSettingDefault479;
void DestroyOriginalRuntimeFloatSetting479();
extern SettingT<GameSettingCollection> fCombatThreatDangerousObjectHealth; // src: XBOX_RETAIL_PDB 0x83016970 (old: originalRuntimeFloatSetting480)
extern const char runtimeFloatSettingKey480[];
extern const float runtimeFloatSettingDefault480;
void DestroyOriginalRuntimeFloatSetting480();
extern SettingT<GameSettingCollection> fCombatThreatSignificantScore; // src: XBOX_RETAIL_PDB 0x8301697c (old: originalRuntimeFloatSetting481)
extern const char runtimeFloatSettingKey481[];
extern const float runtimeFloatSettingDefault481;
void DestroyOriginalRuntimeFloatSetting481();
extern SettingT<GameSettingCollection> fCombatThreatProximityExplosionAvoidTime; // src: XBOX_RETAIL_PDB 0x83016994 (confidence: medium) (old: originalRuntimeFloatSetting482)
extern const char runtimeFloatSettingKey482[];
extern const float runtimeFloatSettingDefault482;
void DestroyOriginalRuntimeFloatSetting482();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting483;
extern const char runtimeFloatSettingKey483[];
extern const float runtimeFloatSettingDefault483;
void DestroyOriginalRuntimeFloatSetting483();
extern SettingT<GameSettingCollection> fCombatMusicNearCombatInnerRadius; // src: XBOX_RETAIL_PDB 0x830169b8 (old: originalRuntimeFloatSetting484)
extern const char runtimeFloatSettingKey484[];
extern const float runtimeFloatSettingDefault484;
void DestroyOriginalRuntimeFloatSetting484();
extern SettingT<GameSettingCollection> fCombatMusicNearCombatOuterRadius; // src: XBOX_RETAIL_PDB 0x830169c4 (old: originalRuntimeFloatSetting485)
extern const char runtimeFloatSettingKey485[];
extern const float runtimeFloatSettingDefault485;
void DestroyOriginalRuntimeFloatSetting485();
extern SettingT<GameSettingCollection> fCombatMusicPlayerTargetedThreatRatio; // src: XBOX_RETAIL_PDB 0x830169d0 (old: originalRuntimeFloatSetting486)
extern const char runtimeFloatSettingKey486[];
extern const float runtimeFloatSettingDefault486;
void DestroyOriginalRuntimeFloatSetting486();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting487;
extern const char runtimeFloatSettingKey487[];
extern const float runtimeFloatSettingDefault487;
void DestroyOriginalRuntimeFloatSetting487();
extern SettingT<GameSettingCollection> fCombatMusicGroupThreatRatioMax; // src: XBOX_RETAIL_PDB 0x830169f4 (old: originalRuntimeFloatSetting488)
extern const char runtimeFloatSettingKey488[];
extern const float runtimeFloatSettingDefault488;
void DestroyOriginalRuntimeFloatSetting488();
extern SettingT<GameSettingCollection> fCombatMusicPlayerCombatStrengthCap; // src: XBOX_RETAIL_PDB 0x83016a0c (old: originalRuntimeFloatSetting489)
extern const char runtimeFloatSettingKey489[];
extern const float runtimeFloatSettingDefault489;
void DestroyOriginalRuntimeFloatSetting489();
extern SettingT<GameSettingCollection> fCombatYieldTime; // src: XBOX_RETAIL_PDB 0x83016a24 (old: originalRuntimeFloatSetting490)
extern const char runtimeFloatSettingKey490[];
extern const float runtimeFloatSettingDefault490;
void DestroyOriginalRuntimeFloatSetting490();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting491;
extern const char runtimeFloatSettingKey491[];
extern const float runtimeFloatSettingDefault491;
void DestroyOriginalRuntimeFloatSetting491();
extern SettingT<GameSettingCollection> fCombatThreatRatioUpdateTime; // src: XBOX_RETAIL_PDB 0x83016a48 (old: originalRuntimeFloatSetting492)
extern const char runtimeFloatSettingKey492[];
extern const float runtimeFloatSettingDefault492;
void DestroyOriginalRuntimeFloatSetting492();
extern SettingT<GameSettingCollection> fCombatGroupCombatStrengthUpdateTime; // src: XBOX_RETAIL_PDB 0x83016a54 (old: originalRuntimeFloatSetting493)
extern const char runtimeFloatSettingKey493[];
extern const float runtimeFloatSettingDefault493;
void DestroyOriginalRuntimeFloatSetting493();
extern SettingT<GameSettingCollection> fCombatConfidenceModifierMin; // src: XBOX_RETAIL_PDB 0x83016a60 (old: originalRuntimeFloatSetting494)
extern const char runtimeFloatSettingKey494[];
extern const float runtimeFloatSettingDefault494;
void DestroyOriginalRuntimeFloatSetting494();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting495;
extern const char runtimeFloatSettingKey495[];
extern const float runtimeFloatSettingDefault495;
void DestroyOriginalRuntimeFloatSetting495();
extern SettingT<GameSettingCollection> fCombatLowTargetHitPercent; // src: XBOX_RETAIL_PDB 0x83016a78 (old: originalRuntimeFloatSetting496)
extern const char runtimeFloatSettingKey496[];
extern const float runtimeFloatSettingDefault496;
void DestroyOriginalRuntimeFloatSetting496();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting497;
extern const char runtimeFloatSettingKey497[];
extern const float runtimeFloatSettingDefault497;
void DestroyOriginalRuntimeFloatSetting497();
extern SettingT<GameSettingCollection> fCombatLowMaxAttackDistance; // src: XBOX_RETAIL_PDB 0x83016a90 (old: originalRuntimeFloatSetting498)
extern const char runtimeFloatSettingKey498[];
extern const float runtimeFloatSettingDefault498;
void DestroyOriginalRuntimeFloatSetting498();
extern SettingT<GameSettingCollection> fAIPowerAttackCreatureChance; // src: XBOX_RETAIL_PDB 0x83016a9c (old: originalRuntimeFloatSetting499)
extern const char runtimeFloatSettingKey499[];
extern const float runtimeFloatSettingDefault499;
void DestroyOriginalRuntimeFloatSetting499();
extern SettingT<GameSettingCollection> fAIPowerAttackNPCChance; // src: XBOX_RETAIL_PDB 0x83016aa8 (old: originalRuntimeFloatSetting500)
extern const char runtimeFloatSettingKey500[];
extern const float runtimeFloatSettingDefault500;
void DestroyOriginalRuntimeFloatSetting500();
extern SettingT<GameSettingCollection> fAIPowerAttackRecoilBonus; // src: XBOX_RETAIL_PDB 0x83016ab4 (old: originalRuntimeFloatSetting501)
extern const char runtimeFloatSettingKey501[];
extern const float runtimeFloatSettingDefault501;
void DestroyOriginalRuntimeFloatSetting501();
extern SettingT<GameSettingCollection> fAIPowerAttackKnockdownBonus; // src: XBOX_RETAIL_PDB 0x83016ac0 (old: originalRuntimeFloatSetting502)
extern const char runtimeFloatSettingKey502[];
extern const float runtimeFloatSettingDefault502;
void DestroyOriginalRuntimeFloatSetting502();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting503;
extern const char runtimeFloatSettingKey503[];
extern const float runtimeFloatSettingDefault503;
void DestroyOriginalRuntimeFloatSetting503();
extern SettingT<GameSettingCollection> fAIPowerAttackFatigueMult; // src: XBOX_RETAIL_PDB 0x83016ad8 (old: originalRuntimeFloatSetting504)
extern const char runtimeFloatSettingKey504[];
extern const float runtimeFloatSettingDefault504;
void DestroyOriginalRuntimeFloatSetting504();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting505;
extern const char runtimeFloatSettingKey505[];
extern const float runtimeFloatSettingDefault505;
void DestroyOriginalRuntimeFloatSetting505();
extern SettingT<GameSettingCollection> fDamageSkillMult; // src: XBOX_RETAIL_PDB 0x83016afc (old: originalRuntimeFloatSetting506)
extern const char runtimeFloatSettingKey506[];
extern const float runtimeFloatSettingDefault506;
void DestroyOriginalRuntimeFloatSetting506();
extern SettingT<GameSettingCollection> fDamageStrengthBase; // src: XBOX_RETAIL_PDB 0x83016b38 (old: originalRuntimeFloatSetting507)
extern const char runtimeFloatSettingKey507[];
extern const float runtimeFloatSettingDefault507;
void DestroyOriginalRuntimeFloatSetting507();
extern SettingT<GameSettingCollection> fDamageToArmorPercentage; // src: XBOX_RETAIL_PDB 0x83016b50 (old: originalRuntimeFloatSetting508)
extern const char runtimeFloatSettingKey508[];
extern const float runtimeFloatSettingDefault508;
void DestroyOriginalRuntimeFloatSetting508();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting509;
extern const char runtimeFloatSettingKey509[];
extern const float runtimeFloatSettingDefault509;
void DestroyOriginalRuntimeFloatSetting509();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting510;
extern const char runtimeFloatSettingKey510[];
extern const float runtimeFloatSettingDefault510;
void DestroyOriginalRuntimeFloatSetting510();
extern SettingT<GameSettingCollection> fDamagePowerAttackSideBonus; // src: XBOX_RETAIL_PDB 0x83016b74 (old: originalRuntimeFloatSetting511)
extern const char runtimeFloatSettingKey511[];
extern const float runtimeFloatSettingDefault511;
void DestroyOriginalRuntimeFloatSetting511();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting512;
extern const char runtimeFloatSettingKey512[];
extern const float runtimeFloatSettingDefault512;
void DestroyOriginalRuntimeFloatSetting512();
extern SettingT<GameSettingCollection> fDamagePowerAttackForwardBonus; // src: XBOX_RETAIL_PDB 0x83016b8c (old: originalRuntimeFloatSetting513)
extern const char runtimeFloatSettingKey513[];
extern const float runtimeFloatSettingDefault513;
void DestroyOriginalRuntimeFloatSetting513();
extern SettingT<GameSettingCollection> fDamageSneakAttackMult; // src: XBOX_RETAIL_PDB 0x83016b98 (old: originalRuntimeFloatSetting514)
extern const char runtimeFloatSettingKey514[];
extern const float runtimeFloatSettingDefault514;
void DestroyOriginalRuntimeFloatSetting514();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting515;
extern const char runtimeFloatSettingKey515[];
extern const float runtimeFloatSettingDefault515;
void DestroyOriginalRuntimeFloatSetting515();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting516;
extern const char runtimeFloatSettingKey516[];
extern const float runtimeFloatSettingDefault516;
void DestroyOriginalRuntimeFloatSetting516();
extern SettingT<GameSettingCollection> fAutoAimMaxDegrees; // src: XBOX_RETAIL_PDB 0x83016bbc (old: originalRuntimeFloatSetting517)
extern const char runtimeFloatSettingKey517[];
extern const float runtimeFloatSettingDefault517;
void DestroyOriginalRuntimeFloatSetting517();
extern SettingT<GameSettingCollection> fAutoAimMaxDegrees3rdPerson; // src: XBOX_RETAIL_PDB 0x83016bc8 (old: originalRuntimeFloatSetting518)
extern const char runtimeFloatSettingKey518[];
extern const float runtimeFloatSettingDefault518;
void DestroyOriginalRuntimeFloatSetting518();
extern SettingT<GameSettingCollection> fAutoAimMaxDegreesVATS; // src: XBOX_RETAIL_PDB 0x83016bd4 (old: originalRuntimeFloatSetting519)
extern const char runtimeFloatSettingKey519[];
extern const float runtimeFloatSettingDefault519;
void DestroyOriginalRuntimeFloatSetting519();
extern SettingT<GameSettingCollection> fAutoAimMaxDegreesMelee; // src: XBOX_RETAIL_PDB 0x83016be0 (old: originalRuntimeFloatSetting520)
extern const char runtimeFloatSettingKey520[];
extern const float runtimeFloatSettingDefault520;
void DestroyOriginalRuntimeFloatSetting520();
extern SettingT<GameSettingCollection> fAutoAimMaxDegreesMiss; // src: XBOX_RETAIL_PDB 0x83016bec (old: originalRuntimeFloatSetting521)
extern const char runtimeFloatSettingKey521[];
extern const float runtimeFloatSettingDefault521;
void DestroyOriginalRuntimeFloatSetting521();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting522;
extern const char runtimeFloatSettingKey522[];
extern const float runtimeFloatSettingDefault522;
void DestroyOriginalRuntimeFloatSetting522();
extern SettingT<GameSettingCollection> fAutoAimMissRatioHigh; // src: XBOX_RETAIL_PDB 0x83016c10 (old: originalRuntimeFloatSetting523)
extern const char runtimeFloatSettingKey523[];
extern const float runtimeFloatSettingDefault523;
void DestroyOriginalRuntimeFloatSetting523();
extern SettingT<GameSettingCollection> fDOFDistanceMult; // src: XBOX_RETAIL_PDB 0x83016c1c (old: originalRuntimeFloatSetting524)
extern const char runtimeFloatSettingKey524[];
extern const float runtimeFloatSettingDefault524;
void DestroyOriginalRuntimeFloatSetting524();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting525;
extern const char runtimeFloatSettingKey525[];
extern const float runtimeFloatSettingDefault525;
void DestroyOriginalRuntimeFloatSetting525();
extern SettingT<GameSettingCollection> fIronSightsDOFStrengthCap; // src: XBOX_RETAIL_PDB 0x83016c34 (old: originalRuntimeFloatSetting526)
extern const char runtimeFloatSettingKey526[];
extern const float runtimeFloatSettingDefault526;
void DestroyOriginalRuntimeFloatSetting526();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting527;
extern const char runtimeFloatSettingKey527[];
extern const float runtimeFloatSettingDefault527;
void DestroyOriginalRuntimeFloatSetting527();
extern SettingT<GameSettingCollection> fIronSightsDOFRange; // src: XBOX_RETAIL_PDB 0x83016c4c (old: originalRuntimeFloatSetting528)
extern const char runtimeFloatSettingKey528[];
extern const float runtimeFloatSettingDefault528;
void DestroyOriginalRuntimeFloatSetting528();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting529;
extern const char runtimeFloatSettingKey529[];
extern const float runtimeFloatSettingDefault529;
void DestroyOriginalRuntimeFloatSetting529();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting530;
extern const char runtimeFloatSettingKey530[];
extern const float runtimeFloatSettingDefault530;
void DestroyOriginalRuntimeFloatSetting530();
extern SettingT<GameSettingCollection> fVATSRadialStrength; // src: XBOX_RETAIL_PDB 0x83016c7c (old: originalRuntimeFloatSetting531)
extern const char runtimeFloatSettingKey531[];
extern const float runtimeFloatSettingDefault531;
void DestroyOriginalRuntimeFloatSetting531();
extern SettingT<GameSettingCollection> fVATSRadialRampup; // src: XBOX_RETAIL_PDB 0x83016c88 (old: originalRuntimeFloatSetting532)
extern const char runtimeFloatSettingKey532[];
extern const float runtimeFloatSettingDefault532;
void DestroyOriginalRuntimeFloatSetting532();
extern SettingT<GameSettingCollection> fVATSRadialStart; // src: XBOX_RETAIL_PDB 0x83016c94 (old: originalRuntimeFloatSetting533)
extern const char runtimeFloatSettingKey533[];
extern const float runtimeFloatSettingDefault533;
void DestroyOriginalRuntimeFloatSetting533();
extern SettingT<GameSettingCollection> fIronSightsMotionBlur; // src: XBOX_RETAIL_PDB 0x83016ca0 (old: originalRuntimeFloatSetting534)
extern const char runtimeFloatSettingKey534[];
extern const float runtimeFloatSettingDefault534;
void DestroyOriginalRuntimeFloatSetting534();
extern SettingT<GameSettingCollection> fIronSightsGunMotionBlur; // src: XBOX_RETAIL_PDB 0x83016cac (old: originalRuntimeFloatSetting535)
extern const char runtimeFloatSettingKey535[];
extern const float runtimeFloatSettingDefault535;
void DestroyOriginalRuntimeFloatSetting535();
extern SettingT<GameSettingCollection> fObjectMotionBlur; // src: XBOX_RETAIL_PDB 0x83016cc4 (old: originalRuntimeFloatSetting536)
extern const char runtimeFloatSettingKey536[];
extern const float runtimeFloatSettingDefault536;
void DestroyOriginalRuntimeFloatSetting536();
extern SettingT<GameSettingCollection> fVATSPlayerTimeUpdateMult; // src: XBOX_RETAIL_PDB 0x83016cd0 (old: originalRuntimeFloatSetting537)
extern const char runtimeFloatSettingKey537[];
extern const float runtimeFloatSettingDefault537;
void DestroyOriginalRuntimeFloatSetting537();
extern SettingT<GameSettingCollection> fVATSShotBurstTime; // src: XBOX_RETAIL_PDB 0x83016ce8 (old: originalRuntimeFloatSetting538)
extern const char runtimeFloatSettingKey538[];
extern const float runtimeFloatSettingDefault538;
void DestroyOriginalRuntimeFloatSetting538();
extern SettingT<GameSettingCollection> fVATSShotLongBurstTime; // src: XBOX_RETAIL_PDB 0x83016cf4 (old: originalRuntimeFloatSetting539)
extern const char runtimeFloatSettingKey539[];
extern const float runtimeFloatSettingDefault539;
void DestroyOriginalRuntimeFloatSetting539();
extern SettingT<GameSettingCollection> fVATSCameraMaxTime; // src: XBOX_RETAIL_PDB 0x83016d0c (old: originalRuntimeFloatSetting540)
extern const char runtimeFloatSettingKey540[];
extern const float runtimeFloatSettingDefault540;
void DestroyOriginalRuntimeFloatSetting540();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting541;
extern const char runtimeFloatSettingKey541[];
extern const float runtimeFloatSettingDefault541;
void DestroyOriginalRuntimeFloatSetting541();
extern SettingT<GameSettingCollection> fVATSImageSpaceTransitionTime; // src: XBOX_RETAIL_PDB 0x83016d30 (old: originalRuntimeFloatSetting542)
extern const char runtimeFloatSettingKey542[];
extern const float runtimeFloatSettingDefault542;
void DestroyOriginalRuntimeFloatSetting542();
extern SettingT<GameSettingCollection> fVATSPlaybackDelay; // src: XBOX_RETAIL_PDB 0x83016d3c (old: originalRuntimeFloatSetting543)
extern const char runtimeFloatSettingKey543[];
extern const float runtimeFloatSettingDefault543;
void DestroyOriginalRuntimeFloatSetting543();
extern SettingT<GameSettingCollection> fVATSCamTransRBStrengthCap; // src: XBOX_RETAIL_PDB 0x83016d48 (old: originalRuntimeFloatSetting544)
extern const char runtimeFloatSettingKey544[];
extern const float runtimeFloatSettingDefault544;
void DestroyOriginalRuntimeFloatSetting544();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting545;
extern const char runtimeFloatSettingKey545[];
extern const float runtimeFloatSettingDefault545;
void DestroyOriginalRuntimeFloatSetting545();
extern SettingT<GameSettingCollection> fVATSMeleeMaxDistance; // src: XBOX_RETAIL_PDB 0x83016d90 (old: originalRuntimeFloatSetting546)
extern const char runtimeFloatSettingKey546[];
extern const float runtimeFloatSettingDefault546;
void DestroyOriginalRuntimeFloatSetting546();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting547;
extern const char runtimeFloatSettingKey547[];
extern const float runtimeFloatSettingDefault547;
void DestroyOriginalRuntimeFloatSetting547();
extern SettingT<GameSettingCollection> fVATSStrangerDistance; // src: XBOX_RETAIL_PDB 0x83016da8 (old: originalRuntimeFloatSetting548)
extern const char runtimeFloatSettingKey548[];
extern const float runtimeFloatSettingDefault548;
void DestroyOriginalRuntimeFloatSetting548();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting549;
extern const char runtimeFloatSettingKey549[];
extern const float runtimeFloatSettingDefault549;
void DestroyOriginalRuntimeFloatSetting549();
extern SettingT<GameSettingCollection> fVATSFortuneOdds; // src: XBOX_RETAIL_PDB 0x83016dc0 (old: originalRuntimeFloatSetting550)
extern const char runtimeFloatSettingKey550[];
extern const float runtimeFloatSettingDefault550;
void DestroyOriginalRuntimeFloatSetting550();
extern SettingT<GameSettingCollection> fVATSParalyzePalmChance; // src: XBOX_RETAIL_PDB 0x83016de4 (old: originalRuntimeFloatSetting551)
extern const char runtimeFloatSettingKey551[];
extern const float runtimeFloatSettingDefault551;
void DestroyOriginalRuntimeFloatSetting551();
extern SettingT<GameSettingCollection> fVATSGrenadeSuccessMaxDistance; // src: XBOX_RETAIL_PDB 0x83016dfc (old: originalRuntimeFloatSetting552)
extern const char runtimeFloatSettingKey552[];
extern const float runtimeFloatSettingDefault552;
void DestroyOriginalRuntimeFloatSetting552();
extern SettingT<GameSettingCollection> fVATSCriticalChanceBonus; // src: XBOX_RETAIL_PDB 0x83016e08 (old: originalRuntimeFloatSetting553)
extern const char runtimeFloatSettingKey553[];
extern const float runtimeFloatSettingDefault553;
void DestroyOriginalRuntimeFloatSetting553();
extern SettingT<GameSettingCollection> fVATSH2HWarpDistanceMult; // src: XBOX_RETAIL_PDB 0x83016e14 (old: originalRuntimeFloatSetting554)
extern const char runtimeFloatSettingKey554[];
extern const float runtimeFloatSettingDefault554;
void DestroyOriginalRuntimeFloatSetting554();
extern SettingT<GameSettingCollection> fVATSMeleeWarpDistanceMult; // src: XBOX_RETAIL_PDB 0x83016e20 (old: originalRuntimeFloatSetting555)
extern const char runtimeFloatSettingKey555[];
extern const float runtimeFloatSettingDefault555;
void DestroyOriginalRuntimeFloatSetting555();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting556;
extern const char runtimeFloatSettingKey556[];
extern const float runtimeFloatSettingDefault556;
void DestroyOriginalRuntimeFloatSetting556();
extern SettingT<GameSettingCollection> fVATSAutomaticMeleeDamageMult; // src: XBOX_RETAIL_PDB 0x83016e38 (old: originalRuntimeFloatSetting557)
extern const char runtimeFloatSettingKey557[];
extern const float runtimeFloatSettingDefault557;
void DestroyOriginalRuntimeFloatSetting557();
extern SettingT<GameSettingCollection> fWeaponConditionJam1; // src: XBOX_RETAIL_PDB 0x83016e44 (old: originalRuntimeFloatSetting558)
extern const char runtimeFloatSettingKey558[];
extern const float runtimeFloatSettingDefault558;
void DestroyOriginalRuntimeFloatSetting558();
extern SettingT<GameSettingCollection> fWeaponConditionJam2; // src: XBOX_RETAIL_PDB 0x83016e50 (old: originalRuntimeFloatSetting559)
extern const char runtimeFloatSettingKey559[];
extern const float runtimeFloatSettingDefault559;
void DestroyOriginalRuntimeFloatSetting559();
extern SettingT<GameSettingCollection> fWeaponConditionJam3; // src: XBOX_RETAIL_PDB 0x83016e5c (old: originalRuntimeFloatSetting560)
extern const char runtimeFloatSettingKey560[];
extern const float runtimeFloatSettingDefault560;
void DestroyOriginalRuntimeFloatSetting560();
extern SettingT<GameSettingCollection> fWeaponConditionJam4; // src: XBOX_RETAIL_PDB 0x83016e68 (old: originalRuntimeFloatSetting561)
extern const char runtimeFloatSettingKey561[];
extern const float runtimeFloatSettingDefault561;
void DestroyOriginalRuntimeFloatSetting561();
extern SettingT<GameSettingCollection> fWeaponConditionRateOfFire1; // src: XBOX_RETAIL_PDB 0x83016ebc (old: originalRuntimeFloatSetting562)
extern const char runtimeFloatSettingKey562[];
extern const float runtimeFloatSettingDefault562;
void DestroyOriginalRuntimeFloatSetting562();
extern SettingT<GameSettingCollection> fWeaponConditionRateOfFire2; // src: XBOX_RETAIL_PDB 0x83016ec8 (old: originalRuntimeFloatSetting563)
extern const char runtimeFloatSettingKey563[];
extern const float runtimeFloatSettingDefault563;
void DestroyOriginalRuntimeFloatSetting563();
extern SettingT<GameSettingCollection> fWeaponConditionRateOfFire3; // src: XBOX_RETAIL_PDB 0x83016ed4 (old: originalRuntimeFloatSetting564)
extern const char runtimeFloatSettingKey564[];
extern const float runtimeFloatSettingDefault564;
void DestroyOriginalRuntimeFloatSetting564();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting565;
extern const char runtimeFloatSettingKey565[];
extern const float runtimeFloatSettingDefault565;
void DestroyOriginalRuntimeFloatSetting565();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting566;
extern const char runtimeFloatSettingKey566[];
extern const float runtimeFloatSettingDefault566;
void DestroyOriginalRuntimeFloatSetting566();
extern SettingT<GameSettingCollection> fWeaponConditionRateOfFire6; // src: XBOX_RETAIL_PDB 0x83016ef8 (old: originalRuntimeFloatSetting567)
extern const char runtimeFloatSettingKey567[];
extern const float runtimeFloatSettingDefault567;
void DestroyOriginalRuntimeFloatSetting567();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting568;
extern const char runtimeFloatSettingKey568[];
extern const float runtimeFloatSettingDefault568;
void DestroyOriginalRuntimeFloatSetting568();
extern SettingT<GameSettingCollection> fWeaponConditionRateOfFire8; // src: XBOX_RETAIL_PDB 0x83016f10 (old: originalRuntimeFloatSetting569)
extern const char runtimeFloatSettingKey569[];
extern const float runtimeFloatSettingDefault569;
void DestroyOriginalRuntimeFloatSetting569();
extern SettingT<GameSettingCollection> fWeaponConditionRateOfFire9; // src: XBOX_RETAIL_PDB 0x83016f1c (old: originalRuntimeFloatSetting570)
extern const char runtimeFloatSettingKey570[];
extern const float runtimeFloatSettingDefault570;
void DestroyOriginalRuntimeFloatSetting570();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting571;
extern const char runtimeFloatSettingKey571[];
extern const float runtimeFloatSettingDefault571;
void DestroyOriginalRuntimeFloatSetting571();
extern SettingT<GameSettingCollection> fWeaponConditionReloadJam3; // src: XBOX_RETAIL_PDB 0x83016f4c (old: originalRuntimeFloatSetting572)
extern const char runtimeFloatSettingKey572[];
extern const float runtimeFloatSettingDefault572;
void DestroyOriginalRuntimeFloatSetting572();
extern SettingT<GameSettingCollection> fWeaponConditionReloadJam4; // src: XBOX_RETAIL_PDB 0x83016f58 (old: originalRuntimeFloatSetting573)
extern const char runtimeFloatSettingKey573[];
extern const float runtimeFloatSettingDefault573;
void DestroyOriginalRuntimeFloatSetting573();
extern SettingT<GameSettingCollection> fWeaponConditionReloadJam5; // src: XBOX_RETAIL_PDB 0x83016f64 (old: originalRuntimeFloatSetting574)
extern const char runtimeFloatSettingKey574[];
extern const float runtimeFloatSettingDefault574;
void DestroyOriginalRuntimeFloatSetting574();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting575;
extern const char runtimeFloatSettingKey575[];
extern const float runtimeFloatSettingDefault575;
void DestroyOriginalRuntimeFloatSetting575();
extern SettingT<GameSettingCollection> fWeaponConditionSpread3; // src: XBOX_RETAIL_PDB 0x83016fc4 (old: originalRuntimeFloatSetting576)
extern const char runtimeFloatSettingKey576[];
extern const float runtimeFloatSettingDefault576;
void DestroyOriginalRuntimeFloatSetting576();
extern SettingT<GameSettingCollection> fWeaponConditionSpread4; // src: XBOX_RETAIL_PDB 0x83016fd0 (old: originalRuntimeFloatSetting577)
extern const char runtimeFloatSettingKey577[];
extern const float runtimeFloatSettingDefault577;
void DestroyOriginalRuntimeFloatSetting577();
extern SettingT<GameSettingCollection> fWeaponConditionSpread5; // src: XBOX_RETAIL_PDB 0x83016fdc (old: originalRuntimeFloatSetting578)
extern const char runtimeFloatSettingKey578[];
extern const float runtimeFloatSettingDefault578;
void DestroyOriginalRuntimeFloatSetting578();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting579;
extern const char runtimeFloatSettingKey579[];
extern const float runtimeFloatSettingDefault579;
void DestroyOriginalRuntimeFloatSetting579();
extern SettingT<GameSettingCollection> fWeaponConditionSpread7; // src: XBOX_RETAIL_PDB 0x83016ff4 (old: originalRuntimeFloatSetting580)
extern const char runtimeFloatSettingKey580[];
extern const float runtimeFloatSettingDefault580;
void DestroyOriginalRuntimeFloatSetting580();
extern SettingT<GameSettingCollection> fWeaponConditionSpread8; // src: XBOX_RETAIL_PDB 0x83017000 (old: originalRuntimeFloatSetting581)
extern const char runtimeFloatSettingKey581[];
extern const float runtimeFloatSettingDefault581;
void DestroyOriginalRuntimeFloatSetting581();
extern SettingT<GameSettingCollection> fWeaponConditionSpread9; // src: XBOX_RETAIL_PDB 0x8301700c (old: originalRuntimeFloatSetting582)
extern const char runtimeFloatSettingKey582[];
extern const float runtimeFloatSettingDefault582;
void DestroyOriginalRuntimeFloatSetting582();
extern SettingT<GameSettingCollection> fWeapStrengthReqPenalty; // src: XBOX_RETAIL_PDB 0x83017024 (old: originalRuntimeFloatSetting583)
extern const char runtimeFloatSettingKey583[];
extern const float runtimeFloatSettingDefault583;
void DestroyOriginalRuntimeFloatSetting583();
extern SettingT<GameSettingCollection> fWeapSkillReqPenalty; // src: XBOX_RETAIL_PDB 0x83017030 (old: originalRuntimeFloatSetting584)
extern const char runtimeFloatSettingKey584[];
extern const float runtimeFloatSettingDefault584;
void DestroyOriginalRuntimeFloatSetting584();
extern SettingT<GameSettingCollection> fHandDamageStrengthMult; // src: XBOX_RETAIL_PDB 0x83017060 (old: originalRuntimeFloatSetting585)
extern const char runtimeFloatSettingKey585[];
extern const float runtimeFloatSettingDefault585;
void DestroyOriginalRuntimeFloatSetting585();
extern SettingT<GameSettingCollection> fHandHealthMax; // src: XBOX_RETAIL_PDB 0x83017078 (old: originalRuntimeFloatSetting586)
extern const char runtimeFloatSettingKey586[];
extern const float runtimeFloatSettingDefault586;
void DestroyOriginalRuntimeFloatSetting586();
extern SettingT<GameSettingCollection> fHandFatigueDamageMult; // src: XBOX_RETAIL_PDB 0x83017084 (old: originalRuntimeFloatSetting587)
extern const char runtimeFloatSettingKey587[];
extern const float runtimeFloatSettingDefault587;
void DestroyOriginalRuntimeFloatSetting587();
extern SettingT<GameSettingCollection> fHandReachMult; // src: XBOX_RETAIL_PDB 0x8301709c (old: originalRuntimeFloatSetting588)
extern const char runtimeFloatSettingKey588[];
extern const float runtimeFloatSettingDefault588;
void DestroyOriginalRuntimeFloatSetting588();
extern SettingT<GameSettingCollection> fBlockMax; // src: XBOX_RETAIL_PDB 0x83017108 (old: originalRuntimeFloatSetting589)
extern const char runtimeFloatSettingKey589[];
extern const float runtimeFloatSettingDefault589;
void DestroyOriginalRuntimeFloatSetting589();
extern SettingT<GameSettingCollection> fBlockAmountWeaponMult; // src: XBOX_RETAIL_PDB 0x83017114 (old: originalRuntimeFloatSetting590)
extern const char runtimeFloatSettingKey590[];
extern const float runtimeFloatSettingDefault590;
void DestroyOriginalRuntimeFloatSetting590();
extern SettingT<GameSettingCollection> fBlockAmountHandToHandMult; // src: XBOX_RETAIL_PDB 0x83017120 (old: originalRuntimeFloatSetting591)
extern const char runtimeFloatSettingKey591[];
extern const float runtimeFloatSettingDefault591;
void DestroyOriginalRuntimeFloatSetting591();
extern SettingT<GameSettingCollection> fBlockScoreNoShieldMult; // src: XBOX_RETAIL_PDB 0x8301712c (old: originalRuntimeFloatSetting592)
extern const char runtimeFloatSettingKey592[];
extern const float runtimeFloatSettingDefault592;
void DestroyOriginalRuntimeFloatSetting592();
extern SettingT<GameSettingCollection> fCombatMinEngageDistance; // src: XBOX_RETAIL_PDB 0x83017138 (old: originalRuntimeFloatSetting593)
extern const char runtimeFloatSettingKey593[];
extern const float runtimeFloatSettingDefault593;
void DestroyOriginalRuntimeFloatSetting593();
extern SettingT<GameSettingCollection> fCombatDistance; // src: XBOX_RETAIL_PDB 0x83017144 (old: originalRuntimeFloatSetting594)
extern const char runtimeFloatSettingKey594[];
extern const float runtimeFloatSettingDefault594;
void DestroyOriginalRuntimeFloatSetting594();
extern SettingT<GameSettingCollection> fCombatHitConeAngle; // src: XBOX_RETAIL_PDB 0x83017150 (old: originalRuntimeFloatSetting595)
extern const char runtimeFloatSettingKey595[];
extern const float runtimeFloatSettingDefault595;
void DestroyOriginalRuntimeFloatSetting595();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting596;
extern const char runtimeFloatSettingKey596[];
extern const float runtimeFloatSettingDefault596;
void DestroyOriginalRuntimeFloatSetting596();
extern SettingT<GameSettingCollection> fCombatStepAdvanceDistance; // src: XBOX_RETAIL_PDB 0x83017168 (old: originalRuntimeFloatSetting597)
extern const char runtimeFloatSettingKey597[];
extern const float runtimeFloatSettingDefault597;
void DestroyOriginalRuntimeFloatSetting597();
extern SettingT<GameSettingCollection> fCombatSpeakAttackChance; // src: XBOX_RETAIL_PDB 0x83017174 (old: originalRuntimeFloatSetting598)
extern const char runtimeFloatSettingKey598[];
extern const float runtimeFloatSettingDefault598;
void DestroyOriginalRuntimeFloatSetting598();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting599;
extern const char runtimeFloatSettingKey599[];
extern const float runtimeFloatSettingDefault599;
void DestroyOriginalRuntimeFloatSetting599();
extern SettingT<GameSettingCollection> fCombatSpeakTauntChance; // src: XBOX_RETAIL_PDB 0x8301718c (old: originalRuntimeFloatSetting600)
extern const char runtimeFloatSettingKey600[];
extern const float runtimeFloatSettingDefault600;
void DestroyOriginalRuntimeFloatSetting600();
extern SettingT<GameSettingCollection> fCombatSpeakHitChance; // src: XBOX_RETAIL_PDB 0x83017198 (old: originalRuntimeFloatSetting601)
extern const char runtimeFloatSettingKey601[];
extern const float runtimeFloatSettingDefault601;
void DestroyOriginalRuntimeFloatSetting601();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting602;
extern const char runtimeFloatSettingKey602[];
extern const float runtimeFloatSettingDefault602;
void DestroyOriginalRuntimeFloatSetting602();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting603;
extern const char runtimeFloatSettingKey603[];
extern const float runtimeFloatSettingDefault603;
void DestroyOriginalRuntimeFloatSetting603();
extern SettingT<GameSettingCollection> fCombatSweepHitConeAngle; // src: XBOX_RETAIL_PDB 0x830171c8 (old: originalRuntimeFloatSetting604)
extern const char runtimeFloatSettingKey604[];
extern const float runtimeFloatSettingDefault604;
void DestroyOriginalRuntimeFloatSetting604();
extern SettingT<GameSettingCollection> fCombatOverheadHitConeAngle; // src: XBOX_RETAIL_PDB 0x830171d4 (old: originalRuntimeFloatSetting605)
extern const char runtimeFloatSettingKey605[];
extern const float runtimeFloatSettingDefault605;
void DestroyOriginalRuntimeFloatSetting605();
extern SettingT<GameSettingCollection> fCombatUppercutHitConeAngle; // src: XBOX_RETAIL_PDB 0x830171e0 (old: originalRuntimeFloatSetting606)
extern const char runtimeFloatSettingKey606[];
extern const float runtimeFloatSettingDefault606;
void DestroyOriginalRuntimeFloatSetting606();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting607;
extern const char runtimeFloatSettingKey607[];
extern const float runtimeFloatSettingDefault607;
void DestroyOriginalRuntimeFloatSetting607();
extern SettingT<GameSettingCollection> fCombatStaffTimer; // src: XBOX_RETAIL_PDB 0x830171f8 (old: originalRuntimeFloatSetting608)
extern const char runtimeFloatSettingKey608[];
extern const float runtimeFloatSettingDefault608;
void DestroyOriginalRuntimeFloatSetting608();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting609;
extern const char runtimeFloatSettingKey609[];
extern const float runtimeFloatSettingDefault609;
void DestroyOriginalRuntimeFloatSetting609();
extern SettingT<GameSettingCollection> fKnockdownChance; // src: XBOX_RETAIL_PDB 0x83017234 (old: originalRuntimeFloatSetting610)
extern const char runtimeFloatSettingKey610[];
extern const float runtimeFloatSettingDefault610;
void DestroyOriginalRuntimeFloatSetting610();
extern SettingT<GameSettingCollection> fKnockbackAgilMult; // src: XBOX_RETAIL_PDB 0x8301724c (old: originalRuntimeFloatSetting611)
extern const char runtimeFloatSettingKey611[];
extern const float runtimeFloatSettingDefault611;
void DestroyOriginalRuntimeFloatSetting611();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting612;
extern const char runtimeFloatSettingKey612[];
extern const float runtimeFloatSettingDefault612;
void DestroyOriginalRuntimeFloatSetting612();
extern SettingT<GameSettingCollection> fKnockbackDamageMult; // src: XBOX_RETAIL_PDB 0x83017264 (old: originalRuntimeFloatSetting613)
extern const char runtimeFloatSettingKey613[];
extern const float runtimeFloatSettingDefault613;
void DestroyOriginalRuntimeFloatSetting613();
extern SettingT<GameSettingCollection> fKnockbackForceMax; // src: XBOX_RETAIL_PDB 0x83017270 (old: originalRuntimeFloatSetting614)
extern const char runtimeFloatSettingKey614[];
extern const float runtimeFloatSettingDefault614;
void DestroyOriginalRuntimeFloatSetting614();
extern SettingT<GameSettingCollection> fFatigueAttackWeaponBase; // src: XBOX_RETAIL_PDB 0x83017288 (old: originalRuntimeFloatSetting615)
extern const char runtimeFloatSettingKey615[];
extern const float runtimeFloatSettingDefault615;
void DestroyOriginalRuntimeFloatSetting615();
extern SettingT<GameSettingCollection> fFatigueAttackWeaponMult; // src: XBOX_RETAIL_PDB 0x83017294 (old: originalRuntimeFloatSetting616)
extern const char runtimeFloatSettingKey616[];
extern const float runtimeFloatSettingDefault616;
void DestroyOriginalRuntimeFloatSetting616();
extern SettingT<GameSettingCollection> fPowerAttackFatiguePenalty; // src: XBOX_RETAIL_PDB 0x830172a0 (old: originalRuntimeFloatSetting617)
extern const char runtimeFloatSettingKey617[];
extern const float runtimeFloatSettingDefault617;
void DestroyOriginalRuntimeFloatSetting617();
extern SettingT<GameSettingCollection> fFatigueBlockSkillBase; // src: XBOX_RETAIL_PDB 0x830172c4 (old: originalRuntimeFloatSetting618)
extern const char runtimeFloatSettingKey618[];
extern const float runtimeFloatSettingDefault618;
void DestroyOriginalRuntimeFloatSetting618();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting619;
extern const char runtimeFloatSettingKey619[];
extern const float runtimeFloatSettingDefault619;
void DestroyOriginalRuntimeFloatSetting619();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting620;
extern const char runtimeFloatSettingKey620[];
extern const float runtimeFloatSettingDefault620;
void DestroyOriginalRuntimeFloatSetting620();
extern SettingT<GameSettingCollection> fMarksmanFatigueBurnPerShot; // src: XBOX_RETAIL_PDB 0x830172f4 (old: originalRuntimeFloatSetting621)
extern const char runtimeFloatSettingKey621[];
extern const float runtimeFloatSettingDefault621;
void DestroyOriginalRuntimeFloatSetting621();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting622;
extern const char runtimeFloatSettingKey622[];
extern const float runtimeFloatSettingDefault622;
void DestroyOriginalRuntimeFloatSetting622();
extern SettingT<GameSettingCollection> fFleeDistanceInterior; // src: XBOX_RETAIL_PDB 0x8301730c (old: originalRuntimeFloatSetting623)
extern const char runtimeFloatSettingKey623[];
extern const float runtimeFloatSettingDefault623;
void DestroyOriginalRuntimeFloatSetting623();
extern SettingT<GameSettingCollection> fFleeDoneDistanceExterior; // src: XBOX_RETAIL_PDB 0x83017318 (old: originalRuntimeFloatSetting624)
extern const char runtimeFloatSettingKey624[];
extern const float runtimeFloatSettingDefault624;
void DestroyOriginalRuntimeFloatSetting624();
extern SettingT<GameSettingCollection> fFleeDoneDistanceInterior; // src: XBOX_RETAIL_PDB 0x83017324 (old: originalRuntimeFloatSetting625)
extern const char runtimeFloatSettingKey625[];
extern const float runtimeFloatSettingDefault625;
void DestroyOriginalRuntimeFloatSetting625();
extern SettingT<GameSettingCollection> fAICombatFleeScoreThreshold; // src: XBOX_RETAIL_PDB 0x83017330 (old: originalRuntimeFloatSetting626)
extern const char runtimeFloatSettingKey626[];
extern const float runtimeFloatSettingDefault626;
void DestroyOriginalRuntimeFloatSetting626();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting627;
extern const char runtimeFloatSettingKey627[];
extern const float runtimeFloatSettingDefault627;
void DestroyOriginalRuntimeFloatSetting627();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting628;
extern const char runtimeFloatSettingKey628[];
extern const float runtimeFloatSettingDefault628;
void DestroyOriginalRuntimeFloatSetting628();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting629;
extern const char runtimeFloatSettingKey629[];
extern const float runtimeFloatSettingDefault629;
void DestroyOriginalRuntimeFloatSetting629();
extern SettingT<GameSettingCollection> fGunSpreadNPCArmBase; // src: XBOX_RETAIL_PDB 0x83017384 (old: originalRuntimeFloatSetting630)
extern const char runtimeFloatSettingKey630[];
extern const float runtimeFloatSettingDefault630;
void DestroyOriginalRuntimeFloatSetting630();
extern SettingT<GameSettingCollection> fGunSpreadHeadMult; // src: XBOX_RETAIL_PDB 0x830173a8 (old: originalRuntimeFloatSetting631)
extern const char runtimeFloatSettingKey631[];
extern const float runtimeFloatSettingDefault631;
void DestroyOriginalRuntimeFloatSetting631();
extern SettingT<GameSettingCollection> fGunSpreadDriftMult; // src: XBOX_RETAIL_PDB 0x830173c0 (old: originalRuntimeFloatSetting632)
extern const char runtimeFloatSettingKey632[];
extern const float runtimeFloatSettingDefault632;
void DestroyOriginalRuntimeFloatSetting632();
extern SettingT<GameSettingCollection> fGunSpreadIronSightsMult; // src: XBOX_RETAIL_PDB 0x830173d8 (old: originalRuntimeFloatSetting633)
extern const char runtimeFloatSettingKey633[];
extern const float runtimeFloatSettingDefault633;
void DestroyOriginalRuntimeFloatSetting633();
extern SettingT<GameSettingCollection> fGunSpreadCrouchMult; // src: XBOX_RETAIL_PDB 0x830173f0 (old: originalRuntimeFloatSetting634)
extern const char runtimeFloatSettingKey634[];
extern const float runtimeFloatSettingDefault634;
void DestroyOriginalRuntimeFloatSetting634();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting635;
extern const char runtimeFloatSettingKey635[];
extern const float runtimeFloatSettingDefault635;
void DestroyOriginalRuntimeFloatSetting635();
extern SettingT<GameSettingCollection> fGunShellEjectSpeed; // src: XBOX_RETAIL_PDB 0x83017438 (old: originalRuntimeFloatSetting636)
extern const char runtimeFloatSettingKey636[];
extern const float runtimeFloatSettingDefault636;
void DestroyOriginalRuntimeFloatSetting636();
extern SettingT<GameSettingCollection> fGunShellLifetime; // src: XBOX_RETAIL_PDB 0x83017444 (old: originalRuntimeFloatSetting637)
extern const char runtimeFloatSettingKey637[];
extern const float runtimeFloatSettingDefault637;
void DestroyOriginalRuntimeFloatSetting637();
extern SettingT<GameSettingCollection> fGunShellDirectionRandomize; // src: XBOX_RETAIL_PDB 0x83017450 (old: originalRuntimeFloatSetting638)
extern const char runtimeFloatSettingKey638[];
extern const float runtimeFloatSettingDefault638;
void DestroyOriginalRuntimeFloatSetting638();
extern SettingT<GameSettingCollection> fGunShellRotateRandomize; // src: XBOX_RETAIL_PDB 0x8301745c (old: originalRuntimeFloatSetting639)
extern const char runtimeFloatSettingKey639[];
extern const float runtimeFloatSettingDefault639;
void DestroyOriginalRuntimeFloatSetting639();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting640;
extern const char runtimeFloatSettingKey640[];
extern const float runtimeFloatSettingDefault640;
void DestroyOriginalRuntimeFloatSetting640();
extern SettingT<GameSettingCollection> fGunDecalCameraDistance; // src: XBOX_RETAIL_PDB 0x83017474 (old: originalRuntimeFloatSetting641)
extern const char runtimeFloatSettingKey641[];
extern const float runtimeFloatSettingDefault641;
void DestroyOriginalRuntimeFloatSetting641();
extern SettingT<GameSettingCollection> fGunParticleCameraDistance; // src: XBOX_RETAIL_PDB 0x83017480 (old: originalRuntimeFloatSetting642)
extern const char runtimeFloatSettingKey642[];
extern const float runtimeFloatSettingDefault642;
void DestroyOriginalRuntimeFloatSetting642();
extern SettingT<GameSettingCollection> fNonAttackGunWobbleMult; // src: XBOX_RETAIL_PDB 0x830174b0 (old: originalRuntimeFloatSetting643)
extern const char runtimeFloatSettingKey643[];
extern const float runtimeFloatSettingDefault643;
void DestroyOriginalRuntimeFloatSetting643();
extern SettingT<GameSettingCollection> fGunWobbleMultScope; // src: XBOX_RETAIL_PDB 0x830174bc (old: originalRuntimeFloatSetting644)
extern const char runtimeFloatSettingKey644[];
extern const float runtimeFloatSettingDefault644;
void DestroyOriginalRuntimeFloatSetting644();
extern SettingT<GameSettingCollection> fGunWobbleChaseDriftTime; // src: XBOX_RETAIL_PDB 0x830174c8 (old: originalRuntimeFloatSetting645)
extern const char runtimeFloatSettingKey645[];
extern const float runtimeFloatSettingDefault645;
void DestroyOriginalRuntimeFloatSetting645();
extern SettingT<GameSettingCollection> fGrenadeAgeMax; // src: XBOX_RETAIL_PDB 0x830174d4 (old: originalRuntimeFloatSetting646)
extern const char runtimeFloatSettingKey646[];
extern const float runtimeFloatSettingDefault646;
void DestroyOriginalRuntimeFloatSetting646();
extern SettingT<GameSettingCollection> fArrowSpeedMult; // src: XBOX_RETAIL_PDB 0x830174ec (old: originalRuntimeFloatSetting647)
extern const char runtimeFloatSettingKey647[];
extern const float runtimeFloatSettingDefault647;
void DestroyOriginalRuntimeFloatSetting647();
extern SettingT<GameSettingCollection> fArrowAgeMax; // src: XBOX_RETAIL_PDB 0x830174f8 (old: originalRuntimeFloatSetting648)
extern const char runtimeFloatSettingKey648[];
extern const float runtimeFloatSettingDefault648;
void DestroyOriginalRuntimeFloatSetting648();
extern SettingT<GameSettingCollection> fArrowBounceRotateSpeed; // src: XBOX_RETAIL_PDB 0x83017504 (old: originalRuntimeFloatSetting649)
extern const char runtimeFloatSettingKey649[];
extern const float runtimeFloatSettingDefault649;
void DestroyOriginalRuntimeFloatSetting649();
extern SettingT<GameSettingCollection> fArrowBounceLinearSpeed; // src: XBOX_RETAIL_PDB 0x83017510 (old: originalRuntimeFloatSetting650)
extern const char runtimeFloatSettingKey650[];
extern const float runtimeFloatSettingDefault650;
void DestroyOriginalRuntimeFloatSetting650();
extern SettingT<GameSettingCollection> fArrowBounceBlockPercentage; // src: XBOX_RETAIL_PDB 0x8301751c (old: originalRuntimeFloatSetting651)
extern const char runtimeFloatSettingKey651[];
extern const float runtimeFloatSettingDefault651;
void DestroyOriginalRuntimeFloatSetting651();
extern SettingT<GameSettingCollection> fArrowGravityBase; // src: XBOX_RETAIL_PDB 0x83017528 (old: originalRuntimeFloatSetting652)
extern const char runtimeFloatSettingKey652[];
extern const float runtimeFloatSettingDefault652;
void DestroyOriginalRuntimeFloatSetting652();
extern SettingT<GameSettingCollection> fArrowGravityMult; // src: XBOX_RETAIL_PDB 0x83017534 (old: originalRuntimeFloatSetting653)
extern const char runtimeFloatSettingKey653[];
extern const float runtimeFloatSettingDefault653;
void DestroyOriginalRuntimeFloatSetting653();
extern SettingT<GameSettingCollection> fArrowGravityMin; // src: XBOX_RETAIL_PDB 0x83017540 (old: originalRuntimeFloatSetting654)
extern const char runtimeFloatSettingKey654[];
extern const float runtimeFloatSettingDefault654;
void DestroyOriginalRuntimeFloatSetting654();
extern SettingT<GameSettingCollection> fArrowBowTimerBase; // src: XBOX_RETAIL_PDB 0x8301754c (old: originalRuntimeFloatSetting655)
extern const char runtimeFloatSettingKey655[];
extern const float runtimeFloatSettingDefault655;
void DestroyOriginalRuntimeFloatSetting655();
extern SettingT<GameSettingCollection> fArrowBowTimerMult; // src: XBOX_RETAIL_PDB 0x83017558 (old: originalRuntimeFloatSetting656)
extern const char runtimeFloatSettingKey656[];
extern const float runtimeFloatSettingDefault656;
void DestroyOriginalRuntimeFloatSetting656();
extern SettingT<GameSettingCollection> fArrowWeakSpeed; // src: XBOX_RETAIL_PDB 0x83017564 (old: originalRuntimeFloatSetting657)
extern const char runtimeFloatSettingKey657[];
extern const float runtimeFloatSettingDefault657;
void DestroyOriginalRuntimeFloatSetting657();
extern SettingT<GameSettingCollection> fArrowWeakGravity; // src: XBOX_RETAIL_PDB 0x83017570 (old: originalRuntimeFloatSetting658)
extern const char runtimeFloatSettingKey658[];
extern const float runtimeFloatSettingDefault658;
void DestroyOriginalRuntimeFloatSetting658();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting659;
extern const char runtimeFloatSettingKey659[];
extern const float runtimeFloatSettingDefault659;
void DestroyOriginalRuntimeFloatSetting659();
extern SettingT<GameSettingCollection> fVATSTargetFOVMultNear; // src: XBOX_RETAIL_PDB 0x83017588 (old: originalRuntimeFloatSetting660)
extern const char runtimeFloatSettingKey660[];
extern const float runtimeFloatSettingDefault660;
void DestroyOriginalRuntimeFloatSetting660();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting661;
extern const char runtimeFloatSettingKey661[];
extern const float runtimeFloatSettingDefault661;
void DestroyOriginalRuntimeFloatSetting661();
extern SettingT<GameSettingCollection> fVATSTargetFOVMultFarDist; // src: XBOX_RETAIL_PDB 0x830175a0 (old: originalRuntimeFloatSetting662)
extern const char runtimeFloatSettingKey662[];
extern const float runtimeFloatSettingDefault662;
void DestroyOriginalRuntimeFloatSetting662();
extern SettingT<GameSettingCollection> fVATSTargetFOVMinDist; // src: XBOX_RETAIL_PDB 0x830175ac (old: originalRuntimeFloatSetting663)
extern const char runtimeFloatSettingKey663[];
extern const float runtimeFloatSettingDefault663;
void DestroyOriginalRuntimeFloatSetting663();
extern SettingT<GameSettingCollection> fVATSTargetFOVMinFOV; // src: XBOX_RETAIL_PDB 0x830175b8 (old: originalRuntimeFloatSetting664)
extern const char runtimeFloatSettingKey664[];
extern const float runtimeFloatSettingDefault664;
void DestroyOriginalRuntimeFloatSetting664();
extern SettingT<GameSettingCollection> fVATSTargetRotateMult; // src: XBOX_RETAIL_PDB 0x830175c4 (old: originalRuntimeFloatSetting665)
extern const char runtimeFloatSettingKey665[];
extern const float runtimeFloatSettingDefault665;
void DestroyOriginalRuntimeFloatSetting665();
extern SettingT<GameSettingCollection> fVATSTargetScanRotateMult; // src: XBOX_RETAIL_PDB 0x830175d0 (old: originalRuntimeFloatSetting666)
extern const char runtimeFloatSettingKey666[];
extern const float runtimeFloatSettingDefault666;
void DestroyOriginalRuntimeFloatSetting666();
extern SettingT<GameSettingCollection> fVATSTargetActorZMultNear; // src: XBOX_RETAIL_PDB 0x830175dc (old: originalRuntimeFloatSetting667)
extern const char runtimeFloatSettingKey667[];
extern const float runtimeFloatSettingDefault667;
void DestroyOriginalRuntimeFloatSetting667();
extern SettingT<GameSettingCollection> fVATSTargetActorZMultFar; // src: XBOX_RETAIL_PDB 0x830175e8 (old: originalRuntimeFloatSetting668)
extern const char runtimeFloatSettingKey668[];
extern const float runtimeFloatSettingDefault668;
void DestroyOriginalRuntimeFloatSetting668();
extern SettingT<GameSettingCollection> fVATSTargetActorZMultFarDist; // src: XBOX_RETAIL_PDB 0x830175f4 (old: originalRuntimeFloatSetting669)
extern const char runtimeFloatSettingKey669[];
extern const float runtimeFloatSettingDefault669;
void DestroyOriginalRuntimeFloatSetting669();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting670;
extern const char runtimeFloatSettingKey670[];
extern const float runtimeFloatSettingDefault670;
void DestroyOriginalRuntimeFloatSetting670();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting671;
extern const char runtimeFloatSettingKey671[];
extern const float runtimeFloatSettingDefault671;
void DestroyOriginalRuntimeFloatSetting671();
extern SettingT<GameSettingCollection> fVATSMoveCameraMaxSpeed; // src: XBOX_RETAIL_PDB 0x83017624 (old: originalRuntimeFloatSetting672)
extern const char runtimeFloatSettingKey672[];
extern const float runtimeFloatSettingDefault672;
void DestroyOriginalRuntimeFloatSetting672();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting673;
extern const char runtimeFloatSettingKey673[];
extern const float runtimeFloatSettingDefault673;
void DestroyOriginalRuntimeFloatSetting673();
extern SettingT<GameSettingCollection> fVATSMoveCameraLimbMult; // src: XBOX_RETAIL_PDB 0x8301763c (old: originalRuntimeFloatSetting674)
extern const char runtimeFloatSettingKey674[];
extern const float runtimeFloatSettingDefault674;
void DestroyOriginalRuntimeFloatSetting674();
extern SettingT<GameSettingCollection> fProjectileMaxDistance; // src: XBOX_RETAIL_PDB 0x83017648 (old: originalRuntimeFloatSetting675)
extern const char runtimeFloatSettingKey675[];
extern const float runtimeFloatSettingDefault675;
void DestroyOriginalRuntimeFloatSetting675();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting676;
extern const char runtimeFloatSettingKey676[];
extern const float runtimeFloatSettingDefault676;
void DestroyOriginalRuntimeFloatSetting676();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting677;
extern const char runtimeFloatSettingKey677[];
extern const float runtimeFloatSettingDefault677;
void DestroyOriginalRuntimeFloatSetting677();
extern SettingT<GameSettingCollection> fProjectileKnockMultBiped; // src: XBOX_RETAIL_PDB 0x830176a8 (old: originalRuntimeFloatSetting678)
extern const char runtimeFloatSettingKey678[];
extern const float runtimeFloatSettingDefault678;
void DestroyOriginalRuntimeFloatSetting678();
extern SettingT<GameSettingCollection> fProjectileKnockMultTrap; // src: XBOX_RETAIL_PDB 0x830176b4 (old: originalRuntimeFloatSetting679)
extern const char runtimeFloatSettingKey679[];
extern const float runtimeFloatSettingDefault679;
void DestroyOriginalRuntimeFloatSetting679();
extern SettingT<GameSettingCollection> fProjectileKnockMinMass; // src: XBOX_RETAIL_PDB 0x830176c0 (old: originalRuntimeFloatSetting680)
extern const char runtimeFloatSettingKey680[];
extern const float runtimeFloatSettingDefault680;
void DestroyOriginalRuntimeFloatSetting680();
extern SettingT<GameSettingCollection> fArrowOptimalDistance; // src: XBOX_RETAIL_PDB 0x830176e4 (old: originalRuntimeFloatSetting681)
extern const char runtimeFloatSettingKey681[];
extern const float runtimeFloatSettingDefault681;
void DestroyOriginalRuntimeFloatSetting681();
extern SettingT<GameSettingCollection> fArrowMaxDistance; // src: XBOX_RETAIL_PDB 0x830176f0 (old: originalRuntimeFloatSetting682)
extern const char runtimeFloatSettingKey682[];
extern const float runtimeFloatSettingDefault682;
void DestroyOriginalRuntimeFloatSetting682();
extern SettingT<GameSettingCollection> fProjectileInventoryGrenadeTimer; // src: XBOX_RETAIL_PDB 0x83017714 (old: originalRuntimeFloatSetting683)
extern const char runtimeFloatSettingKey683[];
extern const float runtimeFloatSettingDefault683;
void DestroyOriginalRuntimeFloatSetting683();
extern SettingT<GameSettingCollection> fProjectileInventoryGrenadeFreakoutTime; // src: XBOX_RETAIL_PDB 0x83017720 (old: originalRuntimeFloatSetting684)
extern const char runtimeFloatSettingKey684[];
extern const float runtimeFloatSettingDefault684;
void DestroyOriginalRuntimeFloatSetting684();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting685;
extern const char runtimeFloatSettingKey685[];
extern const float runtimeFloatSettingDefault685;
void DestroyOriginalRuntimeFloatSetting685();
extern SettingT<GameSettingCollection> fMinesBlinkMax; // src: XBOX_RETAIL_PDB 0x8301775c (old: originalRuntimeFloatSetting686)
extern const char runtimeFloatSettingKey686[];
extern const float runtimeFloatSettingDefault686;
void DestroyOriginalRuntimeFloatSetting686();
extern SettingT<GameSettingCollection> fMinesBlinkSlow; // src: XBOX_RETAIL_PDB 0x83017768 (old: originalRuntimeFloatSetting687)
extern const char runtimeFloatSettingKey687[];
extern const float runtimeFloatSettingDefault687;
void DestroyOriginalRuntimeFloatSetting687();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting688;
extern const char runtimeFloatSettingKey688[];
extern const float runtimeFloatSettingDefault688;
void DestroyOriginalRuntimeFloatSetting688();
extern SettingT<GameSettingCollection> fEnemyHealthBarTimer; // src: XBOX_RETAIL_PDB 0x83017780 (old: originalRuntimeFloatSetting689)
extern const char runtimeFloatSettingKey689[];
extern const float runtimeFloatSettingDefault689;
void DestroyOriginalRuntimeFloatSetting689();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting690;
extern const char runtimeFloatSettingKey690[];
extern const float runtimeFloatSettingDefault690;
void DestroyOriginalRuntimeFloatSetting690();
extern SettingT<GameSettingCollection> fWeaponClutterKnockMult; // src: XBOX_RETAIL_PDB 0x83017798 (old: originalRuntimeFloatSetting691)
extern const char runtimeFloatSettingKey691[];
extern const float runtimeFloatSettingDefault691;
void DestroyOriginalRuntimeFloatSetting691();
extern SettingT<GameSettingCollection> fWeaponClutterKnockMaxWeaponMass; // src: XBOX_RETAIL_PDB 0x830177a4 (old: originalRuntimeFloatSetting692)
extern const char runtimeFloatSettingKey692[];
extern const float runtimeFloatSettingDefault692;
void DestroyOriginalRuntimeFloatSetting692();
extern SettingT<GameSettingCollection> fWeaponClutterKnockMinClutterMass; // src: XBOX_RETAIL_PDB 0x830177b0 (old: originalRuntimeFloatSetting693)
extern const char runtimeFloatSettingKey693[];
extern const float runtimeFloatSettingDefault693;
void DestroyOriginalRuntimeFloatSetting693();
extern SettingT<GameSettingCollection> fWeaponClutterKnockBipedScale; // src: XBOX_RETAIL_PDB 0x830177bc (old: originalRuntimeFloatSetting694)
extern const char runtimeFloatSettingKey694[];
extern const float runtimeFloatSettingDefault694;
void DestroyOriginalRuntimeFloatSetting694();
extern SettingT<GameSettingCollection> fDeathForceForceMin; // src: XBOX_RETAIL_PDB 0x83017828 (old: originalRuntimeFloatSetting695)
extern const char runtimeFloatSettingKey695[];
extern const float runtimeFloatSettingDefault695;
void DestroyOriginalRuntimeFloatSetting695();
extern SettingT<GameSettingCollection> fDeathForceForceMax; // src: XBOX_RETAIL_PDB 0x83017834 (old: originalRuntimeFloatSetting696)
extern const char runtimeFloatSettingKey696[];
extern const float runtimeFloatSettingDefault696;
void DestroyOriginalRuntimeFloatSetting696();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting697;
extern const char runtimeFloatSettingKey697[];
extern const float runtimeFloatSettingDefault697;
void DestroyOriginalRuntimeFloatSetting697();
extern SettingT<GameSettingCollection> fDeathForceRangedForceMin; // src: XBOX_RETAIL_PDB 0x83017858 (old: originalRuntimeFloatSetting698)
extern const char runtimeFloatSettingKey698[];
extern const float runtimeFloatSettingDefault698;
void DestroyOriginalRuntimeFloatSetting698();
extern SettingT<GameSettingCollection> fDeathForceRangedForceMax; // src: XBOX_RETAIL_PDB 0x83017864 (old: originalRuntimeFloatSetting699)
extern const char runtimeFloatSettingKey699[];
extern const float runtimeFloatSettingDefault699;
void DestroyOriginalRuntimeFloatSetting699();
extern SettingT<GameSettingCollection> fDeathForceRangedDamageMin; // src: XBOX_RETAIL_PDB 0x83017870 (old: originalRuntimeFloatSetting700)
extern const char runtimeFloatSettingKey700[];
extern const float runtimeFloatSettingDefault700;
void DestroyOriginalRuntimeFloatSetting700();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting701;
extern const char runtimeFloatSettingKey701[];
extern const float runtimeFloatSettingDefault701;
void DestroyOriginalRuntimeFloatSetting701();
extern SettingT<GameSettingCollection> fAICombatUnreachableTargetPriorityMult; // src: XBOX_RETAIL_PDB 0x830178ac (old: originalRuntimeFloatSetting702)
extern const char runtimeFloatSettingKey702[];
extern const float runtimeFloatSettingDefault702;
void DestroyOriginalRuntimeFloatSetting702();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting703;
extern const char runtimeFloatSettingKey703[];
extern const float runtimeFloatSettingDefault703;
void DestroyOriginalRuntimeFloatSetting703();
extern SettingT<GameSettingCollection> fCombatGiantCreatureReachMult; // src: XBOX_RETAIL_PDB 0x83017924 (old: originalRuntimeFloatSetting704)
extern const char runtimeFloatSettingKey704[];
extern const float runtimeFloatSettingDefault704;
void DestroyOriginalRuntimeFloatSetting704();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting705;
extern const char runtimeFloatSettingKey705[];
extern const float runtimeFloatSettingDefault705;
void DestroyOriginalRuntimeFloatSetting705();
extern SettingT<GameSettingCollection> fCombatLineOfSightTimer; // src: XBOX_RETAIL_PDB 0x83017948 (old: originalRuntimeFloatSetting706)
extern const char runtimeFloatSettingKey706[];
extern const float runtimeFloatSettingDefault706;
void DestroyOriginalRuntimeFloatSetting706();
extern SettingT<GameSettingCollection> fCombatMonitorBuffsTimer; // src: XBOX_RETAIL_PDB 0x83017960 (old: originalRuntimeFloatSetting707)
extern const char runtimeFloatSettingKey707[];
extern const float runtimeFloatSettingDefault707;
void DestroyOriginalRuntimeFloatSetting707();
extern SettingT<GameSettingCollection> fCombatBuffStandoffTimer; // src: XBOX_RETAIL_PDB 0x83017978 (old: originalRuntimeFloatSetting708)
extern const char runtimeFloatSettingKey708[];
extern const float runtimeFloatSettingDefault708;
void DestroyOriginalRuntimeFloatSetting708();
extern SettingT<GameSettingCollection> fCombatBuffMaxTimer; // src: XBOX_RETAIL_PDB 0x83017984 (old: originalRuntimeFloatSetting709)
extern const char runtimeFloatSettingKey709[];
extern const float runtimeFloatSettingDefault709;
void DestroyOriginalRuntimeFloatSetting709();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting710;
extern const char runtimeFloatSettingKey710[];
extern const float runtimeFloatSettingDefault710;
void DestroyOriginalRuntimeFloatSetting710();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting711;
extern const char runtimeFloatSettingKey711[];
extern const float runtimeFloatSettingDefault711;
void DestroyOriginalRuntimeFloatSetting711();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting712;
extern const char runtimeFloatSettingKey712[];
extern const float runtimeFloatSettingDefault712;
void DestroyOriginalRuntimeFloatSetting712();
extern SettingT<GameSettingCollection> fAIUpdateMovementRestrictionsDistance; // src: XBOX_RETAIL_PDB 0x830179c0 (old: originalRuntimeFloatSetting713)
extern const char runtimeFloatSettingKey713[];
extern const float runtimeFloatSettingDefault713;
void DestroyOriginalRuntimeFloatSetting713();
extern SettingT<GameSettingCollection> fAIMagicTimer; // src: XBOX_RETAIL_PDB 0x830179f0 (old: originalRuntimeFloatSetting714)
extern const char runtimeFloatSettingKey714[];
extern const float runtimeFloatSettingDefault714;
void DestroyOriginalRuntimeFloatSetting714();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting715;
extern const char runtimeFloatSettingKey715[];
extern const float runtimeFloatSettingDefault715;
void DestroyOriginalRuntimeFloatSetting715();
extern SettingT<GameSettingCollection> fCombatRelativeDamageMod; // src: XBOX_RETAIL_PDB 0x83017a2c (old: originalRuntimeFloatSetting716)
extern const char runtimeFloatSettingKey716[];
extern const float runtimeFloatSettingDefault716;
void DestroyOriginalRuntimeFloatSetting716();
extern SettingT<GameSettingCollection> fCombatDamageScale; // src: XBOX_RETAIL_PDB 0x83017a38 (old: originalRuntimeFloatSetting717)
extern const char runtimeFloatSettingKey717[];
extern const float runtimeFloatSettingDefault717;
void DestroyOriginalRuntimeFloatSetting717();
extern SettingT<GameSettingCollection> fCombatDistanceMin; // src: XBOX_RETAIL_PDB 0x83017a44 (old: originalRuntimeFloatSetting718)
extern const char runtimeFloatSettingKey718[];
extern const float runtimeFloatSettingDefault718;
void DestroyOriginalRuntimeFloatSetting718();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting719;
extern const char runtimeFloatSettingKey719[];
extern const float runtimeFloatSettingDefault719;
void DestroyOriginalRuntimeFloatSetting719();
extern SettingT<GameSettingCollection> fAICombatSlopeDifference; // src: XBOX_RETAIL_PDB 0x83017a5c (old: originalRuntimeFloatSetting720)
extern const char runtimeFloatSettingKey720[];
extern const float runtimeFloatSettingDefault720;
void DestroyOriginalRuntimeFloatSetting720();
extern SettingT<GameSettingCollection> fPhysicsDamage1Mass; // src: XBOX_RETAIL_PDB 0x83017a68 (old: originalRuntimeFloatSetting721)
extern const char runtimeFloatSettingKey721[];
extern const float runtimeFloatSettingDefault721;
void DestroyOriginalRuntimeFloatSetting721();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting722;
extern const char runtimeFloatSettingKey722[];
extern const float runtimeFloatSettingDefault722;
void DestroyOriginalRuntimeFloatSetting722();
extern SettingT<GameSettingCollection> fPhysicsDamage3Mass; // src: XBOX_RETAIL_PDB 0x83017a80 (old: originalRuntimeFloatSetting723)
extern const char runtimeFloatSettingKey723[];
extern const float runtimeFloatSettingDefault723;
void DestroyOriginalRuntimeFloatSetting723();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting724;
extern const char runtimeFloatSettingKey724[];
extern const float runtimeFloatSettingDefault724;
void DestroyOriginalRuntimeFloatSetting724();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting725;
extern const char runtimeFloatSettingKey725[];
extern const float runtimeFloatSettingDefault725;
void DestroyOriginalRuntimeFloatSetting725();
extern SettingT<GameSettingCollection> fPhysicsDamageSpeedMult; // src: XBOX_RETAIL_PDB 0x83017abc (old: originalRuntimeFloatSetting726)
extern const char runtimeFloatSettingKey726[];
extern const float runtimeFloatSettingDefault726;
void DestroyOriginalRuntimeFloatSetting726();
extern SettingT<GameSettingCollection> fPhysicsDamageSpeedMin; // src: XBOX_RETAIL_PDB 0x83017ac8 (old: originalRuntimeFloatSetting727)
extern const char runtimeFloatSettingKey727[];
extern const float runtimeFloatSettingDefault727;
void DestroyOriginalRuntimeFloatSetting727();
extern SettingT<GameSettingCollection> fPhysicsDamage1SpeedMin; // src: XBOX_RETAIL_PDB 0x83017ad4 (old: originalRuntimeFloatSetting728)
extern const char runtimeFloatSettingKey728[];
extern const float runtimeFloatSettingDefault728;
void DestroyOriginalRuntimeFloatSetting728();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting729;
extern const char runtimeFloatSettingKey729[];
extern const float runtimeFloatSettingDefault729;
void DestroyOriginalRuntimeFloatSetting729();
extern SettingT<GameSettingCollection> fPhysicsDamage3SpeedMin; // src: XBOX_RETAIL_PDB 0x83017aec (old: originalRuntimeFloatSetting730)
extern const char runtimeFloatSettingKey730[];
extern const float runtimeFloatSettingDefault730;
void DestroyOriginalRuntimeFloatSetting730();
extern SettingT<GameSettingCollection> fGetHitPainMult; // src: XBOX_RETAIL_PDB 0x83017af8 (old: originalRuntimeFloatSetting731)
extern const char runtimeFloatSettingKey731[];
extern const float runtimeFloatSettingDefault731;
void DestroyOriginalRuntimeFloatSetting731();
extern SettingT<GameSettingCollection> fBeamWidthDefault; // src: XBOX_RETAIL_PDB 0x83017b04 (old: originalRuntimeFloatSetting732)
extern const char runtimeFloatSettingKey732[];
extern const float runtimeFloatSettingDefault732;
void DestroyOriginalRuntimeFloatSetting732();
extern SettingT<GameSettingCollection> fExplodeLimbRemovalDelay; // src: XBOX_RETAIL_PDB 0x83017b64 (old: originalRuntimeFloatSetting733)
extern const char runtimeFloatSettingKey733[];
extern const float runtimeFloatSettingDefault733;
void DestroyOriginalRuntimeFloatSetting733();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting734;
extern const char runtimeFloatSettingKey734[];
extern const float runtimeFloatSettingDefault734;
void DestroyOriginalRuntimeFloatSetting734();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting735;
extern const char runtimeFloatSettingKey735[];
extern const float runtimeFloatSettingDefault735;
void DestroyOriginalRuntimeFloatSetting735();
extern SettingT<GameSettingCollection> fBloodSplatterFadeStart; // src: XBOX_RETAIL_PDB 0x83017b88 (old: originalRuntimeFloatSetting736)
extern const char runtimeFloatSettingKey736[];
extern const float runtimeFloatSettingDefault736;
void DestroyOriginalRuntimeFloatSetting736();
extern SettingT<GameSettingCollection> fBloodSplatterMinSize; // src: XBOX_RETAIL_PDB 0x83017b94 (old: originalRuntimeFloatSetting737)
extern const char runtimeFloatSettingKey737[];
extern const float runtimeFloatSettingDefault737;
void DestroyOriginalRuntimeFloatSetting737();
extern SettingT<GameSettingCollection> fBloodSplatterMaxSize; // src: XBOX_RETAIL_PDB 0x83017ba0 (old: originalRuntimeFloatSetting738)
extern const char runtimeFloatSettingKey738[];
extern const float runtimeFloatSettingDefault738;
void DestroyOriginalRuntimeFloatSetting738();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting739;
extern const char runtimeFloatSettingKey739[];
extern const float runtimeFloatSettingDefault739;
void DestroyOriginalRuntimeFloatSetting739();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting740;
extern const char runtimeFloatSettingKey740[];
extern const float runtimeFloatSettingDefault740;
void DestroyOriginalRuntimeFloatSetting740();
extern SettingT<GameSettingCollection> fBloodSplatterOpacityChance; // src: XBOX_RETAIL_PDB 0x83017bdc (old: originalRuntimeFloatSetting741)
extern const char runtimeFloatSettingKey741[];
extern const float runtimeFloatSettingDefault741;
void DestroyOriginalRuntimeFloatSetting741();
extern SettingT<GameSettingCollection> fBloodSplatterFlareOffsetScale; // src: XBOX_RETAIL_PDB 0x83017be8 (old: originalRuntimeFloatSetting742)
extern const char runtimeFloatSettingKey742[];
extern const float runtimeFloatSettingDefault742;
void DestroyOriginalRuntimeFloatSetting742();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting743;
extern const char runtimeFloatSettingKey743[];
extern const float runtimeFloatSettingDefault743;
void DestroyOriginalRuntimeFloatSetting743();
extern SettingT<GameSettingCollection> fBloodSplatterCountBase; // src: XBOX_RETAIL_PDB 0x83017c3c (old: originalRuntimeFloatSetting744)
extern const char runtimeFloatSettingKey744[];
extern const float runtimeFloatSettingDefault744;
void DestroyOriginalRuntimeFloatSetting744();
extern SettingT<GameSettingCollection> fBloodSplatterCountDamageMult; // src: XBOX_RETAIL_PDB 0x83017c54 (old: originalRuntimeFloatSetting745)
extern const char runtimeFloatSettingKey745[];
extern const float runtimeFloatSettingDefault745;
void DestroyOriginalRuntimeFloatSetting745();
extern SettingT<GameSettingCollection> fCombatEnvironmentBloodChance; // src: XBOX_RETAIL_PDB 0x83017c6c (old: originalRuntimeFloatSetting746)
extern const char runtimeFloatSettingKey746[];
extern const float runtimeFloatSettingDefault746;
void DestroyOriginalRuntimeFloatSetting746();
extern SettingT<GameSettingCollection> fCombatSneakAttackBonusMult; // src: XBOX_RETAIL_PDB 0x83017c78 (old: originalRuntimeFloatSetting747)
extern const char runtimeFloatSettingKey747[];
extern const float runtimeFloatSettingDefault747;
void DestroyOriginalRuntimeFloatSetting747();
extern SettingT<GameSettingCollection> fCombatDamageBonusMeleeSneakingMult; // src: XBOX_RETAIL_PDB 0x83017c90 (old: originalRuntimeFloatSetting748)
extern const char runtimeFloatSettingKey748[];
extern const float runtimeFloatSettingDefault748;
void DestroyOriginalRuntimeFloatSetting748();
extern SettingT<GameSettingCollection> fMinimumFatigue; // src: XBOX_RETAIL_PDB 0x83017c9c (old: originalRuntimeFloatSetting749)
extern const char runtimeFloatSettingKey749[];
extern const float runtimeFloatSettingDefault749;
void DestroyOriginalRuntimeFloatSetting749();
extern SettingT<GameSettingCollection> fCombatPlayerLimbDamageMult; // src: XBOX_RETAIL_PDB 0x83017cb4 (old: originalRuntimeFloatSetting750)
extern const char runtimeFloatSettingKey750[];
extern const float runtimeFloatSettingDefault750;
void DestroyOriginalRuntimeFloatSetting750();
extern SettingT<GameSettingCollection> fCombatDismemberedLimbVelocity; // src: XBOX_RETAIL_PDB 0x83017cc0 (old: originalRuntimeFloatSetting751)
extern const char runtimeFloatSettingKey751[];
extern const float runtimeFloatSettingDefault751;
void DestroyOriginalRuntimeFloatSetting751();
extern SettingT<GameSettingCollection> fCombatUnarmedCritDamageMult; // src: XBOX_RETAIL_PDB 0x83017ccc (old: originalRuntimeFloatSetting752)
extern const char runtimeFloatSettingKey752[];
extern const float runtimeFloatSettingDefault752;
void DestroyOriginalRuntimeFloatSetting752();
extern SettingT<GameSettingCollection> fThrowingStrengthPenalty; // src: XBOX_RETAIL_PDB 0x83017cd8 (old: originalRuntimeFloatSetting753)
extern const char runtimeFloatSettingKey753[];
extern const float runtimeFloatSettingDefault753;
void DestroyOriginalRuntimeFloatSetting753();
extern SettingT<GameSettingCollection> fAimSpeedPerkMultiplier; // src: XBOX_RETAIL_PDB 0x83017ce4 (old: originalRuntimeFloatSetting754)
extern const char runtimeFloatSettingKey754[];
extern const float runtimeFloatSettingDefault754;
void DestroyOriginalRuntimeFloatSetting754();
extern SettingT<GameSettingCollection> fDamageArmConditionMult; // src: XBOX_RETAIL_PDB 0x83017d08 (old: originalRuntimeFloatSetting755)
extern const char runtimeFloatSettingKey755[];
extern const float runtimeFloatSettingDefault755;
void DestroyOriginalRuntimeFloatSetting755();
extern SettingT<GameSettingCollection> fDamageArmConditionBase; // src: XBOX_RETAIL_PDB 0x83017d14 (old: originalRuntimeFloatSetting756)
extern const char runtimeFloatSettingKey756[];
extern const float runtimeFloatSettingDefault756;
void DestroyOriginalRuntimeFloatSetting756();
extern SettingT<GameSettingCollection> fUnarmedNPCDPSMult; // src: XBOX_RETAIL_PDB 0x83017d2c (old: originalRuntimeFloatSetting757)
extern const char runtimeFloatSettingKey757[];
extern const float runtimeFloatSettingDefault757;
void DestroyOriginalRuntimeFloatSetting757();
extern SettingT<GameSettingCollection> fUnarmedDamageMult; // src: XBOX_RETAIL_PDB 0x83017d44 (old: originalRuntimeFloatSetting758)
extern const char runtimeFloatSettingKey758[];
extern const float runtimeFloatSettingDefault758;
void DestroyOriginalRuntimeFloatSetting758();
extern SettingT<GameSettingCollection> fVATSDamageToWeaponMult; // src: XBOX_RETAIL_PDB 0x83017d50 (old: originalRuntimeFloatSetting759)
extern const char runtimeFloatSettingKey759[];
extern const float runtimeFloatSettingDefault759;
void DestroyOriginalRuntimeFloatSetting759();
extern SettingT<GameSettingCollection> fDamageToWeaponValue; // src: XBOX_RETAIL_PDB 0x83017d5c (old: originalRuntimeFloatSetting760)
extern const char runtimeFloatSettingKey760[];
extern const float runtimeFloatSettingDefault760;
void DestroyOriginalRuntimeFloatSetting760();
extern SettingT<GameSettingCollection> fArmorRatingBase; // src: XBOX_RETAIL_PDB 0x83017d74 (old: originalRuntimeFloatSetting761)
extern const char runtimeFloatSettingKey761[];
extern const float runtimeFloatSettingDefault761;
void DestroyOriginalRuntimeFloatSetting761();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting762;
extern const char runtimeFloatSettingKey762[];
extern const float runtimeFloatSettingDefault762;
void DestroyOriginalRuntimeFloatSetting762();
extern SettingT<GameSettingCollection> fKnockdownCurrentHealthThreshold; // src: XBOX_RETAIL_PDB 0x83017db0 (old: originalRuntimeFloatSetting763)
extern const char runtimeFloatSettingKey763[];
extern const float runtimeFloatSettingDefault763;
void DestroyOriginalRuntimeFloatSetting763();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting764;
extern const char runtimeFloatSettingKey764[];
extern const float runtimeFloatSettingDefault764;
void DestroyOriginalRuntimeFloatSetting764();
extern SettingT<GameSettingCollection> fPerkSneakAttackMarksmanNoviceMult; // src: XBOX_RETAIL_PDB 0x83017dc8 (old: originalRuntimeFloatSetting765)
extern const char runtimeFloatSettingKey765[];
extern const float runtimeFloatSettingDefault765;
void DestroyOriginalRuntimeFloatSetting765();
extern SettingT<GameSettingCollection> fPerkSneakAttackMeleeApprenticeMult; // src: XBOX_RETAIL_PDB 0x83017dd4 (old: originalRuntimeFloatSetting766)
extern const char runtimeFloatSettingKey766[];
extern const float runtimeFloatSettingDefault766;
void DestroyOriginalRuntimeFloatSetting766();
extern SettingT<GameSettingCollection> fPerkSneakAttackMarksmanApprenticeMult; // src: XBOX_RETAIL_PDB 0x83017de0 (old: originalRuntimeFloatSetting767)
extern const char runtimeFloatSettingKey767[];
extern const float runtimeFloatSettingDefault767;
void DestroyOriginalRuntimeFloatSetting767();
extern SettingT<GameSettingCollection> fPerkSneakAttackMeleeJourneymanMult; // src: XBOX_RETAIL_PDB 0x83017dec (old: originalRuntimeFloatSetting768)
extern const char runtimeFloatSettingKey768[];
extern const float runtimeFloatSettingDefault768;
void DestroyOriginalRuntimeFloatSetting768();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting769;
extern const char runtimeFloatSettingKey769[];
extern const float runtimeFloatSettingDefault769;
void DestroyOriginalRuntimeFloatSetting769();
extern SettingT<GameSettingCollection> fPerkSneakAttackMeleeExpertMult; // src: XBOX_RETAIL_PDB 0x83017e04 (old: originalRuntimeFloatSetting770)
extern const char runtimeFloatSettingKey770[];
extern const float runtimeFloatSettingDefault770;
void DestroyOriginalRuntimeFloatSetting770();
extern SettingT<GameSettingCollection> fPerkSneakAttackMarksmanExpertMult; // src: XBOX_RETAIL_PDB 0x83017e10 (old: originalRuntimeFloatSetting771)
extern const char runtimeFloatSettingKey771[];
extern const float runtimeFloatSettingDefault771;
void DestroyOriginalRuntimeFloatSetting771();
extern SettingT<GameSettingCollection> fPerkSneakAttackMeleeMasterMult; // src: XBOX_RETAIL_PDB 0x83017e1c (old: originalRuntimeFloatSetting772)
extern const char runtimeFloatSettingKey772[];
extern const float runtimeFloatSettingDefault772;
void DestroyOriginalRuntimeFloatSetting772();
extern SettingT<GameSettingCollection> fPerkSneakAttackMarksmanMasterMult; // src: XBOX_RETAIL_PDB 0x83017e28 (old: originalRuntimeFloatSetting773)
extern const char runtimeFloatSettingKey773[];
extern const float runtimeFloatSettingDefault773;
void DestroyOriginalRuntimeFloatSetting773();
extern SettingT<GameSettingCollection> fStandingSpreadPenalty; // src: XBOX_RETAIL_PDB 0x83017e34 (old: originalRuntimeFloatSetting774)
extern const char runtimeFloatSettingKey774[];
extern const float runtimeFloatSettingDefault774;
void DestroyOriginalRuntimeFloatSetting774();
extern SettingT<GameSettingCollection> fWalkingSpreadPenalty; // src: XBOX_RETAIL_PDB 0x83017e40 (old: originalRuntimeFloatSetting775)
extern const char runtimeFloatSettingKey775[];
extern const float runtimeFloatSettingDefault775;
void DestroyOriginalRuntimeFloatSetting775();
extern SettingT<GameSettingCollection> fRunningSpreadPenalty; // src: XBOX_RETAIL_PDB 0x83017e4c (old: originalRuntimeFloatSetting776)
extern const char runtimeFloatSettingKey776[];
extern const float runtimeFloatSettingDefault776;
void DestroyOriginalRuntimeFloatSetting776();
extern SettingT<GameSettingCollection> fUnaimedSpreadPenalty; // src: XBOX_RETAIL_PDB 0x83017e58 (old: originalRuntimeFloatSetting777)
extern const char runtimeFloatSettingKey777[];
extern const float runtimeFloatSettingDefault777;
void DestroyOriginalRuntimeFloatSetting777();
extern SettingT<GameSettingCollection> fCrippledArm1HSpreadPenalty; // src: XBOX_RETAIL_PDB 0x83017e64 (old: originalRuntimeFloatSetting778)
extern const char runtimeFloatSettingKey778[];
extern const float runtimeFloatSettingDefault778;
void DestroyOriginalRuntimeFloatSetting778();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting779;
extern const char runtimeFloatSettingKey779[];
extern const float runtimeFloatSettingDefault779;
void DestroyOriginalRuntimeFloatSetting779();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting780;
extern const char runtimeFloatSettingKey780[];
extern const float runtimeFloatSettingDefault780;
void DestroyOriginalRuntimeFloatSetting780();
extern SettingT<GameSettingCollection> fCrippledArms2HSpreadPenalty; // src: XBOX_RETAIL_PDB 0x83017e88 (old: originalRuntimeFloatSetting781)
extern const char runtimeFloatSettingKey781[];
extern const float runtimeFloatSettingDefault781;
void DestroyOriginalRuntimeFloatSetting781();
extern SettingT<GameSettingCollection> fMinGunSpreadValue; // src: XBOX_RETAIL_PDB 0x83017e94 (old: originalRuntimeFloatSetting782)
extern const char runtimeFloatSettingKey782[];
extern const float runtimeFloatSettingDefault782;
void DestroyOriginalRuntimeFloatSetting782();
extern SettingT<GameSettingCollection> fWobbleToSkillConversion; // src: XBOX_RETAIL_PDB 0x83017ea0 (old: originalRuntimeFloatSetting783)
extern const char runtimeFloatSettingKey783[];
extern const float runtimeFloatSettingDefault783;
void DestroyOriginalRuntimeFloatSetting783();
extern SettingT<GameSettingCollection> fVATSThrownWeaponRangeMult; // src: XBOX_RETAIL_PDB 0x83017ec4 (old: originalRuntimeFloatSetting784)
extern const char runtimeFloatSettingKey784[];
extern const float runtimeFloatSettingDefault784;
void DestroyOriginalRuntimeFloatSetting784();
extern SettingT<GameSettingCollection> fVATSMaxChance; // src: XBOX_RETAIL_PDB 0x83017ed0 (old: originalRuntimeFloatSetting785)
extern const char runtimeFloatSettingKey785[];
extern const float runtimeFloatSettingDefault785;
void DestroyOriginalRuntimeFloatSetting785();
extern SettingT<GameSettingCollection> fVATSRangeSpreadMax; // src: XBOX_RETAIL_PDB 0x83017edc (old: originalRuntimeFloatSetting786)
extern const char runtimeFloatSettingKey786[];
extern const float runtimeFloatSettingDefault786;
void DestroyOriginalRuntimeFloatSetting786();
extern SettingT<GameSettingCollection> fVATSMeleeArmConditionMult; // src: XBOX_RETAIL_PDB 0x83017f24 (old: originalRuntimeFloatSetting787)
extern const char runtimeFloatSettingKey787[];
extern const float runtimeFloatSettingDefault787;
void DestroyOriginalRuntimeFloatSetting787();
extern SettingT<GameSettingCollection> fVATSMeleeArmConditionBase; // src: XBOX_RETAIL_PDB 0x83017f30 (old: originalRuntimeFloatSetting788)
extern const char runtimeFloatSettingKey788[];
extern const float runtimeFloatSettingDefault788;
void DestroyOriginalRuntimeFloatSetting788();
extern SettingT<GameSettingCollection> fVATSCrippledArmThrowingPenatly; // src: XBOX_RETAIL_PDB 0x83017f3c (old: originalRuntimeFloatSetting789)
extern const char runtimeFloatSettingKey789[];
extern const float runtimeFloatSettingDefault789;
void DestroyOriginalRuntimeFloatSetting789();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting790;
extern const char runtimeFloatSettingKey790[];
extern const float runtimeFloatSettingDefault790;
void DestroyOriginalRuntimeFloatSetting790();
extern SettingT<GameSettingCollection> fVATSGrenadeTargetArea; // src: XBOX_RETAIL_PDB 0x83017f54 (old: originalRuntimeFloatSetting791)
extern const char runtimeFloatSettingKey791[];
extern const float runtimeFloatSettingDefault791;
void DestroyOriginalRuntimeFloatSetting791();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting792;
extern const char runtimeFloatSettingKey792[];
extern const float runtimeFloatSettingDefault792;
void DestroyOriginalRuntimeFloatSetting792();
extern SettingT<GameSettingCollection> fVATSGrenadeRangeMult; // src: XBOX_RETAIL_PDB 0x83017f78 (old: originalRuntimeFloatSetting793)
extern const char runtimeFloatSettingKey793[];
extern const float runtimeFloatSettingDefault793;
void DestroyOriginalRuntimeFloatSetting793();
extern SettingT<GameSettingCollection> fVATSGrenadeRangeMin; // src: XBOX_RETAIL_PDB 0x83017f84 (old: originalRuntimeFloatSetting794)
extern const char runtimeFloatSettingKey794[];
extern const float runtimeFloatSettingDefault794;
void DestroyOriginalRuntimeFloatSetting794();
extern SettingT<GameSettingCollection> fVATSGrenadeSkillFactor; // src: XBOX_RETAIL_PDB 0x83017f90 (old: originalRuntimeFloatSetting795)
extern const char runtimeFloatSettingKey795[];
extern const float runtimeFloatSettingDefault795;
void DestroyOriginalRuntimeFloatSetting795();
extern SettingT<GameSettingCollection> fCombatGrenadeBounceTimeMin; // src: XBOX_RETAIL_PDB 0x83017f9c (old: originalRuntimeFloatSetting796)
extern const char runtimeFloatSettingKey796[];
extern const float runtimeFloatSettingDefault796;
void DestroyOriginalRuntimeFloatSetting796();
extern SettingT<GameSettingCollection> fCombatGrenadeBounceTimeMax; // src: XBOX_RETAIL_PDB 0x83017fa8 (old: originalRuntimeFloatSetting797)
extern const char runtimeFloatSettingKey797[];
extern const float runtimeFloatSettingDefault797;
void DestroyOriginalRuntimeFloatSetting797();
extern SettingT<GameSettingCollection> fActorLookForceSetting; // src: XBOX_RETAIL_PDB 0x8301802c (old: originalRuntimeFloatSetting798)
extern const char runtimeFloatSettingKey798[];
extern const float runtimeFloatSettingDefault798;
void DestroyOriginalRuntimeFloatSetting798();
extern SettingT<GameSettingCollection> fAgilityReloadBase; // src: XBOX_RETAIL_PDB 0x83018050 (old: originalRuntimeFloatSetting799)
extern const char runtimeFloatSettingKey799[];
extern const float runtimeFloatSettingDefault799;
void DestroyOriginalRuntimeFloatSetting799();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting800;
extern const char runtimeFloatSettingKey800[];
extern const float runtimeFloatSettingDefault800;
void DestroyOriginalRuntimeFloatSetting800();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting801;
extern const char runtimeFloatSettingKey801[];
extern const float runtimeFloatSettingDefault801;
void DestroyOriginalRuntimeFloatSetting801();
extern SettingT<GameSettingCollection> fProjectileDefaultTracerRange; // src: XBOX_RETAIL_PDB 0x830180bc (old: originalRuntimeFloatSetting802)
extern const char runtimeFloatSettingKey802[];
extern const float runtimeFloatSettingDefault802;
void DestroyOriginalRuntimeFloatSetting802();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting803;
extern const char runtimeFloatSettingKey803[];
extern const float runtimeFloatSettingDefault803;
void DestroyOriginalRuntimeFloatSetting803();
extern SettingT<GameSettingCollection> fPathPointZDistanceAllowance; // src: XBOX_RETAIL_PDB 0x830180d4 (old: originalRuntimeFloatSetting804)
extern const char runtimeFloatSettingKey804[];
extern const float runtimeFloatSettingDefault804;
void DestroyOriginalRuntimeFloatSetting804();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting805;
extern const char runtimeFloatSettingKey805[];
extern const float runtimeFloatSettingDefault805;
void DestroyOriginalRuntimeFloatSetting805();
extern SettingT<GameSettingCollection> fLockpickBonusHealth; // src: XBOX_RETAIL_PDB 0x830180ec (old: originalRuntimeFloatSetting806)
extern const char runtimeFloatSettingKey806[];
extern const float runtimeFloatSettingDefault806;
void DestroyOriginalRuntimeFloatSetting806();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting807;
extern const char runtimeFloatSettingKey807[];
extern const float runtimeFloatSettingDefault807;
void DestroyOriginalRuntimeFloatSetting807();
extern SettingT<GameSettingCollection> fHCFlashTextThreshold; // src: XBOX_RETAIL_PDB 0x83018170 (old: originalRuntimeFloatSetting808)
extern const char runtimeFloatSettingKey808[];
extern const float runtimeFloatSettingDefault808;
void DestroyOriginalRuntimeFloatSetting808();
extern SettingT<GameSettingCollection> fHCRedTextThreshold; // src: XBOX_RETAIL_PDB 0x8301817c (old: originalRuntimeFloatSetting809)
extern const char runtimeFloatSettingKey809[];
extern const float runtimeFloatSettingDefault809;
void DestroyOriginalRuntimeFloatSetting809();
extern SettingT<GameSettingCollection> fHCFullAlphaTextThreshold; // src: XBOX_RETAIL_PDB 0x83018188 (old: originalRuntimeFloatSetting810)
extern const char runtimeFloatSettingKey810[];
extern const float runtimeFloatSettingDefault810;
void DestroyOriginalRuntimeFloatSetting810();
extern SettingT<GameSettingCollection> fHCHalfAlphaTextThreshold; // src: XBOX_RETAIL_PDB 0x83018194 (old: originalRuntimeFloatSetting811)
extern const char runtimeFloatSettingKey811[];
extern const float runtimeFloatSettingDefault811;
void DestroyOriginalRuntimeFloatSetting811();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting812;
extern const char runtimeFloatSettingKey812[];
extern const float runtimeFloatSettingDefault812;
void DestroyOriginalRuntimeFloatSetting812();
extern SettingT<GameSettingCollection> fHCSleepDeprivationRate; // src: XBOX_RETAIL_PDB 0x830181ac (old: originalRuntimeFloatSetting813)
extern const char runtimeFloatSettingKey813[];
extern const float runtimeFloatSettingDefault813;
void DestroyOriginalRuntimeFloatSetting813();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting814;
extern const char runtimeFloatSettingKey814[];
extern const float runtimeFloatSettingDefault814;
void DestroyOriginalRuntimeFloatSetting814();
extern SettingT<GameSettingCollection> fHCSleepRestorationMod; // src: XBOX_RETAIL_PDB 0x830181c4 (old: originalRuntimeFloatSetting815)
extern const char runtimeFloatSettingKey815[];
extern const float runtimeFloatSettingDefault815;
void DestroyOriginalRuntimeFloatSetting815();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting816;
extern const char runtimeFloatSettingKey816[];
extern const float runtimeFloatSettingDefault816;
void DestroyOriginalRuntimeFloatSetting816();
extern SettingT<GameSettingCollection> fImprovedDetectModifier; // src: XBOX_RETAIL_PDB 0x830181dc (old: originalRuntimeFloatSetting817)
extern const char runtimeFloatSettingKey817[];
extern const float runtimeFloatSettingDefault817;
void DestroyOriginalRuntimeFloatSetting817();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting818;
extern const char runtimeFloatSettingKey818[];
extern const float runtimeFloatSettingDefault818;
void DestroyOriginalRuntimeFloatSetting818();
extern SettingT<GameSettingCollection> fActorLuckSkillMult; // src: XBOX_RETAIL_PDB 0x83018200 (old: originalRuntimeFloatSetting819)
extern const char runtimeFloatSettingKey819[];
extern const float runtimeFloatSettingDefault819;
void DestroyOriginalRuntimeFloatSetting819();
extern SettingT<GameSettingCollection> fArmorWeightLightMaxMod; // src: XBOX_RETAIL_PDB 0x8301820c (old: originalRuntimeFloatSetting820)
extern const char runtimeFloatSettingKey820[];
extern const float runtimeFloatSettingDefault820;
void DestroyOriginalRuntimeFloatSetting820();
extern SettingT<GameSettingCollection> fActorWeaponDesirabilityDamageMult; // src: XBOX_RETAIL_PDB 0x83018224 (old: originalRuntimeFloatSetting821)
extern const char runtimeFloatSettingKey821[];
extern const float runtimeFloatSettingDefault821;
void DestroyOriginalRuntimeFloatSetting821();
extern SettingT<GameSettingCollection> fActorWeaponDesirabilitySkillMult; // src: XBOX_RETAIL_PDB 0x83018230 (old: originalRuntimeFloatSetting822)
extern const char runtimeFloatSettingKey822[];
extern const float runtimeFloatSettingDefault822;
void DestroyOriginalRuntimeFloatSetting822();
extern SettingT<GameSettingCollection> fActorArmorDesirabilityDamageMult; // src: XBOX_RETAIL_PDB 0x8301823c (old: originalRuntimeFloatSetting823)
extern const char runtimeFloatSettingKey823[];
extern const float runtimeFloatSettingDefault823;
void DestroyOriginalRuntimeFloatSetting823();
extern SettingT<GameSettingCollection> fActorArmorDesirabilitySkillMult; // src: XBOX_RETAIL_PDB 0x83018248 (old: originalRuntimeFloatSetting824)
extern const char runtimeFloatSettingKey824[];
extern const float runtimeFloatSettingDefault824;
void DestroyOriginalRuntimeFloatSetting824();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting825;
extern const char runtimeFloatSettingKey825[];
extern const float runtimeFloatSettingDefault825;
void DestroyOriginalRuntimeFloatSetting825();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting826;
extern const char runtimeFloatSettingKey826[];
extern const float runtimeFloatSettingDefault826;
void DestroyOriginalRuntimeFloatSetting826();
extern SettingT<GameSettingCollection> fMoveHeavyArmorPenalty; // src: XBOX_RETAIL_PDB 0x8301826c (old: originalRuntimeFloatSetting827)
extern const char runtimeFloatSettingKey827[];
extern const float runtimeFloatSettingDefault827;
void DestroyOriginalRuntimeFloatSetting827();
extern SettingT<GameSettingCollection> fMove2HRPenalty; // src: XBOX_RETAIL_PDB 0x83018278 (old: originalRuntimeFloatSetting828)
extern const char runtimeFloatSettingKey828[];
extern const float runtimeFloatSettingDefault828;
void DestroyOriginalRuntimeFloatSetting828();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting829;
extern const char runtimeFloatSettingKey829[];
extern const float runtimeFloatSettingDefault829;
void DestroyOriginalRuntimeFloatSetting829();
extern SettingT<GameSettingCollection> fMoveRunMult; // src: XBOX_RETAIL_PDB 0x011d0898 (old: originalRuntimeFloatSetting830)
extern const char runtimeFloatSettingKey830[];
extern const float runtimeFloatSettingDefault830;
void DestroyOriginalRuntimeFloatSetting830();
extern SettingT<GameSettingCollection> fMoveNoWeaponMult; // src: XBOX_RETAIL_PDB 0x8301829c (old: originalRuntimeFloatSetting831)
extern const char runtimeFloatSettingKey831[];
extern const float runtimeFloatSettingDefault831;
void DestroyOriginalRuntimeFloatSetting831();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting832;
extern const char runtimeFloatSettingKey832[];
extern const float runtimeFloatSettingDefault832;
void DestroyOriginalRuntimeFloatSetting832();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting833;
extern const char runtimeFloatSettingKey833[];
extern const float runtimeFloatSettingDefault833;
void DestroyOriginalRuntimeFloatSetting833();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting834;
extern const char runtimeFloatSettingKey834[];
extern const float runtimeFloatSettingDefault834;
void DestroyOriginalRuntimeFloatSetting834();
extern SettingT<GameSettingCollection> fMoveSwimWalkBase; // src: XBOX_RETAIL_PDB 0x830182cc (old: originalRuntimeFloatSetting835)
extern const char runtimeFloatSettingKey835[];
extern const float runtimeFloatSettingDefault835;
void DestroyOriginalRuntimeFloatSetting835();
extern SettingT<GameSettingCollection> fMoveSwimWalkAthleticsMult; // src: XBOX_RETAIL_PDB 0x830182d8 (old: originalRuntimeFloatSetting836)
extern const char runtimeFloatSettingKey836[];
extern const float runtimeFloatSettingDefault836;
void DestroyOriginalRuntimeFloatSetting836();
extern SettingT<GameSettingCollection> fMoveSwimRunBase; // src: XBOX_RETAIL_PDB 0x830182e4 (old: originalRuntimeFloatSetting837)
extern const char runtimeFloatSettingKey837[];
extern const float runtimeFloatSettingDefault837;
void DestroyOriginalRuntimeFloatSetting837();
extern SettingT<GameSettingCollection> fMoveSwimRunAthleticsMult; // src: XBOX_RETAIL_PDB 0x830182f0 (old: originalRuntimeFloatSetting838)
extern const char runtimeFloatSettingKey838[];
extern const float runtimeFloatSettingDefault838;
void DestroyOriginalRuntimeFloatSetting838();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting839;
extern const char runtimeFloatSettingKey839[];
extern const float runtimeFloatSettingDefault839;
void DestroyOriginalRuntimeFloatSetting839();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting840;
extern const char runtimeFloatSettingKey840[];
extern const float runtimeFloatSettingDefault840;
void DestroyOriginalRuntimeFloatSetting840();
extern SettingT<GameSettingCollection> fJumpFallHeightMin; // src: XBOX_RETAIL_PDB 0x83018314 (old: originalRuntimeFloatSetting841)
extern const char runtimeFloatSettingKey841[];
extern const float runtimeFloatSettingDefault841;
void DestroyOriginalRuntimeFloatSetting841();
extern SettingT<GameSettingCollection> fJumpFallHeightExponent; // src: XBOX_RETAIL_PDB 0x83018320 (old: originalRuntimeFloatSetting842)
extern const char runtimeFloatSettingKey842[];
extern const float runtimeFloatSettingDefault842;
void DestroyOriginalRuntimeFloatSetting842();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting843;
extern const char runtimeFloatSettingKey843[];
extern const float runtimeFloatSettingDefault843;
void DestroyOriginalRuntimeFloatSetting843();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting844;
extern const char runtimeFloatSettingKey844[];
extern const float runtimeFloatSettingDefault844;
void DestroyOriginalRuntimeFloatSetting844();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting845;
extern const char runtimeFloatSettingKey845[];
extern const float runtimeFloatSettingDefault845;
void DestroyOriginalRuntimeFloatSetting845();
extern SettingT<GameSettingCollection> fJumpFallSkillMult; // src: XBOX_RETAIL_PDB 0x83018350 (old: originalRuntimeFloatSetting846)
extern const char runtimeFloatSettingKey846[];
extern const float runtimeFloatSettingDefault846;
void DestroyOriginalRuntimeFloatSetting846();
extern SettingT<GameSettingCollection> fJumpHeightMin; // src: XBOX_RETAIL_PDB 0x83018368 (old: originalRuntimeFloatSetting847)
extern const char runtimeFloatSettingKey847[];
extern const float runtimeFloatSettingDefault847;
void DestroyOriginalRuntimeFloatSetting847();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting848;
extern const char runtimeFloatSettingKey848[];
extern const float runtimeFloatSettingDefault848;
void DestroyOriginalRuntimeFloatSetting848();
extern SettingT<GameSettingCollection> fJumpDoubleMult; // src: XBOX_RETAIL_PDB 0x83018380 (old: originalRuntimeFloatSetting849)
extern const char runtimeFloatSettingKey849[];
extern const float runtimeFloatSettingDefault849;
void DestroyOriginalRuntimeFloatSetting849();
extern SettingT<GameSettingCollection> fJumpMoveMult; // src: XBOX_RETAIL_PDB 0x83018398 (old: originalRuntimeFloatSetting850)
extern const char runtimeFloatSettingKey850[];
extern const float runtimeFloatSettingDefault850;
void DestroyOriginalRuntimeFloatSetting850();
extern SettingT<GameSettingCollection> fPerkHeavyArmorSinkGravityMult; // src: XBOX_RETAIL_PDB 0x830183bc (old: originalRuntimeFloatSetting851)
extern const char runtimeFloatSettingKey851[];
extern const float runtimeFloatSettingDefault851;
void DestroyOriginalRuntimeFloatSetting851();
extern SettingT<GameSettingCollection> fPerkHeavyArmorExpertSpeedMult; // src: XBOX_RETAIL_PDB 0x830183c8 (old: originalRuntimeFloatSetting852)
extern const char runtimeFloatSettingKey852[];
extern const float runtimeFloatSettingDefault852;
void DestroyOriginalRuntimeFloatSetting852();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting853;
extern const char runtimeFloatSettingKey853[];
extern const float runtimeFloatSettingDefault853;
void DestroyOriginalRuntimeFloatSetting853();
extern SettingT<GameSettingCollection> fPerkHeavyArmorNoviceDamageMult; // src: XBOX_RETAIL_PDB 0x830183f8 (old: originalRuntimeFloatSetting854)
extern const char runtimeFloatSettingKey854[];
extern const float runtimeFloatSettingDefault854;
void DestroyOriginalRuntimeFloatSetting854();
extern SettingT<GameSettingCollection> fPerkHeavyArmorJourneymanDamageMult; // src: XBOX_RETAIL_PDB 0x83018404 (old: originalRuntimeFloatSetting855)
extern const char runtimeFloatSettingKey855[];
extern const float runtimeFloatSettingDefault855;
void DestroyOriginalRuntimeFloatSetting855();
extern SettingT<GameSettingCollection> fPerkLightArmorJourneymanDamageMult; // src: XBOX_RETAIL_PDB 0x83018410 (old: originalRuntimeFloatSetting856)
extern const char runtimeFloatSettingKey856[];
extern const float runtimeFloatSettingDefault856;
void DestroyOriginalRuntimeFloatSetting856();
extern SettingT<GameSettingCollection> fPerkJumpFatigueExpertMult; // src: XBOX_RETAIL_PDB 0x8301841c (old: originalRuntimeFloatSetting857)
extern const char runtimeFloatSettingKey857[];
extern const float runtimeFloatSettingDefault857;
void DestroyOriginalRuntimeFloatSetting857();
extern SettingT<GameSettingCollection> fMinDistanceUseHorse; // src: XBOX_RETAIL_PDB 0x83018440 (old: originalRuntimeFloatSetting858)
extern const char runtimeFloatSettingKey858[];
extern const float runtimeFloatSettingDefault858;
void DestroyOriginalRuntimeFloatSetting858();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting859;
extern const char runtimeFloatSettingKey859[];
extern const float runtimeFloatSettingDefault859;
void DestroyOriginalRuntimeFloatSetting859();
extern SettingT<GameSettingCollection> fActorStrengthEncumbranceMult; // src: XBOX_RETAIL_PDB 0x8301847c (old: originalRuntimeFloatSetting860)
extern const char runtimeFloatSettingKey860[];
extern const float runtimeFloatSettingDefault860;
void DestroyOriginalRuntimeFloatSetting860();
extern SettingT<GameSettingCollection> fActorSwimBreathBase; // src: XBOX_RETAIL_PDB 0x83018488 (old: originalRuntimeFloatSetting861)
extern const char runtimeFloatSettingKey861[];
extern const float runtimeFloatSettingDefault861;
void DestroyOriginalRuntimeFloatSetting861();
extern SettingT<GameSettingCollection> fActorSwimBreathMult; // src: XBOX_RETAIL_PDB 0x83018494 (old: originalRuntimeFloatSetting862)
extern const char runtimeFloatSettingKey862[];
extern const float runtimeFloatSettingDefault862;
void DestroyOriginalRuntimeFloatSetting862();
extern SettingT<GameSettingCollection> fActorSwimBreathDamage; // src: XBOX_RETAIL_PDB 0x830184a0 (old: originalRuntimeFloatSetting863)
extern const char runtimeFloatSettingKey863[];
extern const float runtimeFloatSettingDefault863;
void DestroyOriginalRuntimeFloatSetting863();
extern SettingT<GameSettingCollection> fBarterBuyBase; // src: XBOX_RETAIL_PDB 0x830184ac (old: originalRuntimeFloatSetting864)
extern const char runtimeFloatSettingKey864[];
extern const float runtimeFloatSettingDefault864;
void DestroyOriginalRuntimeFloatSetting864();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting865;
extern const char runtimeFloatSettingKey865[];
extern const float runtimeFloatSettingDefault865;
void DestroyOriginalRuntimeFloatSetting865();
extern SettingT<GameSettingCollection> fBarterBuyMult; // src: XBOX_RETAIL_PDB 0x830184c4 (old: originalRuntimeFloatSetting866)
extern const char runtimeFloatSettingKey866[];
extern const float runtimeFloatSettingDefault866;
void DestroyOriginalRuntimeFloatSetting866();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting867;
extern const char runtimeFloatSettingKey867[];
extern const float runtimeFloatSettingDefault867;
void DestroyOriginalRuntimeFloatSetting867();
extern SettingT<GameSettingCollection> fItemConditionValueMult; // src: XBOX_RETAIL_PDB 0x830184dc (old: originalRuntimeFloatSetting868)
extern const char runtimeFloatSettingKey868[];
extern const float runtimeFloatSettingDefault868;
void DestroyOriginalRuntimeFloatSetting868();
extern SettingT<GameSettingCollection> fItemConditionValueExp; // src: XBOX_RETAIL_PDB 0x830184e8 (old: originalRuntimeFloatSetting869)
extern const char runtimeFloatSettingKey869[];
extern const float runtimeFloatSettingDefault869;
void DestroyOriginalRuntimeFloatSetting869();
extern SettingT<GameSettingCollection> fItemConditionValueBase; // src: XBOX_RETAIL_PDB 0x830184f4 (old: originalRuntimeFloatSetting870)
extern const char runtimeFloatSettingKey870[];
extern const float runtimeFloatSettingDefault870;
void DestroyOriginalRuntimeFloatSetting870();
extern SettingT<GameSettingCollection> fBarterDispBase; // src: XBOX_RETAIL_PDB 0x83018500 (old: originalRuntimeFloatSetting871)
extern const char runtimeFloatSettingKey871[];
extern const float runtimeFloatSettingDefault871;
void DestroyOriginalRuntimeFloatSetting871();
extern SettingT<GameSettingCollection> fBarterHaggleDispMult; // src: XBOX_RETAIL_PDB 0x8301850c (old: originalRuntimeFloatSetting872)
extern const char runtimeFloatSettingKey872[];
extern const float runtimeFloatSettingDefault872;
void DestroyOriginalRuntimeFloatSetting872();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting873;
extern const char runtimeFloatSettingKey873[];
extern const float runtimeFloatSettingDefault873;
void DestroyOriginalRuntimeFloatSetting873();
extern SettingT<GameSettingCollection> fBarterHaggleMax; // src: XBOX_RETAIL_PDB 0x83018524 (old: originalRuntimeFloatSetting874)
extern const char runtimeFloatSettingKey874[];
extern const float runtimeFloatSettingDefault874;
void DestroyOriginalRuntimeFloatSetting874();
extern SettingT<GameSettingCollection> fBarterDispositionMod; // src: XBOX_RETAIL_PDB 0x8301853c (old: originalRuntimeFloatSetting875)
extern const char runtimeFloatSettingKey875[];
extern const float runtimeFloatSettingDefault875;
void DestroyOriginalRuntimeFloatSetting875();
extern SettingT<GameSettingCollection> fPerkAthleticsApprenticeFatigueMult; // src: XBOX_RETAIL_PDB 0x8301856c (old: originalRuntimeFloatSetting876)
extern const char runtimeFloatSettingKey876[];
extern const float runtimeFloatSettingDefault876;
void DestroyOriginalRuntimeFloatSetting876();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting877;
extern const char runtimeFloatSettingKey877[];
extern const float runtimeFloatSettingDefault877;
void DestroyOriginalRuntimeFloatSetting877();
extern SettingT<GameSettingCollection> fPerkAthleticsExpertFatigueMult; // src: XBOX_RETAIL_PDB 0x83018584 (old: originalRuntimeFloatSetting878)
extern const char runtimeFloatSettingKey878[];
extern const float runtimeFloatSettingDefault878;
void DestroyOriginalRuntimeFloatSetting878();
extern SettingT<GameSettingCollection> fSkillUseSpecMult; // src: XBOX_RETAIL_PDB 0x83018620 (old: originalRuntimeFloatSetting879)
extern const char runtimeFloatSettingKey879[];
extern const float runtimeFloatSettingDefault879;
void DestroyOriginalRuntimeFloatSetting879();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting880;
extern const char runtimeFloatSettingKey880[];
extern const float runtimeFloatSettingDefault880;
void DestroyOriginalRuntimeFloatSetting880();
extern SettingT<GameSettingCollection> fSkillUseMinorMult; // src: XBOX_RETAIL_PDB 0x83018638 (old: originalRuntimeFloatSetting881)
extern const char runtimeFloatSettingKey881[];
extern const float runtimeFloatSettingDefault881;
void DestroyOriginalRuntimeFloatSetting881();
extern SettingT<GameSettingCollection> fCrimeGoldSteal; // src: XBOX_RETAIL_PDB 0x8301865c (old: originalRuntimeFloatSetting882)
extern const char runtimeFloatSettingKey882[];
extern const float runtimeFloatSettingDefault882;
void DestroyOriginalRuntimeFloatSetting882();
extern SettingT<GameSettingCollection> fCrimeDispAttack; // src: XBOX_RETAIL_PDB 0x83018698 (old: originalRuntimeFloatSetting883)
extern const char runtimeFloatSettingKey883[];
extern const float runtimeFloatSettingDefault883;
void DestroyOriginalRuntimeFloatSetting883();
extern SettingT<GameSettingCollection> fCrimeDispMurder; // src: XBOX_RETAIL_PDB 0x830186a4 (old: originalRuntimeFloatSetting884)
extern const char runtimeFloatSettingKey884[];
extern const float runtimeFloatSettingDefault884;
void DestroyOriginalRuntimeFloatSetting884();
extern SettingT<GameSettingCollection> fCrimeDispSteal; // src: XBOX_RETAIL_PDB 0x830186b0 (old: originalRuntimeFloatSetting885)
extern const char runtimeFloatSettingKey885[];
extern const float runtimeFloatSettingDefault885;
void DestroyOriginalRuntimeFloatSetting885();
extern SettingT<GameSettingCollection> fCrimeDispPickpocket; // src: XBOX_RETAIL_PDB 0x830186bc (old: originalRuntimeFloatSetting886)
extern const char runtimeFloatSettingKey886[];
extern const float runtimeFloatSettingDefault886;
void DestroyOriginalRuntimeFloatSetting886();
extern SettingT<GameSettingCollection> fCrimeDispTresspass; // src: XBOX_RETAIL_PDB 0x830186c8 (old: originalRuntimeFloatSetting887)
extern const char runtimeFloatSettingKey887[];
extern const float runtimeFloatSettingDefault887;
void DestroyOriginalRuntimeFloatSetting887();
extern SettingT<GameSettingCollection> fCrimeDispPersonal; // src: XBOX_RETAIL_PDB 0x830186d4 (old: originalRuntimeFloatSetting888)
extern const char runtimeFloatSettingKey888[];
extern const float runtimeFloatSettingDefault888;
void DestroyOriginalRuntimeFloatSetting888();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting889;
extern const char runtimeFloatSettingKey889[];
extern const float runtimeFloatSettingDefault889;
void DestroyOriginalRuntimeFloatSetting889();
extern SettingT<GameSettingCollection> fStatsHealthStartMult; // src: XBOX_RETAIL_PDB 0x830186f8 (old: originalRuntimeFloatSetting890)
extern const char runtimeFloatSettingKey890[];
extern const float runtimeFloatSettingDefault890;
void DestroyOriginalRuntimeFloatSetting890();
extern SettingT<GameSettingCollection> fStatsHealthLevelMult; // src: XBOX_RETAIL_PDB 0x83018704 (old: originalRuntimeFloatSetting891)
extern const char runtimeFloatSettingKey891[];
extern const float runtimeFloatSettingDefault891;
void DestroyOriginalRuntimeFloatSetting891();
extern SettingT<GameSettingCollection> fPCBaseMagickaMult; // src: XBOX_RETAIL_PDB 0x83018710 (old: originalRuntimeFloatSetting892)
extern const char runtimeFloatSettingKey892[];
extern const float runtimeFloatSettingDefault892;
void DestroyOriginalRuntimeFloatSetting892();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting893;
extern const char runtimeFloatSettingKey893[];
extern const float runtimeFloatSettingDefault893;
void DestroyOriginalRuntimeFloatSetting893();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting894;
extern const char runtimeFloatSettingKey894[];
extern const float runtimeFloatSettingDefault894;
void DestroyOriginalRuntimeFloatSetting894();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting895;
extern const char runtimeFloatSettingKey895[];
extern const float runtimeFloatSettingDefault895;
void DestroyOriginalRuntimeFloatSetting895();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting896;
extern const char runtimeFloatSettingKey896[];
extern const float runtimeFloatSettingDefault896;
void DestroyOriginalRuntimeFloatSetting896();
extern SettingT<GameSettingCollection> fTorchLightLevelInterior; // src: XBOX_RETAIL_PDB 0x83018758 (old: originalRuntimeFloatSetting897)
extern const char runtimeFloatSettingKey897[];
extern const float runtimeFloatSettingDefault897;
void DestroyOriginalRuntimeFloatSetting897();
extern SettingT<GameSettingCollection> fPersAdmireAggr; // src: XBOX_RETAIL_PDB 0x83018770 (old: originalRuntimeFloatSetting898)
extern const char runtimeFloatSettingKey898[];
extern const float runtimeFloatSettingDefault898;
void DestroyOriginalRuntimeFloatSetting898();
extern SettingT<GameSettingCollection> fPersAdmireEner; // src: XBOX_RETAIL_PDB 0x83018788 (old: originalRuntimeFloatSetting899)
extern const char runtimeFloatSettingKey899[];
extern const float runtimeFloatSettingDefault899;
void DestroyOriginalRuntimeFloatSetting899();
extern SettingT<GameSettingCollection> fPersAdmireResp; // src: XBOX_RETAIL_PDB 0x83018794 (old: originalRuntimeFloatSetting900)
extern const char runtimeFloatSettingKey900[];
extern const float runtimeFloatSettingDefault900;
void DestroyOriginalRuntimeFloatSetting900();
extern SettingT<GameSettingCollection> fPersAdmireIntel; // src: XBOX_RETAIL_PDB 0x830187ac (old: originalRuntimeFloatSetting901)
extern const char runtimeFloatSettingKey901[];
extern const float runtimeFloatSettingDefault901;
void DestroyOriginalRuntimeFloatSetting901();
extern SettingT<GameSettingCollection> fPersAdmireWillp; // src: XBOX_RETAIL_PDB 0x830187b8 (old: originalRuntimeFloatSetting902)
extern const char runtimeFloatSettingKey902[];
extern const float runtimeFloatSettingDefault902;
void DestroyOriginalRuntimeFloatSetting902();
extern SettingT<GameSettingCollection> fPersAdmirePers; // src: XBOX_RETAIL_PDB 0x830187c4 (old: originalRuntimeFloatSetting903)
extern const char runtimeFloatSettingKey903[];
extern const float runtimeFloatSettingDefault903;
void DestroyOriginalRuntimeFloatSetting903();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting904;
extern const char runtimeFloatSettingKey904[];
extern const float runtimeFloatSettingDefault904;
void DestroyOriginalRuntimeFloatSetting904();
extern SettingT<GameSettingCollection> fPersJokeConf; // src: XBOX_RETAIL_PDB 0x830187dc (old: originalRuntimeFloatSetting905)
extern const char runtimeFloatSettingKey905[];
extern const float runtimeFloatSettingDefault905;
void DestroyOriginalRuntimeFloatSetting905();
extern SettingT<GameSettingCollection> fPersJokeEner; // src: XBOX_RETAIL_PDB 0x830187e8 (old: originalRuntimeFloatSetting906)
extern const char runtimeFloatSettingKey906[];
extern const float runtimeFloatSettingDefault906;
void DestroyOriginalRuntimeFloatSetting906();
extern SettingT<GameSettingCollection> fPersJokeResp; // src: XBOX_RETAIL_PDB 0x830187f4 (old: originalRuntimeFloatSetting907)
extern const char runtimeFloatSettingKey907[];
extern const float runtimeFloatSettingDefault907;
void DestroyOriginalRuntimeFloatSetting907();
extern SettingT<GameSettingCollection> fPersJokeIntel; // src: XBOX_RETAIL_PDB 0x8301880c (old: originalRuntimeFloatSetting908)
extern const char runtimeFloatSettingKey908[];
extern const float runtimeFloatSettingDefault908;
void DestroyOriginalRuntimeFloatSetting908();
extern SettingT<GameSettingCollection> fPersJokeWillp; // src: XBOX_RETAIL_PDB 0x83018818 (old: originalRuntimeFloatSetting909)
extern const char runtimeFloatSettingKey909[];
extern const float runtimeFloatSettingDefault909;
void DestroyOriginalRuntimeFloatSetting909();
extern SettingT<GameSettingCollection> fPersBullyAggr; // src: XBOX_RETAIL_PDB 0x83018830 (old: originalRuntimeFloatSetting910)
extern const char runtimeFloatSettingKey910[];
extern const float runtimeFloatSettingDefault910;
void DestroyOriginalRuntimeFloatSetting910();
extern SettingT<GameSettingCollection> fPersBullyConf; // src: XBOX_RETAIL_PDB 0x8301883c (old: originalRuntimeFloatSetting911)
extern const char runtimeFloatSettingKey911[];
extern const float runtimeFloatSettingDefault911;
void DestroyOriginalRuntimeFloatSetting911();
extern SettingT<GameSettingCollection> fPersBullyResp; // src: XBOX_RETAIL_PDB 0x83018854 (old: originalRuntimeFloatSetting912)
extern const char runtimeFloatSettingKey912[];
extern const float runtimeFloatSettingDefault912;
void DestroyOriginalRuntimeFloatSetting912();
extern SettingT<GameSettingCollection> fPersBullyStre; // src: XBOX_RETAIL_PDB 0x83018860 (old: originalRuntimeFloatSetting913)
extern const char runtimeFloatSettingKey913[];
extern const float runtimeFloatSettingDefault913;
void DestroyOriginalRuntimeFloatSetting913();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting914;
extern const char runtimeFloatSettingKey914[];
extern const float runtimeFloatSettingDefault914;
void DestroyOriginalRuntimeFloatSetting914();
extern SettingT<GameSettingCollection> fPersBullyPers; // src: XBOX_RETAIL_PDB 0x83018884 (old: originalRuntimeFloatSetting915)
extern const char runtimeFloatSettingKey915[];
extern const float runtimeFloatSettingDefault915;
void DestroyOriginalRuntimeFloatSetting915();
extern SettingT<GameSettingCollection> fPersBoastAggr; // src: XBOX_RETAIL_PDB 0x83018890 (old: originalRuntimeFloatSetting916)
extern const char runtimeFloatSettingKey916[];
extern const float runtimeFloatSettingDefault916;
void DestroyOriginalRuntimeFloatSetting916();
extern SettingT<GameSettingCollection> fPersBoastConf; // src: XBOX_RETAIL_PDB 0x8301889c (old: originalRuntimeFloatSetting917)
extern const char runtimeFloatSettingKey917[];
extern const float runtimeFloatSettingDefault917;
void DestroyOriginalRuntimeFloatSetting917();
extern SettingT<GameSettingCollection> fPersBoastEner; // src: XBOX_RETAIL_PDB 0x830188a8 (old: originalRuntimeFloatSetting918)
extern const char runtimeFloatSettingKey918[];
extern const float runtimeFloatSettingDefault918;
void DestroyOriginalRuntimeFloatSetting918();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting919;
extern const char runtimeFloatSettingKey919[];
extern const float runtimeFloatSettingDefault919;
void DestroyOriginalRuntimeFloatSetting919();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting920;
extern const char runtimeFloatSettingKey920[];
extern const float runtimeFloatSettingDefault920;
void DestroyOriginalRuntimeFloatSetting920();
extern SettingT<GameSettingCollection> fPersBoastPers; // src: XBOX_RETAIL_PDB 0x830188e4 (old: originalRuntimeFloatSetting921)
extern const char runtimeFloatSettingKey921[];
extern const float runtimeFloatSettingDefault921;
void DestroyOriginalRuntimeFloatSetting921();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting922;
extern const char runtimeFloatSettingKey922[];
extern const float runtimeFloatSettingDefault922;
void DestroyOriginalRuntimeFloatSetting922();
extern SettingT<GameSettingCollection> fSpeechCraftBase; // src: XBOX_RETAIL_PDB 0x8301898c (old: originalRuntimeFloatSetting923)
extern const char runtimeFloatSettingKey923[];
extern const float runtimeFloatSettingDefault923;
void DestroyOriginalRuntimeFloatSetting923();
extern SettingT<GameSettingCollection> fBribeBase; // src: XBOX_RETAIL_PDB 0x830189a4 (old: originalRuntimeFloatSetting924)
extern const char runtimeFloatSettingKey924[];
extern const float runtimeFloatSettingDefault924;
void DestroyOriginalRuntimeFloatSetting924();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting925;
extern const char runtimeFloatSettingKey925[];
extern const float runtimeFloatSettingDefault925;
void DestroyOriginalRuntimeFloatSetting925();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting926;
extern const char runtimeFloatSettingKey926[];
extern const float runtimeFloatSettingDefault926;
void DestroyOriginalRuntimeFloatSetting926();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting927;
extern const char runtimeFloatSettingKey927[];
extern const float runtimeFloatSettingDefault927;
void DestroyOriginalRuntimeFloatSetting927();
extern SettingT<GameSettingCollection> fPersuasionShape; // src: XBOX_RETAIL_PDB 0x830189d4 (old: originalRuntimeFloatSetting928)
extern const char runtimeFloatSettingKey928[];
extern const float runtimeFloatSettingDefault928;
void DestroyOriginalRuntimeFloatSetting928();
extern SettingT<GameSettingCollection> fPersuasionMinDisposition; // src: XBOX_RETAIL_PDB 0x830189e0 (old: originalRuntimeFloatSetting929)
extern const char runtimeFloatSettingKey929[];
extern const float runtimeFloatSettingDefault929;
void DestroyOriginalRuntimeFloatSetting929();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting930;
extern const char runtimeFloatSettingKey930[];
extern const float runtimeFloatSettingDefault930;
void DestroyOriginalRuntimeFloatSetting930();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting931;
extern const char runtimeFloatSettingKey931[];
extern const float runtimeFloatSettingDefault931;
void DestroyOriginalRuntimeFloatSetting931();
extern SettingT<GameSettingCollection> fPersuasionBaseValueMinDisposition; // src: XBOX_RETAIL_PDB 0x83018a04 (old: originalRuntimeFloatSetting932)
extern const char runtimeFloatSettingKey932[];
extern const float runtimeFloatSettingDefault932;
void DestroyOriginalRuntimeFloatSetting932();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting933;
extern const char runtimeFloatSettingKey933[];
extern const float runtimeFloatSettingDefault933;
void DestroyOriginalRuntimeFloatSetting933();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting934;
extern const char runtimeFloatSettingKey934[];
extern const float runtimeFloatSettingDefault934;
void DestroyOriginalRuntimeFloatSetting934();
extern SettingT<GameSettingCollection> fPersuasionAccuracyMaxSelect; // src: XBOX_RETAIL_PDB 0x83018a40 (old: originalRuntimeFloatSetting935)
extern const char runtimeFloatSettingKey935[];
extern const float runtimeFloatSettingDefault935;
void DestroyOriginalRuntimeFloatSetting935();
extern SettingT<GameSettingCollection> fPersuasionBaseValueMaxSelect; // src: XBOX_RETAIL_PDB 0x83018a58 (old: originalRuntimeFloatSetting936)
extern const char runtimeFloatSettingKey936[];
extern const float runtimeFloatSettingDefault936;
void DestroyOriginalRuntimeFloatSetting936();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting937;
extern const char runtimeFloatSettingKey937[];
extern const float runtimeFloatSettingDefault937;
void DestroyOriginalRuntimeFloatSetting937();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting938;
extern const char runtimeFloatSettingKey938[];
extern const float runtimeFloatSettingDefault938;
void DestroyOriginalRuntimeFloatSetting938();
extern SettingT<GameSettingCollection> fPersuasionMinPercentCircle; // src: XBOX_RETAIL_PDB 0x83018ad0 (old: originalRuntimeFloatSetting939)
extern const char runtimeFloatSettingKey939[];
extern const float runtimeFloatSettingDefault939;
void DestroyOriginalRuntimeFloatSetting939();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting940;
extern const char runtimeFloatSettingKey940[];
extern const float runtimeFloatSettingDefault940;
void DestroyOriginalRuntimeFloatSetting940();
extern SettingT<GameSettingCollection> fRepairMax; // src: XBOX_RETAIL_PDB 0x83018ae8 (old: originalRuntimeFloatSetting941)
extern const char runtimeFloatSettingKey941[];
extern const float runtimeFloatSettingDefault941;
void DestroyOriginalRuntimeFloatSetting941();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting942;
extern const char runtimeFloatSettingKey942[];
extern const float runtimeFloatSettingDefault942;
void DestroyOriginalRuntimeFloatSetting942();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting943;
extern const char runtimeFloatSettingKey943[];
extern const float runtimeFloatSettingDefault943;
void DestroyOriginalRuntimeFloatSetting943();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting944;
extern const char runtimeFloatSettingKey944[];
extern const float runtimeFloatSettingDefault944;
void DestroyOriginalRuntimeFloatSetting944();
extern SettingT<GameSettingCollection> fRechargeGoldMult; // src: XBOX_RETAIL_PDB 0x83018b24 (old: originalRuntimeFloatSetting945)
extern const char runtimeFloatSettingKey945[];
extern const float runtimeFloatSettingDefault945;
void DestroyOriginalRuntimeFloatSetting945();
extern SettingT<GameSettingCollection> fPotionMortPestleMult; // src: XBOX_RETAIL_PDB 0x83018b30 (old: originalRuntimeFloatSetting946)
extern const char runtimeFloatSettingKey946[];
extern const float runtimeFloatSettingDefault946;
void DestroyOriginalRuntimeFloatSetting946();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting947;
extern const char runtimeFloatSettingKey947[];
extern const float runtimeFloatSettingDefault947;
void DestroyOriginalRuntimeFloatSetting947();
extern SettingT<GameSettingCollection> fPotionT1RetMagMult; // src: XBOX_RETAIL_PDB 0x83018b48 (old: originalRuntimeFloatSetting948)
extern const char runtimeFloatSettingKey948[];
extern const float runtimeFloatSettingDefault948;
void DestroyOriginalRuntimeFloatSetting948();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting949;
extern const char runtimeFloatSettingKey949[];
extern const float runtimeFloatSettingDefault949;
void DestroyOriginalRuntimeFloatSetting949();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting950;
extern const char runtimeFloatSettingKey950[];
extern const float runtimeFloatSettingDefault950;
void DestroyOriginalRuntimeFloatSetting950();
extern SettingT<GameSettingCollection> fPotionT1CalDurMult; // src: XBOX_RETAIL_PDB 0x83018b6c (old: originalRuntimeFloatSetting951)
extern const char runtimeFloatSettingKey951[];
extern const float runtimeFloatSettingDefault951;
void DestroyOriginalRuntimeFloatSetting951();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting952;
extern const char runtimeFloatSettingKey952[];
extern const float runtimeFloatSettingDefault952;
void DestroyOriginalRuntimeFloatSetting952();
extern SettingT<GameSettingCollection> fPotionT1AleDurMult; // src: XBOX_RETAIL_PDB 0x83018b84 (old: originalRuntimeFloatSetting953)
extern const char runtimeFloatSettingKey953[];
extern const float runtimeFloatSettingDefault953;
void DestroyOriginalRuntimeFloatSetting953();
extern SettingT<GameSettingCollection> fPotionT2RetDurMult; // src: XBOX_RETAIL_PDB 0x83018b90 (old: originalRuntimeFloatSetting954)
extern const char runtimeFloatSettingKey954[];
extern const float runtimeFloatSettingDefault954;
void DestroyOriginalRuntimeFloatSetting954();
extern SettingT<GameSettingCollection> fPotionT2CalDurMult; // src: XBOX_RETAIL_PDB 0x83018b9c (old: originalRuntimeFloatSetting955)
extern const char runtimeFloatSettingKey955[];
extern const float runtimeFloatSettingDefault955;
void DestroyOriginalRuntimeFloatSetting955();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting956;
extern const char runtimeFloatSettingKey956[];
extern const float runtimeFloatSettingDefault956;
void DestroyOriginalRuntimeFloatSetting956();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting957;
extern const char runtimeFloatSettingKey957[];
extern const float runtimeFloatSettingDefault957;
void DestroyOriginalRuntimeFloatSetting957();
extern SettingT<GameSettingCollection> fPotionT3CalMagMult; // src: XBOX_RETAIL_PDB 0x83018bc0 (old: originalRuntimeFloatSetting958)
extern const char runtimeFloatSettingKey958[];
extern const float runtimeFloatSettingDefault958;
void DestroyOriginalRuntimeFloatSetting958();
extern SettingT<GameSettingCollection> fPotionT3AleMagMult; // src: XBOX_RETAIL_PDB 0x83018bcc (old: originalRuntimeFloatSetting959)
extern const char runtimeFloatSettingKey959[];
extern const float runtimeFloatSettingDefault959;
void DestroyOriginalRuntimeFloatSetting959();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting960;
extern const char runtimeFloatSettingKey960[];
extern const float runtimeFloatSettingDefault960;
void DestroyOriginalRuntimeFloatSetting960();
extern SettingT<GameSettingCollection> fTorchEvaluationTimer; // src: XBOX_RETAIL_PDB 0x83018bf0 (old: originalRuntimeFloatSetting961)
extern const char runtimeFloatSettingKey961[];
extern const float runtimeFloatSettingDefault961;
void DestroyOriginalRuntimeFloatSetting961();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting962;
extern const char runtimeFloatSettingKey962[];
extern const float runtimeFloatSettingDefault962;
void DestroyOriginalRuntimeFloatSetting962();
extern SettingT<GameSettingCollection> fEnchantmentEffectPointsMult; // src: XBOX_RETAIL_PDB 0x83018c08 (old: originalRuntimeFloatSetting963)
extern const char runtimeFloatSettingKey963[];
extern const float runtimeFloatSettingDefault963;
void DestroyOriginalRuntimeFloatSetting963();
extern SettingT<GameSettingCollection> fBuoyancyStone; // src: XBOX_RETAIL_PDB 0x83018c20 (old: originalRuntimeFloatSetting964)
extern const char runtimeFloatSettingKey964[];
extern const float runtimeFloatSettingDefault964;
void DestroyOriginalRuntimeFloatSetting964();
extern SettingT<GameSettingCollection> fBuoyancySodaCan; // src: XBOX_RETAIL_PDB 0x83018c2c (old: originalRuntimeFloatSetting965)
extern const char runtimeFloatSettingKey965[];
extern const float runtimeFloatSettingDefault965;
void DestroyOriginalRuntimeFloatSetting965();
extern SettingT<GameSettingCollection> fBuoyancyBottle; // src: XBOX_RETAIL_PDB 0x83018c38 (old: originalRuntimeFloatSetting966)
extern const char runtimeFloatSettingKey966[];
extern const float runtimeFloatSettingDefault966;
void DestroyOriginalRuntimeFloatSetting966();
extern SettingT<GameSettingCollection> fBuoyancyCloth; // src: XBOX_RETAIL_PDB 0x83018c44 (old: originalRuntimeFloatSetting967)
extern const char runtimeFloatSettingKey967[];
extern const float runtimeFloatSettingDefault967;
void DestroyOriginalRuntimeFloatSetting967();
extern SettingT<GameSettingCollection> fBuoyancyDirt; // src: XBOX_RETAIL_PDB 0x83018c50 (old: originalRuntimeFloatSetting968)
extern const char runtimeFloatSettingKey968[];
extern const float runtimeFloatSettingDefault968;
void DestroyOriginalRuntimeFloatSetting968();
extern SettingT<GameSettingCollection> fBuoyancyGlass; // src: XBOX_RETAIL_PDB 0x83018c5c (old: originalRuntimeFloatSetting969)
extern const char runtimeFloatSettingKey969[];
extern const float runtimeFloatSettingDefault969;
void DestroyOriginalRuntimeFloatSetting969();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting970;
extern const char runtimeFloatSettingKey970[];
extern const float runtimeFloatSettingDefault970;
void DestroyOriginalRuntimeFloatSetting970();
extern SettingT<GameSettingCollection> fBuoyancyMetal; // src: XBOX_RETAIL_PDB 0x83018c74 (old: originalRuntimeFloatSetting971)
extern const char runtimeFloatSettingKey971[];
extern const float runtimeFloatSettingDefault971;
void DestroyOriginalRuntimeFloatSetting971();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting972;
extern const char runtimeFloatSettingKey972[];
extern const float runtimeFloatSettingDefault972;
void DestroyOriginalRuntimeFloatSetting972();
extern SettingT<GameSettingCollection> fBuoyancySkin; // src: XBOX_RETAIL_PDB 0x83018c8c (old: originalRuntimeFloatSetting973)
extern const char runtimeFloatSettingKey973[];
extern const float runtimeFloatSettingDefault973;
void DestroyOriginalRuntimeFloatSetting973();
extern SettingT<GameSettingCollection> fBuoyancyMultExtremity; // src: XBOX_RETAIL_PDB 0x83018cbc (old: originalRuntimeFloatSetting974)
extern const char runtimeFloatSettingKey974[];
extern const float runtimeFloatSettingDefault974;
void DestroyOriginalRuntimeFloatSetting974();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting975;
extern const char runtimeFloatSettingKey975[];
extern const float runtimeFloatSettingDefault975;
void DestroyOriginalRuntimeFloatSetting975();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting976;
extern const char runtimeFloatSettingKey976[];
extern const float runtimeFloatSettingDefault976;
void DestroyOriginalRuntimeFloatSetting976();
extern SettingT<GameSettingCollection> fSubmergedMaxWaterDistance; // src: XBOX_RETAIL_PDB 0x83018ce0 (old: originalRuntimeFloatSetting977)
extern const char runtimeFloatSettingKey977[];
extern const float runtimeFloatSettingDefault977;
void DestroyOriginalRuntimeFloatSetting977();
extern SettingT<GameSettingCollection> fSubmergedLinearDampingH; // src: XBOX_RETAIL_PDB 0x83018cec (old: originalRuntimeFloatSetting978)
extern const char runtimeFloatSettingKey978[];
extern const float runtimeFloatSettingDefault978;
void DestroyOriginalRuntimeFloatSetting978();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting979;
extern const char runtimeFloatSettingKey979[];
extern const float runtimeFloatSettingDefault979;
void DestroyOriginalRuntimeFloatSetting979();
extern SettingT<GameSettingCollection> fSubmergedAngularDamping; // src: XBOX_RETAIL_PDB 0x83018d04 (old: originalRuntimeFloatSetting980)
extern const char runtimeFloatSettingKey980[];
extern const float runtimeFloatSettingDefault980;
void DestroyOriginalRuntimeFloatSetting980();
extern SettingT<GameSettingCollection> fSplashSoundHeavy; // src: XBOX_RETAIL_PDB 0x83018d10 (old: originalRuntimeFloatSetting981)
extern const char runtimeFloatSettingKey981[];
extern const float runtimeFloatSettingDefault981;
void DestroyOriginalRuntimeFloatSetting981();
extern SettingT<GameSettingCollection> fSplashSoundMedium; // src: XBOX_RETAIL_PDB 0x83018d1c (old: originalRuntimeFloatSetting982)
extern const char runtimeFloatSettingKey982[];
extern const float runtimeFloatSettingDefault982;
void DestroyOriginalRuntimeFloatSetting982();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting983;
extern const char runtimeFloatSettingKey983[];
extern const float runtimeFloatSettingDefault983;
void DestroyOriginalRuntimeFloatSetting983();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting984;
extern const char runtimeFloatSettingKey984[];
extern const float runtimeFloatSettingDefault984;
void DestroyOriginalRuntimeFloatSetting984();
extern SettingT<GameSettingCollection> fSplashSoundVelocityMult; // src: XBOX_RETAIL_PDB 0x83018d40 (old: originalRuntimeFloatSetting985)
extern const char runtimeFloatSettingKey985[];
extern const float runtimeFloatSettingDefault985;
void DestroyOriginalRuntimeFloatSetting985();
extern SettingT<GameSettingCollection> fSplashSoundOutMult; // src: XBOX_RETAIL_PDB 0x83018d4c (old: originalRuntimeFloatSetting986)
extern const char runtimeFloatSettingKey986[];
extern const float runtimeFloatSettingDefault986;
void DestroyOriginalRuntimeFloatSetting986();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting987;
extern const char runtimeFloatSettingKey987[];
extern const float runtimeFloatSettingDefault987;
void DestroyOriginalRuntimeFloatSetting987();
extern SettingT<GameSettingCollection> fSplashScale3; // src: XBOX_RETAIL_PDB 0x83018d7c (old: originalRuntimeFloatSetting988)
extern const char runtimeFloatSettingKey988[];
extern const float runtimeFloatSettingDefault988;
void DestroyOriginalRuntimeFloatSetting988();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting989;
extern const char runtimeFloatSettingKey989[];
extern const float runtimeFloatSettingDefault989;
void DestroyOriginalRuntimeFloatSetting989();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting990;
extern const char runtimeFloatSettingKey990[];
extern const float runtimeFloatSettingDefault990;
void DestroyOriginalRuntimeFloatSetting990();
extern SettingT<GameSettingCollection> fHostileActorInteriorDistance; // src: XBOX_RETAIL_PDB 0x83018da0 (old: originalRuntimeFloatSetting991)
extern const char runtimeFloatSettingKey991[];
extern const float runtimeFloatSettingDefault991;
void DestroyOriginalRuntimeFloatSetting991();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting992;
extern const char runtimeFloatSettingKey992[];
extern const float runtimeFloatSettingDefault992;
void DestroyOriginalRuntimeFloatSetting992();
extern SettingT<GameSettingCollection> fDifficultyMinValue; // src: XBOX_RETAIL_PDB 0x83018db8 (old: originalRuntimeFloatSetting993)
extern const char runtimeFloatSettingKey993[];
extern const float runtimeFloatSettingDefault993;
void DestroyOriginalRuntimeFloatSetting993();
extern SettingT<GameSettingCollection> fDifficultyMaxValue; // src: XBOX_RETAIL_PDB 0x83018dc4 (old: originalRuntimeFloatSetting994)
extern const char runtimeFloatSettingKey994[];
extern const float runtimeFloatSettingDefault994;
void DestroyOriginalRuntimeFloatSetting994();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting995;
extern const char runtimeFloatSettingKey995[];
extern const float runtimeFloatSettingDefault995;
void DestroyOriginalRuntimeFloatSetting995();
extern SettingT<GameSettingCollection> fClothingJewelryBase; // src: XBOX_RETAIL_PDB 0x83018de8 (old: originalRuntimeFloatSetting996)
extern const char runtimeFloatSettingKey996[];
extern const float runtimeFloatSettingDefault996;
void DestroyOriginalRuntimeFloatSetting996();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting997;
extern const char runtimeFloatSettingKey997[];
extern const float runtimeFloatSettingDefault997;
void DestroyOriginalRuntimeFloatSetting997();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting998;
extern const char runtimeFloatSettingKey998[];
extern const float runtimeFloatSettingDefault998;
void DestroyOriginalRuntimeFloatSetting998();
extern SettingT<GameSettingCollection> fClothingArmorScale; // src: XBOX_RETAIL_PDB 0x83018e18 (old: originalRuntimeFloatSetting999)
extern const char runtimeFloatSettingKey999[];
extern const float runtimeFloatSettingDefault999;
void DestroyOriginalRuntimeFloatSetting999();
extern SettingT<GameSettingCollection> fLowLevelNPCBaseHealthMult; // src: XBOX_RETAIL_PDB 0x83018e48 (old: originalRuntimeFloatSetting1000)
extern const char runtimeFloatSettingKey1000[];
extern const float runtimeFloatSettingDefault1000;
void DestroyOriginalRuntimeFloatSetting1000();
extern SettingT<GameSettingCollection> fNPCAttributeHealthMult; // src: XBOX_RETAIL_PDB 0x83018e6c (old: originalRuntimeFloatSetting1001)
extern const char runtimeFloatSettingKey1001[];
extern const float runtimeFloatSettingDefault1001;
void DestroyOriginalRuntimeFloatSetting1001();
extern SettingT<GameSettingCollection> fPlayerHealthHeartbeatSlow; // src: XBOX_RETAIL_PDB 0x83018e78 (old: originalRuntimeFloatSetting1002)
extern const char runtimeFloatSettingKey1002[];
extern const float runtimeFloatSettingDefault1002;
void DestroyOriginalRuntimeFloatSetting1002();
extern SettingT<GameSettingCollection> fPlayerHealthHeartbeatFast; // src: XBOX_RETAIL_PDB 0x83018e84 (old: originalRuntimeFloatSetting1003)
extern const char runtimeFloatSettingKey1003[];
extern const float runtimeFloatSettingDefault1003;
void DestroyOriginalRuntimeFloatSetting1003();
extern SettingT<GameSettingCollection> fPainDelay; // src: XBOX_RETAIL_PDB 0x83018e90 (old: originalRuntimeFloatSetting1004)
extern const char runtimeFloatSettingKey1004[];
extern const float runtimeFloatSettingDefault1004;
void DestroyOriginalRuntimeFloatSetting1004();
extern SettingT<GameSettingCollection> fRumblePainTime; // src: XBOX_RETAIL_PDB 0x83018e9c (old: originalRuntimeFloatSetting1005)
extern const char runtimeFloatSettingKey1005[];
extern const float runtimeFloatSettingDefault1005;
void DestroyOriginalRuntimeFloatSetting1005();
extern SettingT<GameSettingCollection> fRumblePainStrength; // src: XBOX_RETAIL_PDB 0x83018ea8 (old: originalRuntimeFloatSetting1006)
extern const char runtimeFloatSettingKey1006[];
extern const float runtimeFloatSettingDefault1006;
void DestroyOriginalRuntimeFloatSetting1006();
extern SettingT<GameSettingCollection> fRumbleStruckTime; // src: XBOX_RETAIL_PDB 0x83018eb4 (old: originalRuntimeFloatSetting1007)
extern const char runtimeFloatSettingKey1007[];
extern const float runtimeFloatSettingDefault1007;
void DestroyOriginalRuntimeFloatSetting1007();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1008;
extern const char runtimeFloatSettingKey1008[];
extern const float runtimeFloatSettingDefault1008;
void DestroyOriginalRuntimeFloatSetting1008();
extern SettingT<GameSettingCollection> fRumbleBlockTime; // src: XBOX_RETAIL_PDB 0x83018ecc (old: originalRuntimeFloatSetting1009)
extern const char runtimeFloatSettingKey1009[];
extern const float runtimeFloatSettingDefault1009;
void DestroyOriginalRuntimeFloatSetting1009();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1010;
extern const char runtimeFloatSettingKey1010[];
extern const float runtimeFloatSettingDefault1010;
void DestroyOriginalRuntimeFloatSetting1010();
extern SettingT<GameSettingCollection> fRumbleHitBlockedTime; // src: XBOX_RETAIL_PDB 0x83018ee4 (old: originalRuntimeFloatSetting1011)
extern const char runtimeFloatSettingKey1011[];
extern const float runtimeFloatSettingDefault1011;
void DestroyOriginalRuntimeFloatSetting1011();
extern SettingT<GameSettingCollection> fRumbleHitTime; // src: XBOX_RETAIL_PDB 0x83018efc (old: originalRuntimeFloatSetting1012)
extern const char runtimeFloatSettingKey1012[];
extern const float runtimeFloatSettingDefault1012;
void DestroyOriginalRuntimeFloatSetting1012();
extern SettingT<GameSettingCollection> fRumbleHitStrength; // src: XBOX_RETAIL_PDB 0x83018f08 (old: originalRuntimeFloatSetting1013)
extern const char runtimeFloatSettingKey1013[];
extern const float runtimeFloatSettingDefault1013;
void DestroyOriginalRuntimeFloatSetting1013();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1014;
extern const char runtimeFloatSettingKey1014[];
extern const float runtimeFloatSettingDefault1014;
void DestroyOriginalRuntimeFloatSetting1014();
extern SettingT<GameSettingCollection> fEssentialHealthPercentReGain; // src: XBOX_RETAIL_PDB 0x83019058 (old: originalRuntimeFloatSetting1015)
extern const char runtimeFloatSettingKey1015[];
extern const float runtimeFloatSettingDefault1015;
void DestroyOriginalRuntimeFloatSetting1015();
extern SettingT<GameSettingCollection> fMaxArmorRating; // src: XBOX_RETAIL_PDB 0x83019070 (old: originalRuntimeFloatSetting1016)
extern const char runtimeFloatSettingKey1016[];
extern const float runtimeFloatSettingDefault1016;
void DestroyOriginalRuntimeFloatSetting1016();
extern SettingT<GameSettingCollection> fPlayerMaxResistance; // src: XBOX_RETAIL_PDB 0x8301907c (old: originalRuntimeFloatSetting1017)
extern const char runtimeFloatSettingKey1017[];
extern const float runtimeFloatSettingDefault1017;
void DestroyOriginalRuntimeFloatSetting1017();
extern SettingT<GameSettingCollection> fPlayerDropDistance; // src: XBOX_RETAIL_PDB 0x83019088 (old: originalRuntimeFloatSetting1018)
extern const char runtimeFloatSettingKey1018[];
extern const float runtimeFloatSettingDefault1018;
void DestroyOriginalRuntimeFloatSetting1018();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1019;
extern const char runtimeFloatSettingKey1019[];
extern const float runtimeFloatSettingDefault1019;
void DestroyOriginalRuntimeFloatSetting1019();
extern SettingT<GameSettingCollection> fObjectHitH2HReach; // src: XBOX_RETAIL_PDB 0x830190ac (old: originalRuntimeFloatSetting1020)
extern const char runtimeFloatSettingKey1020[];
extern const float runtimeFloatSettingDefault1020;
void DestroyOriginalRuntimeFloatSetting1020();
extern SettingT<GameSettingCollection> fObjectHitOneHandReach; // src: XBOX_RETAIL_PDB 0x830190b8 (old: originalRuntimeFloatSetting1021)
extern const char runtimeFloatSettingKey1021[];
extern const float runtimeFloatSettingDefault1021;
void DestroyOriginalRuntimeFloatSetting1021();
extern SettingT<GameSettingCollection> fObjectHitTwoHandReach; // src: XBOX_RETAIL_PDB 0x830190c4 (old: originalRuntimeFloatSetting1022)
extern const char runtimeFloatSettingKey1022[];
extern const float runtimeFloatSettingDefault1022;
void DestroyOriginalRuntimeFloatSetting1022();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1023;
extern const char runtimeFloatSettingKey1023[];
extern const float runtimeFloatSettingDefault1023;
void DestroyOriginalRuntimeFloatSetting1023();
extern SettingT<GameSettingCollection> fRemoveExcessDeadComplexTime; // src: XBOX_RETAIL_PDB 0x830190f4 (old: originalRuntimeFloatSetting1024)
extern const char runtimeFloatSettingKey1024[];
extern const float runtimeFloatSettingDefault1024;
void DestroyOriginalRuntimeFloatSetting1024();
extern SettingT<GameSettingCollection> fActorAnimZAdjust; // src: XBOX_RETAIL_PDB 0x83019118 (old: originalRuntimeFloatSetting1025)
extern const char runtimeFloatSettingKey1025[];
extern const float runtimeFloatSettingDefault1025;
void DestroyOriginalRuntimeFloatSetting1025();
extern SettingT<GameSettingCollection> fDeathSoundMaxDistance; // src: XBOX_RETAIL_PDB 0x83019124 (old: originalRuntimeFloatSetting1026)
extern const char runtimeFloatSettingKey1026[];
extern const float runtimeFloatSettingDefault1026;
void DestroyOriginalRuntimeFloatSetting1026();
extern SettingT<GameSettingCollection> fExplosionForceKnockdownMinimum; // src: XBOX_RETAIL_PDB 0x83019148 (old: originalRuntimeFloatSetting1027)
extern const char runtimeFloatSettingKey1027[];
extern const float runtimeFloatSettingDefault1027;
void DestroyOriginalRuntimeFloatSetting1027();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1028;
extern const char runtimeFloatSettingKey1028[];
extern const float runtimeFloatSettingDefault1028;
void DestroyOriginalRuntimeFloatSetting1028();
extern SettingT<GameSettingCollection> fExplosionLOSBuffer; // src: XBOX_RETAIL_PDB 0x83019178 (old: originalRuntimeFloatSetting1029)
extern const char runtimeFloatSettingKey1029[];
extern const float runtimeFloatSettingDefault1029;
void DestroyOriginalRuntimeFloatSetting1029();
extern SettingT<GameSettingCollection> fExplosionImageSpaceSwapPower; // src: XBOX_RETAIL_PDB 0x83019184 (old: originalRuntimeFloatSetting1030)
extern const char runtimeFloatSettingKey1030[];
extern const float runtimeFloatSettingDefault1030;
void DestroyOriginalRuntimeFloatSetting1030();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1031;
extern const char runtimeFloatSettingKey1031[];
extern const float runtimeFloatSettingDefault1031;
void DestroyOriginalRuntimeFloatSetting1031();
extern SettingT<GameSettingCollection> fExplosionLOSBufferDistance; // src: XBOX_RETAIL_PDB 0x830191b4 (old: originalRuntimeFloatSetting1032)
extern const char runtimeFloatSettingKey1032[];
extern const float runtimeFloatSettingDefault1032;
void DestroyOriginalRuntimeFloatSetting1032();
extern SettingT<GameSettingCollection> fExplosionWaterRadiusRatio; // src: XBOX_RETAIL_PDB 0x830191c0 (old: originalRuntimeFloatSetting1033)
extern const char runtimeFloatSettingKey1033[];
extern const float runtimeFloatSettingDefault1033;
void DestroyOriginalRuntimeFloatSetting1033();
extern SettingT<GameSettingCollection> fGameplayImpulseScale; // src: XBOX_RETAIL_PDB 0x830191e4 (old: originalRuntimeFloatSetting1034)
extern const char runtimeFloatSettingKey1034[];
extern const float runtimeFloatSettingDefault1034;
void DestroyOriginalRuntimeFloatSetting1034();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1035;
extern const char runtimeFloatSettingKey1035[];
extern const float runtimeFloatSettingDefault1035;
void DestroyOriginalRuntimeFloatSetting1035();
extern SettingT<GameSettingCollection> fGameplayImpulseMultBiped; // src: XBOX_RETAIL_PDB 0x830191fc (old: originalRuntimeFloatSetting1036)
extern const char runtimeFloatSettingKey1036[];
extern const float runtimeFloatSettingDefault1036;
void DestroyOriginalRuntimeFloatSetting1036();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1037;
extern const char runtimeFloatSettingKey1037[];
extern const float runtimeFloatSettingDefault1037;
void DestroyOriginalRuntimeFloatSetting1037();
extern SettingT<GameSettingCollection> fGameplayImpulseMinMass; // src: XBOX_RETAIL_PDB 0x83019220 (old: originalRuntimeFloatSetting1038)
extern const char runtimeFloatSettingKey1038[];
extern const float runtimeFloatSettingDefault1038;
void DestroyOriginalRuntimeFloatSetting1038();
extern SettingT<GameSettingCollection> fExplosionShudderPowerMin; // src: XBOX_RETAIL_PDB 0x83019238 (confidence: medium) (old: originalRuntimeFloatSetting1039)
extern const char runtimeFloatSettingKey1039[];
extern const float runtimeFloatSettingDefault1039;
void DestroyOriginalRuntimeFloatSetting1039();
extern SettingT<GameSettingCollection> fExplosionShudderDurationX; // src: XBOX_RETAIL_PDB 0x83019244 (confidence: medium) (old: originalRuntimeFloatSetting1040)
extern const char runtimeFloatSettingKey1040[];
extern const float runtimeFloatSettingDefault1040;
void DestroyOriginalRuntimeFloatSetting1040();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1041;
extern const char runtimeFloatSettingKey1041[];
extern const float runtimeFloatSettingDefault1041;
void DestroyOriginalRuntimeFloatSetting1041();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1042;
extern const char runtimeFloatSettingKey1042[];
extern const float runtimeFloatSettingDefault1042;
void DestroyOriginalRuntimeFloatSetting1042();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1043;
extern const char runtimeFloatSettingKey1043[];
extern const float runtimeFloatSettingDefault1043;
void DestroyOriginalRuntimeFloatSetting1043();
extern SettingT<GameSettingCollection> fExplosionShudderFrequencyX; // src: XBOX_RETAIL_PDB 0x83019274 (confidence: medium) (old: originalRuntimeFloatSetting1044)
extern const char runtimeFloatSettingKey1044[];
extern const float runtimeFloatSettingDefault1044;
void DestroyOriginalRuntimeFloatSetting1044();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1045;
extern const char runtimeFloatSettingKey1045[];
extern const float runtimeFloatSettingDefault1045;
void DestroyOriginalRuntimeFloatSetting1045();
extern SettingT<GameSettingCollection> fRadiationAccumulationRate; // src: XBOX_RETAIL_PDB 0x83019298 (old: originalRuntimeFloatSetting1046)
extern const char runtimeFloatSettingKey1046[];
extern const float runtimeFloatSettingDefault1046;
void DestroyOriginalRuntimeFloatSetting1046();
extern SettingT<GameSettingCollection> fSwimRadiationDamageMult; // src: XBOX_RETAIL_PDB 0x830192b0 (old: originalRuntimeFloatSetting1047)
extern const char runtimeFloatSettingKey1047[];
extern const float runtimeFloatSettingDefault1047;
void DestroyOriginalRuntimeFloatSetting1047();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1048;
extern const char runtimeFloatSettingKey1048[];
extern const float runtimeFloatSettingDefault1048;
void DestroyOriginalRuntimeFloatSetting1048();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1049;
extern const char runtimeFloatSettingKey1049[];
extern const float runtimeFloatSettingDefault1049;
void DestroyOriginalRuntimeFloatSetting1049();
extern SettingT<GameSettingCollection> fZKeySpringElasticity; // src: XBOX_RETAIL_PDB 0x83019328 (old: originalRuntimeFloatSetting1050)
extern const char runtimeFloatSettingKey1050[];
extern const float runtimeFloatSettingDefault1050;
void DestroyOriginalRuntimeFloatSetting1050();
extern SettingT<GameSettingCollection> fZKeyObjectDamping; // src: XBOX_RETAIL_PDB 0x83019334 (old: originalRuntimeFloatSetting1051)
extern const char runtimeFloatSettingKey1051[];
extern const float runtimeFloatSettingDefault1051;
void DestroyOriginalRuntimeFloatSetting1051();
extern SettingT<GameSettingCollection> fZKeyMaxForce; // src: XBOX_RETAIL_PDB 0x83019340 (old: originalRuntimeFloatSetting1052)
extern const char runtimeFloatSettingKey1052[];
extern const float runtimeFloatSettingDefault1052;
void DestroyOriginalRuntimeFloatSetting1052();
extern SettingT<GameSettingCollection> fZKeyMaxForceScaleLow; // src: XBOX_RETAIL_PDB 0x83019358 (old: originalRuntimeFloatSetting1053)
extern const char runtimeFloatSettingKey1053[];
extern const float runtimeFloatSettingDefault1053;
void DestroyOriginalRuntimeFloatSetting1053();
extern SettingT<GameSettingCollection> fZKeyMaxForceWeightHigh; // src: XBOX_RETAIL_PDB 0x83019364 (old: originalRuntimeFloatSetting1054)
extern const char runtimeFloatSettingKey1054[];
extern const float runtimeFloatSettingDefault1054;
void DestroyOriginalRuntimeFloatSetting1054();
extern SettingT<GameSettingCollection> fZKeyMaxContactMassRatio; // src: XBOX_RETAIL_PDB 0x8301937c (old: originalRuntimeFloatSetting1055)
extern const char runtimeFloatSettingKey1055[];
extern const float runtimeFloatSettingDefault1055;
void DestroyOriginalRuntimeFloatSetting1055();
extern SettingT<GameSettingCollection> fZKeyMaxContactDistance; // src: XBOX_RETAIL_PDB 0x83019388 (old: originalRuntimeFloatSetting1056)
extern const char runtimeFloatSettingKey1056[];
extern const float runtimeFloatSettingDefault1056;
void DestroyOriginalRuntimeFloatSetting1056();
extern SettingT<GameSettingCollection> fZKeyComplexHelperMinDistance; // src: XBOX_RETAIL_PDB 0x83019394 (old: originalRuntimeFloatSetting1057)
extern const char runtimeFloatSettingKey1057[];
extern const float runtimeFloatSettingDefault1057;
void DestroyOriginalRuntimeFloatSetting1057();
extern SettingT<GameSettingCollection> fZKeyComplexHelperScale; // src: XBOX_RETAIL_PDB 0x830193a0 (old: originalRuntimeFloatSetting1058)
extern const char runtimeFloatSettingKey1058[];
extern const float runtimeFloatSettingDefault1058;
void DestroyOriginalRuntimeFloatSetting1058();
extern SettingT<GameSettingCollection> fZKeyComplexHelperWeightMax; // src: XBOX_RETAIL_PDB 0x830193ac (old: originalRuntimeFloatSetting1059)
extern const char runtimeFloatSettingKey1059[];
extern const float runtimeFloatSettingDefault1059;
void DestroyOriginalRuntimeFloatSetting1059();
extern SettingT<GameSettingCollection> fCommentOnPlayerActionsTimer; // src: XBOX_RETAIL_PDB 0x830193c4 (old: originalRuntimeFloatSetting1060)
extern const char runtimeFloatSettingKey1060[];
extern const float runtimeFloatSettingDefault1060;
void DestroyOriginalRuntimeFloatSetting1060();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1061;
extern const char runtimeFloatSettingKey1061[];
extern const float runtimeFloatSettingDefault1061;
void DestroyOriginalRuntimeFloatSetting1061();
extern SettingT<GameSettingCollection> fCommentOnPlayerKnockingThings; // src: XBOX_RETAIL_PDB 0x830193dc (old: originalRuntimeFloatSetting1062)
extern const char runtimeFloatSettingKey1062[];
extern const float runtimeFloatSettingDefault1062;
void DestroyOriginalRuntimeFloatSetting1062();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1063;
extern const char runtimeFloatSettingKey1063[];
extern const float runtimeFloatSettingDefault1063;
void DestroyOriginalRuntimeFloatSetting1063();
extern SettingT<GameSettingCollection> fCameraShakeFadeTime; // src: XBOX_RETAIL_PDB 0x83019400 (old: originalRuntimeFloatSetting1064)
extern const char runtimeFloatSettingKey1064[];
extern const float runtimeFloatSettingDefault1064;
void DestroyOriginalRuntimeFloatSetting1064();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1065;
extern const char runtimeFloatSettingKey1065[];
extern const float runtimeFloatSettingDefault1065;
void DestroyOriginalRuntimeFloatSetting1065();
extern SettingT<GameSettingCollection> fCameraShakeDistFadeStart; // src: XBOX_RETAIL_PDB 0x83019424 (old: originalRuntimeFloatSetting1066)
extern const char runtimeFloatSettingKey1066[];
extern const float runtimeFloatSettingDefault1066;
void DestroyOriginalRuntimeFloatSetting1066();
extern SettingT<GameSettingCollection> fCameraShakeDistFadeDelta; // src: XBOX_RETAIL_PDB 0x83019430 (old: originalRuntimeFloatSetting1067)
extern const char runtimeFloatSettingKey1067[];
extern const float runtimeFloatSettingDefault1067;
void DestroyOriginalRuntimeFloatSetting1067();
extern SettingT<GameSettingCollection> fCameraShakeExplosionDistMult; // src: XBOX_RETAIL_PDB 0x8301943c (old: originalRuntimeFloatSetting1068)
extern const char runtimeFloatSettingKey1068[];
extern const float runtimeFloatSettingDefault1068;
void DestroyOriginalRuntimeFloatSetting1068();
extern SettingT<GameSettingCollection> fLockSkillBase; // src: XBOX_RETAIL_PDB 0x83019448 (old: originalRuntimeFloatSetting1069)
extern const char runtimeFloatSettingKey1069[];
extern const float runtimeFloatSettingDefault1069;
void DestroyOriginalRuntimeFloatSetting1069();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1070;
extern const char runtimeFloatSettingKey1070[];
extern const float runtimeFloatSettingDefault1070;
void DestroyOriginalRuntimeFloatSetting1070();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1071;
extern const char runtimeFloatSettingKey1071[];
extern const float runtimeFloatSettingDefault1071;
void DestroyOriginalRuntimeFloatSetting1071();
extern SettingT<GameSettingCollection> fVATSSmartCameraCheckHeight; // src: XBOX_RETAIL_PDB 0x8301946c (old: originalRuntimeFloatSetting1072)
extern const char runtimeFloatSettingKey1072[];
extern const float runtimeFloatSettingDefault1072;
void DestroyOriginalRuntimeFloatSetting1072();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1073;
extern const char runtimeFloatSettingKey1073[];
extern const float runtimeFloatSettingDefault1073;
void DestroyOriginalRuntimeFloatSetting1073();
extern SettingT<GameSettingCollection> fKillCameraTime; // src: XBOX_RETAIL_PDB 0x83019484 (old: originalRuntimeFloatSetting1074)
extern const char runtimeFloatSettingKey1074[];
extern const float runtimeFloatSettingDefault1074;
void DestroyOriginalRuntimeFloatSetting1074();
extern SettingT<GameSettingCollection> fKillCameraCooldown; // src: XBOX_RETAIL_PDB 0x83019490 (old: originalRuntimeFloatSetting1075)
extern const char runtimeFloatSettingKey1075[];
extern const float runtimeFloatSettingDefault1075;
void DestroyOriginalRuntimeFloatSetting1075();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1076;
extern const char runtimeFloatSettingKey1076[];
extern const float runtimeFloatSettingDefault1076;
void DestroyOriginalRuntimeFloatSetting1076();
extern SettingT<GameSettingCollection> fUpperCutThreshold; // src: XBOX_RETAIL_PDB 0x830194b4 (old: originalRuntimeFloatSetting1077)
extern const char runtimeFloatSettingKey1077[];
extern const float runtimeFloatSettingDefault1077;
void DestroyOriginalRuntimeFloatSetting1077();
extern SettingT<GameSettingCollection> fUpperCutAPCost; // src: XBOX_RETAIL_PDB 0x830194c0 (old: originalRuntimeFloatSetting1078)
extern const char runtimeFloatSettingKey1078[];
extern const float runtimeFloatSettingDefault1078;
void DestroyOriginalRuntimeFloatSetting1078();
extern SettingT<GameSettingCollection> fUpperCutSkillChance; // src: XBOX_RETAIL_PDB 0x830194cc (old: originalRuntimeFloatSetting1079)
extern const char runtimeFloatSettingKey1079[];
extern const float runtimeFloatSettingDefault1079;
void DestroyOriginalRuntimeFloatSetting1079();
extern SettingT<GameSettingCollection> fUpperCutVatsMultiplier; // src: XBOX_RETAIL_PDB 0x830194d8 (old: originalRuntimeFloatSetting1080)
extern const char runtimeFloatSettingKey1080[];
extern const float runtimeFloatSettingDefault1080;
void DestroyOriginalRuntimeFloatSetting1080();
extern SettingT<GameSettingCollection> fCrossThreshold; // src: XBOX_RETAIL_PDB 0x830194e4 (old: originalRuntimeFloatSetting1081)
extern const char runtimeFloatSettingKey1081[];
extern const float runtimeFloatSettingDefault1081;
void DestroyOriginalRuntimeFloatSetting1081();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1082;
extern const char runtimeFloatSettingKey1082[];
extern const float runtimeFloatSettingDefault1082;
void DestroyOriginalRuntimeFloatSetting1082();
extern SettingT<GameSettingCollection> fCrossSkillDamageMultiplier; // src: XBOX_RETAIL_PDB 0x830194fc (old: originalRuntimeFloatSetting1083)
extern const char runtimeFloatSettingKey1083[];
extern const float runtimeFloatSettingDefault1083;
void DestroyOriginalRuntimeFloatSetting1083();
extern SettingT<GameSettingCollection> fCrossAPCost; // src: XBOX_RETAIL_PDB 0x83019508 (old: originalRuntimeFloatSetting1084)
extern const char runtimeFloatSettingKey1084[];
extern const float runtimeFloatSettingDefault1084;
void DestroyOriginalRuntimeFloatSetting1084();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1085;
extern const char runtimeFloatSettingKey1085[];
extern const float runtimeFloatSettingDefault1085;
void DestroyOriginalRuntimeFloatSetting1085();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1086;
extern const char runtimeFloatSettingKey1086[];
extern const float runtimeFloatSettingDefault1086;
void DestroyOriginalRuntimeFloatSetting1086();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1087;
extern const char runtimeFloatSettingKey1087[];
extern const float runtimeFloatSettingDefault1087;
void DestroyOriginalRuntimeFloatSetting1087();
extern SettingT<GameSettingCollection> fMoveTwoCrippledLegsSpeedMult; // src: XBOX_RETAIL_PDB 0x83019544 (old: originalRuntimeFloatSetting1088)
extern const char runtimeFloatSettingKey1088[];
extern const float runtimeFloatSettingDefault1088;
void DestroyOriginalRuntimeFloatSetting1088();
extern SettingT<GameSettingCollection> fImpactShaderMaxDistance; // src: XBOX_RETAIL_PDB 0x83019568 (old: originalRuntimeFloatSetting1089)
extern const char runtimeFloatSettingKey1089[];
extern const float runtimeFloatSettingDefault1089;
void DestroyOriginalRuntimeFloatSetting1089();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1090;
extern const char runtimeFloatSettingKey1090[];
extern const float runtimeFloatSettingDefault1090;
void DestroyOriginalRuntimeFloatSetting1090();
extern SettingT<GameSettingCollection> fImpactShaderMaxMagnitude; // src: XBOX_RETAIL_PDB 0x83019580 (old: originalRuntimeFloatSetting1091)
extern const char runtimeFloatSettingKey1091[];
extern const float runtimeFloatSettingDefault1091;
void DestroyOriginalRuntimeFloatSetting1091();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1092;
extern const char runtimeFloatSettingKey1092[];
extern const float runtimeFloatSettingDefault1092;
void DestroyOriginalRuntimeFloatSetting1092();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1093;
extern const char runtimeFloatSettingKey1093[];
extern const float runtimeFloatSettingDefault1093;
void DestroyOriginalRuntimeFloatSetting1093();
extern SettingT<GameSettingCollection> fDiffMultHPToPC_VE; // src: XBOX_RETAIL_PDB 0x830195e0 (old: originalRuntimeFloatSetting1094)
extern const char runtimeFloatSettingKey1094[];
extern const float runtimeFloatSettingDefault1094;
void DestroyOriginalRuntimeFloatSetting1094();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1095;
extern const char runtimeFloatSettingKey1095[];
extern const float runtimeFloatSettingDefault1095;
void DestroyOriginalRuntimeFloatSetting1095();
extern SettingT<GameSettingCollection> fDiffMultHPToPC_H; // src: XBOX_RETAIL_PDB 0x83019604 (old: originalRuntimeFloatSetting1096)
extern const char runtimeFloatSettingKey1096[];
extern const float runtimeFloatSettingDefault1096;
void DestroyOriginalRuntimeFloatSetting1096();
extern SettingT<GameSettingCollection> fDiffMultHPToPC_VH; // src: XBOX_RETAIL_PDB 0x83019610 (old: originalRuntimeFloatSetting1097)
extern const char runtimeFloatSettingKey1097[];
extern const float runtimeFloatSettingDefault1097;
void DestroyOriginalRuntimeFloatSetting1097();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1098;
extern const char runtimeFloatSettingKey1098[];
extern const float runtimeFloatSettingDefault1098;
void DestroyOriginalRuntimeFloatSetting1098();
extern SettingT<GameSettingCollection> fDiffMultHPByPC_E; // src: XBOX_RETAIL_PDB 0x83019628 (old: originalRuntimeFloatSetting1099)
extern const char runtimeFloatSettingKey1099[];
extern const float runtimeFloatSettingDefault1099;
void DestroyOriginalRuntimeFloatSetting1099();
extern SettingT<GameSettingCollection> fDiffMultHPByPC_H; // src: XBOX_RETAIL_PDB 0x83019640 (old: originalRuntimeFloatSetting1100)
extern const char runtimeFloatSettingKey1100[];
extern const float runtimeFloatSettingDefault1100;
void DestroyOriginalRuntimeFloatSetting1100();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1101;
extern const char runtimeFloatSettingKey1101[];
extern const float runtimeFloatSettingDefault1101;
void DestroyOriginalRuntimeFloatSetting1101();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1102;
extern const char runtimeFloatSettingKey1102[];
extern const float runtimeFloatSettingDefault1102;
void DestroyOriginalRuntimeFloatSetting1102();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1103;
extern const char runtimeFloatSettingKey1103[];
extern const float runtimeFloatSettingDefault1103;
void DestroyOriginalRuntimeFloatSetting1103();
extern SettingT<GameSettingCollection> fDiffMultXP_H; // src: XBOX_RETAIL_PDB 0x8301967c (old: originalRuntimeFloatSetting1104)
extern const char runtimeFloatSettingKey1104[];
extern const float runtimeFloatSettingDefault1104;
void DestroyOriginalRuntimeFloatSetting1104();
extern SettingT<GameSettingCollection> fDiffMultXP_VH; // src: XBOX_RETAIL_PDB 0x83019688 (old: originalRuntimeFloatSetting1105)
extern const char runtimeFloatSettingKey1105[];
extern const float runtimeFloatSettingDefault1105;
void DestroyOriginalRuntimeFloatSetting1105();
extern SettingT<GameSettingCollection> fSpeechAutoSuccessThreshold; // src: XBOX_RETAIL_PDB 0x83019694 (old: originalRuntimeFloatSetting1106)
extern const char runtimeFloatSettingKey1106[];
extern const float runtimeFloatSettingDefault1106;
void DestroyOriginalRuntimeFloatSetting1106();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1107;
extern const char runtimeFloatSettingKey1107[];
extern const float runtimeFloatSettingDefault1107;
void DestroyOriginalRuntimeFloatSetting1107();
extern SettingT<GameSettingCollection> fSpeechChallengeSpeechBase; // src: XBOX_RETAIL_PDB 0x830196b8 (old: originalRuntimeFloatSetting1108)
extern const char runtimeFloatSettingKey1108[];
extern const float runtimeFloatSettingDefault1108;
void DestroyOriginalRuntimeFloatSetting1108();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1109;
extern const char runtimeFloatSettingKey1109[];
extern const float runtimeFloatSettingDefault1109;
void DestroyOriginalRuntimeFloatSetting1109();
extern SettingT<GameSettingCollection> fSpeechChallengeFailureBase; // src: XBOX_RETAIL_PDB 0x830196d0 (old: originalRuntimeFloatSetting1110)
extern const char runtimeFloatSettingKey1110[];
extern const float runtimeFloatSettingDefault1110;
void DestroyOriginalRuntimeFloatSetting1110();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1111;
extern const char runtimeFloatSettingKey1111[];
extern const float runtimeFloatSettingDefault1111;
void DestroyOriginalRuntimeFloatSetting1111();
extern SettingT<GameSettingCollection> fMagicUnitsPerFoot; // src: XBOX_RETAIL_PDB 0x83019720 (old: originalRuntimeFloatSetting1112)
extern const char runtimeFloatSettingKey1112[];
extern const float runtimeFloatSettingDefault1112;
void DestroyOriginalRuntimeFloatSetting1112();
extern SettingT<GameSettingCollection> fMagicFatigueDrainMult; // src: XBOX_RETAIL_PDB 0x83019738 (old: originalRuntimeFloatSetting1113)
extern const char runtimeFloatSettingKey1113[];
extern const float runtimeFloatSettingDefault1113;
void DestroyOriginalRuntimeFloatSetting1113();
extern SettingT<GameSettingCollection> fMagicAreaBaseCostMult; // src: XBOX_RETAIL_PDB 0x83019744 (old: originalRuntimeFloatSetting1114)
extern const char runtimeFloatSettingKey1114[];
extern const float runtimeFloatSettingDefault1114;
void DestroyOriginalRuntimeFloatSetting1114();
extern SettingT<GameSettingCollection> fMagicDurMagBaseCostMult; // src: XBOX_RETAIL_PDB 0x83019750 (old: originalRuntimeFloatSetting1115)
extern const char runtimeFloatSettingKey1115[];
extern const float runtimeFloatSettingDefault1115;
void DestroyOriginalRuntimeFloatSetting1115();
extern SettingT<GameSettingCollection> fMagicRangeTargetCostMult; // src: XBOX_RETAIL_PDB 0x8301975c (old: originalRuntimeFloatSetting1116)
extern const char runtimeFloatSettingKey1116[];
extern const float runtimeFloatSettingDefault1116;
void DestroyOriginalRuntimeFloatSetting1116();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1117;
extern const char runtimeFloatSettingKey1117[];
extern const float runtimeFloatSettingDefault1117;
void DestroyOriginalRuntimeFloatSetting1117();
extern SettingT<GameSettingCollection> fMagicCasterSkillCostMult; // src: XBOX_RETAIL_PDB 0x83019774 (old: originalRuntimeFloatSetting1118)
extern const char runtimeFloatSettingKey1118[];
extern const float runtimeFloatSettingDefault1118;
void DestroyOriginalRuntimeFloatSetting1118();
extern SettingT<GameSettingCollection> fMagicSpellLevelApprenticeMin; // src: XBOX_RETAIL_PDB 0x83019798 (old: originalRuntimeFloatSetting1119)
extern const char runtimeFloatSettingKey1119[];
extern const float runtimeFloatSettingDefault1119;
void DestroyOriginalRuntimeFloatSetting1119();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1120;
extern const char runtimeFloatSettingKey1120[];
extern const float runtimeFloatSettingDefault1120;
void DestroyOriginalRuntimeFloatSetting1120();
extern SettingT<GameSettingCollection> fMagicSpellLevelExpertMin; // src: XBOX_RETAIL_PDB 0x830197b0 (old: originalRuntimeFloatSetting1121)
extern const char runtimeFloatSettingKey1121[];
extern const float runtimeFloatSettingDefault1121;
void DestroyOriginalRuntimeFloatSetting1121();
extern SettingT<GameSettingCollection> fMagicSpellLevelMasterMin; // src: XBOX_RETAIL_PDB 0x830197bc (old: originalRuntimeFloatSetting1122)
extern const char runtimeFloatSettingKey1122[];
extern const float runtimeFloatSettingDefault1122;
void DestroyOriginalRuntimeFloatSetting1122();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1123;
extern const char runtimeFloatSettingKey1123[];
extern const float runtimeFloatSettingDefault1123;
void DestroyOriginalRuntimeFloatSetting1123();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1124;
extern const char runtimeFloatSettingKey1124[];
extern const float runtimeFloatSettingDefault1124;
void DestroyOriginalRuntimeFloatSetting1124();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1125;
extern const char runtimeFloatSettingKey1125[];
extern const float runtimeFloatSettingDefault1125;
void DestroyOriginalRuntimeFloatSetting1125();
extern SettingT<GameSettingCollection> fMagicDefaultTouchDistance; // src: XBOX_RETAIL_PDB 0x83019828 (old: originalRuntimeFloatSetting1126)
extern const char runtimeFloatSettingKey1126[];
extern const float runtimeFloatSettingDefault1126;
void DestroyOriginalRuntimeFloatSetting1126();
extern SettingT<GameSettingCollection> fMagicAbsorbDistanceReachMult; // src: XBOX_RETAIL_PDB 0x83019834 (old: originalRuntimeFloatSetting1127)
extern const char runtimeFloatSettingKey1127[];
extern const float runtimeFloatSettingDefault1127;
void DestroyOriginalRuntimeFloatSetting1127();
extern SettingT<GameSettingCollection> fMagicBoltSegmentLength; // src: XBOX_RETAIL_PDB 0x83019840 (old: originalRuntimeFloatSetting1128)
extern const char runtimeFloatSettingKey1128[];
extern const float runtimeFloatSettingDefault1128;
void DestroyOriginalRuntimeFloatSetting1128();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1129;
extern const char runtimeFloatSettingKey1129[];
extern const float runtimeFloatSettingDefault1129;
void DestroyOriginalRuntimeFloatSetting1129();
extern SettingT<GameSettingCollection> fMagicProjectileMaxDistance; // src: XBOX_RETAIL_PDB 0x83019858 (old: originalRuntimeFloatSetting1130)
extern const char runtimeFloatSettingKey1130[];
extern const float runtimeFloatSettingDefault1130;
void DestroyOriginalRuntimeFloatSetting1130();
extern SettingT<GameSettingCollection> fMagicExplosionPowerMax; // src: XBOX_RETAIL_PDB 0x83019870 (old: originalRuntimeFloatSetting1131)
extern const char runtimeFloatSettingKey1131[];
extern const float runtimeFloatSettingDefault1131;
void DestroyOriginalRuntimeFloatSetting1131();
extern SettingT<GameSettingCollection> fMagicExplosionPowerBase; // src: XBOX_RETAIL_PDB 0x8301987c (old: originalRuntimeFloatSetting1132)
extern const char runtimeFloatSettingKey1132[];
extern const float runtimeFloatSettingDefault1132;
void DestroyOriginalRuntimeFloatSetting1132();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1133;
extern const char runtimeFloatSettingKey1133[];
extern const float runtimeFloatSettingDefault1133;
void DestroyOriginalRuntimeFloatSetting1133();
extern SettingT<GameSettingCollection> fMagicExplosionIncorporealMult; // src: XBOX_RETAIL_PDB 0x830198a0 (old: originalRuntimeFloatSetting1134)
extern const char runtimeFloatSettingKey1134[];
extern const float runtimeFloatSettingDefault1134;
void DestroyOriginalRuntimeFloatSetting1134();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1135;
extern const char runtimeFloatSettingKey1135[];
extern const float runtimeFloatSettingDefault1135;
void DestroyOriginalRuntimeFloatSetting1135();
extern SettingT<GameSettingCollection> fMagicExplosionClutterMult; // src: XBOX_RETAIL_PDB 0x830198b8 (old: originalRuntimeFloatSetting1136)
extern const char runtimeFloatSettingKey1136[];
extern const float runtimeFloatSettingDefault1136;
void DestroyOriginalRuntimeFloatSetting1136();
extern SettingT<GameSettingCollection> fMagicAreaScale; // src: XBOX_RETAIL_PDB 0x830198c4 (old: originalRuntimeFloatSetting1137)
extern const char runtimeFloatSettingKey1137[];
extern const float runtimeFloatSettingDefault1137;
void DestroyOriginalRuntimeFloatSetting1137();
extern SettingT<GameSettingCollection> fMagicAreaScaleMax; // src: XBOX_RETAIL_PDB 0x830198d0 (old: originalRuntimeFloatSetting1138)
extern const char runtimeFloatSettingKey1138[];
extern const float runtimeFloatSettingDefault1138;
void DestroyOriginalRuntimeFloatSetting1138();
extern SettingT<GameSettingCollection> fMagicAreaScaleMin; // src: XBOX_RETAIL_PDB 0x830198dc (old: originalRuntimeFloatSetting1139)
extern const char runtimeFloatSettingKey1139[];
extern const float runtimeFloatSettingDefault1139;
void DestroyOriginalRuntimeFloatSetting1139();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1140;
extern const char runtimeFloatSettingKey1140[];
extern const float runtimeFloatSettingDefault1140;
void DestroyOriginalRuntimeFloatSetting1140();
extern SettingT<GameSettingCollection> fMagicCloudSpeedBase; // src: XBOX_RETAIL_PDB 0x830198f4 (old: originalRuntimeFloatSetting1141)
extern const char runtimeFloatSettingKey1141[];
extern const float runtimeFloatSettingDefault1141;
void DestroyOriginalRuntimeFloatSetting1141();
extern SettingT<GameSettingCollection> fMagicCloudLifeScale; // src: XBOX_RETAIL_PDB 0x83019900 (old: originalRuntimeFloatSetting1142)
extern const char runtimeFloatSettingKey1142[];
extern const float runtimeFloatSettingDefault1142;
void DestroyOriginalRuntimeFloatSetting1142();
extern SettingT<GameSettingCollection> fMagicCloudSpeedScale; // src: XBOX_RETAIL_PDB 0x8301990c (old: originalRuntimeFloatSetting1143)
extern const char runtimeFloatSettingKey1143[];
extern const float runtimeFloatSettingDefault1143;
void DestroyOriginalRuntimeFloatSetting1143();
extern SettingT<GameSettingCollection> fMagicCloudSizeScale; // src: XBOX_RETAIL_PDB 0x83019918 (old: originalRuntimeFloatSetting1144)
extern const char runtimeFloatSettingKey1144[];
extern const float runtimeFloatSettingDefault1144;
void DestroyOriginalRuntimeFloatSetting1144();
extern SettingT<GameSettingCollection> fMagicCloudSlowdownRate; // src: XBOX_RETAIL_PDB 0x83019924 (old: originalRuntimeFloatSetting1145)
extern const char runtimeFloatSettingKey1145[];
extern const float runtimeFloatSettingDefault1145;
void DestroyOriginalRuntimeFloatSetting1145();
extern SettingT<GameSettingCollection> fMagicCloudFindTargetTime; // src: XBOX_RETAIL_PDB 0x83019930 (old: originalRuntimeFloatSetting1146)
extern const char runtimeFloatSettingKey1146[];
extern const float runtimeFloatSettingDefault1146;
void DestroyOriginalRuntimeFloatSetting1146();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1147;
extern const char runtimeFloatSettingKey1147[];
extern const float runtimeFloatSettingDefault1147;
void DestroyOriginalRuntimeFloatSetting1147();
extern SettingT<GameSettingCollection> fMagickaReturnBase; // src: XBOX_RETAIL_PDB 0x83019954 (old: originalRuntimeFloatSetting1148)
extern const char runtimeFloatSettingKey1148[];
extern const float runtimeFloatSettingDefault1148;
void DestroyOriginalRuntimeFloatSetting1148();
extern SettingT<GameSettingCollection> fMagickaReturnMult; // src: XBOX_RETAIL_PDB 0x83019960 (old: originalRuntimeFloatSetting1149)
extern const char runtimeFloatSettingKey1149[];
extern const float runtimeFloatSettingDefault1149;
void DestroyOriginalRuntimeFloatSetting1149();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1150;
extern const char runtimeFloatSettingKey1150[];
extern const float runtimeFloatSettingDefault1150;
void DestroyOriginalRuntimeFloatSetting1150();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1151;
extern const char runtimeFloatSettingKey1151[];
extern const float runtimeFloatSettingDefault1151;
void DestroyOriginalRuntimeFloatSetting1151();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1152;
extern const char runtimeFloatSettingKey1152[];
extern const float runtimeFloatSettingDefault1152;
void DestroyOriginalRuntimeFloatSetting1152();
extern SettingT<GameSettingCollection> fWortcraftChanceIntDenom; // src: XBOX_RETAIL_PDB 0x8301999c (old: originalRuntimeFloatSetting1153)
extern const char runtimeFloatSettingKey1153[];
extern const float runtimeFloatSettingDefault1153;
void DestroyOriginalRuntimeFloatSetting1153();
extern SettingT<GameSettingCollection> fWortcraftChanceLuckDenom; // src: XBOX_RETAIL_PDB 0x830199a8 (old: originalRuntimeFloatSetting1154)
extern const char runtimeFloatSettingKey1154[];
extern const float runtimeFloatSettingDefault1154;
void DestroyOriginalRuntimeFloatSetting1154();
extern SettingT<GameSettingCollection> fWortcraftStrChanceDenom; // src: XBOX_RETAIL_PDB 0x830199b4 (old: originalRuntimeFloatSetting1155)
extern const char runtimeFloatSettingKey1155[];
extern const float runtimeFloatSettingDefault1155;
void DestroyOriginalRuntimeFloatSetting1155();
extern SettingT<GameSettingCollection> fWortcraftStrCostDenom; // src: XBOX_RETAIL_PDB 0x830199c0 (old: originalRuntimeFloatSetting1156)
extern const char runtimeFloatSettingKey1156[];
extern const float runtimeFloatSettingDefault1156;
void DestroyOriginalRuntimeFloatSetting1156();
extern SettingT<GameSettingCollection> fWortStrMult; // src: XBOX_RETAIL_PDB 0x830199d8 (old: originalRuntimeFloatSetting1157)
extern const char runtimeFloatSettingKey1157[];
extern const float runtimeFloatSettingDefault1157;
void DestroyOriginalRuntimeFloatSetting1157();
extern SettingT<GameSettingCollection> fWortcraftFatigueMag; // src: XBOX_RETAIL_PDB 0x830199e4 (old: originalRuntimeFloatSetting1158)
extern const char runtimeFloatSettingKey1158[];
extern const float runtimeFloatSettingDefault1158;
void DestroyOriginalRuntimeFloatSetting1158();
extern SettingT<GameSettingCollection> fMagicSunDamageBaseDamage; // src: XBOX_RETAIL_PDB 0x830199f0 (old: originalRuntimeFloatSetting1159)
extern const char runtimeFloatSettingKey1159[];
extern const float runtimeFloatSettingDefault1159;
void DestroyOriginalRuntimeFloatSetting1159();
extern SettingT<GameSettingCollection> fMagicSunDamageWaterScale; // src: XBOX_RETAIL_PDB 0x830199fc (old: originalRuntimeFloatSetting1160)
extern const char runtimeFloatSettingKey1160[];
extern const float runtimeFloatSettingDefault1160;
void DestroyOriginalRuntimeFloatSetting1160();
extern SettingT<GameSettingCollection> fMagicSunDamageSunHiddenScale; // src: XBOX_RETAIL_PDB 0x83019a08 (old: originalRuntimeFloatSetting1161)
extern const char runtimeFloatSettingKey1161[];
extern const float runtimeFloatSettingDefault1161;
void DestroyOriginalRuntimeFloatSetting1161();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1162;
extern const char runtimeFloatSettingKey1162[];
extern const float runtimeFloatSettingDefault1162;
void DestroyOriginalRuntimeFloatSetting1162();
extern SettingT<GameSettingCollection> fMagicSunDamagePainTimer; // src: XBOX_RETAIL_PDB 0x83019a44 (old: originalRuntimeFloatSetting1163)
extern const char runtimeFloatSettingKey1163[];
extern const float runtimeFloatSettingDefault1163;
void DestroyOriginalRuntimeFloatSetting1163();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1164;
extern const char runtimeFloatSettingKey1164[];
extern const float runtimeFloatSettingDefault1164;
void DestroyOriginalRuntimeFloatSetting1164();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1165;
extern const char runtimeFloatSettingKey1165[];
extern const float runtimeFloatSettingDefault1165;
void DestroyOriginalRuntimeFloatSetting1165();
extern SettingT<GameSettingCollection> fMagicLightForwardOffset; // src: XBOX_RETAIL_PDB 0x83019aa4 (old: originalRuntimeFloatSetting1166)
extern const char runtimeFloatSettingKey1166[];
extern const float runtimeFloatSettingDefault1166;
void DestroyOriginalRuntimeFloatSetting1166();
extern SettingT<GameSettingCollection> fMagicLightHeightOffset; // src: XBOX_RETAIL_PDB 0x83019ab0 (old: originalRuntimeFloatSetting1167)
extern const char runtimeFloatSettingKey1167[];
extern const float runtimeFloatSettingDefault1167;
void DestroyOriginalRuntimeFloatSetting1167();
extern SettingT<GameSettingCollection> fMagicTelekinesisMoveBase; // src: XBOX_RETAIL_PDB 0x83019ad4 (old: originalRuntimeFloatSetting1168)
extern const char runtimeFloatSettingKey1168[];
extern const float runtimeFloatSettingDefault1168;
void DestroyOriginalRuntimeFloatSetting1168();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1169;
extern const char runtimeFloatSettingKey1169[];
extern const float runtimeFloatSettingDefault1169;
void DestroyOriginalRuntimeFloatSetting1169();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1170;
extern const char runtimeFloatSettingKey1170[];
extern const float runtimeFloatSettingDefault1170;
void DestroyOriginalRuntimeFloatSetting1170();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1171;
extern const char runtimeFloatSettingKey1171[];
extern const float runtimeFloatSettingDefault1171;
void DestroyOriginalRuntimeFloatSetting1171();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1172;
extern const char runtimeFloatSettingKey1172[];
extern const float runtimeFloatSettingDefault1172;
void DestroyOriginalRuntimeFloatSetting1172();
extern SettingT<GameSettingCollection> fMagicTelekinesisSpringDamping; // src: XBOX_RETAIL_PDB 0x83019b10 (old: originalRuntimeFloatSetting1173)
extern const char runtimeFloatSettingKey1173[];
extern const float runtimeFloatSettingDefault1173;
void DestroyOriginalRuntimeFloatSetting1173();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1174;
extern const char runtimeFloatSettingKey1174[];
extern const float runtimeFloatSettingDefault1174;
void DestroyOriginalRuntimeFloatSetting1174();
extern SettingT<GameSettingCollection> fMagicTelekinesisObjectDamping; // src: XBOX_RETAIL_PDB 0x83019b28 (old: originalRuntimeFloatSetting1175)
extern const char runtimeFloatSettingKey1175[];
extern const float runtimeFloatSettingDefault1175;
void DestroyOriginalRuntimeFloatSetting1175();
extern SettingT<GameSettingCollection> fMagicTelekinesisMaxForce; // src: XBOX_RETAIL_PDB 0x83019b34 (old: originalRuntimeFloatSetting1176)
extern const char runtimeFloatSettingKey1176[];
extern const float runtimeFloatSettingDefault1176;
void DestroyOriginalRuntimeFloatSetting1176();
extern SettingT<GameSettingCollection> fMagicTelekinesisComplexSpringDamping; // src: XBOX_RETAIL_PDB 0x83019b40 (old: originalRuntimeFloatSetting1177)
extern const char runtimeFloatSettingKey1177[];
extern const float runtimeFloatSettingDefault1177;
void DestroyOriginalRuntimeFloatSetting1177();
extern SettingT<GameSettingCollection> fMagicTelekinesisComplexSpringElasticity; // src: XBOX_RETAIL_PDB 0x83019b4c (old: originalRuntimeFloatSetting1178)
extern const char runtimeFloatSettingKey1178[];
extern const float runtimeFloatSettingDefault1178;
void DestroyOriginalRuntimeFloatSetting1178();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1179;
extern const char runtimeFloatSettingKey1179[];
extern const float runtimeFloatSettingDefault1179;
void DestroyOriginalRuntimeFloatSetting1179();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1180;
extern const char runtimeFloatSettingKey1180[];
extern const float runtimeFloatSettingDefault1180;
void DestroyOriginalRuntimeFloatSetting1180();
extern SettingT<GameSettingCollection> fMagicTelekinesisLiftPowerMult; // src: XBOX_RETAIL_PDB 0x83019b70 (old: originalRuntimeFloatSetting1181)
extern const char runtimeFloatSettingKey1181[];
extern const float runtimeFloatSettingDefault1181;
void DestroyOriginalRuntimeFloatSetting1181();
extern SettingT<GameSettingCollection> fMagicNightEyeAmbient; // src: XBOX_RETAIL_PDB 0x83019b88 (old: originalRuntimeFloatSetting1182)
extern const char runtimeFloatSettingKey1182[];
extern const float runtimeFloatSettingDefault1182;
void DestroyOriginalRuntimeFloatSetting1182();
extern SettingT<GameSettingCollection> fMagicLevelMagnitudeMult; // src: XBOX_RETAIL_PDB 0x83019bd0 (old: originalRuntimeFloatSetting1183)
extern const char runtimeFloatSettingKey1183[];
extern const float runtimeFloatSettingDefault1183;
void DestroyOriginalRuntimeFloatSetting1183();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1184;
extern const char runtimeFloatSettingKey1184[];
extern const float runtimeFloatSettingDefault1184;
void DestroyOriginalRuntimeFloatSetting1184();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1185;
extern const char runtimeFloatSettingKey1185[];
extern const float runtimeFloatSettingDefault1185;
void DestroyOriginalRuntimeFloatSetting1185();
extern SettingT<GameSettingCollection> fMagicDiseaseTransferMult; // src: XBOX_RETAIL_PDB 0x83019c00 (old: originalRuntimeFloatSetting1186)
extern const char runtimeFloatSettingKey1186[];
extern const float runtimeFloatSettingDefault1186;
void DestroyOriginalRuntimeFloatSetting1186();
extern SettingT<GameSettingCollection> fMagicTrackingLimit; // src: XBOX_RETAIL_PDB 0x83019c0c (old: originalRuntimeFloatSetting1187)
extern const char runtimeFloatSettingKey1187[];
extern const float runtimeFloatSettingDefault1187;
void DestroyOriginalRuntimeFloatSetting1187();
extern SettingT<GameSettingCollection> fMagicTrackingMultBolt; // src: XBOX_RETAIL_PDB 0x83019c30 (old: originalRuntimeFloatSetting1188)
extern const char runtimeFloatSettingKey1188[];
extern const float runtimeFloatSettingDefault1188;
void DestroyOriginalRuntimeFloatSetting1188();
extern SettingT<GameSettingCollection> fShockBoltsLength; // src: XBOX_RETAIL_PDB 0x83019c48 (old: originalRuntimeFloatSetting1189)
extern const char runtimeFloatSettingKey1189[];
extern const float runtimeFloatSettingDefault1189;
void DestroyOriginalRuntimeFloatSetting1189();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1190;
extern const char runtimeFloatSettingKey1190[];
extern const float runtimeFloatSettingDefault1190;
void DestroyOriginalRuntimeFloatSetting1190();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1191;
extern const char runtimeFloatSettingKey1191[];
extern const float runtimeFloatSettingDefault1191;
void DestroyOriginalRuntimeFloatSetting1191();
extern SettingT<GameSettingCollection> fShockBoltSmallWidth; // src: XBOX_RETAIL_PDB 0x83019c6c (old: originalRuntimeFloatSetting1192)
extern const char runtimeFloatSettingKey1192[];
extern const float runtimeFloatSettingDefault1192;
void DestroyOriginalRuntimeFloatSetting1192();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1193;
extern const char runtimeFloatSettingKey1193[];
extern const float runtimeFloatSettingDefault1193;
void DestroyOriginalRuntimeFloatSetting1193();
extern SettingT<GameSettingCollection> fShockGlowColorG; // src: XBOX_RETAIL_PDB 0x83019ccc (old: originalRuntimeFloatSetting1194)
extern const char runtimeFloatSettingKey1194[];
extern const float runtimeFloatSettingDefault1194;
void DestroyOriginalRuntimeFloatSetting1194();
extern SettingT<GameSettingCollection> fShockSegmentLength; // src: XBOX_RETAIL_PDB 0x83019cf0 (old: originalRuntimeFloatSetting1195)
extern const char runtimeFloatSettingKey1195[];
extern const float runtimeFloatSettingDefault1195;
void DestroyOriginalRuntimeFloatSetting1195();
extern SettingT<GameSettingCollection> fShockSegmentVariance; // src: XBOX_RETAIL_PDB 0x83019cfc (old: originalRuntimeFloatSetting1196)
extern const char runtimeFloatSettingKey1196[];
extern const float runtimeFloatSettingDefault1196;
void DestroyOriginalRuntimeFloatSetting1196();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1197;
extern const char runtimeFloatSettingKey1197[];
extern const float runtimeFloatSettingDefault1197;
void DestroyOriginalRuntimeFloatSetting1197();
extern SettingT<GameSettingCollection> fShockBranchBoltsRadiusStrength; // src: XBOX_RETAIL_PDB 0x83019d38 (old: originalRuntimeFloatSetting1198)
extern const char runtimeFloatSettingKey1198[];
extern const float runtimeFloatSettingDefault1198;
void DestroyOriginalRuntimeFloatSetting1198();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1199;
extern const char runtimeFloatSettingKey1199[];
extern const float runtimeFloatSettingDefault1199;
void DestroyOriginalRuntimeFloatSetting1199();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1200;
extern const char runtimeFloatSettingKey1200[];
extern const float runtimeFloatSettingDefault1200;
void DestroyOriginalRuntimeFloatSetting1200();
extern SettingT<GameSettingCollection> fAbsorbBoltsRadius; // src: XBOX_RETAIL_PDB 0x83019d8c (old: originalRuntimeFloatSetting1201)
extern const char runtimeFloatSettingKey1201[];
extern const float runtimeFloatSettingDefault1201;
void DestroyOriginalRuntimeFloatSetting1201();
extern SettingT<GameSettingCollection> fAbsorbBoltsRadiusStrength; // src: XBOX_RETAIL_PDB 0x83019d98 (old: originalRuntimeFloatSetting1202)
extern const char runtimeFloatSettingKey1202[];
extern const float runtimeFloatSettingDefault1202;
void DestroyOriginalRuntimeFloatSetting1202();
extern SettingT<GameSettingCollection> fAbsorbSegmentVariance; // src: XBOX_RETAIL_PDB 0x83019da4 (old: originalRuntimeFloatSetting1203)
extern const char runtimeFloatSettingKey1203[];
extern const float runtimeFloatSettingDefault1203;
void DestroyOriginalRuntimeFloatSetting1203();
extern SettingT<GameSettingCollection> fAbsorbTortuosityVariance; // src: XBOX_RETAIL_PDB 0x83019db0 (old: originalRuntimeFloatSetting1204)
extern const char runtimeFloatSettingKey1204[];
extern const float runtimeFloatSettingDefault1204;
void DestroyOriginalRuntimeFloatSetting1204();
extern SettingT<GameSettingCollection> fAbsorbBoltSmallWidth; // src: XBOX_RETAIL_PDB 0x83019dbc (old: originalRuntimeFloatSetting1205)
extern const char runtimeFloatSettingKey1205[];
extern const float runtimeFloatSettingDefault1205;
void DestroyOriginalRuntimeFloatSetting1205();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1206;
extern const char runtimeFloatSettingKey1206[];
extern const float runtimeFloatSettingDefault1206;
void DestroyOriginalRuntimeFloatSetting1206();
extern SettingT<GameSettingCollection> fAbsorbMoveSpeed; // src: XBOX_RETAIL_PDB 0x83019e28 (old: originalRuntimeFloatSetting1207)
extern const char runtimeFloatSettingKey1207[];
extern const float runtimeFloatSettingDefault1207;
void DestroyOriginalRuntimeFloatSetting1207();
extern SettingT<GameSettingCollection> fAbsorbSegmentLength; // src: XBOX_RETAIL_PDB 0x83019e34 (old: originalRuntimeFloatSetting1208)
extern const char runtimeFloatSettingKey1208[];
extern const float runtimeFloatSettingDefault1208;
void DestroyOriginalRuntimeFloatSetting1208();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1209;
extern const char runtimeFloatSettingKey1209[];
extern const float runtimeFloatSettingDefault1209;
void DestroyOriginalRuntimeFloatSetting1209();
extern SettingT<GameSettingCollection> fScrollCostMult; // src: XBOX_RETAIL_PDB 0x83019e4c (old: originalRuntimeFloatSetting1210)
extern const char runtimeFloatSettingKey1210[];
extern const float runtimeFloatSettingDefault1210;
void DestroyOriginalRuntimeFloatSetting1210();
extern SettingT<GameSettingCollection> fReflectedAbsorbChanceReduction; // src: XBOX_RETAIL_PDB 0x83019e70 (old: originalRuntimeFloatSetting1211)
extern const char runtimeFloatSettingKey1211[];
extern const float runtimeFloatSettingDefault1211;
void DestroyOriginalRuntimeFloatSetting1211();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1212;
extern const char runtimeFloatSettingKey1212[];
extern const float runtimeFloatSettingDefault1212;
void DestroyOriginalRuntimeFloatSetting1212();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1213;
extern const char runtimeFloatSettingKey1213[];
extern const float runtimeFloatSettingDefault1213;
void DestroyOriginalRuntimeFloatSetting1213();
extern SettingT<GameSettingCollection> fMagicVACNoPartTargetedMult; // src: XBOX_RETAIL_PDB 0x83019ea0 (old: originalRuntimeFloatSetting1214)
extern const char runtimeFloatSettingKey1214[];
extern const float runtimeFloatSettingDefault1214;
void DestroyOriginalRuntimeFloatSetting1214();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1215;
extern const char runtimeFloatSettingKey1215[];
extern const float runtimeFloatSettingDefault1215;
void DestroyOriginalRuntimeFloatSetting1215();
extern SettingT<GameSettingCollection> fMagicMedicineSkillMult; // src: XBOX_RETAIL_PDB 0x83019ec4 (old: originalRuntimeFloatSetting1216)
extern const char runtimeFloatSettingKey1216[];
extern const float runtimeFloatSettingDefault1216;
void DestroyOriginalRuntimeFloatSetting1216();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1217;
extern const char runtimeFloatSettingKey1217[];
extern const float runtimeFloatSettingDefault1217;
void DestroyOriginalRuntimeFloatSetting1217();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1218;
extern const char runtimeFloatSettingKey1218[];
extern const float runtimeFloatSettingDefault1218;
void DestroyOriginalRuntimeFloatSetting1218();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1219;
extern const char runtimeFloatSettingKey1219[];
extern const float runtimeFloatSettingDefault1219;
void DestroyOriginalRuntimeFloatSetting1219();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1220;
extern const char runtimeFloatSettingKey1220[];
extern const float runtimeFloatSettingDefault1220;
void DestroyOriginalRuntimeFloatSetting1220();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1221;
extern const char runtimeFloatSettingKey1221[];
extern const float runtimeFloatSettingDefault1221;
void DestroyOriginalRuntimeFloatSetting1221();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1222;
extern const char runtimeFloatSettingKey1222[];
extern const float runtimeFloatSettingDefault1222;
void DestroyOriginalRuntimeFloatSetting1222();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1223;
extern const char runtimeFloatSettingKey1223[];
extern const float runtimeFloatSettingDefault1223;
void DestroyOriginalRuntimeFloatSetting1223();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1224;
extern const char runtimeFloatSettingKey1224[];
extern const float runtimeFloatSettingDefault1224;
void DestroyOriginalRuntimeFloatSetting1224();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1225;
extern const char runtimeFloatSettingKey1225[];
extern const float runtimeFloatSettingDefault1225;
void DestroyOriginalRuntimeFloatSetting1225();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1226;
extern const char runtimeFloatSettingKey1226[];
extern const float runtimeFloatSettingDefault1226;
void DestroyOriginalRuntimeFloatSetting1226();
extern SettingT<GameSettingCollection> fMaxRadiationLevel; // src: XBOX_RETAIL_PDB 0x8301a694 (old: originalRuntimeFloatSetting1227)
extern const char runtimeFloatSettingKey1227[];
extern const float runtimeFloatSettingDefault1227;
void DestroyOriginalRuntimeFloatSetting1227();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1228;
extern const char runtimeFloatSettingKey1228[];
extern const float runtimeFloatSettingDefault1228;
void DestroyOriginalRuntimeFloatSetting1228();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1229;
extern const char runtimeFloatSettingKey1229[];
extern const float runtimeFloatSettingDefault1229;
void DestroyOriginalRuntimeFloatSetting1229();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1230;
extern const char runtimeFloatSettingKey1230[];
extern const float runtimeFloatSettingDefault1230;
void DestroyOriginalRuntimeFloatSetting1230();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1231;
extern const char runtimeFloatSettingKey1231[];
extern const float runtimeFloatSettingDefault1231;
void DestroyOriginalRuntimeFloatSetting1231();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1232;
extern const char runtimeFloatSettingKey1232[];
extern const float runtimeFloatSettingDefault1232;
void DestroyOriginalRuntimeFloatSetting1232();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1233;
extern const char runtimeFloatSettingKey1233[];
extern const float runtimeFloatSettingDefault1233;
void DestroyOriginalRuntimeFloatSetting1233();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1234;
extern const char runtimeFloatSettingKey1234[];
extern const float runtimeFloatSettingDefault1234;
void DestroyOriginalRuntimeFloatSetting1234();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1235;
extern const char runtimeFloatSettingKey1235[];
extern const float runtimeFloatSettingDefault1235;
void DestroyOriginalRuntimeFloatSetting1235();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1236;
extern const char runtimeFloatSettingKey1236[];
extern const float runtimeFloatSettingDefault1236;
void DestroyOriginalRuntimeFloatSetting1236();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1237;
extern const char runtimeFloatSettingKey1237[];
extern const float runtimeFloatSettingDefault1237;
void DestroyOriginalRuntimeFloatSetting1237();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1238;
extern const char runtimeFloatSettingKey1238[];
extern const float runtimeFloatSettingDefault1238;
void DestroyOriginalRuntimeFloatSetting1238();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1239;
extern const char runtimeFloatSettingKey1239[];
extern const float runtimeFloatSettingDefault1239;
void DestroyOriginalRuntimeFloatSetting1239();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1240;
extern const char runtimeFloatSettingKey1240[];
extern const float runtimeFloatSettingDefault1240;
void DestroyOriginalRuntimeFloatSetting1240();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1241;
extern const char runtimeFloatSettingKey1241[];
extern const float runtimeFloatSettingDefault1241;
void DestroyOriginalRuntimeFloatSetting1241();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1242;
extern const char runtimeFloatSettingKey1242[];
extern const float runtimeFloatSettingDefault1242;
void DestroyOriginalRuntimeFloatSetting1242();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1243;
extern const char runtimeFloatSettingKey1243[];
extern const float runtimeFloatSettingDefault1243;
void DestroyOriginalRuntimeFloatSetting1243();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1244;
extern const char runtimeFloatSettingKey1244[];
extern const float runtimeFloatSettingDefault1244;
void DestroyOriginalRuntimeFloatSetting1244();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1245;
extern const char runtimeFloatSettingKey1245[];
extern const float runtimeFloatSettingDefault1245;
void DestroyOriginalRuntimeFloatSetting1245();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1246;
extern const char runtimeFloatSettingKey1246[];
extern const float runtimeFloatSettingDefault1246;
void DestroyOriginalRuntimeFloatSetting1246();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1247;
extern const char runtimeFloatSettingKey1247[];
extern const float runtimeFloatSettingDefault1247;
void DestroyOriginalRuntimeFloatSetting1247();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1248;
extern const char runtimeFloatSettingKey1248[];
extern const float runtimeFloatSettingDefault1248;
void DestroyOriginalRuntimeFloatSetting1248();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1249;
extern const char runtimeFloatSettingKey1249[];
extern const float runtimeFloatSettingDefault1249;
void DestroyOriginalRuntimeFloatSetting1249();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1250;
extern const char runtimeFloatSettingKey1250[];
extern const float runtimeFloatSettingDefault1250;
void DestroyOriginalRuntimeFloatSetting1250();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1251;
extern const char runtimeFloatSettingKey1251[];
extern const float runtimeFloatSettingDefault1251;
void DestroyOriginalRuntimeFloatSetting1251();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1252;
extern const char runtimeFloatSettingKey1252[];
extern const float runtimeFloatSettingDefault1252;
void DestroyOriginalRuntimeFloatSetting1252();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1253;
extern const char runtimeFloatSettingKey1253[];
extern const float runtimeFloatSettingDefault1253;
void DestroyOriginalRuntimeFloatSetting1253();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1254;
extern const char runtimeFloatSettingKey1254[];
extern const float runtimeFloatSettingDefault1254;
void DestroyOriginalRuntimeFloatSetting1254();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1255;
extern const char runtimeFloatSettingKey1255[];
extern const float runtimeFloatSettingDefault1255;
void DestroyOriginalRuntimeFloatSetting1255();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1256;
extern const char runtimeFloatSettingKey1256[];
extern const float runtimeFloatSettingDefault1256;
void DestroyOriginalRuntimeFloatSetting1256();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1257;
extern const char runtimeFloatSettingKey1257[];
extern const float runtimeFloatSettingDefault1257;
void DestroyOriginalRuntimeFloatSetting1257();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1258;
extern const char runtimeFloatSettingKey1258[];
extern const float runtimeFloatSettingDefault1258;
void DestroyOriginalRuntimeFloatSetting1258();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1259;
extern const char runtimeFloatSettingKey1259[];
extern const float runtimeFloatSettingDefault1259;
void DestroyOriginalRuntimeFloatSetting1259();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1260;
extern const char runtimeFloatSettingKey1260[];
extern const float runtimeFloatSettingDefault1260;
void DestroyOriginalRuntimeFloatSetting1260();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1261;
extern const char runtimeFloatSettingKey1261[];
extern const float runtimeFloatSettingDefault1261;
void DestroyOriginalRuntimeFloatSetting1261();
extern SettingT<GameSettingCollection> BSFaceGenAnimationData_fExpressionChangePerSec; // src: XBOX_RETAIL_PDB 0x8301d330 (old: originalRuntimeFloatSetting1262)
extern const char runtimeFloatSettingKey1262[];
extern const float runtimeFloatSettingDefault1262;
void DestroyOriginalRuntimeFloatSetting1262();
extern SettingT<GameSettingCollection> BSFaceGenAnimationData_fBlinkDownTime; // src: XBOX_RETAIL_PDB 0x8301d354 (old: originalRuntimeFloatSetting1263)
extern const char runtimeFloatSettingKey1263[];
extern const float runtimeFloatSettingDefault1263;
void DestroyOriginalRuntimeFloatSetting1263();
extern SettingT<GameSettingCollection> BSFaceGenAnimationData_fBlinkUpTime; // src: XBOX_RETAIL_PDB 0x8301d360 (old: originalRuntimeFloatSetting1264)
extern const char runtimeFloatSettingKey1264[];
extern const float runtimeFloatSettingDefault1264;
void DestroyOriginalRuntimeFloatSetting1264();
extern SettingT<GameSettingCollection> BSFaceGenAnimationData_fBlinkDelayMin; // src: XBOX_RETAIL_PDB 0x8301d36c (old: originalRuntimeFloatSetting1265)
extern const char runtimeFloatSettingKey1265[];
extern const float runtimeFloatSettingDefault1265;
void DestroyOriginalRuntimeFloatSetting1265();
extern SettingT<GameSettingCollection> BSFaceGenAnimationData_fBlinkDelayMax; // src: XBOX_RETAIL_PDB 0x8301d378 (old: originalRuntimeFloatSetting1266)
extern const char runtimeFloatSettingKey1266[];
extern const float runtimeFloatSettingDefault1266;
void DestroyOriginalRuntimeFloatSetting1266();
extern SettingT<GameSettingCollection> BSFaceGenAnimationData_fTrackSpeed; // src: XBOX_RETAIL_PDB 0x8301d384 (old: originalRuntimeFloatSetting1267)
extern const char runtimeFloatSettingKey1267[];
extern const float runtimeFloatSettingDefault1267;
void DestroyOriginalRuntimeFloatSetting1267();
extern SettingT<GameSettingCollection> BSFaceGenAnimationData_fTrackXY; // src: XBOX_RETAIL_PDB 0x8301d390 (old: originalRuntimeFloatSetting1268)
extern const char runtimeFloatSettingKey1268[];
extern const float runtimeFloatSettingDefault1268;
void DestroyOriginalRuntimeFloatSetting1268();
extern SettingT<GameSettingCollection> BSFaceGenAnimationData_fTrackMinZ; // src: XBOX_RETAIL_PDB 0x8301d39c (old: originalRuntimeFloatSetting1269)
extern const char runtimeFloatSettingKey1269[];
extern const float runtimeFloatSettingDefault1269;
void DestroyOriginalRuntimeFloatSetting1269();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1270;
extern const char runtimeFloatSettingKey1270[];
extern const float runtimeFloatSettingDefault1270;
void DestroyOriginalRuntimeFloatSetting1270();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1271;
extern const char runtimeFloatSettingKey1271[];
extern const float runtimeFloatSettingDefault1271;
void DestroyOriginalRuntimeFloatSetting1271();
extern SettingT<GameSettingCollection> BSFaceGenAnimationData_fTrackEyeZ; // src: XBOX_RETAIL_PDB 0x8301d3c0 (old: originalRuntimeFloatSetting1272)
extern const char runtimeFloatSettingKey1272[];
extern const float runtimeFloatSettingDefault1272;
void DestroyOriginalRuntimeFloatSetting1272();
extern SettingT<GameSettingCollection> BSFaceGenAnimationData_fTrackDeadZoneXY; // src: XBOX_RETAIL_PDB 0x8301d3cc (old: originalRuntimeFloatSetting1273)
extern const char runtimeFloatSettingKey1273[];
extern const float runtimeFloatSettingDefault1273;
void DestroyOriginalRuntimeFloatSetting1273();
extern SettingT<GameSettingCollection> BSFaceGenAnimationData_fTrackDeadZoneZ; // src: XBOX_RETAIL_PDB 0x8301d3d8 (old: originalRuntimeFloatSetting1274)
extern const char runtimeFloatSettingKey1274[];
extern const float runtimeFloatSettingDefault1274;
void DestroyOriginalRuntimeFloatSetting1274();
extern SettingT<GameSettingCollection> BSFaceGenAnimationData_fTrackJustAcquiredDuration; // src: XBOX_RETAIL_PDB 0x8301d3fc (old: originalRuntimeFloatSetting1275)
extern const char runtimeFloatSettingKey1275[];
extern const float runtimeFloatSettingDefault1275;
void DestroyOriginalRuntimeFloatSetting1275();
extern SettingT<GameSettingCollection> BSFaceGenAnimationData_fLookDownDisableBlinkingAmt; // src: XBOX_RETAIL_PDB 0x8301d408 (old: originalRuntimeFloatSetting1276)
extern const char runtimeFloatSettingKey1276[];
extern const float runtimeFloatSettingDefault1276;
void DestroyOriginalRuntimeFloatSetting1276();
extern SettingT<GameSettingCollection> BSFaceGenAnimationData_fEyePitchMaxOffsetEmotionHappy; // src: XBOX_RETAIL_PDB 0x8301d414 (old: originalRuntimeFloatSetting1277)
extern const char runtimeFloatSettingKey1277[];
extern const float runtimeFloatSettingDefault1277;
void DestroyOriginalRuntimeFloatSetting1277();
extern SettingT<GameSettingCollection> BSFaceGenAnimationData_fEyePitchMinOffsetEmotionHappy; // src: XBOX_RETAIL_PDB 0x8301d420 (old: originalRuntimeFloatSetting1278)
extern const char runtimeFloatSettingKey1278[];
extern const float runtimeFloatSettingDefault1278;
void DestroyOriginalRuntimeFloatSetting1278();
extern SettingT<GameSettingCollection> BSFaceGenAnimationData_fEyeHeadingMaxOffsetEmotionHappy; // src: XBOX_RETAIL_PDB 0x8301d42c (old: originalRuntimeFloatSetting1279)
extern const char runtimeFloatSettingKey1279[];
extern const float runtimeFloatSettingDefault1279;
void DestroyOriginalRuntimeFloatSetting1279();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1280;
extern const char runtimeFloatSettingKey1280[];
extern const float runtimeFloatSettingDefault1280;
void DestroyOriginalRuntimeFloatSetting1280();
extern SettingT<GameSettingCollection> BSFaceGenAnimationData_fEyePitchMaxOffsetEmotionSad; // src: XBOX_RETAIL_PDB 0x8301d444 (old: originalRuntimeFloatSetting1281)
extern const char runtimeFloatSettingKey1281[];
extern const float runtimeFloatSettingDefault1281;
void DestroyOriginalRuntimeFloatSetting1281();
extern SettingT<GameSettingCollection> BSFaceGenAnimationData_fEyePitchMinOffsetEmotionSad; // src: XBOX_RETAIL_PDB 0x8301d450 (old: originalRuntimeFloatSetting1282)
extern const char runtimeFloatSettingKey1282[];
extern const float runtimeFloatSettingDefault1282;
void DestroyOriginalRuntimeFloatSetting1282();
extern SettingT<GameSettingCollection> BSFaceGenAnimationData_fEyeHeadingMaxOffsetEmotionSad; // src: XBOX_RETAIL_PDB 0x8301d45c (old: originalRuntimeFloatSetting1283)
extern const char runtimeFloatSettingKey1283[];
extern const float runtimeFloatSettingDefault1283;
void DestroyOriginalRuntimeFloatSetting1283();
extern SettingT<GameSettingCollection> BSFaceGenAnimationData_fEyeHeadingMinOffsetEmotionSad; // src: XBOX_RETAIL_PDB 0x8301d468 (old: originalRuntimeFloatSetting1284)
extern const char runtimeFloatSettingKey1284[];
extern const float runtimeFloatSettingDefault1284;
void DestroyOriginalRuntimeFloatSetting1284();
extern SettingT<GameSettingCollection> BSFaceGenAnimationData_fEyePitchMaxOffsetEmotionAngry; // src: XBOX_RETAIL_PDB 0x8301d474 (old: originalRuntimeFloatSetting1285)
extern const char runtimeFloatSettingKey1285[];
extern const float runtimeFloatSettingDefault1285;
void DestroyOriginalRuntimeFloatSetting1285();
extern SettingT<GameSettingCollection> BSFaceGenAnimationData_fEyePitchMinOffsetEmotionAngry; // src: XBOX_RETAIL_PDB 0x8301d480 (old: originalRuntimeFloatSetting1286)
extern const char runtimeFloatSettingKey1286[];
extern const float runtimeFloatSettingDefault1286;
void DestroyOriginalRuntimeFloatSetting1286();
extern SettingT<GameSettingCollection> BSFaceGenAnimationData_fEyeHeadingMaxOffsetEmotionAngry; // src: XBOX_RETAIL_PDB 0x8301d48c (old: originalRuntimeFloatSetting1287)
extern const char runtimeFloatSettingKey1287[];
extern const float runtimeFloatSettingDefault1287;
void DestroyOriginalRuntimeFloatSetting1287();
extern SettingT<GameSettingCollection> BSFaceGenAnimationData_fEyeHeadingMinOffsetEmotionAngry; // src: XBOX_RETAIL_PDB 0x8301d498 (old: originalRuntimeFloatSetting1288)
extern const char runtimeFloatSettingKey1288[];
extern const float runtimeFloatSettingDefault1288;
void DestroyOriginalRuntimeFloatSetting1288();
extern SettingT<GameSettingCollection> BSFaceGenAnimationData_fEyeHeadingMaxOffsetEmotionFear; // src: XBOX_RETAIL_PDB 0x8301d4bc (old: originalRuntimeFloatSetting1289)
extern const char runtimeFloatSettingKey1289[];
extern const float runtimeFloatSettingDefault1289;
void DestroyOriginalRuntimeFloatSetting1289();
extern SettingT<GameSettingCollection> BSFaceGenAnimationData_fEyeHeadingMinOffsetEmotionFear; // src: XBOX_RETAIL_PDB 0x8301d4c8 (old: originalRuntimeFloatSetting1290)
extern const char runtimeFloatSettingKey1290[];
extern const float runtimeFloatSettingDefault1290;
void DestroyOriginalRuntimeFloatSetting1290();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1291;
extern const char runtimeFloatSettingKey1291[];
extern const float runtimeFloatSettingDefault1291;
void DestroyOriginalRuntimeFloatSetting1291();
extern SettingT<GameSettingCollection> BSFaceGenAnimationData_fEyePitchMinOffsetEmotionNeutral; // src: XBOX_RETAIL_PDB 0x8301d4e0 (old: originalRuntimeFloatSetting1292)
extern const char runtimeFloatSettingKey1292[];
extern const float runtimeFloatSettingDefault1292;
void DestroyOriginalRuntimeFloatSetting1292();
extern SettingT<GameSettingCollection> BSFaceGenAnimationData_fEyeHeadingMaxOffsetEmotionNeutral; // src: XBOX_RETAIL_PDB 0x8301d4ec (old: originalRuntimeFloatSetting1293)
extern const char runtimeFloatSettingKey1293[];
extern const float runtimeFloatSettingDefault1293;
void DestroyOriginalRuntimeFloatSetting1293();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1294;
extern const char runtimeFloatSettingKey1294[];
extern const float runtimeFloatSettingDefault1294;
void DestroyOriginalRuntimeFloatSetting1294();
extern SettingT<GameSettingCollection> BSTreeManager_fTreeNearDistanceBase; // src: XBOX_RETAIL_PDB 0x8301dca4 (old: originalRuntimeFloatSetting1295)
extern const char runtimeFloatSettingKey1295[];
extern const float runtimeFloatSettingDefault1295;
void DestroyOriginalRuntimeFloatSetting1295();
extern SettingT<GameSettingCollection> BSTreeManager_fTreeFarDistanceBase; // src: XBOX_RETAIL_PDB 0x8301dcb0 (old: originalRuntimeFloatSetting1296)
extern const char runtimeFloatSettingKey1296[];
extern const float runtimeFloatSettingDefault1296;
void DestroyOriginalRuntimeFloatSetting1296();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1297;
extern const char runtimeFloatSettingKey1297[];
extern const float runtimeFloatSettingDefault1297;
void DestroyOriginalRuntimeFloatSetting1297();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1298;
extern const char runtimeFloatSettingKey1298[];
extern const float runtimeFloatSettingDefault1298;
void DestroyOriginalRuntimeFloatSetting1298();
extern SettingT<GameSettingCollection> BSTreeManager_fLeafRockTimeScale; // src: XBOX_RETAIL_PDB 0x8301dcd4 (old: originalRuntimeFloatSetting1299)
extern const char runtimeFloatSettingKey1299[];
extern const float runtimeFloatSettingDefault1299;
void DestroyOriginalRuntimeFloatSetting1299();
extern SettingT<GameSettingCollection> BSTreeManager_fLeafRustleTimeScale; // src: XBOX_RETAIL_PDB 0x8301dce0 (old: originalRuntimeFloatSetting1300)
extern const char runtimeFloatSettingKey1300[];
extern const float runtimeFloatSettingDefault1300;
void DestroyOriginalRuntimeFloatSetting1300();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1301;
extern const char runtimeFloatSettingKey1301[];
extern const float runtimeFloatSettingDefault1301;
void DestroyOriginalRuntimeFloatSetting1301();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1302;
extern const char runtimeFloatSettingKey1302[];
extern const float runtimeFloatSettingDefault1302;
void DestroyOriginalRuntimeFloatSetting1302();
extern SettingT<GameSettingCollection> fActionPointsPowerAttackMult; // src: XBOX_RETAIL_PDB 0x8301e2c8 (old: originalRuntimeFloatSetting1303)
extern const char runtimeFloatSettingKey1303[];
extern const float runtimeFloatSettingDefault1303;
void DestroyOriginalRuntimeFloatSetting1303();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1304;
extern const char runtimeFloatSettingKey1304[];
extern const float runtimeFloatSettingDefault1304;
void DestroyOriginalRuntimeFloatSetting1304();
extern SettingT<GameSettingCollection> fActionPointsSustainedFireMult; // src: XBOX_RETAIL_PDB 0x8301e2e0 (old: originalRuntimeFloatSetting1305)
extern const char runtimeFloatSettingKey1305[];
extern const float runtimeFloatSettingDefault1305;
void DestroyOriginalRuntimeFloatSetting1305();
extern SettingT<GameSettingCollection> fActionPointsVATSMeleeMult; // src: XBOX_RETAIL_PDB 0x8301e2ec (old: originalRuntimeFloatSetting1306)
extern const char runtimeFloatSettingKey1306[];
extern const float runtimeFloatSettingDefault1306;
void DestroyOriginalRuntimeFloatSetting1306();
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1307;
extern const char runtimeFloatSettingKey1307[];
extern const float runtimeFloatSettingDefault1307;
void DestroyOriginalRuntimeFloatSetting1307();
extern SettingT<GameSettingCollection> fPathingLargeActorRadius; // src: XBOX_RETAIL_PDB 0x830200fc (old: originalRuntimeFloatSetting1308)
extern const char runtimeFloatSettingKey1308[];
extern const float runtimeFloatSettingDefault1308;
void DestroyOriginalRuntimeFloatSetting1308();

#endif
