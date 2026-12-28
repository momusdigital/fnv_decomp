// Global values of the engine that need code at start-up. The comment after each definition is the address of its start-up function.
extern "C" __declspec(dllimport) unsigned long __stdcall TlsAlloc();
extern "C" __declspec(dllimport) int __stdcall TlsFree(unsigned long);
void NiFree(void*);
void ReleaseObjectArray(void*);
extern const float kDouble_32_unused;

struct Buffer { Buffer() {} ~Buffer() { NiFree(p); } void* p; };
Buffer g_apMaterialLibraries; // 0xfb6180
struct ArrayA { ArrayA() {} virtual ~ArrayA() { ReleaseObjectArray(p); } void* p; };
ArrayA g_kMetricsModuleArray; // 0xfb65d0
struct ArrayB { ArrayB() {} virtual ~ArrayB() { NiFree(p); } void* p; };
ArrayB table_Pointers_011ae5d8; // 0xfba700
struct ArrayC
{
    ArrayC() : p(0), size(0), used(0) {}
    ~ArrayC() { Clear(); }
    void Clear() { if (p) { Free(p); p = 0; used = 0; size = 0; } }
    virtual void v0();
    virtual void v1();
    virtual void Free(void*);
    void* p; int size; int used;
};
ArrayC g_kWaterDisplacementList_0; // 0xfba020
ArrayC g_kWaterDisplacementList_1; // 0xfba030
struct PlainA { PlainA() {} virtual ~PlainA() {} int data; };
PlainA g_kDefaultDCB990; // 0xfbffd0
struct PlainB { PlainB() {} virtual ~PlainB() {} int data; };
PlainB g_iMeshDefaultDataBlock; // 0xfc7190
struct ThreadSlot { ThreadSlot() { index = TlsAlloc(); } ~ThreadSlot() { TlsFree(index); } unsigned long index; };
ThreadSlot g_dwTlsIndex_01268108; // 0xfbd610
ThreadSlot g_uiLockHeldTlsIndex; // 0xfbd8c0
ThreadSlot g_pMonitorStream; // 0xfbdd80
ThreadSlot g_dwTlsIndex; // 0xfbe810
struct Pair { Pair() : a(0), b(0) {} int a; int b; };
struct Tasklet { Tasklet(int kind) { Initialize(kind); } virtual ~Tasklet() {} void Initialize(int); int data[8]; };
