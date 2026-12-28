// The game lock. The comment after each definition is the address of its start-up function.
struct Slot { ~Slot(); int data; };
struct ConstructRefPointerArray_Lock { ConstructRefPointerArray_Lock(int, int); virtual ~ConstructRefPointerArray_Lock() { Free(slots); } static void Free(Slot* old) { delete[] old; Nothing(); } static void Nothing() { int a; } Slot* slots; int data[3]; };
struct GameLock : ConstructRefPointerArray_Lock { GameLock(int a, int b) : ConstructRefPointerArray_Lock(a, b) { int c[4]; } virtual void x1(); };
GameLock g_kGarbageObjectArray(0, 1000); // 0xfbbb00
