#include "../../../../include/SettingT.h"
#include "../../../../include/BSStringT.h"
#include "../../../../include/InterfaceManager.h"
// fallout/misc/saveload/bgssaveloadmanager.cpp: BGSSaveLoadManager, PathManager, Interface and more (39 functions)

#include "../../../../include/Actor.h"
#include "../../../../include/ActorMover.h"
#include "../../../../include/DialogMenu.h"
#include "../../../../include/GameSettingCollection.h"
#include "../../../../include/HUDMainMenu.h"
#include "../../../../include/Menu.h"
#include "../../../../include/LoadingMenu.h"
#include "../../../../include/Sky.h"
#include "../../../../include/ScriptLocals.h"
#include "../../../../include/TESFile.h"
#include "../../../../include/MobileObject.h"
#include "../../../../include/BGSLoadGameBuffer.h"
#include "../../../../include/BGSSaveLoadGame.h"
#include "../../../../include/BGSSaveLoadManager.h"
#include "../../../../include/BGSTerrainManager.h"
#include "../../../../include/NavMeshObstacleManager.h"
// BGSSaveLoadUI_bgssaveloadmanager: local type (was include/BGSSaveLoadUI.h, which had no evidence of one real class); its methods are 0x007d0bb0 XGamerProfile::ForcePresenceUpdate, 0x007d0bd0 XGamerProfile::SetPlayingFlag, 0x007d3170 XGamerProfile::GetRumbleDefault, 0x00a26120 XGamerProfile::RevokeCode
class BGSSaveLoadUI_bgssaveloadmanager
{
public:
    void XGamerProfile_ForcePresenceUpdate();
    void XGamerProfile_SetPlayingFlag(bool);
    bool XGamerProfile_GetRumbleDefault();
    bool XGamerProfile_RedeemCode(char*);
    bool XGamerProfile_IsCodeRedeemed(char const*);
    void XGamerProfile_RevokeCode(char*);
};
#include "../../../../include/BSAudio.h"
#include "../../../../include/GameTimerRecord.h"
#include "../../../../include/GridCellArray.h"
#include "../../../../include/NiPoint3Interpolator.h"
#include "../../../../include/PlayerCharacter.h"
#include "../../../../include/TES.h"
#include "../../../../include/TESQueuedCellManager.h"
#include "../../../../include/TESWorldSpace.h"

// pdb: class TaskQueueInterface, size 0x10 (here 0x1), 4 members
class TaskQueueInterface
{
  public:
    static void CopyStringToBuffer(char*, unsigned int, const char*);
};
// These game wrappers have different addresses from the CRT entry points.
namespace SaveLoadString
{
    int __cdecl strcat_s(char*, unsigned int, const char*);
    int __cdecl strcpy_s(char*, unsigned int, const char*);
    int __cdecl _stricmp(const char*, const char*);
}
char* __cdecl BSUtilities_GetLocalAppDataPath();
char* __cdecl BSUtilities_GetPersonalPath();
char* __cdecl GetProgramFlowTextPath();
char* __cdecl MessageHandler_GetProgrammerOutputFileName();
int __cdecl CheckFileAccess(const char*, int);
extern const char sRSMGeneral_default[];
extern const char sBasePath_default[];
extern const char str_FalloutDefaultIni[];
extern const char str_FalloutNV[];
extern const char str_MyGames[];
extern const char str_FalloutNV_01082da0[];
extern const char str_BUseMyGamesDirectory[];
extern const char kSaveDirectoryFormat[];
extern const char* g_pINIFileName_0;
extern const char* g_pINIFileName_1;
extern int(__stdcall* g_pfnGetPrivateProfileIntA)(const char*, const char*, int, const char*);
extern int(__stdcall* g_pfnSHGetFolderPathA)(void*, int, void*, unsigned int, char*);
extern int(__stdcall* g_pfnCreateDirectoryA)(const char*, void*);
extern int(__cdecl* g_pfnDeleteFileA)(char*);
extern int(__stdcall* g_pfnCopyFileA)(const char*, const char*, int);

class SaveLoadFile;
class SaveLoadHeader
{
  public:
    static int ReadHeaderFromFile(SaveLoadFile*);
};

namespace SaveLoadInterface
{
    bool IsInterfaceActive();
    bool IsConsoleActive();
    void RestoreConsoleVisibility();
    bool ShowButtonDialog(const char*, const char*, const char*, void(__cdecl*)(), int, int, float, float,
                          const char*, ...);
}
class INISettingCollection;
using ::SettingT;
class Setting_GlobalObject
{
};
class ConstructBoolSetting_GlobalObject
{
};
extern Setting_GlobalObject sSaveGameContentIsMissing, sYes, sNo;
extern ConstructBoolSetting_GlobalObject bDisplayMissingContentDialogue;
class OSGlobals;
// pdb: class Main, size 0xac (here 0x1), 25 members
class Main
{
  public:
    void RefreshAfterSave();
    void RunScripts();
    void OnGameLoaded();
};
extern OSGlobals* g_osGlobals;
extern BGSSaveLoadGame* g_BGSSaveLoadGame;
extern char g_acPendingLoadFileName[260];
extern int g_iPendingLoadDeviceID;
extern bool g_bPendingLoadOutputStats;
extern int g_pDebugTextRef;
void __cdecl LoadGameMissingContentCallBack();
void __cdecl DumpTextAndOpen(const char*);
InterfaceManager* __cdecl InterfaceManager_GetSingleton();

#include "../../../../include/FADER_ENUM.h"
// pdb: class FaderManager, size 0x8 (here 0x1), 2 members
class FaderManager
{
  public:
    bool HasFader(FADER_ENUM);
    void BeginFade(FADER_ENUM, float, bool);
};
extern Interface* reloadFade_011d8804;
extern BGSSaveLoadManager* travelSave_011de134;

class ChallengeManager
{
  public:
    static void TESChallengeManager_LoadChallenges();
};
// pdb: class ModelLoader, size 0x30 (here 0x1), 12 members
class ModelLoader
{
  public:
    void ModelLoader_ClearUnusedModels(bool);
    void CancelAllFiles();
};
// pdb: class VATS, size 0x48 (here 0x1), 17 members
class VATS
{
  public:
    void ProcessVATSCommands();
    void Update(int, bool);
};
// The VATS camera singleton at 0x011f2250; 0x009c8950 is its (bool, bool) reset (a VATS-area method, not InventoryStackRecord).
class VATS_GlobalObject
{
  public:
    void QuitVATSPlayback(bool, bool);
};
extern VATS_GlobalObject actorVats;
extern PlayerCharacter* g_thePlayer;
extern TES* g_TES;
extern ModelLoader* g_modelLoader;
BGSSaveLoadUI_bgssaveloadmanager* __cdecl XGamerProfile_Instance();
extern SettingT<GameSettingCollection> fFadeToBlackFadeSeconds;
void __cdecl FalloutAudioMedia_MediaMenuUnPause();
class ProcessLists_GlobalObject
{
  public:
    void ProcessLists_RebuildActorsCloseToPlayer();
};
extern ProcessLists_GlobalObject g_processLists_011e0e80;
// pdb: class PathManager, size 0x8 (here 0x1), 2 members
class PathManager
{
  public:
    static PathManager* GetRandomGenerator();
    void PathManager_Resume();
    bool QIdle();
    void CancelCurrentPathsAndPause();
};

extern ExteriorCellLoader* g_queuedCellMgr5bd_011c9618;
void __cdecl Script_ClearButtonPressed();
void __cdecl Script_ClearOptimizations();
void __cdecl ScriptLocals_ClearOptimizations();
class TimeGlobal;
extern TimeGlobal g_timeGlobal;

class DownloadableContentManager
{
  public:
    const char* IsDLCAvailable();
};
extern Setting_GlobalObject sOk, sXBoxLoadNoDeviceMessage;
extern const char str_TheSavegameCannotBeLoadedBecauseItIs[];
extern const char str_TheSavegameCannotBeLoadedBecauseIt[];
extern const char str_Autosave[];
extern const char sSpace_default[];
extern Setting_GlobalObject sMenuDisplaySave;
unsigned int gm_GetTickCount();
unsigned int NiVertexColorProperty_GetType();
int Interface_GetMenuID(unsigned int);
unsigned int MessageMenu_GetNumVisibleButtons();
extern const char kItemNameFormat[];

template <class T> unsigned int __cdecl BSStringLength(const T* text);

template <> unsigned int __cdecl BSStringLength<char>(const char* text);

extern "C" int __cdecl _mbsnicmp(const char* left, const char* right, unsigned int count);

extern "C" const char g_quicksaveName[];
extern "C" const char g_autosaveName[];
extern "C" const char g_scrubChars[];
extern const char g_emptyTopicInfoPrompt[];
extern "C" const char g_currentExeVersion[];
extern "C" const char g_versionInfoFormat[];
extern "C" const char g_dateTimeFormat[];
extern "C" void* __cdecl fnv_zlib_memset(void* destination, int value, unsigned int size);
extern "C" int __cdecl sprintf_s(char* output, size_t capacity, const char* format, ...);

struct FNVSystemTime
{
    unsigned short year;
    unsigned short month;
    unsigned short dayOfWeek;
    unsigned short day;
    unsigned short hour;
    unsigned short minute;
    unsigned short second;
    unsigned short milliseconds;
};
struct FNVGetVersionInfoLocals
{
    FNVSystemTime time;
    char versionPrefix[260];
    unsigned char padding[8];
    unsigned int dateTimeSize;
    char dateTime[260];
};
typedef void(__stdcall* FNVDateFunction)(char* output, unsigned int* size);
typedef void(__stdcall* FNVSystemTimeFunction)(FNVSystemTime* time);
extern "C" FNVDateFunction g_fnvDateFunction;
extern "C" FNVSystemTimeFunction g_fnvSystemTimeFunction;

// Returns true when name is non-null and case-insensitively matches g_quicksaveName over its length.
// @fnv 0x00851a60
// src: XBOX_RETAIL_PDB 0x00851a60
// pdb: BGSSaveLoadManager::IsSaveFileNameQuicksave | BGSSaveLoadManager.obj | retail, string-set bridge, high
// pdb params: apSaveFileName
bool BGSSaveLoadManager::IsQuickSaveFileName(const char* apSaveFileName)
{
    if (apSaveFileName != 0 && _mbsnicmp(apSaveFileName, g_quicksaveName, BSStringLength<char>(g_quicksaveName)) == 0)
        return true;
    return false;
}

// @fnv 0x00851b00
bool BGSSaveLoadManager::IsAutoSaveFileName(const char* name)
{
    if (name != 0 && _mbsnicmp(name, g_autosaveName, BSStringLength<char>(g_autosaveName)) == 0)
        return true;
    return false;
}

// Replaces characters in name that are below '0', above 'z', or in g_scrubChars with a space, turning '"' into '\''.
// @fnv 0x008518d0
// src: XBOX_RETAIL_PDB 0x008518d0
// pdb: BGSSaveLoadManager::ScrubFileName | BGSSaveLoadManager.obj | retail, object-file run extension, high
// pdb params: apFileName
// pdb locals: ilength, i
void BGSSaveLoadManager::ScrubFileName(char* apFileName)
{
    unsigned int length = BSStringLength<char>(apFileName);
    for (unsigned int index = 0; index < length; ++index)
    {
        if (apFileName[index] < '0')
            apFileName[index] = ' ';
        if (apFileName[index] > 'z')
            apFileName[index] = ' ';
        else if (strchr(g_scrubChars, apFileName[index]) != 0)
        {
            if (apFileName[index] == '"')
                apFileName[index] = '\'';
            else
                apFileName[index] = ' ';
        }
    }
}

// Builds a version prefix and formatted date/time, then writes the version info string into output using capacity.
// @fnv 0x00851120
// src: XBOX_RETAIL_PDB 0x00851120
// pdb: BGSSaveLoadManager::GetVersionInfo | BGSSaveLoadManager.obj | retail, unique string literal, high
// pdb params: apVersionInfo, aiSize
// pdb locals: localTime, puserName, pdateString
void BGSSaveLoadManager::GetVersionInfo(char* apVersionInfo, unsigned int aiSize)
{
    FNVGetVersionInfoLocals locals;

    locals.versionPrefix[0] = g_emptyTopicInfoPrompt[0];
    fnv_zlib_memset(locals.versionPrefix + 1, 0, 0x103);
    locals.dateTime[0] = g_emptyTopicInfoPrompt[0];
    fnv_zlib_memset(locals.dateTime + 1, 0, 0x103);
    locals.dateTimeSize = 0x104;
    g_fnvDateFunction(locals.versionPrefix, &locals.dateTimeSize);
    g_fnvSystemTimeFunction(&locals.time);
    sprintf_s(locals.dateTime, 0x104, g_dateTimeFormat, locals.time.month, locals.time.day, locals.time.year,
              locals.time.hour, locals.time.minute, locals.time.second);
    sprintf_s(apVersionInfo, aiSize, g_versionInfoFormat, locals.versionPrefix, locals.dateTime, g_currentExeVersion, 48,
              27);
}

// @fnv 0x00876ad0
// pdb: Main_InitFileCache | Main.obj | debug, object-file run extension, low
// pdb locals: state, buserForceClear, bforceClear, bcacheDriveMounted, ierror, pmessage
void BGSSaveLoadManager::GetSaveDirectory(char* pcPath)
{
    bool useMyGames = true;
    sprintf_s(pcPath, 260, kSaveDirectoryFormat, g_pINIFileName_1);
    if (!g_pfnGetPrivateProfileIntA(sRSMGeneral_default, str_BUseMyGamesDirectory, 1, pcPath))
        useMyGames = false;
    sprintf_s(pcPath, 260, kSaveDirectoryFormat, g_pINIFileName_0);
    if (useMyGames && !g_pfnGetPrivateProfileIntA(sRSMGeneral_default, str_BUseMyGamesDirectory, 1, pcPath))
        useMyGames = false;
    if (useMyGames)
    {
        char folder[260];
        pcPath[0] = 0;
        g_pfnSHGetFolderPathA(0, 28, 0, 0, folder);
        SaveLoadString::strcat_s(folder, 260, str_FalloutNV_01082da0);
        g_pfnCreateDirectoryA(folder, 0);
        TaskQueueInterface::CopyStringToBuffer(BSUtilities_GetLocalAppDataPath(), 260, folder);
        g_pfnSHGetFolderPathA(0, 5, 0, 0, folder);
        SaveLoadString::strcat_s(folder, 260, str_MyGames);
        g_pfnCreateDirectoryA(folder, 0);
        SaveLoadString::strcat_s(folder, 260, str_FalloutNV);
        g_pfnCreateDirectoryA(folder, 0);
        TaskQueueInterface::CopyStringToBuffer(BSUtilities_GetPersonalPath(), 260, folder);
    }
    else
    {
        TaskQueueInterface::CopyStringToBuffer(BSUtilities_GetLocalAppDataPath(), 260, sBasePath_default);
        TaskQueueInterface::CopyStringToBuffer(BSUtilities_GetPersonalPath(), 260, sBasePath_default);
    }
    TaskQueueInterface::CopyStringToBuffer(pcPath, 260, BSUtilities_GetPersonalPath());
    SaveLoadString::strcat_s(pcPath, 260, g_pINIFileName_0);
    ((int(__stdcall*)(char*))g_pfnDeleteFileA)(TESFile::IsTempIDLoadable());
    ((int(__stdcall*)(char*))g_pfnDeleteFileA)(GetProgramFlowTextPath());
    ((int(__stdcall*)(char*))g_pfnDeleteFileA)(MessageHandler_GetProgrammerOutputFileName());
    if (CheckFileAccess(pcPath, 0) == -1)
    {
        char defaultIni[260];
        TaskQueueInterface::CopyStringToBuffer(defaultIni, 260, str_FalloutDefaultIni);
        g_pfnCopyFileA(defaultIni, pcPath, 1);
    }
}

// @fnv 0x00850760
// src: XBOX_RETAIL_PDB 0x00850760
// pdb: BGSSaveLoadManager::LoadGame | BGSSaveLoadManager.obj | retail, upstream name already matches, high
// pdb params: apFileName, aiDeviceID, abOutputStats, abIgnoreMissingContent
// pdb locals: pfileNameCopy, pfile, bresult, bisConsoleVisible, pfileName
bool BGSSaveLoadManager::LoadGame(const char* apFileName, int aiDeviceID, bool abOutputStats, bool abIgnoreMissingContent)
{
    bool result;
    {
        char savedName[260];
        if (apFileName)
            TaskQueueInterface::CopyStringToBuffer(savedName, 260, apFileName);
        SaveLoadFile* file = 0;
        if (pSaveLoadFile)
            file = pSaveLoadFile;
        else
            file = OpenSaveFile(apFileName, 0, 1, aiDeviceID);
        result = false;
        if (file)
        {
            bool consoleWasVisible = SaveLoadInterface::IsConsoleActive();
            if (!*reinterpret_cast<const bool*>(reinterpret_cast<SettingT<INISettingCollection>*>(&bDisplayMissingContentDialogue)->Bool()))
                abIgnoreMissingContent = true;
            if (reinterpret_cast<BGSLoadGameBuffer*>(file)->BGSSaveLoadFile_Open())
            {
                if (CanLoadSaveGame(file))
                {
                    bStartMenuLoading = true;
                    result = g_BGSSaveLoadGame->LoadGame(file, abIgnoreMissingContent);
                    bStartMenuLoading = false;
                    if (result)
                        EndLoadGame();
                    else
                    {
                        TaskQueueInterface::CopyStringToBuffer(g_acPendingLoadFileName, 260, apFileName);
                        g_iPendingLoadDeviceID = aiDeviceID;
                        g_bPendingLoadOutputStats = abOutputStats;
                        SaveLoadInterface::ShowButtonDialog(
                            reinterpret_cast<SettingT_GameSettingCollection_*>(&sSaveGameContentIsMissing)->String(), 0, 0,
                            LoadGameMissingContentCallBack, 1, 23, 0.0f, 0.0f,
                            reinterpret_cast<SettingT_GameSettingCollection_*>(&sYes)->String(),
                            reinterpret_cast<SettingT_GameSettingCollection_*>(&sNo)->String(), 0);
                    }
                }
                else
                    result = false;
            }
            if (file != pSaveLoadFile)
                CloseSaveFile(file, false);
            if (result && abOutputStats)
            {
                char fullPath[260];
                GetFullPath(const_cast<char*>(apFileName), fullPath, false);
                DumpTextAndOpen(fullPath);
            }
            if (consoleWasVisible)
            {
                SaveLoadInterface::RestoreConsoleVisibility();
                InterfaceManager_GetSingleton()->SetField_Class(g_pDebugTextRef);
            }
            if (result)
                SetSaveFileName(savedName, aiDeviceID);
        }
        reinterpret_cast<Main*>(g_osGlobals)->RefreshAfterSave();
    }
    return result;
}

// @fnv 0x00851d90
void BGSSaveLoadManager::ProcessQueuedSaveLoad()
{
    if (cQueuedAutosave)
    {
        if (cQueuedAutosave > 1)
            --cQueuedAutosave;
        else if (!reinterpret_cast<FaderManager*>(reloadFade_011d8804)->HasFader((FADER_ENUM)1) &&
                 !reinterpret_cast<FaderManager*>(reloadFade_011d8804)->HasFader((FADER_ENUM)2) &&
                 !SaveLoadInterface::IsInterfaceActive())
            travelSave_011de134->Autosave();
    }
    else if (cQueuedForceSave)
    {
        if (cQueuedForceSave > 1)
            --cQueuedForceSave;
        else if (!reinterpret_cast<FaderManager*>(reloadFade_011d8804)->HasFader((FADER_ENUM)1) &&
                 !reinterpret_cast<FaderManager*>(reloadFade_011d8804)->HasFader((FADER_ENUM)2) &&
                 !SaveLoadInterface::IsInterfaceActive())
        {
            travelSave_011de134->BGSSaveLoadManager_SaveGame(0, -1, false);
            cQueuedForceSave = 0;
        }
    }
    // The original treats this flag byte as a countdown.
    else if (reinterpret_cast<unsigned char&>(bShouldSystemSave))
    {
        if (reinterpret_cast<unsigned char&>(bShouldSystemSave) > 1)
            --reinterpret_cast<unsigned char&>(bShouldSystemSave);
        else if (!reinterpret_cast<FaderManager*>(reloadFade_011d8804)->HasFader((FADER_ENUM)1) &&
                 !reinterpret_cast<FaderManager*>(reloadFade_011d8804)->HasFader((FADER_ENUM)2) &&
                 !SaveLoadInterface::IsInterfaceActive())
            travelSave_011de134->SystemSave();
    }
}

// @fnv 0x00850d60
// src: XBOX_RETAIL_PDB 0x00850d60
// pdb: BGSSaveLoadManager::EndLoadGame | BGSSaveLoadManager.obj | retail, object-file run extension, high
// pdb locals: pworldSpace
void BGSSaveLoadManager::EndLoadGame()
{
    ChallengeManager::TESChallengeManager_LoadChallenges();
    reinterpret_cast<Main*>(g_osGlobals)->OnGameLoaded();
    reinterpret_cast<Main*>(g_osGlobals)->RunScripts();
    g_modelLoader->ModelLoader_ClearUnusedModels(false);
    g_TES->TES_UpdateFadeNodesForAttachedCells();
    reinterpret_cast<ActorMover*>(g_osGlobals)->RefreshMovementState();
    reinterpret_cast<GridCellArray*>(reinterpret_cast<BSSimpleArray<unsigned int, 1024>*>(g_TES)->GetSize())
        ->ReleaseGridCells();
    reinterpret_cast<VATS*>(&actorVats)->ProcessVATSCommands();
    TESWorldSpace* world = g_thePlayer->GetParentWorldSpace();
    if (world)
        world->GetWorldTerrainManager()->Update(*static_cast<const TESObjectREFR*>(g_thePlayer)->GetPos(), 15);
    if (XGamerProfile_Instance())
    {
        XGamerProfile_Instance()->XGamerProfile_SetPlayingFlag(true);
        XGamerProfile_Instance()->XGamerProfile_ForcePresenceUpdate();
    }
    reinterpret_cast<FaderManager*>(reloadFade_011d8804)
        ->BeginFade((FADER_ENUM)1, *fFadeToBlackFadeSeconds.Float(), true);
    LoadingMenu::UpdateLoadingScreenThread();
    g_TES->RefreshWorldState(0, 0, 0);
    BSAudio::GetSingleton()->UnPauseSynchTimer();
    FalloutAudioMedia_MediaMenuUnPause();
    g_processLists_011e0e80.ProcessLists_RebuildActorsCloseToPlayer();
    g_BGSSaveLoadGame->SetPlayerLocationInvalid_0084cc40(false);
    NavMeshObstacleManager::GetSingleton()->ResetObstacles();
    PathManager::GetRandomGenerator()->PathManager_Resume();
}

// @fnv 0x00850c20
// src: XBOX_RETAIL_PDB 0x00850c20
// pdb: BGSSaveLoadManager::StartLoadGame | BGSSaveLoadManager.obj | retail, call graph, high
// pdb locals: bmultiThreadedAudio, i
void BGSSaveLoadManager::StartLoadGame()
{
    g_queuedCellMgr5bd_011c9618->ClearData();
    g_modelLoader->CancelAllFiles();
    Script_ClearButtonPressed();
    Script_ClearOptimizations();
    ScriptLocals_ClearOptimizations();
    BSAudio::GetSingleton()->BSAudio_KillAllOfType(-1, false);
    bool wasMultiThreaded = BSAudio::GetSingleton()->TESRegionData_GetPriority();
    BSAudio::GetSingleton()->SetUseMultipleThreads(false);
    for (unsigned int index = 0; index < 10; ++index)
        BSAudio::GetSingleton()->Update(false);
    BSAudio::GetSingleton()->SetUseMultipleThreads(wasMultiThreaded);
    if (reinterpret_cast<HUDMainMenu*>(&actorVats)->RefreshTargetDisplay())
    {
        actorVats.QuitVATSPlayback(true, false);
        reinterpret_cast<NiPoint3Interpolator*>(&actorVats)->CreateObject(0, false);
    }
    reinterpret_cast<GameTimerRecord*>(&g_timeGlobal)->SetGlobalTimeMultiplier(1.0f, true);
    if (g_thePlayer)
        reinterpret_cast<VATS*>(g_thePlayer)->Update(2, true);
    g_TES->RefreshWorldState(1, 0, 0);
    while (!PathManager::GetRandomGenerator()->QIdle())
    {
        // Preserve the original receiver in ECX when calling the shared static declaration.
        reinterpret_cast<void (__fastcall*)(PathManager*)>(&ScriptLocals::ProcessPendingTasks)(
            PathManager::GetRandomGenerator());
        NavMeshObstacleManager::GetSingleton()->Update();
    }
    PathManager::GetRandomGenerator()->CancelCurrentPathsAndPause();
}

// Reads the save file version and returns false after showing an error message if it is not 47 or 48.
// @fnv 0x00850ed0
// src: XBOX_RETAIL_PDB 0x00850ed0
// pdb: BGSSaveLoadManager::LoadGameHeader | BGSSaveLoadManager.obj | retail, string-set bridge, high
// pdb params: apFile
// pdb locals: imajorVersion, pmessage
bool BGSSaveLoadManager::CanLoadSaveGame(SaveLoadFile* apFile)
{
    int version = SaveLoadHeader::ReadHeaderFromFile(apFile);
    if (version > 48 || version < 47)
    {
        if (version <= 0)
        {
            SaveLoadInterface::ShowButtonDialog(reinterpret_cast<DownloadableContentManager*>(&sXBoxLoadNoDeviceMessage)->IsDLCAvailable(), 0,
                                        0, 0, 0, 23, 0.0f, 0.0f,
                                        reinterpret_cast<SettingT_GameSettingCollection_*>(&sOk)->String(), 0);
        }
        else
        {
            char message[260];
            if (version < 48)
                sprintf_s(message, 260, str_TheSavegameCannotBeLoadedBecauseItIs, version, 48);
            else
                sprintf_s(message, 260, str_TheSavegameCannotBeLoadedBecauseIt, version, 48);
            SaveLoadInterface::ShowButtonDialog(message, 0, 0, 0, 0, 23, 0.0f, 0.0f,
                                        reinterpret_cast<SettingT_GameSettingCollection_*>(&sOk)->String(), 0);
        }
        return false;
    }
    return true;
}

// @fnv 0x00850fe0
// src: XBOX_RETAIL_PDB 0x00850fe0
// pdb: BGSSaveLoadManager::CanSave | BGSSaveLoadManager.obj | retail, upstream name already matches, high
// pdb params: aiDeviceID
// pdb locals: deviceData
bool BGSSaveLoadManager::CanSave(bool aiDeviceID)
{
    if (g_thePlayer)
    {
        if ((unsigned int)((GameSettingCollection*)g_thePlayer)->GameSettingCollection_File() == 2 ||
            (unsigned int)((GameSettingCollection*)g_thePlayer)->GameSettingCollection_File() == 1)
            return false;
        if (g_thePlayer->GetUnderAIControl())
            return false;
    }
    if (((HUDMainMenu*)&actorVats)->RefreshTargetDisplay())
        return false;
    if (!aiDeviceID)
    {
        unsigned int count = NiVertexColorProperty_GetType();
        for (unsigned int index = 0; index < count; ++index)
        {
            int iMenuType = Interface_GetMenuID(index);
            switch (iMenuType)
            {
            case 0:
            case 3:
            case 1013:
                break;
            case 1001:
                if (MessageMenu_GetNumVisibleButtons() > 0)
                    return false;
                break;
            default:
                return false;
            }
        }
    }
    return true;
}
// Builds the default save-file prefix from a game setting plus a suffix and compares it case-insensitively against name.
// @fnv 0x00851980
// src: XBOX_RETAIL_PDB 0x00851980
// pdb: BGSSaveLoadManager::IsSaveFileNameGenerated | BGSSaveLoadManager.obj | retail, object-file run extension, high
// pdb params: apSaveFileName
// pdb locals: psaveName
bool BGSSaveLoadManager::IsSaveFileNameGenerated(const char* apSaveFileName)
{
    char prefix[260];
    TaskQueueInterface::CopyStringToBuffer(prefix, 260, ((SettingT_GameSettingCollection_*)&sMenuDisplaySave)->String());
    SaveLoadString::strcat_s(prefix, 260, sSpace_default);
    if (apSaveFileName && _mbsnicmp(apSaveFileName, prefix, BSStringLength<char>(prefix)) == 0)
        return true;
    return false;
}
// @fnv 0x00851aa0
// src: XBOX_RETAIL_PDB 0x00851aa0
// pdb: BGSSaveLoadManager::IsSaveFileNameCustom | BGSSaveLoadManager.obj | retail, upstream name already matches, high
// pdb params: apSaveFileName
bool BGSSaveLoadManager::IsSaveFileNameCustom(const char* apSaveFileName)
{
    if (IsSaveFileNameGenerated(apSaveFileName) || IsSaveFileNameAutosave(apSaveFileName) || IsQuickSaveFileName(apSaveFileName) ||
        IsAutoSaveFileName(apSaveFileName))
        return false;
    return true;
}
// Formats the autosave name from g_autosaveName and the player's full name, truncates it to 27 characters, and passes it to travelSave_011de134.
// @fnv 0x00850b40
// pdb: BGSSaveLoadManager::GetSaveFileSize | BGSSaveLoadManager.obj | retail, object-file run extension, low
// pdb params: apFileName
// pdb locals: tempFile, ihistoryCount, ifileSize
void BGSSaveLoadManager::BuildAutosaveName(char* name)
{
    sprintf_s(name, 260, kItemNameFormat, g_autosaveName, g_thePlayer->GetFullName());
    if (BSStringLength<char>(name) > 27)
        name[27] = 0;
    travelSave_011de134->ScrubFileName(name);
}
// Returns true if name is non-null and starts with the prefix str_Autosave (case-insensitive compare).
// @fnv 0x00851a20
// src: XBOX_RETAIL_PDB 0x00851a20
// pdb: BGSSaveLoadManager::IsSaveFileNameAutosave | BGSSaveLoadManager.obj | retail, object-file run extension, high
// pdb params: apSaveFileName
bool BGSSaveLoadManager::IsSaveFileNameAutosave(const char* apSaveFileName)
{
    if (apSaveFileName && _mbsnicmp(apSaveFileName, str_Autosave, BSStringLength<char>(str_Autosave)) == 0)
        return true;
    return false;
}
// @fnv 0x00851d10
// src: XBOX_DEBUG_PDB 0x00851d10
// pdb: PlayerCharacter::ResetLastPlayingTimeUpdate | BGSSaveLoadManager.obj | debug, call graph, medium
void BGSSaveLoadManager::UpdateSaveTimestamp()
{
    *(unsigned int*)((char*)this + 0x78c) = gm_GetTickCount();
}

// Appends ".fos" to apFullFileName when its length is under 4 or it does not already end in ".fos".
// @fnv 0x0084fec0
// src: XBOX_RETAIL_PDB 0x0084fec0
// pdb: BGSSaveLoadManager::GetFullFileName | BGSSaveLoadManager.obj | retail, call graph, high
// pdb params: apFileName, apFullFileName
// pdb locals: ilength
void BGSSaveLoadManager::GetFullFileName(char* apFileName, char* apFullFileName)
{
    TaskQueueInterface::CopyStringToBuffer(apFullFileName, 0x104, apFileName);
    unsigned int ilength = BSStringLength<char>(apFullFileName);
    if (ilength < 4 || SaveLoadString::_stricmp(&apFullFileName[ilength - 4], ".fos") != 0)
        SaveLoadString::strcat_s(apFullFileName, 0x104, ".fos");
}

int __cdecl BSstrcmp(const char*, const char*);

// @fnv 0x00851250
// pdb: BGSSaveLoadManager::SetMostRecentSaveGame | BGSSaveLoadManager.obj | debug, object-file run extension, low
// pdb params: apSaveFileName, aiDeviceID
// pdb locals: ilength
void BGSSaveLoadManager::SetSaveFileName(char* apSaveFileName, int aiDeviceID)
{
    if (!apSaveFileName)
        return;

    if (pMostRecentSaveGame && !BSstrcmp(pMostRecentSaveGame, apSaveFileName))
        return;

    delete pMostRecentSaveGame;
    unsigned int ilength = BSStringLength(apSaveFileName) + 1;
    pMostRecentSaveGame = new char[ilength];
    TaskQueueInterface::CopyStringToBuffer(pMostRecentSaveGame, ilength, apSaveFileName);
    iMostRecentSaveGameDeviceID = aiDeviceID;
}

struct IOManager;
extern IOManager* reloadAudio_01202d98;
extern void __fastcall IOManager_Resume(IOManager*);

// Calls Resume on reloadAudio_01202d98, then calls Resume on the PathManager singleton.
// @fnv 0x00850bf0
// src: XBOX_DEBUG_PDB 0x00850bf0
// pdb: BGSSaveLoadManager::EndSaveGame | BGSSaveLoadManager.obj | debug, upstream name already matches, high
void BGSSaveLoadManager::EndSaveGame()
{
    IOManager_Resume(reloadAudio_01202d98);
    PathManager::GetRandomGenerator()->PathManager_Resume();
}

struct GetUnfilteredCount_Class
{
    unsigned int __thiscall GetUnfilteredCount();
};
extern int g_pMessageMenu;

// Returns the result of calling GetUnfilteredCount on the object at g_pMessageMenu + 0x40, or 0 when g_pMessageMenu is null.
// @fnv 0x008510e0
// src: COMMUNITY 0x008510e0
unsigned int MessageMenu_GetNumVisibleButtons()
{
    unsigned int result;
    if (g_pMessageMenu)
        result = reinterpret_cast<GetUnfilteredCount_Class*>(g_pMessageMenu + 0x40)->GetUnfilteredCount();
    else
        result = 0;
    return result;
}

// @fnv 0x00851d30
// src: COMMUNITY 0x00851d30
void __thiscall BGSSaveLoadManager::QueueAutosave()
{
    cQueuedAutosave = 1;
}

// @fnv 0x00851d50
// src: COMMUNITY 0x00851d50
void __fastcall BGSSaveLoadManager_SetForceSaveTimer(void* apObject)
{
    ((char*)apObject)[0x10] = 1;
}

// @fnv 0x00851110
int __thiscall BGSSaveLoadManager::GetConstant27()
{
    return 0x1b;
}

// @fnv 0x00851230
bool BGSSaveLoadManager::IsField5Set()
{
    return (pMostRecentSaveGame != 0) ? true : false;
}

// @fnv 0x00851d70
void BGSSaveLoadManager::SetFlagByte()
{
    bShouldSystemSave = 1;
}

bool __cdecl QueueUIMessage(const char*, int, const char*, const char*, float, bool);
extern float kFloat_2_010162c0;
extern const char sRepTitlePosOneNegOneIcon_default[];
extern Setting_GlobalObject sQuickSaving;
// Queues a UI message from the game setting string and then calls SaveGame with g_quicksaveName and -1, 0.
// @fnv 0x008509a0
// src: GUESS 0x008509a0 (confidence: high)
// pdb: BGSSaveLoadManager::ConfirmCorruptAutosaveCallback | BGSSaveLoadManager.obj | debug, object-file run extension, low
// pdb locals: result
void BGSSaveLoadManager::Quicksave()
{
    QueueUIMessage(((SettingT_GameSettingCollection_*)&sQuickSaving)->String(), 0, sRepTitlePosOneNegOneIcon_default, 0, kFloat_2_010162c0, 0);
    BGSSaveLoadManager_SaveGame(g_quicksaveName, -1, 0);
}

bool __cdecl QueueUIMessage(char const*, int, char const*, char const*, float, bool);
extern float kFloat_2_010162c0_2;
extern const char sRepTitlePosOneNegOneIcon_default[];
extern SettingT_GameSettingCollection_ sQuickLoading;
// Queues a UI message using a game setting string and then loads the quicksave.
// @fnv 0x008509f0
void BGSSaveLoadManager::LoadQuickSave()
{
    QueueUIMessage(sQuickLoading.String(), 0, sRepTitlePosOneNegOneIcon_default, 0, kFloat_2_010162c0_2, 0);
    LoadGame(g_quicksaveName, -1, false, true);
}

float __cdecl Main_QFrameAnimTime();
// Clears two fields on this manager, updates the current AI process's Sky with Main_QFrameAnimTime(), then calls SaveGame(str_Autosave, -1, 0).
// @fnv 0x00850a40
void BGSSaveLoadManager::ResetAndUpdate()
{
    cQueuedAutosave = 0;
    bhandledCorrupt = 0;
    ((Sky*)((MobileObject*)g_TES)->GetCurrentAIProcess())->Update(Main_QFrameAnimTime());
    BGSSaveLoadManager_SaveGame(str_Autosave, -1, 0);
}

struct IOManager;
extern IOManager* reloadAudio_01202d98;
void __fastcall IOManager_Pause(IOManager*);
struct Pause_Class
{
    void PathManager_Pause();
};
struct QPaused_Class
{
    bool PathManager_QPaused();
};
// @fnv 0x00850ba0
// src: XBOX_RETAIL_PDB 0x00850ba0
// pdb: BGSSaveLoadManager::StartSaveGame | BGSSaveLoadManager.obj | retail, upstream name already matches, high
void BGSSaveLoadManager::StartSaveGame()
{
    ((Pause_Class*)PathManager::GetRandomGenerator())->PathManager_Pause();
    IOManager_Pause(reloadAudio_01202d98);
    while (!((QPaused_Class*)PathManager::GetRandomGenerator())->PathManager_QPaused())
    {
        reinterpret_cast<void (__fastcall*)(PathManager*)>(&ScriptLocals::ProcessPendingTasks)(
            PathManager::GetRandomGenerator());
    }
}

struct SetFlag4_Class
{
    void SetFlag4(bool);
};
void __cdecl BGSSaveLoadHeader_SaveHeader(void*);
// @fnv 0x00850ea0
// src: XBOX_DEBUG_PDB 0x00850ea0
// pdb: BGSSaveLoadManager::SaveGameHeader | BGSSaveLoadManager.obj | debug, object-file gap fill, medium
// pdb params: apFile
void BGSSaveLoadManager::SaveGameHeader(void* apArg)
{
    reinterpret_cast<SetFlag4_Class*>(g_BGSSaveLoadGame)->SetFlag4(true);
    BGSSaveLoadHeader_SaveHeader(apArg);
}

struct PlayerCharacter_View
{
    unsigned char _pad[0x78C];
    unsigned int f78C;
    unsigned int f790;
    void PlayerCharacter_UpdateTotalPlayingTime();
};
// Adds the elapsed time since the last tick to f790 and calls UpdateSaveTimestamp on the BGSSaveLoadManager.
// @fnv 0x00851cd0
// src: XBOX_DEBUG_PDB 0x00851cd0
// pdb: PlayerCharacter::UpdateTotalPlayingTime | BGSSaveLoadManager.obj | debug, upstream name already matches, high
void PlayerCharacter_View::PlayerCharacter_UpdateTotalPlayingTime()
{
    f790 += gm_GetTickCount() - f78C;
    ((BGSSaveLoadManager*)this)->UpdateSaveTimestamp();
}

extern "C" int __cdecl sprintf_s(char* output, size_t capacity, const char* format, ...);

struct GetTotalPlayingTime_Class
{
    unsigned int __thiscall GetField790();
};

// Converts the player's total playing time into hours, minutes and seconds and writes them to output as a formatted string.
// @fnv 0x00851bf0
// src: XBOX_RETAIL_PDB 0x00851bf0
// pdb: BGSSaveLoadManager::GetPlayTimeString | BGSSaveLoadManager.obj | retail, string-set bridge, high
// pdb params: apPlayTimeString, abDisplayOnly
// pdb locals: itotalPlayingTime, inumSeconds, inumMinutes, inumHours
void BGSSaveLoadManager::GetPlayTimeString(char* apPlayTimeString, bool abDisplayOnly)
{
    unsigned int totalPlayingTime2 = ((GetTotalPlayingTime_Class*)g_thePlayer)->GetField790();
    unsigned int hours2 = totalPlayingTime2 / 0x36ee80;
    totalPlayingTime2 -= hours2 * 0x36ee80;
    unsigned int minutes = totalPlayingTime2 / 0xea60;
    totalPlayingTime2 -= minutes * 0xea60;
    unsigned int seconds = totalPlayingTime2 / 0x3e8;
    if (abDisplayOnly)
        sprintf_s(apPlayTimeString, 0x104, "%03i.%02i.%02i", hours2, minutes, seconds);
    else
        sprintf_s(apPlayTimeString, 0x104, "%02i.%02i.%02i", hours2, minutes, seconds);
}

namespace fnv_GetTotalPlayingTime {
struct PlayerCharacter_View
{
    void __thiscall PlayerCharacter_UpdateTotalPlayingTime();
    int m_790;
    int __thiscall GetField790();
};

// @fnv 0x00851cb0
// src: XBOX_DEBUG_PDB 0x00851cb0
// pdb: PlayerCharacter::GetTotalPlayingTime | BGSSaveLoadManager.obj | debug, call graph, medium
int __thiscall PlayerCharacter_View::GetField790()
{
    PlayerCharacter_UpdateTotalPlayingTime();
    return ((int*)this)[0x1e4];
}
}  // namespace fnv_GetTotalPlayingTime

namespace fnv_GenerateSaveFileName {
extern unsigned int __cdecl _BSStringLength(const char* text);
int __cdecl _sprintf_s(char* output, unsigned int capacity, const char* format, ...);

extern unsigned int g_uiSharedDword;
extern void __cdecl CheckSecurityCookie(unsigned int value);

extern TESObjectREFR* _g_thePlayer;
extern Setting_GlobalObject sMenuDisplayAutosaveName;

}  // namespace fnv_GenerateSaveFileName

// Builds a save file name from the player name, location and play time, truncating it to fit and passing it to the save manager unless autosaving.
// @fnv 0x008517c0
// src: XBOX_RETAIL_PDB 0x008517c0
// pdb: BGSSaveLoadManager::GenerateSaveFileName | BGSSaveLoadManager.obj | retail, string-set bridge, high
// pdb params: apSaveFileName, abDisplayOnly, abAutosave
// pdb locals: pplayerName, pplayTimeString, pplayerLocationName, imaxFileNameLength
void BGSSaveLoadManager::GenerateSaveFileName(char* apSaveFileName, bool abDisplayOnly, bool abAutosave)
{
    const char* pplayerName;
    char pplayTimeString[260];
    char pplayerLocationName[260];

    pplayerName = fnv_GenerateSaveFileName::_g_thePlayer->GetFullName();

    this->GetPlayerLocationName(pplayerLocationName);
    GetPlayTimeString(pplayTimeString, abDisplayOnly);

    fnv_GenerateSaveFileName::_sprintf_s(apSaveFileName, 0x104, "%s %i - %s, %s, %s",
               abAutosave ? reinterpret_cast<SettingT_GameSettingCollection_*>(&fnv_GenerateSaveFileName::sMenuDisplayAutosaveName)->String()
                           : reinterpret_cast<SettingT_GameSettingCollection_*>(&sMenuDisplaySave)->String(),
               iCurrentSaveGameNumber, pplayerName, pplayerLocationName, pplayTimeString);

    if (!abDisplayOnly)
    {
        unsigned int imaxFileNameLength = 0x104;
        if (fnv_GenerateSaveFileName::_BSStringLength(apSaveFileName) > imaxFileNameLength - 5)
            apSaveFileName[imaxFileNameLength - 5] = 0;

        ScrubFileName(apSaveFileName);
    }
}

struct AutoMemContext_View
{
    int contextId;
    AutoMemContext_View(int memContext, int overridable, const char* sourceName, int aiLine);
    ~AutoMemContext_View();
};
bool __fastcall TESTextureList_GetTextureCount(InterfaceManager* manager);
struct MessageSink
{
    void __thiscall HUDMainMenu_ShowMessage(int apString, int aeEmotion, int apIconFilename, int apSoundName, float afShowSeconds, unsigned char abMoveToHead);
};
extern "C" MessageSink* g_pHudMainMenuInstance_011d96c0;
extern "C" const char str_DFallout3PlatformsCommonCodeFallout[];

// Creates a scope object, and if an interface manager and message sink exist, forwards the six arguments to the sink; returns false.
// @fnv 0x007052f0
// src: XBOX_RETAIL_PDB 0x007052f0
// pdb: Interface::ShowMessage | Interface.obj | retail, call graph, high
// pdb params: apString, aeEmotion, apIconFilename, apSoundName, afShowSeconds, abMoveToHead
// pdb locals: tempMemContext
bool __cdecl DispatchMessageToSink(int aiArg1, int aiArg2, int aiArg3, int aiArg4, float value, unsigned char option)
{
    AutoMemContext_View scope(13, 1, str_DFallout3PlatformsCommonCodeFallout, 0x901);
    if (InterfaceManager_GetSingleton() && TESTextureList_GetTextureCount(InterfaceManager_GetSingleton()) && g_pHudMainMenuInstance_011d96c0)
        g_pHudMainMenuInstance_011d96c0->HUDMainMenu_ShowMessage(aiArg1, aiArg2, aiArg3, aiArg4, value, option);
    return false;
}

struct SaveGameDetails
{
    unsigned int GetReferenceFlags();
    void BGSSaveLoadHistory_AddNote(unsigned int);
};
struct SaveGameOps
{
    void CleanupExpiredData();
    SaveGameDetails* GetMinLevel_00441110();
    void BGSSaveLoadGame_SaveGame(SaveLoadFile*);
    bool GetInitingForms();
    void SetFlag4(bool);
};
struct SettingString
{
    const char* GetString();
};
extern SettingT_GameSettingCollection_ sCantSaveNow;
extern SettingString sMenuDisplayShortXBoxSaveMessage, sSaveFailed;
extern const char str_InterfaceIconsMessageIconsGlow[], str_InterfaceIconsMessageIconsGlow_010208e0[];
// @fnv 0x008503b0
// src: XBOX_DEBUG_PDB 0x008503b0
// pdb: BGSSaveLoadManager::SaveGame | BGSSaveLoadManager.obj | debug, call graph, medium
// pdb params: apFileName, aiDeviceID, abOutputStats
// pdb locals: bquicksave, bautosave, pgeneratedFileName, bforcedSave, pfileNameCopy, deviceData, pfile, dwresult, isaveFileSize, icontentFileSize, ihistoryCount, bsuccess, pfileName
bool BGSSaveLoadManager::BGSSaveLoadManager_SaveGame(const char* acFileName, int mode, bool remove)
{
    bool q = IsSaveFileNameAutosave(acFileName);
    bool b = IsSaveFileNameQuicksave(acFileName);
    bool a = IsAutoSaveFileName_00851b00(acFileName);
    bool eb = false;
    char f[260];
    char cf[260];
    char ba[260];
    if (q || cQueuedForceSave || a)
        eb = true;
    if (!BGSSaveLoadManager_CanSave(q))
    {
        if (!eb)
            QueueUIMessage(sCantSaveNow.String(), 0, str_InterfaceIconsMessageIconsGlow, 0, kFloat_2_010162c0, false);
        return false;
    }
    if (iCurrentSaveGameNumber == 0)
    {
        BGSSaveLoadManager_SetupSavesList();
        BGSSaveLoadManager_FreeSavesList();
    }
    if (!acFileName)
    {
        GenerateSaveFileName(cf, 0, 0);
        acFileName = cf;
    }
    SaveLoadString::strcpy_s(f, 260, acFileName);
    ((SaveGameOps*)g_BGSSaveLoadGame)->CleanupExpiredData();
    unsigned int h = ((SaveGameOps*)g_BGSSaveLoadGame)->GetMinLevel_00441110()->GetReferenceFlags();
    StartSaveGame();
    SaveLoadFile* i = 0;
    if (pSaveLoadFile)
        i = pSaveLoadFile;
    else
        i = OpenSaveFile(acFileName, 1, 2, mode);
    if (!i)
    {
        EndSaveGame();
        return false;
    }
    if (eb)
    {
        bAutosaveDisabledForDiskspace = false;
        QueueUIMessage(sMenuDisplayShortXBoxSaveMessage.GetString(), 0, str_InterfaceIconsMessageIconsGlow_010208e0, 0, kFloat_2_010162c0, true);
    }
    SaveGameHeader(i);
    ((SaveGameOps*)g_BGSSaveLoadGame)->BGSSaveLoadGame_SaveGame(i);
    if (((SaveGameOps*)g_BGSSaveLoadGame)->GetInitingForms())
    {
        ((SaveGameOps*)g_BGSSaveLoadGame)->SetFlag4(false);
        QueueUIMessage(sSaveFailed.GetString(), 0, str_InterfaceIconsMessageIconsGlow, 0, kFloat_2_010162c0, false);
        EndSaveGame();
        return false;
    }
    EndSaveGame();
    if (i != pSaveLoadFile)
        CloseSaveFile(i, true);
    if (remove)
    {
        BuildWeaponPath(acFileName, ba, false);
        DumpTextAndOpen(ba);
    }
    ((SaveGameOps*)g_BGSSaveLoadGame)->GetMinLevel_00441110()->BGSSaveLoadHistory_AddNote(h);
    if (i != pSaveLoadFile && pSaveGameList)
        AddFileToList(f, mode, iCurrentSaveGameNumber);
    if (!b && !q)
        iCurrentSaveGameNumber = iCurrentSaveGameNumber + 1;
    SetSaveFileName(f, mode);
    bool p = true;
    return p;
}

struct StrStandIn851
{
    char* m_data;
    unsigned short m_dataLen;
    unsigned short m_bufLen;
    StrStandIn851();
    ~StrStandIn851();
    operator const char*() const;
};
struct PlayerStandIn851
{
    void GetName851(StrStandIn851* out);
};
extern PlayerStandIn851* g_thePlayer_011dea3c_2;
void __cdecl StrCpyS851(char* dest, unsigned int size, const char* src);
// Copies the player's name into dest (up to 0x104 bytes), or an empty string if the name is null.
// @fnv 0x00851b40
// src: XBOX_RETAIL_PDB 0x00851b40
// pdb: BGSSaveLoadManager::GetPlayerLocationName | BGSSaveLoadManager.obj | retail, call graph (shared callers), high
// pdb params: apLocationName
// pdb locals: smapName
void BGSSaveLoadManager::GetPlayerLocationName(char* apLocationName)
{
    StrStandIn851 name;
    g_thePlayer_011dea3c_2->GetName851(&name);
    if ((const char*)name)
        StrCpyS851(apLocationName, 0x104, name);
    else
        StrCpyS851(apLocationName, 0x104, "");
}

// pdb: class Modifier, size 0x8 (here 0x1), 2 members
class Modifier
{
  public:
    unsigned char GetKey();
};

class Tile_
{
  public:
    Menu* GetMenu();
};

Tile_* __cdecl Tile_GetMenuByClass(int id);

// If a modifier key is held, look up tile 0x3f1, cast its menu to DialogMenu, and call SetActive on it.
// @fnv 0x00705110
// src: XBOX_RETAIL_PDB 0x00705110
// pdb: Interface::SetDialogPause | Interface.obj | retail, call graph (shared callers), high
// pdb params: abPause
// pdb locals: pmenu, ptile
void __cdecl SetDialogMenuActive(bool abPause)
{
    if (InterfaceManager_GetSingleton() && reinterpret_cast<Modifier*>(InterfaceManager_GetSingleton())->GetKey())
    {
        DialogMenu* pkMenu;
        Tile_* pkTile = Tile_GetMenuByClass(0x3f1);
        pkMenu = pkTile ? dynamic_cast<DialogMenu*>(pkTile->GetMenu()) : 0;
        if (pkMenu)
            pkMenu->SetActive(abPause);
    }
}



struct S7010
{
    unsigned int Length();
};

float __cdecl Main_QFrameAnimTime(void);

// @fnv 0x00850a90
// src: COMMUNITY 0x00850a90
void BGSSaveLoadManager::SystemSave()
{
    char autosaveName[260];

    bShouldSystemSave = 0;
    bhandledCorrupt = 0;

    reinterpret_cast<Sky*>(reinterpret_cast<Actor*>(g_TES)->BSShaderNoLightingProperty_GetBaseTexture())->Update(Main_QFrameAnimTime());

    BGSSaveLoadManager::BuildAutosaveName(autosaveName);

    if (reinterpret_cast<S7010*>(reinterpret_cast<char*>(this) + 0x30)->Length() == 0)
    {
        reinterpret_cast<::BSStringT<char>*>(reinterpret_cast<char*>(this) + 0x30)->Set(autosaveName, 0);
    }

    BGSSaveLoadManager_SaveGame(autosaveName, -1, false);
}
