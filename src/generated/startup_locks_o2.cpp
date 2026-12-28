// Spin locks, tasklets, zeroed vector arrays and other engine globals. The comment after each definition is the address of its start-up function.
#include <math.h>
#include <string.h>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) void* __stdcall CreateSemaphoreA(void*, long, long, const char*);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void*);
struct SpinLock { SpinLock() : owner(0), count(0) {} volatile int owner; volatile int count; };
SpinLock g_Object_011f3ea0; // 0xfb4d90
SpinLock g_kPropertyLock; // 0xfb5640
SpinLock g_spinLock; // 0xfb57d0
SpinLock g_kMultiBoundLockB5D; // 0xfb98f0
SpinLock g_kObjectUpdateQueueLock; // 0xfb9900
SpinLock g_kPhysicsSyncLock; // 0xfbcc80
float ISQRT_FACTOR_011f3fec = -0.5 / ((float)sqrt(0.9590659737586975) * 0.9590659737586975) * 1.000311017036438; // 0xfb51e0
extern bool g_bSh651Flag;
bool g_Object_01201fd4 = g_bSh651Flag; // 0xfbab30
extern float GAME_TO_HAVOK_SCALE_01267bcc;
float kStartupFloat_4p572_01267bd0 = GAME_TO_HAVOK_SCALE_01267bcc * 32.0; // 0xfbccf0
extern int kDataBlock_010d6ae4;
bool g_bHostLittleEndian = kDataBlock_010d6ae4 == 1; // 0xfbffc0
extern int g_iCurvatureSampleCount;
float kStartupFloat_3p56812e43_011f3658 = 1.0f / g_iCurvatureSampleCount; // 0xfb49d0
struct Point3 { int x; int y; int z; };
extern Point3 ZERO_011f426c;
Point3 g_kDefaultPosKeyPoint = ZERO_011f426c; // 0xfb49f0
inline float Cos(float x) { return (float)cos(x); }
float g_Object_012686dc = Cos(0.008726646192371845f); // 0xfbe640
struct Vector4 { Vector4(float v) { SetValues(v, v, v, v); } void SetValues(float, float, float, float); float data[4]; };
struct Tasklet { Tasklet(int kind) { Initialize(kind); } virtual ~Tasklet() {} void Initialize(int); int data[8]; };
struct TaskletA : Tasklet { TaskletA() : Tasklet(0) {} virtual void run(); };
struct TaskletB : Tasklet { TaskletB() : Tasklet(1) {} virtual void run(); };
TaskletA g_Object_0126782c; // 0xfbcb40
TaskletB g_Object_01267b0c; // 0xfbcb70
struct Zero4 { Zero4() : x(0.0f), y(0.0f), z(0.0f), w(0.0f) {} float x; float y; float z; float w; };
Zero4 g_akTintColorConstants[37]; // 0xfb99f0
Zero4 g_akVertexConstantsB824B0[11]; // 0xfb9d40
Zero4 g_akPixelConstantsB824B0[31]; // 0xfb9d70
Zero4 shaderConstants[164]; // 0xfba8c0
Zero4 extraConstants[63]; // 0xfba8f0
Zero4 g_akNoLightingSubTexOffsets[16]; // 0xfbab80
struct Semaphore { Semaphore() { used = 0; limit = 1; handle = CreateSemaphoreA(0, 0, 1, 0); } ~Semaphore() { CloseHandle(handle); } int used; int limit; void* handle; };
extern const char* ms_pcEmptyString_0109b220;
struct FixedString
{
    FixedString(const FixedString& other) { if (other.p != ms_pcEmptyString_0109b220) InterlockedIncrement((volatile long*)(other.p - 8)); p = other.p; }
    ~FixedString() { if (p != ms_pcEmptyString_0109b220) InterlockedDecrement((volatile long*)(p - 8)); }
    const char* p;
};
extern FixedString g_kEmptyFixedString;
FixedString g_kSCMExtraDataName(g_kEmptyFixedString); // 0xfc7490
void* NiMalloc(unsigned int);
struct MapBase
{
    MapBase(unsigned int n) : size(n), table((void**)NiMalloc(n * 4)) { memset(table, 0, size * 4); }
    virtual ~MapBase();
    unsigned int size; void** table; int count;
};
struct DestroyPoseArrayMap_Map : MapBase { DestroyPoseArrayMap_Map(unsigned int n) : MapBase(n) {} virtual ~DestroyPoseArrayMap_Map(); };
DestroyPoseArrayMap_Map g_kPoseMatchingDataMap(37); // 0xfbd4e0
struct Holder { Holder(int a, int b, int c) { ConstructStaticClassNameRegistry(a, b, c); } ~Holder() {} void ConstructStaticClassNameRegistry(int, int, int); int data[4]; };
