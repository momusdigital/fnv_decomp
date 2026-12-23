// Unit file, loading, queue, and thread declarations.
#ifndef FNV_TESDATAHANDLER_FILES_H
#define FNV_TESDATAHANDLER_FILES_H

struct TESRecordHeader
{
    unsigned int type, size, flags, formID;
};
void ProgramFlow(const char*, ...);
void MessageHandler_IncDisableWarningCount(bool);
const char* PrepareScriptMessage(const char*, bool);
class CompileWarningSetting
{
  public:
    const char* GetText();
};
extern CompileWarningSetting sMasterMismatch_View, sGMMismatch_View; // src: XBOX_RETAIL_PDB 0x82ffaa4c (old: DAT_011c4024)
extern bool TESForm_bFormIDsBashed; // src: XBOX_RETAIL_PDB 0x830654d5 (old: DAT_011c54b9)
extern unsigned int iFormsLoaded, DAT_011c3f28; // src: XBOX_RETAIL_PDB 0x8306409c (old: DAT_011c3f24)
extern TESObjectCELL* pLastLoadedCell; // src: XBOX_RETAIL_PDB 0x830640a4 (old: DAT_011c3f30)
// pdb: class TaskQueueInterface, size 0x10 (here 0x1), 4 members
class TaskQueueInterface
{
  public:
    static void CopyStringToBuffer(char*, unsigned int, const char*);
};
extern "C" int sprintf_s(char*, size_t, const char*, ...);
char* crt_strrchr(char*, int);
class Archive;
// pdb: class ArchiveManager, size 0x1, 0 members
class ArchiveManager
{
  public:
    static Archive* PluginFile(const char*, unsigned short, bool);
};
Archive* FindArchiveByName(const char*);
class PlayerBase
{
  public:
    void CharacterProgression_InitializeData();
};
extern PlayerCharacter* g_thePlayer;
class IdleAnimationManager
{
  public:
    void InitializeIdleAnimations();
};
extern IdleAnimationManager* pIdleManager; // src: XBOX_RETAIL_PDB 0x8306be50 (old: DAT_011cb6a0)
void EffectSettingCollection_InitItems();
void TESFaction_CheckFactionReactions();

// pdb: class Calendar, size 0x1c (here 0x1), 7 members
class Calendar
{
  public:
    void ResetCachedValues();
    void Calendar_InitGlobals();
};
extern Calendar g_calendar;
extern TESDataHandler* g_dataHandler;

extern BGSSaveLoadGame* g_BGSSaveLoadGame;
extern TESSaveLoadGame* g_TESSaveLoadGame;
extern ActorDeletionQueue_tesdatahandler ReferenceProcessLists; // src: XBOX_RETAIL_PDB 0x83079b50 (old: DAT_011e0e80)
template <int N> struct EndianSizeTag
{
};
void BSEndian(unsigned int*, EndianSizeTag<3>);
bool TESForm_IsDefaultForm(unsigned int);
struct FormTypeDescription
{
    const char* name;
    unsigned int data[2];
};
extern FormTypeDescription DAT_01187004[];
extern TESWorldSpace* DAT_011c3f34;
extern TESTopic* g_loadingTopic;
extern TESTopicInfo* DAT_011c3f38;
extern "C" void* _alloca(size_t);
#pragma intrinsic(_alloca)

NiPointer<NavMesh> NavMeshPtr_MakeNavMeshPtr(NavMesh*);

int strcat_s(char*, unsigned int, const char*);
char* strchr(char*, int);
int FUN_00ec4835(const void*, const void*, unsigned int);
extern "C" void* memcpy(void*, const void*, size_t);
extern "C" int* _errno();

extern "C" int _mbsnicmp(const unsigned char*, const unsigned char*, unsigned int);
extern "C" int _mbsicmp(const unsigned char*, const unsigned char*);
int BSstricmp(const char*, const char*);
// DataHandlerLock: unit-local 8-byte lock, not the 32-byte RecursiveSpinLock: FAMThread's at +0x34 (0x0082f610
// constructs it with the folded two-dword ctor 0x0096a2d0, state at +0x3c) and DAT_011c4000; Lock/Unlock are the out-of-line 0x0040fbf0/0x0040fba0
class DataHandlerLock
{
  public:
    DataHandlerLock();
    void Lock(const char*);
    void Unlock();
    unsigned int thread, count;
};
extern DataHandlerLock DAT_011c4000;
class BSFlags
{
  public:
    unsigned int flags;
    void Clear(unsigned int);
};

class FAMThread : public BSThread
{
  public:
    FAMThread();
    virtual void Run();
    void* event;
    DataHandlerLock lock;
    unsigned int state;
    void* work;
    void* result;
    unsigned int threadID;
};

#endif
