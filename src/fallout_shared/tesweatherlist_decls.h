#include "../../include/BSSimpleList.h"
// fallout_shared/tesweatherlist_decls.h: declares WeatherEntry, TESWeatherList, ContainerItemExtraFileData
#ifndef FNV_TESWEATHERLIST_DECLS_H
#define FNV_TESWEATHERLIST_DECLS_H


#include "layout_support.h"

#include "../../include/TESForm.h"
#include "../../include/TESGlobal.h"

class TESWeather;

// pdb: structure WeatherEntry, size 0xc, 3 members
class WeatherEntry
{
  public:
    TESWeather* pWeather; // src: XBOX_RETAIL_PDB +0x0 (old: m_weather)
    unsigned int uiChance; // src: XBOX_RETAIL_PDB +0x4 (old: m_uiFilterValue)
    TESGlobal* pChanceVar; // src: XBOX_RETAIL_PDB +0x8 (old: m_otherWeather)
    WeatherEntry();
};



// after the unit's BSSimpleList<WeatherEntry*> specialization above
#include "../../include/TESWeatherList.h"

class tmpWeatherEntry
{
  public:
    unsigned int m_unk00;
    unsigned int m_unk04;
    unsigned int m_unk08;
    tmpWeatherEntry();
};

class ContainerItemExtraFileData
{
  public:
    unsigned int m_unk00;
    unsigned int m_unk04;
    unsigned int m_unk08;
    void Endian();
};

int __cdecl CompareSecondElement(WeatherEntry* left, WeatherEntry* right);
int __cdecl Warning(const char* format, ...);
extern "C" void* __cdecl __RTDynamicCast(void* object, long vfDelta, void* sourceType, void* targetType,
                                         int isReference);
extern "C" const char str_FORMSErrorGettingTESWeatherListChunk[];
extern "C" const char str_DEFAULTErrorWhileLoadingWeatherList[];
extern "C" const char RTTI_TESWeather[];

void* __cdecl operator new(unsigned int);
void* __cdecl operator new[](unsigned int);
void __cdecl operator delete(void* pointer);
void __cdecl operator delete[](void* pointer);
extern "C" const char FNV_RTTI_TESForm[];
extern "C" const char RTTI_TESGlobal[];

#endif
