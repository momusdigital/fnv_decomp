
// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout/ai/cachedvalues.cpp

#include "../../../include/ActorValueModifierList.h"

struct MiddleLowProcess_View8 // src: XBOX_RETAIL_PDB 0x826b4cb0 (old: FUN_0092ca70_shell)
{
    int pad[0xb4 / 4];
    int m_0xb4;
    ActorValueModifierList m_0xb8;
    void CopyFrom(MiddleLowProcess_View8* source);
};

// @fnv 0x0092ca70
// pdb: MiddleLowProcess::MiddleLowCopy | MiddleLowProcess.obj | debug, object-file gap fill, medium
// pdb params: apProcess
void MiddleLowProcess_View8::CopyFrom(MiddleLowProcess_View8* source)
{
    m_0xb4 = source->m_0xb4;
    m_0xb8.SetAllModifiers(&source->m_0xb8);
}
