#include "../../include/ProcessLists.h"
// Additional declarations used by the TESActorBase variant unit.
#ifndef TESACTORBASE_DECLS_H
#define TESACTORBASE_DECLS_H

#include "../../include/SEX.h"
#include "../../include/ENUM_FORM_ID.h"

class GlobalObject_008c71b0;

// pdb: class Crime, size 0x3c (here 0x1), 14 members
class Crime
{
  public:
    void LoadGame(BGSLoadGameBuffer*);
};

extern TESDataHandler* g_dataHandler;
extern BGSSaveLoadGame* g_BGSSaveLoadGame;



extern ProcessLists g_kProcessLists;
extern PlayerCharacter* g_thePlayer;
extern "C" void* Reset3DMobIterator_vftable; // src: EXE 0x01047670 (old: DAT_01047670)
class GlobalObject_008c71b0
{
  public:
    int flags;
    GlobalObject_008c71b0(int);
    GlobalObject_008c71b0(const GlobalObject_008c71b0&);
};
#endif
