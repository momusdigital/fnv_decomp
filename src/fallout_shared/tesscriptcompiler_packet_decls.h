// fallout_shared/tesscriptcompiler_packet_decls.h: declares CommandInfo
#ifndef TESSCRIPTCOMPILER_PACKET_DECLS_H
#define TESSCRIPTCOMPILER_PACKET_DECLS_H
extern bool g_bGettingFormEditorID;
template <class T> unsigned int BSStringLength(const T*);
#include "../../include/TESForm.h"
#include "../../include/ScriptFunctionInfo.h"
struct CommandInfo
{
    char data[40];
};
extern ScriptFunctionInfo g_aConsoleCommands[];
extern CommandInfo g_scriptCommands[];
ScriptFunctionInfo* GetFunctionByOpcode(SCRIPT_OUTPUT output);
#endif
