// fallout/ai/followerbarks_decls.h: declares BarkPlaybackEntry
#ifndef FOLLOWERBARKS_DECLS_H
#define FOLLOWERBARKS_DECLS_H

unsigned int gm_GetTickCount();
void __cdecl operator delete(void*);
template <> void BSSimpleList<const char*>::RemoveHead();
class BSSimpleList_VATS_COMMAND_GlobalObject2
{
};
extern BSSimpleList_VATS_COMMAND_GlobalObject2 g_timedEntryList;
class BarkPlaybackEntry
{
  public:
    Actor* actor;
    void* topic;
    unsigned int startTime;
    unsigned int endTime;
    bool IsHealthConditionMet();
    void InitTiming(Actor*, void*);
    void PlayBark();
    static void UpdateBarks();
};
#endif
