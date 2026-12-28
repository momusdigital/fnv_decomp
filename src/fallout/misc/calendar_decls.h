// fallout/misc/calendar_decls.h: declares TESGlobalValueReader
#ifndef FALLOUT_MISC_CALENDAR_DECLS_H
#define FALLOUT_MISC_CALENDAR_DECLS_H

class TESGlobalValueReader
{
  public:
    float GetValue();
};
#endif

extern "C" float __cdecl floor(float);

extern "C" double kDouble_3600;
extern "C" float g_fCalendarLastHour;
extern "C" unsigned int g_uiCalendarUpdateInitFlags;
unsigned short __cdecl GetShortFromTable(int);
