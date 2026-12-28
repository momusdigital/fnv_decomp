
// Provisional build file (plan B2): exact copies of the xgamesetting recipe for other original addresses.
// Twin_<addr>/FUN_<addr> are placeholder names; the original identities of these functions are unknown.
#include "xgamesetting_decls.h"

struct CloseSettingFile_Twin : public GameSettingCollection
{
    bool Close();
};
// @fnv 0x00c43d80
// src: GUESS 0x00c43d80 (confidence: high)
bool CloseSettingFile_Twin::Close()
{
    pFile = 0;
    return true;
}
