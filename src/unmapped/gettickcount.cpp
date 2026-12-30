
#include <windows.h>
// @fnv 0x00457fe0
// src: COMMUNITY 0x00457fe0
// pdb: BSGetTickCount | TES.obj | debug, call graph, medium
unsigned long __cdecl Cmd_GetSessionTime_Execute()
{
    return GetTickCount();
}
