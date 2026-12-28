// Global objects of the game: constructor at start-up, destructor at exit. The comment after each definition is the address of its start-up function.
#include <math.h>
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
struct Point2 { int x; int y; };
struct Quaternion { int w; int x; int y; int z; };
struct Color { float r; float g; float b; };
struct CriticalSection { CriticalSection() { InitializeCriticalSection(data); } ~CriticalSection() { DeleteCriticalSection(data); } int data[6]; };
struct Counted { virtual void v0(); virtual void Delete(); void Release() { if (!InterlockedDecrement(&count)) Delete(); } volatile long count; };
struct Pointer { Pointer() {} ~Pointer() { if (p) p->Release(); } Counted* p; };
struct ListNode; extern ListNode* hkSingletonInitList;
struct ListNode { ListNode(int a_, int b_) : a(a_), b(b_), next(hkSingletonInitList) { hkSingletonInitList = this; } int a; int b; ListNode* next; };
inline float Sqrt(float x) { return (float)sqrt(x); }
struct RemoveAll_Class { RemoveAll_Class() {} ~RemoveAll_Class(); int data; };
struct ReleaseResources_Class { ReleaseResources_Class() {} ~ReleaseResources_Class(); int data; };
struct DestroyLocale_Class { DestroyLocale_Class() {} ~DestroyLocale_Class(); int data; };
struct ClearLights_Class { ClearLights_Class() {} ~ClearLights_Class(); int data; };
struct ImageSpaceTexture { ImageSpaceTexture() {} ~ImageSpaceTexture(); int data; };
struct ConstructStaticEmptyHolder_Class { ConstructStaticEmptyHolder_Class() {} ~ConstructStaticEmptyHolder_Class(); int data; };
struct InitializePlane_Made { InitializePlane_Made(); int data; };
struct NiPixelFormat_Made { NiPixelFormat_Made(); int data; };
struct ConstructNiMainSDM_Made { ConstructNiMainSDM_Made(); int data; };
struct ConstructRendererSDM_Made { ConstructRendererSDM_Made(); int data; };
struct ConstructStaticIntHolder_Made { ConstructStaticIntHolder_Made(); int data; };
struct SettingT_GameSettingCollection_Setting_00404a00 { SettingT_GameSettingCollection_Setting_00404a00(const char*, int); ~SettingT_GameSettingCollection_Setting_00404a00(); int data[3]; };
struct ConstructRegisteredFloatSetting_Setting_0044f4f0 { ConstructRegisteredFloatSetting_Setting_0044f4f0(const char*, float); ~ConstructRegisteredFloatSetting_Setting_0044f4f0(); int data[3]; };
struct ConstructIntSetting_Setting_0044f4f0 { ConstructIntSetting_Setting_0044f4f0(const char*, int); ~ConstructIntSetting_Setting_0044f4f0(); int data[3]; };
struct SettingT_INISettingCollection_Setting_0045d110 { SettingT_INISettingCollection_Setting_0045d110(const char*, float); ~SettingT_INISettingCollection_Setting_0045d110(); int data[3]; };
struct ConstructMemoryManager_Setting_00aa3a40 { ConstructMemoryManager_Setting_00aa3a40(); ~ConstructMemoryManager_Setting_00aa3a40(); int data[3]; };
struct Floats__4_Floats_4 { Floats__4_Floats_4(float, float, float, float); float data[4]; };
struct TESHavokUtilities_Floats_3 { TESHavokUtilities_Floats_3(float, float, float); float data[3]; };
struct TESModel_Item_00489070_24 { TESModel_Item_00489070_24(); ~TESModel_Item_00489070_24(); char data[24]; };
struct Script_Item_005aa1a0_84 { Script_Item_005aa1a0_84(); ~Script_Item_005aa1a0_84(); char data[84]; };
struct NiPointer_Empty_Item_0045cec0_4 { NiPointer_Empty_Item_0045cec0_4(); ~NiPointer_Empty_Item_0045cec0_4(); char data[4]; };
struct ConstructImpactHandle_Item_0083b7d0_36 { ConstructImpactHandle_Item_0083b7d0_36(); ~ConstructImpactHandle_Item_0083b7d0_36(); char data[36]; };
struct Init_Item_0046ffb0_8 { Init_Item_0046ffb0_8(); ~Init_Item_0046ffb0_8(); char data[8]; };
struct NiPointer_NiRefObject_NiPointer_NiRefObject_Item_0045cec0_4 { NiPointer_NiRefObject_NiPointer_NiRefObject_Item_0045cec0_4(); ~NiPointer_NiRefObject_NiPointer_NiRefObject_Item_0045cec0_4(); char data[4]; };
struct NiPointer_NiRefObject_NiPointer_NiRefObject_Item_00b66f20_4 { NiPointer_NiRefObject_NiPointer_NiRefObject_Item_00b66f20_4(); ~NiPointer_NiRefObject_NiPointer_NiRefObject_Item_00b66f20_4(); char data[4]; };
struct NiPointer_NiRefObject_NiPointer_NiRefObject_Item_00b79930_4 { NiPointer_NiRefObject_NiPointer_NiRefObject_Item_00b79930_4(); ~NiPointer_NiRefObject_NiPointer_NiRefObject_Item_00b79930_4(); char data[4]; };
struct Float_Getter { float* Get(); };
struct Zero4 { Zero4() : x(0.0f), y(0.0f), z(0.0f), w(0.0f) {} float x; float y; float z; float w; };
#include <xmmintrin.h>
struct Quad3 { Quad3(const Quad3& o) : v0(o.v0), v1(o.v1), v2(o.v2) {} __m128 v0; __m128 v1; __m128 v2; };
struct Quad4 { Quad4(const Quad4& o) : v0(o.v0), v1(o.v1), v2(o.v2), v3(o.v3) {} __m128 v0; __m128 v1; __m128 v2; __m128 v3; };
extern const char* ms_pcEmptyString_0109b220;
struct FixedString { FixedString() throw() : p(ms_pcEmptyString_0109b220) {} ~FixedString() throw() { if (p != ms_pcEmptyString_0109b220) InterlockedDecrement((volatile long*)(p - 8)); } const char* p; };
struct Vector3 { Vector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {} float x; float y; float z; };
struct Vector4 { Vector4(float x_, float y_, float z_, float w_) : x(x_), y(y_), z(z_), w(w_) {} float x; float y; float z; float w; };
bool SetSlotValueIfEmpty(int, void (*)());
bool InitSettingsDefaults();
void CreateAbsorbRecord();
void Instantiate();
void CalmEffect_Create();
void ChameleonEffect_Create();
void CommandCreatureEffect_Create();
void CommandHumanoidEffect_Create();
void CreateConcussionEffect();
void CureEffect_Create();
void CureParalysis_Create();
void CureAddition_Create();
void CurePoision_CurePoision();
void DarknessEffect_Create();
void CreateDemoralizeEffect();
void DetectLifeEffect_Create();
void CreateDisintegrateArmorEffect();
void CreateDisintegrateWeaponEffect();
void CreateDispelEffect();
void CreateFrenzyEffectObject();
void CreateExtraHealth();
void CreateLightEffect();
void LimbConditionEffect_Instantiate();
void CreateOpenEffect();
void NightEyeEffect_Create();
void CreateOpenEffect_00826260();
void ParalysisEffect_Instantiate();
void Object_ConstructObject();
void ScriptEffect_Instantiate();
void ShieldEffect_Instantiate();
void SummonCreatureEffect_Instantiate();
void SunDamageEffect_Instantiate();
void CreateTelekinesisEffect();
void CreateTurnUndeadEffect();
void ValueAndConditionsEffect_Instantiate();
void ValueModifierEffect_Instantiate();
void VampirismEffect_Instantiate();
int PackBytesBigEndian(int, int, int, int);
int RegisterLoader();
int GetBaseObjectVtable();
extern const char str_FLightLODStartFadeDisplay[];
extern const char str_FShadowLODStartFadeDisplay[];
extern const char str_FSpecularLODStartFadeDisplay[];
extern const char str_ILastHDRSetting[];
extern const char str_FGrassStartFadeDistanceGrass[];
extern const char str_IAICombatMinDetection[];
extern const char str_IActorLuckSkillBase[];
extern const char str_IBarterDispositionPenalty[];
extern const char str_IPersuasionDemandDisposition[];
extern const char str_FBlockLoadDistanceLowTerrainManager[];
extern const char str_FTreeLoadDistanceTerrainManager[];
extern const float ISQRT_NEIGHBORHOOD_01093f3c;
extern const float ISQRT_SCALE_01093f40;
extern const float ISQRT_NEIGHBORHOOD_01094ef0;
extern const float ISQRT_SCALE_01094ef4;
extern const float ISQRT_NEIGHBORHOOD_010950a0;
extern const float ISQRT_SCALE_010950a4;
extern const float ISQRT_NEIGHBORHOOD_01095474;
extern const float ISQRT_SCALE_01095478;
extern const float ISQRT_NEIGHBORHOOD_01095694;
extern const float ISQRT_SCALE_01095698;
extern const float ISQRT_NEIGHBORHOOD_010956c0;
extern const float ISQRT_SCALE_010956c4;
extern const float ISQRT_NEIGHBORHOOD_010956cc;
extern const float ISQRT_SCALE_010956d0;
extern const float ISQRT_NEIGHBORHOOD_01095730;
extern const float ISQRT_SCALE_01095734;
extern const float ISQRT_NEIGHBORHOOD_01095744;
extern const float ISQRT_SCALE_01095748;
extern const float ISQRT_NEIGHBORHOOD_010957ac;
extern const float ISQRT_SCALE_010957b0;
extern const char* ms_pcEmptyString_0109b220;
extern const float ISQRT_NEIGHBORHOOD_010a2c08;
extern const float ISQRT_SCALE_010a2c0c;
extern const float ISQRT_NEIGHBORHOOD_010a2c54;
extern const float ISQRT_SCALE_010a2c58;
extern const float ISQRT_NEIGHBORHOOD_010a2d1c;
extern const float ISQRT_SCALE_010a2d20;
extern const float ISQRT_NEIGHBORHOOD_010a2d34;
extern const float ISQRT_SCALE_010a2d38;
extern const float ISQRT_NEIGHBORHOOD_010a2d4c;
extern const float ISQRT_SCALE_010a2d50;
extern const float ISQRT_NEIGHBORHOOD_010a2d90;
extern const float ISQRT_SCALE_010a2d94;
extern const char str_FLODMultTreesLOD[];
extern const char str_FRenderDepthMaxDepthImagespace[];
extern const char str_FTimePerSubStepHAVOK[];
extern const char str_FMaxTimeHAVOK[];
extern const char str_FCharControllerWarpDistSqrHAVOK[];
extern const char str_FCameraDistRagdollAnim[];
extern const char str_FHierarchyGainRagdollAnim[];
extern const char str_FVelocityDampingRagdollAnim[];
extern const char str_FAccelerationGainRagdollAnim[];
extern const char str_FVelocityGainRagdollAnim[];
extern const char str_FPositionGainRagdollAnim[];
extern const char str_FPositionMaxLinearVelocity[];
extern const char str_FPositionMaxAngularVelocity[];
extern const char str_FSnapGainRagdollAnim[];
extern const char str_FSnapMaxLinearVelocityRagdollAnim[];
extern const char str_FSnapMaxAngularVelocityRagdollAnim[];
extern const char str_FSnapMaxLinearDistanceRagdollAnim[];
extern const char str_FSnapMaxAngularDistanceRagdollAnim[];
extern const char str_FMaxTrackingDistLookIK[];
extern const char str_FMinTrackingDistLookIK[];
extern const char str_FAngleMaxLookIK[];
extern const char str_FAngleMaxEaseLookIK[];
extern const char str_FEaseAngleShutOffLookIK[];
extern const char str_FOnOffGainFootIK[];
extern const char str_FGroundAscendingGainFootIK[];
extern const char str_FGroundDescendingGainFootIK[];
extern const char str_FFootRaisedGainFootIK[];
extern const char str_FFootPlantedGainFootIK[];
extern const char str_FOriginalGroundHeightMSFootIK[];
extern const char str_FAnkleOffsetFootIK[];
extern const char str_FPelvisUpDownBiasFootIK[];
extern const char str_FPelvisOffsetDampingFootIK[];
extern const char str_FVertErrorGainFootIK[];
extern const char str_FControllerTetherLenFootIK[];
extern const char str_FMaxStepVertErrorFootIK[];
extern const char str_FMaxFootCastMilliSecFootIK[];
extern const char str_FDriveGainGrabIK[];
extern const char str_FRagdollFeedbackFootIK[];
extern __m128 kFloat_0;
extern const char str_FDesiredVelRagdollAnim[];
extern const char str_FImpulseLimitRagdollAnim[];
extern const char str_FDetectionUpdateTimeSecRagdollAnim[];
extern Point2 g_iWindDirectionX;
extern Quaternion g_kDefaultColor;
extern Quaternion IDENTITY;
extern float kDataBlock_011afe50;
extern float kDataBlock_011afed0;
extern float kDataBlock_011b012c;
extern float g_fConvexRadiusScale;
extern float kDataBlock_011b02ec;
extern float kDataBlock_011b06d0;
extern float kDataBlock_011b07d8;
extern float kDataBlock_011b0ba0;
extern float kDataBlock_011b0ba4;
extern float kDataBlock_011b0c18;
extern float kDataBlock_011b0c3c;
extern float g_fBodyBuildScale;
extern float kDataBlock_011b0f78;
extern float kDataBlock_011b1290;
extern float kDataBlock_011b15c4;
extern float g_fSphereGeometryScale;
extern float kDataBlock_011b1770;
extern float kDataBlock_011b1838;
extern float kDataBlock_011b194c;
extern float kDataBlock_011b1a50;
extern Quad4 kDataBlock_011b1c50;
extern float kDataBlock_011b1cbc;
extern float kDataBlock_011b1cd0;
extern float table_BadAllocation_011b1f34;
extern float g_fLiquidPositionScale;
extern float g_fCollisionBoxMargin;
extern float kDataBlock_011b2920;
extern float kDataBlock_011b296c;
extern float kDataBlock_011b2c1c;
extern float kDataBlock_011b2c48;
extern float kDataBlock_011b2cf4;
extern Quad3 kDataBlock_011b2e60;
extern int table_XRes_011b4fc0;
extern int table_Pointers_011b51c0;
extern float kDataBlock_011b5c40;
extern int table_DisableWelding_011b6a7c;
extern int table_DeterminismCheckFrameCounter_011b6f78;
extern int table_HkpMaterial_011b7218;
extern int table_Pointers_011b72a0;
extern int table_Pointers_011b72a4;
extern int table_Pointers_011b72a8;
extern int table_HkRangeRealAttribute_011b72ac;
extern int table_HkRangeRealAttribute_011b72b0;
extern int table_HkRangeRealAttribute_011b72b4;
extern float kDataBlock_011b7850;
extern int table_HkpWeldingUtility_011b7fe0;
extern int table_BvTreeType_011b81c4;
extern int table_HkpConstraintAtom_011b8820;
extern int table_HkpConstraintAtom_011b8828;
extern int table_Prepad_011b9170;
extern Quad4 kDataBlock_011b9240;
extern int table_Type_011b9560;
extern int table_Type_011b9840;
extern int table_Type_011b9934;
extern int table_HkaSkeletonMapperDataSimpleMappi_011ba090;
extern int table_HkpSerializedTrack1nInfo_011ba8a4;
extern int table_HkpMoppCodeReindexedTerminal_011bac40;
extern int table_HkxMaterialTextureStage_011bbaa0;
extern int table_HkxAttribute_011bbc80;
extern int table_HkMonitorStreamStringMapStringMa_011bbe08;
extern int table_HkColor_011bc1c4;
extern int table_HkClassEnumItem_011bc318;
extern int table_HkClass_011bc3f4;
extern int table_OriginalSkeletonName_011bc6a8;
extern int table_Pointers_011bce30;
extern int table_Atoms_011bd100;
extern int table_CallbackFunc_011bd228;
extern int table_PerVertexFloats_011bd5d8;
extern int table_Name_011bd7d0;
extern int table_Name_011bd888;
extern int table_Type_011bd8f8;
extern int table_IndexType_011bd990;
extern char fShadowLODDefaultStartFade;
extern char fLightLODDefaultStartFade;
extern char fSpecularLODDefaultStartFade;
extern char fGrassDefaultStartFadeDistance;
extern char fDefaultBlockLoadDistanceLow;
extern char fDefaultTreeLoadDistance;
extern Color ZERO_011f426c;
extern Point2 g_kZeroPoint2;
extern Color g_kColorZero;
TESHavokUtilities_Floats_3 g_kDefaultMultiBoundValues(100.0f, 100.0f, 100.0f); // 0x00f37b70
Floats__4_Floats_4 g_Object_011c3afc(0.0f, 1.0f, 0.0f, 0.5f); // 0x00f37ba0
TESModel_Item_00489070_24 g_aFirstPersonModelTable[20]; // 0x00f3e9b0
SettingT_INISettingCollection_Setting_0045d110 g_LightLODStartSetting(str_FLightLODStartFadeDisplay, *((Float_Getter*)&fLightLODDefaultStartFade)->Get()); // 0x00f40b10
SettingT_INISettingCollection_Setting_0045d110 g_kGammaSetting(str_FShadowLODStartFadeDisplay, *((Float_Getter*)&fShadowLODDefaultStartFade)->Get()); // 0x00f40c10
SettingT_INISettingCollection_Setting_0045d110 g_SpecularLODStartSetting(str_FSpecularLODStartFadeDisplay, *((Float_Getter*)&fSpecularLODDefaultStartFade)->Get()); // 0x00f40d10
ConstructIntSetting_Setting_0044f4f0 g_Object_011c77c0(str_ILastHDRSetting, -1); // 0x00f41320
Color g_kBackgroundColor = g_kColorZero; // 0x00f415d0
NiPointer_Empty_Item_0045cec0_4 g_spDebrisNormalMap[3]; // 0x00f416c0
NiPointer_Empty_Item_0045cec0_4 xTex1[3]; // 0x00f41820
bool g_Object_011c8fa1 = InitSettingsDefaults(); // 0x00f48900
Floats__4_Floats_4 g_Object_011ca374(0.300000012f, 0.800000012f, 0.100000001f, 0.150000006f); // 0x00f4bbb0
Floats__4_Floats_4 g_Object_011ca2a0(0.800000012f, 0.300000012f, 0.200000003f, 0.150000006f); // 0x00f4bbf0
Floats__4_Floats_4 g_Object_011ca33c(1.0f, 0.200000003f, 0.899999976f, 0.0500000007f); // 0x00f4bc30
Floats__4_Floats_4 g_Object_011ca2bc(1.0f, 1.0f, 1.0f, 0.100000001f); // 0x00f4bc70
Floats__4_Floats_4 g_Object_011ca328(0.0f, 0.5f, 1.0f, 0.100000001f); // 0x00f4bca0
Floats__4_Floats_4 g_Object_011ca3f8(0.0f, 0.0f, 0.0f, 0.25f); // 0x00f4bcd0
Floats__4_Floats_4 g_Object_011ca2e8(0.100000001f, 0.100000001f, 0.100000001f, 0.0f); // 0x00f4bd00
TESHavokUtilities_Floats_3 g_Object_011ca384(0.0f, 1.0f, 0.0f); // 0x00f4bd40
TESHavokUtilities_Floats_3 g_Object_011ca3c8(1.0f, 1.0f, 0.0f); // 0x00f4bd70
TESHavokUtilities_Floats_3 g_Object_011ca35c(1.0f, 0.5f, 0.0f); // 0x00f4bda0
TESHavokUtilities_Floats_3 g_Object_011ca410(1.0f, 0.0f, 0.0f); // 0x00f4bdd0
SettingT_INISettingCollection_Setting_0045d110 g_kGrassStartFadeDistanceSetting(str_FGrassStartFadeDistanceGrass, *((Float_Getter*)&fGrassDefaultStartFadeDistance)->Get()); // 0x00f4c2e0
Color g_kCameraNodeTranslate = ZERO_011f426c; // 0x00f4d040
Color g_kCameraDollyStartPos = ZERO_011f426c; // 0x00f4d070
Color g_kCameraDollyOffset = ZERO_011f426c; // 0x00f4d0a0
Init_Item_0046ffb0_8 pChallengeList[14]; // 0x00f519f0
Init_Item_0046ffb0_8 ms_kInactiveChallengesByType[14]; // 0x00f51a20
Script_Item_005aa1a0_84 g_resultScripts[2]; // 0x00f54bf0
SettingT_GameSettingCollection_Setting_00404a00 g_kAIGameSetting(str_IAICombatMinDetection, -50); // 0x00f63930
SettingT_GameSettingCollection_Setting_00404a00 g_Object_011d126c(str_IActorLuckSkillBase, -20); // 0x00f657d0
SettingT_GameSettingCollection_Setting_00404a00 g_Object_011d0b84(str_IBarterDispositionPenalty, -1); // 0x00f66520
SettingT_GameSettingCollection_Setting_00404a00 g_Object_011d1494(str_IPersuasionDemandDisposition, -2); // 0x00f675a0
SettingT_INISettingCollection_Setting_0045d110 g_kLODObjectDistanceSetting(str_FBlockLoadDistanceLowTerrainManager, *((Float_Getter*)&fDefaultBlockLoadDistanceLow)->Get()); // 0x00f8bcb0
SettingT_INISettingCollection_Setting_0045d110 g_kTreeLoadDistanceSetting(str_FTreeLoadDistanceTerrainManager, *((Float_Getter*)&fDefaultTreeLoadDistance)->Get()); // 0x00f8bd80
Floats__4_Floats_4 g_ComputersMenuColor(0.0f, 0.0f, 0.0f, 0.0f); // 0x00f8ebb0
Floats__4_Floats_4 g_HackingMenuColor(0.0f, 0.0f, 0.0f, 0.0f); // 0x00f8f680
bool g_Object_011db9bc = SetSlotValueIfEmpty(4, CreateAbsorbRecord); // 0x00f96690
bool g_Object_011dbbc8 = SetSlotValueIfEmpty(18, Instantiate); // 0x00f97100
bool g_Object_011dbc34 = SetSlotValueIfEmpty(6, CalmEffect_Create); // 0x00f97380
bool g_Object_011dbc9c = SetSlotValueIfEmpty(12, ChameleonEffect_Create); // 0x00f97600
bool g_Object_011dbd14 = SetSlotValueIfEmpty(9, CommandCreatureEffect_Create); // 0x00f97880
bool g_Object_011dbe10 = SetSlotValueIfEmpty(10, CommandHumanoidEffect_Create); // 0x00f97d60
bool g_Object_011dbe51 = SetSlotValueIfEmpty(33, CreateConcussionEffect); // 0x00f97fe0
bool g_Object_011dbed8 = SetSlotValueIfEmpty(3, CureEffect_Create); // 0x00f98260
bool g_Object_011dbeda = SetSlotValueIfEmpty(30, CureParalysis_Create); // 0x00f98280
bool g_Object_011dbf38 = SetSlotValueIfEmpty(31, CureAddition_Create); // 0x00f982a0
bool g_Object_011dbed9 = SetSlotValueIfEmpty(32, CurePoision_CurePoision); // 0x00f982c0
bool g_Object_011dbf7c = SetSlotValueIfEmpty(14, DarknessEffect_Create); // 0x00f98540
bool g_Object_011dc004 = SetSlotValueIfEmpty(7, CreateDemoralizeEffect); // 0x00f987c0
bool g_Object_011dc035 = SetSlotValueIfEmpty(20, DetectLifeEffect_Create); // 0x00f98a40
bool g_Object_011dc108 = SetSlotValueIfEmpty(22, CreateDisintegrateArmorEffect); // 0x00f98cc0
bool g_Object_011dc144 = SetSlotValueIfEmpty(23, CreateDisintegrateWeaponEffect); // 0x00f98f40
bool g_Object_011dc1e8 = SetSlotValueIfEmpty(2, CreateDispelEffect); // 0x00f991c0
bool g_Object_011dc21c = SetSlotValueIfEmpty(8, CreateFrenzyEffectObject); // 0x00f99440
bool g_Object_011dc2e8 = SetSlotValueIfEmpty(11, CreateExtraHealth); // 0x00f996c0
bool g_Object_011dc33c = SetSlotValueIfEmpty(13, CreateLightEffect); // 0x00f99940
bool g_Object_011dc3dd = SetSlotValueIfEmpty(35, LimbConditionEffect_Instantiate); // 0x00f99bc0
bool g_Object_011dc455 = SetSlotValueIfEmpty(16, CreateOpenEffect); // 0x00f99e40
bool g_Object_011dc998 = SetSlotValueIfEmpty(15, NightEyeEffect_Create); // 0x00f9b9f0
bool g_Object_011dcac1 = SetSlotValueIfEmpty(17, CreateOpenEffect_00826260); // 0x00f9bf70
bool g_Object_011dcb0c = SetSlotValueIfEmpty(24, ParalysisEffect_Instantiate); // 0x00f9c1f0
bool g_Object_011dcb88 = SetSlotValueIfEmpty(25, Object_ConstructObject); // 0x00f9c470
bool g_Object_011dcbcc = SetSlotValueIfEmpty(1, ScriptEffect_Instantiate); // 0x00f9c530
bool g_Object_011dcc3c = SetSlotValueIfEmpty(5, ShieldEffect_Instantiate); // 0x00f9c7b0
bool g_Object_011dcca4 = SetSlotValueIfEmpty(19, SummonCreatureEffect_Instantiate); // 0x00f9ca30
bool g_Object_011dcd00 = SetSlotValueIfEmpty(28, SunDamageEffect_Instantiate); // 0x00f9ccb0
bool g_Object_011dcd80 = SetSlotValueIfEmpty(21, CreateTelekinesisEffect); // 0x00f9cf30
bool g_Object_011dce21 = SetSlotValueIfEmpty(27, CreateTurnUndeadEffect); // 0x00f9d1b0
bool g_Object_011dce50 = SetSlotValueIfEmpty(34, ValueAndConditionsEffect_Instantiate); // 0x00f9d430
bool g_Object_011dcee4 = SetSlotValueIfEmpty(0, ValueModifierEffect_Instantiate); // 0x00f9d6b0
bool g_Object_011dcf74 = SetSlotValueIfEmpty(29, VampirismEffect_Instantiate); // 0x00f9d930
ConstructImpactHandle_Item_0083b7d0_36 g_akGunshotSlots[20]; // 0x00f9ec20
Color g_Object_011deac0 = ZERO_011f426c; // 0x00fa32a0
Color g_fVanityModePitch = ZERO_011f426c; // 0x00fa9160
Color g_fVanityModePitchAngle = ZERO_011f426c; // 0x00fa9190
Color g_kCameraShotTargetPos = ZERO_011f426c; // 0x00fa91f0
float g_Object_011f32e8 = ISQRT_SCALE_01093f40 / Sqrt(ISQRT_NEIGHBORHOOD_01093f3c); // 0x00fb31b0
float g_Object_011f32ec = -0.5 / (ISQRT_NEIGHBORHOOD_01093f3c * Sqrt(ISQRT_NEIGHBORHOOD_01093f3c)) * ISQRT_SCALE_01093f40; // 0x00fb31f0
CriticalSection g_kTileLock; // 0x00fb3340
float g_Object_011f33b4 = ISQRT_SCALE_01094ef4 / Sqrt(ISQRT_NEIGHBORHOOD_01094ef0); // 0x00fb34d0
float g_Object_011f33b8 = -0.5 / (ISQRT_NEIGHBORHOOD_01094ef0 * Sqrt(ISQRT_NEIGHBORHOOD_01094ef0)) * ISQRT_SCALE_01094ef4; // 0x00fb3510
CriticalSection g_kDebugTextLock; // 0x00fb3700
float g_Object_011f340c = ISQRT_SCALE_010950a4 / Sqrt(ISQRT_NEIGHBORHOOD_010950a0); // 0x00fb3760
float g_Object_011f3410 = -0.5 / (ISQRT_NEIGHBORHOOD_010950a0 * Sqrt(ISQRT_NEIGHBORHOOD_010950a0)) * ISQRT_SCALE_010950a4; // 0x00fb37a0
float g_Object_011f34d8 = ISQRT_SCALE_01095478 / Sqrt(ISQRT_NEIGHBORHOOD_01095474); // 0x00fb3d30
float g_Object_011f34dc = -0.5 / (ISQRT_NEIGHBORHOOD_01095474 * Sqrt(ISQRT_NEIGHBORHOOD_01095474)) * ISQRT_SCALE_01095478; // 0x00fb3d70
float g_Object_011f3520 = ISQRT_SCALE_01095698 / Sqrt(ISQRT_NEIGHBORHOOD_01095694); // 0x00fb3ed0
float g_Object_011f3524 = -0.5 / (ISQRT_NEIGHBORHOOD_01095694 * Sqrt(ISQRT_NEIGHBORHOOD_01095694)) * ISQRT_SCALE_01095698; // 0x00fb3f10
float g_Object_011f3530 = ISQRT_SCALE_010956c4 / Sqrt(ISQRT_NEIGHBORHOOD_010956c0); // 0x00fb3fa0
float g_Object_011f3534 = -0.5 / (ISQRT_NEIGHBORHOOD_010956c0 * Sqrt(ISQRT_NEIGHBORHOOD_010956c0)) * ISQRT_SCALE_010956c4; // 0x00fb3fe0
float g_Object_011f3544 = ISQRT_SCALE_010956d0 / Sqrt(ISQRT_NEIGHBORHOOD_010956cc); // 0x00fb4070
float g_Object_011f3548 = -0.5 / (ISQRT_NEIGHBORHOOD_010956cc * Sqrt(ISQRT_NEIGHBORHOOD_010956cc)) * ISQRT_SCALE_010956d0; // 0x00fb40b0
float g_Object_011f3558 = ISQRT_SCALE_01095734 / Sqrt(ISQRT_NEIGHBORHOOD_01095730); // 0x00fb4140
float g_Object_011f355c = -0.5 / (ISQRT_NEIGHBORHOOD_01095730 * Sqrt(ISQRT_NEIGHBORHOOD_01095730)) * ISQRT_SCALE_01095734; // 0x00fb4180
float g_Object_011f3588 = ISQRT_SCALE_01095748 / Sqrt(ISQRT_NEIGHBORHOOD_01095744); // 0x00fb4230
float g_Object_011f358c = -0.5 / (ISQRT_NEIGHBORHOOD_01095744 * Sqrt(ISQRT_NEIGHBORHOOD_01095744)) * ISQRT_SCALE_01095748; // 0x00fb4270
float g_Object_011f3598 = ISQRT_SCALE_010957b0 / Sqrt(ISQRT_NEIGHBORHOOD_010957ac); // 0x00fb4300
float g_Object_011f359c = -0.5 / (ISQRT_NEIGHBORHOOD_010957ac * Sqrt(ISQRT_NEIGHBORHOOD_010957ac)) * ISQRT_SCALE_010957b0; // 0x00fb4340
ConstructMemoryManager_Setting_00aa3a40 g_memoryManager_011f6238; // 0x00fb66a0
float g_Object_011f6c1c = ISQRT_SCALE_010a2c0c / Sqrt(ISQRT_NEIGHBORHOOD_010a2c08); // 0x00fb6730
float g_Object_011f6c18 = -0.5 / (ISQRT_NEIGHBORHOOD_010a2c08 * Sqrt(ISQRT_NEIGHBORHOOD_010a2c08)) * ISQRT_SCALE_010a2c0c; // 0x00fb6770
float g_Object_011f6c2c = ISQRT_SCALE_010a2c58 / Sqrt(ISQRT_NEIGHBORHOOD_010a2c54); // 0x00fb6800
float g_Object_011f6c28 = -0.5 / (ISQRT_NEIGHBORHOOD_010a2c54 * Sqrt(ISQRT_NEIGHBORHOOD_010a2c54)) * ISQRT_SCALE_010a2c58; // 0x00fb6840
float g_Object_011f6c3c = ISQRT_SCALE_010a2d20 / Sqrt(ISQRT_NEIGHBORHOOD_010a2d1c); // 0x00fb68d0
float g_Object_011f6c38 = -0.5 / (ISQRT_NEIGHBORHOOD_010a2d1c * Sqrt(ISQRT_NEIGHBORHOOD_010a2d1c)) * ISQRT_SCALE_010a2d20; // 0x00fb6910
float g_Object_011f6c4c = ISQRT_SCALE_010a2d38 / Sqrt(ISQRT_NEIGHBORHOOD_010a2d34); // 0x00fb69a0
float g_Object_011f6c48 = -0.5 / (ISQRT_NEIGHBORHOOD_010a2d34 * Sqrt(ISQRT_NEIGHBORHOOD_010a2d34)) * ISQRT_SCALE_010a2d38; // 0x00fb69e0
float g_Object_011f6c5c = ISQRT_SCALE_010a2d50 / Sqrt(ISQRT_NEIGHBORHOOD_010a2d4c); // 0x00fb6a70
float g_Object_011f6c58 = -0.5 / (ISQRT_NEIGHBORHOOD_010a2d4c * Sqrt(ISQRT_NEIGHBORHOOD_010a2d4c)) * ISQRT_SCALE_010a2d50; // 0x00fb6ab0
float g_Object_011f6c70 = ISQRT_SCALE_010a2d94 / Sqrt(ISQRT_NEIGHBORHOOD_010a2d90); // 0x00fb6b40
float g_Object_011f6c6c = -0.5 / (ISQRT_NEIGHBORHOOD_010a2d90 * Sqrt(ISQRT_NEIGHBORHOOD_010a2d90)) * ISQRT_SCALE_010a2d94; // 0x00fb6b80
CriticalSection g_ArchiveListLock_af7; // 0x00fb85c0
CriticalSection g_kTreeRegistryCriticalSection; // 0x00fb8770
Vector3 g_kBranchForwardAxis(1.0f, 0.0f, 0.0f); // 0x00fb8850
Vector3 g_kBranchReferenceAxis(0.0f, 0.0f, -1.0f); // 0x00fb8870
Vector3 g_Object_011f8c34(0.0f, 0.0f, 1.0f); // 0x00fb88a0
Vector3 g_fCameraPositionX(0.0f, 0.0f, 0.0f); // 0x00fb9250
Vector3 g_fCameraDirectionX(0.577000022f, 0.577000022f, 0.577000022f); // 0x00fb9270
CriticalSection g_kLogWriteCriticalSection; // 0x00fbb7c0
Color g_kWindVector = ZERO_011f426c; // 0x00fbbb80
Vector4 g_kAxisColorX(1.0f, 0.0f, 0.0f, 1.0f); // 0x00fbc730
Vector4 g_kAxisColorY(0.0f, 1.0f, 0.0f, 1.0f); // 0x00fbc760
Vector4 g_kAxisColorZ(0.0f, 0.0f, 1.0f, 1.0f); // 0x00fbc790
CriticalSection g_kAlwaysRenderChildLock; // 0x00fbc7c0
