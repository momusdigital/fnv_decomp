// Arrays of smart pointers and strings, from files compiled without C++ exceptions. The comment after each definition is the address of its start-up function.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern const char* ms_pcEmptyString_0109b220;
struct Counted { virtual void v0(); virtual void Delete(); void Release() { if (!InterlockedDecrement(&count)) Delete(); } volatile long count; };
struct Pointer { Pointer() throw() : p(0) {} ~Pointer() throw() { if (p) p->Release(); } Counted* p; };
Pointer g_apkPacketSlotObjects[256]; // 0xfc72e0
Pointer g_aspObjects_11f4514[10]; // 0xfb5820
struct Strings { Strings() throw() : p(ms_pcEmptyString_0109b220) {} ~Strings() throw() { if (p != ms_pcEmptyString_0109b220) InterlockedDecrement((volatile long*)(p - 8)); } const char* p; };
Strings ms_kTextureMapNames[10]; // 0xfb59a0
Strings ms_kTextureEffectNames[4]; // 0xfb6270
