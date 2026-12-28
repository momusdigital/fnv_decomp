// fallout/ai/baseprocess_worker.h: local call declarations for process helpers
#ifndef FNV_BASEPROCESS_WORKER_H
#define FNV_BASEPROCESS_WORKER_H

class ActorPackageCall
{
  public:
    void ActorPackage_InitFromPackage(TESPackage*, TESObjectREFR*);
    void LoadGame(BGSLoadFormBuffer*);
    void ActorPackage_FinishLoadGame(BGSLoadFormBuffer*);
    void InitLoadGame(BGSLoadFormBuffer*);
    void Revert(BGSLoadFormBuffer*);
};
class CachedValuesCall
{
  public:
    void ClearField44();
};
class GuardActorPackageDataCall
{
  public:
    void SetReferenceTarget(TESObjectREFR*);
};
class ActorPackageDataVirtualCall
{
  public:
    virtual void Slot0() = 0;
    virtual void SetReferenceTarget(TESObjectREFR*) = 0;
};

class MiddleHighProcessCall
{
  public:
    void CopyProcessDataFrom(MiddleHighProcessCall*);
};
class MiddleHighProcess_CopyCall
{
  public:
    void MiddleHighProcess_MiddleHighCopy(MiddleHighProcess_CopyCall*);
};
class CachedValuesCopyCall
{
  public:
    void Copy(CachedValuesCopyCall*);
};
class LowProcessCachedCopyCall
{
  public:
    void HandlePackageChange(LowProcessCachedCopyCall*);
};
extern char RTTI_BaseProcess;
extern char RTTI_HighProcess;
extern char RTTI_MiddleHighProcess;
extern char RTTI_MiddleLowProcess;
extern char RTTI_LowProcess;
extern "C" void* __cdecl __RTDynamicCast(void*, long, void*, void*, int);
#endif
