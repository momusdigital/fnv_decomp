// Private settings and globals used by ConcussionEffect.
#ifndef CONCUSSIONEFFECT_DECLS_H
#define CONCUSSIONEFFECT_DECLS_H

#include "../../../include/SETTING_VALUE.h"
#include "../../../include/SettingT_GameSettingCollection_.h"
void* __cdecl operator new(unsigned int);
extern SettingT_GameSettingCollection_ fConcussionTimer;
extern SettingT_GameSettingCollection_ fGetHitPainMult;
extern bool g_bCheckingConcussions;
extern PlayerCharacter* g_thePlayer;
#endif
