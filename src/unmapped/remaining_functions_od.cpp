// Functions of the game that no other file has. The comment after each one is its address, then its symbol.
#include <string.h>
#include <windows.h>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
void* _memmove_00ec44d0(void*, const void*, unsigned int);
void* __memcpy(void* a0, const void* a1, unsigned int a2) { return _memmove_00ec44d0(a0, a1, a2); } // 0x401460
int _strcat_s(char*, unsigned int, const char*);
int strcat_s_00406d50(char* a0, unsigned int a1, const char* a2) { return _strcat_s(a0, a1, a2); } // 0x406d50
int __strnicmp(const char*, const char*, unsigned int);
int _mbsnicmp_004564f0(const char* a0, const char* a1, unsigned int a2) { return __strnicmp(a0, a1, a2); } // 0x4564f0
int __splitpath_s(const char*, char*, unsigned int, char*, unsigned int, char*, unsigned int, char*, unsigned int);
int SplitPath(const char* a0, char* a1, unsigned int a2, char* a3, unsigned int a4, char* a5, unsigned int a6, char* a7, unsigned int a8) { return __splitpath_s(a0, a1, a2, a3, a4, a5, a6, a7, a8); } // 0x462d40
int C3C2B0StrCmp(const char*, const char*);
int _mbsicmp_0046fd30(const char* a0, const char* a1) { return C3C2B0StrCmp(a0, a1); } // 0x46fd30
char* strstr_00ec7750(const char*, const char*);
char* AudStrStr(const char* a0, const char* a1) { return strstr_00ec7750(a0, a1); } // 0x4812f0
int acd100_memcpy_s_00ec7c66(void*, unsigned int, const void*, unsigned int);
int CopyMemoryChecked(void* a0, unsigned int a1, const void* a2, unsigned int a3) { return acd100_memcpy_s_00ec7c66(a0, a1, a2, a3); } // 0x4b7580
float floorf_00406ce0(float);
float floor_00406cc0(float a0) { return floorf_00406ce0(a0); } // 0x406cc0
float ceilf_004e4450(float);
float RoundScaledValue(float a0) { return ceilf_004e4450(a0); } // 0x4e4430
float CosineFloat(float);
float PFCos(float a0) { return CosineFloat(a0); } // 0x4e4470
float ArcCos_004f6e40(float);
float ComputeArcCos(float a0) { return ArcCos_004f6e40(a0); } // 0x5dc270
void _strcpy_s_00ec65a6(char*, unsigned int, const char*);
char* strcpy_s_00404d80(char* to, unsigned int size, const char* from) { _strcpy_s_00ec65a6(to, size, from); return to; } // 0x404d80
double Sine(double); double ArcCosine(double);
float SinFloat(float x) { return (float)Sine(x); } // 0x4e44d0
float ArcCos(float x) { return (float)ArcCosine(x); } // 0x4f6e40 ?ArcCos
unsigned int SpanIndex(unsigned int a, unsigned int b) { return a < b ? a : b; } // 0x42f5a0
class TESForm { public: virtual void v0(); };
class BGSDehydrationStage : public TESForm { public: bool CompareAllComponents(TESForm*); void* GetHeader_00500940(); bool TESForm_Compare(TESForm* form); };
bool BGSDehydrationStage::TESForm_Compare(TESForm* form)
{
    BGSDehydrationStage* other = dynamic_cast<BGSDehydrationStage*>(form);
    if (!other) return true;
    if (CompareAllComponents(other)) return true;
    if (memcmp(GetHeader_00500940(), other->GetHeader_00500940(), 8)) return true;
    return false;
} // 0x401480
struct DestroySettingStringMap_B_00000000 { virtual ~DestroySettingStringMap_B_00000000(); };
struct DestroySettingMap_Class : DestroySettingStringMap_B_00000000 { virtual ~DestroySettingMap_Class(); };
DestroySettingMap_Class::~DestroySettingMap_Class() {} // 0x404da0 ??1F_00404da0
struct NiTMap_TESObjectREFR_bool_B_00000000 { NiTMap_TESObjectREFR_bool_B_00000000(); virtual ~NiTMap_TESObjectREFR_bool_B_00000000(); };
NiTMap_TESObjectREFR_bool_B_00000000::NiTMap_TESObjectREFR_bool_B_00000000() {} // 0x42f540 ??_GB_00000000_0042fe80
struct Reset_Class { Reset_Class(); virtual void v(); void BSSimpleArray_float_1024_InitialSetup(int, int); };
Reset_Class::Reset_Class() { BSSimpleArray_float_1024_InitialSetup(0, 0); } // 0x42f570
void* BuildFileList(const char*, const char*, int, int);
struct L_ { void* MakeList(const char* a, const char* b, int c); };
void* L_::MakeList(const char* a, const char* b, int c) { return BuildFileList(a, b, 1, c); } // 0x447300
struct Collection { virtual void v0(); virtual void Add(void*); };
Collection* GetCollection_Class();
struct ConstructTwoFieldRecord_00404950 { ConstructTwoFieldRecord_00404950(const char*, int); virtual ~ConstructTwoFieldRecord_00404950(); int a; int b; };
struct ConstructIntSetting_Class : ConstructTwoFieldRecord_00404950 { ConstructIntSetting_Class(const char* name, int value); virtual ~ConstructIntSetting_Class(); };
ConstructIntSetting_Class::ConstructIntSetting_Class(const char* name, int value) : ConstructTwoFieldRecord_00404950(name, value) { GetCollection_Class()->Add(this); } // 0x45cfe0
struct Model { int GetModelLength(); const char* TESModel_GetModel(); int data[3]; };
struct Armor { char pad[0x8c]; Model models[2]; const char* GetIconPathForSex(int i); };
const char* Armor::GetIconPathForSex(int i) { if (!models[i].GetModelLength() && i == 1) i = 0; return models[i].TESModel_GetModel(); } // 0x481230
struct Icon { int GetModelPathLength_004812d0(); const char* GetMessageIconTextureName(); int head; Model model; int GetModelPathLength(); };
struct Icons { char pad[0xa4]; Icon icons[2]; const char* GetIconTextureNameForSex(int i); };
const char* Icons::GetIconTextureNameForSex(int i) { if (!icons[i].GetModelPathLength_004812d0() && i == 1) i = 0; return icons[i].GetMessageIconTextureName(); } // 0x481280
int Icon::GetModelPathLength() { return model.GetModelLength(); } // 0x4812d0 ?GetModelPathLength
bool TESForm_QEndianSwapOnSave(); void AddChunkData(unsigned int, void*, unsigned int);
struct Pair_ { void Endian(); int second; int first; };
struct Large { int GetFormID(); }; struct Held { void WriteToChunk(); };
struct Owner { int first; Large* items; Held* held; void RunItemMethod(); };
void Owner::RunItemMethod()
{
    Pair_ pair;
    pair.first = first;
    pair.second = items->GetFormID();
    if (TESForm_QEndianSwapOnSave()) pair.Endian();
    AddChunkData(0x4f544e43, &pair, 8);
    if (TESForm_QEndianSwapOnSave()) pair.Endian();
    if (held) held->WriteToChunk();
} // 0x481310
struct Entry;
struct Node { Entry** GetItem_Class_006815c0(); Node* BSstrcat_00726070(); bool IsInList_005f65d0(Entry**); int data; };
struct Head { int head; };
struct Answer : Head, Node { bool CheckQueryEntry(Entry* item, bool deep, bool land); bool CheckQueryEntry_004f6e60(Entry* item, bool deep, bool land); };
struct Entry { virtual void v0(); virtual void* Land(); bool IsLandTexture(); Answer* GetPrevPath_005f36f0(); };
bool Answer::CheckQueryEntry(Entry* item, bool deep, bool land)
{
    if (!item) return false;
    if (IsInList_005f65d0(&item)) return true;
    if (!deep && !land) return false;
    Node* node = this;
    while (node && *node->GetItem_Class_006815c0())
    {
        if (deep || (land && (*node->GetItem_Class_006815c0())->Land() && (*node->GetItem_Class_006815c0())->IsLandTexture()))
        {
            if ((*node->GetItem_Class_006815c0())->GetPrevPath_005f36f0()->CheckQueryEntry_004f6e60(item, deep, land)) return true;
        }
        node = node->BSstrcat_00726070();
    }
    return false;
} // 0x4f6e60 ?CheckQueryEntry
struct Stage { int pad[7]; void* spell; void SetSpell(void* s); };
void Stage::SetSpell(void* s) { spell = s; } // 0x50f9a0
bool ParseParameters(void*, void*, void*, void*, void*, void*, void*, float*, int*);
float asin_004b5510(float); float PFSin(float); float ComputeArcCos_005dc270(float); float PFCos_004e4470(float); float atan_005dc330(float); float tan_0057dd70(float);
bool RunScriptCommandA(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, double* result, void* a7)
{
    float value = 0.0f;
    int inverse = 0;
    if (!ParseParameters(a0, a1, a7, a2, a3, a4, a5, &value, &inverse)) return false;
    if (inverse)
    {
        if (value < -1.0) value = -1.0f;
        if (value > 1.0) value = 1.0f;
        *result = asin_004b5510(value) * 57.2957763671875;
    }
    else
    {
        *result = PFSin((float)(value * 0.01745329238474369));
    }
    return true;
} // 0x5dc0f0
bool RunScriptCommandB(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, double* result, void* a7)
{
    float value = 0.0f;
    int inverse = 0;
    if (!ParseParameters(a0, a1, a7, a2, a3, a4, a5, &value, &inverse)) return false;
    if (inverse)
    {
        if (value < -1.0) value = -1.0f;
        if (value > 1.0) value = 1.0f;
        *result = ComputeArcCos_005dc270(value) * 57.2957763671875;
    }
    else
    {
        *result = PFCos_004e4470((float)(value * 0.01745329238474369));
    }
    return true;
} // 0x5dc1b0
bool RunScriptCommandC(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, double* result, void* a7)
{
    float value = 0.0f;
    int inverse = 0;
    if (!ParseParameters(a0, a1, a7, a2, a3, a4, a5, &value, &inverse)) return false;
    if (inverse)
    {
        *result = atan_005dc330(value) * 57.2957763671875;
    }
    else
    {
        *result = tan_0057dd70((float)(value * 0.01745329238474369));
    }
    return true;
} // 0x5dc290

struct Process { void IgnoreEightArguments(int, int, int, int, int, int, int, int); };
void Process::IgnoreEightArguments(int, int, int, int, int, int, int, int) {} // 0x8d0420
struct Topic { int head; Node node; Node* GetCurrentPackageData(); };
Node* Topic::GetCurrentPackageData() { return node.BSstrcat_00726070(); } // 0x8d0430
struct Pool { void Deallocate(void*); };
extern Pool g_memoryManager_011f6238;
struct Block { virtual void v0(); virtual void v1(); virtual int Size(int*, int); };
struct Heap { Heap(); virtual ~Heap() {} virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(int, int);
    static void operator delete(void* p) { g_memoryManager_011f6238.Deallocate(p); }
    int OutputBlockInfo(Block* block, int); int GetBlockSizeFromHeader(int* p, int); int ScalarDeletingDestructor(int size); int ReturnZero(int); };
Heap::Heap() {} // 0xaa7840 ??_GHeap
int Heap::OutputBlockInfo(Block* block, int) { if (!block) return 0; int size = 0; return block->Size(&size, 4); } // 0xaa7740
int Heap::GetBlockSizeFromHeader(int* p, int) { int* head = p; head = head - 1; return *head; } // 0xaa7780
int Heap::ScalarDeletingDestructor(int size) { return v9(size, 0) + 4; } // 0xaa77b0
int Heap::ReturnZero(int) { return 0; } // 0xaa7890
struct DestroyZeroOverheadHeap_B_00000000 { DestroyZeroOverheadHeap_B_00000000(); virtual ~DestroyZeroOverheadHeap_B_00000000(); static void operator delete(void* p) { g_memoryManager_011f6238.Deallocate(p); } };
DestroyZeroOverheadHeap_B_00000000::DestroyZeroOverheadHeap_B_00000000() {} // 0xaa77e0 ??_GB_00000000_00aa74c0
struct Initialize_00aa8da0 { Initialize_00aa8da0(unsigned int, unsigned int, const char*, unsigned int); virtual ~Initialize_00aa8da0(); void InitializeSlots(); void Clear(); char data[0x20ec]; };
struct Fake : Initialize_00aa8da0 { Fake(unsigned int, unsigned int, const char*, bool); virtual ~Fake(); bool own; bool closed; };
Fake::Fake(unsigned int a, unsigned int b, const char* name, bool c) : Initialize_00aa8da0(a, b, name, 0x10000) { own = c; closed = false; InitializeSlots(); } // 0xaa78a0 ??0Fake
Fake::~Fake() { Clear(); closed = true; } // 0xaa7930 ??1Fake
struct Request { Request() : file(0), kind(0), buffer(0), state(0) {} void* file; int kind; int unused; const void* buffer; unsigned int size; int state; unsigned int result; };
void CompleteJob(Request*);
unsigned int _access_s_00aa8610(const void* buffer, unsigned int, unsigned int size, void* file) { Request r; r.kind = 2; r.file = file; r.buffer = buffer; r.size = size; CompleteJob(&r); return r.result; } // 0xaa8610
unsigned int WriteBytesToFile(const void* buffer, unsigned int, unsigned int size, void* file) { Request r; r.kind = 3; r.file = file; r.buffer = buffer; r.size = size; CompleteJob(&r); return r.result; } // 0xaa8660
struct Init_B_00000000 { ~Init_B_00000000(); int data; };
struct DestroyBSAudio_Class { virtual ~DestroyBSAudio_Class(); int data[4]; Init_B_00000000 timer; };
DestroyBSAudio_Class::~DestroyBSAudio_Class() {} // 0xad7000 ??1F_00ad7000
struct ClearActionsAndFreeBuffer_B_00000000 { ClearActionsAndFreeBuffer_B_00000000(); ~ClearActionsAndFreeBuffer_B_00000000(); int data; };
void ClearActionsAndFreeBuffer() { static ClearActionsAndFreeBuffer_B_00000000 g_uiSearchValueTrait; static ClearActionsAndFreeBuffer_B_00000000 g_uiInsertValueTrait; } // 0xfda290 ??__Fg_011f3374
// 0xfda2a0 ??__Fg_011f338c
struct Lock { Lock(); ~Lock() { DeleteCriticalSection(&section); } CRITICAL_SECTION section; };
void use_lock() { static Lock g_kHeapCleanUpCriticalSection; static Lock g_kPoolCheckCriticalSection; static Lock g_kCallbackCriticalSection; } // 0xfdb2a0 ??__Fg_011f6bb8
// 0xfdb2b0 ??__Fg_011f6bd4
// 0xfdc3f0 ??__Fg_011f8254
struct IMemoryHeap_B_00000000 { IMemoryHeap_B_00000000(); ~IMemoryHeap_B_00000000(); int data; };
void IMemoryHeap_ScalarDeletingDestructor() { static IMemoryHeap_B_00000000 g_kIdvRandom; } // 0xfdc740 ??__Fg_011f8f04
struct Counted { virtual void v0(); virtual void Delete(); volatile long count; void Release() { if (!InterlockedDecrement(&count)) Delete(); } };
struct Pointer { Pointer(); ~Pointer() { if (p) p->Release(); } Counted* p; };
void use_pointer() { static Pointer g_spNullRefObject; } // 0xfdd690 ??__Fg_01202e14
void* Runtime_AllocateElementArray52Checked(int, void*);
struct Alloc { Alloc(int); void* allocate(int n); };
Alloc::Alloc(int) {} // 0x65de30 ??0Alloc
void* Alloc::allocate(int n) { return Runtime_AllocateElementArray52Checked(n, 0); } // 0x65de40 ?allocate@
