// Constant data of the executable from 0x01080000: text and numbers the code refers to, in address order.

extern const float kDataBlock_010800e4[4] = {0.0f, 0.0f, 0.0f, 3.402823466e+38f}; // 0x010800e4
extern const float NI_PI_010800f4 = 3.1415927f; // 0x010800f4
extern const float ISQRT_NEIGHBORHOOD_010800f8 = 0.959066f; // 0x010800f8
extern const float ISQRT_SCALE_010800fc[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x010800fc
extern const float kFloat_10_01080120 = 1e+01f; // 0x01080120
extern const float kFloat_3p40282e38_01080470 = 3.402823466e+38f; // 0x01080470
extern const float NI_PI_01080474 = 3.1415927f; // 0x01080474
extern const float ISQRT_NEIGHBORHOOD_01080478 = 0.959066f; // 0x01080478
extern const float ISQRT_SCALE_0108047c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108047c
extern const float kFloat_10_010804a0 = 1e+01f; // 0x010804a0
extern const char str_TotalNumTotalSizeMinSizeMaxSize[] = "\r\n\r\nTotal Num: %i  Total Size: %i  Min Size: %i  Max Size: %i  Average Size: %.2f\r\n"; // 0x01080570
extern const int str_ExtraStats[5] = {0x72747845, 0x74532061, 0x3a737461, 0xa0d0a0d, 0}; // 0x010805c4
extern const char str_TotalNumTotalSizeMinSizeMaxSize_010805d8[] = "\r\nTotal %s Num: %i  Total %s Size: %i  Min %s Size: %i  Max %s Size: %i  Average %s Size: %.2f\r\n\r\n"; // 0x010805d8
extern const char str_NOTLOADED[] = "NOT LOADED"; // 0x0108063c
extern const char kSaveStatsEntryRowFormat[] = "  %08X %5i %08X %2i %-40s- %s\r\n"; // 0x01080648
extern const char kSaveStatsHeaderRowFormat[] = "  %-8s %-5s %-8s %02s %-40s  %s\r\n\r\n"; // 0x01080670
extern const char str_CouldNotCreateSaveBufferOutOfMemory[] = "Could not create save buffer, out of memory."; // 0x01080750
extern const char str_CELLSReferenceInCellMapHasNeither[] = "CELLS: Reference in cell map has neither required flag."; // 0x01080864
extern const char str_CELLSReferenceCouldNotBeLoadedInto[] = "CELLS: Reference %08X could not be loaded into location %08X at coordinates %i, %i"; // 0x01080900
extern const char str_CELLSReferenceToBeLoadedDoesNotHaveA[] = "CELLS: Reference to be loaded does not have a cell or worldspace."; // 0x01080958
extern const char str_FORMSDeleteFormWasCalledButTheGameIs[] = "FORMS: DeleteForm() was called, but the game is not being loaded."; // 0x010809a0
extern const char str_SAVELOADReferenceInAnOblivionPlane[] = "SAVELOAD: Reference %s ( %08X ) in an oblivion plane has no worldspace or parent cell."; // 0x010809e8
extern const char str_SAVELOADActorDoesNotHaveAnEditor[] = "SAVELOAD: Actor does not have an editor location.  This should never happen."; // 0x01080a40
extern const char str_SAVELOADErrorSavingActorActorHasA[] = "SAVELOAD: (Error saving actor %08X) Actor has a middle high process but no parent cell"; // 0x01080a90
extern const char str_SAVELOADErrorSavingActorActorHasA_01080ae8[] = "SAVELOAD: (Error saving actor %08X) Actor has a high process but no parent cell"; // 0x01080ae8
extern const char str_SAVELOADErrorSavingReference[] = "SAVELOAD: Error saving reference %08X:Persistent reference has no parent cell and no persistent cell extra data"; // 0x01080b38
extern const char str_SAVELOADErrorSavingReferenceNon[] = "SAVELOAD: Error saving reference %08X: Non-persistent reference has no parent cell"; // 0x01080ba8
extern const char str_SaveGameTexture[] = "SaveGameTexture"; // 0x01081adc
extern const char str_PlayingTime[] = "Playing Time"; // 0x01081aec
extern const char kInvalidSaveFileNameChars[] = "\\/:*<>?|\""; // 0x01081afc
extern const char str_SaveLevelPlayingTime[] = "Save %i - %s - %s, Level %i, Playing Time %02i.%02i.%02i"; // 0x01081b08
extern const char kSaveNumberSuffixFormat[] = " #%d"; // 0x01081b44
extern const char str_SaveGameVersionIsAndCurrentVersionIs[] = "Save game version is %i.%02i and current version is %i.%02i, so errors may occur.  Continue trying to load?"; // 0x01081b50
extern const char str_CON[] = "CON "; // 0x01081bbc
extern const char str_SAVELOADSavegameLoadingError[] = "SAVELOAD: (Savegame loading error) Attempting to set the current version to %i.  The oldest compatible version is %i.  Errors may occur."; // 0x01081cf0
extern const char str_SAVELOADCorruptAngleFoundLoading[] = "SAVELOAD: Corrupt angle found loading reference %08X, setting to (0, 0, 0)."; // 0x01081d98
extern const char str_SAVELOADCorruptLocationFoundLoading[] = "SAVELOAD: Corrupt location found loading reference %08X, fixing it."; // 0x01081de8
extern const char bDebugSaveBuffer_key[] = "bDebugSaveBuffer:Debug"; // 0x01081fcc
extern const float kDataBlock_01081fe4[4] = {0.0f, 0.0f, 0.0f, 3.402823466e+38f}; // 0x01081fe4
extern const float NI_PI_01081ff4 = 3.1415927f; // 0x01081ff4
extern const float ISQRT_NEIGHBORHOOD_01081ff8 = 0.959066f; // 0x01081ff8
extern const float ISQRT_SCALE_01081ffc[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x01081ffc
extern const float kFloat_10_01082020 = 1e+01f; // 0x01082020
extern const float NI_PI_01082038 = 3.1415927f; // 0x01082038
extern const float ISQRT_NEIGHBORHOOD_0108203c = 0.959066f; // 0x0108203c
extern const float ISQRT_SCALE_01082040 = 1.000311f; // 0x01082040
extern const float kDataBlock_01082058[3] = {0.0f, 0.0f, 3.402823466e+38f}; // 0x01082058
extern const float NI_PI_01082064 = 3.1415927f; // 0x01082064
extern const float ISQRT_NEIGHBORHOOD_01082068 = 0.959066f; // 0x01082068
extern const float ISQRT_SCALE_0108206c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108206c
extern const float kFloat_10_01082090[2] = {1e+01f, 0.0f}; // 0x01082090
extern const float kDataBlock_010822c4[4] = {0.0f, 0.0f, 0.0f, 3.402823466e+38f}; // 0x010822c4
extern const float NI_PI_010822d4 = 3.1415927f; // 0x010822d4
extern const float ISQRT_NEIGHBORHOOD_010822d8 = 0.959066f; // 0x010822d8
extern const float ISQRT_SCALE_010822dc[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x010822dc
extern const float kFloat_10_01082300 = 1e+01f; // 0x01082300
extern const float NI_PI_01082314 = 3.1415927f; // 0x01082314
extern const float ISQRT_NEIGHBORHOOD_01082318 = 0.959066f; // 0x01082318
extern const float ISQRT_SCALE_0108231c = 1.000311f; // 0x0108231c
extern const float NI_PI_01082330 = 3.1415927f; // 0x01082330
extern const char g_kCombatUpdateQueryObject_arg0[] = "Combat AI"; // 0x01082334
extern const float kFloat_3p40282e38_01082340 = 3.402823466e+38f; // 0x01082340
extern const float NI_PI_01082344 = 3.1415927f; // 0x01082344
extern const float ISQRT_NEIGHBORHOOD_01082348 = 0.959066f; // 0x01082348
extern const float ISQRT_SCALE_0108234c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108234c
extern const float kFloat_10_01082370 = 1e+01f; // 0x01082370
extern const char str_FileHeap[] = "File Heap"; // 0x010824e4
extern const char str_StaticHeap[] = "Static Heap"; // 0x010824f0
extern const char str_DefaultHeap[] = "Default Heap"; // 0x010824fc
extern const float NI_PI_0108250c = 3.1415927f; // 0x0108250c
extern const float ISQRT_NEIGHBORHOOD_01082510 = 0.959066f; // 0x01082510
extern const float ISQRT_SCALE_01082514 = 1.000311f; // 0x01082514
extern const char sIntroSequence_key[] = "sIntroSequence:General"; // 0x010825a8
extern const char sMainMenuMovieIntro_key[] = "sMainMenuMovieIntro:General"; // 0x010825c0
extern const char sIntroMovie_key[] = "sIntroMovie:General"; // 0x010825dc
extern const float kFloat_3p40282e38_010825f0 = 3.402823466e+38f; // 0x010825f0
extern const float NI_PI_010825f4 = 3.1415927f; // 0x010825f4
extern const float ISQRT_NEIGHBORHOOD_010825f8 = 0.959066f; // 0x010825f8
extern const float ISQRT_SCALE_010825fc[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x010825fc
extern const float kFloat_10_01082620 = 1e+01f; // 0x01082620
extern const float kDataBlock_0108263c[2] = {0.0f, 3.402823466e+38f}; // 0x0108263c
extern const float NI_PI_01082644 = 3.1415927f; // 0x01082644
extern const float ISQRT_NEIGHBORHOOD_01082648 = 0.959066f; // 0x01082648
extern const float ISQRT_SCALE_0108264c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108264c
extern const float kFloat_10_01082670 = 1e+01f; // 0x01082670
extern const float kFloat_16_01082674 = 16.0f; // 0x01082674
extern const float kFloat_32_01082678 = 32.0f; // 0x01082678
extern const char str_PluginsTxt[] = ".\\Plugins.txt"; // 0x01082824
extern const char str_FalloutPrefsIni[] = "FalloutPrefs.ini"; // 0x01082834
extern const char str_FALLOUTINI[] = "FALLOUT.INI"; // 0x01082848
extern const char str_FalloutNV_01082854[] = "FalloutNV"; // 0x01082854
extern const char str_FalloutNewVegas[] = "Fallout: New Vegas"; // 0x01082860
extern const float kDataBlock_01082874[4] = {0.0f, 0.0f, 0.0f, 3.402823466e+38f}; // 0x01082874
extern const float NI_PI_01082884 = 3.1415927f; // 0x01082884
extern const float ISQRT_NEIGHBORHOOD_01082888 = 0.959066f; // 0x01082888
extern const float ISQRT_SCALE_0108288c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108288c
extern const float kFloat_10_010828b0 = 1e+01f; // 0x010828b0
extern const float kFloat_16_010828b4 = 16.0f; // 0x010828b4
extern const float kFloat_32_010828b8 = 32.0f; // 0x010828b8
extern const float NI_PI_010828bc = 3.1415927f; // 0x010828bc
extern const char str_ExitDataMhd[] = "ExitData.mhd"; // 0x010828ec
extern const char str_BeginIdleLoop[] = "Begin Idle loop..."; // 0x010828fc
extern const char str_PlacingPlayer[] = "Placing player..."; // 0x01082910
extern const char str_LoadingInitialArea[] = "Loading initial area..."; // 0x01082924
extern const char str_InitializingActorLocations[] = "Initializing Actor Locations..."; // 0x0108293c
extern const char str_InitializingRenderer[] = "Initializing Renderer..."; // 0x0108295c
extern const char str_FalloutNVLauncherExe[] = "FalloutNVLauncher.exe"; // 0x01082978
extern const char str_SoftwareBethesdaSoftworksFallout[] = "Software\\Bethesda Softworks\\Fallout"; // 0x01082990
extern const int kCommandLineOptionString[4] = {0x6f006e, 0x6c0063, 0x75006f, 100}; // 0x010829b4
extern const char str_StackTraceTxt[] = "StackTrace.txt"; // 0x01082a00
extern const char str_ProgrammerOutputTxt[] = "ProgrammerOutput.txt"; // 0x01082a10
extern const char str_ProgramFlowTxt[] = "ProgramFlow.txt"; // 0x01082a28
extern const char str_WarningsTxt[] = "Warnings.txt"; // 0x01082a38
extern const char str_ThisApplicationCannotBeRunFromRemote[] = "This application cannot be run from remote desktop."; // 0x01082a48
extern const char str_ThereIsAlreadyAnInstanceOfFalloutNew[] = "There is already an instance of Fallout: New Vegas running"; // 0x01082a7c
extern const char str_FalloutNVGameMutex[] = "FalloutNVGameMutex"; // 0x01082ab8
extern const char str_BeginOffScreenFrame[] = "BeginOffScreenFrame"; // 0x01082acc
extern const char str_MasterParticleSystems[] = "Master Particle Systems"; // 0x01082c28
extern const char str_ObjectLODRoot[] = "ObjectLODRoot"; // 0x01082c40
extern const char str_LODTrees[] = "LOD Trees"; // 0x01082c50
extern const char str_WaterLOD[] = "WaterLOD"; // 0x01082c5c
extern const char str_DistantRefLOD[] = "DistantRefLOD"; // 0x01082c68
extern const char str_LandLOD[] = "LandLOD"; // 0x01082c78
extern const char str_LODRoot[] = "LODRoot"; // 0x01082c80
extern const char str_Sky[] = "Sky"; // 0x01082c88
extern const char str_DataShaders[] = "data\\shaders\\"; // 0x01082c8c
extern const char kOutputFilePathFormat[] = "%s%03d"; // 0x01082ca4
extern const int kFileProbeOpenMode = 114; // 0x01082cb8
extern const char str_FalloutDefaultIni[] = "Fallout_default.ini"; // 0x01082d70
extern const char sBasePath_default[] = ".\\"; // 0x01082d84
extern const char str_FalloutNV[] = "FalloutNV\\"; // 0x01082d88
extern const char str_MyGames[] = "\\My Games\\"; // 0x01082d94
extern const char str_FalloutNV_01082da0[] = "\\FalloutNV\\"; // 0x01082da0
extern const char str_BUseMyGamesDirectory[] = "bUseMyGamesDirectory"; // 0x01082dac
extern const char kSaveDirectoryFormat[] = ".\\%s"; // 0x01082dc4
extern const char bUseArchives_key[] = "bUseArchives:Archive"; // 0x01082f58
extern const char bAlwaysActive_key[] = "bAlwaysActive:General"; // 0x01082f70
extern const char bCRTMemoryChecks_key[] = "bCRTMemoryChecks:General"; // 0x01082f88
extern const char sEssentialFileCacheList_key[] = "sEssentialFileCacheList:General"; // 0x01082fa4
extern const char sEssentialFileCacheList_default[] = "Data\\FalloutNV.esm, Data\\Fallout - Misc.bsa, Data\\Fallout - Sound.bsa, Data\\final_master_xml.dat, Data\\Shaders\\shaderpackage.sdp, Data\\Music\\Battle\\*, Data\\Music\\Battle\\Finale\\*, Data\\Music\\Base\\*, Data\\Music\\Dungeon\\*, Data\\Music\\Endgame\\*, Data\\Music\\Explore\\*, Data\\Music\\Public\\*, Data\\Music\\Special\\*, Data\\Music\\Tension\\*, Data\\Music\\TranquilityLane\\*"; // 0x01082fc8
extern const char sUnessentialFileCacheList_key[] = "sUnessentialFileCacheList:General"; // 0x01083130
extern const char sUnessentialFileCacheList_default[] = "Data\\Fallout - Meshes.bsa"; // 0x01083154
extern const char sArchiveList_key[] = "sArchiveList:Archive"; // 0x01083170
extern const char sArchiveList_default[] = "Fallout - Textures.bsa, Fallout - Meshes.bsa, Oblivion - Voices1.bsa"; // 0x01083188
extern const char sTestFile1_key[] = "sTestFile1:General"; // 0x010831d0
extern const char sTestFile1_default[] = "FalloutNV.esm"; // 0x010831e4
extern const char sTestFile2_key[] = "sTestFile2:General"; // 0x010831f4
extern const char sTestFile3_key[] = "sTestFile3:General"; // 0x01083208
extern const char sTestFile4_key[] = "sTestFile4:General"; // 0x0108321c
extern const char sTestFile5_key[] = "sTestFile5:General"; // 0x01083230
extern const char sTestFile6_key[] = "sTestFile6:General"; // 0x01083244
extern const char sTestFile7_key[] = "sTestFile7:General"; // 0x01083258
extern const char sTestFile8_key[] = "sTestFile8:General"; // 0x0108326c
extern const char sTestFile9_key[] = "sTestFile9:General"; // 0x01083280
extern const char sTestFile10_key[] = "sTestFile10:General"; // 0x01083294
extern const char sStartingCell_key[] = "sStartingCell:General"; // 0x010832a8
extern const char bUseMyGamesDirectory_key[] = "bUseMyGamesDirectory:General"; // 0x010832c0
extern const char sStartingWorld_key[] = "sStartingWorld:General"; // 0x010832e0
extern const char sStartingCellX_key[] = "sStartingCellX:General"; // 0x010832f8
extern const char sStartingCellY_key[] = "sStartingCellY:General"; // 0x01083310
extern const char bRunVTuneTest_key[] = "bRunVTuneTest:General"; // 0x01083328
extern const char iFPSClamp_key[] = "iFPSClamp:General"; // 0x01083340
extern const char bChangeTimeMultSlowly_key[] = "bChangeTimeMultSlowly:General"; // 0x01083354
extern const char bUseThreadedParticleSystem_key[] = "bUseThreadedParticleSystem:General"; // 0x01083374
extern const char bUseThreadedMorpher_key[] = "bUseThreadedMorpher:General"; // 0x01083398
extern const char bUseThreadedTempEffects_key[] = "bUseThreadedTempEffects:General"; // 0x010833b4
extern const char bDisplayBoundingVolumes_key[] = "bDisplayBoundingVolumes:General"; // 0x010833d4
extern const char bEnableBoundingVolumeOcclusion_key[] = "bEnableBoundingVolumeOcclusion:General"; // 0x010833f4
extern const char sNif_key[] = "sNif:CameraPath"; // 0x0108341c
extern const char sNif_default[] = "Test\\CameraPath.nif"; // 0x0108342c
extern const char iFPS_key[] = "iFPS:CameraPath"; // 0x01083440
extern const char sDirectoryName_key[] = "sDirectoryName:CameraPath"; // 0x01083450
extern const char sDirectoryName_default[] = "TestCameraPath"; // 0x0108346c
extern const char iTake_key[] = "iTake:CameraPath"; // 0x0108347c
extern const char bUseHardDriveCache_key[] = "bUseHardDriveCache:General"; // 0x01083490
extern const char bPreCullActors_key[] = "bPreCullActors:General"; // 0x010834ac
extern const char fLODLandVerticalBias_key[] = "fLODLandVerticalBias:LOD"; // 0x010834c4
extern const char bDisplayLODLand_key[] = "bDisplayLODLand:LOD"; // 0x010834e0
extern const char fLocalTreeMipMapLODBias_key[] = "fLocalTreeMipMapLODBias:SpeedTree"; // 0x010834f4
extern const char fLODTreeMipMapLODBias_key[] = "fLODTreeMipMapLODBias:SpeedTree"; // 0x01083518
extern const char fLODLandDropAmount_key[] = "fLODLandDropAmount:LOD"; // 0x01083538
extern const float fLODLandDropAmount_default = 2.3e+02f; // 0x01083550
extern const char fMenuBGBlurRadius_key[] = "fMenuBGBlurRadius:Interface"; // 0x01083554
extern const char fLODFadeOutObjectMultComplex_key[] = "fLODFadeOutObjectMultComplex:LOD"; // 0x01083570
extern const char fLODFadeOutItemMultComplex_key[] = "fLODFadeOutItemMultComplex:LOD"; // 0x01083594
extern const char fLODFadeOutActorMultComplex_key[] = "fLODFadeOutActorMultComplex:LOD"; // 0x010835b4
extern const char fLODFadeOutObjectMultCity_key[] = "fLODFadeOutObjectMultCity:LOD"; // 0x010835d4
extern const char fLODFadeOutItemMultCity_key[] = "fLODFadeOutItemMultCity:LOD"; // 0x010835f4
extern const char fLODFadeOutActorMultCity_key[] = "fLODFadeOutActorMultCity:LOD"; // 0x01083610
extern const char fLODFadeOutObjectMultInterior_key[] = "fLODFadeOutObjectMultInterior:LOD"; // 0x01083630
extern const char fLODFadeOutItemMultInterior_key[] = "fLODFadeOutItemMultInterior:LOD"; // 0x01083654
extern const char fLODFadeOutActorMultInterior_key[] = "fLODFadeOutActorMultInterior:LOD"; // 0x01083674
extern const char sCopyProtectionTitle_key[] = "sCopyProtectionTitle:CopyProtectionStrings"; // 0x01083698
extern const char sCopyProtectionTitle_default[] = "CD-ROM Drive Not Found"; // 0x010836c4
extern const char sCopyProtectionMessage_key[] = "sCopyProtectionMessage:CopyProtectionStrings"; // 0x010836dc
extern const char sCopyProtectionMessage_default[] = "Unable to find a CD-ROM/DVD drive on this computer."; // 0x0108370c
extern const char sCopyProtectionTitle2_key[] = "sCopyProtectionTitle2:CopyProtectionStrings"; // 0x01083740
extern const char sCopyProtectionTitle2_default[] = "Fallout Disc Not Found"; // 0x0108376c
extern const char sCopyProtectionMessage2_key[] = "sCopyProtectionMessage2:CopyProtectionStrings"; // 0x01083784
extern const char sCopyProtectionMessage2_default[] = "Insert the Fallout Disc."; // 0x010837b4
extern const char bUseBackgroundFileLoader_key[] = "bUseBackgroundFileLoader:BackgroundLoad"; // 0x010837d0
extern const char bCheckRuntimeCollisions_key[] = "bCheckRuntimeCollisions:Archive"; // 0x010837f8
extern const char iRetainDirectoryStringTable_key[] = "iRetainDirectoryStringTable:Archive"; // 0x01083818
extern const char iRetainFilenameStringTable_key[] = "iRetainFilenameStringTable:Archive"; // 0x0108383c
extern const char iRetainFilenameOffsetTable_key[] = "iRetainFilenameOffsetTable:Archive"; // 0x01083860
extern const char sInvalidationFile_key[] = "sInvalidationFile:Archive"; // 0x01083884
extern const char sInvalidationFile_default[] = "ArchiveInvalidation.txt"; // 0x010838a0
extern const char bInvalidateOlderFiles_key[] = "bInvalidateOlderFiles:Archive"; // 0x010838b8
extern const char iFileLogging_key[] = "iFileLogging:MESSAGES"; // 0x010838d8
extern const char sDebugText_key[] = "sDebugText:Display"; // 0x010838f0
extern const char bShowMenuTextureUse_key[] = "bShowMenuTextureUse:Display"; // 0x01083904
extern const char iDebugTextTopBottomOffset_key[] = "iDebugTextTopBottomOffset:Display"; // 0x01083920
extern const char iDebugTextLeftRightOffset_key[] = "iDebugTextLeftRightOffset:Display"; // 0x01083944
extern const char bUseSunbeams_key[] = "bUseSunbeams:Display"; // 0x01083968
extern const char fScopeScissorAmount_key[] = "fScopeScissorAmount:Display"; // 0x01083980
extern const char sBasePath_key[] = "sBasePath"; // 0x0108399c
extern const char bBlockMessageBoxes_key[] = "bBlockMessageBoxes:MESSAGES"; // 0x010839b4
extern const char bUseWindowsMessageBox_key[] = "bUseWindowsMessageBox:MESSAGES"; // 0x010839d0
extern const char fUpgradeTexturesDistance_key[] = "fUpgradeTexturesDistance:General"; // 0x010839f0
extern const char fDegradeTexturesDistance_key[] = "fDegradeTexturesDistance:General"; // 0x01083a14
extern const char bAllowYesToAll_key[] = "bAllowYesToAll:MESSAGES"; // 0x01083a38
extern const char bSkipProgramFlows_key[] = "bSkipProgramFlows:MESSAGES"; // 0x01083a50
extern const char bSkipInitializationFlows_key[] = "bSkipInitializationFlows:MESSAGES"; // 0x01083a6c
extern const float kFloat_3p40282e38_01083a90 = 3.402823466e+38f; // 0x01083a90
extern const float NI_PI_01083a94 = 3.1415927f; // 0x01083a94
extern const float ISQRT_NEIGHBORHOOD_01083a98 = 0.959066f; // 0x01083a98
extern const float ISQRT_SCALE_01083a9c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x01083a9c
extern const float kFloat_10_01083ac0 = 1e+01f; // 0x01083ac0
extern const char bShowCheckMemoryOutput_key[] = "bShowCheckMemoryOutput:General"; // 0x01083ac4
extern const float kDataBlock_01083b14[4] = {0.0f, 0.0f, 0.0f, 3.402823466e+38f}; // 0x01083b14
extern const float NI_PI_01083b24 = 3.1415927f; // 0x01083b24
extern const float ISQRT_NEIGHBORHOOD_01083b28 = 0.959066f; // 0x01083b28
extern const float ISQRT_SCALE_01083b2c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x01083b2c
extern const float kFloat_10_01083b50[2] = {1e+01f, 0.0f}; // 0x01083b50
extern const float kFloat_20480 = 2.048e+04f; // 0x01083c64
extern const char SceneGraph_ms_RTTI_name[] = "SceneGraph"; // 0x01083c68
extern const float kDataBlock_01083c74[4] = {0.0f, 0.0f, 0.0f, 3.402823466e+38f}; // 0x01083c74
extern const float NI_PI_01083c84 = 3.1415927f; // 0x01083c84
extern const float ISQRT_NEIGHBORHOOD_01083c88 = 0.959066f; // 0x01083c88
extern const float ISQRT_SCALE_01083c8c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x01083c8c
extern const float kFloat_10_01083cb0 = 1e+01f; // 0x01083cb0
extern const char sScreenShotBaseName_key[] = "sScreenShotBaseName:Display"; // 0x01083f4c
extern const char sScreenShotBaseName_default[] = "ScreenShot"; // 0x01083f68
extern const char iScreenShotIndex_key[] = "iScreenShotIndex:Display"; // 0x01083f74
extern const float NI_PI_01083f90 = 3.1415927f; // 0x01083f90
extern const float ISQRT_NEIGHBORHOOD_01083f94 = 0.959066f; // 0x01083f94
extern const float ISQRT_SCALE_01083f98 = 1.000311f; // 0x01083f98
extern const float kFloat_10_01083f9c[9] = {
    1e+01f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x01083f9c
extern const char iNumBitsForFullySeen_key[] = "iNumBitsForFullySeen:General"; // 0x01084000
extern const float kFloat_3p40282e38_01084020 = 3.402823466e+38f; // 0x01084020
extern const float NI_PI_01084024 = 3.1415927f; // 0x01084024
extern const float ISQRT_NEIGHBORHOOD_01084028 = 0.959066f; // 0x01084028
extern const float ISQRT_SCALE_0108402c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108402c
extern const float kFloat_10_01084050 = 1e+01f; // 0x01084050
extern const float kFloat_16_01084054 = 16.0f; // 0x01084054
extern const float kFloat_32_01084058 = 32.0f; // 0x01084058
extern const char bTaskletActorHavokSync_key[] = "bTaskletActorHavokSync:General"; // 0x01084084
extern const char bTaskletCellTransformsUpdate_key[] = "bTaskletCellTransformsUpdate:General"; // 0x010840a4
extern const float kFloat_3p40282e38_01084100 = 3.402823466e+38f; // 0x01084100
extern const float NI_PI_01084104 = 3.1415927f; // 0x01084104
extern const float ISQRT_NEIGHBORHOOD_01084108 = 0.959066f; // 0x01084108
extern const float ISQRT_SCALE_0108410c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108410c
extern const float kFloat_10_01084130 = 1e+01f; // 0x01084130
extern const float kFloat_16_01084134 = 16.0f; // 0x01084134
extern const float kFloat_32_01084138[2] = {32.0f, 0.0f}; // 0x01084138
extern const double kDouble_0p57 = 0.5699999928474426; // 0x01084830
extern const char str_ITMTorchHeldEquip[] = "ITMTorchHeldEquip"; // 0x010848d8
extern const char str_WPNBreak[] = "WPNBreak"; // 0x010849c0
extern const char str_COMBATIsStartingAnAttackWithWeapon[] = "COMBAT: '%s' is starting an attack with weapon '%s' with attack '%s' that has non-attack group '%s'."; // 0x01084a88
extern const char str_MeleeStomps[] = "MeleeStomps"; // 0x01084af0
extern const char str_IsStaggeredDownBySTotalPointBlow[] = "%.20s is staggered down by %.20s's %.1f total point blow!"; // 0x01084b7c
extern const char str_TryingToReferenceAMissingAnimation[] = ">>>> Trying to reference a missing animation! This usually resulted in a crash, but I thought a Warning message would be more appropriate. Bad things may happen now, though..."; // 0x01084bb8
extern const char str_HitsForDamage[] = "%.20s hits %.20s for %.1f/%.1f %s damage!"; // 0x01084c68
extern const char str_Unknown[] = "<unknown>"; // 0x01084c94
extern const char str_HasDiedWithNoAttacker[] = "'%s' (%08X) has died with no attacker."; // 0x01084ca0
extern const char str_WasKilledBy[] = "'%s' (%08X) was killed by '%s' (%08X)."; // 0x01084cc8
extern const char str_IsDead[] = "%.20s is dead!"; // 0x01084cf0
extern const char str_MUSDeath[] = "MUSDeath"; // 0x01084d00
extern const float kFloat_2p0944 = 2.0943952f; // 0x01084d88
extern const char str_DismemberedLimb[] = "DismemberedLimb"; // 0x01084e64
extern const char str_SightingNode[] = "##SightingNode"; // 0x01084fa0
extern const char bVATSSmartCameraCheckDebug_key[] = "bVATSSmartCameraCheckDebug:VATS"; // 0x01084ffc
extern const char bDismemberOneLimb_key[] = "bDismemberOneLimb:Combat"; // 0x0108501c
extern const char bTrackAllDeaths_key[] = "bTrackAllDeaths:General"; // 0x01085038
extern const char iShowHitVector_key[] = "iShowHitVector:Combat"; // 0x01085050
extern const char fHitVectorDelay_key[] = "fHitVectorDelay:Combat"; // 0x01085068
extern const char fMinBloodDamage_key[] = "fMinBloodDamage:Combat"; // 0x01085080
extern const char iMaxHiPerfCombatCount_key[] = "iMaxHiPerfCombatCount:Combat"; // 0x01085098
extern const char fJumpAnimDelay_key[] = "fJumpAnimDelay:HAVOK"; // 0x010850b8
extern const char iDetectionPicks_key[] = "iDetectionPicks:GamePlay"; // 0x010850d0
extern const char iDetectionHighNumPicks_key[] = "iDetectionHighNumPicks"; // 0x010850ec
extern const char bPlayStaggers_key[] = "bPlayStaggers:Combat"; // 0x01085104
extern const char bPlayHitLocationIdles_key[] = "bPlayHitLocationIdles:Combat"; // 0x0108511c
extern const char bDisableNPCAttacks_key[] = "bDisableNPCAttacks:Combat"; // 0x0108513c
extern const char bDisableAllGore_key[] = "bDisableAllGore:General"; // 0x01085158
extern const char bUseMovementBlockedPackage_key[] = "bUseMovementBlockedPackage:General"; // 0x01085170
extern const char bDisableHeadTracking_key[] = "bDisableHeadTracking:HeadTracking"; // 0x01085194
extern const char iUpdateActorsPerFrame_key[] = "iUpdateActorsPerFrame:HeadTracking"; // 0x010851b8
extern const char fUpdateDelaySecondsMin_key[] = "fUpdateDelaySecondsMin:HeadTracking"; // 0x010851dc
extern const char fUpdateDelaySecondsMax_key[] = "fUpdateDelaySecondsMax:HeadTracking"; // 0x01085200
extern const char fUpdateDelayNewTargetSecondsMin_key[] = "fUpdateDelayNewTargetSecondsMin:HeadTracking"; // 0x01085224
extern const char fUpdateDelayNewTargetSecondsMax_key[] = "fUpdateDelayNewTargetSecondsMax:HeadTracking"; // 0x01085254
extern const char fHardLandingDamageThreshold_key[] = "fHardLandingDamageThreshold:Audio"; // 0x01085284
extern const char g_kCombatUpdateQueryObject_arg1[] = "Total"; // 0x010852a8
extern const char g_kActorMovementQueryObject_arg0[] = "AIProcessing"; // 0x010852b0
extern const char g_kUpdateMovementProfileMarker_arg1[] = "UpdateMovement"; // 0x010852c0
extern const char g_kActorMovementQueryObject_arg1[] = "UpdateAnimation"; // 0x010852d0
extern const char ActorAnimationMovementUpdate_arg1[] = "UpdateAnimationMovement"; // 0x010852e0
extern const char xkActorLock_arg1[] = "Update"; // 0x010852f8
extern const char g_kActorUpdateGuard_arg1[] = "Process"; // 0x01085300
extern const char fDialogHitSoundCooldownMin_key[] = "fDialogHitSoundCooldownMin:Audio"; // 0x01085308
extern const char fDialogHitSoundCooldownMax_key[] = "fDialogHitSoundCooldownMax:Audio"; // 0x0108532c
extern const float NI_PI_01085354 = 3.1415927f; // 0x01085354
extern const float ISQRT_NEIGHBORHOOD_01085358 = 0.959066f; // 0x01085358
extern const float ISQRT_SCALE_0108535c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108535c
extern const float kFloat_10_01085380 = 1e+01f; // 0x01085380
extern const float kDataBlock_010853c4[12] = {
    0.0f, 0.0f, 0.0f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f,
    -0.999f, -0.999f, -0.999f, 3.402823466e+38f}; // 0x010853c4
extern const float NI_PI_010853f4 = 3.1415927f; // 0x010853f4
extern const float ISQRT_NEIGHBORHOOD_010853f8 = 0.959066f; // 0x010853f8
extern const float ISQRT_SCALE_010853fc = 1.000311f; // 0x010853fc
extern const float kFloat_10_01085400 = 1e+01f; // 0x01085400
extern const char bActorLookWithHavok_key[] = "bActorLookWithHavok:General"; // 0x01085404
extern const float kFloat_3p40282e38_01085420 = 3.402823466e+38f; // 0x01085420
extern const float NI_PI_01085424 = 3.1415927f; // 0x01085424
extern const float ISQRT_NEIGHBORHOOD_01085428 = 0.959066f; // 0x01085428
extern const float ISQRT_SCALE_0108542c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108542c
extern const float kFloat_10_01085450[2] = {1e+01f, 0.0f}; // 0x01085450
extern const float NI_PI_01085560[12] = {
    3.1415927f, 0.0f, 0.0f, 0.0f, 0.99999f, 0.99999f, 0.99999f, 0.99999f,
    -0.999f, -0.999f, -0.999f, -0.999f}; // 0x01085560
extern const float NI_PI_01085590[12] = {
    3.1415927f, 0.0f, 0.0f, 0.0f, 0.99999f, 0.99999f, 0.99999f, 0.99999f,
    -0.999f, -0.999f, -0.999f, -0.999f}; // 0x01085590
extern const float NI_PI_010855c0 = 3.1415927f; // 0x010855c0
extern const float kDataBlock_010855d8[11] = {
    0.0f, 0.0f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f,
    -0.999f, -0.999f, 3.402823466e+38f}; // 0x010855d8
extern const float NI_PI_01085604 = 3.1415927f; // 0x01085604
extern const float ISQRT_NEIGHBORHOOD_01085608 = 0.959066f; // 0x01085608
extern const float ISQRT_SCALE_0108560c = 1.000311f; // 0x0108560c
extern const float kFloat_10_01085610 = 1e+01f; // 0x01085610
extern const float kFloat_16_01085614 = 16.0f; // 0x01085614
extern const float kFloat_32_01085618 = 32.0f; // 0x01085618
extern const char iAIThread1HWThread_key[] = "iAIThread1HWThread:General"; // 0x010856b4
extern const char iAIThread2HWThread_key[] = "iAIThread2HWThread:General"; // 0x010856d0
extern const float kDataBlock_010856ec[2] = {0.0f, 3.402823466e+38f}; // 0x010856ec
extern const float NI_PI_010856f4 = 3.1415927f; // 0x010856f4
extern const float ISQRT_NEIGHBORHOOD_010856f8 = 0.959066f; // 0x010856f8
extern const float ISQRT_SCALE_010856fc[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x010856fc
extern const float kFloat_10_01085720 = 1e+01f; // 0x01085720
extern const char bRunDetectionDuringRendering_key[] = "bRunDetectionDuringRendering:General"; // 0x01085898
extern const char bRunActorMovementDuringRendering_key[] = "bRunActorMovementDuringRendering:General"; // 0x010858c0
extern const char bUseThreadedAI_key[] = "bUseThreadedAI:General"; // 0x010858ec
extern const float xg_1085910 = 3.402823466e+38f; // 0x01085910
extern const float NI_PI_01085914 = 3.1415927f; // 0x01085914
extern const float ISQRT_NEIGHBORHOOD_01085918 = 0.959066f; // 0x01085918
extern const float ISQRT_SCALE_0108591c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108591c
extern const float kFloat_10_01085940 = 1e+01f; // 0x01085940
extern const float kFloat_m1024 = -1024.0f; // 0x01085c58
extern const char str_AIAnArrowThinksItIsCollidingWithAn[] = "AI: An arrow thinks it is colliding with an Actor, but there is no Actor in the collision data!"; // 0x01085c90
extern const char str_AICollisionObjectCountHasChangedOn[] = "AI: Collision object count has changed on object %s %08"; // 0x01085d9c
extern const char str_MiddleLow[] = "Middle Low"; // 0x01085dd4
extern const char str_MiddleHigh[] = "Middle High"; // 0x01085de0
extern const float kFloat_3p40282e38 = 3.402823466e+38f; // 0x01085df0
extern const float NI_PI_01085df4 = 3.1415927f; // 0x01085df4
extern const float ISQRT_NEIGHBORHOOD_01085df8 = 0.959066f; // 0x01085df8
extern const float ISQRT_SCALE_01085dfc[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x01085dfc
extern const float kFloat_10_01085e20[2] = {1e+01f, 0.0f}; // 0x01085e20
extern const float kFloat_3p40282e38_01086620 = 3.402823466e+38f; // 0x01086620
extern const float NI_PI_01086624 = 3.1415927f; // 0x01086624
extern const float ISQRT_NEIGHBORHOOD_01086628 = 0.959066f; // 0x01086628
extern const float ISQRT_SCALE_0108662c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108662c
extern const float kFloat_10_01086650 = 1e+01f; // 0x01086650
extern const float kDataBlock_01086764[4] = {0.0f, 0.0f, 0.0f, 3.402823466e+38f}; // 0x01086764
extern const float NI_PI_01086774 = 3.1415927f; // 0x01086774
extern const float ISQRT_NEIGHBORHOOD_01086778 = 0.959066f; // 0x01086778
extern const float ISQRT_SCALE_0108677c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108677c
extern const float kFloat_10_010867a0 = 1e+01f; // 0x010867a0
extern const char BSDoorHavokController_ms_RTTI_name[] = "BSDoorHavokController"; // 0x010867a4
extern const float kDataBlock_010867bc[2] = {0.0f, 3.402823466e+38f}; // 0x010867bc
extern const float NI_PI_010867c4 = 3.1415927f; // 0x010867c4
extern const float ISQRT_NEIGHBORHOOD_010867c8 = 0.959066f; // 0x010867c8
extern const float ISQRT_SCALE_010867cc[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x010867cc
extern const float kFloat_10_010867f0[2] = {1e+01f, 0.0f}; // 0x010867f0
extern const char BSPlayerDistanceCheckController_ms_RTTI_name[] = "BSPlayerDistanceCheckController"; // 0x010868b0
extern const float NI_PI_010868d0 = 3.1415927f; // 0x010868d0
extern const float ISQRT_NEIGHBORHOOD_010868d4 = 0.959066f; // 0x010868d4
extern const float ISQRT_SCALE_010868d8[10] = {
    1.000311f, 0.0f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f,
    -0.999f, -0.999f}; // 0x010868d8
extern const float kFloat_3p40282e38_01086920 = 3.402823466e+38f; // 0x01086920
extern const float NI_PI_01086924 = 3.1415927f; // 0x01086924
extern const float ISQRT_NEIGHBORHOOD_01086928 = 0.959066f; // 0x01086928
extern const float ISQRT_SCALE_0108692c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108692c
extern const float kFloat_10_01086950[2] = {1e+01f, 0.0f}; // 0x01086950
extern const float NI_PI_01086f58[3] = {3.1415927f, 0.0f, 3.402823466e+38f}; // 0x01086f58
extern const float NI_PI_01086f64 = 3.1415927f; // 0x01086f64
extern const float ISQRT_NEIGHBORHOOD_01086f68 = 0.959066f; // 0x01086f68
extern const float ISQRT_SCALE_01086f6c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x01086f6c
extern const float kFloat_10_01086f90[2] = {1e+01f, 0.0f}; // 0x01086f90
extern const float kDataBlock_01087588[3] = {0.0f, 0.0f, 3.402823466e+38f}; // 0x01087588
extern const float NI_PI_01087594 = 3.1415927f; // 0x01087594
extern const float ISQRT_NEIGHBORHOOD_01087598 = 0.959066f; // 0x01087598
extern const float ISQRT_SCALE_0108759c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108759c
extern const float kFloat_10_010875c0[5] = {1e+01f, 0.0f, 0.0f, 0.0f, 3.402823466e+38f}; // 0x010875c0
extern const float NI_PI_010875d4 = 3.1415927f; // 0x010875d4
extern const float ISQRT_NEIGHBORHOOD_010875d8 = 0.959066f; // 0x010875d8
extern const float ISQRT_SCALE_010875dc[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x010875dc
extern const float kFloat_10_01087600 = 1e+01f; // 0x01087600
extern const float NI_PI_01087690 = 3.1415927f; // 0x01087690
extern const float ISQRT_NEIGHBORHOOD_01087694 = 0.959066f; // 0x01087694
extern const float ISQRT_SCALE_01087698 = 1.000311f; // 0x01087698
extern const float kFloat_10_0108769c[9] = {
    1e+01f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108769c
extern const float kFloat_3p40282e38_01087710 = 3.402823466e+38f; // 0x01087710
extern const float NI_PI_01087714 = 3.1415927f; // 0x01087714
extern const float ISQRT_NEIGHBORHOOD_01087718 = 0.959066f; // 0x01087718
extern const float ISQRT_SCALE_0108771c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108771c
extern const float kFloat_10_01087740 = 1e+01f; // 0x01087740
extern const char str_ReloadLoop[] = "Reload Loop"; // 0x01087744
extern const char str_ReloadLoopEnd[] = "Reload Loop End"; // 0x01087750
extern const char str_ReloadLoopStart[] = "Reload Loop Start"; // 0x01087760
extern const char str_ScriptAnimation[] = "Script Animation"; // 0x01087774
extern const char str_SpecialIdle[] = "Special Idle"; // 0x01087788
extern const char str_LowerBodyAnim[] = "Lower Body Anim"; // 0x01087798
extern const char str_Dodge[] = "Dodge"; // 0x010877a8
extern const char str_AttackThrowAttach[] = "Attack Throw Attach"; // 0x010877b0
extern const char str_AttackThrow[] = "Attack Throw"; // 0x010877c4
extern const char str_AttackFollowThrough[] = "Attack Follow Through"; // 0x010877d4
extern const char str_AttackEject[] = "Attack Eject"; // 0x010877ec
extern const char str_UnequipWeapon[] = "Unequip Weapon"; // 0x010877fc
extern const char str_EquipWeapon[] = "Equip Weapon"; // 0x0108780c
extern const float kFloat_3p40282e38_01087820 = 3.402823466e+38f; // 0x01087820
extern const float NI_PI_01087824 = 3.1415927f; // 0x01087824
extern const float ISQRT_NEIGHBORHOOD_01087828 = 0.959066f; // 0x01087828
extern const float ISQRT_SCALE_0108782c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108782c
extern const float kFloat_10_01087850 = 1e+01f; // 0x01087850
extern const float kFloat_16_01087854 = 16.0f; // 0x01087854
extern const float kFloat_32_01087858[2] = {32.0f, 0.0f}; // 0x01087858
extern const double kDouble_0p44444 = 0.44444000720977783; // 0x01088140
extern const char str_UseItemPackageHasAWeaponTargetShould[] = "UseItem package %s has a weapon target; should be UseWeapon."; // 0x01088318
extern const char RunDetectionTimer_arg1[] = "RunDetection"; // 0x01088460
extern const char EvaluateDetectionTimer_arg1[] = "ReconcileDetectionData"; // 0x01088470
extern const char HighUpdateTimer_arg1[] = "HighUpdate"; // 0x01088488
extern const char fHealthBarWidth_key[] = "fHealthBarWidth:GamePlay"; // 0x01088494
extern const char fHealthBarHeight_key[] = "fHealthBarHeight:GamePlay"; // 0x010884b0
extern const char fHealthBarSpeed_key[] = "fHealthBarSpeed:GamePlay"; // 0x010884cc
extern const char fHealthBarFadeOutSpeed_key[] = "fHealthBarFadeOutSpeed:GamePlay"; // 0x010884e8
extern const char fHealthBarEmittanceTime_key[] = "fHealthBarEmittanceTime:GamePlay"; // 0x01088508
extern const char fHealthBarEmittanceFadeTime_key[] = "fHealthBarEmittanceFadeTime:GamePlay"; // 0x0108852c
extern const char fINIDetectDoorsForPathingTime_key[] = "fINIDetectDoorsForPathingTime:Pathing"; // 0x01088554
extern const float kDataBlock_0108857c[2] = {0.0f, 3.402823466e+38f}; // 0x0108857c
extern const float NI_PI_01088584 = 3.1415927f; // 0x01088584
extern const float ISQRT_NEIGHBORHOOD_01088588 = 0.959066f; // 0x01088588
extern const float ISQRT_SCALE_0108858c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108858c
extern const float kFloat_10_010885b0 = 1e+01f; // 0x010885b0
extern const float kDataBlock_01088694[4] = {0.0f, 0.0f, 0.0f, 3.402823466e+38f}; // 0x01088694
extern const float NI_PI_010886a4 = 3.1415927f; // 0x010886a4
extern const float ISQRT_NEIGHBORHOOD_010886a8 = 0.959066f; // 0x010886a8
extern const float ISQRT_SCALE_010886ac[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x010886ac
extern const float kFloat_10_010886d0 = 1e+01f; // 0x010886d0
extern const float kFloat_16_010886d4 = 16.0f; // 0x010886d4
extern const float kFloat_32_010886d8[2] = {32.0f, 0.0f}; // 0x010886d8
extern const double kDouble_3500 = 3500.0; // 0x01088f48
extern const char LowUpdateTimer_arg1[] = "LowUpdate"; // 0x01088fc4
extern const float kFloat_3p40282e38_01089010 = 3.402823466e+38f; // 0x01089010
extern const float NI_PI_01089014 = 3.1415927f; // 0x01089014
extern const float ISQRT_NEIGHBORHOOD_01089018 = 0.959066f; // 0x01089018
extern const float ISQRT_SCALE_0108901c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108901c
extern const float kFloat_10_01089040[2] = {1e+01f, 0.0f}; // 0x01089040
extern const char fAimUpDegrees_key[] = "fAimUpDegrees:Combat"; // 0x01089b2c
extern const char fAimDownDegrees_key[] = "fAimDownDegrees:Combat"; // 0x01089b44
extern const char fAimChaseLookingMult_key[] = "fAimChaseLookingMult:Combat"; // 0x01089b5c
extern const char MiddleHighUpdateTimer_arg1[] = "MiddleHighUpdate"; // 0x01089b78
extern const float kDataBlock_01089b8c[2] = {0.0f, 3.402823466e+38f}; // 0x01089b8c
extern const float NI_PI_01089b94 = 3.1415927f; // 0x01089b94
extern const float ISQRT_NEIGHBORHOOD_01089b98 = 0.959066f; // 0x01089b98
extern const float ISQRT_SCALE_01089b9c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x01089b9c
extern const float kFloat_10_01089bc0[2] = {1e+01f, 0.0f}; // 0x01089bc0
extern const char MiddleLowUpdateTimer_arg1[] = "MiddleLowUpdate"; // 0x0108a434
extern const float kDataBlock_0108a444[4] = {0.0f, 0.0f, 0.0f, 3.402823466e+38f}; // 0x0108a444
extern const float NI_PI_0108a454 = 3.1415927f; // 0x0108a454
extern const float ISQRT_NEIGHBORHOOD_0108a458 = 0.959066f; // 0x0108a458
extern const float ISQRT_SCALE_0108a45c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108a45c
extern const float kFloat_10_0108a480 = 1e+01f; // 0x0108a480
extern const float kFloat_16_0108a484 = 16.0f; // 0x0108a484
extern const float kFloat_32_0108a488 = 32.0f; // 0x0108a488
extern const char fDBVoiceAttenuationIn2D_key[] = "fDBVoiceAttenuationIn2D:Audio"; // 0x0108a7fc
extern const char bBackgroundLoadLipFiles_key[] = "bBackgroundLoadLipFiles:BackgroundLoad"; // 0x0108a81c
extern const char fQuadrupedPitchMult_key[] = "fQuadrupedPitchMult:HAVOK"; // 0x0108a844
extern const char iHavokSkipFrameCountTEST_key[] = "iHavokSkipFrameCountTEST:Havok"; // 0x0108a860
extern const float NI_PI_0108a880 = 3.1415927f; // 0x0108a880
extern const char str_FastReloadPerk[] = "FastReloadPerk"; // 0x0108a884
extern const char str_LevelUp[] = "LevelUp"; // 0x0108a894
extern const float kFloat_3p40282e38_0108a8a0 = 3.402823466e+38f; // 0x0108a8a0
extern const float NI_PI_0108a8a4 = 3.1415927f; // 0x0108a8a4
extern const float ISQRT_NEIGHBORHOOD_0108a8a8 = 0.959066f; // 0x0108a8a8
extern const float ISQRT_SCALE_0108a8ac[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108a8ac
extern const float kFloat_10_0108a8d0 = 1e+01f; // 0x0108a8d0
extern const float kFloat_16_0108a8d4 = 16.0f; // 0x0108a8d4
extern const float kFloat_32_0108a8d8 = 32.0f; // 0x0108a8d8
extern const char str_LoadingAreaPlayer[] = "Loading Area (Player)..."; // 0x0108b028
extern const float kFloat_4p25 = 4.25f; // 0x0108b044
extern const double kDouble_0p02 = 0.019999999552965164; // 0x0108b048
extern const char str_NPCHumanCrouchDown[] = "NPCHumanCrouchDown"; // 0x0108b050
extern const char str_NPCHumanCrouchUp[] = "NPCHumanCrouchUp"; // 0x0108b064
extern const char str_TurboDOF50[] = "TurboDOF50"; // 0x0108b078
extern const float kFloat_3p33333 = 3.3333333f; // 0x0108b084
extern const char str_UIVATSLOOP[] = "UIVATSLOOP"; // 0x0108b088
extern const double kDouble_m1p5708 = -1.5707963705062866; // 0x0108b098
extern const char str_MODELPlayerCharacterSet3D0Called[] = "MODEL: PlayerCharacter::Set3D( 0 ) called before the game was over."; // 0x0108b130
extern const char kPoisonConfirmPromptFormat[] = "%s%s?"; // 0x0108b3b4
extern const char str_LocomotionHurtIdleAnims[] = "\\Locomotion\\Hurt\\IdleAnims"; // 0x0108b3bc
extern const char str_LocomotionIdleAnims[] = "\\Locomotion\\IdleAnims"; // 0x0108b3d8
extern const char bSetDemigodMode_key[] = "bSetDemigodMode:GamePlay"; // 0x0108b4e8
extern const char bInstantLevelUp_key[] = "bInstantLevelUp:GamePlay"; // 0x0108b504
extern const char bHealthBarShowing_key[] = "bHealthBarShowing:GamePlay"; // 0x0108b520
extern const char bEssentialTakeNoDamage_key[] = "bEssentialTakeNoDamage:GamePlay"; // 0x0108b53c
extern const char bAllowHavokGrabTheLiving_key[] = "bAllowHavokGrabTheLiving:GamePlay"; // 0x0108b55c
extern const char iActorsDismemberedPerFrame_key[] = "iActorsDismemberedPerFrame:GamePlay"; // 0x0108b580
extern const char bTrackProgress_key[] = "bTrackProgress:GamePlay"; // 0x0108b5a4
extern const char iKillCamera_key[] = "iKillCamera:GamePlay"; // 0x0108b5d8
extern const char iDifficulty_key[] = "iDifficulty:GamePlay"; // 0x0108b5f0
extern const char bShowQuestMarkers_key[] = "bShowQuestMarkers:GamePlay"; // 0x0108b608
extern const char sTrackProgressPath_key[] = "sTrackProgressPath:GamePlay"; // 0x0108b624
extern const char sTrackProgressPath_default[] = "\\\\vault2\\Fallout\\LevelData\\"; // 0x0108b640
extern const char fCameraCasterSize_key[] = "fCameraCasterSize:HAVOK"; // 0x0108b65c
extern const char fCameraCasterPlayerSize_key[] = "fCameraCasterPlayerSize:HAVOK"; // 0x0108b674
extern const char fUFOCamSpeedMult_key[] = "fUFOCamSpeedMult:Controls"; // 0x0108b694
extern const char bShowGunTarget_key[] = "bShowGunTarget:General"; // 0x0108b6b0
extern const char fAnalogMaxRunZonePercent_key[] = "fAnalogMaxRunZonePercent:Controls"; // 0x0108b6c8
extern const char fAnalogRunZonePercent_key[] = "fAnalogRunZonePercent:Controls"; // 0x0108b6ec
extern const char fMinAnalogWalkSpeed_key[] = "fMinAnalogWalkSpeed:Controls"; // 0x0108b70c
extern const char fMaxAnalogWalkSpeed_key[] = "fMaxAnalogWalkSpeed:Controls"; // 0x0108b72c
extern const char fMinAnalogRunSpeed_key[] = "fMinAnalogRunSpeed:Controls"; // 0x0108b74c
extern const char fMaxAnalogRunSpeed_key[] = "fMaxAnalogRunSpeed:Controls"; // 0x0108b768
extern const char iJoystickMoveFrontBack_key[] = "iJoystickMoveFrontBack:Controls"; // 0x0108b784
extern const char iJoystickMoveLeftRight_key[] = "iJoystickMoveLeftRight:Controls"; // 0x0108b7a4
extern const char iJoystickLookUpDown_key[] = "iJoystickLookUpDown:Controls"; // 0x0108b7c4
extern const char iJoystickLookLeftRight_key[] = "iJoystickLookLeftRight:Controls"; // 0x0108b7e4
extern const char fMouseSensitivity_key[] = "fMouseSensitivity:Controls"; // 0x0108b804
extern const char fJoystickMoveFBMult_key[] = "fJoystickMoveFBMult:Controls"; // 0x0108b820
extern const char fJoystickMoveLRMult_key[] = "fJoystickMoveLRMult:Controls"; // 0x0108b840
extern const char fJoystickLookUDMult_key[] = "fJoystickLookUDMult:Controls"; // 0x0108b860
extern const char fJoystickLookLRMult_key[] = "fJoystickLookLRMult:Controls"; // 0x0108b880
extern const char fPC360ControllerMouseXMult_key[] = "fPC360ControllerMouseXMult"; // 0x0108b8a0
extern const float fPC360ControllerMouseXMult_default = 1.6e+03f; // 0x0108b8bc
extern const char fPC360ControllerMouseYMult_key[] = "fPC360ControllerMouseYMult"; // 0x0108b8c0
extern const float fPC360ControllerMouseYMult_default = -1.6e+03f; // 0x0108b8dc
extern const char bInvertYValues_key[] = "bInvertYValues:Controls"; // 0x0108b8e0
extern const char fDlgFocus_key[] = "fDlgFocus:Interface"; // 0x0108b8f8
extern const float fDlgFocus_default = 3.2f; // 0x0108b90c
extern const char fDlgLookDegStart_key[] = "fDlgLookDegStart:Interface"; // 0x0108b910
extern const float fDlgLookDegStart_default = 13.0f; // 0x0108b92c
extern const char fDlgLookDegStop_key[] = "fDlgLookDegStop:Interface"; // 0x0108b930
extern const char fDlgHeadingDegStart_key[] = "fDlgHeadingDegStart:Interface"; // 0x0108b94c
extern const char fDlgHeadingDegStop_key[] = "fDlgHeadingDegStop:Interface"; // 0x0108b96c
extern const char fDlgLookAdj_key[] = "fDlgLookAdj:Interface"; // 0x0108b98c
extern const char fDlgLookMult_key[] = "fDlgLookMult:Interface"; // 0x0108b9a4
extern const char bDisablePlayerCollision_key[] = "bDisablePlayerCollision:HAVOK"; // 0x0108b9bc
extern const char bIronSightsZoomEnable_key[] = "bIronSightsZoomEnable:Combat"; // 0x0108b9dc
extern const char fIronSightsZoomDefault_key[] = "fIronSightsZoomDefault:Combat"; // 0x0108b9fc
extern const char fZoom3rdPersonSnapDist_key[] = "fZoom3rdPersonSnapDist:General"; // 0x0108ba1c
extern const char iHoursToSleep_key[] = "iHoursToSleep:General"; // 0x0108ba3c
extern const char bBorderRegionsEnabled_key[] = "bBorderRegionsEnabled:General"; // 0x0108ba54
extern const char bGamePadRumble_key[] = "bGamePadRumble:Controls"; // 0x0108ba74
extern const char fForwardBias_key[] = "fForwardBias:Controls"; // 0x0108ba8c
extern const char fXenonMinLookSpeed_key[] = "fXenonMinLookSpeed:Controls"; // 0x0108baa4
extern const char fXenonHorizLookSpeed_key[] = "fXenonHorizLookSpeed:Controls"; // 0x0108bac0
extern const char fXenonVertLookSpeed_key[] = "fXenonVertLookSpeed:Controls"; // 0x0108bae0
extern const char iXenonHorizLookAccel_key[] = "iXenonHorizLookAccel:Controls"; // 0x0108bb00
extern const char iXenonVertLookAccel_key[] = "iXenonVertLookAccel:Controls"; // 0x0108bb20
extern const char bAlwaysRunByDefault_key[] = "bAlwaysRunByDefault:Controls"; // 0x0108bb40
extern const char fPlayerCharacterTurnMult_key[] = "fPlayerCharacterTurnMult:Controls"; // 0x0108bb60
extern const char bDisableAutoVanityMode_key[] = "bDisableAutoVanityMode:General"; // 0x0108bb84
extern const char str_PROCEDUREDONE[] = "PROCEDURE_DONE"; // 0x0108bba4
extern const char str_PROCEDUREBACKUP[] = "PROCEDURE_BACK_UP"; // 0x0108bbb4
extern const char str_PROCEDURECANNIBALFEED[] = "PROCEDURE_CANNIBAL_FEED"; // 0x0108bbc8
extern const char str_PROCEDUREMOVEMENTBLOCKED[] = "PROCEDURE_MOVEMENT_BLOCKED"; // 0x0108bbe0
extern const char str_PROCEDUREUSEWEAPON[] = "PROCEDURE_USE_WEAPON"; // 0x0108bbfc
extern const char str_PROCEDUREDIALOGUEACTIVATE[] = "PROCEDURE_DIALOGUE_ACTIVATE"; // 0x0108bc14
extern const char str_PROCEDUREALERTSEARCH[] = "PROCEDURE_ALERT_SEARCH"; // 0x0108bc30
extern const char str_PROCEDUREGUARD[] = "PROCEDURE_GUARD"; // 0x0108bc48
extern const char str_PROCEDUREGRENADEMINEPICKUPTHROW[] = "PROCEDURE_GRENADE_MINE_PICKUP_THROW"; // 0x0108bc58
extern const char str_PROCEDUREEXPLOSIONREACTION[] = "PROCEDURE_EXPLOSION_REACTION"; // 0x0108bc7c
extern const char str_PROCEDUREPATROL[] = "PROCEDURE_PATROL"; // 0x0108bc9c
extern const char str_PROCEDUREUSEIDLEMARKER[] = "PROCEDURE_USE_IDLE_MARKER"; // 0x0108bcb0
extern const char str_PROCEDURESANDBOX[] = "PROCEDURE_SANDBOX"; // 0x0108bccc
extern const char str_PROCEDURETAKEBACKITEM[] = "PROCEDURE_TAKE_BACK_ITEM"; // 0x0108bce0
extern const char str_PROCEDUREUNEQUIPARMOR[] = "PROCEDURE_UNEQUIP_ARMOR"; // 0x0108bcfc
extern const char str_PROCEDUREAVOIDRADIATION[] = "PROCEDURE_AVOID_RADIATION"; // 0x0108bd14
extern const char str_PROCEDURESUMMONCREATUREDEFEND[] = "PROCEDURE_SUMMON_CREATURE_DEFEND"; // 0x0108bd30
extern const char str_PROCEDURECLEARMOUNTPOSITION[] = "PROCEDURE_CLEAR_MOUNT_POSITION"; // 0x0108bd54
extern const char str_PROCEDURESEARCH[] = "PROCEDURE_SEARCH"; // 0x0108bd74
extern const char str_PROCEDUREREMOVEWORNITEMS[] = "PROCEDURE_REMOVE_WORN_ITEMS"; // 0x0108bd88
extern const char str_PROCEDUREFLEENONCOMBAT[] = "PROCEDURE_FLEE_NON_COMBAT"; // 0x0108bda4
extern const char str_PROCEDURECHOOSECAST[] = "PROCEDURE_CHOOSE_CAST"; // 0x0108bdc0
extern const char str_PROCEDUREWAITFORSPELL[] = "PROCEDURE_WAIT_FOR_SPELL"; // 0x0108bdd8
extern const char str_PROCEDURESURFACE[] = "PROCEDURE_SURFACE"; // 0x0108bdf4
extern const char str_PROCEDUREAMBUSHWAIT[] = "PROCEDURE_AMBUSH_WAIT"; // 0x0108be08
extern const char str_PROCEDUREFEED[] = "PROCEDURE_FEED"; // 0x0108be20
extern const char str_PROCEDUREUSEITEMAT[] = "PROCEDURE_USE_ITEM_AT"; // 0x0108be30
extern const char str_PROCEDUREACCOMPANY[] = "PROCEDURE_ACCOMPANY"; // 0x0108be48
extern const char str_PROCEDURENOTIFY[] = "PROCEDURE_NOTIFY"; // 0x0108be5c
extern const char str_PROCEDUREDONOTHING[] = "PROCEDURE_DO_NOTHING"; // 0x0108be70
extern const char str_PROCEDUREDISMOUNTHORSE[] = "PROCEDURE_DISMOUNT_HORSE"; // 0x0108be88
extern const char str_PROCEDUREMOUNTHORSE[] = "PROCEDURE_MOUNT_HORSE"; // 0x0108bea4
extern const char str_PROCEDUREGETUP[] = "PROCEDURE_GET_UP"; // 0x0108bebc
extern const char str_PROCEDUREWARN[] = "PROCEDURE_WARN"; // 0x0108bed0
extern const char str_PROCEDUREGREETDEAD[] = "PROCEDURE_GREET_DEAD"; // 0x0108bee0
extern const char str_PROCEDUREOBSERVEDIALOGUE[] = "PROCEDURE_OBSERVE_DIALOGUE"; // 0x0108bef8
extern const char str_PROCEDUREOBSERVECOMBAT[] = "PROCEDURE_OBSERVE_COMBAT"; // 0x0108bf14
extern const char str_PROCEDURECREATEFOLLOW[] = "PROCEDURE_CREATE_FOLLOW"; // 0x0108bf30
extern const char str_PROCEDUREGREET[] = "PROCEDURE_GREET"; // 0x0108bf48
extern const char str_PROCEDUREPURSUE[] = "PROCEDURE_PURSUE"; // 0x0108bf58
extern const char str_PROCEDURETRAVELTARGET[] = "PROCEDURE_TRAVEL_TARGET"; // 0x0108bf6c
extern const char str_PROCEDUREWAIT[] = "PROCEDURE_WAIT"; // 0x0108bf84
extern const char str_PROCEDUREDIALOGUE[] = "PROCEDURE_DIALOGUE"; // 0x0108bf94
extern const char str_PROCEDUREYIELD[] = "PROCEDURE_YIELD"; // 0x0108bfa8
extern const char str_PROCEDUREFLEE[] = "PROCEDURE_FLEE"; // 0x0108bfb8
extern const char str_PROCEDURECOMBAT[] = "PROCEDURE_COMBAT"; // 0x0108bfc8
extern const char str_PROCEDUREALARM[] = "PROCEDURE_ALARM"; // 0x0108bfdc
extern const char str_PROCEDUREESCORT[] = "PROCEDURE_ESCORT"; // 0x0108bfec
extern const char str_PROCEDUREFOLLOW[] = "PROCEDURE_FOLLOW"; // 0x0108c000
extern const char str_PROCEDUREEAT[] = "PROCEDURE_EAT"; // 0x0108c014
extern const char str_PROCEDURESLEEP[] = "PROCEDURE_SLEEP"; // 0x0108c024
extern const char str_PROCEDUREACQUIRE[] = "PROCEDURE_ACQUIRE"; // 0x0108c034
extern const char str_PROCEDUREACTIVATE[] = "PROCEDURE_ACTIVATE"; // 0x0108c048
extern const char str_PROCEDUREWANDER[] = "PROCEDURE_WANDER"; // 0x0108c05c
extern const char str_PROCEDURETRAVEL[] = "PROCEDURE_TRAVEL"; // 0x0108c070
extern const float kDataBlock_0108c084[4] = {0.0f, 0.0f, 0.0f, 3.402823466e+38f}; // 0x0108c084
extern const float NI_PI_0108c094 = 3.1415927f; // 0x0108c094
extern const float ISQRT_NEIGHBORHOOD_0108c098 = 0.959066f; // 0x0108c098
extern const float ISQRT_SCALE_0108c09c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108c09c
extern const float kFloat_10_0108c0c0 = 1e+01f; // 0x0108c0c0
extern const float kDataBlock_0108c0d4[4] = {0.0f, 0.0f, 0.0f, 3.402823466e+38f}; // 0x0108c0d4
extern const float NI_PI_0108c0e4 = 3.1415927f; // 0x0108c0e4
extern const float ISQRT_NEIGHBORHOOD_0108c0e8 = 0.959066f; // 0x0108c0e8
extern const float ISQRT_SCALE_0108c0ec[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108c0ec
extern const float kFloat_10_0108c110 = 1e+01f; // 0x0108c110
extern const float kFloat_16_0108c114 = 16.0f; // 0x0108c114
extern const float kFloat_32_0108c118 = 32.0f; // 0x0108c118
extern const double kDouble_100000 = 100000.0; // 0x0108c160
extern const char iLowProcessingMilliseconds_key[] = "iLowProcessingMilliseconds"; // 0x0108c288
extern const char bRunMiddleLowLevelProcess_key[] = "bRunMiddleLowLevelProcess:General"; // 0x0108c2a4
extern const char bTaskletActorSceneGraphUpdates_key[] = "bTaskletActorSceneGraphUpdates:General"; // 0x0108c2c8
extern const char bTaskletActorAnimMovementUpdates_key[] = "bTaskletActorAnimMovementUpdates:General"; // 0x0108c2f0
extern const char bTaskletTempEffectsUpdate_key[] = "bTaskletTempEffectsUpdate:General"; // 0x0108c31c
extern const float kFloat_3p40282e38_0108c340 = 3.402823466e+38f; // 0x0108c340
extern const float NI_PI_0108c344 = 3.1415927f; // 0x0108c344
extern const float ISQRT_NEIGHBORHOOD_0108c348 = 0.959066f; // 0x0108c348
extern const float ISQRT_SCALE_0108c34c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108c34c
extern const float kFloat_10_0108c370[5] = {1e+01f, 0.0f, 0.0f, 0.0f, 3.402823466e+38f}; // 0x0108c370
extern const float NI_PI_0108c384 = 3.1415927f; // 0x0108c384
extern const float ISQRT_NEIGHBORHOOD_0108c388 = 0.959066f; // 0x0108c388
extern const float ISQRT_SCALE_0108c38c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108c38c
extern const float kFloat_10_0108c3b0 = 1e+01f; // 0x0108c3b0
extern const char str_COMBATACTIONAPPROACHTARGET[] = "COMBAT_ACTION_APPROACH_TARGET"; // 0x0108c6f4
extern const char str_COMBATACTIONHIDE[] = "COMBAT_ACTION_HIDE"; // 0x0108c714
extern const char str_COMBATACTIONACQUIRELINEOFSIGHT[] = "COMBAT_ACTION_ACQUIRE_LINE_OF_SIGHT"; // 0x0108c728
extern const char str_COMBATACTIONUSECOMBATITEM[] = "COMBAT_ACTION_USE_COMBAT_ITEM"; // 0x0108c74c
extern const char str_COMBATACTIONACTIVATECOMBATITEM[] = "COMBAT_ACTION_ACTIVATE_COMBAT_ITEM"; // 0x0108c76c
extern const char str_COMBATACTIONFLEE[] = "COMBAT_ACTION_FLEE"; // 0x0108c790
extern const char str_COMBATACTIONIGNOREBLOCKEDTARGET[] = "COMBAT_ACTION_IGNORE_BLOCKED_TARGET"; // 0x0108c7a4
extern const char str_COMBATACTIONDODGE[] = "COMBAT_ACTION_DODGE"; // 0x0108c7c8
extern const char str_COMBATACTIONINVESTIGATE[] = "COMBAT_ACTION_INVESTIGATE"; // 0x0108c7dc
extern const char str_COMBATACTIONSEARCH[] = "COMBAT_ACTION_SEARCH"; // 0x0108c7f8
extern const char str_COMBATACTIONAVOIDTHREAT[] = "COMBAT_ACTION_AVOID_THREAT"; // 0x0108c810
extern const char str_COMBATACTIONSWITCHWEAPON[] = "COMBAT_ACTION_SWITCH_WEAPON"; // 0x0108c82c
extern const char str_COMBATACTIONDRAWWEAPON[] = "COMBAT_ACTION_DRAW_WEAPON"; // 0x0108c848
extern const char str_COMBATACTIONMOVEANDATTACKGRENADE[] = "COMBAT_ACTION_MOVE_AND_ATTACK_GRENADE"; // 0x0108c864
extern const char str_COMBATACTIONMOVEANDATTACKRANGED[] = "COMBAT_ACTION_MOVE_AND_ATTACK_RANGED_EXPLOSIVE"; // 0x0108c88c
extern const char str_COMBATACTIONMOVEANDATTACKRANGED_0108c8bc[] = "COMBAT_ACTION_MOVE_AND_ATTACK_RANGED"; // 0x0108c8bc
extern const char str_COMBATACTIONMOVEANDSWITCHTOMELEE[] = "COMBAT_ACTION_MOVE_AND_SWITCH_TO_MELEE"; // 0x0108c8e4
extern const char str_COMBATACTIONMOVE[] = "COMBAT_ACTION_MOVE"; // 0x0108c90c
extern const char str_COMBATACTIONATTACKHANDTOHAND[] = "COMBAT_ACTION_ATTACK_HAND_TO_HAND"; // 0x0108c920
extern const char str_COMBATACTIONATTACKMELEE[] = "COMBAT_ACTION_ATTACK_MELEE"; // 0x0108c944
extern const char str_COMBATACTIONATTACKGRENADEFROMCOVER[] = "COMBAT_ACTION_ATTACK_GRENADE_FROM_COVER"; // 0x0108c960
extern const char str_COMBATACTIONATTACKGRENADEFLUSHTARGET[] = "COMBAT_ACTION_ATTACK_GRENADE_FLUSH_TARGET"; // 0x0108c988
extern const char str_COMBATACTIONATTACKGRENADE[] = "COMBAT_ACTION_ATTACK_GRENADE"; // 0x0108c9b4
extern const char str_COMBATACTIONATTACKRANGEDFROMCOVER[] = "COMBAT_ACTION_ATTACK_RANGED_FROM_COVER"; // 0x0108c9d4
extern const char str_COMBATACTIONATTACKRANGED[] = "COMBAT_ACTION_ATTACK_RANGED"; // 0x0108c9fc
extern const char str_COMBATACTIONATTACKRANGEDEXPLOSIVE[] = "COMBAT_ACTION_ATTACK_RANGED_EXPLOSIVE_FROM_COVER"; // 0x0108ca18
extern const char str_COMBATACTIONATTACKRANGEDEXPLOSIVE_0108ca4c[] = "COMBAT_ACTION_ATTACK_RANGED_EXPLOSIVE"; // 0x0108ca4c
extern const float kFloat_3p40282e38_0108ca80 = 3.402823466e+38f; // 0x0108ca80
extern const float NI_PI_0108ca84 = 3.1415927f; // 0x0108ca84
extern const float ISQRT_NEIGHBORHOOD_0108ca88 = 0.959066f; // 0x0108ca88
extern const float ISQRT_SCALE_0108ca8c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108ca8c
extern const float kFloat_10_0108cab0 = 1e+01f; // 0x0108cab0
extern const float kFloat_3p40282e38_0108cb10 = 3.402823466e+38f; // 0x0108cb10
extern const float NI_PI_0108cb14 = 3.1415927f; // 0x0108cb14
extern const float ISQRT_NEIGHBORHOOD_0108cb18 = 0.959066f; // 0x0108cb18
extern const float ISQRT_SCALE_0108cb1c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108cb1c
extern const float kFloat_10_0108cb40 = 1e+01f; // 0x0108cb40
extern const float kFloat_16_0108cb44 = 16.0f; // 0x0108cb44
extern const float kFloat_32_0108cb48 = 32.0f; // 0x0108cb48
extern const char str_Fleeing[] = "Fleeing"; // 0x0108cdf0
extern const char str_Searching[] = "Searching"; // 0x0108cdf8
extern const char str_Investigating[] = "Investigating"; // 0x0108ce04
extern const char str_Pursuing[] = "Pursuing"; // 0x0108ce14
extern const char str_Attacking[] = "Attacking"; // 0x0108ce20
extern const float kDataBlock_0108ce2c[2] = {0.0f, 3.402823466e+38f}; // 0x0108ce2c
extern const float NI_PI_0108ce34 = 3.1415927f; // 0x0108ce34
extern const float ISQRT_NEIGHBORHOOD_0108ce38 = 0.959066f; // 0x0108ce38
extern const float ISQRT_SCALE_0108ce3c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108ce3c
extern const float kFloat_10_0108ce60 = 1e+01f; // 0x0108ce60
extern const float kFloat_16_0108ce64 = 16.0f; // 0x0108ce64
extern const float kFloat_32_0108ce68[2] = {32.0f, 0.0f}; // 0x0108ce68
extern const char str_Space[] = "Space: %s"; // 0x0108cfe4
extern const char CombatAIPlanning_arg1[] = "Planning"; // 0x0108d014
extern const char bDebugCombatAttackerText_key[] = "bDebugCombatAttackerText:Combat"; // 0x0108d020
extern const char bDebugCombatGuardRadius_key[] = "bDebugCombatGuardRadius:Combat"; // 0x0108d040
extern const char bDebugCombatArea_key[] = "bDebugCombatArea:Combat"; // 0x0108d060
extern const char bDebugCombatUnreachableLocations_key[] = "bDebugCombatUnreachableLocations:Combat"; // 0x0108d078
extern const float kFloat_3p40282e38_0108d0a0 = 3.402823466e+38f; // 0x0108d0a0
extern const float NI_PI_0108d0a4 = 3.1415927f; // 0x0108d0a4
extern const float ISQRT_NEIGHBORHOOD_0108d0a8 = 0.959066f; // 0x0108d0a8
extern const float ISQRT_SCALE_0108d0ac = 1.000311f; // 0x0108d0ac
extern const float kFloat_16_0108d0b0 = 16.0f; // 0x0108d0b0
extern const float kFloat_32_0108d0b4 = 32.0f; // 0x0108d0b4
extern const float kFloat_10_0108d0b8[10] = {
    1e+01f, 0.0f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f,
    -0.999f, -0.999f}; // 0x0108d0b8
extern const char bDebugCombatCoverReservations_key[] = "bDebugCombatCoverReservations:Combat"; // 0x0108d154
extern const char bDebugCombatCoverReservationsText_key[] = "bDebugCombatCoverReservationsText:Combat"; // 0x0108d17c
extern const char bDebugCombatCoverSearch_key[] = "bDebugCombatCoverSearch:Combat"; // 0x0108d1a8
extern const char bDebugCombatCoverSearchText_key[] = "bDebugCombatCoverSearchText:Combat"; // 0x0108d1c8
extern const char bDebugCombatCoverSearch2_key[] = "bDebugCombatCoverSearch2:Combat"; // 0x0108d1ec
extern const float kDataBlock_0108d20c[2] = {0.0f, 3.402823466e+38f}; // 0x0108d20c
extern const float NI_PI_0108d214 = 3.1415927f; // 0x0108d214
extern const float ISQRT_NEIGHBORHOOD_0108d218 = 0.959066f; // 0x0108d218
extern const float ISQRT_SCALE_0108d21c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108d21c
extern const float kFloat_10_0108d240 = 1e+01f; // 0x0108d240
extern const float kFloat_16_0108d244 = 16.0f; // 0x0108d244
extern const float kFloat_32_0108d248 = 32.0f; // 0x0108d248
extern const float kFloat_1p04858e06 = 1048576.0f; // 0x0108d24c
extern const char str_COMBATUnknownDialogueType[] = "COMBAT: Unknown dialogue type %i"; // 0x0108d250
extern const char bDisableCombatDialogue_key[] = "bDisableCombatDialogue:Combat"; // 0x0108d274
extern const char str_COMBATGOALHIDEFROMTARGET[] = "COMBAT_GOAL_HIDE_FROM_TARGET"; // 0x0108d294
extern const char str_COMBATGOALKILLTARGET[] = "COMBAT_GOAL_KILL_TARGET"; // 0x0108d2b4
extern const char str_COMBATGOALFLUSHTARGET[] = "COMBAT_GOAL_FLUSH_TARGET"; // 0x0108d2cc
extern const char str_COMBATGOALFINDTARGET[] = "COMBAT_GOAL_FIND_TARGET"; // 0x0108d2e8
extern const char str_COMBATGOALFLANK[] = "COMBAT_GOAL_FLANK"; // 0x0108d300
extern const char str_COMBATGOALFALLBACK[] = "COMBAT_GOAL_FALLBACK"; // 0x0108d314
extern const char str_COMBATGOALAMBUSH[] = "COMBAT_GOAL_AMBUSH"; // 0x0108d32c
extern const char str_COMBATGOALADVANCE[] = "COMBAT_GOAL_ADVANCE"; // 0x0108d340
extern const char str_COMBATGOALCLUSTER[] = "COMBAT_GOAL_CLUSTER"; // 0x0108d354
extern const char str_COMBATGOALGUARD[] = "COMBAT_GOAL_GUARD"; // 0x0108d368
extern const char str_COMBATGOALREACHDESTINATION[] = "COMBAT_GOAL_REACH_DESTINATION"; // 0x0108d37c
extern const char str_COMBATGOALACTIVATECOMBATITEM[] = "COMBAT_GOAL_ACTIVATE_COMBAT_ITEM"; // 0x0108d39c
extern const char str_COMBATGOALAVOIDTHREATS[] = "COMBAT_GOAL_AVOID_THREATS"; // 0x0108d3c0
extern const char str_COMBATGOALFLEE[] = "COMBAT_GOAL_FLEE"; // 0x0108d3dc
extern const char str_COMBATGOALUSECOMBATITEM[] = "COMBAT_GOAL_USE_COMBAT_ITEM"; // 0x0108d3f0
extern const char str_COMBATGOALSTAYINCOMBATAREA[] = "COMBAT_GOAL_STAY_IN_COMBAT_AREA"; // 0x0108d40c
extern const float kFloat_3p40282e38_0108d42c = 3.402823466e+38f; // 0x0108d42c
extern const float NI_PI_0108d430 = 3.1415927f; // 0x0108d430
extern const float ISQRT_NEIGHBORHOOD_0108d434 = 0.959066f; // 0x0108d434
extern const float ISQRT_SCALE_0108d438 = 1.000311f; // 0x0108d438
extern const float kFloat_3p40282e38_0108d540 = 3.402823466e+38f; // 0x0108d540
extern const float NI_PI_0108d544 = 3.1415927f; // 0x0108d544
extern const float kFloat_16_0108d548 = 16.0f; // 0x0108d548
extern const float kFloat_32_0108d54c[9] = {
    32.0f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108d54c
extern const float ISQRT_NEIGHBORHOOD_0108d570 = 0.959066f; // 0x0108d570
extern const float ISQRT_SCALE_0108d574 = 1.000311f; // 0x0108d574
extern const float kFloat_10_0108d578 = 1e+01f; // 0x0108d578
extern const int g_aabBoxCornerUsesMin[7] = {0x1010101, 0x10001, 257, 0x10100, 1, 1, 0}; // 0x0108d57c
extern const double kDouble_360000 = 360000.0; // 0x0108d598
extern const float kFloat_1p67772e07[2] = {16777216.0f, 0.0f}; // 0x0108d5a0
extern const double kDouble_4p1943e06 = 4194304.0; // 0x0108d658
extern const float kFloat_4p1943e06 = 4194304.0f; // 0x0108d660
extern const char bDebugCombatGroups_key[] = "bDebugCombatGroups:Combat"; // 0x0108d768
extern const char bDebugCombatGroups2_key[] = "bDebugCombatGroups2:Combat"; // 0x0108d784
extern const char bDebugCombatGroupClusters_key[] = "bDebugCombatGroupClusters:Combat"; // 0x0108d7a0
extern const char bDebugCombatSearch_key[] = "bDebugCombatSearch:Combat"; // 0x0108d7c4
extern const char bEncounterZoneTargetRestrict_key[] = "bEncounterZoneTargetRestrict:Combat"; // 0x0108d7e0
extern const char str_ADVANCING[] = "ADVANCING"; // 0x0108d804
extern const char str_AMBUSHING[] = "AMBUSHING"; // 0x0108d810
extern const char str_FALLINGBACK[] = "FALLING BACK"; // 0x0108d81c
extern const char str_FLANKING[] = "FLANKING"; // 0x0108d82c
extern const char str_COMBATGROUPSTRATEGYAMBUSH[] = "COMBAT_GROUP_STRATEGY_AMBUSH"; // 0x0108d838
extern const char str_COMBATGROUPSTRATEGYFLANK[] = "COMBAT_GROUP_STRATEGY_FLANK"; // 0x0108d858
extern const char str_COMBATGROUPSTRATEGYADVANCE[] = "COMBAT_GROUP_STRATEGY_ADVANCE"; // 0x0108d874
extern const char str_COMBATGROUPSTRATEGYFALLBACK[] = "COMBAT_GROUP_STRATEGY_FALLBACK"; // 0x0108d894
extern const float kDataBlock_0108d8b4[4] = {0.0f, 0.0f, 0.0f, 3.402823466e+38f}; // 0x0108d8b4
extern const float NI_PI_0108d8c4 = 3.1415927f; // 0x0108d8c4
extern const float ISQRT_NEIGHBORHOOD_0108d8c8 = 0.959066f; // 0x0108d8c8
extern const float ISQRT_SCALE_0108d8cc[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108d8cc
extern const float kFloat_10_0108d8f0 = 1e+01f; // 0x0108d8f0
extern const float kFloat_16_0108d8f4 = 16.0f; // 0x0108d8f4
extern const float kFloat_32_0108d8f8 = 32.0f; // 0x0108d8f8
extern const char bDisableCombatGroupStrategies_key[] = "bDisableCombatGroupStrategies:Combat"; // 0x0108d988
extern const float kFloat_3p40282e38_0108d9b0 = 3.402823466e+38f; // 0x0108d9b0
extern const float NI_PI_0108d9b4 = 3.1415927f; // 0x0108d9b4
extern const float ISQRT_NEIGHBORHOOD_0108d9b8 = 0.959066f; // 0x0108d9b8
extern const float ISQRT_SCALE_0108d9bc[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108d9bc
extern const float kFloat_10_0108d9e0 = 1e+01f; // 0x0108d9e0
extern const float kFloat_16_0108d9e4 = 16.0f; // 0x0108d9e4
extern const float kFloat_32_0108d9e8[2] = {32.0f, 0.0f}; // 0x0108d9e8
extern const char str_COMBATCouldNotMovePlayerTeammateTo[] = "COMBAT: Could not move player teammate %s (%08X) to the player's new group in CombatManager::SplitPlayerCombatGroup()"; // 0x0108dab0
extern const char bDebugCombatDetectionEvents_key[] = "bDebugCombatDetectionEvents:Combat"; // 0x0108db78
extern const float NI_PI_0108db9c = 3.1415927f; // 0x0108db9c
extern const float ISQRT_NEIGHBORHOOD_0108dba0 = 0.959066f; // 0x0108dba0
extern const float ISQRT_SCALE_0108dba4 = 1.000311f; // 0x0108dba4
extern const float kFloat_3p40282e38_0108dbf0 = 3.402823466e+38f; // 0x0108dbf0
extern const float NI_PI_0108dbf4 = 3.1415927f; // 0x0108dbf4
extern const float ISQRT_NEIGHBORHOOD_0108dbf8 = 0.959066f; // 0x0108dbf8
extern const float ISQRT_SCALE_0108dbfc = 1.000311f; // 0x0108dbfc
extern const char str_ENGAGETARGET[] = "ENGAGE_TARGET"; // 0x0108dce0
extern const char str_USECOMBATITEM[] = "USE_COMBAT_ITEM"; // 0x0108dcf0
extern const char str_SEARCH[] = "SEARCH"; // 0x0108dd00
extern const char str_HIDEFROMTARGET[] = "HIDE_FROM_TARGET"; // 0x0108dd08
extern const char str_ACTIVATEOBJECT[] = "ACTIVATE_OBJECT"; // 0x0108dd1c
extern const char str_BEINCOVER[] = "BE_IN_COVER"; // 0x0108dd2c
extern const char str_MOVETOLOCATION[] = "MOVE_TO_LOCATION"; // 0x0108dd38
extern const char str_SWITCHWEAPON[] = "SWITCH_WEAPON"; // 0x0108dd4c
extern const char str_EVADE[] = "EVADE"; // 0x0108dd5c
extern const char str_ATTACKLOW[] = "ATTACK_LOW"; // 0x0108dd64
extern const char str_ATTACKGRENADE[] = "ATTACK_GRENADE"; // 0x0108dd70
extern const char str_ATTACKMELEE[] = "ATTACK_MELEE"; // 0x0108dd80
extern const char str_ATTACKRANGED[] = "ATTACK_RANGED"; // 0x0108dd90
extern const float NI_PI_0108dda0 = 3.1415927f; // 0x0108dda0
extern const float ISQRT_NEIGHBORHOOD_0108dda4 = 0.959066f; // 0x0108dda4
extern const float ISQRT_SCALE_0108dda8 = 1.000311f; // 0x0108dda8
extern const char str_COMBATCouldNotCreateCombatProcedure[] = "COMBAT: Could not create combat procedure of type %i"; // 0x0108ddac
extern const char str_CombatArea[] = "Combat Area"; // 0x0108dde4
extern const char str_Cluster[] = "Cluster"; // 0x0108ddf0
extern const char str_Destination[] = "Destination"; // 0x0108ddf8
extern const char str_CoverSelected[] = "Cover Selected"; // 0x0108de04
extern const char str_CoverTooFar[] = "Cover too far"; // 0x0108de14
extern const char str_TargetTooFar[] = "Target too far"; // 0x0108de24
extern const char str_CheckMovementFailed[] = "Check Movement Failed"; // 0x0108de34
extern const char str_CoverLocationTypeDifferent[] = "Cover Location type different"; // 0x0108de4c
extern const char str_NoLOSFromFirePosition[] = "No LOS from Fire position"; // 0x0108de6c
extern const char str_TargetHasCoverLOS[] = "Target has Cover LOS"; // 0x0108de88
extern const char str_FireThreatened[] = "Fire Threatened"; // 0x0108dea0
extern const char str_CoverThreatened[] = "Cover Threatened"; // 0x0108deb0
extern const char str_HostilesNear[] = "Hostiles near"; // 0x0108dec4
extern const char str_CanTReserve[] = "Can't reserve"; // 0x0108ded4
extern const char str_TooClose[] = "Too close"; // 0x0108dee4
extern const char str_TooFar[] = "Too far"; // 0x0108def0
extern const char str_LedgeAngleBad[] = "Ledge Angle Bad"; // 0x0108def8
extern const char str_FireLocationInvalid[] = "Fire Location Invalid"; // 0x0108df08
extern const char str_CoverLocationInvalid[] = "Cover Location Invalid"; // 0x0108df20
extern const char str_Unreachable[] = "Unreachable"; // 0x0108df38
extern const char str_NoEdgesAreOpen[] = "No edges are open"; // 0x0108df44
extern const char str_NotConsidered[] = "Not Considered"; // 0x0108df58
extern const float NI_PI_0108df74 = 3.1415927f; // 0x0108df74
extern const float ISQRT_NEIGHBORHOOD_0108df78 = 0.959066f; // 0x0108df78
extern const float ISQRT_SCALE_0108df7c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108df7c
extern const float kFloat_16_0108dfa0 = 16.0f; // 0x0108dfa0
extern const float kFloat_32_0108dfa4 = 32.0f; // 0x0108dfa4
extern const float kFloat_10_0108dfa8 = 1e+01f; // 0x0108dfa8
extern const float kFloat_1e07 = 9999999.0f; // 0x0108dfac
extern const char str_DFallout3PlatformsCommonCodeFallout[] = "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\AI\\Combat\\CombatState.cpp"; // 0x0108dfb0
extern const char str_Target[] = "target"; // 0x0108dff8
extern const char iMaxHiPerfPCTargetCount_key[] = "iMaxHiPerfPCTargetCount:Combat"; // 0x0108e0b4
extern const char iMaxHiPerfNPCTargetCount_key[] = "iMaxHiPerfNPCTargetCount:Combat"; // 0x0108e0d4
extern const char fHiPerfPCTargetLOSTimer_key[] = "fHiPerfPCTargetLOSTimer:Combat"; // 0x0108e0f4
extern const char fLowPerfPCTargetLOSTimer_key[] = "fLowPerfPCTargetLOSTimer:Combat"; // 0x0108e114
extern const char fHiPerfNPCTargetLOSTimer_key[] = "fHiPerfNPCTargetLOSTimer:Combat"; // 0x0108e134
extern const char fLowPerfNPCTargetLOSTimer_key[] = "fLowPerfNPCTargetLOSTimer:Combat"; // 0x0108e154
extern const char CombatAICoverSearch_arg1[] = "Cover Search"; // 0x0108e178
extern const char CombatAIAdvanceSearch_arg1[] = "Advance Search"; // 0x0108e188
extern const char CombatAICombatItemSearch_arg1[] = "Combat Item Search"; // 0x0108e198
extern const float kDataBlock_0108e1ac[2] = {0.0f, 3.402823466e+38f}; // 0x0108e1ac
extern const float NI_PI_0108e1b4 = 3.1415927f; // 0x0108e1b4
extern const float ISQRT_NEIGHBORHOOD_0108e1b8 = 0.959066f; // 0x0108e1b8
extern const float ISQRT_SCALE_0108e1bc[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108e1bc
extern const float kFloat_10_0108e1e0 = 1e+01f; // 0x0108e1e0
extern const char str_DFallout3PlatformsCommonCodeFallout_0108e208[] = "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\AI\\Combat\\CombatTargetMap.cpp"; // 0x0108e208
extern const char bDebugCombatTargets_key[] = "bDebugCombatTargets:Combat"; // 0x0108e294
extern const float kFloat_3p40282e38_0108e2b0 = 3.402823466e+38f; // 0x0108e2b0
extern const float NI_PI_0108e2b4 = 3.1415927f; // 0x0108e2b4
extern const float ISQRT_NEIGHBORHOOD_0108e2b8 = 0.959066f; // 0x0108e2b8
extern const float ISQRT_SCALE_0108e2bc[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108e2bc
extern const float kFloat_10_0108e2e0 = 1e+01f; // 0x0108e2e0
extern const char bDebugCombatThreats_key[] = "bDebugCombatThreats:Combat"; // 0x0108e344
extern const float kFloat_3p40282e38_0108e360 = 3.402823466e+38f; // 0x0108e360
extern const float NI_PI_0108e364[4] = {3.1415927f, 0.0f, 0.0f, 3.402823466e+38f}; // 0x0108e364
extern const float NI_PI_0108e374 = 3.1415927f; // 0x0108e374
extern const float ISQRT_NEIGHBORHOOD_0108e378 = 0.959066f; // 0x0108e378
extern const float ISQRT_SCALE_0108e37c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108e37c
extern const float kFloat_10_0108e3a0 = 1e+01f; // 0x0108e3a0
extern const char fLowPerfCombatantVoiceDistance_key[] = "fLowPerfCombatantVoiceDistance"; // 0x0108e3a4
extern const char bDebugCombatTextColorDark_key[] = "bDebugCombatTextColorDark:Combat"; // 0x0108e3c4
extern const char fDebugCombatTextSize_key[] = "fDebugCombatTextSize:Combat"; // 0x0108e3e8
extern const char bDebugCombatProjectileLOS_key[] = "bDebugCombatProjectileLOS:Combat"; // 0x0108e404
extern const char fDebugCombatProjectileLOSTime_key[] = "fDebugCombatProjectileLOSTime:Combat"; // 0x0108e428
extern const int g_kCombatStateProfileLock_arg1 = 0x534f4c; // 0x0108e450
extern const char str_TARGETNOMELEE[] = "TARGET_NO_MELEE"; // 0x0108e454
extern const char str_CANMOVE[] = "CAN_MOVE"; // 0x0108e464
extern const char str_GROUPSEARCHING[] = "GROUP_SEARCHING"; // 0x0108e470
extern const char str_AVOIDTHREATS[] = "AVOID_THREATS"; // 0x0108e480
extern const char str_CANUSECOVER[] = "CAN_USE_COVER"; // 0x0108e490
extern const char str_USECOVER[] = "USE_COVER"; // 0x0108e4a0
extern const char str_TargetObject[] = "Target Object"; // 0x0108e4ac
extern const char str_Buff[] = "Buff"; // 0x0108e4bc
extern const char str_EQUIPPEDWEAPONTYPE[] = "EQUIPPED_WEAPON_TYPE"; // 0x0108e4c4
extern const char str_ACTIVATECOMBATITEM[] = "ACTIVATE_COMBAT_ITEM"; // 0x0108e4dc
extern const char str_COMBATITEMWEAPON[] = "COMBAT_ITEM_WEAPON"; // 0x0108e4f4
extern const char str_COMBATITEMAMMO[] = "COMBAT_ITEM_AMMO"; // 0x0108e508
extern const char str_COMBATITEMTARGETOBJECT[] = "COMBAT_ITEM_TARGET_OBJECT"; // 0x0108e51c
extern const char str_COMBATITEMBUFF[] = "COMBAT_ITEM_BUFF"; // 0x0108e538
extern const char str_COMBATITEMRESTORE[] = "COMBAT_ITEM_RESTORE"; // 0x0108e54c
extern const char str_COMBATAREALOCATION[] = "COMBAT_AREA_LOCATION"; // 0x0108e560
extern const char str_INVESTIGATELOCATION[] = "INVESTIGATE_LOCATION"; // 0x0108e578
extern const char str_SAFELOCATION[] = "SAFE_LOCATION"; // 0x0108e590
extern const char str_LOSLOCATION[] = "LOS_LOCATION"; // 0x0108e5a0
extern const char str_FLEELOCATION[] = "FLEE_LOCATION"; // 0x0108e5b0
extern const char str_GRENADELOCATION[] = "GRENADE_LOCATION"; // 0x0108e5c0
extern const char str_HIDELOCATION[] = "HIDE_LOCATION"; // 0x0108e5d4
extern const char str_CLUSTERLOCATION[] = "CLUSTER_LOCATION"; // 0x0108e5e4
extern const char str_GUARDLOCATION[] = "GUARD_LOCATION"; // 0x0108e5f8
extern const char str_DESTINATIONLOCATION[] = "DESTINATION_LOCATION"; // 0x0108e608
extern const char str_ADVANCELOCATION[] = "ADVANCE_LOCATION"; // 0x0108e620
extern const char str_FALLBACKLOCATION[] = "FALLBACK_LOCATION"; // 0x0108e634
extern const char str_FLANKLOCATION[] = "FLANK_LOCATION"; // 0x0108e648
extern const char str_DODGELOCATION[] = "DODGE_LOCATION"; // 0x0108e658
extern const char str_COVERLOCATION[] = "COVER_LOCATION"; // 0x0108e668
extern const char str_NEARTARGETLOCATION[] = "NEAR_TARGET_LOCATION"; // 0x0108e678
extern const char str_TARGETLOCATION[] = "TARGET_LOCATION"; // 0x0108e690
extern const char str_COMBATWORLDSTATEGROUPSTRATEGY[] = "COMBAT_WORLD_STATE_GROUP_STRATEGY_ASSIGNMENT"; // 0x0108e6a0
extern const char str_COMBATWORLDSTATEEXECUTIONFLAGS[] = "COMBAT_WORLD_STATE_EXECUTION_FLAGS"; // 0x0108e6d0
extern const char str_COMBATWORLDSTATEHIDING[] = "COMBAT_WORLD_STATE_HIDING"; // 0x0108e6f4
extern const char str_COMBATWORLDSTATEUSEDCOMBATITEM[] = "COMBAT_WORLD_STATE_USED_COMBAT_ITEM"; // 0x0108e710
extern const char str_COMBATWORLDSTATEWANTSTOFLEE[] = "COMBAT_WORLD_STATE_WANTS_TO_FLEE"; // 0x0108e734
extern const char str_COMBATWORLDSTATETHREATENED[] = "COMBAT_WORLD_STATE_THREATENED"; // 0x0108e758
extern const char str_COMBATWORLDSTATEHASCOMBATITEM[] = "COMBAT_WORLD_STATE_HAS_COMBAT_ITEM"; // 0x0108e778
extern const char str_COMBATWORLDSTATEHASWEAPONTYPE[] = "COMBAT_WORLD_STATE_HAS_WEAPON_TYPE"; // 0x0108e79c
extern const char str_COMBATWORLDSTATEWEAPONTYPEEQUIPPED[] = "COMBAT_WORLD_STATE_WEAPON_TYPE_EQUIPPED"; // 0x0108e7c0
extern const char str_COMBATWORLDSTATEWEAPONDRAWN[] = "COMBAT_WORLD_STATE_WEAPON_DRAWN"; // 0x0108e7e8
extern const char str_COMBATWORLDSTATETARGETFLUSHED[] = "COMBAT_WORLD_STATE_TARGET_FLUSHED"; // 0x0108e808
extern const char str_COMBATWORLDSTATEEXPLOSIVEPROJECTILE[] = "COMBAT_WORLD_STATE_EXPLOSIVE_PROJECTILE_BLOCKED"; // 0x0108e82c
extern const char str_COMBATWORLDSTATETARGETSPACEDIFFERENT[] = "COMBAT_WORLD_STATE_TARGET_SPACE_DIFFERENT"; // 0x0108e85c
extern const char str_COMBATWORLDSTATETARGETBLOCKED[] = "COMBAT_WORLD_STATE_TARGET_BLOCKED"; // 0x0108e888
extern const char str_COMBATWORLDSTATETARGET360LOS[] = "COMBAT_WORLD_STATE_TARGET_360_LOS"; // 0x0108e8ac
extern const char str_COMBATWORLDSTATETARGETDETECTED[] = "COMBAT_WORLD_STATE_TARGET_DETECTED"; // 0x0108e8d0
extern const char str_COMBATWORLDSTATETARGETLOST[] = "COMBAT_WORLD_STATE_TARGET_LOST"; // 0x0108e8f4
extern const char str_COMBATWORLDSTATENOTATLOCATION[] = "COMBAT_WORLD_STATE_NOT_AT_LOCATION"; // 0x0108e914
extern const char str_COMBATWORLDSTATEATLOCATION[] = "COMBAT_WORLD_STATE_AT_LOCATION"; // 0x0108e938
extern const char str_COMBATWORLDSTATETARGETDEAD[] = "COMBAT_WORLD_STATE_TARGET_DEAD"; // 0x0108e958
extern const float kDataBlock_0108e978[3] = {0.0f, 0.0f, 3.402823466e+38f}; // 0x0108e978
extern const float NI_PI_0108e984 = 3.1415927f; // 0x0108e984
extern const float ISQRT_NEIGHBORHOOD_0108e988 = 0.959066f; // 0x0108e988
extern const float ISQRT_SCALE_0108e98c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108e98c
extern const float kFloat_10_0108e9b0 = 1e+01f; // 0x0108e9b0
extern const float kFloat_16_0108e9b4 = 16.0f; // 0x0108e9b4
extern const float kFloat_32_0108e9b8 = 32.0f; // 0x0108e9b8
extern const float kFloat_3p40282e38_0108ea20 = 3.402823466e+38f; // 0x0108ea20
extern const float NI_PI_0108ea24 = 3.1415927f; // 0x0108ea24
extern const float ISQRT_NEIGHBORHOOD_0108ea28 = 0.959066f; // 0x0108ea28
extern const float ISQRT_SCALE_0108ea2c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108ea2c
extern const float kFloat_10_0108ea50 = 1e+01f; // 0x0108ea50
extern const float kFloat_3p40282e38_0108edc0 = 3.402823466e+38f; // 0x0108edc0
extern const float NI_PI_0108edc4 = 3.1415927f; // 0x0108edc4
extern const float ISQRT_NEIGHBORHOOD_0108edc8 = 0.959066f; // 0x0108edc8
extern const float ISQRT_SCALE_0108edcc[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108edcc
extern const float kFloat_10_0108edf0 = 1e+01f; // 0x0108edf0
extern const char str_COMBATExplosionDoesNotHaveA[] = "COMBAT: Explosion does not have a BlastRadiusNode: %08X %s "; // 0x0108f16c
extern const char str_BlastRadiusNode[] = "BlastRadiusNode"; // 0x0108f1a8
extern const float kFloat_3p40282e38_0108f2b0 = 3.402823466e+38f; // 0x0108f2b0
extern const float NI_PI_0108f2b4 = 3.1415927f; // 0x0108f2b4
extern const float ISQRT_NEIGHBORHOOD_0108f2b8 = 0.959066f; // 0x0108f2b8
extern const float ISQRT_SCALE_0108f2bc[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108f2bc
extern const float kFloat_10_0108f2e0 = 1e+01f; // 0x0108f2e0
extern const float kDataBlock_0108f624[4] = {0.0f, 0.0f, 0.0f, 3.402823466e+38f}; // 0x0108f624
extern const float NI_PI_0108f634 = 3.1415927f; // 0x0108f634
extern const float ISQRT_NEIGHBORHOOD_0108f638 = 0.959066f; // 0x0108f638
extern const float ISQRT_SCALE_0108f63c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108f63c
extern const float kFloat_10_0108f660 = 1e+01f; // 0x0108f660
extern const float kDataBlock_0108f9a4[4] = {0.0f, 0.0f, 0.0f, 3.402823466e+38f}; // 0x0108f9a4
extern const float NI_PI_0108f9b4 = 3.1415927f; // 0x0108f9b4
extern const float ISQRT_NEIGHBORHOOD_0108f9b8 = 0.959066f; // 0x0108f9b8
extern const float ISQRT_SCALE_0108f9bc[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108f9bc
extern const float kFloat_10_0108f9e0 = 1e+01f; // 0x0108f9e0
extern const float kDataBlock_0108f9f8[3] = {0.0f, 0.0f, 3.402823466e+38f}; // 0x0108f9f8
extern const float NI_PI_0108fa04 = 3.1415927f; // 0x0108fa04
extern const float ISQRT_NEIGHBORHOOD_0108fa08 = 0.959066f; // 0x0108fa08
extern const float ISQRT_SCALE_0108fa0c[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108fa0c
extern const float kFloat_10_0108fa30 = 1e+01f; // 0x0108fa30
extern const char str_Get3DHasFailedInMissileProjectile[] = "---> Get3D() has failed in MissileProjectile::UpdateProjectile for projectile: %s!"; // 0x0108fd78
extern const double kDouble_0p0333 = 0.0333000011742115; // 0x0108fdd0
extern const float kDataBlock_0108ffcc[2] = {0.0f, 3.402823466e+38f}; // 0x0108ffcc
extern const float NI_PI_0108ffd4 = 3.1415927f; // 0x0108ffd4
extern const float ISQRT_NEIGHBORHOOD_0108ffd8 = 0.959066f; // 0x0108ffd8
extern const float ISQRT_SCALE_0108ffdc[9] = {
    1.000311f, 0.99999f, 0.99999f, 0.99999f, 0.99999f, -0.999f, -0.999f, -0.999f,
    -0.999f}; // 0x0108ffdc
