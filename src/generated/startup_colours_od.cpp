// Colours, texts, activities and vertex declarations of the game. The comment after each definition is the address of its start-up function.
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
extern "C" double log_unused(double);
struct Timer { Timer() { BSTimer_Init(GetTickCount()); } void BSTimer_Init(unsigned long); int data[4]; };
Timer g_kTileGameTimer; // 0xfb41d0
extern const float kFloat_128; extern const float kFloat_32;
float kStartupFloat_160_011d7174 = kFloat_128 + kFloat_32; // 0xf88bb0
extern const float NI_PI_010a594c;
extern const double kDouble_2_01011590;
float NI_TWO_PI_011f8f0c = NI_PI_010a594c * kDouble_2_01011590; // 0xfb94b0
struct Decl
{
    __forceinline Decl(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { kind = a; high = b; mid = c; low = d; }
    unsigned int kind : 32; unsigned int low : 20; unsigned int mid : 4; unsigned int high : 8;
};
Decl g_Object_011f7184(0, 0, 0, 0); // 0xfb8060
Decl g_Object_011f718c(0, 1, 0, 0); // 0xfb80d0
Decl g_Object_011f7194(1, 0, 0, 0); // 0xfb8140
Decl g_Object_011f719c(2, 0, 0, 0); // 0xfb81b0
int EnumToNumericValue(int);
int g_aiLockLevels[] = {EnumToNumericValue(0), EnumToNumericValue(1), EnumToNumericValue(2), EnumToNumericValue(3), EnumToNumericValue(4), 101}; // 0xf90990
int PackRgba(int, int, int, int);
int g_aiSystemColorChoices[] = {PackRgba(26, 255, 128, 255), PackRgba(46, 207, 255, 255), PackRgba(255, 182, 66, 255), PackRgba(197, 255, 255, 255)}; // 0xf92d50
struct Matrix { int data[9]; };
extern Matrix IDENTITY_011a9448;
Matrix g_kGunWobbleRotation = IDENTITY_011a9448; // 0xfa9220
struct GetItem_Row { GetItem_Row() { data[0] = 0; for (int i = 0; i < 3; i++) data[i] = i; } int data[3]; };
extern "C" double ComputeNaturalLog_unused(double);
struct ConstructRtti_Name { ConstructRtti_Name(const char*, void*); int data[2]; };
extern const char str_BSAttachPoints[]; extern int g_pcStreamClassName_0;
ConstructRtti_Name g_kBSAttachPointsRTTI(str_BSAttachPoints, &g_pcStreamClassName_0); // 0xfbc9c0
struct Vector4 { Vector4(float x_, float y_, float z_, float w_) : x(x_), y(y_), z(z_), w(w_) {} float x; float y; float z; float w; };
Vector4 g_akBasisC780[] = {Vector4(0.0f, 0.5f, 1.0f, 0.0f), Vector4(-0.5f, 1.0f, 0.0f, -0.5f), Vector4(0.0f, 0.0f, 0.5f, 0.0f)}; // 0xfb8a60
extern const float kFloat_1;
struct ConstructIntSetting_Set_0044f4f0 { ConstructIntSetting_Set_0044f4f0(const char*, int); ~ConstructIntSetting_Set_0044f4f0(); int data[3]; };
struct Source { int* Setting_Int(); };
extern Source uGridsToLoad; extern const char str_UExteriorCellBufferGeneral[];
ConstructIntSetting_Set_0044f4f0 g_kGridCellCountSetting(str_UExteriorCellBufferGeneral, *uGridsToLoad.Setting_Int() * *uGridsToLoad.Setting_Int() + *uGridsToLoad.Setting_Int() + *uGridsToLoad.Setting_Int() + 1); // 0xf38300
struct ConstructIntSetting_Text_0044f4f0 { ConstructIntSetting_Text_0044f4f0(const char*, const char*); ~ConstructIntSetting_Text_0044f4f0(); int data[3]; };
extern const char str_LoadingScreen01[]; extern const char str_SWelcomeScreen1Loading[]; extern const char str_LoadingScreenBethsoft[]; extern const char str_SWelcomeScreen2Loading[]; extern const char str_LoadingScreenBGS[];
extern const char str_SWelcomeScreen3Loading[]; extern const char str_LoadingScreenLegal[]; extern const char str_SWelcomeScreen4Loading[]; extern const char str_MainBackground[]; extern const char str_SMainMenuBackgroundLoading[];
ConstructIntSetting_Text_0044f4f0 screenNames[] = {ConstructIntSetting_Text_0044f4f0(str_SWelcomeScreen1Loading, str_LoadingScreen01), ConstructIntSetting_Text_0044f4f0(str_SWelcomeScreen2Loading, str_LoadingScreenBethsoft), ConstructIntSetting_Text_0044f4f0(str_SWelcomeScreen3Loading, str_LoadingScreenBGS), ConstructIntSetting_Text_0044f4f0(str_SWelcomeScreen4Loading, str_LoadingScreenLegal), ConstructIntSetting_Text_0044f4f0(str_SMainMenuBackgroundLoading, str_MainBackground)}; // 0xf90480
struct PerActivitySettings_PerActivitySettings_Activity { PerActivitySettings_PerActivitySettings_Activity(void*, void*, void*, void*); int data[4]; };
extern int fSandboxSleepDurationMax, fSandboxSleepDurationMin, fSandboxSleepStartMax, fSandboxSleepStartMin, fSandboxMealDurationMax, fSandboxMealDurationMin, fSandboxBreakfastMax, fSandboxBreakfastMin, fSandboxLunchMax, fSandboxLunchMin, fSandboxDinnerMax, fSandboxDinnerMin;
PerActivitySettings_PerActivitySettings_Activity g_aSettingValuePairTable[] = {PerActivitySettings_PerActivitySettings_Activity(&fSandboxSleepStartMin, &fSandboxSleepStartMax, &fSandboxSleepDurationMin, &fSandboxSleepDurationMax), PerActivitySettings_PerActivitySettings_Activity(&fSandboxBreakfastMin, &fSandboxBreakfastMax, &fSandboxMealDurationMin, &fSandboxMealDurationMax), PerActivitySettings_PerActivitySettings_Activity(&fSandboxLunchMin, &fSandboxLunchMax, &fSandboxMealDurationMin, &fSandboxMealDurationMax), PerActivitySettings_PerActivitySettings_Activity(&fSandboxDinnerMin, &fSandboxDinnerMax, &fSandboxMealDurationMin, &fSandboxMealDurationMax)}; // 0xf5cb40
#include <string>
std::string g_strSpeedTreeError; // 0xfb8790
std::string g_Object_011f8b84; // 0xfb87c0
struct Bits { Bits() : count(0), data(0) { Resize(4); } ~Bits() { count = 0; delete data; data = 0; } void Resize(int); unsigned short count; int* data; };
