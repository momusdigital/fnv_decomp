// Declarations used only by fallout_shared/bgsradiation.cpp.
#ifndef FNV_BGS_RADIATION_DECLS_H
#define FNV_BGS_RADIATION_DECLS_H

extern unsigned int g_uiRadiationStageCount;
extern BGSRadiationStage** g_ppRadiationStages;
BGSRadiationStage* BGSRadiationStage_GetStage(unsigned int index);
void BGSRadiationStage_AddStage(BGSRadiationStage* apNewStage);
extern "C" void* __cdecl __RTDynamicCast(void* source, long vfDelta, void* sourceType, void* targetType,
                                         int isReference);
#endif
