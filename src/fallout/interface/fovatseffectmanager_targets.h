// Game-setting globals used by FOHUDEffectManager's constructor.
#ifndef FNV_FOVATSEFFECTMANAGER_TARGETS_H
#define FNV_FOVATSEFFECTMANAGER_TARGETS_H

#include "fovatseffectmanager_shader.h"

extern NiPoint2 NiPoint2_ZERO; // src: XBOX_RETAIL_PDB 0x83106010 (old: DAT_011f4980)
class SettingT_View2;
extern SettingT_View2 fBlurRadiusHUD; // src: XBOX_RETAIL_PDB 0x83025b28 (old: g_011db200)
extern SettingT_View2 fBlurIntensityHUD; // src: XBOX_RETAIL_PDB 0x83025b34 (old: g_011db238)
extern SettingT_View2 fScanlineFrequencyHUD; // src: XBOX_RETAIL_PDB 0x83025b1c (old: g_011db25c)
#endif
