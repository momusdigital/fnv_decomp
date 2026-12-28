// Global values of the game that need code at start-up. The comment after each definition is the address of its start-up function.
void RemoveAll_unused();
struct List { List() : item(0), next(0) {} ~List() { int a; int b; int c; RemoveAll_Class_00ae83e0(); } void RemoveAll_Class_00ae83e0(); int item; int next; };
List g_fnvSearchHead; // 0xfb3360
List g_sheetEntries; // 0xfb3390
struct Name { Name() {} ~Name() {} int data; };
bool InitSettingsDefaults();
struct Counter { Counter() : count(0), flag(false) {} int count; bool flag; };
Counter g_iLastErrorCode; // 0xfb6c00
struct Pair { Pair() : a(0), b(0) {} int a; int b; };
Pair g_kGarbageCollectorLock; // 0xfbbb40
struct Setting { float* Float_00403e20(); int* Setting_Int(); };
extern Setting fHudOpacity; extern Setting fUnderwaterFullDepth; extern Setting iGrassDensityEvalSize;
float g_fHUDMessageFadeTime = *fHudOpacity.Float_00403e20() * 255.0; // 0xf8fa80
float g_fFogHeightBlendScale = 1.0f / *fUnderwaterFullDepth.Float_00403e20(); // 0xf587a0
int g_uiGrassDensityEvalSize = *iGrassDensityEvalSize.Setting_Int(); // 0xf4b250
extern "C" __declspec(dllimport) void* __stdcall CreateEventA(void*, int, int, const char*);
void* g_hMediaThreadEvent = CreateEventA(0, 0, 0, 0); // 0xf9e0e0
struct Lock { Lock() : owner(-1), held(false), count(0) {} ~Lock() {} int owner; bool held; int count; };
Lock g_kVATSLoopSound; // 0xfb7080
struct Base { Base() {} virtual ~Base() {} };
struct Derived : Base { Derived() {} virtual void other(); };
Derived SIdvRandomImpl_m_cUniform; // 0xfb92a0
