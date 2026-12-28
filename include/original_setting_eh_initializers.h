#ifndef FNV_ORIGINAL_SETTING_EH_INITIALIZERS_H
#define FNV_ORIGINAL_SETTING_EH_INITIALIZERS_H

// Game-setting globals whose constructors are inlined (/Od /Ob1). Classes are named by original vtable, collection
// and init-function addresses; vtables, destructors, the collection and init function stay original (bound by address).
void SettingT_INIPrefSettingCollection_InitCollection();
class g_pINIPrefSettingCollection_SetColl_004de4a0
{
  public:
    virtual void vfn0();
    virtual void Add(void* setting);
    virtual void Remove(void* setting);
};
extern g_pINIPrefSettingCollection_SetColl_004de4a0* g_coll_g_pINIPrefSettingCollection;
inline g_pINIPrefSettingCollection_SetColl_004de4a0* GetSetColl_g_pINIPrefSettingCollection_004de4a0()
{
    int a;
    int b;
    int c;
    SettingT_INIPrefSettingCollection_InitCollection();
    return g_coll_g_pINIPrefSettingCollection;
}
void EnsureINISettingCollection();
class g_pINISettingCollection_SetColl_0044f570
{
  public:
    virtual void vfn0();
    virtual void Add(void* setting);
    virtual void Remove(void* setting);
};
extern g_pINISettingCollection_SetColl_0044f570* g_coll_g_pINISettingCollection;
inline g_pINISettingCollection_SetColl_0044f570* GetSetColl_g_pINISettingCollection_0044f570()
{
    int a;
    int b;
    int c;
    EnsureINISettingCollection();
    return g_coll_g_pINISettingCollection;
}
class Setting_SettingBase
{
  public:
    Setting_SettingBase(const char* name)
    {
        m_name = name;
    }
    Setting_SettingBase(const char* name, const char* value)
    {
        m_name = name;
        m_uiFilterValue.s = value;
    }
    Setting_SettingBase(const char* name, int value)
    {
        m_name = name;
        m_uiFilterValue.i = value;
    }
    Setting_SettingBase(const char* name, float value)
    {
        m_name = name;
        m_uiFilterValue.f = value;
    }
    Setting_SettingBase(const char* name, bool value)
    {
        m_name = name;
        m_uiFilterValue.b = value;
    }
    virtual ~Setting_SettingBase();
    union
    {
        const char* s;
        int i;
        float f;
        bool b;
    } m_uiFilterValue;
    const char* m_name;
};
class Setting1_vtable_Setting_011f96a0 : public Setting_SettingBase
{
  public:
    Setting1_vtable_Setting_011f96a0(const char* name) : Setting_SettingBase(name)
    {
        GetSetColl_g_pINISettingCollection_0044f570()->Add(this);
    }
    Setting1_vtable_Setting_011f96a0(const char* name, const char* value) : Setting_SettingBase(name, value)
    {
        GetSetColl_g_pINISettingCollection_0044f570()->Add(this);
    }
    Setting1_vtable_Setting_011f96a0(const char* name, int value) : Setting_SettingBase(name, value)
    {
        GetSetColl_g_pINISettingCollection_0044f570()->Add(this);
    }
    Setting1_vtable_Setting_011f96a0(const char* name, float value) : Setting_SettingBase(name, value)
    {
        GetSetColl_g_pINISettingCollection_0044f570()->Add(this);
    }
    Setting1_vtable_Setting_011f96a0(const char* name, bool value) : Setting_SettingBase(name, value)
    {
        GetSetColl_g_pINISettingCollection_0044f570()->Add(this);
    }
    virtual ~Setting1_vtable_Setting_011f96a0()
    {
        int a;
        GetSetColl_g_pINISettingCollection_0044f570()->Remove(this);
    }
};
class _SettingT_VINIPrefSettingCollection_vtable_Setting_011f35a0 : public Setting_SettingBase
{
  public:
    _SettingT_VINIPrefSettingCollection_vtable_Setting_011f35a0(const char* name) : Setting_SettingBase(name)
    {
        GetSetColl_g_pINIPrefSettingCollection_004de4a0()->Add(this);
    }
    _SettingT_VINIPrefSettingCollection_vtable_Setting_011f35a0(const char* name, const char* value) : Setting_SettingBase(name, value)
    {
        GetSetColl_g_pINIPrefSettingCollection_004de4a0()->Add(this);
    }
    _SettingT_VINIPrefSettingCollection_vtable_Setting_011f35a0(const char* name, int value) : Setting_SettingBase(name, value)
    {
        GetSetColl_g_pINIPrefSettingCollection_004de4a0()->Add(this);
    }
    _SettingT_VINIPrefSettingCollection_vtable_Setting_011f35a0(const char* name, float value) : Setting_SettingBase(name, value)
    {
        GetSetColl_g_pINIPrefSettingCollection_004de4a0()->Add(this);
    }
    _SettingT_VINIPrefSettingCollection_vtable_Setting_011f35a0(const char* name, bool value) : Setting_SettingBase(name, value)
    {
        GetSetColl_g_pINIPrefSettingCollection_004de4a0()->Add(this);
    }
    virtual ~_SettingT_VINIPrefSettingCollection_vtable_Setting_011f35a0()
    {
        int a;
        GetSetColl_g_pINIPrefSettingCollection_004de4a0()->Remove(this);
    }
};
extern const char str_InterfaceInterfaceSharedTai[];
extern const char str_SDefaultTexAtlas[];
extern const char str_IDebugTextFontMenu[];
extern const char str_DataFontsGlowMonofontoLargeFnt[];
extern const char str_SFontFile1Fonts[];
extern const char str_DataFontsMonofontoLargeFnt[];
extern const char str_SFontFile2Fonts[];
extern const char str_DataFontsGlowMonofontoMediumFnt[];
extern const char str_SFontFile3Fonts[];
extern const char str_DataFontsMonofontoVeryLarge02[];
extern const char str_SFontFile4Fonts[];
extern const char str_DataFontsFixedsysCompUniformWidthFnt[];
extern const char str_SFontFile5Fonts[];
extern const char str_DataFontsGlowMonofontoVLDialogsFnt[];
extern const char str_SFontFile6Fonts[];
extern const char str_DataFontsBakedInMonofontoLargeFnt[];
extern const char str_SFontFile7Fonts[];
extern const char str_DataFontsGlowFuturaCapsLargeFnt[];
extern const char str_SFontFile8Fonts[];
extern const char str_BUseJoystickControls[];
extern const char str_BBackgroundKeyboardControls[];
extern const char str_BBackgroundMouseControls[];
extern const char str_FForegroundMouseMultControls[];
extern const char str_FForegroundMouseBaseControls[];
extern const char str_FForegroundMouseAccelTopControls[];
extern const char str_FForegroundMouseAccelBaseControls[];
extern const char str_ILanguageControls[];
extern const char str_UXenonPresenceUpdateIntervalOnline[];
extern const char str_BXenonLoadDownloadedContentOnline[];
extern const char str_BEnableAudioAudio[];
extern const char str_FDialogMinDistanceAudio[];
extern const char str_FDialogMaxDistanceAudio[];
extern const char str_FDawnTimeAudio[];
extern const char str_FDayTimeAudio[];
extern const char str_FDuskTimeAudio[];
extern const char str_FNightTimeAudio[];
extern const char str_BMultiThreadAudioAudio[];
extern const char str_FDefaultMasterVolumeAudio[];
extern const char str_FDefaultFootVolumeAudio[];
extern const char str_FDefaultVoiceVolumeAudio[];
extern const char str_FDefaultEffectsVolumeAudio[];
extern const char str_FDefaultMusicVolumeAudio[];
extern const char str_FDefaultRadioVolumeAudio[];
extern const char str_BUseAudioDebugInformationAudio[];
extern const char str_FAudioDebugDelayAudio[];
extern const char str_FMasterVolumeMultAudio[];
extern const char str_FDialogueFadeDecibelsAudio[];
extern const char str_FDialogueFadeSecondsInAudio[];
extern const char str_FDialogueFadeSecondsOutAudio[];
extern const char str_IAttenuationEffectiveSilenceAudio[];
extern const char str_IAttenuationDialogMenuMuteAudio[];
extern const char str_BEnableAudioCacheAudio[];
extern const char str_IAudioCacheSizeAudio[];
extern const char str_IMaxSizeForCachedSoundAudio[];
extern const char str_IAudioHWThreadAudio[];
extern const char str_BEnableEnviroEffectsOnPCAudio[];
extern const char str_IMaxFXAudio[];
extern const char str_IVoiceDecodeBufferSizeAudio[];
extern const char str_FFilterDistortionGainAudio[];
extern const char str_FFilterPEQGainAudio[];
extern const char str_FFilterdBAttenuationAudio[];
extern const char str_IPostProcessMilliseconds[];
extern const char str_iPostProcessMillisecondsLoadingQueue[];
extern const char str_IPostProcessMillisecondsEditor[];
extern const char str_IPostProcessTaskWarningMilliseconds[];
extern const char str_FNoLODFarDistanceMinDisplay[];
extern const char str_FNoLODFarDistanceMaxDisplay[];
extern const char str_FNoLODFarDistancePctDisplay[];
extern const char str_FNearDistanceDisplay[];
extern const char str_FDefaultFOVDisplay[];
extern const char str_FDefaultWorldFOVDisplay[];
extern const char str_FDefault1stPersonFOVDisplay[];
extern const char str_FPipboy1stPersonFOVDisplay[];
extern const char str_BAutoViewDistanceDisplay[];
extern const char str_IAutoViewLowFrameRateDisplay[];
extern const char str_IAutoViewHiFrameRateDisplay[];
extern const char str_IAutoViewMinDistanceDisplay[];
extern const char str_BPreloadIntroSequenceGeneral[];
extern const char str_IPreloadSizeLimitGeneral[];
extern const char str_IIntroSequencePriorityGeneral[];
#endif
