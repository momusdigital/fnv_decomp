#include "../../include/BSCoreMessage.h"
// Xbox 360 source path: d:/_fallout3/platforms/common/code/bscore/bscoremessage.cpp

// @fnv 0x00aa4d30
// src: GUESS 0x00aa4d30 (confidence: high)
int __cdecl BSCoreMessage_ReturnZero()
{
    return 0;
}

// The shared header does not yet declare the explicit deleting-destructor helper.

// @fnv 0x00aa4d40
BSCoreMessage* BSCoreMessage::vf05(unsigned int auiTextID, unsigned int auiCaptionID, const char* apcText,
                                   const char* apcCaption, unsigned int aStyle)
{
    return 0;
}

struct P03MM
{
    void _DeallocateAlias(void*);
};
extern P03MM g_memoryManager;
// Calls FUN_00aa4c80, then if bit 0 of flags is set deallocates this via g_memoryManager, and returns this.
// @fnv 0x00aa4d00
// src: XBOX_DEBUG_PDB 0x830ef968
// pdb: BSCoreMessage::`scalar deleting destructor' | BSCoreMessage.obj | debug, object-file run extension, low
void* BSCoreMessage::BSCoreMessage_ScalarDeletingDestructor(unsigned int flags)
{
    UpdateFields_00aa4c80();
    if (flags & 1)
        g_memoryManager._DeallocateAlias(this);
    return this;
}
