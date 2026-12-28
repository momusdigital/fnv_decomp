// Initialised variables of the executable from 0x01180000: text and numbers the code refers to, in address order.

extern "C" void StandardCompile();
extern "C" void ToggleCombatStatsFunction();
extern "C" void PlayerSpellBook();
extern "C" void ShowWhoDetectsPlayer();
extern "C" void PrintAILists();
extern "C" void Cmd_PrintNPCDialog_Execute();
extern "C" void ExecuteSetParsedBooleanFlag();
extern "C" void Cmd_ShowRenderPasses_Execute();
extern "C" void FreezeRendererAccumulation();
extern "C" void ToggleOcclusion();
extern "C" void OutputMemContexts();
extern "C" void Cmd_OutputMemStats_Execute();
extern "C" void OutputTextureUseMap();
extern "C" void OutputMemStatsFullWalk();
extern "C" void OutputArchiveProfile();
extern "C" void SaveIniFiles();
extern "C" void QuitGame();
extern "C" void Cmd_RevertWorld_Execute();
extern "C" void ToggleVerboseFunction();
extern "C" void ToggleGodModeFunction();
extern "C" void ToggleScriptsFunction();
extern "C" void ToggleGrassFunction();
extern "C" void TestAllCellsFunction();
extern "C" void Cmd_RenderTestCell_Execute();
extern "C" void Cmd_RenderTestHere_Execute();
extern "C" void Cmd_RefreshINI_Execute();
extern "C" void ToggleEmotionsFunction();
extern "C" void Cmd_ReloadCurrentClimate_Execute();
extern "C" void Cmd_ReloadCurrentWeather_Execute();
extern "C" void Cmd_TestSeenData_Execute();
extern "C" void Cmd_TestLocalMap_Execute();
extern "C" void TestCode();
extern "C" void ToggleConversationStatsFunction();
extern "C" void ToggleFullHelp();
extern "C" void ToggleMagicStatsFunction();
extern "C" void Cmd_ToggleCollisionGeometry_Execute();
extern "C" void Cmd_ToggleMaterialGeometry_Execute();
extern "C" void ExecuteToggleCharControllerShape();
extern "C" void Cmd_SaveWorld_Execute();
extern "C" void ToggleBordersFunction();
extern "C" void ToggleProjectileDebugFunction();
extern "C" void ToggleMenusFunction();
extern "C" void TogglePrimitivesFunction();
extern "C" void ToggleSafeZoneFunction();
extern "C" void ToggleSkyFunction();
extern "C" void ToggleCollisionFunction();
extern "C" void ToggleLeavesFunction();
extern "C" void ToggleWireframeFunction();
extern "C" void ToggleDetectionStats();
extern "C" void SetTargetRefraction();
extern "C" void SetTargetRefractionFire();
extern "C" void SetTargetFalloff();
extern "C" void SetTargetDOF();
extern "C" void Cmd_ToggleFullScreenMotionBlur_Execute();
extern "C" void Cmd_SetMotionBlur_Execute();
extern "C" void ToggleFootIK();
extern "C" void ToggleGrabIK();
extern "C" void ToggleLookIK();
extern "C" void ToggleRagdollAnim();
extern "C" void Cmd_SetVel_Execute();
extern "C" void Cmd_ToggleRefractionDebug_Execute();
extern "C" void ToggleLiteBriteFunction();
extern "C" void ToggleDebugTextFunction();
extern "C" void SetDebugTextFunction();
extern "C" void Cmd_ShowScenegraph_Execute();
extern "C" void ExecuteShowScenegraphCommand();
extern "C" void ToggleLODLandFunction();
extern "C" void Cmd_SetLODObjectDistance_Execute();
extern "C" void Cmd_SetTerminalMenuPos_Execute();
extern "C" void Cmd_HighlightBodyPart_Execute();
extern "C" void Cmd_HighlightAdditionalReference_Execute();
extern "C" void Cmd_DeactivateAllHighlights_Execute();
extern "C" void Cmd_MovePipboyKnob_Execute();
extern "C" void Cmd_SetUFOCamSpeedMult_Execute();
extern "C" void Cmd_ToggleTestLight_Execute();
extern "C" void Cmd_AddOcclusionPlane_Execute();
extern "C" void Cmd_ToggleEOFImageSpace_Execute();
extern "C" void SetGlobalRadialBlur();
extern "C" void ToggleAiDetection();
extern "C" void ToggleAI();
extern "C" void ToggleCombatAI();
extern "C" void ExecuteParseParametersOnly();
extern "C" void Cmd_ToggleFlyCam_Execute();
extern "C" void ShowHeadTrackTarget();
extern "C" void ToggleHighProcess();
extern "C" void ToggleLowProcess();
extern "C" void ToggleMiddleLowProcess();
extern "C" void ToggleMiddleHighProcess();
extern "C" void ToggleAISchedules();
extern "C" void SpeakSoundFunction();
extern "C" void HelpFunction();
extern "C" void Cmd_ToggleNavMesh_Execute();
extern "C" void TogglePathingInfoFunction();
extern "C" void Cmd_PickRefByID_Execute();
extern "C" void Cmd_CenterOnCell_Execute();
extern "C" void Cmd_CenterOnExterior_Execute();
extern "C" void Cmd_CenterOnWorld_Execute();
extern "C" void GetActorValueInfoFunction();
extern "C" void Cmd_SetGameSetting_Execute();
extern "C" void Cmd_GetINISetting_Execute();
extern "C" void Cmd_SetINISetting_Execute();
extern "C" void SetLightingPassesFunction();
extern "C" void Cmd_ToggleGrassUpdate_Execute();
extern "C" void Cmd_ToggleShadowVolumes_Execute();
extern "C" void Cmd_SetFog_Execute();
extern "C" void Cmd_SetClipDist_Execute();
extern "C" void Cmd_SetHudGlowConstants_Execute();
extern "C" void SetTreeMipmapBias();
extern "C" void Cmd_DumpMenuPackingInfo_Execute();
extern "C" void ForceCloseFile();
extern "C" void Cmd_AddDecal_Execute();
extern "C" void Cmd_HairTint_Execute();
extern "C" void PlayExplosionFunction();
extern "C" void CalcLowPathToPointFunction();
extern "C" void ShowVarsFunction();
extern "C" void ShowQuestVarsFunction();
extern "C" void ShowQuestsFunction();
extern "C" void ShowFunction();
extern "C" void ShowAnimFunction();
extern "C" void Show1stPersonFunction();
extern "C" void EvaluateParsedScriptFunction();
extern "C" void Script_GameMode();
extern "C" void Script_ScriptEffectStart();
extern "C" void Script_ScriptEffectFinish();
extern "C" void ScriptEffectUpdateFunction();
extern "C" void Cmd_SaveGame_Execute();
extern "C" void Cmd_LoadGame_Execute();
extern "C" void Cmd_CopySaves_Execute();
extern "C" void ToggleCellNode();
extern "C" void ToggleTrees();
extern "C" void Cmd_RefreshShaders_Execute();
extern "C" void DumpTexturePalette();
extern "C" void DumpModelMap();
extern "C" void SetSkyParamFunction();
extern "C" void PrintHDRParamFunction();
extern "C" void Cmd_ShowPivot_Execute();
extern "C" void OnAddFunction();
extern "C" void OnSellFunction();
extern "C" void OnEquipFunction();
extern "C" void OnUnequipFunction();
extern "C" void Event_OnDrop();
extern "C" void EvaluateScriptCall();
extern "C" void Cmd_OnNPCActivate_Execute();
extern "C" void OnFireFunction();
extern "C" void OnOpenFunction();
extern "C" void OnCloseFunction();
extern "C" void OnGrabFunction();
extern "C" void OnReleaseFunction();
extern "C" void OnDestructionStageChangeFunction();
extern "C" void OnHitFunction();
extern "C" void OnHitWithFunction();
extern "C" void OnDeathFunction();
extern "C" void OnStartCombatFunction();
extern "C" void OnMurderFunction();
extern "C" void OnCombatEndFunction();
extern "C" void OnSayToDoneFunction();
extern "C" void OnPackageStartFunction();
extern "C" void OnPackageEndFunction();
extern "C" void OnPackageChangeFunction();
extern "C" void OnLoadFunction();
extern "C" void OnResetFunction();
extern "C" void OnMagicEffectHitFunction();
extern "C" void OnTriggerFunction();
extern "C" void OnTriggerEnterFunction();
extern "C" void OnTriggerLeaveFunction();
extern "C" void PlayVATSCamerasFunction();
extern "C" void ShowQuestTargetsFunction();
extern "C" void ShowQuestLogFunction();
extern "C" void ShowFullQuestLogFunction();
extern "C" void MoveToQuestTargetFunction();
extern "C" void AddFaceAnimNoteFunction();
extern "C" void Cmd_DamageWeapon_Execute();
extern "C" void GetWeaponHealthFunction();
extern "C" void ToggleWaterSystem();
extern "C" void Cmd_ToggleWaterRadius_Execute();
extern "C" void ModifyWaterShader();
extern "C" void ModifyWaterShaderShallowColor();
extern "C" void ModifyWaterShaderDeepColor();
extern "C" void ModifyWaterShaderReflectionColor();
extern "C" void RunCellTest();
extern "C" void StartAllQuests();
extern "C" void CompleteAllQuestStages();
extern "C" void FlushPersistantActors();
extern "C" void DeleteReference();
extern "C" void ToggleFogOfWar();
extern "C" void Cmd_OutputLocalMapPictures_Execute();
extern "C" void Cmd_SetGamma_Execute();
extern "C" void SetDepthOfField();
extern "C" void Cmd_WasteMemory_Execute();
extern "C" void Cmd_ClearAdaptedLight_Execute();
extern "C" void ToggleCastShadows();
extern "C" void Cmd_Default_Execute();
extern "C" void SendSherlockDebugPage();
extern "C" void DebugCombatPlanFunction();
extern "C" void SetCombatActionCostFunction();
extern "C" void ToggleCombatDebugFunction();
extern "C" void ForceCombatGroupStrategyFunction();
extern "C" void ShowInventoryFunction();
extern "C" void Cmd_ResetPerformanceTimers_Execute();
extern "C" void ToggleDecalDebug();
extern "C" void ToggleDecalRendering();
extern "C" void Cmd_SetImageSpaceModifiersEnable_Execute();
extern "C" void Cmd_PlaceLocationMarker_Execute();
extern "C" void Cmd_ClearLocationMarkers_Execute();
extern "C" void ToggleVATSLight();
extern "C" void Cmd_ClearScreenBlood_Execute();
extern "C" void Cmd_ResetDialogueFlags_Execute();
extern "C" void Cmd_ResetAllTerminals_Execute();
extern "C" void Cmd_CloseAllMenus_Execute();
extern "C" void SetConsoleOutputFileFunction();
extern "C" void Cmd_TestRaceSexTerimnal_Execute();
extern "C" void Cmd_DrawSkeleton_Execute();
extern "C" void Cmd_DumpNiUpdates_Execute();
extern "C" void ToggleDepthBiasFunction();
extern "C" void ModifyFaceGen();
extern "C" void Cmd_EnableWeaponMod_Execute();
extern "C" void Cmd_SetEmitterParticleMax_Execute();
extern "C" void Cmd_SetMPSParticleMax_Execute();
extern "C" void SetTaskThreadSleepFunction();
extern "C" void SetTaskThreadUpdateSleepFunction();
extern const char str_BadAllocation[];
extern "C" char g_emptyTopicInfoPrompt_01011584;
extern "C" char str_Turbo;
extern const char str_LimbCondition[];
extern const char str_ValueAndParts[];
extern const char str_Concussion[];
extern const char str_CurePoison[];
extern const char str_CureAddiction[];
extern const char str_CureParalysis[];
extern const char str_Vampirism[];
extern const char str_SunDamage[];
extern const char str_TurnUndead[];
extern const char str_SoulTrap[];
extern const char str_Reanimate[];
extern "C" char str_Paralysis;
extern const char str_DisinitgrateWeapon[];
extern const char str_DisintigrateArmor[];
extern const char str_Telekinesis[];
extern const char str_DetectLife[];
extern const char str_SummonCreature[];
extern const char str_BoundItem[];
extern "C" char str_Open;
extern const char sMagicEffectItemLock_default[];
extern const char str_NightEye[];
extern const char str_Darkness[];
extern const char str_Light[];
extern "C" char str_Chameleon;
extern "C" char str_Invisibility;
extern const char str_CommandHumanoid[];
extern const char str_CommandCreature[];
extern const char str_Frenzy[];
extern const char str_Demoralize[];
extern const char str_Calm[];
extern const char str_Shield[];
extern const char sMagicEffectItemAbsorb_default[];
extern const char str_CureDisease[];
extern const char str_Dispel[];
extern const char str_Script[];
extern const char str_ValueModifier[];
extern "C" char kDataBlock_0101200c;
extern "C" char kDataBlock_01012010;
extern "C" char kDataBlock_01012014;
extern const int sPluralPlain_default[];
extern const char sMagicTypeSpell_default[];
extern const char sMagicTypePoison_default[];
extern const char sMagicTypeEnchantment_default[];
extern "C" char str_Weapon;
extern const char sMagicRangeTarget_default[];
extern const char str_CurrentCellOnly[];
extern const char str_LinkedInteriors[];
extern const char str_WorldspaceAndLinkedInteriors[];
extern const char str_Everywhere[];
extern "C" char str_Radius;
extern const char sStatsRadiation_default[];
extern const char str_ObjectImpact[];
extern const char str_HandToHand[];
extern const char str_BluntWeapon[];
extern const int kDataBlock_01015ad8;
extern const char str_Explosion[];
extern "C" char str_Load;
extern "C" char g_szRestrictionFlagClearText;
extern const char str_TestAllCellsXls[];
extern "C" char ENGLISH;
extern "C" char str_NONE;
extern const char sStatsAlcohol_default[];
extern const char str_Food[];
extern const char str_Stimpack[];
extern const char str_Chems[];
extern const char str_HandWear[];
extern const char str_HeadWear[];
extern const char str_BodyWear[];
extern const char str_Mine[];
extern const char str_ThrowWeapons[];
extern const char str_UnarmedWeapons[];
extern "C" char str_MeleeWeapons;
extern const char str_SmallGuns[];
extern "C" char str_EnergyWeapons;
extern "C" char str_BigGuns;
extern const char str_VeryEvil[];
extern const char str_VeryGood[];
extern const char sAlignEvil_default[];
extern "C" char str_Neutral;
extern const char sAlignGood_default[];
extern const char str_Silent[];
extern "C" char str_Normal;
extern const char str_Loud[];
extern const char str_SLPD[];
extern const char str_HUNG[];
extern const char str_DEHY[];
extern const char str_CDCK[];
extern const char str_CMNY[];
extern const char str_CCRD[];
extern const char str_AMEF[];
extern const char str_CHAL[];
extern const char str_ALOC[];
extern const char str_MSET[];
extern const char str_LSCT[];
extern const char str_CSNO[];
extern const char str_CHIP[];
extern const char str_RCCT[];
extern const char str_RCPE[];
extern const char str_PCBE[];
extern const char str_REPU[];
extern const char str_IMOD[];
extern const char str_MUSC[];
extern const char str_LGTM[];
extern const char str_DOBJ[];
extern const char str_RGDL[];
extern const char str_MESG[];
extern const char str_ECZN[];
extern const char str_ARMA[];
extern const char str_IPDS[];
extern const char str_IPCT[];
extern const char str_VTYP[];
extern const char str_CPTH[];
extern const char str_CAMS[];
extern const char str_RADS[];
extern const char str_AVIF[];
extern const char str_ADDN[];
extern const char str_BPTD[];
extern const char str_PERK[];
extern const char str_FLST[];
extern const char str_IMAD[];
extern const char str_IMGS[];
extern const char str_DEBR[];
extern const char str_EXPL[];
extern const char str_TOFT[];
extern const char str_EFSH[];
extern const char str_WATR[];
extern const char str_ANIO[];
extern const char str_LVSP[];
extern const char str_LSCR[];
extern const char str_CSTY[];
extern const char str_PACK[];
extern "C" char str_IDLE;
extern const char str_QUST[];
extern const char str_INFO[];
extern const char str_DIAL[];
extern const char str_TLOD[];
extern const char str_NAVM[];
extern "C" char str_LAND;
extern const char str_WRLD[];
extern const char str_PFLA[];
extern const char str_PBEA[];
extern const char str_PGRE[];
extern const char str_PMIS[];
extern const char str_ACRE[];
extern const char str_ACHR[];
extern const char str_REFR[];
extern const char str_CELL[];
extern const char str_NAVI[];
extern const char str_REGN[];
extern const char str_CLMT[];
extern const char str_WTHR[];
extern const char str_LVLI[];
extern const char str_PROJ[];
extern const char str_COBJ[];
extern const char str_NOTE[];
extern const char str_IDLM[];
extern const char str_ALCH[];
extern const char str_KEYM[];
extern const char str_LVLN[];
extern const char str_LVLC[];
extern const char str_CREA[];
extern const char str_NPC[];
extern const char sInventoryAmmo_default[];
extern const char str_WEAP[];
extern const char str_FURN[];
extern const char str_FLOR[];
extern "C" char str_TREE;
extern const char str_GRAS[];
extern const char str_PWAT[];
extern const char str_MSTT[];
extern const char str_SCOL[];
extern const char str_STAT[];
extern const char str_MISC[];
extern const char str_LIGH[];
extern const char str_INGR[];
extern const char str_DOOR[];
extern const char str_CONT[];
extern const char str_CLOT[];
extern const char str_BOOK[];
extern const char str_ARMO[];
extern const char str_TERM[];
extern const char str_TACT[];
extern const char str_ACTI[];
extern const char str_SPEL[];
extern const char str_ENCH[];
extern const char str_LTEX[];
extern const char str_SCPT[];
extern const char str_MGEF[];
extern const char str_SKIL[];
extern const char str_ASPC[];
extern const char str_SOUN[];
extern const char str_RACE[];
extern const char str_EYES[];
extern "C" char shader_HAIR;
extern const char str_HDPT[];
extern const char str_FACT[];
extern const char str_CLAS[];
extern const char str_GLOB[];
extern const char str_MICN[];
extern const char str_TXST[];
extern const char str_GMST[];
extern const char str_GRUP[];
extern "C" char str_TES4;
extern "C" char str_Hair;
extern const char str_HavokTriCount[];
extern const char str_DecalCount[];
extern const char str_LightsWExcessGeom[];
extern const char str_Lights[];
extern const char str_WaterMemory[];
extern const char str_TextureMemory[];
extern const char str_GeometryMemory[];
extern const char str_WaterObjects[];
extern "C" char str_Triangles;
extern const char str_GeometryObjects[];
extern const char str_Emitters[];
extern const char str_Particles[];
extern const char str_UniqueAnims[];
extern const char str_ActiveObjects[];
extern "C" char str_Actors;
extern const char str_References[];
extern const char str_BodyAddOn3[];
extern const char str_BodyAddOn2[];
extern const char str_BodyAddOn1[];
extern const char str_MouthObject[];
extern const char str_Choker[];
extern const char str_Mask[];
extern const char str_Earrings[];
extern const char str_NoseRing[];
extern const char str_EyeGlasses[];
extern const int kDataBlock_0101f5b0;
extern const char str_Headband[];
extern const char str_Necklace[];
extern "C" char str_Backpack;
extern const char str_PipBoy[];
extern const char str_RightHand[];
extern const char str_LeftHand[];
extern const char str_UpperBody[];
extern "C" char str_Head;
extern const char str_Bip01Neck1[];
extern "C" char str_Bip01Spine2;
extern const char str_Bip01LForeTwist[];
extern "C" char str_Bip01Head;
extern const char str_Arms[];
extern "C" char str_Pipboy;
extern "C" char str_ITALIAN;
extern "C" char str_SPANISH;
extern "C" char str_FRENCH;
extern "C" char str_GERMAN;
extern const char str_PS3O[];
extern const char str_PS3[];
extern const char str_XBOX[];
extern const char str_PC[];
extern const char sCaravanDeckText_default[];
extern const char str_CaravanMoney[];
extern const char str_CaravanCard[];
extern const char str_AmmoEffect[];
extern const char str_Challenge[];
extern const char str_MediaLocationController[];
extern const char str_MediaSet[];
extern const char str_LoadScreenType[];
extern const char str_Casino[];
extern const char str_CasinoChips[];
extern const char str_RecipeCategory[];
extern const char str_Recipe[];
extern const char sReputationButton_default[];
extern const char str_MusicType[];
extern const char str_AcousticSpace[];
extern const char str_ImageSpaceModifier[];
extern const char str_ImageSpace[];
extern const char sNotesToggle_default[];
extern const char str_AIPackage[];
extern const char str_IdleAnimation[];
extern const char str_Reference[];
extern const char sEyes_default[];
extern const char str_HeadPart[];
extern const char str_Quest[];
extern const char str_Skill[];
extern const char str_Weather[];
extern const char str_Climate[];
extern "C" char str_WorldSpace;
extern const char str_EffectSetting[];
extern const char str_GameSetting[];
extern const char str_Region[];
extern const char str_Global[];
extern const char str_Sound[];
extern const char str_Faction[];
extern const char str_Cell[];
extern const char str_DialogueTopic[];
extern "C" char str_Class;
extern "C" char str_Race;
extern "C" char str_Grass;
extern "C" char xszSpace;
extern const char str_SlotsGamesPlayed[];
extern const char str_BlackjackGamesPlayed[];
extern const char str_RouletteGamesPlayed[];
extern const char str_BarterAmountTraded[];
extern const char str_CaravanGamesLost[];
extern const char str_CaravanGamesWon[];
extern "C" char str_DismemberedLimbs;
extern const char str_TotalThingsKilled[];
extern const char str_ItemsRepaired[];
extern const char str_WeaponModifications[];
extern const char str_ItemsCrafted[];
extern const char str_SpeechFailures[];
extern const char str_HaveLimbsCrippled[];
extern const char str_Disintegrations[];
extern const char str_MissFortunateOccurrences[];
extern const char str_ChallengesCompleted[];
extern const char str_DoctorBagsUsed[];
extern const char str_MysteriousStrangerVisits[];
extern const char str_CorpsesEaten[];
extern const char str_TimesSlept[];
extern const char str_RobotsDisabled[];
extern const char str_ParalyzingPunches[];
extern const char str_SandmanKills[];
extern const char str_WaterConsumed[];
extern const char str_HealthFromFood[];
extern const char str_WeaponsCreated[];
extern const char str_HealthFromStimpaks[];
extern const char str_BooksRead[];
extern const char str_PantsExploded[];
extern const char str_PocketsPicked[];
extern const char str_SpeechSuccesses[];
extern const char str_MinesDisarmed[];
extern const char str_TimesAddicted[];
extern const char str_ChemsTaken[];
extern const char str_RadAwayTaken[];
extern const char str_RadXTaken[];
extern const char str_StimpaksTaken[];
extern const char str_ComputersHacked[];
extern const char str_LocksPicked[];
extern const char str_CreaturesKilled[];
extern const char str_PeopleKilled[];
extern const char str_LocationsDiscovered[];
extern const char str_QuestsCompleted[];
extern const char str_ContinuousBeam[];
extern const char str_Flame[];
extern const char str_Beam[];
extern const char str_Lobber[];
extern const char str_Missile[];
extern const char str_CasinoChip[];
extern const char str_ItemMod[];
extern const char str_StaticCollection[];
extern const char str_BaseEffect[];
extern const char str_Ragdoll[];
extern const char str_AcousticSpace_010292e8[];
extern const char str_ConstructibleObject[];
extern const char str_Message[];
extern const char str_EncounterZone[];
extern const char str_ImagespaceModifier[];
extern const char str_Imagespace[];
extern const char str_ArmorAddon[];
extern const char str_Note[];
extern const char str_VoiceType[];
extern const char str_Package[];
extern const char str_ImpactDataSet[];
extern const char str_ImpactData[];
extern const char str_CameraShot[];
extern const char str_PlaceableWater[];
extern "C" char str_Terminal;
extern const char str_MovableStatic[];
extern const char str_AddOnNode[];
extern const char str_BodyPartData[];
extern const char str_Perk[];
extern const char str_FormList[];
extern const char str_MenuIcon[];
extern const char str_Debris[];
extern const char str_TextureSet[];
extern const char str_TalkingActivator[];
extern const char str_Projectile[];
extern const char str_EffectShader[];
extern const char str_IdleMarker[];
extern const char str_WaterType[];
extern const char str_AnimObject[];
extern const char str_LeveledSpell[];
extern const char str_LoadScreen[];
extern const char str_CombatStyle[];
extern const char str_LandTexture[];
extern "C" char str_Furniture;
extern const char str_Flora[];
extern const char sInventoryAmmoTab_default[];
extern const int kDataBlock_010294c0;
extern const char str_LeveledItem[];
extern const char str_Ingestible[];
extern const char str_LeveledCharacter[];
extern const char str_LeveledCreature[];
extern const char str_Creature[];
extern const int kDataBlock_01029514[];
extern "C" char str_Tree;
extern "C" char str_Static;
extern const char str_MiscItem[];
extern const char str_Ingredient[];
extern const char str_Door[];
extern const char str_Container[];
extern const char str_Book[];
extern const char str_Armor[];
extern const char str_Activator[];
extern const char sAudio_default[];
extern const char str_SpecialEffects[];
extern const char str_ActorData[];
extern const char str_Miscellaneous[];
extern const char str_WorldObjects[];
extern const char str_GameEffects[];
extern "C" char str_Items;
extern const char str_COMBATWEAPONTYPEINVALID[];
extern const char str_COMBATWEAPONTYPENONE[];
extern const char str_COMBATWEAPONTHROWN[];
extern const char str_COMBATWEAPONMINE[];
extern const char str_COMBATWEAPONGRENADE[];
extern const char str_COMBATWEAPONMELEE[];
extern const char str_COMBATWEAPONRANGED[];
extern const char str_COMBATWEAPONRANGEDEXPLOSIVE[];
extern const char str_OneHandThrown[];
extern const char str_OneHandLunchboxMine[];
extern const char str_OneHandMine[];
extern const char str_OneHandGrenade[];
extern const char str_TwoHandLauncher[];
extern const char str_TwoHandHandle[];
extern const char str_TwoHandRifleEnergy[];
extern const char str_TwoHandAutomatic[];
extern const char str_TwoHandRifle[];
extern const char str_OneHandPistolEnergy[];
extern const char str_OneHandPistol[];
extern const char str_TwoHandMelee[];
extern const char str_OneHandMelee[];
extern const char str_HandToHandMelee[];
extern const char str_UnderWater[];
extern const char str_AboveWater[];
extern const char str_Normals[];
extern const char str_NoiseLayerThree[];
extern const char str_NoiseLayerTwo[];
extern const char str_NoiseLayerOne[];
extern const char str_NoiseNormalmap[];
extern const char str_NoiseHeightmapThree[];
extern const char str_NoiseHeightmapTwo[];
extern const char str_NoiseHeightmapOne[];
extern const char str_Refraction[];
extern const char str_Reflection[];
extern const char str_RidgedMultifractal[];
extern const char str_FractalBrownianMotion[];
extern const char str_Perlin[];
extern const char str_Underwater[];
extern const char str_Nighttime[];
extern const char str_Daytime[];
extern const char str_Zoom[];
extern "C" char table_Functions_0103275c;
extern const int kDataBlock_01032760;
extern const char str_Shoot[];
extern const char str_Attacker[];
extern const char str_CateyeMobileEffectNYI[];
extern const char str_ItemDetectedEffect[];
extern const char str_SpotterEffect[];
extern const char str_UnarmedCounterPA[];
extern const char str_UnarmedCrouchPA[];
extern const char str_UnarmedRightPA[];
extern const char str_UnarmedLeftPA[];
extern const char str_UnarmedBackwardPA[];
extern const char str_UnarmedForwardPA[];
extern const char str_MeltdownExplosion[];
extern const char str_MissFortuneFaction[];
extern const char str_MissFortuneNPC[];
extern const char str_DoctorSBag[];
extern const char str_DrugWearsOffImageSpace[];
extern const char str_EveryActorAbility[];
extern const char str_EatPackageDefaultFood[];
extern const char str_PlayerVoiceFemaleChild[];
extern const char str_PlayerVoiceFemale[];
extern const char str_PlayerVoiceMaleChild[];
extern const char str_PlayerVoiceMale[];
extern const char str_LevelUpMusic[];
extern const char str_SuccessMusic[];
extern const char str_DeathMusic[];
extern const char str_BattleMusic[];
extern const char str_DefaultMusic[];
extern const char str_MysteriousStrangerFaction[];
extern const char str_MysteriousStrangerNPC[];
extern const char str_PlayerFaction[];
extern const char str_PerkParalysis[];
extern const char sMorphine_default[];
extern const char str_RadAway[];
extern const char str_RadX[];
extern const char str_SuperStimpak[];
extern const char sStimpak_default[];
extern const char str_Sand[];
extern const char str_MetalSheet[];
extern const char str_MetalHollow[];
extern const char str_MetalSolid[];
extern const char str_ConcBroken[];
extern const char str_ConcSolid[];
extern const char str_OrganicGlow[];
extern const char str_OrganicBug[];
extern const char str_HollowMetal[];
extern "C" char str_Water;
extern const char str_Cloth[];
extern const char str_Organic[];
extern const char str_Wood[];
extern const char str_Metal[];
extern const char str_Glass[];
extern const char str_Dirt[];
extern const char str_Stone[];
extern const char str_ExpressionErrorBADOBJECTPOINTER[];
extern const char str_ExpressionErrorSYNTAX[];
extern const char str_ExpressionErrorDIVIDEBYZERO[];
extern const char str_ExpressionErrorSTACKUNDERFLOW[];
extern const char str_ExpressionErrorSTACKOVERFLOW[];
extern const char str_ExpressionErrorOUTOFMEMORY[];
extern const char str_ExpressionErrorNOERROR[];
extern const char str_Sneaking[];
extern const char str_RolloverText[];
extern const char str_POVSwitch[];
extern const char str_Fighting[];
extern const char str_Looking[];
extern const char str_Movement[];
extern const char str_GettingUp[];
extern const char str_Queued[];
extern const char str_KnockOutLeadIn[];
extern const char str_KnockedOut[];
extern const char str_ExplodeLeadIn[];
extern const char str_Explode[];
extern const char str_WantToWake[];
extern const char str_Sleeping[];
extern const char str_WaitingForSleepAnim[];
extern const char str_WantToSleep[];
extern const char str_LoadingSleepIdle[];
extern const char str_WantToStand[];
extern const char str_Sitting[];
extern const char str_WaitingForSitAnim[];
extern const char str_WantToSit[];
extern const char str_LoadSitIdle[];
extern const char str_Restrained[];
extern const char str_Unconscious[];
extern const char str_Dead[];
extern const char str_Dying[];
extern const char str_Alive[];
extern const char str_String[];
extern "C" char str_Actor;
extern const char str_ShowDebugLinesShapesForProjectiles[];
extern const int kDataBlock_01041810;
extern const char str_ToggleProjectileDebug[];
extern const char str_ModsTheCurrentWeaponWithTheSlot[];
extern const char str_EnableWeaponMod[];
extern const int kDataBlock_01041864;
extern const char str_EvalActorTextures[];
extern const char str_SetsTheTaskThreadUpdateSleepValue1To[];
extern const char str_SetTaskThreadUpdateSleep[];
extern const char str_SetsTheTaskThreadSleepValue1To[];
extern const char str_SetTaskThreadSleep[];
extern const char str_SetsTheMaximumNumberOfParticles[];
extern const char str_SetMPSParticleMax[];
extern const char str_SetsTheMaximumNumberOfParticles_01041988[];
extern const char str_SetEmitterParticleMax[];
extern const char str_ForcesAnRSXCrash[];
extern const char str_FRSX[];
extern const char str_ForceRSXCrash[];
extern const char str_ModifyFaceGenFunctionality[];
extern const int kDataBlock_01041a44;
extern const char str_ModifyFaceGen[];
extern const char str_TogglesTheSPUTransformUpdateOnOrOff[];
extern const char str_TSPUTU[];
extern const char str_ToggleSPUTransformUpdate[];
extern const char str_TogglesTheSPURenderBatchOnOrOff[];
extern const char str_TSPURB[];
extern const char str_ToggleSPURenderBatch[];
extern const char str_TogglesDepthBiasForDecalsOnOrOff[];
extern const int kDataBlock_01041b18;
extern const char str_ToggleDepthBias[];
extern const char str_DegradesTheSpecifiedNumberOfMBOf[];
extern const char str_TestDegrade[];
extern const char str_DumpsTheNextFrameSCallsToNiNode[];
extern const int kDataBlock_01041c1c;
extern const char str_DumpNiUpdates[];
extern const int kDataBlock_01041c30;
extern const char str_ForceFileCache[];
extern const char str_TogglesEndOfFrameImagespaceEffects[];
extern const char str_Teofis[];
extern const char str_ToggleEOFImageSpace[];
extern const char str_EnablesSkeletonDrawing[];
extern const int kDataBlock_01041ca4;
extern const char str_DrawSkeleton[];
extern const char str_CopySaveGamesFromTheHostMachineOrA[];
extern const char str_CopySaves[];
extern const char str_TogglesActorMovementThroughPathing[];
extern const int kDataBlock_01041d34;
extern const char str_ToggleActorMover[];
extern const char str_SetsTheFalloffOfTheTarget[];
extern const char str_Stfo[];
extern const char str_SetTargetFalloff[];
extern const char str_PlayThisSetOfVATSCamerasForTheNext[];
extern const int kDataBlock_01041dc4;
extern const char str_PlayVATSCameras[];
extern const char str_IgnoreTheGivenRenderpass[];
extern const int kDataBlock_01041df4;
extern const char str_IgnoreRenderPass[];
extern const char str_TestRaceSexMenuRenderedTerminal[];
extern const char str_Trst[];
extern const char str_TestRaceSexTerimnal[];
extern const char str_SetsTheGivenFileAsTargetForConsole[];
extern const char str_Scof[];
extern const char str_SetConsoleOuputFile[];
extern const char str_EnumeratesMilesSamplesAndStreams[];
extern const int kDataBlock_01041ec8;
extern const char str_DebugMilesPS3[];
extern const char str_TogglesBoundVisualizationForARef[];
extern const char str_Tbvg[];
extern const char str_ToggleBoundVisGeom[];
extern const char str_ClosesAllOpenMenus[];
extern const int kDataBlock_01041f38;
extern const char str_CloseAllMenus[];
extern const char str_GetDetailedAnActorValueInfoPlayer[];
extern const char str_GetAVInfo[];
extern const char str_GetActorValueInfo[];
extern const char str_DebugResetsAllHackedLockedTerminals[];
extern const int kDataBlock_01041fd0;
extern const char str_ResetAllTerminals[];
extern const char str_DebugResetsSayOnceTalkedToPcEtc[];
extern const int kDataBlock_01042010;
extern const char str_ResetDialogueFlags[];
extern const char str_ToggleScreenBloodDebugging[];
extern const char str_TsbTEST[];
extern const char str_ScreenBloodTest[];
extern const char str_ClearScreenBlood[];
extern const int kDataBlock_01042074;
extern const char str_ClearScreenBlood_01042078[];
extern const char str_ToggleVATSLight[];
extern const int kDataBlock_010420a0;
extern const char str_ToggleVATSLight_010420a4[];
extern const char str_WritesOutTextureUseMapDataToFile[];
extern const char str_OTUM[];
extern const char str_OutputTextureUseMap[];
extern const char str_SetParametersForTheGlobalRadialBlur[];
extern const char str_Sgrb[];
extern const char str_SetGlobalRadialBlur[];
extern const char str_AddOcclusionPlaneXSizeYSize[];
extern const int kDataBlock_0104216c;
extern const char str_AddOcclusionPlane[];
extern const char str_TogglesRagdollAnimSystem[];
extern const int kDataBlock_010421a0;
extern const char str_ToggleRagdollAnim[];
extern const char str_TogglesLookIKSystem[];
extern const char str_Tlik[];
extern const char str_ToggleLookIK[];
extern const char str_TogglesGrabIKSystem[];
extern const char str_Tgik[];
extern const char str_ToggleGrabIK[];
extern const char str_ToggleAllMultiboundCheck[];
extern const int kDataBlock_01042244;
extern const char str_ToggleMultiboundCheck[];
extern const int kDataBlock_01042260;
extern const char str_ClearLocationMarkers[];
extern const char str_PlaceLocationMarkerXYZOptionalName[];
extern const int kDataBlock_010422b8;
extern const char str_PlaceLocationMarker[];
extern const char str_ToggleTestLightRadiusMagnitude[];
extern const int kDataBlock_010422f8;
extern const char str_ToggleTestLight[];
extern const char str_DeletesTheSpecifiedObjectRef[];
extern const int kDataBlock_01042330;
extern const char str_DeleteReference[];
extern const char str_SetSpeedMultForUFOCam[];
extern const char str_Sucsm[];
extern const char str_SetUFOCamSpeedMult[];
extern const char str_SetImagespaceModifiersEnable0Off1On[];
extern const char str_Sisme[];
extern const char str_SetImageSpaceModifiersEnable[];
extern const char str_ToggleDecalRendering[];
extern const int kDataBlock_010423ec;
extern const char str_ToggleDecalRendering_010423f0[];
extern const char str_ToggleDebugDisplaysForDecalCreation0[];
extern const int kDataBlock_01042468;
extern const char str_ToggleDebugDecal[];
extern const char str_ResetsThePerformanceTimers[];
extern const int kDataBlock_010424a0;
extern const char str_ResetPerformanceTimers[];
extern const char str_ShowsReferenceInventory[];
extern const int kDataBlock_010424d8;
extern const char str_ShowInventory[];
extern const char str_TogglePathingInformation[];
extern const int kDataBlock_01042508;
extern const char str_TogglePathingInfoFunction[];
extern const char str_ForcesACombatGroupStrategy[];
extern const int kDataBlock_01042548;
extern const char str_ForceGroupStrategy[];
extern const char str_TogglesCombatDebugInfo[];
extern const int kDataBlock_0104257c;
extern const char str_ToggleCombatDebug[];
extern const char str_SetsTheCostOnACombatAction[];
extern const int kDataBlock_010425b8;
extern const char str_SetCombatActionCost[];
extern const char str_DebugsTheCombatPlanOnAnActor[];
extern const int kDataBlock_010425f4;
extern const char str_DebugCombatPlan[];
extern const char str_SetsVelocityOnAReference[];
extern const char str_SetVel[];
extern const char str_TogglesFootIKSystem[];
extern const char str_Tfik[];
extern const char str_ToggleFootIK[];
extern const char str_SetTheMotionBlurParams[];
extern const int kDataBlock_0104267c;
extern const char str_SetMotionBlur[];
extern const char str_TogglesFullScreenMotionBlur[];
extern const char str_Tfsmb[];
extern const char str_ToggleFullScreenMotionBlur[];
extern const char str_SetsTheDepthOfFieldBasedOnTheTarget[];
extern const char str_Stdof[];
extern const char str_SetTargetDOF[];
extern const char str_SetsDepthOfFieldRange[];
extern const char str_Sdofr[];
extern const char str_SetDepthOfFieldRange[];
extern const char str_SetsDepthOfFieldFocalDistance[];
extern const char str_SetMaxAniso[];
extern const char str_PlaysExplosionSeqInSelectedObj[];
extern const char str_PlayExplosion[];
extern const char str_Omsfw[];
extern const char str_GetWeaponHealth[];
extern const char str_DamageWeapon[];
extern const char str_DumpMenuPackingInformation[];
extern const char str_Dpmi[];
extern const char str_DumpMenuPackingInfo[];
extern const char str_Ssdt[];
extern const char str_SendSherlockDebugText[];
extern const char str_SetMipmapLODBiasValuesForTree[];
extern const char str_Stmb[];
extern const char str_SetTreeMipmapBias[];
extern const char str_CloseFile[];
extern const char str_SetParametersForHUDGlow[];
extern const char str_Shgc[];
extern const char str_SetHudGlowConstants[];
extern const int kDataBlock_010428d0;
extern const char str_ToggleCastShadows[];
extern const char str_ClearsTheHDRAdaptedLightTexture[];
extern const int kDataBlock_01042910;
extern const char str_ClearAdaptedLight[];
extern const char str_AllocatesSomeMemoryInMB[];
extern const int kDataBlock_01042948;
extern const char str_WasteMemory[];
extern const char str_SetsNewGammaRamp[];
extern const int kDataBlock_01042970;
extern const char str_SetGamma[];
extern const char str_WritesOutTheCurrentLocalMap[];
extern const char str_OLMP[];
extern const char str_OutputLocalMapPictures[];
extern const char str_TurnsFogOfWarOnOrOff[];
extern const char str_TFOW[];
extern const char str_ToggleFogOfWar[];
extern const char str_DeletesAllTheActorsInHighWhoAreNot[];
extern const char str_Flush[];
extern const char str_FlushNonPersistActors[];
extern const char str_SetsAllQuestStages[];
extern const char str_Caqs[];
extern const char str_CompleteAllQuestStages[];
extern const char str_StartsAllQuests[];
extern const int kDataBlock_01042a9c;
extern const char str_StartAllQuests[];
extern const char str_RunsACellTest[];
extern const int kDataBlock_01042ac4;
extern const char str_RunCellTest[];
extern const char str_CreatesATraceFileXenonOnly[];
extern const int kDataBlock_01042af8;
extern const char str_BeginTrace[];
extern const char str_ModifiesWaterReflectionColor[];
extern const char str_Refl[];
extern const char str_WaterReflectionColor[];
extern const char str_ModifiesWaterDeepColor[];
extern const char str_Deep[];
extern const char str_WaterDeepColor[];
extern const char str_ModifiesWaterShallowColor[];
extern const char str_Shallow[];
extern const char str_WaterShallowColor[];
extern const char str_ModifiesWaterShaderSettings[];
extern const int kDataBlock_01042bd8;
extern const char str_ModWaterShader[];
extern const char str_TogglesTheFreeFlyCameraUFOCam[];
extern const int kDataBlock_01042c14;
extern const char str_ToggleFlyCam[];
extern const char str_TogglesALLCombatAI[];
extern const char str_Tcai[];
extern const char str_ToggleCombatAI[];
extern const char str_ShowWhoDetectsThePlayer[];
extern const char str_SWDP[];
extern const char str_ShowWhoDetectsPlayer[];
extern const int kDataBlock_01042c98;
extern const char str_ToggleWaterRadius[];
extern const char str_TogglesTheWaterSystem[];
extern const int kDataBlock_01042ccc;
extern const char str_ToggleWaterSystem[];
extern const char str_ResetMaxMemContexts[];
extern const int kDataBlock_01042cfc;
extern const char str_ResetMemContexts[];
extern const char str_RunsACleanupMemoryPass[];
extern const int kDataBlock_01042d30;
extern const char str_RunMemoryPass[];
extern const char str_TogglesLiteBriteRenderMode[];
extern const int kDataBlock_01042d64;
extern const char str_ToggleLiteBrite[];
extern const char str_SetsWhichDebugTextIsShown[];
extern const int kDataBlock_01042d98;
extern const char str_SetDebugText[];
extern const char str_WritesAllTheIniFiles[];
extern const char str_Saveini[];
extern const char str_SaveIniFiles[];
extern const char str_ExitGameWithoutGoingThroughMenus[];
extern const int kDataBlock_01042e08;
extern const char str_QuitGame[];
extern const char str_OutputArchiveProfileInfoToAFile[];
extern const int kDataBlock_01042e40;
extern const char str_OutputArchiveProfile[];
extern const char str_RevertTheWorld[];
extern const int kDataBlock_01042e70;
extern const char str_RevertWorld[];
extern const char str_TogglesHDRDebugTextures[];
extern const int kDataBlock_01042e9c;
extern const char str_ToggleHDRDebug[];
extern const char str_PrintsCurrentHDRSettings[];
extern const int kDataBlock_01042ed0;
extern const char str_PrintHDRParam[];
extern const char str_PutsATemporaryYellowPlusAtThePivot[];
extern const int kDataBlock_01042f34;
extern const char str_ShowPivot[];
extern const char str_SetsVariousValuesForTheHDRShader[];
extern const int kDataBlock_01042f6c;
extern const char str_SetHDRParam[];
extern const char str_SetsVariousValuesForTheSky[];
extern const int kDataBlock_01042f9c;
extern const char str_SetSkyParam[];
extern const char str_ShowTheHeadTrackTargetIfSetFromLook[];
extern const char str_SHeadT[];
extern const char str_ShowHeadTrackTarget[];
extern const char str_ToggleCharControllerShapeType[];
extern const char str_TCCS[];
extern const char str_ToggleCharControllerShape[];
extern const char str_TogglesRefractionDebugRenderTexture[];
extern const int kDataBlock_01043070;
extern const char str_ToggleRefractionDebug[];
extern const char str_SetsTheRefractiveFireValueOfThe[];
extern const char str_Strf[];
extern const char str_SetTargetRefractionFire[];
extern const char str_SetsTheRefractiveValueOfTheTarget[];
extern const int kDataBlock_01043104;
extern const char str_SetTargetRefraction[];
extern const char str_ShowTheDetectionStatsOfTheCurrent[];
extern const int kDataBlock_01043154;
extern const char str_ToggleDetectionStats[];
extern const char str_OutputMemStatsInfoToAFile[];
extern const int kDataBlock_01043190;
extern const char str_OutputMemStats[];
extern const char str_OutputMemContextInfoToAFile[];
extern const int kDataBlock_010431c8;
extern const char str_OutputMemContexts[];
extern const char str_ToggleOcclusionQueryForGeometry[];
extern const char str_Tocc[];
extern const char str_ToggleOcclusion[];
extern const char str_OnlyReRenderGeometryVisibleDuring[];
extern const int kDataBlock_01043250;
extern const char str_FreezeRenderAccumulation[];
extern const char str_DisplayRenderPassesForTheNextFrame[];
extern const int kDataBlock_0104329c;
extern const char str_ShowRenderPasses[];
extern const char str_ShowAllDialogSubtitles1ShowsAlways0[];
extern const char str_ShowSubtitle[];
extern const char str_PrintsNPCDialog[];
extern const char str_Pdialog[];
extern const char str_PrintNPCDialog[];
extern const char str_MovePlayerToCurrentQuestTarget[];
extern const char str_Movetoqt[];
extern const char str_MoveToQuestTarget[];
extern const char str_SimulatesTheLocalMap1Or0ForFOWOnOr[];
extern const int kDataBlock_010433cc;
extern const char str_TestLocalMap[];
extern const char str_VisuallyDisplaysTheCurrentSeenData[];
extern const int kDataBlock_01043408;
extern const char str_TestSeenData[];
extern const char str_ReloadsValuesFromTheCurrentWeather[];
extern const int kDataBlock_01043444;
extern const char str_ReloadCurrentWeather[];
extern const char str_ReloadsValuesFromTheCurrentClimate[];
extern const int kDataBlock_01043488;
extern const char str_ReloadCurrentClimate[];
extern const char str_SaveHkWorldFilename[];
extern const char str_SaveWorld[];
extern const char str_RunsRenderTestOnPlayerSCurrent[];
extern const int kDataBlock_010434f8;
extern const char str_RenderTestHere[];
extern const char str_RunsRenderTestOnPlayerSCurrentParent[];
extern const int kDataBlock_01043540;
extern const char str_RenderTestCell[];
extern const char str_TestAllCells0Stop1Start2Interiors3[];
extern const int kDataBlock_010435a0;
extern const char str_TestAllCells[];
extern const char str_LoadGameFilename[];
extern const char str_LoadGame[];
extern const char str_SaveGameFilename[];
extern const char str_Save[];
extern const char str_SaveGame[];
extern const char str_3IntsRGB[];
extern "C" char str_HairTint;
extern const char str_ShowCurrentQuestTargets[];
extern const int kDataBlock_01043630;
extern const char str_ShowQuestTargets[];
extern const char str_PrintedAiLists[];
extern const int kDataBlock_0104365c;
extern const char str_PrintAiList[];
extern const char str_AddAllSpellsToPlayer[];
extern const int kDataBlock_01043688;
extern const char str_PlayerSpellBook[];
extern const char str_TestCode[];
extern const char str_AddDecal[];
extern const char str_ToggleNPCFacialEmotions[];
extern const char str_Temo[];
extern const char str_ToggleEmotions[];
extern const char str_RefreshINISettingsFromFile[];
extern const char str_REFINI[];
extern const char str_RefreshINI[];
extern const char str_AFAN[];
extern const char str_AddFaceAnimNote[];
extern const char str_ToggleGrassDisplay[];
extern const int kDataBlock_0104374c;
extern const char str_ToggleGrass[];
extern const char str_COWWorldname105[];
extern const int kDataBlock_01043774;
extern const char str_CenterOnWorld[];
extern const char str_DumpModelMapContentsToFile[];
extern const int kDataBlock_010437a8;
extern const char str_DumpModelMap[];
extern "C" char str_DumpTexturePaletteContentsToFile;
extern const int kDataBlock_0104381c;
extern const char str_DumpTexturePalette[];
extern const char str_ShowAllLogEntriesForASingleQuest[];
extern const char str_SFQL[];
extern const char str_ShowFullQuestLog[];
extern const char str_ShowQuestLog[];
extern const int kDataBlock_01043888;
extern const char str_ShowQuestLog_0104388c[];
extern const char str_ToggleFullHelp[];
extern const int kDataBlock_010438b0;
extern const char str_ToggleFullHelp_010438b4[];
extern const char str_ToggleConversationStats[];
extern const char str_TCONV[];
extern const char str_ToggleConversations[];
extern const char str_TurnScriptProcessingOnOff[];
extern const char str_TSCR[];
extern const char str_ToggleScripts[];
extern const char str_ReloadHLSLShadersFromDisk[];
extern const int kDataBlock_01043954;
extern const char str_RefreshShaders[];
extern const char str_ToggleGodMode[];
extern const int kDataBlock_01043978;
extern const char str_ToggleGodMode_0104397c[];
extern const char str_ToggleVerboseCombatAIMessages[];
extern const char str_VERBOSE[];
extern const char str_Verbose[];
extern const char str_TurnTreesOnOff[];
extern const int kDataBlock_010439d4;
extern const char str_ToggleTrees[];
extern const char str_Toggle3DForACellChildNode0Actor1[];
extern const int kDataBlock_01043a40;
extern const char str_ToggleCellNode[];
extern "C" char str_AddCommentToGeneralSBetaCommentFile;
extern const int kDataBlock_01043ac8;
extern const char str_BetaComment[];
extern const char str_SpeakSound[];
extern const char str_TAIS[];
extern const char str_ToggleAiSchedules[];
extern const char str_TMHIGHPROCESS[];
extern const char str_ToggleMiddleHighProcess[];
extern const char str_TMLOWPROCESS[];
extern const char str_ToggleMiddleLowProcess[];
extern const char str_TLOWPROCESS[];
extern const char str_ToggleLowProcess[];
extern const char str_THIGHPROCESS[];
extern const char str_ToggleHighProcess[];
extern const char str_TDETECT[];
extern const char str_ToggleDetection[];
extern const char str_SISG[];
extern const char str_SetImageSpaceGlow[];
extern const int kDataBlock_01043bc8;
extern const char str_ToggleShadowVolumes[];
extern const char str_FloatNewClipDistance[];
extern const char str_SetClipDist[];
extern const char str_2FloatsStartAndEndDepths[];
extern const char str_SetFog[];
extern const char str_IgnoreLocksAllowDisabledDoorsIgnore[];
extern const char str_LP2P[];
extern const char str_CalcLowPathToPoint[];
extern const int kDataBlock_01043c80;
extern const char str_CalcPathToPoint[];
extern const int kDataBlock_01043c94;
extern const char str_CenterOnExterior[];
extern const char str_SettingCategory[];
extern const char str_GetINI[];
extern const char str_GetINISetting[];
extern const char str_SettingCategoryValue[];
extern const char str_SetINI[];
extern const char str_SetINISetting[];
extern const char str_SetGS[];
extern const char str_SetGameSetting[];
extern const int kDataBlock_01043d24;
extern const char str_CenterOnCell[];
extern const int kDataBlock_01043d38;
extern const char str_ToggleGrassUpdate[];
extern const char str_RemoveAllVATSHighlights[];
extern const int kDataBlock_01043d6c;
extern const char str_DeactivateAllHighlights[];
extern const char str_HighlightAReference[];
extern const int kDataBlock_01043da0;
extern const char str_HighlightAdditionalReference[];
extern const char str_HighlightBodyPart[];
extern const int kDataBlock_01043dd8;
extern const char str_HighlightBodyPart_01043ddc[];
extern const char str_MovePipboyKnob[];
extern const int kDataBlock_01043e04;
extern const char str_MovePipboyKnob_01043e08[];
extern const char str_STMP[];
extern const char str_SetTerminalMenuPos[];
extern const char str_SLOD[];
extern const char str_SetLODObjectDistance[];
extern const int kDataBlock_01043e54;
extern const char str_ToggleLODLand[];
extern const char str_401ValuesAmbDiffTexSpecEx1010[];
extern const int sStatsSLPAbbrev_default;
extern const char str_SetLightingPasses[];
extern const char str_SelectAReferenceByIdForTheConsole[];
extern const char str_PRID[];
extern const char str_PickRefByID[];
extern const char str_TogglePathDisplay[];
extern const int kDataBlock_01043f04;
extern const char str_TogglePathLine[];
extern const char str_ToggleBlockedDisplay[];
extern const int kDataBlock_01043f30;
extern const char str_ToggleNavMesh[];
extern const char str_ShowThisHelp[];
extern const char sHelp_default[];
extern const char str_ShowThe1stPersonModelFromThe3rd[];
extern const char str_S1ST[];
extern const char str_Show1stPerson[];
extern const char str_ShowAnimationAndActorStatus[];
extern const int kDataBlock_01043ffc;
extern const char str_ShowAnim[];
extern const int kDataBlock_0104400c;
extern const char str_ToggleMagicStats[];
extern const char str_CreateAWindowWithTheFullGameScene[];
extern const char str_SFSG[];
extern const char str_CreateAWindowWithTheFullGameScene_010440a8[];
extern const int kDataBlock_01044108;
extern const char str_ShowScenegraph[];
extern const int kDataBlock_0104411c;
extern const char str_TogglePrimitives[];
extern const char str_HideAllTheMenusUsedForTakingScreen[];
extern const int kDataBlock_01044168;
extern const char str_ToggleMenus[];
extern const char str_ShowDebugNumbersOnTheScreen[];
extern const int kDataBlock_0104419c;
extern const char str_ToggleDebugText[];
extern const int kDataBlock_010441b0;
extern const char str_ToggleCollision[];
extern const char str_ShowTheWorldAsWireframe[];
extern const int kDataBlock_010441e4;
extern const char str_ToggleWireframe[];
extern const int kDataBlock_010441f8;
extern const char str_ToggleLeaves[];
extern const int kDataBlock_0104420c;
extern const char str_ToggleSky[];
extern const char str_ShowBorderLinesForEachCell[];
extern const int kDataBlock_01044240;
extern const char str_ToggleBorders[];
extern const char str_ShowMaterialGeometry[];
extern const int kDataBlock_0104426c;
extern const char str_ToggleMaterialGeometry[];
extern const char str_ShowCollisionGeometry[];
extern const int kDataBlock_010442a4;
extern const char str_ToggleCollisionGeometry[];
extern const int kDataBlock_010442c0;
extern const char str_ToggleAI[];
extern const char str_DisplayTheTelevision85SafeZone[];
extern const int kDataBlock_010442f8;
extern const char str_ToggleSafeZone[];
extern const int kDataBlock_0104430c;
extern const char str_ToggleCombatStats[];
extern const char str_ListQuests[];
extern const int kDataBlock_01044334;
extern const char str_ShowQuests[];
extern const char str_ShowQuestVariablesSvqQuestID[];
extern const int kDataBlock_01044368;
extern const char str_ShowQuestVars[];
extern const char str_ShowVariablesOnObjectPlayerSv[];
extern const int kDataBlock_010443a4;
extern const char str_ShowVars[];
extern const char str_ShowGlobalScriptsAndVariables[];
extern const int kDataBlock_010443d8[];
extern "C" char str_Show;
extern const char str_OnNPCActivate[];
extern const char str_OnFire[];
extern const char str_OnDestructionStageChange[];
extern const char str_OnRelease[];
extern const char str_OnGrab[];
extern const char str_OnClose[];
extern const char str_OnOpen[];
extern const char str_OnReset[];
extern const char str_OnActorUnequip[];
extern const char str_OnActorEquip[];
extern const char str_OnTriggerLeave[];
extern const char str_OnTriggerEnter[];
extern const char str_OnStartCombat[];
extern const char str_OnTrigger[];
extern const char str_OnSell[];
extern const char str_OnMagicEffectHit[];
extern const char str_OnLoad[];
extern const char str_OnPackageChange[];
extern const char str_ScriptEffectUpdate[];
extern const char str_ScriptEffectFinish[];
extern const char str_ScriptEffectStart[];
extern const char str_OnPackageEnd[];
extern const char str_OnPackageDone[];
extern const char str_OnPackageStart[];
extern const char str_Unused2[];
extern const char str_Unused[];
extern const char str_OnCombatEnd[];
extern const char str_OnMurder[];
extern const char str_OnDeath[];
extern const char str_OnHitWith[];
extern const char str_OnHit[];
extern const char str_SayToDone[];
extern const char str_OnDrop[];
extern const char str_OnUnequip[];
extern const char str_OnEquip[];
extern const char str_OnAdd[];
extern const char str_OnActivate[];
extern const char str_MenuMode[];
extern const char str_GameMode[];
extern const char str_WinningLevel[];
extern const char str_MaxWinnings[];
extern const char str_BETPERCENTAGE[];
extern const char str_AITYPE[];
extern const char str_CaravanDeck[];
extern const char str_MaxDistance[];
extern const char str_MinDistance[];
extern const char str_ObjectReference[];
extern const char str_MinWinnings[];
extern const char str_MaxBet[];
extern const char str_MinBet[];
extern const char str_HoldoutListOptional[];
extern const char str_TypeOptional[];
extern const char str_ModSlot[];
extern const char str_Form[];
extern const char str_ObjectID[];
extern const char str_CreatureOrLeveledCreature[];
extern const char sMenuDisplayLevelString_default[];
extern const char str_NPCOrLeveledCharacter[];
extern const char str_LeveledCharacter_010446f4[];
extern const char str_AnyForm[];
extern const char str_CriticalStage[];
extern const char str_Integer[];
extern const char str_FactionOptional[];
extern const char str_IdleForm[];
extern const char str_EncounterZone_01044750[];
extern const char str_ValueOptional[];
extern const char str_VoiceType_01044770[];
extern const char str_TargetLocation[];
extern const char str_DoNoDamage[];
extern const char str_AlwaysHit[];
extern const char str_HoldFire[];
extern const char str_CrouchToReload[];
extern const char str_NumAttacks[];
extern "C" char str_Location;
extern const char str_DataOptional[];
extern const char str_VATSValue[];
extern const char str_ImagespaceModifierID[];
extern const char str_MiscellaneousStat[];
extern const int kDataBlock_01044820;
extern const char str_TESObjectREFR[];
extern const char str_FormTypeOPTIONAL[];
extern const char str_ColorOptional[];
extern const char str_NameOptional[];
extern const char str_IntOptional[];
extern const int kDataBlock_01044884;
extern const char str_EffectShaderID[];
extern const char str_TimeOptional[];
extern const char str_OwnerOptional[];
extern const char str_WeatherID[];
extern const char str_FormType[];
extern const char str_ObjectReferenceIDOptional[];
extern const char str_CellOptional[];
extern const char str_NoMessageFlagOptional[];
extern const char str_OwnershipAddedOptional[];
extern const char str_MagicEffect[];
extern const char str_MagicEffectOptional[];
extern const char str_CombatStyleOptional[];
extern const char str_CellY[];
extern const char str_CellX[];
extern const char str_WorldSpace_0104498c[];
extern const char str_CrimeTypeOptional[];
extern const char str_InteriorCell[];
extern const char str_Worldspace[];
extern "C" char str_Rotation;
extern const int kDataBlock_010449d8[];
extern "C" char kDataBlock_010449dc;
extern const char str_Victim[];
extern const char str_Criminal[];
extern const char str_CrimeType[];
extern const char str_EmotionValue[];
extern const char str_Emotion[];
extern const char str_Filename[];
extern const char str_ActorOptional[];
extern const char str_ContainerOptional[];
extern const char str_Object[];
extern const char str_ActorBase[];
extern const char str_MapMarker[];
extern const int sRSMSex_default;
extern const char str_Stage[];
extern "C" char str_State;
extern const char str_ObjectiveIndex[];
extern const char str_EquipType[];
extern const char str_Alignment[];
extern const char str_VariableName[];
extern const char sMusicVolume_default[];
extern const char str_MagicItem[];
extern const char str_SpellItem[];
extern "C" char str_Value;
extern const char str_Topic[];
extern "C" char str_Flags;
extern const char str_AnimationGroup[];
extern const char str_Amount[];
extern const char str_ActorValue[];
extern const char str_Speed[];
extern "C" char str_Axis;
extern const char str_ForcedZone[];
extern const char str_LevelModifier[];
extern "C" char str_Direction;
extern const char str_Distance[];
extern const char str_MessageFlag[];
extern const char str_Flag[];
extern const char str_HealthPercent[];
extern const char str_FlagOptional[];
extern const char str_Count[];
extern const char str_ObjectID_01044b98[];
extern const char str_FloatOptional[];
extern const char str_ObjectReferenceID[];
extern const char str_Integer_01044bcc[];
extern const char str_FloatOptional_01044bd4[];
extern const char str_IntegerOptional[];
extern const char str_StringOptional[];
extern const char str_Ref[];
extern const char sReturn_default[];
extern const int kDataBlock_01044c18;
extern const char str_ScriptName[];
extern "C" char kCurrentDirectoryName;
extern const char str_EndWhileDEPRECATED[];
extern const char str_WhileDEPRECATED[];
extern const char str_EndIf[];
extern const char str_ElseIf[];
extern const char str_Else[];
extern const int kDataBlock_01044c6c[];
extern "C" char kDataBlock_01044c70;
extern const char str_Float[];
extern const char str_Long[];
extern const int kDataBlock_01044c84;
extern const char str_Short[];
extern const char kEndTimeViewerLabel[];
extern const char str_Begin[];
extern const char str_DialogueCompileAndRun[];
extern const char str_SysWindowCompileAndRun[];
extern const char str_DefaultCompiler[];
extern const char str_ScriptErrorUNKNOWNOBJECT[];
extern const char str_ScriptErrorLINETOOLONG[];
extern const char str_ScriptErrorFILECORRUPT[];
extern const char str_ScriptErrorFILETYPE[];
extern const char str_ScriptErrorUNHANDLEDCOMMAND[];
extern const char str_ScriptErrorOUTOFMEMORY[];
extern const char str_ScriptErrorIFSTACKUNDERFLOW[];
extern const char str_ScriptErrorIFSTACKOVERFLOW[];
extern const char str_ScriptErrorWSTACKUNDERFLOW[];
extern const char str_ScriptErrorWSTACKOVERFLOW[];
extern const char str_ScriptErrorMISSINGSETVARALIAS[];
extern const char str_ScriptErrorEXPRESSION[];
extern const char str_ScriptErrorNOCOMMANDS[];
extern const char str_ScriptErrorUNKNOWNVARIABLE[];
extern const char str_ScriptErrorBADVARIABLENAME[];
extern const char str_ScriptErrorSYNTAX[];
extern const char str_ScriptErrorSCRIPTNAMEMISSING[];
extern const char str_ScriptErrorNOERROR[];
extern "C" char type_info_vtable;
extern "C" char table_String_0118d000;
extern "C" char table_StringOptional_0118d00c;
extern "C" char table_String_0118d024;
extern "C" char table_String_0118d03c;
extern "C" char table_String_0118d09c;
extern "C" char table_String_0118d0a8;
extern "C" char table_String_0118d0c0;
extern "C" char table_Integer_0118d108;
extern "C" char table_IntegerOptional_0118d120;
extern "C" char table_Integer_0118d1bc;
extern "C" char table_Integer_0118d1d4;
extern "C" char table_Integer_0118d1f8;
extern "C" char table_Integer_0118d234;
extern "C" char table_Integer_0118d24c;
extern "C" char table_Float_0118d27c;
extern "C" char table_FloatOptional_0118d2a0;
extern "C" char table_FloatOptional_0118d2ac;
extern "C" char table_FloatOptional_0118d2c4;
extern "C" char table_ObjectID_0118d30c;
extern "C" char table_ObjectID_0118d324;
extern "C" char table_ObjectReferenceID_0118d33c;
extern "C" char table_ObjectReferenceID_0118d348;
extern "C" char table_Axis_0118d528;
extern "C" char table_ActorValue_0118d540;
extern "C" char table_Quest_0118d6cc;
extern "C" char table_ContainerOptional_0118d8c4;
extern "C" char table_ActorOptional_0118d8d0;
extern "C" char table_Filename_0118d8dc;
extern "C" char table_WorldSpace_0118d9b4;
extern "C" char table_Package_0118d9d8;
extern "C" char table_MagicEffectOptional_0118d9f0;
extern "C" char table_Float_0118dbb8;
extern "C" char table_Pointers_0118dbf4;
extern "C" char table_Float_0118dc30;
extern "C" char table_Float_0118dc78;
extern "C" char table_Float_0118dca8;
extern "C" char table_IntegerOptional_0118dcd8;
extern "C" char table_Topic_0118df18;
extern "C" char table_Weapon_0118e0e0;
extern "C" char sMagicCastConstant;
extern "C" char sMagicRangeTouch;
extern "C" char sMagicRangeSelf;
extern "C" char sMagicSchoolIllusion;
extern "C" char sMagicCastOnce;
extern "C" char sMagicTypePower;
extern "C" char sMagicTypeEnchantment;
extern "C" char sMagicTypeSpell;
extern "C" char sMagicSchoolMysticism;
extern "C" char sMagicRangeTarget;
extern "C" char sMagicTypeAbility;
extern "C" char sMagicSchoolAlteration;
extern "C" char sMagicTypeAddiction;
extern "C" char sMagicSchoolRestoration;
extern "C" char sMagicProjectileTypeBall;
extern "C" char sMagicTypePotion;
extern "C" char sMagicTypePoison;
extern "C" char sMagicTypeDisease;
extern "C" char sMagicSchoolDestruction;
extern "C" char sMagicTypeWortcraft;
extern "C" char sMagicTypeLevelled;
extern "C" char sMagicProjectileTypeSpray;
extern "C" char sMagicCastWhenUsed;
extern "C" char sMagicSchoolConjuration;
extern "C" char sMagicProjectileTypeFog;
extern "C" char sMagicTypeLesserPower;
extern "C" char sMagicProjectileTypeBolt;
extern "C" char sMagicCastWhenStrikes;
extern "C" char sLockLevelNameVeryHard;
extern "C" char fLeveledActorMultMedium;
extern "C" char fLeveledActorMultEasy;
extern "C" char sLockLevelNameVeryEasy;
extern "C" char fLeveledActorMultHard;
extern "C" char sLockLevelNameImpossible;
extern "C" char sLockLevelNameAverage;
extern "C" char sLockLevelNameEasy;
extern "C" char fLeveledActorMultBoss;
extern "C" char sLockLevelNameHard;
extern "C" char sKarmicTitleNeutral03;
extern "C" char sKarmicTitleNeutral28;
extern "C" char sKarmicTitleGood15;
extern "C" char sKarmicTitleEvil21;
extern "C" char sKarmicTitleGood08;
extern "C" char sKarmicTitleEvil18;
extern "C" char sKarmicTitleEvil06;
extern "C" char sKarmicTitleNeutral30;
extern "C" char sKarmicTitleNeutral24;
extern "C" char sKarmicTitleNeutral19;
extern "C" char sKarmicTitleGood27;
extern "C" char sKarmicTitleGood25;
extern "C" char sKarmicTitleEvil24;
extern "C" char sKarmicTitleGood23;
extern "C" char sKarmicTitleEvil10;
extern "C" char sKarmicTitleNeutral04;
extern "C" char sKarmicTitleEvil23;
extern "C" char sKarmicTitleGood01;
extern "C" char sKarmicTitleNeutral02;
extern "C" char sKarmicTitleEvil13;
extern "C" char sKarmicTitleGood05;
extern "C" char sKarmicTitleGood12;
extern "C" char sKarmicTitleNeutral17;
extern "C" char sKarmicTitleNeutral13;
extern "C" char sKarmicTitleEvil26;
extern "C" char sKarmicTitleNeutral11;
extern "C" char sKarmicTitleGood02;
extern "C" char sKarmicTitleGood07;
extern "C" char sKarmicTitleEvil05;
extern "C" char sKarmicTitleEvil27;
extern "C" char sKarmicTitleEvil19;
extern "C" char sKarmicTitleGood11;
extern "C" char sKarmicTitleGood17;
extern "C" char sKarmicTitleGood06;
extern "C" char sKarmicTitleGood13;
extern "C" char sKarmicTitleEvil30;
extern "C" char sKarmicTitleGood16;
extern "C" char sKarmicTitleGood03;
extern "C" char sKarmicTitleNeutral20;
extern "C" char sKarmicTitleGood26;
extern "C" char sKarmicTitleNeutral05;
extern "C" char sKarmicTitleGood10;
extern "C" char sKarmicTitleEvil16;
extern "C" char sKarmicTitleEvil14;
extern "C" char sKarmicTitleNeutral26;
extern "C" char sKarmicTitleGood24;
extern "C" char sKarmicTitleEvil07;
extern "C" char sKarmicTitleNeutral18;
extern "C" char sKarmicTitleEvil15;
extern "C" char sKarmicTitleEvil01;
extern "C" char sKarmicTitleGood19;
extern "C" char sKarmicTitleEvil29;
extern "C" char sKarmicTitleGood18;
extern "C" char sKarmicTitleNeutral23;
extern "C" char sKarmicTitleNeutral09;
extern "C" char sKarmicTitleEvil04;
extern "C" char sKarmicTitleEvil17;
extern "C" char sKarmicTitleNeutral12;
extern "C" char sKarmicTitleGood20;
extern "C" char sKarmicTitleEvil20;
extern "C" char sKarmicTitleNeutral01;
extern "C" char sKarmicTitleGood21;
extern "C" char sKarmicTitleNeutral10;
extern "C" char sKarmicTitleEvil11;
extern "C" char sKarmicTitleEvil03;
extern "C" char sKarmicTitleGood04;
extern "C" char sKarmicTitleNeutral22;
extern "C" char sKarmicTitleNeutral07;
extern "C" char sKarmicTitleEvil28;
extern "C" char sKarmicTitleNeutral15;
extern "C" char sKarmicTitleGood28;
extern "C" char sKarmicTitleEvil08;
extern "C" char sKarmicTitleGood09;
extern "C" char sKarmicTitleEvil25;
extern "C" char sKarmicTitleGood29;
extern "C" char sKarmicTitleEvil22;
extern "C" char sKarmicTitleEvil12;
extern "C" char sKarmicTitleNeutral29;
extern "C" char sKarmicTitleNeutral25;
extern "C" char sKarmicTitleEvil09;
extern "C" char sKarmicTitleNeutral14;
extern "C" char sKarmicTitleNeutral27;
extern "C" char sKarmicTitleNeutral21;
extern "C" char sKarmicTitleNeutral16;
extern "C" char sKarmicTitleGood30;
extern "C" char sKarmicTitleNeutral08;
extern "C" char sKarmicTitleGood14;
extern "C" char sKarmicTitleGood22;
extern "C" char sKarmicTitleEvil02;
extern "C" char sKarmicTitleNeutral06;
extern "C" char uGeometryCountInterior;
extern "C" char fMsAnimatedObjectsCount;
extern "C" char uAnimatedObjectsCountInterior;
extern "C" char uHavokTriCountInterior;
extern "C" char uHavokTriCount;
extern "C" char fMsEmittersCount;
extern "C" char uDecalCountInterior;
extern "C" char fMsLightCount;
extern "C" char uTriangleCount;
extern "C" char fMsLightExcessGeometry;
extern "C" char fMsParticlesCount;
extern "C" char uWaterCount;
extern "C" char uRefCount;
extern "C" char fMsActorRefCount;
extern "C" char uActorRefCount;
extern "C" char uWaterMemoryInterior;
extern "C" char uGeometryCount;
extern "C" char uEmittersCount;
extern "C" char uActiveRefCountInterior;
extern "C" char uLightExcessGeometry;
extern "C" char uTriangleCountInterior;
extern "C" char fMsTriangleCount;
extern "C" char uWaterCountInterior;
extern "C" char uActiveRefCount;
extern "C" char uRefCountInterior;
extern "C" char uEmittersCountInterior;
extern "C" char fMsActiveRefCount;
extern "C" char uParticlesCount;
extern "C" char uTextureMemory;
extern "C" char fMsHavokTriCount;
extern "C" char uLightCount;
extern "C" char uParticlesCountInterior;
extern "C" char uLightExcessGeometryInterior;
extern "C" char fMsRefCount;
extern "C" char uGeometryMemory;
extern "C" char uLightCountInterior;
extern "C" char uDecalCount;
extern "C" char uActorRefCountInterior;
extern "C" char fMsDecalCount;
extern "C" char uAnimatedObjectsCount;
extern "C" char fMsGeometryCount;
extern "C" char uWaterMemory;
extern "C" char uTextureMemoryInterior;
extern "C" char fMsWaterCount;
extern "C" char uGeometryMemoryInterior;
extern "C" char sDaySunday;
extern "C" char sDayWednesday;
extern "C" char sMonthOctober;
extern "C" char sHolidayOldLifeFestival;
extern "C" char sDayThursday;
extern "C" char sHolidayEmperorsBirthday;
extern "C" char sHolidayJestersDay;
extern "C" char sHolidayMerchantsFestival;
extern "C" char sHolidaySouthWindsPrayer;
extern "C" char sMonthDecember;
extern "C" char sHolidayFirstPlanting;
extern "C" char sHolidayHarvestsEnd;
extern "C" char sMonthNovember;
extern "C" char sDaySaturday;
extern "C" char sMonthSeptember;
extern "C" char sHolidayWitchesFestival;
extern "C" char sHolidayNewLifeFestival;
extern "C" char sHolidayMidYearCelebration;
extern "C" char sMonthFebruary;
extern "C" char sMonthAugust;
extern "C" char sSeasonWinter;
extern "C" char sMonthMay;
extern "C" char sMonthApril;
extern "C" char sSeasonFall;
extern "C" char sHolidaySecondPlanting;
extern "C" char sMonthMarch;
extern "C" char sDayFriday;
extern "C" char sHolidaySunsRest;
extern "C" char sDayTuesday;
extern "C" char sHolidayNorthWindsPrayer;
extern "C" char sDayMonday;
extern "C" char sMonthJuly;
extern "C" char sHolidayWarriorsFestival;
extern "C" char sSeasonSummer;
extern "C" char sSeasonSpring;
extern "C" char sHolidayTalesAndTallows;
extern "C" char sMonthJanuary;
extern "C" char sMonthJune;
extern "C" char sTerminalServerText6;
extern "C" char sTerminalServerText2;
extern "C" char sTerminalServerText7;
extern "C" char sTerminalServerText10;
extern "C" char sTerminalServerText9;
extern "C" char sTerminalServerText3;
extern "C" char sTerminalServerText8;
extern "C" char sTerminalServerText5;
extern "C" char sTerminalServerText1;
extern "C" char sTerminalServerText4;
extern "C" char fFurnitureMarker14DeltaZ;
extern "C" char fFurnitureMarker35DeltaY;
extern "C" char fFurnitureMarker09DeltaY;
extern "C" char fFurnitureMarker32DeltaZ;
extern "C" char fFurnitureMarker13DeltaX;
extern "C" char fFurnitureMarker15HeadingDelta;
extern "C" char fFurnitureMarker32HeadingDelta;
extern "C" char fFurnitureMarker11DeltaY;
extern "C" char fFurnitureMarker08HeadingDelta;
extern "C" char fFurnitureMarker23DeltaZ;
extern "C" char fFurnitureMarker29DeltaY;
extern "C" char fFurnitureMarker17DeltaX;
extern "C" char fFurnitureMarker12DeltaY;
extern "C" char fFurnitureMarker40DeltaZ;
extern "C" char fFurnitureMarker25DeltaX;
extern "C" char fFurnitureMarker08DeltaZ;
extern "C" char fFurnitureMarker27DeltaY;
extern "C" char fFurnitureMarker20DeltaZ;
extern "C" char fFurnitureMarker23HeadingDelta;
extern "C" char fFurnitureMarker15DeltaY;
extern "C" char fFurnitureMarker07DeltaY;
extern "C" char fFurnitureMarker11DeltaZ;
extern "C" char fFurnitureMarker25DeltaY;
extern "C" char fFurnitureMarker06DeltaY;
extern "C" char fFurnitureMarker37DeltaX;
extern "C" char fFurnitureMarker10HeadingDelta;
extern "C" char fFurnitureMarker15DeltaZ;
extern "C" char fFurnitureMarker20DeltaY;
extern "C" char fFurnitureMarker20HeadingDelta;
extern "C" char fFurnitureMarker09DeltaZ;
extern "C" char fFurnitureMarker34DeltaY;
extern "C" char fFurnitureMarker26DeltaY;
extern "C" char fFurnitureMarker04DeltaZ;
extern "C" char fFurnitureMarker26DeltaX;
extern "C" char fFurnitureMarker35DeltaZ;
extern "C" char fFurnitureMarker22DeltaY;
extern "C" char fFurnitureMarker07DeltaX;
extern "C" char fFurnitureMarker34DeltaX;
extern "C" char fFurnitureMarker18DeltaX;
extern "C" char fFurnitureMarker06DeltaZ;
extern "C" char fFurnitureMarker06HeadingDelta;
extern "C" char fFurnitureMarker33DeltaX;
extern "C" char fFurnitureMarker16DeltaY;
extern "C" char fFurnitureMarker38DeltaZ;
extern "C" char fFurnitureMarker40DeltaY;
extern "C" char fFurnitureMarker14HeadingDelta;
extern "C" char fFurnitureMarker32DeltaY;
extern "C" char fFurnitureMarker23DeltaX;
extern "C" char fFurnitureMarker08DeltaY;
extern "C" char fFurnitureMarker15DeltaX;
extern "C" char fFurnitureMarker07HeadingDelta;
extern "C" char fFurnitureMarker19DeltaX;
extern "C" char fFurnitureMarker16DeltaX;
extern "C" char fFurnitureMarker33HeadingDelta;
extern "C" char fFurnitureMarker02DeltaX;
extern "C" char fFurnitureMarker12HeadingDelta;
extern "C" char fFurnitureMarker21DeltaX;
extern "C" char fFurnitureMarker28DeltaX;
extern "C" char fFurnitureMarker38HeadingDelta;
extern "C" char fFurnitureMarker28HeadingDelta;
extern "C" char fFurnitureMarker26HeadingDelta;
extern "C" char fFurnitureMarker14DeltaY;
extern "C" char fFurnitureMarker25HeadingDelta;
extern "C" char fFurnitureMarker10DeltaZ;
extern "C" char fFurnitureMarker30DeltaX;
extern "C" char fFurnitureMarker12DeltaX;
extern "C" char fFurnitureMarker24HeadingDelta;
extern "C" char fFurnitureMarker05HeadingDelta;
extern "C" char fFurnitureMarker39DeltaY;
extern "C" char fFurnitureMarker03DeltaX;
extern "C" char fFurnitureMarker38DeltaY;
extern "C" char fFurnitureMarker06DeltaX;
extern "C" char fFurnitureMarker39DeltaX;
extern "C" char fFurnitureMarker17HeadingDelta;
extern "C" char fFurnitureMarker01DeltaY;
extern "C" char fFurnitureMarker22DeltaZ;
extern "C" char fFurnitureMarker12DeltaZ;
extern "C" char fFurnitureMarker31DeltaZ;
extern "C" char fFurnitureMarker36DeltaZ;
extern "C" char fFurnitureMarker27HeadingDelta;
extern "C" char fFurnitureMarker36HeadingDelta;
extern "C" char fFurnitureMarker20DeltaX;
extern "C" char fFurnitureMarker31DeltaY;
extern "C" char fFurnitureMarker40DeltaX;
extern "C" char fFurnitureMarker19HeadingDelta;
extern "C" char fFurnitureMarker29DeltaZ;
extern "C" char fFurnitureMarker09HeadingDelta;
extern "C" char fFurnitureMarker30HeadingDelta;
extern "C" char fFurnitureMarker37DeltaY;
extern "C" char fFurnitureMarker29HeadingDelta;
extern "C" char fFurnitureMarker29DeltaX;
extern "C" char fFurnitureMarker39DeltaZ;
extern "C" char fFurnitureMarker37HeadingDelta;
extern "C" char fFurnitureMarker04DeltaX;
extern "C" char fFurnitureMarker05DeltaZ;
extern "C" char fFurnitureMarker32DeltaX;
extern "C" char fFurnitureMarker27DeltaX;
extern "C" char fFurnitureMarker31DeltaX;
extern "C" char fFurnitureMarker21DeltaZ;
extern "C" char fFurnitureMarker11DeltaX;
extern "C" char fFurnitureMarker01HeadingDelta;
extern "C" char fFurnitureMarker36DeltaX;
extern "C" char fFurnitureMarker13HeadingDelta;
extern "C" char fFurnitureMarker39HeadingDelta;
extern "C" char fFurnitureMarker24DeltaY;
extern "C" char fFurnitureMarker05DeltaY;
extern "C" char fFurnitureMarker24DeltaZ;
extern "C" char fFurnitureMarker03HeadingDelta;
extern "C" char fFurnitureMarker33DeltaY;
extern "C" char fFurnitureMarker18HeadingDelta;
extern "C" char fFurnitureMarker28DeltaY;
extern "C" char fFurnitureMarker01DeltaX;
extern "C" char fFurnitureMarker38DeltaX;
extern "C" char fFurnitureMarker16HeadingDelta;
extern "C" char fFurnitureMarker37DeltaZ;
extern "C" char fFurnitureMarker23DeltaY;
extern "C" char fFurnitureMarker18DeltaZ;
extern "C" char fFurnitureMarker26DeltaZ;
extern "C" char fFurnitureMarker19DeltaZ;
extern "C" char fFurnitureMarker31HeadingDelta;
extern "C" char fFurnitureMarker30DeltaY;
extern "C" char fFurnitureMarker35DeltaX;
extern "C" char fFurnitureMarker13DeltaZ;
extern "C" char fFurnitureMarker08DeltaX;
extern "C" char fFurnitureMarker01DeltaZ;
extern "C" char fFurnitureMarker36DeltaY;
extern "C" char fFurnitureMarker24DeltaX;
extern "C" char fFurnitureMarker10DeltaY;
extern "C" char fFurnitureMarker16DeltaZ;
extern "C" char fFurnitureMarker18DeltaY;
extern "C" char fFurnitureMarker07DeltaZ;
extern "C" char fFurnitureMarker22HeadingDelta;
extern "C" char fFurnitureMarker02DeltaY;
extern "C" char fFurnitureMarker03DeltaY;
extern "C" char fFurnitureMarker17DeltaY;
extern "C" char fFurnitureMarker28DeltaZ;
extern "C" char fFurnitureMarker05DeltaX;
extern "C" char fFurnitureMarker03DeltaZ;
extern "C" char fFurnitureMarker25DeltaZ;
extern "C" char fFurnitureMarker35HeadingDelta;
extern "C" char fFurnitureMarker40HeadingDelta;
extern "C" char fFurnitureMarker21DeltaY;
extern "C" char fFurnitureMarker21HeadingDelta;
extern "C" char fFurnitureMarker14DeltaX;
extern "C" char fFurnitureMarker02DeltaZ;
extern "C" char fFurnitureMarker34HeadingDelta;
extern "C" char fFurnitureMarker04DeltaY;
extern "C" char fFurnitureMarker10DeltaX;
extern "C" char fFurnitureMarker04HeadingDelta;
extern "C" char fFurnitureMarker09DeltaX;
extern "C" char fFurnitureMarker13DeltaY;
extern "C" char fFurnitureMarker30DeltaZ;
extern "C" char fFurnitureMarker34DeltaZ;
extern "C" char fFurnitureMarker22DeltaX;
extern "C" char fFurnitureMarker02HeadingDelta;
extern "C" char fFurnitureMarker17DeltaZ;
extern "C" char fFurnitureMarker27DeltaZ;
extern "C" char fFurnitureMarker11HeadingDelta;
extern "C" char fFurnitureMarker33DeltaZ;
extern "C" char fFurnitureMarker19DeltaY;
extern "C" char sArmorWeightMedium;
extern "C" char sArmorWeightHeavy;
extern "C" char sArmorWeightLight;

const void* table_BadAllocation_01183000[1] = {(void*)str_BadAllocation}; // 0x01183000
const void* table_BadAllocation_01183078[1] = {(void*)str_BadAllocation}; // 0x01183078
const void* table_BadAllocation_0118309c[1] = {(void*)str_BadAllocation}; // 0x0118309c
const void* table_BadAllocation_011830c8[1] = {(void*)str_BadAllocation}; // 0x011830c8
const void* table_BadAllocation_01183318[2] = {(void*)str_BadAllocation, 0}; // 0x01183318
const void* g_aIndexedSlotTable[1] = {(void*)str_ValueModifier}; // 0x01183320
const void* g_aEffectArchetypeFlagTable[155] = {
    (void*)2, (void*)0xffffffff, (void*)str_Script, 0,
    (void*)64, (void*)0xffffffff, (void*)str_Dispel, 0,
    0, (void*)0xffffffff, (void*)str_CureDisease, 0,
    0, (void*)0xffffffff, (void*)sMagicEffectItemAbsorb_default, 0,
    (void*)3, (void*)0xffffffff, (void*)str_Shield, 0,
    (void*)1, (void*)0xffffffff, (void*)str_Calm, 0,
    (void*)3, 0, (void*)str_Demoralize, 0,
    (void*)3, (void*)1, (void*)str_Frenzy, 0,
    (void*)3, 0, (void*)str_CommandCreature, 0,
    (void*)1, (void*)0xffffffff, (void*)str_CommandHumanoid, 0,
    (void*)1, (void*)0xffffffff, (void*)&str_Invisibility, 0,
    (void*)2, (void*)48, (void*)&str_Chameleon, 0,
    (void*)2, (void*)49, (void*)str_Light, 0,
    0, (void*)0xffffffff, (void*)str_Darkness, 0,
    (void*)1, (void*)0xffffffff, (void*)str_NightEye, 0,
    (void*)3, (void*)50, (void*)sMagicEffectItemLock_default, 0,
    0, (void*)0xffffffff, (void*)&str_Open, 0,
    0, (void*)0xffffffff, (void*)str_BoundItem, 0,
    (void*)48, (void*)0xffffffff, (void*)str_SummonCreature, 0,
    (void*)12, (void*)0xffffffff, (void*)str_DetectLife, 0,
    (void*)1, (void*)0xffffffff, (void*)str_Telekinesis, 0,
    (void*)1, (void*)0xffffffff, (void*)str_DisintigrateArmor, 0,
    (void*)1, (void*)0xffffffff, (void*)str_DisinitgrateWeapon, 0,
    (void*)1, (void*)0xffffffff, (void*)&str_Paralysis, 0,
    (void*)2, (void*)47, (void*)str_Reanimate, 0,
    (void*)1, (void*)0xffffffff, (void*)str_SoulTrap, 0,
    (void*)1, (void*)0xffffffff, (void*)str_TurnUndead, 0,
    (void*)1, (void*)0xffffffff, (void*)str_SunDamage, 0,
    (void*)1, (void*)0xffffffff, (void*)str_Vampirism, 0,
    (void*)1, (void*)0xffffffff, (void*)str_CureParalysis, 0,
    0, (void*)0xffffffff, (void*)str_CureAddiction, 0,
    0, (void*)0xffffffff, (void*)str_CurePoison, 0,
    0, (void*)0xffffffff, (void*)str_Concussion, 0,
    0, (void*)0xffffffff, (void*)str_ValueAndParts, 0,
    (void*)2, (void*)0xffffffff, (void*)str_LimbCondition, 0,
    0, (void*)0xffffffff, (void*)&str_Turbo, 0,
    (void*)2, (void*)51, (void*)str_BadAllocation, (void*)sPluralPlain_default,
    (void*)1, (void*)&kDataBlock_01012014, (void*)60, (void*)&kDataBlock_01012010,
    (void*)3600, (void*)&kDataBlock_0101200c, (void*)0x15180}; // 0x01183328
const void* table_BadAllocation_011837c0[1] = {(void*)str_BadAllocation}; // 0x011837c0
const void* table_BadAllocation_01183840[46] = {
    (void*)str_BadAllocation, (void*)18, (void*)1, (void*)1,
    (void*)2, (void*)1, (void*)4, (void*)1,
    (void*)16, (void*)1, (void*)32, (void*)1,
    (void*)64, (void*)1, (void*)128, (void*)1,
    (void*)256, (void*)1, (void*)512, (void*)1,
    (void*)1024, (void*)1, (void*)32768, (void*)1,
    (void*)8192, (void*)1, (void*)0x80000, (void*)1,
    (void*)0x100000, (void*)1, (void*)0x8000000, (void*)1,
    (void*)0x10000000, (void*)1, (void*)0x1000000, (void*)1,
    (void*)4096, (void*)1, (void*)18, (void*)19,
    (void*)20, (void*)52, (void*)58, (void*)59,
    (void*)60, (void*)61}; // 0x01183840
const void* table_BadAllocation_01183954[2] = {(void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x01183954
const void* table_BadAllocation_011839d8[1] = {(void*)str_BadAllocation}; // 0x011839d8
const void* table_BadAllocation_011839fc[1] = {(void*)str_BadAllocation}; // 0x011839fc
const void* table_BadAllocation_01183a50[20] = {
    (void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation, (void*)&sMagicSchoolAlteration,
    (void*)&sMagicSchoolConjuration, (void*)&sMagicSchoolDestruction, (void*)&sMagicSchoolIllusion, (void*)&sMagicSchoolMysticism,
    (void*)&sMagicSchoolRestoration, (void*)&sMagicTypeSpell, (void*)&sMagicTypeDisease, (void*)&sMagicTypePower,
    (void*)&sMagicTypeLesserPower, (void*)&sMagicTypeAbility, (void*)&sMagicTypePoison, (void*)&sMagicTypeEnchantment,
    (void*)&sMagicTypePotion, (void*)&sMagicTypeWortcraft, (void*)&sMagicTypeLevelled, (void*)&sMagicTypeAddiction}; // 0x01183a50
const void* g_apMagicCastNameSettings[13] = {
    (void*)&sMagicCastOnce, (void*)&sMagicCastWhenUsed, (void*)&sMagicCastWhenStrikes, (void*)&sMagicCastConstant,
    (void*)&sMagicRangeSelf, (void*)&sMagicRangeTouch, (void*)&sMagicRangeTarget, (void*)&sMagicProjectileTypeBall,
    (void*)&sMagicProjectileTypeBolt, (void*)&sMagicProjectileTypeSpray, (void*)&sMagicProjectileTypeFog, (void*)str_BadAllocation,
    (void*)str_BadAllocation}; // 0x01183aa0
const void* table_BadAllocation_01183af0[8] = {
    (void*)str_BadAllocation, 0, 0, 0,
    (void*)0x47800000, (void*)0x47800000, (void*)0x47800000, (void*)0x47800000}; // 0x01183af0
const void* table_BadAllocation_01183d10[8] = {
    (void*)str_BadAllocation, 0, 0, 0,
    (void*)0x47800000, (void*)0x47800000, (void*)0x47800000, (void*)0x47800000}; // 0x01183d10
unsigned int g_uiExtraChangeFlag_13[12] = {
    0x80000400, 0, 0, 0, 0, 0, 0, 0,
    0, 1024, 0, 2048}; // 0x01183d64
unsigned int g_uiExtraChangeFlag_25 = 0x80000000; // 0x01183d94
unsigned int g_uiExtraChangeFlag_26[2] = {0x80000000, 0x80000000}; // 0x01183d98
int g_uiExtraChangeFlag_28 = 1024; // 0x01183da0
unsigned int g_uiExtraChangeFlag_29[14] = {
    2048, 0x40000000, 0x80000000, 0, 1088, 1088, 1088, 1024,
    1024, 1024, 1024, 1024, 1024, 4096}; // 0x01183da4
unsigned int g_uiExtraChangeFlag_43[7] = {0x20000, 0x80000000, 0, 0x40000, 1024, 1024, 0}; // 0x01183ddc
unsigned int g_uiExtraChangeFlag_50 = 0x80000000; // 0x01183df8
unsigned int g_uiExtraChangeFlag_51[2] = {0x80000000, 0}; // 0x01183dfc
unsigned int g_uiExtraChangeFlag_53[4] = {0x80000000, 0, 0, 0}; // 0x01183e04
unsigned int g_uiExtraChangeFlag_57[3] = {0x80000000, 0, 0}; // 0x01183e14
unsigned int g_uiExtraChangeFlag_60[10] = {
    4096, 0, 1024, 1024, 0, 0, 0, 0,
    0, 0x80000000}; // 0x01183e20
unsigned int g_uiExtraChangeFlag_70[15] = {
    0x80000000, 0, 0, 1024, 1024, 0, 0, 0x80000000,
    0x80000000, 0, 0x80000000, 0, 0, 0, 0x4000000}; // 0x01183e48
unsigned int g_uiExtraChangeFlag_85[10] = {
    0x80000000, 0x80000000, 0, 0, 0, 0, 0x80000000, 0x40000000,
    0x40000000, 0x80000000}; // 0x01183e84
unsigned int g_uiExtraChangeFlag_95[13] = {
    0x20000, 0x80000000, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0}; // 0x01183eac
unsigned int g_uiExtraChangeFlag_108[4] = {0x80000000, 0, 2048, 0}; // 0x01183ee0
unsigned int g_uiExtraChangeFlag_112[5] = {0x80000000, 0, 0, 0x80000000, 0x20000000}; // 0x01183ef0
unsigned int g_uiExtraChangeFlag_117[20] = {
    0x80000000, 0, 0, 0, 0, 0, 0, 0x80000000,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0}; // 0x01183f04
unsigned int g_uiExtraChangeFlag_137[10] = {
    0x80000000, 0, 0x80000000, 0, 1024, 0, 0x80000000, 0,
    0, 0x80000000}; // 0x01183f54
const void* table_BadAllocation_01184a78[1] = {(void*)str_BadAllocation}; // 0x01184a78
const void* xg_CauseNames[7] = {
    (void*)str_Explosion, (void*)&kDataBlock_01015ad8, (void*)str_BluntWeapon, (void*)str_HandToHand,
    (void*)str_ObjectImpact, (void*)sMagicTypePoison_default, (void*)sStatsRadiation_default}; // 0x01184a7c
const void* xsLockLevels[6] = {
    (void*)&sLockLevelNameVeryEasy, (void*)&sLockLevelNameEasy, (void*)&sLockLevelNameAverage, (void*)&sLockLevelNameHard,
    (void*)&sLockLevelNameVeryHard, (void*)&sLockLevelNameImpossible}; // 0x01184a98
const void* g_apLevCreaModifierSettings[9] = {
    (void*)&fLeveledActorMultEasy, (void*)&fLeveledActorMultMedium, (void*)&fLeveledActorMultHard, (void*)&fLeveledActorMultBoss,
    (void*)&str_Radius, (void*)str_Everywhere, (void*)str_WorldspaceAndLinkedInteriors, (void*)str_LinkedInteriors,
    (void*)str_CurrentCellOnly}; // 0x01184ab0
const void* table_BadAllocation_01185468[2] = {(void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x01185468
const void* table_BadAllocation_01185518[2] = {(void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x01185518
int g_bModelInitFlag = 1; // 0x01185520
const void* table_BadAllocation_01185ff4[1] = {(void*)str_BadAllocation}; // 0x01185ff4
int batchLog = 1; // 0x0118607c
int batchInputDirection = 1; // 0x01186080
const void* batchLogFile[1] = {(void*)str_TestAllCellsXls}; // 0x01186084
int g_iLastLandTextureX = 0x7fffffff; // 0x01186088
int g_iLastLandTextureY = 0x7fffffff; // 0x0118608c
const void* table_BadAllocation_0118610c[1] = {(void*)str_BadAllocation}; // 0x0118610c
const void* table_BadAllocation_0118673c[1] = {(void*)str_BadAllocation}; // 0x0118673c
int g_uiDefaultFileBufferSize = 10240; // 0x01186740
const void* table_BadAllocation_0118688c[1] = {(void*)str_BadAllocation}; // 0x0118688c
const void* table_BadAllocation_011868ac[1] = {(void*)str_BadAllocation}; // 0x011868ac
const void* table_BadAllocation_011868d0[1] = {(void*)str_BadAllocation}; // 0x011868d0
const void* table_BadAllocation_011868f4[1] = {(void*)str_BadAllocation}; // 0x011868f4
const void* table_BadAllocation_011869b8[1] = {(void*)str_BadAllocation}; // 0x011869b8
const void* g_iconNames[15] = {
    (void*)&str_BigGuns, (void*)&str_EnergyWeapons, (void*)str_SmallGuns, (void*)&str_MeleeWeapons,
    (void*)str_UnarmedWeapons, (void*)str_ThrowWeapons, (void*)str_Mine, (void*)str_BodyWear,
    (void*)str_HeadWear, (void*)str_HandWear, (void*)str_Chems, (void*)str_Stimpack,
    (void*)str_Food, (void*)sStatsAlcohol_default, (void*)str_BadAllocation}; // 0x011869bc
const void* table_BadAllocation_01186a34[2] = {(void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x01186a34
const void* table_BadAllocation_01186a5c[2] = {(void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x01186a5c
const void* table_BadAllocation_01186a84[2] = {(void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x01186a84
const void* table_BadAllocation_01186aac[1] = {(void*)str_BadAllocation}; // 0x01186aac
const void* table_BadAllocation_01186cf0[1] = {(void*)str_BadAllocation}; // 0x01186cf0
const void* g_apAlignmentNames[5] = {
    (void*)sAlignGood_default, (void*)&str_Neutral, (void*)sAlignEvil_default, (void*)str_VeryGood,
    (void*)str_VeryEvil}; // 0x01186cf4
float g_afAlignmentKarmaValues[6] = {5e+02f, 0.0f, -5e+02f, 9e+02f, -9e+02f, 0.0f}; // 0x01186d08
const void* g_apKarmicTitleTable[150] = {
    (void*)&sKarmicTitleGood01, (void*)&sKarmicTitleGood02, (void*)&sKarmicTitleGood03, (void*)&sKarmicTitleGood04,
    (void*)&sKarmicTitleGood05, (void*)&sKarmicTitleGood06, (void*)&sKarmicTitleGood07, (void*)&sKarmicTitleGood08,
    (void*)&sKarmicTitleGood09, (void*)&sKarmicTitleGood10, (void*)&sKarmicTitleGood11, (void*)&sKarmicTitleGood12,
    (void*)&sKarmicTitleGood13, (void*)&sKarmicTitleGood14, (void*)&sKarmicTitleGood15, (void*)&sKarmicTitleGood16,
    (void*)&sKarmicTitleGood17, (void*)&sKarmicTitleGood18, (void*)&sKarmicTitleGood19, (void*)&sKarmicTitleGood20,
    (void*)&sKarmicTitleGood21, (void*)&sKarmicTitleGood22, (void*)&sKarmicTitleGood23, (void*)&sKarmicTitleGood24,
    (void*)&sKarmicTitleGood25, (void*)&sKarmicTitleGood26, (void*)&sKarmicTitleGood27, (void*)&sKarmicTitleGood28,
    (void*)&sKarmicTitleGood29, (void*)&sKarmicTitleGood30, (void*)&sKarmicTitleGood30, (void*)&sKarmicTitleGood30,
    (void*)&sKarmicTitleGood30, (void*)&sKarmicTitleGood30, (void*)&sKarmicTitleGood30, (void*)&sKarmicTitleGood30,
    (void*)&sKarmicTitleGood30, (void*)&sKarmicTitleGood30, (void*)&sKarmicTitleGood30, (void*)&sKarmicTitleGood30,
    (void*)&sKarmicTitleGood30, (void*)&sKarmicTitleGood30, (void*)&sKarmicTitleGood30, (void*)&sKarmicTitleGood30,
    (void*)&sKarmicTitleGood30, (void*)&sKarmicTitleGood30, (void*)&sKarmicTitleGood30, (void*)&sKarmicTitleGood30,
    (void*)&sKarmicTitleGood30, (void*)&sKarmicTitleGood30, (void*)&sKarmicTitleNeutral01, (void*)&sKarmicTitleNeutral02,
    (void*)&sKarmicTitleNeutral03, (void*)&sKarmicTitleNeutral04, (void*)&sKarmicTitleNeutral05, (void*)&sKarmicTitleNeutral06,
    (void*)&sKarmicTitleNeutral07, (void*)&sKarmicTitleNeutral08, (void*)&sKarmicTitleNeutral09, (void*)&sKarmicTitleNeutral10,
    (void*)&sKarmicTitleNeutral11, (void*)&sKarmicTitleNeutral12, (void*)&sKarmicTitleNeutral13, (void*)&sKarmicTitleNeutral14,
    (void*)&sKarmicTitleNeutral15, (void*)&sKarmicTitleNeutral16, (void*)&sKarmicTitleNeutral17, (void*)&sKarmicTitleNeutral18,
    (void*)&sKarmicTitleNeutral19, (void*)&sKarmicTitleNeutral20, (void*)&sKarmicTitleNeutral21, (void*)&sKarmicTitleNeutral22,
    (void*)&sKarmicTitleNeutral23, (void*)&sKarmicTitleNeutral24, (void*)&sKarmicTitleNeutral25, (void*)&sKarmicTitleNeutral26,
    (void*)&sKarmicTitleNeutral27, (void*)&sKarmicTitleNeutral28, (void*)&sKarmicTitleNeutral29, (void*)&sKarmicTitleNeutral30,
    (void*)&sKarmicTitleNeutral30, (void*)&sKarmicTitleNeutral30, (void*)&sKarmicTitleNeutral30, (void*)&sKarmicTitleNeutral30,
    (void*)&sKarmicTitleNeutral30, (void*)&sKarmicTitleNeutral30, (void*)&sKarmicTitleNeutral30, (void*)&sKarmicTitleNeutral30,
    (void*)&sKarmicTitleNeutral30, (void*)&sKarmicTitleNeutral30, (void*)&sKarmicTitleNeutral30, (void*)&sKarmicTitleNeutral30,
    (void*)&sKarmicTitleNeutral30, (void*)&sKarmicTitleNeutral30, (void*)&sKarmicTitleNeutral30, (void*)&sKarmicTitleNeutral30,
    (void*)&sKarmicTitleNeutral30, (void*)&sKarmicTitleNeutral30, (void*)&sKarmicTitleNeutral30, (void*)&sKarmicTitleNeutral30,
    (void*)&sKarmicTitleEvil01, (void*)&sKarmicTitleEvil02, (void*)&sKarmicTitleEvil03, (void*)&sKarmicTitleEvil04,
    (void*)&sKarmicTitleEvil05, (void*)&sKarmicTitleEvil06, (void*)&sKarmicTitleEvil07, (void*)&sKarmicTitleEvil08,
    (void*)&sKarmicTitleEvil09, (void*)&sKarmicTitleEvil10, (void*)&sKarmicTitleEvil11, (void*)&sKarmicTitleEvil12,
    (void*)&sKarmicTitleEvil13, (void*)&sKarmicTitleEvil14, (void*)&sKarmicTitleEvil15, (void*)&sKarmicTitleEvil16,
    (void*)&sKarmicTitleEvil17, (void*)&sKarmicTitleEvil18, (void*)&sKarmicTitleEvil19, (void*)&sKarmicTitleEvil20,
    (void*)&sKarmicTitleEvil21, (void*)&sKarmicTitleEvil22, (void*)&sKarmicTitleEvil23, (void*)&sKarmicTitleEvil24,
    (void*)&sKarmicTitleEvil25, (void*)&sKarmicTitleEvil26, (void*)&sKarmicTitleEvil27, (void*)&sKarmicTitleEvil28,
    (void*)&sKarmicTitleEvil29, (void*)&sKarmicTitleEvil30, (void*)&sKarmicTitleEvil30, (void*)&sKarmicTitleEvil30,
    (void*)&sKarmicTitleEvil30, (void*)&sKarmicTitleEvil30, (void*)&sKarmicTitleEvil30, (void*)&sKarmicTitleEvil30,
    (void*)&sKarmicTitleEvil30, (void*)&sKarmicTitleEvil30, (void*)&sKarmicTitleEvil30, (void*)&sKarmicTitleEvil30,
    (void*)&sKarmicTitleEvil30, (void*)&sKarmicTitleEvil30, (void*)&sKarmicTitleEvil30, (void*)&sKarmicTitleEvil30,
    (void*)&sKarmicTitleEvil30, (void*)&sKarmicTitleEvil30, (void*)&sKarmicTitleEvil30, (void*)&sKarmicTitleEvil30,
    (void*)&sKarmicTitleEvil30, (void*)&sKarmicTitleEvil30}; // 0x01186d20
int g_iKarmaThresholdsCheckState = -1; // 0x01186f78
const void* table_BadAllocation_01186f98[5] = {
    (void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation,
    (void*)str_BadAllocation}; // 0x01186f98
const void* table_BadAllocation_01186fc8[1] = {(void*)str_BadAllocation}; // 0x01186fc8
const void* table_BadAllocation_01186fe8[6] = {
    (void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_Loud,
    (void*)&str_Normal, (void*)str_Silent}; // 0x01186fe8
const void* g_aFormTypeDescriptionTable[1] = {(void*)&str_NONE}; // 0x01187004
const void* g_aRegFormTypes[3] = {0, (void*)1, (void*)&str_TES4}; // 0x01187008
const void* g_uiGroupRecordTag[3] = {0, (void*)2, (void*)str_GRUP}; // 0x01187014
const void* kGroupFormType[118] = {
    0, (void*)3, (void*)str_GMST, 0,
    (void*)4, (void*)str_TXST, 0, (void*)5,
    (void*)str_MICN, 0, (void*)6, (void*)str_GLOB,
    0, (void*)7, (void*)str_CLAS, 0,
    (void*)8, (void*)str_FACT, 0, (void*)9,
    (void*)str_HDPT, 0, (void*)10, (void*)&shader_HAIR,
    0, (void*)11, (void*)str_EYES, 0,
    (void*)12, (void*)str_RACE, 0, (void*)13,
    (void*)str_SOUN, 0, (void*)14, (void*)str_ASPC,
    0, (void*)15, (void*)str_SKIL, 0,
    (void*)16, (void*)str_MGEF, 0, (void*)17,
    (void*)str_SCPT, 0, (void*)18, (void*)str_LTEX,
    0, (void*)19, (void*)str_ENCH, 0,
    (void*)20, (void*)str_SPEL, 0, (void*)21,
    (void*)str_ACTI, 0, (void*)22, (void*)str_TACT,
    0, (void*)23, (void*)str_TERM, 0,
    (void*)24, (void*)str_ARMO, 0, (void*)25,
    (void*)str_BOOK, 0, (void*)26, (void*)str_CLOT,
    0, (void*)27, (void*)str_CONT, 0,
    (void*)28, (void*)str_DOOR, 0, (void*)29,
    (void*)str_INGR, 0, (void*)30, (void*)str_LIGH,
    0, (void*)31, (void*)str_MISC, 0,
    (void*)32, (void*)str_STAT, 0, (void*)33,
    (void*)str_SCOL, 0, (void*)34, (void*)str_MSTT,
    0, (void*)35, (void*)str_PWAT, 0,
    (void*)36, (void*)str_GRAS, 0, (void*)37,
    (void*)&str_TREE, 0, (void*)38, (void*)str_FLOR,
    0, (void*)39, (void*)str_FURN, 0,
    (void*)40, (void*)str_WEAP, 0, (void*)41,
    (void*)sInventoryAmmo_default, 0}; // 0x01187020
const void* g_ucNPCSearchFormType[47] = {
    (void*)42, (void*)str_NPC, 0, (void*)43,
    (void*)str_CREA, 0, (void*)44, (void*)str_LVLC,
    0, (void*)45, (void*)str_LVLN, 0,
    (void*)46, (void*)str_KEYM, 0, (void*)47,
    (void*)str_ALCH, 0, (void*)48, (void*)str_IDLM,
    0, (void*)49, (void*)str_NOTE, 0,
    (void*)50, (void*)str_COBJ, 0, (void*)51,
    (void*)str_PROJ, 0, (void*)52, (void*)str_LVLI,
    0, (void*)53, (void*)str_WTHR, 0,
    (void*)54, (void*)str_CLMT, 0, (void*)55,
    (void*)str_REGN, 0, (void*)56, (void*)str_NAVI,
    0, (void*)57, (void*)str_CELL}; // 0x011871f8
const void* kGroupRecordSignature[22] = {
    0, (void*)58, (void*)str_REFR, 0,
    (void*)59, (void*)str_ACHR, 0, (void*)60,
    (void*)str_ACRE, 0, (void*)61, (void*)str_PMIS,
    0, (void*)62, (void*)str_PGRE, 0,
    (void*)63, (void*)str_PBEA, 0, (void*)64,
    (void*)str_PFLA, 0}; // 0x011872b4
const void* kWorldSpaceFileFormType[2] = {(void*)65, (void*)str_WRLD}; // 0x0118730c
const void* kGroupRecordType[9] = {
    0, (void*)66, (void*)&str_LAND, 0,
    (void*)67, (void*)str_NAVM, 0, (void*)68,
    (void*)str_TLOD}; // 0x01187314
const void* kCellRecordType[3] = {0, (void*)69, (void*)str_DIAL}; // 0x01187338
const void* g_pDefaultTopicInfoParent[33] = {
    0, (void*)70, (void*)str_INFO, 0,
    (void*)71, (void*)str_QUST, 0, (void*)72,
    (void*)&str_IDLE, 0, (void*)73, (void*)str_PACK,
    0, (void*)74, (void*)str_CSTY, 0,
    (void*)75, (void*)str_LSCR, 0, (void*)76,
    (void*)str_LVSP, 0, (void*)77, (void*)str_ANIO,
    0, (void*)78, (void*)str_WATR, 0,
    (void*)79, (void*)str_EFSH, 0, (void*)80,
    (void*)str_TOFT}; // 0x01187344
const void* g_uiComparedRecordTag[121] = {
    0, (void*)81, (void*)str_EXPL, 0,
    (void*)82, (void*)str_DEBR, 0, (void*)83,
    (void*)str_IMGS, 0, (void*)84, (void*)str_IMAD,
    0, (void*)85, (void*)str_FLST, 0,
    (void*)86, (void*)str_PERK, 0, (void*)87,
    (void*)str_BPTD, 0, (void*)88, (void*)str_ADDN,
    0, (void*)89, (void*)str_AVIF, 0,
    (void*)90, (void*)str_RADS, 0, (void*)91,
    (void*)str_CAMS, 0, (void*)92, (void*)str_CPTH,
    0, (void*)93, (void*)str_VTYP, 0,
    (void*)94, (void*)str_IPCT, 0, (void*)95,
    (void*)str_IPDS, 0, (void*)96, (void*)str_ARMA,
    0, (void*)97, (void*)str_ECZN, 0,
    (void*)98, (void*)str_MESG, 0, (void*)99,
    (void*)str_RGDL, 0, (void*)100, (void*)str_DOBJ,
    0, (void*)101, (void*)str_LGTM, 0,
    (void*)102, (void*)str_MUSC, 0, (void*)103,
    (void*)str_IMOD, 0, (void*)104, (void*)str_REPU,
    0, (void*)105, (void*)str_PCBE, 0,
    (void*)106, (void*)str_RCPE, 0, (void*)107,
    (void*)str_RCCT, 0, (void*)108, (void*)str_CHIP,
    0, (void*)109, (void*)str_CSNO, 0,
    (void*)110, (void*)str_LSCT, 0, (void*)111,
    (void*)str_MSET, 0, (void*)112, (void*)str_ALOC,
    0, (void*)113, (void*)str_CHAL, 0,
    (void*)114, (void*)str_AMEF, 0, (void*)115,
    (void*)str_CCRD, 0, (void*)116, (void*)str_CMNY,
    0, (void*)117, (void*)str_CDCK, 0,
    (void*)118, (void*)str_DEHY, 0, (void*)119,
    (void*)str_HUNG, 0, (void*)120, (void*)str_SLPD,
    0}; // 0x011873c8
const void* table_BadAllocation_01187758[12] = {
    (void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation,
    (void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation,
    (void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x01187758
const void* table_BadAllocation_011877f8[8] = {
    (void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation,
    (void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x011877f8
const void* table_BadAllocation_01187834[5] = {
    (void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation,
    (void*)str_BadAllocation}; // 0x01187834
const void* table_BadAllocation_01187994[1] = {(void*)str_BadAllocation}; // 0x01187994
const void* table_BadAllocation_01187a34[1] = {(void*)str_BadAllocation}; // 0x01187a34
const void* table_BadAllocation_01187ac0[2] = {(void*)str_BadAllocation, 0}; // 0x01187ac0
unsigned int gSphereCoordinates[672] = {
    0, 0, 0, 0xbff00000, 0, 0x80000000, 0, 0,
    0x8eef1bac, 0xbfecd58c, 0x907d9125, 0xbfdbc165, 0, 0, 0, 0xbff00000,
    0, 0x80000000, 0x9791819d, 0x3fd5b135, 0x8eef1bac, 0xbfecd58c, 0xc0bdcad1, 0xbfd150ac,
    0, 0, 0, 0xbff00000, 0, 0, 0xcd2d44dd, 0x3fdb10ad,
    0x8eef1bac, 0xbfecd58c, 0x728e92d5, 0x3fb89b30, 0, 0, 0, 0xbff00000,
    0, 0, 0xf0e4da0a, 0x3fc82749, 0x8eef1bac, 0xbfecd58c, 0xa8fc0d2c, 0x3fd8fd86,
    0, 0x80000000, 0, 0xbff00000, 0, 0, 0x833c6003, 0xbfc7fe86,
    0x8eef1bac, 0xbfecd58c, 0xc564f98, 0x3fd90757, 0, 0x80000000, 0, 0xbff00000,
    0, 0, 0xf4b1ee24, 0xbfdb0ba1, 0x8eef1bac, 0xbfecd58c, 0x94898f60, 0x3fb8f366,
    0, 0x80000000, 0, 0xbff00000, 0, 0x80000000, 0xb1897a68, 0xbfd5bf4c,
    0x8eef1bac, 0xbfecd58c, 0x84167a96, 0xbfd13ef2, 0, 0x80000000, 0, 0xbff00000,
    0, 0x80000000, 0x3365881a, 0xbf56a487, 0x8eef1bac, 0xbfecd58c, 0x2d01c0ca, 0xbfdbc15d,
    0x3365881a, 0xbf56a487, 0x8eef1bac, 0xbfecd58c, 0x2d01c0ca, 0xbfdbc15d, 0x92253112, 0xbf6465e8,
    0xe2f7b17d, 0xbfe3f68b, 0x900c521e, 0xbfe90268, 0xb6a1e81d, 0x3fd5a30d, 0x8eef1bac, 0xbfecd58c,
    0x366d7a57, 0xbfd16256, 0xecb74de0, 0x3fe37f10, 0xe2f7b17d, 0xbfe3f68b, 0x5cc857f3, 0xbfdf5419,
    0xdeb0fadf, 0x3fdb15a8, 0x8eef1bac, 0xbfecd58c, 0xc2a454de, 0x3fb842d8, 0xd8e00086, 0x3fe867b3,
    0xe2f7b17d, 0xbfe3f68b, 0xf8c21e1d, 0x3fc5dc69, 0xfb1183b6, 0x3fc85004, 0x8eef1bac, 0xbfecd58c,
    0x7eaa2a0b, 0x3fd8f3a5, 0xa5d6bebe, 0x3fd5e846, 0xe2f7b17d, 0xbfe3f68b, 0xfec56d5d, 0x3fe67bb2,
    0xeb2074eb, 0xbfc7d5a9, 0x8eef1bac, 0xbfecd58c, 0xa8b8f14e, 0x3fd91116, 0xfb5d0310, 0xbfd57a02,
    0xe2f7b17d, 0xbfe3f68b, 0xaba7b917, 0x3fe6963b, 0x23810e88, 0xbfdb0681, 0x8eef1bac, 0xbfecd58c,
    0xb6848beb, 0x3fb94b9c, 0xe5109071, 0xbfe85a0b, 0xe2f7b17d, 0xbfe3f68b, 0x9b738e7, 0x3fc6caf7,
    0x489d27c, 0xbfd5cd53, 0x8eef1bac, 0xbfecd58c, 0x15b1422d, 0xbfd12d34, 0x9595feda, 0xbfe3a526,
    0xe2f7b17d, 0xbfe3f68b, 0xd99029ae, 0xbfdef459, 0x5471715c, 0xbf66a26e, 0x8eef1bac, 0xbfecd58c,
    0xd0d0678c, 0xbfdbc13f, 0x22ab25b3, 0xbf7464dc, 0xe2f7b17d, 0xbfe3f68b, 0x6598e10d, 0xbfe9024f,
    0x22ab25b3, 0xbf7464dc, 0xe2f7b17d, 0xbfe3f68b, 0x6598e10d, 0xbfe9024f, 0x2e87d2c8, 0xbf796fa8,
    0xdd76683c, 0xbfcc915b, 0x7eb28d86, 0xbfef3133, 0x137b0707, 0x3fe37243, 0xe2f7b17d, 0xbfe3f68b,
    0xec700043, 0xbfdf73d9, 0xc68661ae, 0x3fe84113, 0xdd76683c, 0xbfcc915b, 0x5182a993, 0xbfe39d49,
    0x4f2ae07e, 0x3fe86c20, 0xe2f7b17d, 0xbfe3f68b, 0x44028e50, 0x3fc58cc1, 0x46c764b, 0x3fee75e2,
    0xdd76683c, 0xbfcc915b, 0x12dba4d7, 0x3fcae0b9, 0x1c8eac00, 0x3fd60ce9, 0xe2f7b17d, 0xbfe3f68b,
    0xb5fe542e, 0x3fe672bc, 0x8259e1f4, 0x3fdb808c, 0xdd76683c, 0xbfcc915b, 0x8f3a9b07, 0x3febff8a,
    0xcc426352, 0xbfd55525, 0xe2f7b17d, 0xbfe3f68b, 0x232d2bb2, 0x3fe69ef5, 0x323bbc6f, 0xbfda9b56,
    0xdd76683c, 0xbfcc915b, 0xc7f34938, 0x3fec36b4, 0x52e72da1, 0xbfe8555c, 0xe2f7b17d, 0xbfe3f68b,
    0x6141637, 0x3fc71a65, 0x62b6ae7d, 0xbfee597f, 0xdd76683c, 0xbfcc915b, 0x44630660, 0x3fccd0a2,
    0x19eb6391, 0xbfe3b1c2, 0xe2f7b17d, 0xbfe3f68b, 0x355475a3, 0xbfded441, 0xf1a1986c, 0xbfe89044,
    0xdd76683c, 0xbfcc915b, 0x4ccee5b, 0xbfe339c3, 0xfc43b2dd, 0xbf7e96c3, 0xe2f7b17d, 0xbfe3f68b,
    0x742dcf46, 0xbfe90225, 0x22e5de16, 0xbf8313be, 0xdd76683c, 0xbfcc915b, 0x10ecb74e, 0xbfef30ff,
    0x22e5de16, 0xbf8313be, 0xdd76683c, 0xbfcc915b, 0x10ecb74e, 0xbfef30ff, 0xca1cef24, 0xbf831550,
    0xbed740c4, 0x3fcc5e80, 0x753a3ec0, 0xbfef33e5, 0xbf0563ed, 0x3fe8310d, 0xdd76683c, 0xbfcc915b,
    0xa6266fd6, 0xbfe3b10b, 0x7685985b, 0x3fe8334e, 0xbed740c4, 0x3fcc5e80, 0x505d0fa6, 0xbfe3b2df,
    0x86b59147, 0x3fee7b52, 0xdd76683c, 0xbfcc915b, 0x9784ec6, 0x3fca7d4e, 0x3cea6c1a, 0x3fee7e2a,
    0xbed740c4, 0x3fcc5e80, 0x923a29c7, 0x3fca7fcb, 0xa554b8bf, 0x3fdbae2d, 0xdd76683c, 0xbfcc915b,
    0x2b777d0f, 0x3febf44b, 0x26cc1ca4, 0x3fdbb0c0, 0xbed740c4, 0x3fcc5e80, 0xf78bbd38, 0x3febf6e3,
    0x1f75105, 0xbfda6d48, 0xdd76683c, 0xbfcc915b, 0x58dde7a, 0x3fec4185, 0x273d5bab, 0xbfda6fbd,
    0xbed740c4, 0x3fcc5e80, 0x351deefe, 0x3fec4426, 0x3dea465a, 0xbfee5395, 0xdd76683c, 0xbfcc915b,
    0x7985271c, 0x3fcd338f, 0xc2613900, 0xbfee5668, 0xbed740c4, 0x3fcc5e80, 0xbaa9b49a, 0x3fcd3647,
    0x6833c600, 0xbfe89fe8, 0xdd76683c, 0xbfcc915b, 0x30ced4e5, 0xbfe325b5, 0x9c0ebee0, 0xbfe8a233,
    0xbed740c4, 0x3fcc5e80, 0x5eaab042, 0xbfe3277e, 0x6644d877, 0xbf89702e, 0xdd76683c, 0xbfcc915b,
    0xc3504c49, 0xbfef30b7, 0x4538ef35, 0xbf897247, 0xbed740c4, 0x3fcc5e80, 0x279dd3bb, 0xbfef339e,
    0x4538ef35, 0xbf897247, 0xbed740c4, 0x3fcc5e80, 0x279dd3bb, 0xbfef339e, 0xf7446f9c, 0xbf846bac,
    0xd5cfaace, 0x3fe3ec56, 0x349be8ff, 0xbfe90a0d, 0x764f11b6, 0x3fe82333, 0xbed740c4, 0x3fcc5e80,
    0x28a61177, 0xbfe3c697, 0x3e3193f7, 0x3fe35ecc, 0xd5cfaace, 0x3fe3ec56, 0xbcb5fe54, 0xbfdfbd72,
    0xc67dfe33, 0x3fee8385, 0xbed740c4, 0x3fcc5e80, 0xc1df3301, 0x3fca1c4f, 0x3c81908e, 0x3fe87cbb,
    0xd5cfaace, 0x3fe3ec56, 0x84a9478d, 0x3fc4f427, 0x82cf52b9, 0x3fdbde50, 0xbed740c4, 0x3fcc5e80,
    0xb3f20a74, 0x3febeb91, 0x2c343b71, 0x3fd65d46, 0xd5cfaace, 0x3fe3ec56, 0x5f84cad5, 0x3fe667ea,
    0x30014f8b, 0xbfda419e, 0xbed740c4, 0x3fcc5e80, 0x92e1ef74, 0x3fec4ee3, 0x82f94424, 0xbfd51216,
    0xd5cfaace, 0x3fe3ec56, 0x909f1f15, 0x3fe6b79d, 0xa4df47fa, 0xbfee5069, 0xbed740c4, 0x3fcc5e80,
    0x5347a5b1, 0x3fcd993d, 0xcbd987c6, 0xbfe853b6, 0xd5cfaace, 0x3fe3ec56, 0x991361dd, 0x3fc7c0b9,
    0x7d6733ec, 0xbfe8b1ca, 0xbed740c4, 0x3fcc5e80, 0xc3b4f616, 0xbfe3135f, 0x5bf6a0dc, 0xbfe3d13b,
    0xd5cfaace, 0x3fe3ec56, 0x5781c715, 0xbfde9dcb, 0x50dae3e7, 0xbf8fce31, 0xbed740c4, 0x3fcc5e80,
    0xc86cebbc, 0xbfef333f, 0x8b47c73f, 0xbf898633, 0xd5cfaace, 0x3fe3ec56, 0xb54195cd, 0xbfe909c1,
    0x8b47c73f, 0xbf898633, 0xd5cfaace, 0x3fe3ec56, 0xb54195cd, 0xbfe909c1, 0xb5c7cd8a, 0xbf7c62a1,
    0x54434e33, 0x3feccfe1, 0x82773e25, 0xbfdbd7fd, 0x8c692f6f, 0x3fe351d6, 0xd5cfaace, 0x3fe3ec56,
    0xc5b8dc55, 0xbfdfdcfc, 0x13597918, 0x3fd57c0b, 0x54434e33, 0x3feccfe1, 0x346dc5d6, 0xbfd1b780,
    0x8fa37692, 0x3fe880f9, 0xd5cfaace, 0x3fe3ec56, 0x17870542, 0x3fc4a444, 0x975f2cb6, 0x3fdb3fe1,
    0x54434e33, 0x3feccfe1, 0xa087ca64, 0x3fb6f46a, 0x7878b7a2, 0x3fd681cf, 0xd5cfaace, 0x3fe3ec56,
    0xdab5c39c, 0x3fe65ec3, 0x50bd87b, 0x3fc9076c, 0x54434e33, 0x3feccfe1, 0xf6fd21ff, 0x3fd8e075,
    0xcd39da16, 0xbfd4ed02, 0xd5cfaace, 0x3fe3ec56, 0x16b97fe9, 0x3fe6c02d, 0xb62c7757, 0xbfc74549,
    0x54434e33, 0x3feccfe1, 0xb3edd8b6, 0x3fd94cca, 0xfda836eb, 0xbfe84ed6, 0xd5cfaace, 0x3fe3ec56,
    0x6afcce1c, 0x3fc8100e, 0x5ff1d81f, 0xbfdb0820, 0x54434e33, 0x3feccfe1, 0xd5842b73, 0x3fbac258,
    0x7bfe7e2, 0xbfe3ddaf, 0xd5cfaace, 0x3fe3ec56, 0x97679032, 0xbfde7d6f, 0x68be2f7b, 0xbfd6178f,
    0x54434e33, 0x3feccfe1, 0x2877ee4e, 0xbfd0f40a, 0x1f4b1ee2, 0xbf8ea0ba, 0xd5cfaace, 0x3fe3ec56,
    0x6eefa1e4, 0xbfe90965, 0x6887a8d6, 0xbf810774, 0x54434e33, 0x3feccfe1, 0xd8a979e1, 0xbfdbd798,
    0x6887a8d6, 0xbf810774, 0x54434e33, 0x3feccfe1, 0xd8a979e1, 0xbfdbd798, 0x4d551d69, 0xbeff7510,
    0xe7210be9, 0x3feffffd, 0xfbdad752, 0xbf5a1554, 0x4f93bc0a, 0x3fd56d8f, 0x54434e33, 0x3feccfe1,
    0xb8b26395, 0xbfd1c8ff, 0x79e9d0ea, 0x3f541637, 0xe7210be9, 0x3feffffd, 0x6f5caf2d, 0xbf50a99b,
    0xc60cbf2b, 0x3fdb4488, 0x54434e33, 0x3feccfe1, 0x2af14552, 0x3fb69b6b, 0x3ed527e5, 0x3f598f1d,
    0xe7210be9, 0x3feffffd, 0x6fc58ab9, 0x3f352b0a, 0x1dcd7061, 0x3fc92ffd, 0x54434e33, 0x3feccfe1,
    0x86594af5, 0x3fd8d638, 0x39ffd60f, 0x3f4797cc, 0xe7210be9, 0x3feffffd, 0x21c475e6, 0x3f57481b,
    0xad4b2746, 0xbfc71bf7, 0x54434e33, 0x3feccfe1, 0xd0f62739, 0x3fd9563e, 0xb0fadf2f, 0xbf45a8de,
    0xe7210be9, 0x3feffffd, 0xe7296f65, 0x3f57bd8b, 0x7a2cecc8, 0xbfdb02a7, 0x54434e33, 0x3feccfe1,
    0xa29845dd, 0x3fbb1a5c, 0x1e3a7daa, 0xbf595033, 0xe7210be9, 0x3feffffd, 0x4f93bc0a, 0x3f396d8f,
    0x35bd513, 0xbfd6255b, 0x54434e33, 0x3feccfe1, 0x8fa7a85, 0xbfd0e1fc, 0xe41919ac, 0xbf54c22e,
    0xe7210be9, 0x3feffffd, 0x34373f31, 0xbf4fa765, 0x2de87097, 0xbf83de1e, 0x54434e33, 0x3feccfe1,
    0x36262cba, 0xbfdbd71f, 0x94ccab3f, 0xbf02dfd6, 0xe7210be9, 0x3feffffd, 0xfbdad752, 0xbf5a1554}; // 0x01187ac8
const void* table_BadAllocation_01188688[1] = {(void*)str_BadAllocation}; // 0x01188688
unsigned char g_bSceneAggregateInstances[] = {1}; // 0x0118868c
unsigned char g_bSceneIncludeAddonNodes[] = {1, 0, 0}; // 0x0118868d
const void* table_References_01188690[1] = {(void*)str_References}; // 0x01188690
const void* g_apSceneBudgetSettingTable_0[1] = {(void*)&uRefCount}; // 0x01188694
const void* g_apSceneBudgetSettingTable_1[1] = {(void*)&uRefCountInterior}; // 0x01188698
const void* g_akA8F70Slots[1] = {(void*)&fMsRefCount}; // 0x0118869c
const void* g_aSceneCostLimitTable[76] = {
    0, (void*)&str_Actors, (void*)&uActorRefCount, (void*)&uActorRefCountInterior,
    (void*)&fMsActorRefCount, 0, (void*)str_ActiveObjects, (void*)&uActiveRefCount,
    (void*)&uActiveRefCountInterior, (void*)&fMsActiveRefCount, 0, (void*)str_UniqueAnims,
    (void*)&uAnimatedObjectsCount, (void*)&uAnimatedObjectsCountInterior, (void*)&fMsAnimatedObjectsCount, 0,
    (void*)str_Particles, (void*)&uParticlesCount, (void*)&uParticlesCountInterior, (void*)&fMsParticlesCount,
    0, (void*)str_Emitters, (void*)&uEmittersCount, (void*)&uEmittersCountInterior,
    (void*)&fMsEmittersCount, 0, (void*)str_GeometryObjects, (void*)&uGeometryCount,
    (void*)&uGeometryCountInterior, (void*)&fMsGeometryCount, 0, (void*)&str_Triangles,
    (void*)&uTriangleCount, (void*)&uTriangleCountInterior, (void*)&fMsTriangleCount, 0,
    (void*)str_WaterObjects, (void*)&uWaterCount, (void*)&uWaterCountInterior, (void*)&fMsWaterCount,
    0, (void*)str_GeometryMemory, (void*)&uGeometryMemory, (void*)&uGeometryMemoryInterior,
    0, (void*)1, (void*)str_TextureMemory, (void*)&uTextureMemory,
    (void*)&uTextureMemoryInterior, 0, (void*)1, (void*)str_WaterMemory,
    (void*)&uWaterMemory, (void*)&uWaterMemoryInterior, 0, (void*)1,
    (void*)str_Lights, (void*)&uLightCount, (void*)&uLightCountInterior, (void*)&fMsLightCount,
    0, (void*)str_LightsWExcessGeom, (void*)&uLightExcessGeometry, (void*)&uLightExcessGeometryInterior,
    (void*)&fMsLightExcessGeometry, 0, (void*)str_DecalCount, (void*)&uDecalCount,
    (void*)&uDecalCountInterior, (void*)&fMsDecalCount, 0, (void*)str_HavokTriCount,
    (void*)&uHavokTriCount, (void*)&uHavokTriCountInterior, (void*)&fMsHavokTriCount, 0}; // 0x011886a0
const void* table_BadAllocation_01188b6c[2] = {(void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x01188b6c
const void* g_apBipedAttachBoneNameTable[1] = {(void*)&str_Bip01Head}; // 0x01188b74
const void* g_nodeName[4] = {
    (void*)&str_Weapon, (void*)str_Bip01LForeTwist, (void*)&str_Bip01Spine2, (void*)str_Bip01Neck1}; // 0x01188b78
int g_aiRaceSexBipedPartTable[4] = {2, 3, 4, 0}; // 0x01188b88
const void* g_apBipedObjectNameTable[20] = {
    (void*)&str_Head, (void*)&str_Hair, (void*)str_UpperBody, (void*)str_LeftHand,
    (void*)str_RightHand, (void*)&str_Weapon, (void*)str_PipBoy, (void*)&str_Backpack,
    (void*)str_Necklace, (void*)str_Headband, (void*)&kDataBlock_0101f5b0, (void*)str_EyeGlasses,
    (void*)str_NoseRing, (void*)str_Earrings, (void*)str_Mask, (void*)str_Choker,
    (void*)str_MouthObject, (void*)str_BodyAddOn1, (void*)str_BodyAddOn2, (void*)str_BodyAddOn3}; // 0x01188b98
int g_aiBipedObjectBoneTable[20] = {
    0, 0, -1, -1, -1, 1, 2, 3,
    4, 0, 0, 0, 0, 0, 0, 0,
    0, -1, -1, -1}; // 0x01188be8
const void* g_apSkinShapeNameTable[5] = {
    (void*)str_UpperBody, (void*)str_Arms, (void*)str_LeftHand, (void*)str_RightHand,
    (void*)&str_Pipboy}; // 0x01188c38
const void* table_BadAllocation_01188de4[1] = {(void*)str_BadAllocation}; // 0x01188de4
const void* table_BadAllocation_01188ec0[3] = {(void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x01188ec0
int kaDaysPerMonthTable[6] = {0x1c001f, 0x1e001f, 0x1e001f, 0x1f001f, 0x1f001e, 0x1f001e}; // 0x01188ecc
int g_ausCumulativeMonthDays[6] = {0x1f0000, 0x5a003b, 0x970078, 0xd400b5, 0x11100f3, 0x14e0130}; // 0x01188ee4
const void* g_usDaysPerYear[32] = {
    (void*)365, 0, (void*)1, 0,
    (void*)15, (void*)1, (void*)16, (void*)1,
    (void*)7, (void*)3, (void*)28, (void*)4,
    (void*)7, (void*)5, (void*)16, (void*)6,
    (void*)20, (void*)7, (void*)27, (void*)8,
    (void*)3, (void*)9, (void*)13, (void*)9,
    (void*)30, (void*)10, (void*)20, (void*)11,
    (void*)15, (void*)11, (void*)30, (void*)str_BadAllocation}; // 0x01188efc
const void* g_uiPoolBlockSize[2] = {(void*)2048, (void*)str_BadAllocation}; // 0x01188f7c
const void* g_apLanguageTags[5] = {
    (void*)&ENGLISH, (void*)&str_GERMAN, (void*)&str_FRENCH, (void*)&str_SPANISH,
    (void*)&str_ITALIAN}; // 0x01188f84
const void* g_pFormIDString_0[1] = {(void*)&str_Race}; // 0x01188f98
const void* g_pFormIDString_1[1] = {(void*)&str_Class}; // 0x01188f9c
const void* g_pFormIDString_2[1] = {(void*)str_Script}; // 0x01188fa0
const void* g_pFormIDString_3[1] = {(void*)str_DialogueTopic}; // 0x01188fa4
const void* g_pFormIDString_4[1] = {(void*)str_Cell}; // 0x01188fa8
const void* g_pFormIDString_5[1] = {(void*)str_Faction}; // 0x01188fac
const void* g_pFormIDString_6[1] = {(void*)str_Sound}; // 0x01188fb0
const void* g_pFormIDString_7[1] = {(void*)str_Global}; // 0x01188fb4
const void* g_pFormIDString_8[1] = {(void*)str_Region}; // 0x01188fb8
const void* g_pFormIDString_9[1] = {(void*)str_GameSetting}; // 0x01188fbc
const void* g_pFormIDString_10[1] = {(void*)str_EffectSetting}; // 0x01188fc0
const void* g_pFormIDString_11[1] = {(void*)&str_WorldSpace}; // 0x01188fc4
const void* g_pFormIDString_12[1] = {(void*)str_Climate}; // 0x01188fc8
const void* g_pFormIDString_13[1] = {(void*)str_Weather}; // 0x01188fcc
const void* g_pFormIDString_14[1] = {(void*)str_Skill}; // 0x01188fd0
const void* g_pFormIDString_15[1] = {(void*)str_Quest}; // 0x01188fd4
const void* g_pFormIDString_16[1] = {(void*)str_HeadPart}; // 0x01188fd8
const void* g_pFormIDString_17[1] = {(void*)&str_Hair}; // 0x01188fdc
const void* g_pFormIDString_18[1] = {(void*)sEyes_default}; // 0x01188fe0
const void* g_pFormIDString_19[1] = {(void*)str_Reference}; // 0x01188fe4
const void* g_pFormIDString_20[1] = {(void*)str_IdleAnimation}; // 0x01188fe8
const void* g_pFormIDString_21[1] = {(void*)str_AIPackage}; // 0x01188fec
const void* g_pFormIDString_22[1] = {(void*)sNotesToggle_default}; // 0x01188ff0
const void* g_pFormIDString_23[1] = {(void*)str_ImageSpace}; // 0x01188ff4
const void* g_pFormIDString_24[1] = {(void*)str_ImageSpaceModifier}; // 0x01188ff8
const void* g_pFormIDString_25[1] = {(void*)str_AcousticSpace}; // 0x01188ffc
const void* g_pFormIDString_26[1] = {(void*)str_MusicType}; // 0x01189000
const void* g_pFormIDString_27[1] = {(void*)sReputationButton_default}; // 0x01189004
const void* g_pFormIDString_28[1] = {(void*)str_Recipe}; // 0x01189008
const void* g_pFormIDString_29[1] = {(void*)str_RecipeCategory}; // 0x0118900c
const void* g_pFormIDString_30[1] = {(void*)str_CasinoChips}; // 0x01189010
const void* g_pFormIDString_31[1] = {(void*)str_Casino}; // 0x01189014
const void* g_pFormIDString_32[1] = {(void*)str_LoadScreenType}; // 0x01189018
const void* g_pFormIDString_33[1] = {(void*)str_MediaSet}; // 0x0118901c
const void* g_pFormIDString_34[1] = {(void*)str_MediaLocationController}; // 0x01189020
const void* g_pFormIDString_35[1] = {(void*)str_Challenge}; // 0x01189024
const void* g_pFormIDString_36[1] = {(void*)str_AmmoEffect}; // 0x01189028
const void* g_pFormIDString_37[1] = {(void*)str_CaravanCard}; // 0x0118902c
const void* g_pFormIDString_38[1] = {(void*)str_CaravanMoney}; // 0x01189030
const void* g_pFormIDString_39[1] = {(void*)sCaravanDeckText_default}; // 0x01189034
const void* g_apPlatformTags[4] = {
    (void*)str_PC, (void*)str_XBOX, (void*)str_PS3, (void*)str_PS3O}; // 0x01189038
int kDataBlock_011890e0 = -1; // 0x011890e0
const void* table_BadAllocation_01189164[1] = {(void*)str_BadAllocation}; // 0x01189164
const void* table_BadAllocation_01189180[1] = {(void*)str_BadAllocation}; // 0x01189180
int g_bCanopyShadowMaskCleared = 1; // 0x01189184
const void* table_BadAllocation_011891a4[1] = {(void*)str_BadAllocation}; // 0x011891a4
const void* table_BadAllocation_01189228[2] = {(void*)str_BadAllocation, 0}; // 0x01189228
char g_afSpectrumBandWeights[] = "333?33s?"; // 0x01189230
const void* kDataBlock_0118923c[17] = {
    0, 0, (void*)0x3ecccccd, (void*)0x3ecccccd,
    0, (void*)0x3f19999a, 0, 0,
    (void*)0x3f19999a, (void*)0x3f733333, (void*)0x3e4ccccd, (void*)0x3e4ccccd,
    (void*)0x3ecccccd, (void*)str_BadAllocation, 0, (void*)str_BadAllocation,
    0}; // 0x0118923c
const void* g_apMiscStatNames[46] = {
    (void*)str_QuestsCompleted, (void*)str_LocationsDiscovered, (void*)str_PeopleKilled, (void*)str_CreaturesKilled,
    (void*)str_LocksPicked, (void*)str_ComputersHacked, (void*)str_StimpaksTaken, (void*)str_RadXTaken,
    (void*)str_RadAwayTaken, (void*)str_ChemsTaken, (void*)str_TimesAddicted, (void*)str_MinesDisarmed,
    (void*)str_SpeechSuccesses, (void*)str_PocketsPicked, (void*)str_PantsExploded, (void*)str_BooksRead,
    (void*)str_HealthFromStimpaks, (void*)str_WeaponsCreated, (void*)str_HealthFromFood, (void*)str_WaterConsumed,
    (void*)str_SandmanKills, (void*)str_ParalyzingPunches, (void*)str_RobotsDisabled, (void*)str_TimesSlept,
    (void*)str_CorpsesEaten, (void*)str_MysteriousStrangerVisits, (void*)str_DoctorBagsUsed, (void*)str_ChallengesCompleted,
    (void*)str_MissFortunateOccurrences, (void*)str_Disintegrations, (void*)str_HaveLimbsCrippled, (void*)str_SpeechFailures,
    (void*)str_ItemsCrafted, (void*)str_WeaponModifications, (void*)str_ItemsRepaired, (void*)str_TotalThingsKilled,
    (void*)&str_DismemberedLimbs, (void*)str_CaravanGamesWon, (void*)str_CaravanGamesLost, (void*)str_BarterAmountTraded,
    (void*)str_RouletteGamesPlayed, (void*)str_BlackjackGamesPlayed, (void*)str_SlotsGamesPlayed, (void*)str_BadAllocation,
    (void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x01189280
char g_acTreeWindowClassName[] = "NiTreeCtrl"; // 0x01189338
const void* table_BadAllocation_01189454[2] = {(void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x01189454
int g_fGRGamma[2] = {0x3f800000, 1}; // 0x0118945c
int g_iBackBufferCount = 1; // 0x01189464
int g_uiPixelShaderVersion = 259; // 0x01189468
int g_uiVertexShaderVersion = 257; // 0x0118946c
int g_iFrameBufferFormat = 3; // 0x01189470
int g_iDepthStencilFormat = 75; // 0x01189474
int g_uiRendererInitFlags = 41; // 0x01189478
int g_uiScreenWidth = 640; // 0x0118947c
int g_uiScreenHeight = 480; // 0x01189480
int g_bAllowEyefinity = 1; // 0x01189484
float g_fDisplayAspectRatio = 1.7777778f; // 0x01189488
float g_fDisplayWidth = 1.28e+03f; // 0x0118948c
float g_fDisplayHeight = 7.2e+02f; // 0x01189490
float g_fCenterDisplayWidth = 1.28e+03f; // 0x01189494
float g_fCenterDisplayHeight = 7.2e+02f; // 0x01189498
const void* table_BadAllocation_011894fc[1] = {(void*)str_BadAllocation}; // 0x011894fc
float g_fDebrisRangeX = 0.5f; // 0x01189500
float g_fDebrisRangeY = 0.5f; // 0x01189504
const void* table_BadAllocation_0118954c[1] = {(void*)str_BadAllocation}; // 0x0118954c
float xScaleX = 0.5f; // 0x01189550
float xScaleY = 0.5f; // 0x01189554
const void* table_BadAllocation_0118957c[3] = {(void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x0118957c
const void* g_apMonthNameSettings[12] = {
    (void*)&sMonthJanuary, (void*)&sMonthFebruary, (void*)&sMonthMarch, (void*)&sMonthApril,
    (void*)&sMonthMay, (void*)&sMonthJune, (void*)&sMonthJuly, (void*)&sMonthAugust,
    (void*)&sMonthSeptember, (void*)&sMonthOctober, (void*)&sMonthNovember, (void*)&sMonthDecember}; // 0x01189588
const void* g_apDayOfWeekNameSettings[27] = {
    (void*)&sDaySunday, (void*)&sDayMonday, (void*)&sDayTuesday, (void*)&sDayWednesday,
    (void*)&sDayThursday, (void*)&sDayFriday, (void*)&sDaySaturday, (void*)&sHolidayNewLifeFestival,
    (void*)&sHolidaySouthWindsPrayer, (void*)&sHolidayFirstPlanting, (void*)&sHolidayJestersDay, (void*)&sHolidaySecondPlanting,
    (void*)&sHolidayMidYearCelebration, (void*)&sHolidayMerchantsFestival, (void*)&sHolidaySunsRest, (void*)&sHolidayHarvestsEnd,
    (void*)&sHolidayTalesAndTallows, (void*)&sHolidayWitchesFestival, (void*)&sHolidayEmperorsBirthday, (void*)&sHolidayWarriorsFestival,
    (void*)&sHolidayNorthWindsPrayer, (void*)&sHolidayOldLifeFestival, (void*)&sSeasonSpring, (void*)&sSeasonSummer,
    (void*)&sSeasonFall, (void*)&sSeasonWinter, (void*)str_BadAllocation}; // 0x011895b8
unsigned char waterEnabled[] = {1}; // 0x01189624
unsigned char waterNewFrame[] = {1, 0, 0}; // 0x01189625
int kDataBlock_01189628 = 8; // 0x01189628
const void* table_BadAllocation_01189988[1] = {(void*)str_BadAllocation}; // 0x01189988
const void* table_BadAllocation_011899a8[3] = {(void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x011899a8
const void* table_BadAllocation_01189a30[2] = {(void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x01189a30
const void* table_BadAllocation_01189a5c[1] = {(void*)str_BadAllocation}; // 0x01189a5c
const void* table_BadAllocation_01189a84[1] = {(void*)str_BadAllocation}; // 0x01189a84
const void* table_BadAllocation_01189ab0[2] = {(void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x01189ab0
const void* table_BadAllocation_01189adc[1] = {(void*)str_BadAllocation}; // 0x01189adc
const void* table_BadAllocation_01189b00[4] = {
    (void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x01189b00
const void* table_BadAllocation_01189b58[1] = {(void*)str_BadAllocation}; // 0x01189b58
const void* table_BadAllocation_01189bbc[1] = {(void*)str_BadAllocation}; // 0x01189bbc
const void* table_BadAllocation_01189c08[2] = {(void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x01189c08
const void* table_BadAllocation_01189c30[4] = {
    (void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x01189c30
const void* g_uiSettingMapBucketCount[2] = {(void*)401, (void*)str_BadAllocation}; // 0x01189c40
const void* table_BadAllocation_01189c74[1] = {(void*)str_BadAllocation}; // 0x01189c74
const void* table_BadAllocation_01189ca0[1] = {(void*)str_BadAllocation}; // 0x01189ca0
const void* table_BadAllocation_01189d44[2] = {(void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x01189d44
const void* table_BadAllocation_01189d6c[1] = {(void*)str_BadAllocation}; // 0x01189d6c
const void* table_BadAllocation_01189d90[11] = {
    (void*)str_BadAllocation, (void*)0x10000, (void*)0x20000, (void*)0x40000,
    (void*)0x80000, (void*)0x100000, (void*)str_Missile, (void*)str_Lobber,
    (void*)str_Beam, (void*)str_Flame, (void*)str_ContinuousBeam}; // 0x01189d90
const void* table_BadAllocation_01189dd8[1] = {(void*)str_BadAllocation}; // 0x01189dd8
const void* table_BadAllocation_01189e00[1] = {(void*)str_BadAllocation}; // 0x01189e00
const void* table_BadAllocation_01189e90[1] = {(void*)str_BadAllocation}; // 0x01189e90
const void* g_apTerminalServerTextSettings[10] = {
    (void*)&sTerminalServerText1, (void*)&sTerminalServerText2, (void*)&sTerminalServerText3, (void*)&sTerminalServerText4,
    (void*)&sTerminalServerText5, (void*)&sTerminalServerText6, (void*)&sTerminalServerText7, (void*)&sTerminalServerText8,
    (void*)&sTerminalServerText9, (void*)&sTerminalServerText10}; // 0x01189e94
const void* table_BadAllocation_01189ed8[3] = {(void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x01189ed8
const void* table_BadAllocation_01189f04[30] = {
    (void*)str_BadAllocation, (void*)str_BadAllocation, (void*)1, (void*)1,
    (void*)2, (void*)3, (void*)4, (void*)5,
    (void*)6, (void*)7, (void*)8, (void*)9,
    (void*)10, (void*)11, (void*)1, (void*)1,
    (void*)2, (void*)3, (void*)4, (void*)5,
    (void*)1, (void*)1, (void*)2, (void*)3,
    (void*)4, (void*)5, (void*)6, (void*)7,
    (void*)8, (void*)str_BadAllocation}; // 0x01189f04
const void* table_BadAllocation_01189f98[2] = {(void*)str_BadAllocation, 0}; // 0x01189f98
const void* g_ppFurnitureMarkerOffsetSettings[1] = {(void*)&fFurnitureMarker01DeltaX}; // 0x01189fa0
const void* g_aFurnitureMarkerDataTable[159] = {
    (void*)&fFurnitureMarker01DeltaY, (void*)&fFurnitureMarker01DeltaZ, (void*)&fFurnitureMarker01HeadingDelta, (void*)&fFurnitureMarker02DeltaX,
    (void*)&fFurnitureMarker02DeltaY, (void*)&fFurnitureMarker02DeltaZ, (void*)&fFurnitureMarker02HeadingDelta, (void*)&fFurnitureMarker03DeltaX,
    (void*)&fFurnitureMarker03DeltaY, (void*)&fFurnitureMarker03DeltaZ, (void*)&fFurnitureMarker03HeadingDelta, (void*)&fFurnitureMarker04DeltaX,
    (void*)&fFurnitureMarker04DeltaY, (void*)&fFurnitureMarker04DeltaZ, (void*)&fFurnitureMarker04HeadingDelta, (void*)&fFurnitureMarker05DeltaX,
    (void*)&fFurnitureMarker05DeltaY, (void*)&fFurnitureMarker05DeltaZ, (void*)&fFurnitureMarker05HeadingDelta, (void*)&fFurnitureMarker06DeltaX,
    (void*)&fFurnitureMarker06DeltaY, (void*)&fFurnitureMarker06DeltaZ, (void*)&fFurnitureMarker06HeadingDelta, (void*)&fFurnitureMarker07DeltaX,
    (void*)&fFurnitureMarker07DeltaY, (void*)&fFurnitureMarker07DeltaZ, (void*)&fFurnitureMarker07HeadingDelta, (void*)&fFurnitureMarker08DeltaX,
    (void*)&fFurnitureMarker08DeltaY, (void*)&fFurnitureMarker08DeltaZ, (void*)&fFurnitureMarker08HeadingDelta, (void*)&fFurnitureMarker09DeltaX,
    (void*)&fFurnitureMarker09DeltaY, (void*)&fFurnitureMarker09DeltaZ, (void*)&fFurnitureMarker09HeadingDelta, (void*)&fFurnitureMarker10DeltaX,
    (void*)&fFurnitureMarker10DeltaY, (void*)&fFurnitureMarker10DeltaZ, (void*)&fFurnitureMarker10HeadingDelta, (void*)&fFurnitureMarker11DeltaX,
    (void*)&fFurnitureMarker11DeltaY, (void*)&fFurnitureMarker11DeltaZ, (void*)&fFurnitureMarker11HeadingDelta, (void*)&fFurnitureMarker12DeltaX,
    (void*)&fFurnitureMarker12DeltaY, (void*)&fFurnitureMarker12DeltaZ, (void*)&fFurnitureMarker12HeadingDelta, (void*)&fFurnitureMarker13DeltaX,
    (void*)&fFurnitureMarker13DeltaY, (void*)&fFurnitureMarker13DeltaZ, (void*)&fFurnitureMarker13HeadingDelta, (void*)&fFurnitureMarker14DeltaX,
    (void*)&fFurnitureMarker14DeltaY, (void*)&fFurnitureMarker14DeltaZ, (void*)&fFurnitureMarker14HeadingDelta, (void*)&fFurnitureMarker15DeltaX,
    (void*)&fFurnitureMarker15DeltaY, (void*)&fFurnitureMarker15DeltaZ, (void*)&fFurnitureMarker15HeadingDelta, (void*)&fFurnitureMarker16DeltaX,
    (void*)&fFurnitureMarker16DeltaY, (void*)&fFurnitureMarker16DeltaZ, (void*)&fFurnitureMarker16HeadingDelta, (void*)&fFurnitureMarker17DeltaX,
    (void*)&fFurnitureMarker17DeltaY, (void*)&fFurnitureMarker17DeltaZ, (void*)&fFurnitureMarker17HeadingDelta, (void*)&fFurnitureMarker18DeltaX,
    (void*)&fFurnitureMarker18DeltaY, (void*)&fFurnitureMarker18DeltaZ, (void*)&fFurnitureMarker18HeadingDelta, (void*)&fFurnitureMarker19DeltaX,
    (void*)&fFurnitureMarker19DeltaY, (void*)&fFurnitureMarker19DeltaZ, (void*)&fFurnitureMarker19HeadingDelta, (void*)&fFurnitureMarker20DeltaX,
    (void*)&fFurnitureMarker20DeltaY, (void*)&fFurnitureMarker20DeltaZ, (void*)&fFurnitureMarker20HeadingDelta, (void*)&fFurnitureMarker21DeltaX,
    (void*)&fFurnitureMarker21DeltaY, (void*)&fFurnitureMarker21DeltaZ, (void*)&fFurnitureMarker21HeadingDelta, (void*)&fFurnitureMarker22DeltaX,
    (void*)&fFurnitureMarker22DeltaY, (void*)&fFurnitureMarker22DeltaZ, (void*)&fFurnitureMarker22HeadingDelta, (void*)&fFurnitureMarker23DeltaX,
    (void*)&fFurnitureMarker23DeltaY, (void*)&fFurnitureMarker23DeltaZ, (void*)&fFurnitureMarker23HeadingDelta, (void*)&fFurnitureMarker24DeltaX,
    (void*)&fFurnitureMarker24DeltaY, (void*)&fFurnitureMarker24DeltaZ, (void*)&fFurnitureMarker24HeadingDelta, (void*)&fFurnitureMarker25DeltaX,
    (void*)&fFurnitureMarker25DeltaY, (void*)&fFurnitureMarker25DeltaZ, (void*)&fFurnitureMarker25HeadingDelta, (void*)&fFurnitureMarker26DeltaX,
    (void*)&fFurnitureMarker26DeltaY, (void*)&fFurnitureMarker26DeltaZ, (void*)&fFurnitureMarker26HeadingDelta, (void*)&fFurnitureMarker27DeltaX,
    (void*)&fFurnitureMarker27DeltaY, (void*)&fFurnitureMarker27DeltaZ, (void*)&fFurnitureMarker27HeadingDelta, (void*)&fFurnitureMarker28DeltaX,
    (void*)&fFurnitureMarker28DeltaY, (void*)&fFurnitureMarker28DeltaZ, (void*)&fFurnitureMarker28HeadingDelta, (void*)&fFurnitureMarker29DeltaX,
    (void*)&fFurnitureMarker29DeltaY, (void*)&fFurnitureMarker29DeltaZ, (void*)&fFurnitureMarker29HeadingDelta, (void*)&fFurnitureMarker30DeltaX,
    (void*)&fFurnitureMarker30DeltaY, (void*)&fFurnitureMarker30DeltaZ, (void*)&fFurnitureMarker30HeadingDelta, (void*)&fFurnitureMarker31DeltaX,
    (void*)&fFurnitureMarker31DeltaY, (void*)&fFurnitureMarker31DeltaZ, (void*)&fFurnitureMarker31HeadingDelta, (void*)&fFurnitureMarker32DeltaX,
    (void*)&fFurnitureMarker32DeltaY, (void*)&fFurnitureMarker32DeltaZ, (void*)&fFurnitureMarker32HeadingDelta, (void*)&fFurnitureMarker33DeltaX,
    (void*)&fFurnitureMarker33DeltaY, (void*)&fFurnitureMarker33DeltaZ, (void*)&fFurnitureMarker33HeadingDelta, (void*)&fFurnitureMarker34DeltaX,
    (void*)&fFurnitureMarker34DeltaY, (void*)&fFurnitureMarker34DeltaZ, (void*)&fFurnitureMarker34HeadingDelta, (void*)&fFurnitureMarker35DeltaX,
    (void*)&fFurnitureMarker35DeltaY, (void*)&fFurnitureMarker35DeltaZ, (void*)&fFurnitureMarker35HeadingDelta, (void*)&fFurnitureMarker36DeltaX,
    (void*)&fFurnitureMarker36DeltaY, (void*)&fFurnitureMarker36DeltaZ, (void*)&fFurnitureMarker36HeadingDelta, (void*)&fFurnitureMarker37DeltaX,
    (void*)&fFurnitureMarker37DeltaY, (void*)&fFurnitureMarker37DeltaZ, (void*)&fFurnitureMarker37HeadingDelta, (void*)&fFurnitureMarker38DeltaX,
    (void*)&fFurnitureMarker38DeltaY, (void*)&fFurnitureMarker38DeltaZ, (void*)&fFurnitureMarker38HeadingDelta, (void*)&fFurnitureMarker39DeltaX,
    (void*)&fFurnitureMarker39DeltaY, (void*)&fFurnitureMarker39DeltaZ, (void*)&fFurnitureMarker39HeadingDelta, (void*)&fFurnitureMarker40DeltaX,
    (void*)&fFurnitureMarker40DeltaY, (void*)&fFurnitureMarker40DeltaZ, (void*)&fFurnitureMarker40HeadingDelta}; // 0x01189fa4
const void* table_BadAllocation_0118a25c[1] = {(void*)str_BadAllocation}; // 0x0118a25c
const void* table_BadAllocation_0118a278[2] = {(void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x0118a278
const void* table_BadAllocation_0118a2a0[14] = {
    (void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation,
    (void*)str_BadAllocation, (void*)&str_Actors, (void*)&str_Items, (void*)str_GameEffects,
    (void*)str_WorldObjects, (void*)str_Miscellaneous, (void*)str_ActorData, (void*)str_SpecialEffects,
    (void*)sAudio_default, 0}; // 0x0118a2a0
const void* typeNames[176] = {
    (void*)str_Activator, (void*)str_Armor, (void*)str_Book, (void*)str_Container,
    (void*)str_Door, (void*)str_Ingredient, (void*)str_Light, (void*)str_MiscItem,
    (void*)&str_Static, (void*)&str_Grass, (void*)&str_Tree, (void*)&str_Weapon,
    (void*)kDataBlock_01029514, (void*)str_Creature, (void*)str_LeveledCreature, (void*)str_LeveledCharacter,
    (void*)sMagicTypeSpell_default, (void*)sMagicTypeEnchantment_default, (void*)str_Ingestible, (void*)str_LeveledItem,
    (void*)&kDataBlock_010294c0, (void*)sInventoryAmmoTab_default, (void*)str_Flora, (void*)&str_Furniture,
    (void*)str_Sound, (void*)str_LandTexture, (void*)str_CombatStyle, (void*)str_LoadScreen,
    (void*)str_LeveledSpell, (void*)str_AnimObject, (void*)str_WaterType, (void*)str_IdleMarker,
    (void*)str_EffectShader, (void*)str_Projectile, (void*)str_TalkingActivator, (void*)str_Explosion,
    (void*)str_TextureSet, (void*)str_Debris, (void*)str_MenuIcon, (void*)str_FormList,
    (void*)str_Perk, (void*)str_BodyPartData, (void*)str_AddOnNode, (void*)str_MovableStatic,
    (void*)&str_Terminal, (void*)str_PlaceableWater, (void*)str_CameraShot, (void*)str_ImpactData,
    (void*)str_ImpactDataSet, (void*)str_Quest, (void*)str_Package, (void*)str_VoiceType,
    (void*)&str_Class, (void*)&str_Race, (void*)sEyes_default, (void*)str_HeadPart,
    (void*)str_Faction, (void*)str_Note, (void*)str_Weather, (void*)str_Climate,
    (void*)str_ArmorAddon, (void*)str_Global, (void*)str_Imagespace, (void*)str_ImagespaceModifier,
    (void*)str_EncounterZone, (void*)str_Message, (void*)str_ConstructibleObject, (void*)str_AcousticSpace_010292e8,
    (void*)str_Ragdoll, (void*)str_Script, (void*)str_BaseEffect, (void*)str_MusicType,
    (void*)str_StaticCollection, (void*)str_ItemMod, (void*)sReputationButton_default, (void*)str_Recipe,
    (void*)str_RecipeCategory, (void*)str_CasinoChip, (void*)str_Casino, (void*)str_LoadScreenType,
    (void*)str_MediaSet, (void*)str_MediaLocationController, (void*)str_Challenge, (void*)str_AmmoEffect,
    (void*)str_CaravanCard, (void*)str_CaravanMoney, (void*)sCaravanDeckText_default, 0,
    (void*)3, (void*)1, (void*)1, (void*)3,
    (void*)3, (void*)1, (void*)3, (void*)1,
    (void*)3, (void*)3, (void*)3, (void*)1,
    0, 0, 0, 0,
    (void*)2, (void*)2, (void*)2, (void*)1,
    (void*)1, (void*)1, (void*)3, (void*)3,
    (void*)7, (void*)4, (void*)4, (void*)4,
    (void*)2, (void*)4, (void*)4, (void*)4,
    (void*)6, (void*)6, 0, (void*)6,
    (void*)4, (void*)6, (void*)4, (void*)4,
    (void*)5, (void*)5, (void*)6, (void*)3,
    (void*)3, (void*)3, (void*)6, (void*)6,
    (void*)6, (void*)5, (void*)5, (void*)5,
    (void*)5, (void*)5, (void*)5, (void*)5,
    (void*)5, (void*)1, (void*)3, (void*)3,
    (void*)1, (void*)4, (void*)6, (void*)6,
    (void*)3, (void*)4, (void*)1, (void*)7,
    (void*)5, (void*)4, (void*)2, (void*)7,
    (void*)3, (void*)1, (void*)5, (void*)4,
    (void*)4, (void*)4, (void*)4, (void*)4,
    (void*)7, (void*)7, (void*)5, (void*)2,
    (void*)1, (void*)1, (void*)4, 0}; // 0x0118a2d8
int modelTypes[18] = {
    0x1b191815, 0x1f1e1d1c, 0x28252420, 0x2d2c2b2a, 0x342f1314, 0x2726292e, 0x4b4a120d, 0x304e4d4c,
    0x5116334f, 0x55055204, 0x22585756, 0x5e5b2317, 0x5d49475f, 0x90b0c07, 0x36353108, 0x54530660,
    0xe326261, 0x66101163}; // 0x0118a598
char kDataBlock_0118a5e0[] = "!ghjklmnopqrstu"; // 0x0118a5e0
const void* table_BadAllocation_0118a614[3] = {(void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x0118a614
const void* table_BadAllocation_0118a63c[1] = {(void*)str_BadAllocation}; // 0x0118a63c
const void* g_pArmorStatLabelSetting_0[1] = {(void*)&sArmorWeightLight}; // 0x0118a640
const void* g_pArmorStatLabelSetting_1[1] = {(void*)&sArmorWeightHeavy}; // 0x0118a644
const void* g_pArmorStatLabelSetting_2[2] = {(void*)&sArmorWeightMedium, (void*)str_BadAllocation}; // 0x0118a648
const void* table_BadAllocation_0118a66c[2] = {(void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x0118a66c
const void* table_BadAllocation_0118a6b4[1] = {(void*)str_BadAllocation}; // 0x0118a6b4
const void* table_BadAllocation_0118a750[1] = {(void*)str_BadAllocation}; // 0x0118a750
const void* table_BadAllocation_0118a770[3] = {(void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x0118a770
const void* table_BadAllocation_0118a834[1] = {(void*)str_BadAllocation}; // 0x0118a834
int weaponAnimTypes[14] = {
    1, 2, 3, 4, 4, 5, 6, 5,
    7, 8, 9, 10, 11, 9}; // 0x0118a838
const void* g_aiIndexedValueTable[14] = {
    (void*)str_HandToHandMelee, (void*)str_OneHandMelee, (void*)str_TwoHandMelee, (void*)str_OneHandPistol,
    (void*)str_OneHandPistolEnergy, (void*)str_TwoHandRifle, (void*)str_TwoHandAutomatic, (void*)str_TwoHandRifleEnergy,
    (void*)str_TwoHandHandle, (void*)str_TwoHandLauncher, (void*)str_OneHandGrenade, (void*)str_OneHandMine,
    (void*)str_OneHandLunchboxMine, (void*)str_OneHandThrown}; // 0x0118a870
const void* g_apDrawWeaponValueNames[10] = {
    (void*)str_COMBATWEAPONRANGEDEXPLOSIVE, (void*)str_COMBATWEAPONRANGED, (void*)str_COMBATWEAPONMELEE, (void*)str_COMBATWEAPONGRENADE,
    (void*)str_COMBATWEAPONMINE, (void*)str_COMBATWEAPONTHROWN, (void*)str_COMBATWEAPONTYPENONE, (void*)str_COMBATWEAPONTYPEINVALID,
    (void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x0118a8a8
const void* table_BadAllocation_0118a8f4[1] = {(void*)str_BadAllocation}; // 0x0118a8f4
const void* table_BadAllocation_0118a9a8[2] = {(void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x0118a9a8
const void* table_BadAllocation_0118aa80[1] = {(void*)str_BadAllocation}; // 0x0118aa80
const void* table_BadAllocation_0118ab94[3] = {(void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x0118ab94
float g_afDefaultKeyTimes[2] = {0.0f, 1.0f}; // 0x0118aba0
float g_afDefaultKeyValues[2] = {1.0f, 0.0f}; // 0x0118aba8
unsigned char TESImageSpaceModifier_bEnable[] = {1}; // 0x0118abb0
unsigned char g_bGetHitImageSpaceEnabled[] = {1, 0, 0}; // 0x0118abb1
const void* table_BadAllocation_0118abf0[8] = {
    (void*)str_BadAllocation, 0, 0, 0,
    (void*)0x47800000, (void*)0x47800000, (void*)0x47800000, (void*)0x47800000}; // 0x0118abf0
const void* table_BadAllocation_0118ae88[2] = {(void*)str_BadAllocation, 0}; // 0x0118ae88
unsigned char g_ausLandTriStripIndices_0[] = {136}; // 0x0118ae90
unsigned char g_ausLandTriStripIndices_1[] = {119, 0}; // 0x0118ae92
const void* g_ausLandTriStripIndices_2[512] = {
    (void*)0x660078, (void*)0x780066, (void*)0x890078, (void*)0x9a0088,
    (void*)0xaa0099, (void*)0x8900aa, (void*)0x890089, (void*)0x8a009a,
    (void*)0x9b009b, (void*)0x440044, (void*)0x560055, (void*)0x670066,
    (void*)0x680078, (void*)0x7a0079, (void*)0x8a0079, (void*)0x890078,
    (void*)0x670089, (void*)0x670067, (void*)0x560068, (void*)0x570057,
    (void*)0x8a008a, (void*)0x7a008b, (void*)0x7b008c, (void*)0x7b007c,
    (void*)0x7a006a, (void*)0x680069, (void*)0x570058, (void*)0x690057,
    (void*)0x690069, (void*)0x58006a, (void*)0x590059, (void*)0x9c009c,
    (void*)0x8b009c, (void*)0x8c008c, (void*)0x7c007c, (void*)0x8d007c,
    (void*)0x8c008c, (void*)0x9c009c, (void*)0xad009c, (void*)0xac00ac,
    (void*)0xbc00bc, (void*)0xab00bc, (void*)0xac00ac, (void*)0xcd00cd,
    (void*)0xcc00cd, (void*)0xbb00bc, (void*)0xaa00bc, (void*)0x9a00ab,
    (void*)0x9b00ac, (void*)0x8a009c, (void*)0x8b008b, (void*)0xae00ae,
    (void*)0xbe00ad, (void*)0xbd00ac, (void*)0xce00bc, (void*)0xde00cd,
    (void*)0xde00cc, (void*)0xde00dd, (void*)0xee00ee, (void*)0xbd00bd,
    (void*)0xbe00ce, (void*)0xcf00cf, (void*)0xe000e0, (void*)0xdf00ce,
    (void*)0xf000de, (void*)0xef00ef, (void*)0xf200f2, (void*)0x10200f1,
    (void*)0xf000f1, (void*)0xdf00e0, (void*)0xf200df, (void*)0x10300f2,
    (void*)0x1020102, (void*)0xde00de, (void*)0xef00ee, (void*)0xf00100,
    (void*)0x1020101, (void*)0x1020112, (void*)0x1020113, (void*)0x1030114,
    (void*)0x1040104, (void*)0x1010101, (void*)0x1120101, (void*)0x1110100,
    (void*)0x1100100, (void*)0xff0100, (void*)0xee00ee, (void*)0xf300f3,
    (void*)0xf40104, (void*)0x1050105, (void*)0x1140114, (void*)0x1040115,
    (void*)0x1050116, (void*)0xf40106, (void*)0xe400f5, (void*)0xf600f5,
    (void*)0x1070106, (void*)0x1070107, (void*)0x1070107, (void*)0xf60108,
    (void*)0xf700f7, (void*)0x1060106, (void*)0x1070106, (void*)0x1080118,
    (void*)0x11a0119, (void*)0x118011a, (void*)0x1170118, (void*)0x1160106,
    (void*)0xe40116, (void*)0xe500e4, (void*)0xe600f6, (void*)0xf800f7,
    (void*)0x1090108, (void*)0x10a011a, (void*)0x10a011b, (void*)0x11c011c,
    (void*)0x10a010a, (void*)0x109010a, (void*)0xf800f8, (void*)0xe600e6,
    (void*)0xe700e6, (void*)0xf800f8, (void*)0x10a010a, (void*)0x10b011c,
    (void*)0x10b010c, (void*)0x10a00fa, (void*)0xf800f9, (void*)0xe700e8,
    (void*)0xe600d6, (void*)0xf900e6, (void*)0xf900f9, (void*)0xe800fa,
    (void*)0xe900e9, (void*)0xb300b3, (void*)0xb400c4, (void*)0xc600c5,
    (void*)0xd700d6, (void*)0xd800e8, (void*)0xea00e9, (void*)0xfa00fa,
    (void*)0xd800d8, (void*)0xd700d8, (void*)0xc600c6, (void*)0xd800d8,
    (void*)0xd900d8, (void*)0xea00ea, (void*)0xb400b4, (void*)0xb500b4,
    (void*)0xc600c6, (void*)0xfc00fc, (void*)0xfb00fc, (void*)0xea00ea,
    (void*)0x10e010e, (void*)0xfd00fe, (void*)0xfc00ec, (void*)0xea00eb,
    (void*)0xd900da, (void*)0xd800c8, (void*)0xc700c7, (void*)0xeb00eb,
    (void*)0xda00ec, (void*)0xdb00db, (void*)0xc700c7, (void*)0xb600c8,
    (void*)0xb700b7, (void*)0xa400a4, (void*)0xa500a4, (void*)0xa600b6,
    (void*)0xb800b7, (void*)0xc900c8, (void*)0xca00da, (void*)0xdc00db,
    (void*)0xed00ec, (void*)0xfe00fe, (void*)0xc900c9, (void*)0xb800ca,
    (void*)0xb900b9, (void*)0xdc00dc, (void*)0xca00cb, (void*)0xb900ba,
    (void*)0xb800a8, (void*)0xa600a7, (void*)0x950096, (void*)0x840084,
    (void*)0xa700a7, (void*)0x9600a8, (void*)0x970097, (void*)0x840084,
    (void*)0x850084, (void*)0x860096, (void*)0x980097, (void*)0xa900a8,
    (void*)0xba00ba, (void*)0x850085, (void*)0x740086, (void*)0x750075,
    (void*)0x830083, (void*)0x720084, (void*)0x730073, (void*)0x4e004e,
    (void*)0x3e004e, (void*)0x50004f, (void*)0x610060, (void*)0x620072,
    (void*)0x740073, (void*)0x850084, (void*)0x610085, (void*)0x610061,
    (void*)0x500062, (void*)0x510051, (void*)0x5f005f, (void*)0x4e0060,
    (void*)0x4f004f, (void*)0x980098, (void*)0x860087, (void*)0x750076,
    (void*)0x740064, (void*)0x620063, (void*)0x510052, (void*)0x400040,
    (void*)0x630063, (void*)0x520064, (void*)0x530053, (void*)0x760076,
    (void*)0x640065, (void*)0x530054, (void*)0x520042, (void*)0x400041,
    (void*)0x300041, (void*)0x310042, (void*)0x540031, (void*)0x540054,
    (void*)0x420043, (void*)0x310032, (void*)0x300020, (void*)0x1e001f,
    (void*)0x1e000e, (void*)0x1e000d, (void*)0xc000c, (void*)0x1f001f,
    (void*)0xe0020, (void*)0xf0020, (void*)0x100020, (void*)0x210020,
    (void*)0x320032, (void*)0x1e001e, (void*)0x1d000c, (void*)0x2e001c,
    (void*)0x3e002d, (void*)0x3d002c, (void*)0x3d003c, (void*)0x3e004e,
    (void*)0x1b003e, (void*)0x1b001b, (void*)0x1c002c, (void*)0x2d002d,
    (void*)0x3b003b, (void*)0x2a003b, (void*)0x2b003c, (void*)0x1a002c,
    (void*)0xa001b, (void*)0xb001c, (void*)0xc000c, (void*)0xa000a,
    (void*)0x1a000a, (void*)0x1a0009, (void*)0x190008, (void*)0x170019,
    (void*)0x60017, (void*)0x70018, (void*)0x80018, (void*)0x190018,
    (void*)0x1a002a, (void*)0x2b002b, (void*)0x5e005e, (void*)0x4d004e,
    (void*)0x4c003c, (void*)0x3a003b, (void*)0x29002a, (void*)0x280018,
    (void*)0x170017, (void*)0x390039, (void*)0x28003a, (void*)0x290029,
    (void*)0x270027, (void*)0x280027, (void*)0x390038, (void*)0x3a004a,
    (void*)0x4c004b, (void*)0x5d005c, (void*)0x5e006e, (void*)0x5d005e,
    (void*)0x5d005d, (void*)0x4c005e, (void*)0x4d004d, (void*)0x5b005b,
    (void*)0x4a005c, (void*)0x4b004b, (void*)0x7f007f, (void*)0x6e0080,
    (void*)0x6f006f, (void*)0x910091, (void*)0x900080, (void*)0x7e007f,
    (void*)0x6d006e, (void*)0x6c005c, (void*)0x5a005b, (void*)0x4a004a,
    (void*)0x6c006c, (void*)0x6d006c, (void*)0x7e007e, (void*)0x900090,
    (void*)0x910090, (void*)0xa200a2, (void*)0x6c006c, (void*)0x6b006c,
    (void*)0x5a005a, (void*)0xb400b4, (void*)0xb300b4, (void*)0xa200a2,
    (void*)0x480048, (void*)0x490048, (void*)0x5a005a, (void*)0x480048,
    (void*)0x470048, (void*)0x360036, (void*)0x240024, (void*)0x360035,
    (void*)0x470046, (void*)0x480058, (void*)0x5a0059, (void*)0x6b006a,
    (void*)0x7c007c, (void*)0x240024, (void*)0x250024, (void*)0x360036,
    (void*)0x240024, (void*)0x230024, (void*)0x120012, (void*)0x240024,
    (void*)0x120013, (void*)0x120002, (void*)0x120001, (void*)0x120000,
    (void*)0x120011, (void*)0x230022, (void*)0x240034, (void*)0x350035,
    (void*)0x450045, (void*)0x340046, (void*)0x350035, (void*)0x580058,
    (void*)0x570058, (void*)0x560046, (void*)0x440045, (void*)0x330034,
    (void*)0x220022, (void*)0xfc00fc, (void*)0xfd00fc, (void*)0x10e010e,
    (void*)0xea00ea, (void*)0xfb00fa, (void*)0xfc010c, (void*)0x10e010d,
    (void*)0x10e011e, (void*)0x10e011f, (void*)0x10e0120, (void*)0x10e010f,
    (void*)0xfe00fe, (void*)0x10d010d, (void*)0x11e010d, (void*)0x11d010c,
    (void*)0x11c011c, (void*)0xf200f2, (void*)0xe100f2, (void*)0xe200e2,
    (void*)0xd200d2, (void*)0xe300d2, (void*)0xe200e2, (void*)0x1030103,
    (void*)0xf20104, (void*)0xe200f3, (void*)0xe300f4, (void*)0xd200e4,
    (void*)0xc200d3, (void*)0xd400d4, (void*)0xd200d2, (void*)0xc100d2,
    (void*)0xc200c2, (void*)0xd300d3, (void*)0xd400e4, (void*)0xe600e5,
    (void*)0xd600e6, (void*)0xe600d6, (void*)0xd400d5, (void*)0xc400d5,
    (void*)0xc500d6, (void*)0xc200c5, (void*)0xc200c2, (void*)0xc300d4,
    (void*)0xc300c4, (void*)0xc200b2, (void*)0xb000b1, (void*)0x9f00a0,
    (void*)0x9f008e, (void*)0x9e009e, (void*)0xb100b1, (void*)0xa000b2,
    (void*)0xa100a1, (void*)0x6c006c, (void*)0x7e007d, (void*)0x8f008e,
    (void*)0x9000a0, (void*)0xa200a1, (void*)0xb300b2, (void*)0xc400c4,
    (void*)0x900090, (void*)0x8f0090, (void*)0x7e007e, (void*)0x6b006b,
    (void*)0x6c007c, (void*)0x7d007c, (void*)0x8e007c, (void*)0x9e008d,
    (void*)0x9d008c, (void*)0xae009c, (void*)0xad00ad, (void*)0x9d009d,
    (void*)0x9e00ae, (void*)0xaf00af, (void*)0x9f009f, (void*)0xb0009e,
    (void*)0xc000af, (void*)0xbf00ae, (void*)0xd000be, (void*)0xe000cf,
    (void*)0xce00ce, (void*)0xbf00bf, (void*)0xc000d0, (void*)0xd100d1,
    (void*)0xc200c2, (void*)0xc100c2, (void*)0xc100b0, (void*)0xd200c0,
    (void*)0xe200d1, (void*)0xe100d0, (void*)0xf200e0, (void*)0xf100f1,
    (void*)0x6e006e, (void*)0x5e006e, (void*)0x70006f, (void*)0x810080,
    (void*)0x820092, (void*)0x940093, (void*)0xa500a4, (void*)0x8100a5,
    (void*)0x810081, (void*)0x700082, (void*)0x710071, (void*)0xa300a3,
    (void*)0x9200a4, (void*)0x930093, (void*)0x950095, (void*)0xa60094,
    (void*)0xa500a5, (void*)0x950095, (void*)0x940084, (void*)0x820083,
    (void*)0x710072, (void*)0x700060, (void*)0x5e005f, (void*)0x4e004e,
    (void*)0xd800d8, (void*)0xc600c7, (void*)0xb500b6, (void*)0xb400a4,
    (void*)0xa200a3, (void*)0x910092, (void*)0x800080, (void*)0x5a005a,
    (void*)0x49004a, (void*)0x480038, (void*)0x360037, (void*)0x250026,
    (void*)0x240014, (void*)0x130013, (void*)0x370037, (void*)0x260038,
    (void*)0x270027, (void*)0x130013, (void*)0x20014, (void*)0x30014,
    (void*)0x40004, (void*)0x280028, (void*)0x160017, (void*)0x160006,
    (void*)0x160005, (void*)0x150004, (void*)0x150014, (void*)0x160026,
    (void*)0x280027, (void*)0x510028, (void*)0x510051, (void*)0x500040,
    (void*)0x3e003f, (void*)0x2e003f, (void*)0x2f0040, (void*)0x2f0030,
    (void*)0x2e001e, (void*)29, (void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x0118ae94
float g_fCellLowDetailFadeScale[7] = {1.0f, 1.0f, 65536.0f, 65536.0f, 65536.0f, 65536.0f, 1e+04f}; // 0x0118b698
float portalVisitRemaining = 3.402823466e+38f; // 0x0118b6f4
const void* table_BadAllocation_0118bc7c[1] = {(void*)str_BadAllocation}; // 0x0118bc7c
const void* table_BadAllocation_0118bffc[1] = {(void*)str_BadAllocation}; // 0x0118bffc
const void* g_bGrassEnabled[24] = {
    (void*)1, (void*)str_BadAllocation, (void*)str_Daytime, (void*)str_Nighttime,
    (void*)str_Underwater, (void*)str_Perlin, (void*)str_FractalBrownianMotion, (void*)str_RidgedMultifractal,
    (void*)str_Reflection, (void*)str_Refraction, (void*)str_NoiseHeightmapOne, (void*)str_NoiseHeightmapTwo,
    (void*)str_NoiseHeightmapThree, (void*)str_NoiseNormalmap, (void*)str_NoiseLayerOne, (void*)str_NoiseLayerTwo,
    (void*)str_NoiseLayerThree, (void*)str_Normals, (void*)str_AboveWater, (void*)str_UnderWater,
    (void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation, 0}; // 0x0118c000
const void* table_BadAllocation_0118c25c[3] = {(void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x0118c25c
const void* table_BadAllocation_0118c2a0[2] = {(void*)str_BadAllocation, 0}; // 0x0118c2a0
const void* table_BadAllocation_0118c338[10] = {
    (void*)str_BadAllocation, (void*)str_Attacker, (void*)str_Projectile, (void*)sMagicRangeTarget_default,
    (void*)str_Shoot, (void*)&kDataBlock_01032760, (void*)&table_Functions_0103275c, (void*)str_Zoom,
    (void*)str_BadAllocation, 0}; // 0x0118c338
const void* g_aDefaultObjectInfoTable[68] = {
    (void*)sStimpak_default, (void*)47, (void*)str_SuperStimpak, (void*)47,
    (void*)str_RadX, (void*)47, (void*)str_RadAway, (void*)47,
    (void*)sMorphine_default, (void*)47, (void*)str_PerkParalysis, (void*)20,
    (void*)str_PlayerFaction, (void*)8, (void*)str_MysteriousStrangerNPC, (void*)42,
    (void*)str_MysteriousStrangerFaction, (void*)8, (void*)str_DefaultMusic, (void*)102,
    (void*)str_BattleMusic, (void*)102, (void*)str_DeathMusic, (void*)102,
    (void*)str_SuccessMusic, (void*)102, (void*)str_LevelUpMusic, (void*)102,
    (void*)str_PlayerVoiceMale, (void*)93, (void*)str_PlayerVoiceMaleChild, (void*)93,
    (void*)str_PlayerVoiceFemale, (void*)93, (void*)str_PlayerVoiceFemaleChild, (void*)93,
    (void*)str_EatPackageDefaultFood, (void*)85, (void*)str_EveryActorAbility, (void*)20,
    (void*)str_DrugWearsOffImageSpace, (void*)84, (void*)str_DoctorSBag, (void*)47,
    (void*)str_MissFortuneNPC, (void*)42, (void*)str_MissFortuneFaction, (void*)8,
    (void*)str_MeltdownExplosion, (void*)81, (void*)str_UnarmedForwardPA, (void*)20,
    (void*)str_UnarmedBackwardPA, (void*)20, (void*)str_UnarmedLeftPA, (void*)20,
    (void*)str_UnarmedRightPA, (void*)20, (void*)str_UnarmedCrouchPA, (void*)20,
    (void*)str_UnarmedCounterPA, (void*)20, (void*)str_SpotterEffect, (void*)79,
    (void*)str_ItemDetectedEffect, (void*)79, (void*)str_CateyeMobileEffectNYI, (void*)79}; // 0x0118c360
const void* table_BadAllocation_0118c498[24] = {
    (void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_Stone, (void*)str_Dirt,
    (void*)&str_Grass, (void*)str_Glass, (void*)str_Metal, (void*)str_Wood,
    (void*)str_Organic, (void*)str_Cloth, (void*)&str_Water, (void*)str_HollowMetal,
    (void*)str_OrganicBug, (void*)str_OrganicGlow, (void*)str_ConcSolid, (void*)str_ConcBroken,
    (void*)str_MetalSolid, (void*)str_MetalHollow, (void*)str_MetalSheet, (void*)str_Wood,
    (void*)str_Sand, (void*)str_Dirt, (void*)&str_Grass, (void*)&str_Water}; // 0x0118c498
const void* table_BadAllocation_0118c55c[6] = {
    (void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation,
    (void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x0118c55c
const void* kTextureSetChunkTypeTable[8] = {
    (void*)0x30305854, (void*)0x31305854, (void*)0x32305854, (void*)0x33305854,
    (void*)0x34305854, (void*)0x35305854, (void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x0118c574
const void* g_expressionErrorStrings[12] = {
    (void*)str_ExpressionErrorNOERROR, (void*)str_ExpressionErrorOUTOFMEMORY, (void*)str_ExpressionErrorSTACKOVERFLOW, (void*)str_ExpressionErrorSTACKUNDERFLOW,
    (void*)str_ExpressionErrorDIVIDEBYZERO, (void*)str_ExpressionErrorSYNTAX, (void*)str_ExpressionErrorBADOBJECTPOINTER, (void*)str_BadAllocation,
    (void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x0118c594
const void* table_BadAllocation_0118c604[1] = {(void*)str_BadAllocation}; // 0x0118c604
const void* g_apPlayerControlNames[7] = {
    (void*)str_Movement, (void*)str_Looking, (void*)&str_Pipboy, (void*)str_Fighting,
    (void*)str_POVSwitch, (void*)str_RolloverText, (void*)str_Sneaking}; // 0x0118c608
const void* table_BadAllocation_0118c66c[6] = {
    (void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation, (void*)str_BadAllocation,
    (void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x0118c66c
unsigned char g_cMessageButtonPressed[] = {255}; // 0x0118c684
unsigned char g_bProcessScripts[] = {1, 0, 0}; // 0x0118c685
const void* table_BadAllocation_0118c688[2] = {(void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x0118c688
const void* g_tblC[6] = {
    (void*)str_Alive, (void*)str_Dying, (void*)str_Dead, (void*)str_Unconscious,
    (void*)str_Reanimate, (void*)str_Restrained}; // 0x0118c690
const void* g_tblD[11] = {
    (void*)&str_Normal, (void*)str_LoadSitIdle, (void*)str_WantToSit, (void*)str_WaitingForSitAnim,
    (void*)str_Sitting, (void*)str_WantToStand, (void*)str_LoadingSleepIdle, (void*)str_WantToSleep,
    (void*)str_WaitingForSleepAnim, (void*)str_Sleeping, (void*)str_WantToWake}; // 0x0118c6a8
const void* g_tblE[7] = {
    (void*)&str_Normal, (void*)str_Explode, (void*)str_ExplodeLeadIn, (void*)str_KnockedOut,
    (void*)str_KnockOutLeadIn, (void*)str_Queued, (void*)str_GettingUp}; // 0x0118c6d4
int g_bMenusVisible = 1; // 0x0118c6f0
const void* table_Pointers_0118c710[2] = {(void*)&type_info_vtable, 0}; // 0x0118c710
char kDataBlock_0118c718[] = ".?AVMobDialogueFlagResetter@?1?\?ResetDialogueFlags@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV2@PAVScriptLocals@@AANAAI@Z@"; // 0x0118c718
const void* table_BadAllocation_0118ca74[2] = {(void*)str_BadAllocation, (void*)str_BadAllocation}; // 0x0118ca74
const void* g_apScriptCompilerNames[21] = {
    (void*)str_DefaultCompiler, (void*)str_SysWindowCompileAndRun, (void*)str_DialogueCompileAndRun, (void*)str_ScriptErrorNOERROR,
    (void*)str_ScriptErrorSCRIPTNAMEMISSING, (void*)str_ScriptErrorSYNTAX, (void*)str_ScriptErrorBADVARIABLENAME, (void*)str_ScriptErrorUNKNOWNVARIABLE,
    (void*)str_ScriptErrorNOCOMMANDS, (void*)str_ScriptErrorEXPRESSION, (void*)str_ScriptErrorMISSINGSETVARALIAS, (void*)str_ScriptErrorWSTACKOVERFLOW,
    (void*)str_ScriptErrorWSTACKUNDERFLOW, (void*)str_ScriptErrorIFSTACKOVERFLOW, (void*)str_ScriptErrorIFSTACKUNDERFLOW, (void*)str_ScriptErrorOUTOFMEMORY,
    (void*)str_ScriptErrorUNHANDLEDCOMMAND, (void*)str_ScriptErrorFILETYPE, (void*)str_ScriptErrorFILECORRUPT, (void*)str_ScriptErrorLINETOOLONG,
    (void*)str_ScriptErrorUNKNOWNOBJECT}; // 0x0118ca7c
unsigned char g_acCameraShotKeywordText[] = {40, 0, 0}; // 0x0118cad5
int kDataBlock_0118cad8[30] = {
    1, 10496, 2, 0x262601, 3, 0x7c7c02, 4, 0x3d3c03,
    5, 15363, 6, 0x3d3e03, 7, 15875, 8, 0x3d3d03,
    9, 0x3d2103, 10, 11524, 11, 11012, 12, 10757,
    13, 12037, 14, 9477, 15, 32262}; // 0x0118cad8
const void* g_aScriptStatementCommands[160] = {
    (void*)str_Begin, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)16, 0,
    0, 0, 0, 0,
    0, 0, (void*)kEndTimeViewerLabel, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)17, 0, 0, 0,
    0, 0, 0, 0,
    (void*)str_Short, (void*)&kDataBlock_01044c84, (void*)18, 0,
    0, 0, 0, 0,
    0, 0, (void*)str_Long, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)19, 0, 0, 0,
    0, 0, 0, 0,
    (void*)str_Float, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)20, 0,
    0, 0, 0, 0,
    0, 0, (void*)&kDataBlock_01044c70, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)21, 0, 0, 0,
    0, 0, 0, 0,
    (void*)kDataBlock_01044c6c, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)22, 0,
    0, 0, 0, 0,
    0, 0, (void*)str_Else, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)23, 0, 0, 0,
    0, 0, 0, 0,
    (void*)str_ElseIf, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)24, 0,
    0, 0, 0, 0,
    0, 0, (void*)str_EndIf, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)25, 0, 0, 0,
    0, 0, 0, 0,
    (void*)str_WhileDEPRECATED, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)26, 0,
    0, 0, 0, 0,
    0, 0, (void*)str_EndWhileDEPRECATED, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)27, 0, 0, 0,
    0, 0, 0, 0,
    (void*)&kCurrentDirectoryName, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)28, 0,
    0, 0, 0, 0,
    0, 0, (void*)str_ScriptName, (void*)&kDataBlock_01044c18,
    (void*)29, 0, 0, 0,
    0, 0, 0, 0,
    (void*)sReturn_default, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)30, 0,
    0, 0, 0, 0,
    0, 0, (void*)str_Reference, (void*)str_Ref,
    (void*)31, 0, 0, 0,
    0, 0, 0, 0}; // 0x0118cb50
const void* kDataBlock_0118cdd8[1350] = {
    (void*)1, (void*)1, (void*)2, (void*)1,
    (void*)3, (void*)256, (void*)4, (void*)256,
    (void*)5, 0, (void*)6, (void*)256,
    (void*)7, (void*)256, (void*)8, 0,
    (void*)9, (void*)256, (void*)10, 0,
    (void*)11, (void*)256, (void*)12, (void*)256,
    (void*)13, (void*)256, (void*)14, (void*)256,
    (void*)15, (void*)256, (void*)16, (void*)256,
    (void*)17, (void*)256, (void*)18, 0,
    (void*)19, (void*)256, (void*)20, (void*)256,
    (void*)21, (void*)256, (void*)22, 0,
    (void*)23, (void*)1, (void*)24, (void*)256,
    (void*)25, (void*)256, (void*)26, (void*)256,
    (void*)27, (void*)256, (void*)28, 0,
    (void*)29, (void*)256, (void*)30, (void*)256,
    (void*)31, (void*)256, (void*)32, 0,
    (void*)33, (void*)256, (void*)34, (void*)256,
    (void*)35, (void*)256, (void*)36, (void*)256,
    (void*)37, (void*)256, (void*)38, (void*)256,
    (void*)39, (void*)256, (void*)40, (void*)256,
    (void*)41, 0, (void*)42, (void*)256,
    (void*)43, (void*)256, (void*)44, (void*)256,
    (void*)45, 0, (void*)46, (void*)256,
    (void*)47, (void*)256, (void*)48, (void*)256,
    (void*)49, (void*)256, (void*)50, (void*)256,
    (void*)51, 0, (void*)52, 0,
    (void*)53, (void*)256, (void*)54, (void*)256,
    (void*)55, 0, (void*)56, (void*)256,
    (void*)57, (void*)256, (void*)58, (void*)256,
    (void*)59, (void*)256, (void*)60, (void*)256,
    (void*)61, (void*)256, (void*)62, (void*)256,
    (void*)63, (void*)256, (void*)64, (void*)256,
    (void*)65, (void*)256, (void*)66, (void*)256,
    (void*)67, (void*)256, (void*)68, (void*)256,
    (void*)69, (void*)256, (void*)str_String, 0,
    0, (void*)str_StringOptional, 0, (void*)1,
    (void*)str_IntegerOptional, (void*)1, (void*)1, (void*)str_String,
    0, 0, (void*)str_IntegerOptional, (void*)1,
    (void*)1, (void*)str_String, 0, 0,
    (void*)str_IntegerOptional, (void*)1, (void*)1, (void*)str_IntegerOptional,
    (void*)1, (void*)1, (void*)str_String, 0,
    0, (void*)str_IntegerOptional, (void*)1, (void*)1,
    (void*)str_IntegerOptional, (void*)1, (void*)1, (void*)str_IntegerOptional,
    (void*)1, (void*)1, (void*)str_IntegerOptional, (void*)1,
    (void*)1, (void*)str_String, 0, (void*)1,
    (void*)str_String, 0, 0, (void*)str_String,
    0, 0, (void*)str_String, 0,
    0, (void*)str_FloatOptional_01044bd4, (void*)2, (void*)1,
    (void*)str_Integer_01044bcc, (void*)1, 0, (void*)str_ObjectReferenceID,
    (void*)4, 0, (void*)str_String, 0,
    0, (void*)str_ObjectReferenceID, (void*)4, (void*)1,
    (void*)str_Integer_01044bcc, (void*)1, 0, (void*)str_IntegerOptional,
    (void*)1, 0, (void*)str_IntegerOptional, (void*)1,
    (void*)1, (void*)str_IntegerOptional, (void*)1, (void*)1,
    (void*)str_IntegerOptional, (void*)1, (void*)1, (void*)str_IntegerOptional,
    (void*)1, (void*)1, (void*)str_IntegerOptional, (void*)1,
    (void*)1, (void*)str_IntegerOptional, (void*)1, (void*)1,
    (void*)str_IntegerOptional, (void*)1, (void*)1, (void*)str_IntegerOptional,
    (void*)1, (void*)1, (void*)str_IntegerOptional, (void*)1,
    (void*)1, (void*)str_IntegerOptional, (void*)1, (void*)1,
    (void*)str_IntegerOptional, (void*)1, (void*)1, (void*)str_IntegerOptional,
    (void*)1, (void*)1, (void*)str_IntegerOptional, (void*)1,
    (void*)1, (void*)str_Integer_01044bcc, (void*)1, 0,
    (void*)str_Integer_01044bcc, (void*)1, 0, (void*)str_Integer_01044bcc,
    (void*)1, 0, (void*)str_Integer_01044bcc, (void*)1,
    0, (void*)str_Integer_01044bcc, (void*)1, 0,
    (void*)str_Integer_01044bcc, (void*)1, 0, (void*)str_IntegerOptional,
    (void*)1, (void*)1, (void*)str_Integer_01044bcc, (void*)1,
    0, (void*)str_IntegerOptional, (void*)1, (void*)1,
    (void*)str_IntegerOptional, (void*)1, (void*)1, (void*)str_Integer_01044bcc,
    (void*)1, 0, (void*)str_Float, (void*)2,
    0, (void*)str_Integer_01044bcc, (void*)1, 0,
    (void*)str_Float, (void*)2, 0, (void*)str_Float,
    (void*)2, 0, (void*)str_Float, (void*)2,
    0, (void*)str_Float, (void*)2, 0,
    (void*)str_Float, (void*)2, 0, (void*)str_IntegerOptional,
    (void*)1, (void*)1, (void*)str_FloatOptional, (void*)2,
    (void*)1, (void*)str_FloatOptional, (void*)2, (void*)1,
    (void*)str_FloatOptional, (void*)2, (void*)1, (void*)str_FloatOptional,
    (void*)2, (void*)1, (void*)str_FloatOptional, (void*)2,
    (void*)1, (void*)str_FloatOptional, (void*)2, (void*)1,
    (void*)str_FloatOptional, (void*)2, (void*)1, (void*)str_ObjectID_01044b98,
    (void*)3, 0, (void*)str_ObjectID_01044b98, (void*)50,
    0, (void*)str_ObjectID_01044b98, (void*)50, (void*)1,
    (void*)str_ObjectID_01044b98, (void*)53, 0, (void*)str_ObjectID_01044b98,
    (void*)21, 0, (void*)str_ObjectID_01044b98, (void*)21,
    (void*)1, (void*)str_ObjectReferenceID, (void*)4, 0,
    (void*)str_ObjectReferenceID, (void*)4, (void*)1, (void*)str_ObjectReferenceID,
    (void*)4, (void*)1, (void*)str_IntegerOptional, (void*)1,
    (void*)1, (void*)str_ObjectReferenceID, (void*)4, 0,
    (void*)str_FloatOptional, (void*)2, (void*)1, (void*)str_FloatOptional,
    (void*)2, (void*)1, (void*)str_FloatOptional, (void*)2,
    (void*)1, (void*)str_ObjectReferenceID, (void*)4, 0,
    (void*)str_String, 0, 0, (void*)str_String,
    0, 0, (void*)&str_Furniture, (void*)20,
    0, (void*)str_ObjectID_01044b98, (void*)3, 0,
    (void*)str_Count, (void*)1, 0, (void*)str_ObjectID_01044b98,
    (void*)50, 0, (void*)str_Count, (void*)1,
    0, (void*)str_FlagOptional, (void*)1, (void*)1,
    (void*)str_ObjectID_01044b98, (void*)3, 0, (void*)str_Count,
    (void*)1, 0, (void*)str_HealthPercent, (void*)2,
    0, (void*)str_FlagOptional, (void*)1, (void*)1,
    (void*)str_ObjectID_01044b98, (void*)3, 0, (void*)str_Flag,
    (void*)1, (void*)1, (void*)str_ObjectID_01044b98, (void*)3,
    0, (void*)str_Flag, (void*)1, (void*)1,
    (void*)str_MessageFlag, (void*)1, (void*)1, (void*)str_ObjectID_01044b98,
    (void*)21, 0, (void*)str_Count, (void*)1,
    (void*)1, (void*)str_Distance, (void*)1, (void*)1,
    (void*)&str_Direction, (void*)1, (void*)1, (void*)str_ObjectID_01044b98,
    (void*)21, 0, (void*)str_LevelModifier, (void*)1,
    (void*)1, (void*)str_ForcedZone, (void*)47, (void*)1,
    (void*)str_ObjectID_01044b98, (void*)21, 0, (void*)str_HealthPercent,
    (void*)2, 0, (void*)str_Count, (void*)1,
    (void*)1, (void*)str_Distance, (void*)1, (void*)1,
    (void*)&str_Direction, (void*)1, (void*)1, (void*)&str_Axis,
    (void*)8, 0, (void*)&str_Axis, (void*)8,
    0, (void*)str_Speed, (void*)1, 0,
    (void*)&str_Axis, (void*)8, 0, (void*)str_Float,
    (void*)2, 0, (void*)str_ActorValue, (void*)5,
    0, (void*)str_ActorValue, (void*)5, 0,
    (void*)str_Amount, (void*)1, 0, (void*)str_ActorValue,
    (void*)5, 0, (void*)str_Amount, (void*)2,
    0, (void*)str_AnimationGroup, (void*)10, (void*)1,
    (void*)str_AnimationGroup, (void*)10, 0, (void*)&str_Flags,
    (void*)1, 0, (void*)str_AnimationGroup, (void*)10,
    0, (void*)str_Integer_01044bcc, (void*)1, 0,
    (void*)&str_Flags, (void*)1, 0, (void*)&str_Actor,
    (void*)6, 0, (void*)&str_Actor, (void*)6,
    0, (void*)str_Topic, (void*)13, 0,
    (void*)&str_Actor, (void*)6, 0, (void*)str_Topic,
    (void*)13, (void*)1, (void*)&str_Actor, (void*)6,
    0, (void*)&str_Value, (void*)1, 0,
    (void*)str_SpellItem, (void*)7, 0, (void*)str_MagicItem,
    (void*)11, 0, (void*)str_ObjectReferenceID, (void*)4,
    0, (void*)str_MagicItem, (void*)11, 0,
    (void*)str_Topic, (void*)13, 0, (void*)str_Sound,
    (void*)12, 0, (void*)str_Sound, (void*)12,
    0, (void*)str_IntegerOptional, (void*)1, (void*)1,
    (void*)str_Sound, (void*)12, 0, (void*)str_ObjectReferenceID,
    (void*)4, 0, (void*)sMusicVolume_default, (void*)54,
    0, (void*)str_ObjectReferenceID, (void*)4, 0,
    (void*)str_VariableName, (void*)22, 0, (void*)str_Alignment,
    (void*)51, 0, (void*)str_EquipType, (void*)52,
    0, (void*)str_Quest, (void*)14, 0,
    (void*)str_Quest, (void*)14, 0, (void*)str_Float,
    (void*)2, 0, (void*)str_Quest, (void*)14,
    0, (void*)str_ObjectiveIndex, (void*)1, 0,
    (void*)str_Quest, (void*)14, 0, (void*)str_ObjectiveIndex,
    (void*)1, 0, (void*)&str_State, (void*)1,
    0, (void*)str_Quest, (void*)14, 0,
    (void*)str_Stage, (void*)23, 0, (void*)str_Cell,
    (void*)9, 0, (void*)str_Cell, (void*)9,
    0, (void*)str_ObjectReferenceID, (void*)4, 0,
    (void*)str_Cell, (void*)9, 0, (void*)str_Flag,
    (void*)1, 0, (void*)str_Cell, (void*)9,
    0, (void*)str_ImageSpace, (void*)43, 0,
    (void*)&str_Class, (void*)16, 0, (void*)str_Faction,
    (void*)17, 0, (void*)str_Faction, (void*)17,
    0, (void*)&str_Value, (void*)1, 0,
    (void*)str_Faction, (void*)17, 0, (void*)&str_Actor,
    (void*)6, 0, (void*)str_Faction, (void*)17,
    0, (void*)str_Faction, (void*)17, 0,
    (void*)str_Faction, (void*)17, 0, (void*)str_Faction,
    (void*)17, 0, (void*)&str_Value, (void*)1,
    0, (void*)str_Global, (void*)19, 0,
    (void*)&str_Race, (void*)15, 0, (void*)&sRSMSex_default,
    (void*)18, 0, (void*)&sRSMSex_default, (void*)18,
    (void*)1, (void*)str_IntegerOptional, (void*)1, (void*)1,
    (void*)str_Quest, (void*)14, 0, (void*)str_VariableName,
    (void*)22, 0, (void*)str_MapMarker, (void*)24,
    0, (void*)str_IntegerOptional, (void*)1, (void*)1,
    (void*)str_ActorBase, (void*)25, 0, (void*)str_ActorBase,
    (void*)25, 0, (void*)str_IntegerOptional, (void*)1,
    (void*)1, (void*)str_Object, (void*)21, 0,
    (void*)str_Integer_01044bcc, (void*)1, 0, (void*)str_ContainerOptional,
    (void*)26, (void*)1, (void*)str_ActorOptional, (void*)6,
    (void*)1, (void*)str_Filename, 0, 0,
    (void*)str_Emotion, (void*)1, (void*)1, (void*)str_EmotionValue,
    (void*)1, (void*)1, (void*)str_CrimeType, (void*)28,
    0, (void*)str_Criminal, (void*)6, 0,
    (void*)str_Victim, (void*)6, 0, (void*)&kDataBlock_010449dc,
    (void*)2, 0, (void*)&g_szRestrictionFlagClearText, (void*)2,
    0, (void*)kDataBlock_010449d8, (void*)2, 0,
    (void*)&str_Rotation, (void*)2, 0, (void*)str_Worldspace,
    (void*)27, 0, (void*)&kDataBlock_010449dc, (void*)2,
    0, (void*)&g_szRestrictionFlagClearText, (void*)2, 0,
    (void*)kDataBlock_010449d8, (void*)2, 0, (void*)&str_Rotation,
    (void*)2, 0, (void*)str_InteriorCell, (void*)9,
    0, (void*)&str_Actor, (void*)6, 0,
    (void*)str_CrimeTypeOptional, (void*)28, (void*)1, (void*)str_WorldSpace_0104498c,
    (void*)27, 0, (void*)str_CellX, (void*)1,
    0, (void*)str_CellY, (void*)1, 0,
    (void*)str_Package, (void*)29, 0, (void*)str_CombatStyleOptional,
    (void*)30, (void*)1, (void*)str_MagicEffectOptional, (void*)31,
    (void*)1, (void*)str_MagicEffect, (void*)31, 0,
    (void*)str_ContainerOptional, (void*)26, (void*)1, (void*)str_OwnershipAddedOptional,
    (void*)1, (void*)1, (void*)str_ContainerOptional, (void*)26,
    (void*)1, (void*)str_OwnershipAddedOptional, (void*)1, (void*)1,
    (void*)str_NoMessageFlagOptional, (void*)1, (void*)1, (void*)str_CellOptional,
    (void*)9, (void*)1, (void*)str_ObjectReferenceIDOptional, (void*)4,
    (void*)1, (void*)str_FormType, (void*)32, 0,
    (void*)str_WeatherID, (void*)33, 0, (void*)str_WeatherID,
    (void*)33, 0, (void*)str_IntegerOptional, (void*)1,
    (void*)1, (void*)str_Topic, (void*)13, 0,
    (void*)str_IntegerOptional, (void*)1, (void*)1, (void*)str_ActorBase,
    (void*)25, (void*)1, (void*)str_IntegerOptional, (void*)1,
    (void*)1, (void*)str_IntegerOptional, (void*)1, (void*)1,
    (void*)&str_Actor, (void*)6, 0, (void*)str_Topic,
    (void*)13, 0, (void*)str_IntegerOptional, (void*)1,
    (void*)1, (void*)str_IntegerOptional, (void*)1, (void*)1,
    (void*)str_OwnerOptional, (void*)35, (void*)1, (void*)str_Cell,
    (void*)9, 0, (void*)str_OwnerOptional, (void*)35,
    (void*)1, (void*)str_Cell, (void*)9, 0,
    (void*)str_Message, (void*)49, 0, (void*)str_MagicEffect,
    (void*)31, 0, (void*)str_TimeOptional, (void*)2,
    (void*)1, (void*)str_EffectShaderID, (void*)36, 0,
    (void*)str_TimeOptional, (void*)2, (void*)1, (void*)str_Float,
    (void*)2, 0, (void*)str_Float, (void*)2,
    0, (void*)str_Float, (void*)2, 0,
    (void*)str_Float, (void*)2, 0, (void*)str_Float,
    (void*)2, 0, (void*)str_Float, (void*)2,
    0, (void*)str_Float, (void*)2, 0,
    (void*)str_Float, (void*)2, 0, (void*)str_Float,
    (void*)2, 0, (void*)str_Float, (void*)2,
    0, (void*)str_Float, (void*)2, 0,
    (void*)str_Float, (void*)2, 0, (void*)&kDataBlock_010449dc,
    (void*)2, 0, (void*)&g_szRestrictionFlagClearText, (void*)2,
    0, (void*)kDataBlock_010449d8, (void*)2, 0,
    (void*)str_NameOptional, 0, (void*)1, (void*)str_ColorOptional,
    (void*)1, (void*)1, (void*)str_Float, (void*)2,
    0, (void*)str_Float, (void*)2, 0,
    (void*)str_Float, (void*)2, 0, (void*)str_Float,
    (void*)2, 0, (void*)str_Float, (void*)2,
    0, (void*)str_Float, (void*)2, 0,
    (void*)str_Float, (void*)2, 0, (void*)str_Float,
    (void*)2, 0, (void*)str_Float, (void*)2,
    0, (void*)str_FloatOptional_01044bd4, (void*)2, (void*)1,
    (void*)str_Float, (void*)2, 0, (void*)&kDataBlock_01044884,
    (void*)1, 0, (void*)str_Float, (void*)2,
    0, (void*)str_IntOptional, (void*)1, (void*)1,
    (void*)str_IntegerOptional, (void*)1, (void*)1, (void*)str_IntegerOptional,
    (void*)1, (void*)1, (void*)str_Integer_01044bcc, (void*)1,
    0, (void*)str_IntegerOptional, (void*)1, (void*)1,
    (void*)str_IntegerOptional, (void*)1, (void*)1, (void*)str_IntegerOptional,
    (void*)1, (void*)1, (void*)str_WorldSpace_0104498c, (void*)27,
    0, (void*)str_FormTypeOPTIONAL, (void*)32, (void*)1,
    (void*)str_TESObjectREFR, (void*)4, 0, (void*)str_Topic,
    (void*)13, (void*)1, (void*)str_TESObjectREFR, (void*)4,
    (void*)1, (void*)str_TESObjectREFR, (void*)4, (void*)1,
    (void*)str_IntegerOptional, (void*)1, (void*)1, (void*)str_IntegerOptional,
    (void*)1, (void*)1, (void*)str_TESObjectREFR, (void*)4,
    0, (void*)str_TESObjectREFR, (void*)4, (void*)1,
    (void*)str_FormList, (void*)37, 0, (void*)str_MenuIcon,
    (void*)38, 0, (void*)str_String, 0,
    0, (void*)str_Perk, (void*)39, 0,
    (void*)&kDataBlock_01044820, (void*)1, (void*)1, (void*)&str_Actor,
    (void*)6, 0, (void*)&str_Actor, (void*)6,
    0, (void*)str_Float, (void*)2, 0,
    (void*)str_Note, (void*)40, 0, (void*)str_ActorOptional,
    (void*)6, (void*)1, (void*)str_IntegerOptional, (void*)1,
    (void*)1, (void*)str_IntegerOptional, (void*)1, (void*)1,
    (void*)str_ObjectReferenceID, (void*)4, 0, (void*)str_Integer_01044bcc,
    (void*)1, 0, (void*)str_MiscellaneousStat, (void*)41,
    0, (void*)str_MiscellaneousStat, (void*)41, 0,
    (void*)str_Integer_01044bcc, (void*)1, 0, (void*)str_ImagespaceModifierID,
    (void*)42, 0, (void*)str_FloatOptional, (void*)2,
    (void*)1, (void*)str_VATSValue, (void*)44, 0,
    (void*)str_DataOptional, (void*)45, (void*)1, (void*)str_ImageSpace,
    (void*)43, (void*)1, (void*)&str_Weapon, (void*)21,
    0, (void*)&str_Location, (void*)4, 0,
    (void*)sMagicRangeTarget_default, (void*)4, 0, (void*)str_NumAttacks,
    (void*)1, 0, (void*)str_CrouchToReload, (void*)1,
    (void*)1, (void*)str_HoldFire, (void*)1, (void*)1,
    (void*)str_AlwaysHit, (void*)1, (void*)1, (void*)str_DoNoDamage,
    (void*)1, (void*)1, (void*)str_TargetLocation, (void*)4,
    (void*)1, (void*)str_VoiceType_01044770, (void*)46, 0,
    (void*)str_Topic, (void*)13, (void*)1, (void*)str_Faction,
    (void*)17, 0, (void*)str_Faction, (void*)17,
    0, (void*)str_ValueOptional, (void*)1, (void*)1,
    (void*)str_ValueOptional, (void*)1, (void*)1, (void*)str_EncounterZone_01044750,
    (void*)47, 0, (void*)str_EncounterZone_01044750, (void*)47,
    0, (void*)str_Integer_01044bcc, (void*)1, 0,
    (void*)str_IdleForm, (void*)48, 0, (void*)str_Message,
    (void*)49, 0, (void*)str_Message, (void*)49,
    0, (void*)str_IntegerOptional, (void*)1, (void*)1,
    (void*)str_Message, (void*)49, (void*)1, (void*)str_ActorOptional,
    (void*)6, (void*)1, (void*)str_FactionOptional, (void*)17,
    (void*)1, (void*)&str_Weapon, (void*)21, 0,
    (void*)str_TESObjectREFR, (void*)4, 0, (void*)str_Integer,
    (void*)1, 0, (void*)str_Integer, (void*)1,
    (void*)1, (void*)str_CriticalStage, (void*)55, 0,
    (void*)str_ObjectReferenceID, (void*)4, 0, (void*)str_IntegerOptional,
    (void*)1, (void*)1, (void*)str_ImagespaceModifierID, (void*)42,
    0, (void*)str_FormList, (void*)37, 0,
    (void*)str_AnyForm, (void*)61, 0, (void*)str_LeveledCharacter_010446f4,
    (void*)58, 0, (void*)str_NPCOrLeveledCharacter, (void*)56,
    0, (void*)sMenuDisplayLevelString_default, (void*)1, 0,
    (void*)str_LeveledCreature, (void*)59, 0, (void*)str_CreatureOrLeveledCreature,
    (void*)57, 0, (void*)sMenuDisplayLevelString_default, (void*)1,
    0, (void*)str_LeveledItem, (void*)60, 0,
    (void*)str_ObjectID, (void*)3, 0, (void*)sMenuDisplayLevelString_default,
    (void*)1, 0, (void*)str_Count, (void*)1,
    0, (void*)str_HealthPercent, (void*)2, 0,
    (void*)str_Form, (void*)61, 0, (void*)str_Form,
    (void*)61, 0, (void*)&str_Weapon, (void*)21,
    0, (void*)str_ModSlot, (void*)1, (void*)1,
    (void*)sReputationButton_default, (void*)62, 0, (void*)&kDataBlock_01044884,
    (void*)1, 0, (void*)str_Float, (void*)2,
    0, (void*)sReputationButton_default, (void*)62, 0,
    (void*)&kDataBlock_01044884, (void*)1, 0, (void*)&kDataBlock_01044884,
    (void*)1, 0, (void*)sReputationButton_default, (void*)62,
    0, (void*)&kDataBlock_01044884, (void*)1, 0,
    (void*)str_String, 0, 0, (void*)&kDataBlock_01044884,
    (void*)1, 0, (void*)str_ContainerOptional, (void*)26,
    (void*)1, (void*)str_OwnershipAddedOptional, (void*)1, (void*)1,
    (void*)str_NoMessageFlagOptional, (void*)1, (void*)1, (void*)str_TypeOptional,
    (void*)1, (void*)1, (void*)str_HoldoutListOptional, (void*)37,
    (void*)1, (void*)str_Casino, 0, 0,
    (void*)str_MinBet, (void*)1, 0, (void*)str_MaxBet,
    (void*)1, 0, (void*)str_MinWinnings, (void*)1,
    0, (void*)str_ObjectReference, (void*)4, 0,
    (void*)str_Form, (void*)61, (void*)1, (void*)str_Challenge,
    (void*)65, 0, (void*)str_Casino, (void*)63,
    0, (void*)str_ObjectID_01044b98, (void*)21, 0,
    (void*)str_Count, (void*)1, (void*)1, (void*)str_MinDistance,
    (void*)2, (void*)1, (void*)str_MaxDistance, (void*)2,
    (void*)1, (void*)str_Region, (void*)69, 0,
    (void*)str_MinDistance, (void*)2, (void*)1, (void*)str_MaxDistance,
    (void*)2, (void*)1, (void*)str_CaravanDeck, 0,
    0, (void*)str_AITYPE, (void*)1, 0,
    (void*)str_BETPERCENTAGE, (void*)2, 0, (void*)str_Casino,
    (void*)63, 0, (void*)str_MinBet, (void*)1,
    0, (void*)str_MaxBet, (void*)1, 0,
    (void*)str_MaxWinnings, (void*)1, 0, (void*)str_Casino,
    (void*)63, 0, (void*)str_WinningLevel, (void*)1,
    0, (void*)sCaravanDeckText_default, (void*)68, 0,
    (void*)str_AITYPE, (void*)1, 0, (void*)str_BETPERCENTAGE,
    (void*)2, 0}; // 0x0118cdd8
const void* g_scriptBlocks[380] = {
    (void*)str_GameMode, (void*)&g_emptyTopicInfoPrompt_01011584, 0, (void*)&g_emptyTopicInfoPrompt_01011584,
    0, 0, (void*)Script_GameMode, (void*)StandardCompile,
    0, 0, (void*)str_MenuMode, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)1, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)0x10000, (void*)&table_IntegerOptional_0118d120,
    (void*)EvaluateParsedScriptFunction, (void*)StandardCompile, 0, 0,
    (void*)str_OnActivate, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)2, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)0x10001, (void*)&table_ActorOptional_0118d8d0, (void*)EvaluateScriptCall, (void*)StandardCompile,
    0, 0, (void*)str_OnAdd, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)3, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)0x10001, (void*)&table_ContainerOptional_0118d8c4,
    (void*)OnAddFunction, (void*)StandardCompile, 0, 0,
    (void*)str_OnEquip, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)4, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)0x10001, (void*)&table_ContainerOptional_0118d8c4, (void*)OnEquipFunction, (void*)StandardCompile,
    0, 0, (void*)str_OnUnequip, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)5, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)0x10001, (void*)&table_ContainerOptional_0118d8c4,
    (void*)OnUnequipFunction, (void*)StandardCompile, 0, 0,
    (void*)str_OnDrop, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)6, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)0x10001, (void*)&table_ContainerOptional_0118d8c4, (void*)Event_OnDrop, (void*)StandardCompile,
    0, 0, (void*)str_SayToDone, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)7, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)0x10001, (void*)&table_Topic_0118df18,
    (void*)OnSayToDoneFunction, (void*)StandardCompile, 0, 0,
    (void*)str_OnHit, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)8, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)0x10001, (void*)&table_ActorOptional_0118d8d0, (void*)OnHitFunction, (void*)StandardCompile,
    0, 0, (void*)str_OnHitWith, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)9, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)0x10001, (void*)&table_ObjectID_0118d30c,
    (void*)OnHitWithFunction, (void*)StandardCompile, 0, 0,
    (void*)str_OnDeath, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)10, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)0x10001, (void*)&table_ActorOptional_0118d8d0, (void*)OnDeathFunction, (void*)StandardCompile,
    0, 0, (void*)str_OnMurder, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)11, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)0x10001, (void*)&table_ActorOptional_0118d8d0,
    (void*)OnMurderFunction, (void*)StandardCompile, 0, 0,
    (void*)str_OnCombatEnd, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)12, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)1, 0, (void*)OnCombatEndFunction, (void*)StandardCompile,
    0, 0, (void*)str_Unused, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)13, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)1, 0,
    0, (void*)StandardCompile, 0, 0,
    (void*)str_Unused2, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)14, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)1, 0, 0, (void*)StandardCompile,
    0, 0, (void*)str_OnPackageStart, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)15, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)0x10001, (void*)&table_Package_0118d9d8,
    (void*)OnPackageStartFunction, (void*)StandardCompile, 0, 0,
    (void*)str_OnPackageDone, (void*)str_OnPackageEnd, (void*)16, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)0x10001, (void*)&table_Package_0118d9d8, (void*)OnPackageEndFunction, (void*)StandardCompile,
    0, 0, (void*)str_ScriptEffectStart, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)17, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)1, 0,
    (void*)Script_ScriptEffectStart, (void*)StandardCompile, 0, 0,
    (void*)str_ScriptEffectFinish, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)18, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)1, 0, (void*)Script_ScriptEffectFinish, (void*)StandardCompile,
    0, 0, (void*)str_ScriptEffectUpdate, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)19, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)1, 0,
    (void*)ScriptEffectUpdateFunction, (void*)StandardCompile, 0, 0,
    (void*)str_OnPackageChange, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)20, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)0x10001, (void*)&table_Package_0118d9d8, (void*)OnPackageChangeFunction, (void*)StandardCompile,
    0, 0, (void*)str_OnLoad, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)21, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)1, 0,
    (void*)OnLoadFunction, (void*)StandardCompile, 0, 0,
    (void*)str_OnMagicEffectHit, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)22, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)0x10001, (void*)&table_MagicEffectOptional_0118d9f0, (void*)OnMagicEffectHitFunction, (void*)StandardCompile,
    0, 0, (void*)str_OnSell, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)23, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)0x10001, (void*)&table_ActorOptional_0118d8d0,
    (void*)OnSellFunction, (void*)StandardCompile, 0, 0,
    (void*)str_OnTrigger, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)24, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)0x10001, (void*)&table_ObjectReferenceID_0118d348, (void*)OnTriggerFunction, (void*)StandardCompile,
    0, 0, (void*)str_OnStartCombat, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)25, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)0x10001, (void*)&table_ActorOptional_0118d8d0,
    (void*)OnStartCombatFunction, (void*)StandardCompile, 0, 0,
    (void*)str_OnTriggerEnter, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)26, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)0x10001, (void*)&table_ObjectReferenceID_0118d348, (void*)OnTriggerEnterFunction, (void*)StandardCompile,
    0, 0, (void*)str_OnTriggerLeave, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)27, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)0x10001, (void*)&table_ObjectReferenceID_0118d348,
    (void*)OnTriggerLeaveFunction, (void*)StandardCompile, 0, 0,
    (void*)str_OnActorEquip, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)28, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)0x10001, (void*)&table_ObjectID_0118d324, (void*)OnEquipFunction, (void*)StandardCompile,
    0, 0, (void*)str_OnActorUnequip, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)29, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)0x10001, (void*)&table_ObjectID_0118d324,
    (void*)OnUnequipFunction, (void*)StandardCompile, 0, 0,
    (void*)str_OnReset, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)30, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)1, 0, (void*)OnResetFunction, (void*)StandardCompile,
    0, 0, (void*)str_OnOpen, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)31, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)1, 0,
    (void*)OnOpenFunction, (void*)StandardCompile, 0, 0,
    (void*)str_OnClose, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)32, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)1, 0, (void*)OnCloseFunction, (void*)StandardCompile,
    0, 0, (void*)str_OnGrab, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)33, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)1, 0,
    (void*)OnGrabFunction, (void*)StandardCompile, 0, 0,
    (void*)str_OnRelease, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)34, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)1, 0, (void*)OnReleaseFunction, (void*)StandardCompile,
    0, 0, (void*)str_OnDestructionStageChange, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)35, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)0x10001, (void*)&table_IntegerOptional_0118d120,
    (void*)OnDestructionStageChangeFunction, (void*)StandardCompile, 0, 0,
    (void*)str_OnFire, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)36, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)1, 0, (void*)OnFireFunction, (void*)StandardCompile,
    0, 0, (void*)str_OnNPCActivate, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)37, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)1, 0,
    (void*)Cmd_OnNPCActivate_Execute, (void*)StandardCompile, 0, 0}; // 0x0118e2f0
const void* g_aConsoleCommands[2052] = {
    (void*)&str_Show, (void*)kDataBlock_010443d8, (void*)256, (void*)str_ShowGlobalScriptsAndVariables,
    (void*)0x10000, (void*)&table_Float_0118d27c, (void*)ShowFunction, (void*)StandardCompile,
    0, 0, (void*)str_ShowVars, (void*)&kDataBlock_010443a4,
    (void*)257, (void*)str_ShowVariablesOnObjectPlayerSv, (void*)1, 0,
    (void*)ShowVarsFunction, (void*)StandardCompile, 0, 0,
    (void*)str_ShowQuestVars, (void*)&kDataBlock_01044368, (void*)258, (void*)str_ShowQuestVariablesSvqQuestID,
    (void*)0x10000, (void*)&table_Quest_0118d6cc, (void*)ShowQuestVarsFunction, (void*)StandardCompile,
    0, 0, (void*)str_ShowQuests, (void*)&kDataBlock_01044334,
    (void*)259, (void*)str_ListQuests, 0, 0,
    (void*)ShowQuestsFunction, (void*)StandardCompile, 0, 0,
    (void*)str_ToggleCombatStats, (void*)&kDataBlock_0104430c, (void*)260, (void*)&g_emptyTopicInfoPrompt_01011584,
    0, 0, (void*)ToggleCombatStatsFunction, (void*)StandardCompile,
    0, 0, (void*)str_ToggleSafeZone, (void*)&kDataBlock_010442f8,
    (void*)261, (void*)str_DisplayTheTelevision85SafeZone, 0, 0,
    (void*)ToggleSafeZoneFunction, (void*)StandardCompile, 0, 0,
    (void*)str_ToggleAI, (void*)&kDataBlock_010442c0, (void*)262, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)0x10000, (void*)&table_ActorOptional_0118d8d0, (void*)ToggleAI, (void*)StandardCompile,
    0, 0, (void*)str_ToggleCollisionGeometry, (void*)&kDataBlock_010442a4,
    (void*)263, (void*)str_ShowCollisionGeometry, 0, 0,
    (void*)Cmd_ToggleCollisionGeometry_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_ToggleMaterialGeometry, (void*)&kDataBlock_0104426c, (void*)264, (void*)str_ShowMaterialGeometry,
    0, 0, (void*)Cmd_ToggleMaterialGeometry_Execute, (void*)StandardCompile,
    0, 0, (void*)str_ToggleBorders, (void*)&kDataBlock_01044240,
    (void*)265, (void*)str_ShowBorderLinesForEachCell, 0, 0,
    (void*)ToggleBordersFunction, (void*)StandardCompile, 0, 0,
    (void*)str_ToggleSky, (void*)&kDataBlock_0104420c, (void*)266, (void*)&g_emptyTopicInfoPrompt_01011584,
    0, 0, (void*)ToggleSkyFunction, (void*)StandardCompile,
    0, 0, (void*)str_ToggleLeaves, (void*)&kDataBlock_010441f8,
    (void*)267, (void*)&g_emptyTopicInfoPrompt_01011584, 0, 0,
    (void*)ToggleLeavesFunction, (void*)StandardCompile, 0, 0,
    (void*)str_ToggleWireframe, (void*)&kDataBlock_010441e4, (void*)268, (void*)str_ShowTheWorldAsWireframe,
    0, 0, (void*)ToggleWireframeFunction, (void*)StandardCompile,
    0, 0, (void*)str_ToggleCollision, (void*)&kDataBlock_010441b0,
    (void*)269, (void*)&g_emptyTopicInfoPrompt_01011584, 0, 0,
    (void*)ToggleCollisionFunction, (void*)StandardCompile, 0, 0,
    (void*)str_ToggleDebugText, (void*)&kDataBlock_0104419c, (void*)270, (void*)str_ShowDebugNumbersOnTheScreen,
    0, 0, (void*)ToggleDebugTextFunction, (void*)StandardCompile,
    0, 0, (void*)str_ToggleMenus, (void*)&kDataBlock_01044168,
    (void*)271, (void*)str_HideAllTheMenusUsedForTakingScreen, 0, 0,
    (void*)ToggleMenusFunction, (void*)StandardCompile, 0, 0,
    (void*)str_TogglePrimitives, (void*)&kDataBlock_0104411c, (void*)272, (void*)&g_emptyTopicInfoPrompt_01011584,
    0, 0, (void*)TogglePrimitivesFunction, (void*)StandardCompile,
    0, 0, (void*)str_ShowScenegraph, (void*)&kDataBlock_01044108,
    (void*)273, (void*)str_CreateAWindowWithTheFullGameScene_010440a8, 0, 0,
    (void*)Cmd_ShowScenegraph_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_ShowScenegraph, (void*)str_SFSG, (void*)274, (void*)str_CreateAWindowWithTheFullGameScene,
    0, 0, (void*)ExecuteShowScenegraphCommand, (void*)StandardCompile,
    0, 0, (void*)str_ToggleMagicStats, (void*)&kDataBlock_0104400c,
    (void*)275, (void*)&g_emptyTopicInfoPrompt_01011584, 0, 0,
    (void*)ToggleMagicStatsFunction, (void*)StandardCompile, 0, 0,
    (void*)str_ShowAnim, (void*)&kDataBlock_01043ffc, (void*)276, (void*)str_ShowAnimationAndActorStatus,
    (void*)1, 0, (void*)ShowAnimFunction, (void*)StandardCompile,
    0, 0, (void*)str_Show1stPerson, (void*)str_S1ST,
    (void*)277, (void*)str_ShowThe1stPersonModelFromThe3rd, 0, 0,
    (void*)Show1stPersonFunction, (void*)StandardCompile, 0, 0,
    (void*)sHelp_default, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)278, (void*)str_ShowThisHelp,
    (void*)0x20000, (void*)&table_StringOptional_0118d00c, (void*)HelpFunction, (void*)StandardCompile,
    0, 0, (void*)str_ToggleNavMesh, (void*)&kDataBlock_01043f30,
    (void*)279, (void*)str_ToggleBlockedDisplay, (void*)0x10000, (void*)&table_IntegerOptional_0118d120,
    (void*)Cmd_ToggleNavMesh_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_TogglePathLine, (void*)&kDataBlock_01043f04, (void*)280, (void*)str_TogglePathDisplay,
    (void*)0x10000, (void*)&table_String_0118d09c, (void*)Cmd_Default_Execute, (void*)StandardCompile,
    0, 0, (void*)str_PickRefByID, (void*)str_PRID,
    (void*)281, (void*)str_SelectAReferenceByIdForTheConsole, (void*)0x10000, (void*)&table_ObjectReferenceID_0118d33c,
    (void*)Cmd_PickRefByID_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_SetLightingPasses, (void*)&sStatsSLPAbbrev_default, (void*)282, (void*)str_401ValuesAmbDiffTexSpecEx1010,
    (void*)0x10000, (void*)&table_String_0118d000, (void*)SetLightingPassesFunction, (void*)StandardCompile,
    0, 0, (void*)str_ToggleLODLand, (void*)&kDataBlock_01043e54,
    (void*)283, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)0x10000, (void*)&table_String_0118d09c,
    (void*)ToggleLODLandFunction, (void*)StandardCompile, 0, 0,
    (void*)str_SetLODObjectDistance, (void*)str_SLOD, (void*)284, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)0x20000, (void*)&table_Float_0118dc78, (void*)Cmd_SetLODObjectDistance_Execute, (void*)StandardCompile,
    0, 0, (void*)str_SetTerminalMenuPos, (void*)str_STMP,
    (void*)285, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)0x40000, (void*)&table_FloatOptional_0118d2c4,
    (void*)Cmd_SetTerminalMenuPos_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_MovePipboyKnob_01043e08, (void*)&kDataBlock_01043e04, (void*)286, (void*)str_MovePipboyKnob,
    (void*)0x20000, (void*)&table_Integer_0118d234, (void*)Cmd_MovePipboyKnob_Execute, (void*)StandardCompile,
    0, 0, (void*)str_HighlightBodyPart_01043ddc, (void*)&kDataBlock_01043dd8,
    (void*)287, (void*)str_HighlightBodyPart, (void*)0x40001, (void*)&table_FloatOptional_0118d2c4,
    (void*)Cmd_HighlightBodyPart_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_HighlightAdditionalReference, (void*)&kDataBlock_01043da0, (void*)288, (void*)str_HighlightAReference,
    (void*)0x40001, (void*)&table_FloatOptional_0118d2c4, (void*)Cmd_HighlightAdditionalReference_Execute, (void*)StandardCompile,
    0, 0, (void*)str_DeactivateAllHighlights, (void*)&kDataBlock_01043d6c,
    (void*)289, (void*)str_RemoveAllVATSHighlights, (void*)0x40001, (void*)&table_FloatOptional_0118d2c4,
    (void*)Cmd_DeactivateAllHighlights_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_ToggleGrassUpdate, (void*)&kDataBlock_01043d38, (void*)290, (void*)&g_emptyTopicInfoPrompt_01011584,
    0, 0, (void*)Cmd_ToggleGrassUpdate_Execute, (void*)StandardCompile,
    0, 0, (void*)str_CenterOnCell, (void*)&kDataBlock_01043d24,
    (void*)291, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)0x10000, (void*)&table_String_0118d000,
    (void*)Cmd_CenterOnCell_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_SetGameSetting, (void*)str_SetGS, (void*)292, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)0x20000, (void*)&table_String_0118d0a8, (void*)Cmd_SetGameSetting_Execute, (void*)StandardCompile,
    0, 0, (void*)str_SetINISetting, (void*)str_SetINI,
    (void*)293, (void*)str_SettingCategoryValue, (void*)0x20000, (void*)&table_String_0118d0a8,
    (void*)Cmd_SetINISetting_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_GetINISetting, (void*)str_GetINI, (void*)294, (void*)str_SettingCategory,
    (void*)0x10000, (void*)&table_String_0118d000, (void*)Cmd_GetINISetting_Execute, (void*)StandardCompile,
    0, 0, (void*)str_CenterOnExterior, (void*)&kDataBlock_01043c94,
    (void*)295, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)0x20000, (void*)&table_Integer_0118d1bc,
    (void*)Cmd_CenterOnExterior_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_CalcPathToPoint, (void*)&kDataBlock_01043c80, (void*)296, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)1, 0, (void*)Cmd_Default_Execute, (void*)StandardCompile,
    0, 0, (void*)str_CalcLowPathToPoint, (void*)str_LP2P,
    (void*)297, (void*)str_IgnoreLocksAllowDisabledDoorsIgnore, (void*)0x30001, (void*)&table_Integer_0118d1d4,
    (void*)CalcLowPathToPointFunction, (void*)StandardCompile, 0, 0,
    (void*)str_SetFog, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)298, (void*)str_2FloatsStartAndEndDepths,
    (void*)0x20000, (void*)&table_Integer_0118d1bc, (void*)Cmd_SetFog_Execute, (void*)StandardCompile,
    0, 0, (void*)str_SetClipDist, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)299, (void*)str_FloatNewClipDistance, (void*)0x10000, (void*)&table_Float_0118d27c,
    (void*)Cmd_SetClipDist_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_ToggleShadowVolumes, (void*)&kDataBlock_01043bc8, (void*)300, (void*)&g_emptyTopicInfoPrompt_01011584,
    0, 0, (void*)Cmd_ToggleShadowVolumes_Execute, (void*)StandardCompile,
    0, 0, (void*)str_SetImageSpaceGlow, (void*)str_SISG,
    (void*)301, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)0x40000, (void*)&table_Integer_0118d24c,
    (void*)Cmd_Default_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_ToggleDetection, (void*)str_TDETECT, (void*)302, (void*)&g_emptyTopicInfoPrompt_01011584,
    0, 0, (void*)ToggleAiDetection, (void*)StandardCompile,
    0, 0, (void*)str_ToggleHighProcess, (void*)str_THIGHPROCESS,
    (void*)303, (void*)&g_emptyTopicInfoPrompt_01011584, 0, 0,
    (void*)ToggleHighProcess, (void*)StandardCompile, 0, 0,
    (void*)str_ToggleLowProcess, (void*)str_TLOWPROCESS, (void*)304, (void*)&g_emptyTopicInfoPrompt_01011584,
    0, 0, (void*)ToggleLowProcess, (void*)StandardCompile,
    0, 0, (void*)str_ToggleMiddleLowProcess, (void*)str_TMLOWPROCESS,
    (void*)305, (void*)&g_emptyTopicInfoPrompt_01011584, 0, 0,
    (void*)ToggleMiddleLowProcess, (void*)StandardCompile, 0, 0,
    (void*)str_ToggleMiddleHighProcess, (void*)str_TMHIGHPROCESS, (void*)306, (void*)&g_emptyTopicInfoPrompt_01011584,
    0, 0, (void*)ToggleMiddleHighProcess, (void*)StandardCompile,
    0, 0, (void*)str_ToggleAiSchedules, (void*)str_TAIS,
    (void*)307, (void*)&g_emptyTopicInfoPrompt_01011584, 0, 0,
    (void*)ToggleAISchedules, (void*)StandardCompile, 0, 0,
    (void*)str_SpeakSound, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)308, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)0x30001, (void*)&table_Filename_0118d8dc, (void*)SpeakSoundFunction, (void*)StandardCompile,
    0, 0, (void*)str_BetaComment, (void*)&kDataBlock_01043ac8,
    (void*)309, (void*)&str_AddCommentToGeneralSBetaCommentFile, (void*)0x10000, (void*)&table_String_0118d000,
    (void*)Cmd_Default_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_ToggleCellNode, (void*)&kDataBlock_01043a40, (void*)310, (void*)str_Toggle3DForACellChildNode0Actor1,
    (void*)0x10000, (void*)&table_Integer_0118d108, (void*)ToggleCellNode, (void*)StandardCompile,
    0, 0, (void*)str_ToggleTrees, (void*)&kDataBlock_010439d4,
    (void*)311, (void*)str_TurnTreesOnOff, 0, 0,
    (void*)ToggleTrees, (void*)StandardCompile, 0, 0,
    (void*)str_Verbose, (void*)str_VERBOSE, (void*)312, (void*)str_ToggleVerboseCombatAIMessages,
    0, 0, (void*)ToggleVerboseFunction, (void*)StandardCompile,
    0, 0, (void*)str_ToggleGodMode_0104397c, (void*)&kDataBlock_01043978,
    (void*)313, (void*)str_ToggleGodMode, 0, 0,
    (void*)ToggleGodModeFunction, (void*)StandardCompile, 0, 0,
    (void*)str_RefreshShaders, (void*)&kDataBlock_01043954, (void*)314, (void*)str_ReloadHLSLShadersFromDisk,
    0, 0, (void*)Cmd_RefreshShaders_Execute, (void*)StandardCompile,
    0, 0, (void*)str_ToggleScripts, (void*)str_TSCR,
    (void*)315, (void*)str_TurnScriptProcessingOnOff, 0, 0,
    (void*)ToggleScriptsFunction, (void*)StandardCompile, 0, 0,
    (void*)str_ToggleConversations, (void*)str_TCONV, (void*)316, (void*)str_ToggleConversationStats,
    0, 0, (void*)ToggleConversationStatsFunction, (void*)StandardCompile,
    0, 0, (void*)str_ToggleFullHelp_010438b4, (void*)&kDataBlock_010438b0,
    (void*)317, (void*)str_ToggleFullHelp, 0, 0,
    (void*)ToggleFullHelp, (void*)StandardCompile, 0, 0,
    (void*)str_ShowQuestLog_0104388c, (void*)&kDataBlock_01043888, (void*)318, (void*)str_ShowQuestLog,
    (void*)0x10000, (void*)&table_IntegerOptional_0118d120, (void*)ShowQuestLogFunction, (void*)StandardCompile,
    0, 0, (void*)str_ShowFullQuestLog, (void*)str_SFQL,
    (void*)319, (void*)str_ShowAllLogEntriesForASingleQuest, (void*)0x10000, (void*)&table_Quest_0118d6cc,
    (void*)ShowFullQuestLogFunction, (void*)StandardCompile, 0, 0,
    (void*)str_DumpTexturePalette, (void*)&kDataBlock_0104381c, (void*)320, (void*)&str_DumpTexturePaletteContentsToFile,
    (void*)0x10000, (void*)&table_String_0118d09c, (void*)DumpTexturePalette, (void*)StandardCompile,
    0, 0, (void*)str_DumpModelMap, (void*)&kDataBlock_010437a8,
    (void*)321, (void*)str_DumpModelMapContentsToFile, (void*)0x10000, (void*)&table_String_0118d09c,
    (void*)DumpModelMap, (void*)StandardCompile, 0, 0,
    (void*)str_CenterOnWorld, (void*)&kDataBlock_01043774, (void*)322, (void*)str_COWWorldname105,
    (void*)0x30000, (void*)&table_WorldSpace_0118d9b4, (void*)Cmd_CenterOnWorld_Execute, (void*)StandardCompile,
    0, 0, (void*)str_ToggleGrass, (void*)&kDataBlock_0104374c,
    (void*)323, (void*)str_ToggleGrassDisplay, 0, 0,
    (void*)ToggleGrassFunction, (void*)StandardCompile, 0, 0,
    (void*)str_AddFaceAnimNote, (void*)str_AFAN, (void*)324, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)0x10001, (void*)&table_String_0118d000, (void*)AddFaceAnimNoteFunction, (void*)StandardCompile,
    0, 0, (void*)str_RefreshINI, (void*)str_REFINI,
    (void*)325, (void*)str_RefreshINISettingsFromFile, 0, 0,
    (void*)Cmd_RefreshINI_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_ToggleEmotions, (void*)str_Temo, (void*)326, (void*)str_ToggleNPCFacialEmotions,
    0, 0, (void*)ToggleEmotionsFunction, (void*)StandardCompile,
    0, 0, (void*)str_AddDecal, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)327, (void*)&g_emptyTopicInfoPrompt_01011584, 0, 0,
    (void*)Cmd_AddDecal_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_TestCode, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)328, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)0x10000, (void*)&table_FloatOptional_0118d2a0, (void*)TestCode, (void*)StandardCompile,
    0, 0, (void*)str_PlayerSpellBook, (void*)&kDataBlock_01043688,
    (void*)329, (void*)str_AddAllSpellsToPlayer, 0, 0,
    (void*)PlayerSpellBook, (void*)StandardCompile, 0, 0,
    (void*)str_PrintAiList, (void*)&kDataBlock_0104365c, (void*)330, (void*)str_PrintedAiLists,
    0, 0, (void*)PrintAILists, (void*)StandardCompile,
    0, 0, (void*)str_ShowQuestTargets, (void*)&kDataBlock_01043630,
    (void*)331, (void*)str_ShowCurrentQuestTargets, 0, 0,
    (void*)ShowQuestTargetsFunction, (void*)StandardCompile, 0, 0,
    (void*)&str_HairTint, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)332, (void*)str_3IntsRGB,
    (void*)0x30000, (void*)&table_Integer_0118d1d4, (void*)Cmd_HairTint_Execute, (void*)StandardCompile,
    0, 0, (void*)str_SaveGame, (void*)str_Save,
    (void*)333, (void*)str_SaveGameFilename, (void*)0x20000, (void*)&table_String_0118d024,
    (void*)Cmd_SaveGame_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_LoadGame, (void*)&str_Load, (void*)334, (void*)str_LoadGameFilename,
    (void*)0x20000, (void*)&table_String_0118d024, (void*)Cmd_LoadGame_Execute, (void*)StandardCompile,
    0, 0, (void*)str_TestAllCells, (void*)&kDataBlock_010435a0,
    (void*)335, (void*)str_TestAllCells0Stop1Start2Interiors3, (void*)0x10000, (void*)&table_Integer_0118d108,
    (void*)TestAllCellsFunction, (void*)StandardCompile, 0, 0,
    (void*)str_RenderTestCell, (void*)&kDataBlock_01043540, (void*)336, (void*)str_RunsRenderTestOnPlayerSCurrentParent,
    0, 0, (void*)Cmd_RenderTestCell_Execute, (void*)StandardCompile,
    0, 0, (void*)str_RenderTestHere, (void*)&kDataBlock_010434f8,
    (void*)337, (void*)str_RunsRenderTestOnPlayerSCurrent, 0, 0,
    (void*)Cmd_RenderTestHere_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_SaveWorld, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)338, (void*)str_SaveHkWorldFilename,
    (void*)0x10000, (void*)&table_String_0118d000, (void*)Cmd_SaveWorld_Execute, (void*)StandardCompile,
    0, 0, (void*)str_ReloadCurrentClimate, (void*)&kDataBlock_01043488,
    (void*)339, (void*)str_ReloadsValuesFromTheCurrentClimate, 0, 0,
    (void*)Cmd_ReloadCurrentClimate_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_ReloadCurrentWeather, (void*)&kDataBlock_01043444, (void*)340, (void*)str_ReloadsValuesFromTheCurrentWeather,
    0, 0, (void*)Cmd_ReloadCurrentWeather_Execute, (void*)StandardCompile,
    0, 0, (void*)str_TestSeenData, (void*)&kDataBlock_01043408,
    (void*)341, (void*)str_VisuallyDisplaysTheCurrentSeenData, 0, 0,
    (void*)Cmd_TestSeenData_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_TestLocalMap, (void*)&kDataBlock_010433cc, (void*)342, (void*)str_SimulatesTheLocalMap1Or0ForFOWOnOr,
    (void*)0x10000, (void*)&table_Integer_0118d108, (void*)Cmd_TestLocalMap_Execute, (void*)StandardCompile,
    0, 0, (void*)str_MoveToQuestTarget, (void*)str_Movetoqt,
    (void*)343, (void*)str_MovePlayerToCurrentQuestTarget, (void*)0x10000, (void*)&table_IntegerOptional_0118d120,
    (void*)MoveToQuestTargetFunction, (void*)StandardCompile, 0, 0,
    (void*)str_PrintNPCDialog, (void*)str_Pdialog, (void*)344, (void*)str_PrintsNPCDialog,
    0, 0, (void*)Cmd_PrintNPCDialog_Execute, (void*)StandardCompile,
    0, 0, (void*)str_ShowSubtitle, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)345, (void*)str_ShowAllDialogSubtitles1ShowsAlways0, (void*)0x10000, (void*)&table_IntegerOptional_0118d120,
    (void*)ExecuteSetParsedBooleanFlag, (void*)StandardCompile, 0, 0,
    (void*)str_ShowRenderPasses, (void*)&kDataBlock_0104329c, (void*)346, (void*)str_DisplayRenderPassesForTheNextFrame,
    0, 0, (void*)Cmd_ShowRenderPasses_Execute, (void*)StandardCompile,
    0, 0, (void*)str_FreezeRenderAccumulation, (void*)&kDataBlock_01043250,
    (void*)347, (void*)str_OnlyReRenderGeometryVisibleDuring, 0, 0,
    (void*)FreezeRendererAccumulation, (void*)StandardCompile, 0, 0,
    (void*)str_ToggleOcclusion, (void*)str_Tocc, (void*)348, (void*)str_ToggleOcclusionQueryForGeometry,
    0, 0, (void*)ToggleOcclusion, (void*)StandardCompile,
    0, 0, (void*)str_OutputMemContexts, (void*)&kDataBlock_010431c8,
    (void*)349, (void*)str_OutputMemContextInfoToAFile, (void*)0x10000, (void*)&table_String_0118d09c,
    (void*)OutputMemContexts, (void*)StandardCompile, 0, 0,
    (void*)str_OutputMemStats, (void*)&kDataBlock_01043190, (void*)350, (void*)str_OutputMemStatsInfoToAFile,
    (void*)0x10000, (void*)&table_String_0118d09c, (void*)Cmd_OutputMemStats_Execute, (void*)StandardCompile,
    0, 0, (void*)str_ToggleDetectionStats, (void*)&kDataBlock_01043154,
    (void*)351, (void*)str_ShowTheDetectionStatsOfTheCurrent, (void*)0x10000, (void*)&table_ActorOptional_0118d8d0,
    (void*)ToggleDetectionStats, (void*)StandardCompile, 0, 0,
    (void*)str_SetTargetRefraction, (void*)&kDataBlock_01043104, (void*)352, (void*)str_SetsTheRefractiveValueOfTheTarget,
    (void*)0x10000, (void*)&table_Float_0118d27c, (void*)SetTargetRefraction, (void*)StandardCompile,
    0, 0, (void*)str_SetTargetRefractionFire, (void*)str_Strf,
    (void*)353, (void*)str_SetsTheRefractiveFireValueOfThe, (void*)0x20000, (void*)&table_Float_0118dca8,
    (void*)SetTargetRefractionFire, (void*)StandardCompile, 0, 0,
    (void*)str_ToggleRefractionDebug, (void*)&kDataBlock_01043070, (void*)354, (void*)str_TogglesRefractionDebugRenderTexture,
    0, 0, (void*)Cmd_ToggleRefractionDebug_Execute, (void*)StandardCompile,
    0, 0, (void*)str_ToggleCharControllerShape, (void*)str_TCCS,
    (void*)355, (void*)str_ToggleCharControllerShapeType, 0, 0,
    (void*)ExecuteToggleCharControllerShape, (void*)StandardCompile, 0, 0,
    (void*)str_ShowHeadTrackTarget, (void*)str_SHeadT, (void*)356, (void*)str_ShowTheHeadTrackTargetIfSetFromLook,
    (void*)1, 0, (void*)ShowHeadTrackTarget, (void*)StandardCompile,
    0, 0, (void*)str_SetSkyParam, (void*)&kDataBlock_01042f9c,
    (void*)357, (void*)str_SetsVariousValuesForTheSky, (void*)0x20000, (void*)&table_Float_0118dc78,
    (void*)SetSkyParamFunction, (void*)StandardCompile, 0, 0,
    (void*)str_SetHDRParam, (void*)&kDataBlock_01042f6c, (void*)358, (void*)str_SetsVariousValuesForTheHDRShader,
    (void*)0x60000, (void*)&table_Float_0118dc30, (void*)Cmd_Default_Execute, (void*)StandardCompile,
    0, 0, (void*)str_ShowPivot, (void*)&kDataBlock_01042f34,
    (void*)359, (void*)str_PutsATemporaryYellowPlusAtThePivot, (void*)1, 0,
    (void*)Cmd_ShowPivot_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_PrintHDRParam, (void*)&kDataBlock_01042ed0, (void*)360, (void*)str_PrintsCurrentHDRSettings,
    0, 0, (void*)PrintHDRParamFunction, (void*)StandardCompile,
    0, 0, (void*)str_ToggleHDRDebug, (void*)&kDataBlock_01042e9c,
    (void*)361, (void*)str_TogglesHDRDebugTextures, 0, 0,
    (void*)Cmd_Default_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_RevertWorld, (void*)&kDataBlock_01042e70, (void*)362, (void*)str_RevertTheWorld,
    0, 0, (void*)Cmd_RevertWorld_Execute, (void*)StandardCompile,
    0, 0, (void*)str_OutputArchiveProfile, (void*)&kDataBlock_01042e40,
    (void*)363, (void*)str_OutputArchiveProfileInfoToAFile, (void*)0x10000, (void*)&table_String_0118d09c,
    (void*)OutputArchiveProfile, (void*)StandardCompile, 0, 0,
    (void*)str_QuitGame, (void*)&kDataBlock_01042e08, (void*)364, (void*)str_ExitGameWithoutGoingThroughMenus,
    0, 0, (void*)QuitGame, (void*)StandardCompile,
    0, 0, (void*)str_SaveIniFiles, (void*)str_Saveini,
    (void*)365, (void*)str_WritesAllTheIniFiles, 0, 0,
    (void*)SaveIniFiles, (void*)StandardCompile, 0, 0,
    (void*)str_SetDebugText, (void*)&kDataBlock_01042d98, (void*)366, (void*)str_SetsWhichDebugTextIsShown,
    (void*)0x20000, (void*)&table_StringOptional_0118d00c, (void*)SetDebugTextFunction, (void*)StandardCompile,
    0, 0, (void*)str_ToggleLiteBrite, (void*)&kDataBlock_01042d64,
    (void*)367, (void*)str_TogglesLiteBriteRenderMode, 0, 0,
    (void*)ToggleLiteBriteFunction, (void*)StandardCompile, 0, 0,
    (void*)str_RunMemoryPass, (void*)&kDataBlock_01042d30, (void*)368, (void*)str_RunsACleanupMemoryPass,
    (void*)0x10000, (void*)&table_Integer_0118d1f8, (void*)Cmd_Default_Execute, (void*)StandardCompile,
    0, 0, (void*)str_ResetMemContexts, (void*)&kDataBlock_01042cfc,
    (void*)369, (void*)str_ResetMaxMemContexts, 0, 0,
    (void*)OutputMemContexts, (void*)StandardCompile, 0, 0,
    (void*)str_ToggleWaterSystem, (void*)&kDataBlock_01042ccc, (void*)370, (void*)str_TogglesTheWaterSystem,
    0, 0, (void*)ToggleWaterSystem, (void*)StandardCompile,
    0, 0, (void*)str_ToggleWaterRadius, (void*)&kDataBlock_01042c98,
    (void*)371, (void*)&g_emptyTopicInfoPrompt_01011584, 0, 0,
    (void*)Cmd_ToggleWaterRadius_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_ShowWhoDetectsPlayer, (void*)str_SWDP, (void*)372, (void*)str_ShowWhoDetectsThePlayer,
    0, 0, (void*)ShowWhoDetectsPlayer, (void*)StandardCompile,
    0, 0, (void*)str_ToggleCombatAI, (void*)str_Tcai,
    (void*)373, (void*)str_TogglesALLCombatAI, 0, 0,
    (void*)ToggleCombatAI, (void*)StandardCompile, 0, 0,
    (void*)str_ToggleFlyCam, (void*)&kDataBlock_01042c14, (void*)374, (void*)str_TogglesTheFreeFlyCameraUFOCam,
    (void*)0x10000, (void*)&table_IntegerOptional_0118d120, (void*)Cmd_ToggleFlyCam_Execute, (void*)StandardCompile,
    0, 0, (void*)str_ModWaterShader, (void*)&kDataBlock_01042bd8,
    (void*)375, (void*)str_ModifiesWaterShaderSettings, (void*)0x20000, (void*)&table_String_0118d0c0,
    (void*)ModifyWaterShader, (void*)StandardCompile, 0, 0,
    (void*)str_WaterShallowColor, (void*)str_Shallow, (void*)376, (void*)str_ModifiesWaterShallowColor,
    (void*)0x30000, (void*)&table_Integer_0118d1d4, (void*)ModifyWaterShaderShallowColor, (void*)StandardCompile,
    0, 0, (void*)str_WaterDeepColor, (void*)str_Deep,
    (void*)377, (void*)str_ModifiesWaterDeepColor, (void*)0x30000, (void*)&table_Integer_0118d1d4,
    (void*)ModifyWaterShaderDeepColor, (void*)StandardCompile, 0, 0,
    (void*)str_WaterReflectionColor, (void*)str_Refl, (void*)378, (void*)str_ModifiesWaterReflectionColor,
    (void*)0x30000, (void*)&table_Integer_0118d1d4, (void*)ModifyWaterShaderReflectionColor, (void*)StandardCompile,
    0, 0, (void*)str_BeginTrace, (void*)&kDataBlock_01042af8,
    (void*)379, (void*)str_CreatesATraceFileXenonOnly, 0, 0,
    (void*)Cmd_Default_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_RunCellTest, (void*)&kDataBlock_01042ac4, (void*)380, (void*)str_RunsACellTest,
    (void*)0x10000, (void*)&table_IntegerOptional_0118d120, (void*)RunCellTest, (void*)StandardCompile,
    0, 0, (void*)str_StartAllQuests, (void*)&kDataBlock_01042a9c,
    (void*)381, (void*)str_StartsAllQuests, 0, 0,
    (void*)StartAllQuests, (void*)StandardCompile, 0, 0,
    (void*)str_CompleteAllQuestStages, (void*)str_Caqs, (void*)382, (void*)str_SetsAllQuestStages,
    0, 0, (void*)CompleteAllQuestStages, (void*)StandardCompile,
    0, 0, (void*)str_FlushNonPersistActors, (void*)str_Flush,
    (void*)383, (void*)str_DeletesAllTheActorsInHighWhoAreNot, (void*)0x10000, (void*)&table_Integer_0118d108,
    (void*)FlushPersistantActors, (void*)StandardCompile, 0, 0,
    (void*)str_ToggleFogOfWar, (void*)str_TFOW, (void*)384, (void*)str_TurnsFogOfWarOnOrOff,
    0, 0, (void*)ToggleFogOfWar, (void*)StandardCompile,
    0, 0, (void*)str_OutputLocalMapPictures, (void*)str_OLMP,
    (void*)385, (void*)str_WritesOutTheCurrentLocalMap, 0, 0,
    (void*)Cmd_OutputLocalMapPictures_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_SetGamma, (void*)&kDataBlock_01042970, (void*)386, (void*)str_SetsNewGammaRamp,
    (void*)0x10000, (void*)&table_Float_0118d27c, (void*)Cmd_SetGamma_Execute, (void*)StandardCompile,
    0, 0, (void*)str_WasteMemory, (void*)&kDataBlock_01042948,
    (void*)387, (void*)str_AllocatesSomeMemoryInMB, (void*)0x10000, (void*)&table_Float_0118d27c,
    (void*)Cmd_WasteMemory_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_ClearAdaptedLight, (void*)&kDataBlock_01042910, (void*)388, (void*)str_ClearsTheHDRAdaptedLightTexture,
    0, 0, (void*)Cmd_ClearAdaptedLight_Execute, (void*)StandardCompile,
    0, 0, (void*)str_ToggleCastShadows, (void*)&kDataBlock_010428d0,
    (void*)389, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)0x10000, (void*)&table_Integer_0118d108,
    (void*)ToggleCastShadows, (void*)StandardCompile, 0, 0,
    (void*)str_SetHudGlowConstants, (void*)str_Shgc, (void*)390, (void*)str_SetParametersForHUDGlow,
    (void*)0x40000, (void*)&table_FloatOptional_0118d2c4, (void*)Cmd_SetHudGlowConstants_Execute, (void*)StandardCompile,
    0, 0, (void*)str_CloseFile, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)391, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)0x10000, (void*)&table_String_0118d000,
    (void*)ForceCloseFile, (void*)StandardCompile, 0, 0,
    (void*)str_SetTreeMipmapBias, (void*)str_Stmb, (void*)392, (void*)str_SetMipmapLODBiasValuesForTree,
    (void*)0x20000, (void*)&table_FloatOptional_0118d2ac, (void*)SetTreeMipmapBias, (void*)StandardCompile,
    0, 0, (void*)str_SendSherlockDebugText, (void*)str_Ssdt,
    (void*)393, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)0x10000, (void*)&table_String_0118d09c,
    (void*)SendSherlockDebugPage, (void*)StandardCompile, 0, 0,
    (void*)str_DumpMenuPackingInfo, (void*)str_Dpmi, (void*)394, (void*)str_DumpMenuPackingInformation,
    0, 0, (void*)Cmd_DumpMenuPackingInfo_Execute, (void*)StandardCompile,
    0, 0, (void*)str_DamageWeapon, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)395, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)0x10001, (void*)&table_Float_0118d27c,
    (void*)Cmd_DamageWeapon_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_GetWeaponHealth, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)396, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)1, 0, (void*)GetWeaponHealthFunction, (void*)StandardCompile,
    0, 0, (void*)str_OutputMemStats, (void*)str_Omsfw,
    (void*)397, (void*)str_OutputMemStatsInfoToAFile, (void*)0x10000, (void*)&table_String_0118d09c,
    (void*)OutputMemStatsFullWalk, (void*)StandardCompile, 0, 0,
    (void*)str_PlayExplosion, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)398, (void*)str_PlaysExplosionSeqInSelectedObj,
    0, 0, (void*)PlayExplosionFunction, (void*)StandardCompile,
    0, 0, (void*)str_SetMaxAniso, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)399, (void*)str_SetsDepthOfFieldFocalDistance, (void*)0x10000, (void*)&table_Float_0118d27c,
    (void*)SetDepthOfField, (void*)StandardCompile, 0, 0,
    (void*)str_SetDepthOfFieldRange, (void*)str_Sdofr, (void*)400, (void*)str_SetsDepthOfFieldRange,
    (void*)0x10000, (void*)&table_Float_0118d27c, (void*)SetTargetDOF, (void*)StandardCompile,
    0, 0, (void*)str_SetTargetDOF, (void*)str_Stdof,
    (void*)401, (void*)str_SetsTheDepthOfFieldBasedOnTheTarget, 0, 0,
    (void*)SetTargetDOF, (void*)StandardCompile, 0, 0,
    (void*)str_ToggleFullScreenMotionBlur, (void*)str_Tfsmb, (void*)402, (void*)str_TogglesFullScreenMotionBlur,
    0, 0, (void*)Cmd_ToggleFullScreenMotionBlur_Execute, (void*)StandardCompile,
    0, 0, (void*)str_SetMotionBlur, (void*)&kDataBlock_0104267c,
    (void*)403, (void*)str_SetTheMotionBlurParams, (void*)0x10000, (void*)&table_Float_0118d27c,
    (void*)Cmd_SetMotionBlur_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_ToggleFootIK, (void*)str_Tfik, (void*)404, (void*)str_TogglesFootIKSystem,
    0, 0, (void*)ToggleFootIK, (void*)StandardCompile,
    0, 0, (void*)str_SetVel, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)405, (void*)str_SetsVelocityOnAReference, (void*)0x20001, (void*)&table_Axis_0118d528,
    (void*)Cmd_SetVel_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_DebugCombatPlan, (void*)&kDataBlock_010425f4, (void*)406, (void*)str_DebugsTheCombatPlanOnAnActor,
    (void*)1, 0, (void*)DebugCombatPlanFunction, (void*)StandardCompile,
    0, 0, (void*)str_SetCombatActionCost, (void*)&kDataBlock_010425b8,
    (void*)407, (void*)str_SetsTheCostOnACombatAction, (void*)0x20000, (void*)&table_String_0118d0c0,
    (void*)SetCombatActionCostFunction, (void*)StandardCompile, 0, 0,
    (void*)str_ToggleCombatDebug, (void*)&kDataBlock_0104257c, (void*)408, (void*)str_TogglesCombatDebugInfo,
    (void*)0x10000, (void*)&table_String_0118d09c, (void*)ToggleCombatDebugFunction, (void*)StandardCompile,
    0, 0, (void*)str_ForceGroupStrategy, (void*)&kDataBlock_01042548,
    (void*)409, (void*)str_ForcesACombatGroupStrategy, (void*)0x10001, (void*)&table_String_0118d09c,
    (void*)ForceCombatGroupStrategyFunction, (void*)StandardCompile, 0, 0,
    (void*)str_TogglePathingInfoFunction, (void*)&kDataBlock_01042508, (void*)410, (void*)str_TogglePathingInformation,
    0, 0, (void*)TogglePathingInfoFunction, (void*)StandardCompile,
    0, 0, (void*)str_ShowInventory, (void*)&kDataBlock_010424d8,
    (void*)411, (void*)str_ShowsReferenceInventory, (void*)1, 0,
    (void*)ShowInventoryFunction, (void*)StandardCompile, 0, 0,
    (void*)str_ResetPerformanceTimers, (void*)&kDataBlock_010424a0, (void*)412, (void*)str_ResetsThePerformanceTimers,
    0, 0, (void*)Cmd_ResetPerformanceTimers_Execute, (void*)StandardCompile,
    0, 0, (void*)str_ToggleDebugDecal, (void*)&kDataBlock_01042468,
    (void*)413, (void*)str_ToggleDebugDisplaysForDecalCreation0, (void*)0x10000, (void*)&table_Integer_0118d108,
    (void*)ToggleDecalDebug, (void*)StandardCompile, 0, 0,
    (void*)str_ToggleDecalRendering_010423f0, (void*)&kDataBlock_010423ec, (void*)414, (void*)str_ToggleDecalRendering,
    0, 0, (void*)ToggleDecalRendering, (void*)StandardCompile,
    0, 0, (void*)str_SetImageSpaceModifiersEnable, (void*)str_Sisme,
    (void*)415, (void*)str_SetImagespaceModifiersEnable0Off1On, (void*)0x10000, (void*)&table_Integer_0118d108,
    (void*)Cmd_SetImageSpaceModifiersEnable_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_SetUFOCamSpeedMult, (void*)str_Sucsm, (void*)416, (void*)str_SetSpeedMultForUFOCam,
    (void*)0x10000, (void*)&table_Float_0118d27c, (void*)Cmd_SetUFOCamSpeedMult_Execute, (void*)StandardCompile,
    0, 0, (void*)str_DeleteReference, (void*)&kDataBlock_01042330,
    (void*)417, (void*)str_DeletesTheSpecifiedObjectRef, (void*)1, 0,
    (void*)DeleteReference, (void*)StandardCompile, 0, (void*)256,
    (void*)str_ToggleTestLight, (void*)&kDataBlock_010422f8, (void*)418, (void*)str_ToggleTestLightRadiusMagnitude,
    (void*)0x20000, (void*)&table_FloatOptional_0118d2ac, (void*)Cmd_ToggleTestLight_Execute, (void*)StandardCompile,
    0, 0, (void*)str_PlaceLocationMarker, (void*)&kDataBlock_010422b8,
    (void*)419, (void*)str_PlaceLocationMarkerXYZOptionalName, (void*)0x50000, (void*)&table_Pointers_0118dbf4,
    (void*)Cmd_PlaceLocationMarker_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_ClearLocationMarkers, (void*)&kDataBlock_01042260, (void*)420, (void*)&g_emptyTopicInfoPrompt_01011584,
    0, 0, (void*)Cmd_ClearLocationMarkers_Execute, (void*)StandardCompile,
    0, 0, (void*)str_ToggleMultiboundCheck, (void*)&kDataBlock_01042244,
    (void*)421, (void*)str_ToggleAllMultiboundCheck, 0, 0,
    (void*)Cmd_Default_Execute, (void*)StandardCompile, 0, (void*)256,
    (void*)str_ToggleGrabIK, (void*)str_Tgik, (void*)422, (void*)str_TogglesGrabIKSystem,
    0, 0, (void*)ToggleGrabIK, (void*)StandardCompile,
    0, 0, (void*)str_ToggleLookIK, (void*)str_Tlik,
    (void*)423, (void*)str_TogglesLookIKSystem, 0, 0,
    (void*)ToggleLookIK, (void*)StandardCompile, 0, 0,
    (void*)str_ToggleRagdollAnim, (void*)&kDataBlock_010421a0, (void*)424, (void*)str_TogglesRagdollAnimSystem,
    0, 0, (void*)ToggleRagdollAnim, (void*)StandardCompile,
    0, 0, (void*)str_AddOcclusionPlane, (void*)&kDataBlock_0104216c,
    (void*)425, (void*)str_AddOcclusionPlaneXSizeYSize, (void*)0x20000, (void*)&table_FloatOptional_0118d2ac,
    (void*)Cmd_AddOcclusionPlane_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_SetGlobalRadialBlur, (void*)str_Sgrb, (void*)426, (void*)str_SetParametersForTheGlobalRadialBlur,
    (void*)0x50000, (void*)&table_Float_0118dbb8, (void*)SetGlobalRadialBlur, (void*)StandardCompile,
    0, 0, (void*)str_OutputTextureUseMap, (void*)str_OTUM,
    (void*)427, (void*)str_WritesOutTextureUseMapDataToFile, (void*)0x10000, (void*)&table_String_0118d09c,
    (void*)OutputTextureUseMap, (void*)StandardCompile, 0, 0,
    (void*)str_ToggleVATSLight_010420a4, (void*)&kDataBlock_010420a0, (void*)428, (void*)str_ToggleVATSLight,
    0, 0, (void*)ToggleVATSLight, (void*)StandardCompile,
    0, 0, (void*)str_ClearScreenBlood_01042078, (void*)&kDataBlock_01042074,
    (void*)429, (void*)str_ClearScreenBlood, 0, 0,
    (void*)Cmd_ClearScreenBlood_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_ScreenBloodTest, (void*)str_TsbTEST, (void*)430, (void*)str_ToggleScreenBloodDebugging,
    0, 0, (void*)Cmd_Default_Execute, (void*)StandardCompile,
    0, 0, (void*)str_ResetDialogueFlags, (void*)&kDataBlock_01042010,
    (void*)431, (void*)str_DebugResetsSayOnceTalkedToPcEtc, 0, 0,
    (void*)Cmd_ResetDialogueFlags_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_ResetAllTerminals, (void*)&kDataBlock_01041fd0, (void*)432, (void*)str_DebugResetsAllHackedLockedTerminals,
    0, 0, (void*)Cmd_ResetAllTerminals_Execute, (void*)StandardCompile,
    0, 0, (void*)str_GetActorValueInfo, (void*)str_GetAVInfo,
    (void*)433, (void*)str_GetDetailedAnActorValueInfoPlayer, (void*)0x10001, (void*)&table_ActorValue_0118d540,
    (void*)GetActorValueInfoFunction, (void*)StandardCompile, 0, 0,
    (void*)str_CloseAllMenus, (void*)&kDataBlock_01041f38, (void*)434, (void*)str_ClosesAllOpenMenus,
    0, 0, (void*)Cmd_CloseAllMenus_Execute, (void*)StandardCompile,
    0, 0, (void*)str_ToggleBoundVisGeom, (void*)str_Tbvg,
    (void*)435, (void*)str_TogglesBoundVisualizationForARef, 0, 0,
    (void*)Cmd_Default_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_DebugMilesPS3, (void*)&kDataBlock_01041ec8, (void*)436, (void*)str_EnumeratesMilesSamplesAndStreams,
    0, 0, (void*)Cmd_Default_Execute, (void*)StandardCompile,
    0, 0, (void*)str_SetConsoleOuputFile, (void*)str_Scof,
    (void*)437, (void*)str_SetsTheGivenFileAsTargetForConsole, (void*)0x10000, (void*)&table_String_0118d000,
    (void*)SetConsoleOutputFileFunction, (void*)StandardCompile, 0, 0,
    (void*)str_TestRaceSexTerimnal, (void*)str_Trst, (void*)438, (void*)str_TestRaceSexMenuRenderedTerminal,
    0, 0, (void*)Cmd_TestRaceSexTerimnal_Execute, (void*)StandardCompile,
    0, 0, (void*)str_IgnoreRenderPass, (void*)&kDataBlock_01041df4,
    (void*)439, (void*)str_IgnoreTheGivenRenderpass, (void*)0x20000, (void*)&table_IntegerOptional_0118dcd8,
    (void*)Cmd_Default_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_PlayVATSCameras, (void*)&kDataBlock_01041dc4, (void*)440, (void*)str_PlayThisSetOfVATSCamerasForTheNext,
    (void*)0x10000, (void*)&table_String_0118d000, (void*)PlayVATSCamerasFunction, (void*)StandardCompile,
    0, 0, (void*)str_SetTargetFalloff, (void*)str_Stfo,
    (void*)441, (void*)str_SetsTheFalloffOfTheTarget, (void*)0x40000, (void*)&table_FloatOptional_0118d2c4,
    (void*)SetTargetFalloff, (void*)StandardCompile, 0, 0,
    (void*)str_ToggleActorMover, (void*)&kDataBlock_01041d34, (void*)442, (void*)str_TogglesActorMovementThroughPathing,
    0, 0, (void*)Cmd_Default_Execute, (void*)StandardCompile,
    0, 0, (void*)str_CopySaves, (void*)str_CopySaves,
    (void*)443, (void*)str_CopySaveGamesFromTheHostMachineOrA, (void*)0x10000, (void*)&table_String_0118d09c,
    (void*)Cmd_CopySaves_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_DrawSkeleton, (void*)&kDataBlock_01041ca4, (void*)444, (void*)str_EnablesSkeletonDrawing,
    (void*)0x30000, (void*)&table_Integer_0118d1d4, (void*)Cmd_DrawSkeleton_Execute, (void*)StandardCompile,
    0, 0, (void*)str_ToggleEOFImageSpace, (void*)str_Teofis,
    (void*)445, (void*)str_TogglesEndOfFrameImagespaceEffects, 0, 0,
    (void*)Cmd_ToggleEOFImageSpace_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_ForceFileCache, (void*)&kDataBlock_01041c30, (void*)446, (void*)str_EnumeratesMilesSamplesAndStreams,
    0, 0, (void*)Cmd_Default_Execute, (void*)StandardCompile,
    0, 0, (void*)str_DumpNiUpdates, (void*)&kDataBlock_01041c1c,
    (void*)447, (void*)str_DumpsTheNextFrameSCallsToNiNode, 0, 0,
    (void*)Cmd_DumpNiUpdates_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_TestDegrade, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)448, (void*)str_DegradesTheSpecifiedNumberOfMBOf,
    (void*)0x10000, (void*)&table_Integer_0118d108, (void*)ExecuteParseParametersOnly, (void*)StandardCompile,
    0, 0, (void*)str_ToggleDepthBias, (void*)&kDataBlock_01041b18,
    (void*)449, (void*)str_TogglesDepthBiasForDecalsOnOrOff, 0, 0,
    (void*)ToggleDepthBiasFunction, (void*)StandardCompile, 0, 0,
    (void*)str_ToggleSPURenderBatch, (void*)str_TSPURB, (void*)450, (void*)str_TogglesTheSPURenderBatchOnOrOff,
    0, 0, (void*)Cmd_Default_Execute, (void*)StandardCompile,
    0, 0, (void*)str_ToggleSPUTransformUpdate, (void*)str_TSPUTU,
    (void*)451, (void*)str_TogglesTheSPUTransformUpdateOnOrOff, 0, 0,
    (void*)Cmd_Default_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_ModifyFaceGen, (void*)&kDataBlock_01041a44, (void*)452, (void*)str_ModifyFaceGenFunctionality,
    (void*)0x30000, (void*)&table_String_0118d03c, (void*)ModifyFaceGen, (void*)StandardCompile,
    0, 0, (void*)str_ForceRSXCrash, (void*)str_FRSX,
    (void*)453, (void*)str_ForcesAnRSXCrash, 0, 0,
    (void*)Cmd_Default_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_SetEmitterParticleMax, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)454, (void*)str_SetsTheMaximumNumberOfParticles_01041988,
    (void*)0x10000, (void*)&table_Integer_0118d108, (void*)Cmd_SetEmitterParticleMax_Execute, (void*)StandardCompile,
    0, 0, (void*)str_SetMPSParticleMax, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)455, (void*)str_SetsTheMaximumNumberOfParticles, (void*)0x10000, (void*)&table_Integer_0118d108,
    (void*)Cmd_SetMPSParticleMax_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_SetTaskThreadSleep, (void*)&g_emptyTopicInfoPrompt_01011584, (void*)456, (void*)str_SetsTheTaskThreadSleepValue1To,
    (void*)0x10000, (void*)&table_Integer_0118d108, (void*)SetTaskThreadSleepFunction, (void*)StandardCompile,
    0, 0, (void*)str_SetTaskThreadUpdateSleep, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)457, (void*)str_SetsTheTaskThreadUpdateSleepValue1To, (void*)0x10000, (void*)&table_Integer_0118d108,
    (void*)SetTaskThreadUpdateSleepFunction, (void*)StandardCompile, 0, 0,
    (void*)str_EvalActorTextures, (void*)&kDataBlock_01041864, (void*)458, (void*)&g_emptyTopicInfoPrompt_01011584,
    0, 0, (void*)Cmd_Default_Execute, (void*)StandardCompile,
    0, 0, (void*)str_EnableWeaponMod, (void*)&g_emptyTopicInfoPrompt_01011584,
    (void*)459, (void*)str_ModsTheCurrentWeaponWithTheSlot, (void*)0x20001, (void*)&table_Weapon_0118e0e0,
    (void*)Cmd_EnableWeaponMod_Execute, (void*)StandardCompile, 0, 0,
    (void*)str_ToggleProjectileDebug, (void*)&kDataBlock_01041810, (void*)460, (void*)str_ShowDebugLinesShapesForProjectiles,
    0, 0, (void*)ToggleProjectileDebugFunction, (void*)StandardCompile,
    0, 0, (void*)&xszSpace, (void*)&g_emptyTopicInfoPrompt_01011584}; // 0x0118e8e0
