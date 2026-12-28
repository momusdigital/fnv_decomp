// String maps, reports and constants of the engine and of Havok. The comment after each definition is the address of its start-up function.
#include <math.h>
#include <string.h>
extern "C" __declspec(dllimport) void* __stdcall CreateSemaphoreA(void*, long, long, const char*);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void*);
struct Semaphore { Semaphore() { used = 0; limit = 1; handle = CreateSemaphoreA(0, 0, 1, 0); } ~Semaphore() { CloseHandle(handle); } volatile int used; volatile int limit; void* handle; };
float ISQRT_FACTOR_011f400c = -0.5 / ((float)sqrt(0.9590659737586975) * 0.9590659737586975) * 1.000311017036438; // 0xfb5290
float ISQRT_FACTOR_011f49fc = -0.5 / ((float)sqrt(0.9590659737586975) * 0.9590659737586975) * 1.000311017036438; // 0xfb5a70
float ISQRT_FACTOR_01269b1c = -0.5 / ((float)sqrt(0.9590659737586975) * 0.9590659737586975) * 1.000311017036438; // 0xfbfeb0
inline float Sqrt(float x) { return (float)sqrt(x); }
float g_fDefaultSourceValue = Sqrt(3.402823466e+38f); // 0xfc7580
struct Vector4 { Vector4(float v) { SetValues(v, v, v, v); } void SetValues(float, float, float, float); float data[4]; };
Vector4 g_kDefaultRotate(-3.402823466e+38f); // 0xfb4b60
void* NiMalloc(unsigned int);
struct MapBase
{
    MapBase(unsigned int n) : size(n), table((void**)NiMalloc(n * 4)) { memset(table, 0, size * 4); }
    virtual ~MapBase();
    unsigned int size; void** table; int count;
};
struct DestroyRagdollShareDataMap_Map : MapBase { DestroyRagdollShareDataMap_Map(unsigned int n) : MapBase(n) {} virtual ~DestroyRagdollShareDataMap_Map(); };
DestroyRagdollShareDataMap_Map g_kSkeletonNameCacheMap(37); // 0xfbd520
struct DestroyLiquidActionMap_Map : MapBase { DestroyLiquidActionMap_Map(unsigned int n) : MapBase(n) {} virtual ~DestroyLiquidActionMap_Map(); };
DestroyLiquidActionMap_Map g_kLiquidActionMap(37); // 0xfbdff0
struct Report { Report(void* a, int b, void* c) { ConstructStaticClassNameRegistry(a, b, c); } virtual ~Report() {} void ConstructStaticClassNameRegistry(void*, int, void*); int data[4]; };
extern int str_Havok710R1; extern int kBuiltinClassTableEnd;
struct Color { Color() { float one = 1.0f; FindFloatTableIndex(&one); limit = 3.40282002e+38f; } void FindFloatTableIndex(const float*); int index; float limit; };
Color table_HkpBallSocketConstraintAtom_011b8898; // 0xfc02b0
struct ConstructStaticClassNameRegistry_Reporter { ConstructStaticClassNameRegistry_Reporter(void*, int, void*); virtual ~ConstructStaticClassNameRegistry_Reporter() {} int data[4]; };
ConstructStaticClassNameRegistry_Reporter g_kRegisteredBuiltinName(&kBuiltinClassTableEnd, -1, &str_Havok710R1); // 0xfbeb70
struct NiSphereBV_Query { NiSphereBV_Query(float, void*); virtual ~NiSphereBV_Query() {} int data[4]; };
extern int ZERO_011f426c;
NiSphereBV_Query g_kFastConvertSphereBV(1.0f, &ZERO_011f426c); // 0xfc7680
