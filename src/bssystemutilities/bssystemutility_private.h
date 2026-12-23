#ifndef BSSYSTEMUTILITY_PRIVATE_H
#define BSSYSTEMUTILITY_PRIVATE_H


class IdleSystem
{
  public:
    static IdleSystem& GetRandomGenerator();
    void Idle();
    static void Initialize();
};

class NetworkSystemUtility
{
  public:
    static NetworkSystemUtility& GetRandomGenerator();
    void UpdateSteamRunningFlag();
};

class DownloadableContentManager
{
  public:
    static DownloadableContentManager& BSDLCSystemUtility_QInstance();
    void DoNothing_00af2c80();
};

class FNVVTableSlot4
{
  public:
    virtual void vfn_00();
    virtual void vfn_04();
};

class FNVVTableSlot8
{
  public:
    virtual void vfn_00();
    virtual void vfn_04();
    virtual void vfn_08();
};

class FNVVTableSlot8Args
{
  public:
    virtual void vfn_00();
    virtual void vfn_04(const char*, unsigned int);
    virtual void vfn_08();
};

void BSAwardsSystemUtility_Destroy();
void FUN_00af2360();
void BSDLCSystemUtility_Initialize();
void BSDLCSystemUtility_Destroy();
void Runtime_DoNothing();
FNVVTableSlot8* BSSysInfoSystemUtility_GetSingleton();
FNVVTableSlot8Args* GetStaticSlot();
FNVVTableSlot8* BSSaveDataSystemUtility_GetSingleton();
FNVVTableSlot8* BSSystemUtilitiesStrings_QInstance();
FNVVTableSlot8* BSGameDataSystemUtility_GetSingleton();
FNVVTableSlot8* GetInitObj();

extern "C" void* __cdecl fnv_zlib_memset(void*, int, unsigned int);
extern "C" void __cdecl fnv_CopyFilePath(char*, unsigned int, const char*, unsigned int);

#endif
