#include "../../include/ProcessLists.h"
// Additional declarations used by the TESActorBase variant unit.
#ifndef TESACTORBASE_DECLS_H
#define TESACTORBASE_DECLS_H

#include "../../include/SEX.h"
#include "../../include/ENUM_FORM_ID.h"

class ConstructChangeFlags_GlobalObject;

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
extern "C" void* Reset3DMobIterator_vtable;
class ConstructChangeFlags_GlobalObject
{
  public:
    int flags;
    ConstructChangeFlags_GlobalObject(int);
    ConstructChangeFlags_GlobalObject(const ConstructChangeFlags_GlobalObject&);
};
#endif
