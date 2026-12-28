// fallout_shared/tesconditionitem_packet.h: condition evaluation support declarations
#ifndef TESCONDITIONITEM_PACKET_H
#define TESCONDITIONITEM_PACKET_H

// pdb: structure FUNCTION_DATA, size 0xc, 2 members
struct FUNCTION_DATA
{
    unsigned short iFunction; // src: XBOX_RETAIL_PDB +0x0 (old: function)
    unsigned short pad;
    TESObjectREFR* pParam; // src: XBOX_RETAIL_PDB +0x4 (old: param)
    void* param2;
};
template <class T> class BSSimpleList;
class TimeGlobal
{
  public:
    unsigned int GetTimeStamp();
};
struct CommandInfo
{
    const char* name;
    char pad[12];
    bool needsRef;
    char pad11[15];
    bool(__cdecl* eval)(TESObjectREFR*, TESObjectREFR*, void*, double&);
    unsigned int tail;
};
extern CommandInfo g_scriptCommands[];
class ScriptFunctionData
{
  public:
    static void TESParameters_InitItem(TESForm*, FUNCTION_DATA*);
    static bool GetParamIsReference(FUNCTION_DATA*, unsigned int);
};
bool Compare(int, float, float);

int Warning(const char*, ...);
extern "C" int sprintf(char*, const char*, ...);
int FormatStringBounded(char*, unsigned int, const char*, ...);
extern const char sD3DDevice_default[];
extern const char str_TopicInfoInQuestTopic[], str_MASTERFILEUnableToFindValueTESGlobal[], str_MASTERFILEInFileContainsBadCondition[], str_Form[], str_MASTERFILECouldNotFindReferenceFor[], str_MASTERFILECouldNotFindReferenceFor_010694b0[];
#endif
