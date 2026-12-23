#pragma once

#ifndef FNV_LAYOUT_SUPPORT_H
#include "NiAVObject.h"
#endif
#include "NiColor.h"
#include "SkyTextureManager.h"
#ifndef FNV_NIPOINT3_H
#include "NiPoint3.h"
#endif

class BGSLoadGameBuffer;
class Clouds;
class ImageSpaceModifierInstanceForm;
class NiAVObject;
class Precipitation;
class SkyColorData;
class SkyInterpolationData;
class SkyObject;
class SkySound;
class TES;
class TESClimate;
class TESWeather;
template <class T> class BSSimpleList;


// pdb: class Sky, size 0x138, 41 members
class Sky
{
public:
    enum SKY_MODE
    {
        SM_NONE = 0,
        SM_INTERIOR = 1,
        SM_FAKEEXTERIOR = 2,
        SM_FULL = 3,
        SM_COUNT = 4,
    };

    virtual ~Sky();

    NiPointer<NiAVObject> spRoot; // src: XBOX_RETAIL_PDB +0x4 (old: m_pRootNode)
    NiPointer<NiAVObject> spMoonsRoot; // src: XBOX_RETAIL_PDB +0x8 (old: m_pSkyNode)
    TESClimate* pCurrentClimate; // src: XBOX_RETAIL_PDB +0xc (old: m_pCurrentClimate)
    TESWeather* pCurrentWeather; // src: XBOX_RETAIL_PDB +0x10 (old: m_pRegionWeather)
    TESWeather* pLastWeather; // src: XBOX_RETAIL_PDB +0x14 (old: m_pPreviousWeather)
    TESWeather* pDefaultWeather; // src: XBOX_RETAIL_PDB +0x18 (old: m_pQueuedWeather)
    TESWeather* pOverrideWeather; // src: XBOX_RETAIL_PDB +0x1c (old: m_pOverrideWeather)
    SkyObject* pAtmosphere; // src: XBOX_RETAIL_PDB +0x20 (old: m_pAtmosphere)
    SkyObject* pStars; // src: XBOX_RETAIL_PDB +0x24 (old: m_pStars)
    SkyObject* pSun; // src: XBOX_RETAIL_PDB +0x28 (old: m_pSun)
    Clouds* pClouds; // src: XBOX_RETAIL_PDB +0x2c (old: m_pClouds)
    SkyObject* pMasser; // src: XBOX_RETAIL_PDB +0x30 (old: m_pPrimaryMoon)
    SkyObject* pSecunda; // src: XBOX_RETAIL_PDB +0x34 (old: m_pSecondaryMoon)
    Precipitation* pPrecip; // src: XBOX_RETAIL_PDB +0x38 (old: m_pPrecipitation)
    NiColor SkyColor[10]; // src: XBOX_RETAIL_PDB +0x3c (old: m_kSkyColors)
    NiPoint3 WaterFogColor; // src: XBOX_RETAIL_PDB +0xb4 (old: m_kSunlightColor)
    NiPoint3 SunSpecularColor; // src: XBOX_RETAIL_PDB +0xc0 (old: m_kSkyColor)
    float fWindSpeed; // src: XBOX_RETAIL_PDB +0xcc (old: m_fCurrentWeatherBlend)
    float fWindAngle; // src: XBOX_RETAIL_PDB +0xd0 (old: m_fTargetWeatherBlend)
    float fFogDistances[4]; // src: XBOX_RETAIL_PDB +0xd4 (old: m_fCloudLayerAlpha)
    float fFogHeight; // src: XBOX_RETAIL_PDB +0xe4 (old: m_fFogNearDistance)
    float fFogPower; // src: XBOX_RETAIL_PDB +0xe8 (old: m_fFogPower)
    float fCurrentGameHour; // src: XBOX_RETAIL_PDB +0xec (old: m_fFogFarDistance)
    float fLastWeatherUpdate; // src: XBOX_RETAIL_PDB +0xf0 (old: fWeatherChance)
    float fCurrentWeatherPct; // src: XBOX_RETAIL_PDB +0xf4 (old: m_fWeatherBlend)
    unsigned int eMode;
    BSSimpleList<SkySound*>* pSkySoundList; // src: XBOX_RETAIL_PDB +0xfc (old: m_pSkySounds)
    float fFlash; // src: XBOX_RETAIL_PDB +0x100 (old: m_fWeatherFade)
    union { unsigned int SkySoundData; unsigned int field104; };
    union { unsigned int m_uiSkyFourthValue; unsigned int field108; };
    union { float SkyTextureState; float field10c; };
    union { float m_fValueBeforeSkyTextureManager; float field110; };
    union
    {
        unsigned int field114;
        struct
        {
            SkyTextureManager SkyController;
            unsigned char unk115[3];
        };
    };
    union { unsigned int uiFlags; unsigned int flags; };
    union { ImageSpaceModifierInstanceForm* m_pFirstImageSpaceModifierInstance; void* field11c; };
    union { ImageSpaceModifierInstanceForm* m_pSecondImageSpaceModifierInstance; void* field120; };
    union { ImageSpaceModifierInstanceForm* m_pLastWeatherImageSpaceModifier; void* field124; };
    union { ImageSpaceModifierInstanceForm* m_pLastWeatherImageSpaceModifier2; void* field128; };
    union { float SkyEnvironmentController; float field12c; };
    union { float SkyImageSpaceTransitionData; float field130; };
    union { float SkyImageSpaceBlendData; float field134; };


    // Compatibility view for the pathing receiver returned by TES::GetLogDate.
    // This interface does not add slots or storage to Sky.
    struct PathingReceiver
    {
        virtual void v0();
        virtual void v1();
        virtual void v2();
        virtual void v3();
        virtual void v4();
        virtual void v5();
        virtual void v6();
        virtual void v7();
        virtual void v8();
        virtual void v9();
        virtual void v10();
        virtual void v11();
        virtual void v12();
        virtual void v13();
        virtual void v14();
        virtual void v15();
        virtual void v16();
        virtual void v17();
        virtual void v18();
        virtual void v19();
        virtual void v20();
        virtual void v21();
        virtual void v22();
        virtual void v23();
        virtual void v24();
        virtual void v25();
        virtual void v26();
        virtual void v27();
        virtual void v28();
        virtual void v29();
        virtual void v30();
        virtual void v31();
        virtual void v32();
        virtual void v33();
        virtual void v34();
        virtual void v35();
        virtual void v36();
        virtual void v37();
        virtual void v38();
        virtual void v39();
        virtual void v40();
        virtual void v41();
        virtual void v42();
        virtual void v43();
        virtual void v44();
        virtual void v45();
        virtual void v46();
        virtual void v47();
        virtual void v48();
        virtual void v49();
        virtual void v50();
        virtual void v51();
        virtual void v52();
        virtual void v53();
        virtual void v54();
        virtual void v55();
        virtual void v56();
        virtual void v57();
        virtual void v58();
        virtual void v59();
        virtual void v60();
        virtual void v61();
        virtual void v62();
        virtual void v63();
        virtual void v64();
        virtual void v65();
        virtual void v66();
        virtual void v67();
        virtual void v68();
        virtual void v69();
        virtual void v70();
        virtual void v71();
        virtual void v72();
        virtual void v73();
        virtual void v74();
        virtual void v75();
        virtual void v76();
        virtual void v77();
        virtual void v78();
        virtual void v79();
        virtual void v80();
        virtual void v81();
        virtual void v82();
        virtual void v83();
        virtual void v84();
        virtual void v85();
        virtual void v86();
        virtual void v87();
        virtual void v88();
        virtual void v89();
        virtual void v90();
        virtual void v91();
        virtual void v92();
        virtual void v93();
        virtual void v94();
        virtual void v95();
        virtual void v96();
        virtual void v97();
        virtual void v98();
        virtual void v99();
        virtual void v100();
        virtual void v101();
        virtual void v102();
        virtual void v103();
        virtual void v104();
        virtual void v105();
        virtual void v106();
        virtual void v107();
        virtual void v108();
        virtual void v109();
        virtual void v110();
        virtual void v111();
        virtual void v112();
        virtual void v113();
        virtual void v114();
        virtual void v115();
        virtual void v116();
        virtual void v117();
        virtual void v118();
        virtual void v119();
        virtual void v120();
        virtual void v121();
        virtual void v122();
        virtual void v123();
        virtual void v124();
        virtual void v125();
        virtual void v126();
        virtual void v127();
        virtual void v128();
        virtual void v129();
        virtual void v130();
        virtual void v131();
        virtual void v132();
        virtual void v133();
        virtual void v134();
        virtual void v135();
        virtual void v136();
        virtual void v137();
        virtual void v138();
        virtual void v139();
        virtual void v140();
        virtual void v141();
        virtual void v142();
        virtual void v143();
        virtual void v144();
        virtual void v145();
        virtual void v146();
        virtual void v147();
        virtual void v148();
        virtual void* vcall(TES*);
    };

    __forceinline void* vcall(TES* receiver)
    {
        return reinterpret_cast<PathingReceiver*>(this)->vcall(receiver);
    }

    Sky();
    static Sky* __cdecl GetInstance();
    static Sky* pInstance;

    unsigned int Deallocate();
    bool IsRaining();
    void LoadGame(BGSLoadGameBuffer*);
    void Update(float);
    void UpdateHDRValues();
    void SetCurrentClimate(TESClimate*, bool);
    void ResetWeather();
    void UpdateColors();
    void UpdateWeatherTransition(float);
    TESWeather* GetAudioBackendData();
    float GetFieldEC();
    float GetFieldCC();
    void SetMode(Sky::SKY_MODE);
    void LoadAllTextures();
    void UnloadAllTextures();
    SkyTextureManager* GetTextureManager();
    unsigned int GetTime() const;
    bool IsFlag4Set();

    void UpdateMoonPhase(bool);
    void Sky_Update(float);
    void Sky_UpdateColors();
    float GetBeginSunriseColors();
    float GetEndSunsetColors();
    void FillColorBlend(SkyInterpolationData*, TESWeather*, float, int*, int*);
    void FillColorBlendColors(void*, TESWeather*, TESWeather*, int, int*, int*);
    void UpdateWind();
    void Sky_ResetWeather();
    void Sky_ForceWeather(TESWeather*, bool);
    void Sky_UpdateWeather();
    void UpdateSound();
    void Sky_UnloadAllTextures();
    void SetAcceleration(int);
    void SetAcceleration(bool);
    void Sky_UpdateHDRValues();
    float Sky_GetSunriseEnd();
    float Sky_GetSunsetBegin();
    void FillColorBlend(SkyColorData*, TESWeather*, float, float*, int*);
    void FillColorBlendColors(SkyColorData*, TESWeather*, int, int, float*, int*);
    void UpdateFog();
    void Sky_SetColor(NiColor*, SkyColorData*, float);
    void InvalidateCachedValues();
    void HandleClimateChange();
    TESWeather* TESMain_GetThread();
    TESWeather* FUN_00825c00();
    int Sky_GetMode();
    float Sky_GetCurrentWeatherPct();
    float Sky_GetFlash();
    bool GetWeatherUpdateFlag();
};
