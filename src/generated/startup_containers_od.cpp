// String maps, faders, archives and the colour setting of the game. The comment after each definition is the address of its start-up function.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
void NiFree(void*); void FreeDecompressedBuffer(void*);
struct ConstructPointerArray_Array { ConstructPointerArray_Array(unsigned short, unsigned short); virtual ~ConstructPointerArray_Array() { void* old = data; NiFree(old); } void* data; int size; };
struct ArrayA : ConstructPointerArray_Array { ArrayA(unsigned short a, unsigned short b) : ConstructPointerArray_Array(a, b) { int c; } };
ArrayA g_menuByClassArray(0, 1); // 0xfb3e60
struct Winds { Winds() { int a[7]; count = 0; data = 0; Resize(4); } ~Winds() { count = 0; void* old = data; FreeDecompressedBuffer(old); data = 0; } void Resize(int); unsigned short count; void* data; };
Winds g_kWindGroupsB08050; // 0xfb8cc0
struct Counted { virtual void v0(); virtual void Delete(); volatile long count; void AddRef() { InterlockedIncrement(&count); } void Release() { if (!InterlockedDecrement(&count)) Delete(); } };
struct Big { char data[344]; Counted counted; };
struct Pointer { Pointer(Big* b = 0) : p(b) { if (p) p->counted.AddRef(); } ~Pointer() { if (p) p->counted.Release(); } Big* p; };
Pointer g_activeFile; // 0xfb85e0
struct GetItem_Row { GetItem_Row(); int data[3]; };
struct ConstructXmlStorageStringMap_Strings_00a1e900 { ConstructXmlStorageStringMap_Strings_00a1e900(int); virtual ~ConstructXmlStorageStringMap_Strings_00a1e900(); int size; void* table; int count; };
struct S1 : ConstructXmlStorageStringMap_Strings_00a1e900 { S1(int n) : ConstructXmlStorageStringMap_Strings_00a1e900(n) {} virtual void x1(); };
struct S2 : S1 { S2(int n, bool c) : S1(n), copy(c) {} virtual void x2(); bool copy; };
struct S3 : S2 { S3(int n) : S2(n, true) { int a; int b; int c; } virtual void x3(); };
struct GlobalS { GlobalS() : map(37) {} ~GlobalS() { int a[7]; } S3 map; };
GlobalS g_kXMLStorageMap; // 0xfb3dc0
struct ConstructSizedHashMap_Strings_00a1ec70 { ConstructSizedHashMap_Strings_00a1ec70(int); virtual ~ConstructSizedHashMap_Strings_00a1ec70(); int size; void* table; int count; };
struct R1 : ConstructSizedHashMap_Strings_00a1ec70 { R1(int n) : ConstructSizedHashMap_Strings_00a1ec70(n) {} virtual void x1(); };
struct R2 : R1 { R2(int n, bool c) : R1(n), copy(c) {} virtual void x2(); bool copy; };
struct R3 : R2 { R3(int n) : R2(n, true) { int a; int b; int c; } virtual void x3(); };
struct GlobalR { GlobalR() : map(37) {} ~GlobalR() { int a[7]; } R3 map; };
GlobalR g_kXMLBuildStorageMap; // 0xfb3e10
struct NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_int_NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_int_M { NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_int_NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_int_M(int); ~NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_int_NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_int_M(); virtual void x0(); int size; void* table; int count; };
struct NiTStringTemplateMap_NiTPointerMap_char_const_int_int : NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_int_NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_int_M { NiTStringTemplateMap_NiTPointerMap_char_const_int_int(int n) : NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_int_NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_int_M(n) {} ~NiTStringTemplateMap_NiTPointerMap_char_const_int_int(); virtual void x1(); };
struct T1 : NiTStringTemplateMap_NiTPointerMap_char_const_int_int { T1(int n, bool c) : NiTStringTemplateMap_NiTPointerMap_char_const_int_int(n), copy(c) {} virtual void x2(); bool copy; };
struct Init_GO { Init_GO(int); ~Init_GO(); int data; };
void EnsureINISettingCollection();
struct Collection { virtual void v0(); virtual void Add(void*); virtual void Remove(void*); };
extern Collection* g_pINISettingCollection;
inline Collection* Settings() { int a; int b; EnsureINISettingCollection(); return g_pINISettingCollection; }
struct Rgba { Rgba(int r, int g, int b, int a) { value = a << 24; value |= (b & 0xff) << 16; value |= (g & 0xff) << 8; value |= r & 0xff; } unsigned int value; };
struct Setting0 { Setting0(const char* n, const Rgba& v) { int a; name = n; value = v.value; } virtual ~Setting0(); unsigned int value; const char* name; };
struct Setting1 : Setting0 { Setting1(const char* n, const Rgba& v) : Setting0(n, v) { Settings()->Add(this); } virtual ~Setting1() { int a; int b; Settings()->Remove(this); } };
extern const char str_RDebugTextColorMenu[];
Setting1 g_kDebugTextColorSetting(str_RDebugTextColorMenu, Rgba(255, 233, 251, 255)); // 0xfb3560
struct ArchivePtr_ArchivePtr_Handle_00afc720 { ArchivePtr_ArchivePtr_Handle_00afc720(); ~ArchivePtr_ArchivePtr_Handle_00afc720(); int p; };
struct ArchivePtr_ArchivePtr_Archive_00afc720
{
    ArchivePtr_ArchivePtr_Archive_00afc720();
    ArchivePtr_ArchivePtr_Archive_00afc720(Big* b) : p(b) { if (p) p->counted.AddRef(); }
    ~ArchivePtr_ArchivePtr_Archive_00afc720();
    Big* p;
};
ArchivePtr_ArchivePtr_Archive_00afc720 g_files[2][9] = {{0}}; // 0xfb8630
struct NiTStringTemplateMap_NiTPointerMap_char_const_int_int_NC_00a0d2a0;
struct NA : NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_int_NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_int_M { NA(int n) : NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_int_NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_int_M(n) {} virtual void x1(); };
struct NB : NA { NB(int n, bool c) : NA(n), copy(c) {} virtual void x2(); bool copy; };
struct NiTStringTemplateMap_NiTPointerMap_char_const_int_int_NC_00a0d2a0 : NB { NiTStringTemplateMap_NiTPointerMap_char_const_int_int_NC_00a0d2a0(int n) : NB(n, true) {} virtual ~NiTStringTemplateMap_NiTPointerMap_char_const_int_int_NC_00a0d2a0(); virtual void x3(); };
struct ND : NiTStringTemplateMap_NiTPointerMap_char_const_int_int_NC_00a0d2a0 { ND(int n) : NiTStringTemplateMap_NiTPointerMap_char_const_int_int_NC_00a0d2a0(n) { int a; int b; int c; } virtual ~ND() { int a[7]; } virtual void x4(); };
ND g_kTextToTraitMap(257); // 0xfb3250
extern const char str_BlackDds[]; extern const char str_WhiteDds[];
struct ResetSub_Fader_00701500
{
    struct Four { int a; int b; int c; int d; };
    bool first; const char* name; int v[4]; Init_GO handle;
};
ResetSub_Fader_00701500 g_Object_011d8828[] = {{true, str_BlackDds, {}, 0}, {false, str_BlackDds, {}, 0}, {false, str_WhiteDds, {}, 0}}; // 0xf8c180
struct Slot { ~Slot(); int data; };
#include <map>
std::map<int, int> g_kBezierSplineCache; // 0xfb8f80
