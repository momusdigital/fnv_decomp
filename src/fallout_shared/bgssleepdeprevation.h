// fallout_shared/bgssleepdeprevation.h: local sleep-deprivation declarations
#ifndef FNV_BGSSLEEPDEPREVATION_H
#define FNV_BGSSLEEPDEPREVATION_H


#include "layout_support.h"
#include "../../include/BGSDehydrationStage.h"
#include "../../include/SpellItem.h"
#include "../../include/BGSSleepDeprevationStage.h"

void BGSSleepDeprevationStage_AddStage(BGSSleepDeprevationStage* apNewStage);

class SleepStageDataOperations
{
  public:
    void Initialize();
    void SwapEndian();
};

extern "C" unsigned int g_uiSleepDeprivationStageCount;
extern "C" BGSSleepDeprevationStage** g_ppSleepDeprivationStages;

void operator delete(void* pointer);

#endif
