// src/unmapped/sprintf_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)


#include <stddef.h>
#include <windows.h>
// @fnv 0x00aa29e0
// src: GAMEBRYO_LIB 0x00aa29e0
int __cdecl NiMessageBoxUtilities_DefaultMessageBox(const char* pcText, const char* pcTitle)
{
    MessageBoxA(NULL, pcText, pcTitle, MB_TOPMOST);
    return 0;
}
