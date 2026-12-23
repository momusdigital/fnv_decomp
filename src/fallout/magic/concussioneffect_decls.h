// Private settings and globals used by ConcussionEffect.
#ifndef CONCUSSIONEFFECT_DECLS_H
#define CONCUSSIONEFFECT_DECLS_H

#include "../../../include/SETTING_VALUE.h"
#include "../../../include/SettingT_GameSettingCollection_.h"
void* __cdecl operator new(unsigned int);
extern SettingT_GameSettingCollection_ DAT_011d1ba4;
extern SettingT_GameSettingCollection_ fGetHitPainMult; // src: XBOX_RETAIL_PDB 0x83017af8 (old: DAT_011cf834)
extern bool ConcussionEffect_bCheckingConcussions; // src: XBOX_RETAIL_PDB 0x83075034 (confidence: medium) (old: DAT_011dbe50)
extern PlayerCharacter* g_thePlayer;
#endif
