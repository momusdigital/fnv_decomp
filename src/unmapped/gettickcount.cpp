// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include <windows.h>
// @fnv 0x00457fe0
// src: XBOX_DEBUG_PDB 0x00457fe0
// pdb: BSGetTickCount | TES.obj | debug, call graph, medium
unsigned long __cdecl Cmd_GetSessionTime_Execute()
{
    return GetTickCount();
}
