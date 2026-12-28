// Weight tables, vertex declarations, maps and registries of the game. The comment after each definition is the address of its start-up function.
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
struct Vector4 { Vector4(float x_, float y_, float z_, float w_) : x(x_), y(y_), z(z_), w(w_) {} float x; float y; float z; float w; };
extern const float kFloat_1;
struct Timer { Timer() { BSTimer_Init(GetTickCount()); } void BSTimer_Init(unsigned long); int data[4]; };
Timer g_timeGlobal_011f6394; // 0xfb66d0
struct Decl
{
    __forceinline Decl(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { kind = a; high = b; mid = c; low = d; }
    unsigned int kind : 32; unsigned int low : 20; unsigned int mid : 4; unsigned int high : 8;
};
Decl g_Object_011f7250(0, 0, 0, 0); // 0xfb8230
Decl g_Object_011f727c(0, 0, 0, 0); // 0xfb8400
Decl g_Object_011f7258(0, 1, 0, 0); // 0xfb82a0
Decl g_Object_011f7284(0, 1, 0, 0); // 0xfb8470
Decl g_Object_011f7260(1, 0, 0, 0); // 0xfb8310
Decl g_Object_011f728c(1, 0, 0, 0); // 0xfb84e0
Decl g_Object_011f7268(2, 0, 0, 0); // 0xfb8380
Decl g_Object_011f7294(2, 0, 0, 0); // 0xfb8550
struct Empty { Empty() {} int data; };
Empty g_kStartupEmptyObject; // 0xfb3240
void InitPerformanceFrequency();
struct Start { Start() { InitPerformanceFrequency(); } int data; };
Start g_kStartupStartObject; // 0xfb66c0
extern "C" double ComputeNaturalLog(double);
extern const double kDouble_2_01011590; extern const double kDouble_3p14159;
double g_Object_011f6c80 = -ComputeNaturalLog(kDouble_2_01011590 * kDouble_3p14159) / kDouble_2_01011590; // 0xfb6bd0
struct Node { Node() {} ~Node() {} int item; int next; };
struct Table
{
    Table() { count = 0; head.item = 0; head.next = 0; }
    ~Table() { int a; int b; int c; int d; int e; RemoveAll_004ed900(); }
    void RemoveAll_004ed900();
    Node head; int count;
};
Table g_kPendingTiles; // 0xfb32e0
Table g_kRemovedTiles; // 0xfb3310
void NiFree(void*);
struct NiTMapBase_NiTPointerAllocator_unsigned_int_int_int_Init_Base { NiTMapBase_NiTPointerAllocator_unsigned_int_int_int_Init_Base(int); virtual ~NiTMapBase_NiTPointerAllocator_unsigned_int_int_int_Init_Base() { ClearAll(); NiFree(table); } void ClearAll(); int size; void* table; int count; };
struct MapA : NiTMapBase_NiTPointerAllocator_unsigned_int_int_int_Init_Base { MapA(int n) : NiTMapBase_NiTPointerAllocator_unsigned_int_int_int_Init_Base(n) { int a; int b; int c; } virtual ~MapA() { int a; int b; int c; int d; ClearAll(); } };
MapA g_kTraitToTextMap(37); // 0xfb32b0
struct ConstructValueReactionMap_Base { ConstructValueReactionMap_Base(int); virtual ~ConstructValueReactionMap_Base() { ClearAll(); NiFree(table); } void ClearAll(); int size; void* table; int count; };
struct MapB : ConstructValueReactionMap_Base { MapB(int n) : ConstructValueReactionMap_Base(n) { int a; int b; int c; } virtual ~MapB() { int a; int b; int c; int d; ClearAll(); } };
MapB g_kA0A220Handlers(37); // 0xfb33c0
void FreeDecompressedBuffer(void*);
struct Slots { Slots() {} ~Slots() { int a; int b; int c; int d; int e; int f; int g; Free(p); } static void Free(int* old) { FreeDecompressedBuffer(old); } int* p; };
struct Vec : Slots { Vec() { int a[38]; ConstructEmptyBuffer_Class(); } ~Vec() { Tidy_Class_00b17f50(); } void ConstructEmptyBuffer_Class() throw(); void Tidy_Class_00b17f50(); int data[5]; };
struct Pool { void Deallocate(void*); };
extern Pool g_memoryManager_011f6238;
struct Allocator { ~Allocator() {} };
struct Registry_ { Registry_() {} ~Registry_() { int a; int b; int c; int d; int e; int f; Nothing(); Free(p); } static void Nothing() {} static void Free(void* const& p_) { Allocator a; Release(p_); } static void Release(void* old) { g_memoryManager_011f6238.Deallocate(old); } void* p; };
struct Registry : Registry_ { Registry() { int a[38]; ConstructEmptyVector_Class(); } ~Registry() { Clear(); } void ConstructEmptyVector_Class() throw(); void Clear(); int data[5]; };
Registry g_kTreeRegistry; // 0xfb8740
Vec g_kBlossomIndexVectorA; // 0xfb88c0
Vec g_kBlossomIndexVectorB; // 0xfb88f0
Vec g_kBranchLevelSettingsVector; // 0xfb8920
Vec g_kPlacedLeafVector; // 0xfb8950
Vector4 g_Object_012030c8[] = {Vector4(0.400000006f, 0.400000006f, 0.400000006f, 0.100000001f), Vector4(0.0f, 0.800000012f, 0.0f, 0.100000001f), Vector4(0.0f, 0.0f, 0.699999988f, 0.100000001f), Vector4(0.5f, 0.0f, 0.0f, 0.100000001f)}; // 0xfbbcb0
Vector4 g_akTestObjectColors[] = {Vector4(1.0f, 1.0f, 1.0f, 1.0f), Vector4(1.0f, 0.0f, 0.0f, 1.0f), Vector4(1.0f, 0.620000005f, 0.159999996f, 1.0f), Vector4(1.0f, 1.0f, 0.0f, 1.0f), Vector4(0.0f, 1.0f, 0.0f, 1.0f), Vector4(0.0f, 0.0f, 1.0f, 1.0f), Vector4(1.0f, 0.0f, 1.0f, 1.0f), Vector4(0.800000012f, 0.300000012f, 0.5f, 1.0f), Vector4(0.5f, 0.5f, 0.5f, 1.0f), Vector4(0.0f, 0.0f, 0.0f, 1.0f)}; // 0xfbc5c0
static const float Unit = 1.0f;
float g_Object_011f8d98[] = {kFloat_1 * 6.0, kFloat_1 * -10.0, kFloat_1 * 16.0, kFloat_1 * -8.0, kFloat_1 * 2.0, kFloat_1 * -18.0, kFloat_1 * -14.0, kFloat_1 * 0.0, kFloat_1 * -4.0, kFloat_1 * 10.0, kFloat_1 * -6.0, kFloat_1 * 8.0, kFloat_1 * 4.0, kFloat_1 * -2.0, kFloat_1 * 14.0, kFloat_1 * -12.0, kFloat_1 * 14.0, kFloat_1 * -16.0, kFloat_1 * 4.0, kFloat_1 * -18.0, kFloat_1 * 13.0, kFloat_1 * 9.0, kFloat_1 * 17.0, kFloat_1 * -9.0, kFloat_1 * 3.0, kFloat_1 * -7.0, kFloat_1 * -15.0, kFloat_1 * 7.0, kFloat_1 * -5.0, kFloat_1 * 15.0}; // 0xfb8d00
struct Value { int a; int b; };
struct Row { const char* name; Value value; unsigned char flag; };
extern const char str_Activate[];
extern const char str_CalculateWeaponDamage[];
extern const char str_AdjustHeavyWeaponWeight[];
extern const char str_AdjustExplosionRadius[];
extern const char str_HasImprovedItemDetection[];
extern const char str_HasImprovedSpotting[];
extern const char str_HasImprovedDetection[];
extern const char str_ModifyItemDamage[];
extern const char str_VATSHelperChance[];
extern const char str_HasUnarmedRightPowerAttack[];
extern const char str_HasUnarmedLeftPowerAttack[];
extern const char str_HasUnarmedCounterAttack[];
extern const char str_HasUnarmedCrouchedPowerAttack[];
extern const char str_HasUnarmedBackPowerAttack[];
extern const char str_HasUnarmedForwardPowerAttack[];
extern const char str_ChanceForItemOnFire[];
extern const char str_ModifyThrowingVelocity[];
extern const char str_ModifyDamageThresholdAttacker[];
extern const char str_ModifyChanceForAmmoItem[];
extern const char str_ModifyDamageThresholdDefender[];
extern const char str_ModifyLightItems[];
extern const char str_ModifyAimingMoveSpeed[];
extern const char str_ModifyWeaponStrengthReq[];
extern const char str_KnockdownChance[];
extern const char str_HasFastTravelAlways[];
extern const char str_ModifyThreat[];
extern const char str_ModifyThreatRange[];
extern const char str_HasJuryRigging[];
extern const char str_SeeEnemyHealth[];
extern const char str_HasMeltdown[];
extern const char str_HasPipHacker[];
extern const char str_ModifyRadiationConsumed[];
extern const char str_ModifyAttackSpeed[];
extern const char str_ModifyRunSpeed[];
extern const char str_MissFortune[];
extern const char str_ActionPointCost[];
extern const char str_ActionPointRegen[];
extern const char str_EquipSpeed[];
extern const char str_ReloadSpeed[];
extern const char str_ModifyEnemyCriticalHitChance[];
extern const char str_PlayerKillAPReward[];
extern const char str_CalculateGunSpread[];
extern const char str_HasConcentratedFire[];
extern const char str_IgnoreBrokenLock[];
extern const char str_IgnoreRunningDuringDetection[];
extern const char str_HackingScienceBonus[];
extern const char str_HasParalyzingPalm[];
extern const char str_MysteriousStranger[];
extern const char str_AdjustDrinkingRadiation[];
extern const char str_ModifyPositiveChemDuration[];
extern const char str_ModifyAddictionDuration[];
extern const char str_ModifyAddictionChance[];
extern const char str_GetMaxCarryWeight[];
extern const char str_AddLeveledListOnDeath[];
extern const char str_IgnoreLockedTerminal[];
extern const char str_GetGoodKarma[];
extern const char str_GetBadKarma[];
extern const char str_CalculateBuyPrice[];
extern const char str_GetShouldAssist[];
extern const char str_GetShouldAttack[];
extern const char str_GetDisposition[];
extern const char str_CalculateInventoryAPCost[];
extern const char str_ModifyRecoveredHealth[];
extern const char str_AdjustBookSkillPoints[];
extern const char str_AdjustGainedSkillPoints[];
extern const char str_AdjustExperiencePoints[];
extern const char str_CalculateToHitChance[];
extern const char str_CalculateWeaponRange[];
extern const char str_AdjustLimbDamage[];
extern const char str_AdjustRangePenalty[];
extern const char str_CalculateMineExplodeChance[];
extern const char str_CalculateWeaponAttackAPCost[];
extern const char str_CalculateMyCriticalHitDamage[];
extern const char str_CalculateMyCriticalHitChance[];
extern Value kDataBlock_01196e94;
extern Value kDataBlock_01196e9c;
extern Value kDataBlock_01196ea4;
extern Value kDataBlock_01196eac;
extern Value kDataBlock_01196eb4;
extern Value kDataBlock_01196ebc;
extern Value kDataBlock_01196ec4;
extern Value kDataBlock_01196ecc;
extern Value table_CalculateWeaponDamage_01196ed4;
Row ms_kEntryPointTable[] = { // 0xf4fa60
    {str_CalculateWeaponDamage, kDataBlock_01196ea4, 0},
    {str_CalculateMyCriticalHitChance, kDataBlock_01196ea4, 0},
    {str_CalculateMyCriticalHitDamage, kDataBlock_01196ea4, 0},
    {str_CalculateWeaponAttackAPCost, kDataBlock_01196e9c, 0},
    {str_CalculateMineExplodeChance, table_CalculateWeaponDamage_01196ed4, 0},
    {str_AdjustRangePenalty, kDataBlock_01196e9c, 0},
    {str_AdjustLimbDamage, kDataBlock_01196ebc, 0},
    {str_CalculateWeaponRange, kDataBlock_01196e9c, 0},
    {str_CalculateToHitChance, kDataBlock_01196ea4, 0},
    {str_AdjustExperiencePoints, kDataBlock_01196e94, 0},
    {str_AdjustGainedSkillPoints, kDataBlock_01196e94, 0},
    {str_AdjustBookSkillPoints, kDataBlock_01196e94, 0},
    {str_ModifyRecoveredHealth, kDataBlock_01196e94, 0},
    {str_CalculateInventoryAPCost, kDataBlock_01196e94, 0},
    {str_GetDisposition, kDataBlock_01196eac, 0},
    {str_GetShouldAttack, kDataBlock_01196eb4, 0},
    {str_GetShouldAssist, kDataBlock_01196ec4, 0},
    {str_CalculateBuyPrice, kDataBlock_01196ecc, 0},
    {str_GetBadKarma, kDataBlock_01196e94, 0},
    {str_GetGoodKarma, kDataBlock_01196e94, 0},
    {str_IgnoreLockedTerminal, kDataBlock_01196e94, 0},
    {str_AddLeveledListOnDeath, kDataBlock_01196eac, 1},
    {str_GetMaxCarryWeight, kDataBlock_01196e94, 0},
    {str_ModifyAddictionChance, kDataBlock_01196e94, 0},
    {str_ModifyAddictionDuration, kDataBlock_01196e94, 0},
    {str_ModifyPositiveChemDuration, kDataBlock_01196e94, 0},
    {str_AdjustDrinkingRadiation, kDataBlock_01196e94, 0},
    {str_Activate, kDataBlock_01196eac, 2},
    {str_MysteriousStranger, kDataBlock_01196e94, 0},
    {str_HasParalyzingPalm, kDataBlock_01196e94, 0},
    {str_HackingScienceBonus, kDataBlock_01196e94, 0},
    {str_IgnoreRunningDuringDetection, kDataBlock_01196e94, 0},
    {str_IgnoreBrokenLock, kDataBlock_01196e94, 0},
    {str_HasConcentratedFire, kDataBlock_01196e94, 0},
    {str_CalculateGunSpread, kDataBlock_01196e9c, 0},
    {str_PlayerKillAPReward, kDataBlock_01196ea4, 0},
    {str_ModifyEnemyCriticalHitChance, kDataBlock_01196ea4, 0},
    {str_ReloadSpeed, kDataBlock_01196e9c, 0},
    {str_EquipSpeed, kDataBlock_01196e9c, 0},
    {str_ActionPointRegen, kDataBlock_01196e9c, 0},
    {str_ActionPointCost, kDataBlock_01196e9c, 0},
    {str_MissFortune, kDataBlock_01196e94, 0},
    {str_ModifyRunSpeed, kDataBlock_01196e94, 0},
    {str_ModifyAttackSpeed, kDataBlock_01196e9c, 0},
    {str_ModifyRadiationConsumed, kDataBlock_01196e94, 0},
    {str_HasPipHacker, kDataBlock_01196e94, 0},
    {str_HasMeltdown, kDataBlock_01196e94, 0},
    {str_SeeEnemyHealth, kDataBlock_01196e94, 0},
    {str_HasJuryRigging, kDataBlock_01196e94, 0},
    {str_ModifyThreatRange, kDataBlock_01196e9c, 0},
    {str_ModifyThreat, kDataBlock_01196e9c, 0},
    {str_HasFastTravelAlways, kDataBlock_01196e94, 0},
    {str_KnockdownChance, kDataBlock_01196e9c, 0},
    {str_ModifyWeaponStrengthReq, kDataBlock_01196e9c, 0},
    {str_ModifyAimingMoveSpeed, kDataBlock_01196e9c, 0},
    {str_ModifyLightItems, kDataBlock_01196e94, 0},
    {str_ModifyDamageThresholdDefender, kDataBlock_01196ebc, 0},
    {str_ModifyChanceForAmmoItem, kDataBlock_01196e9c, 0},
    {str_ModifyDamageThresholdAttacker, kDataBlock_01196ea4, 0},
    {str_ModifyThrowingVelocity, kDataBlock_01196e9c, 0},
    {str_ChanceForItemOnFire, kDataBlock_01196e9c, 0},
    {str_HasUnarmedForwardPowerAttack, kDataBlock_01196e94, 0},
    {str_HasUnarmedBackPowerAttack, kDataBlock_01196e94, 0},
    {str_HasUnarmedCrouchedPowerAttack, kDataBlock_01196e94, 0},
    {str_HasUnarmedCounterAttack, kDataBlock_01196e94, 0},
    {str_HasUnarmedLeftPowerAttack, kDataBlock_01196e94, 0},
    {str_HasUnarmedRightPowerAttack, kDataBlock_01196e94, 0},
    {str_VATSHelperChance, kDataBlock_01196e94, 0},
    {str_ModifyItemDamage, kDataBlock_01196e94, 0},
    {str_HasImprovedDetection, kDataBlock_01196e94, 0},
    {str_HasImprovedSpotting, kDataBlock_01196e94, 0},
    {str_HasImprovedItemDetection, kDataBlock_01196e94, 0},
    {str_AdjustExplosionRadius, kDataBlock_01196e9c, 0},
    {str_AdjustHeavyWeaponWeight, kDataBlock_01196e94, 0}};
