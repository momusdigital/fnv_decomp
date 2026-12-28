
// src/staging/blk_00dc0000_o2_gs_ehsc_nogs_noehsc_variant.cpp - flag-variant unit created 2026-10-28 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /O2 /GS- /EHs-c- /Gy (unit src/staging/blk_00dc0000_o2.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/staging/blk_00dc0000_o2.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, o2 code style). Not a real source path: move functions to their real units once identified.
#include "../../include/layout_support.h"
#include "../../include/hkArray.h"
#include "../../include/hkBool.h"
#include "../../include/hkLargeBlockAllocator.h"
#include "../../include/hkMemoryRouter.h"
struct AssignFromSource_struct
{
    void __thiscall AssignFromSource(const void* p);
};
struct SetValues_Class
{
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    unsigned int m_1c;
    unsigned int m_20;
    unsigned int m_24;
    unsigned int m_28;
    unsigned int m_2c;
    unsigned int m_30;
    unsigned int m_34;
    void __thiscall SetValues(const unsigned int* p);
};
struct CopySixInts_Class
{
    int a;
    int b;
    int c;
    int d;
    int e;
    int f;
    int g;
    int h;
    int i;
    int j;
    void __thiscall CopySixInts(const int* p);
};
struct SumListValues_Class
{
    int m_field;
    int SumListValues();
};
template <class K, class V, class O> class HashEntryTable
{
  public:
    void clear();
};
template <class K> struct KeyMarker
{
};
struct ClearContainer_Class
{
    void ClearContainer();
};
extern "C" void __cdecl hkpConstraintConstructionKit_computeConstraintInfo(int* commands, int* info);
struct hkpGenericConstraintDataScheme
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    hkpGenericConstraintDataScheme* __thiscall hkpGenericConstraintDataScheme_hkpGenericConstraintDataScheme(int f);
};
struct hkpMoppCompiler_enableInterleavedBuilding_Class
{
    void __thiscall hkpMoppCompiler_enableInterleavedBuilding(unsigned char value);
};
extern int hkBaseObject_vtable;
struct ResetToBaseObject_Class
{
    int m_00;
    int m_04;
    int m_08;
    void ResetToBaseObject();
};
struct hkpShapeDisplayBuilder_hkpShapeDisplayBuilderEnvironment_hkpShapeDisplayBuilderEnvironment_Class
{
    int m_00;
    int m_04;
    hkpShapeDisplayBuilder_hkpShapeDisplayBuilderEnvironment_hkpShapeDisplayBuilderEnvironment_Class* hkpShapeDisplayBuilder_hkpShapeDisplayBuilderEnvironment_hkpShapeDisplayBuilderEnvironment();
};
struct setWeldingInfo_Class
{
    void SetTableValue(int arg1, unsigned short value);
};
struct CountArray
{
    int m_00;
    int m_04;
    int m_08;
    void __thiscall EnsureCapacity(void* p, int n);
};
void* __cdecl _D1A0E0GetMemoryRouter();
struct hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long* reserve();
};
struct CallSlot4AndReturnSelf_vt
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(int, int);
};
struct CallSlot4AndReturnSelf_Class
{
    int m_00;
    int m_04;
    CallSlot4AndReturnSelf_vt* m_08;
    CallSlot4AndReturnSelf_Class* CallSlot4AndReturnSelf(int arg);
};
struct ReturnSelf_Class
{
    void __thiscall m(int);
};
void __cdecl ForwardToEmbeddedMember(void* a, void* b);
struct detectFormat_Lock
{
    ~detectFormat_Lock();
};
void __cdecl DestroyEmbeddedLock(char* p);
extern int EntitySelector_hkpSaveContactPointsUtil_vtable[];
extern void __cdecl _Deallocate(void* p);
struct InitializeAndMaybeFree_Class
{
    void* m_ppVirtualMethodTable;
    InitializeAndMaybeFree_Class* __thiscall InitializeAndMaybeFree(int flags);
};
struct DDA7C0OStream
{
    void __thiscall writeInt32(unsigned int);
};
struct WriteUInt32Triple_Class
{
    void __thiscall WriteUInt32Triple(const unsigned int* p);
};
struct D2B3D0Map
{
    void clear();
};
struct ClearMapAt20_Class
{
    void __thiscall Clear_Thunk(int arg);
};
extern int hkpShapeDisplayBuilder_vtable;
struct hkpShapeDisplayBuilder_hkpShapeDisplayBuilder_Class
{
    void* m_vt;
    unsigned short m_02;
    unsigned short m_04;
    unsigned short m_06;
    unsigned short m_08;
    void* m_0c;
    void* m_10;
};
hkpShapeDisplayBuilder_hkpShapeDisplayBuilder_Class* __fastcall hkpShapeDisplayBuilder_hkpShapeDisplayBuilder(hkpShapeDisplayBuilder_hkpShapeDisplayBuilder_Class* self, int, const void* src);
int __stdcall ReturnArgument(int a1);
extern int g_kHostLayoutRules;
struct hkStructureLayout_hkStructureLayout_Class
{
    int m_00;
    hkStructureLayout_hkStructureLayout_Class* hkStructureLayout_hkStructureLayout();
};
void __stdcall hkIArchive_readArrayGeneric(float* array, int elemsize, int arraySize);
float hkIArchive_readFloat32();
struct ArrayBlock
{
    unsigned int* values;
    int size;
    unsigned int reservedAndFlags;
};
struct AllocatorState
{
    int unk00, unk04, unk08, unk0C;
    void* pool;
    void* GetPool() const
    {
        return pool;
    }
};
extern "C" AllocatorState* __cdecl hkMemoryRouter_getInstance();
extern "C" void __cdecl hkArrayUtil__reserve(void*, ArrayBlock*, int, int);
struct ArrayHost
{
    int unk00, unk04, unk08;
    ArrayBlock array;
    void ResizeArray(int n);
};
struct hkIstream_Interface
{
    virtual void isOk_00();
    virtual void isOk_01();
    virtual void isOk_02();
    virtual void isOk_03(unsigned char* value);
};
struct hkIstream_View
{
    int unk00;
    int unk04;
    hkIstream_Interface* unk08;

    unsigned char* __thiscall hkIstream_isOk(unsigned char* value);
};
struct Target
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void Forward(int a);
};
struct ForwardToFlagTarget_Class
{
    int unk00;
    int unk04;
    Target* m_pFlagTarget;
    void ForwardToFlagTarget(int a);
};
struct hkIstream_Manager
{
    virtual void hkIstream_Construct_v0();
    virtual void hkIstream_Construct_v1();
    virtual void hkIstream_Construct_v2();
    virtual int hkIstream_Construct_v3(int* value);
};
struct hkIstream_Class
{
    void* unk00;
    unsigned short unk04;
    unsigned short unk06;
    int unk08;

    int* __thiscall hkIstream_ctor(int* fname);
};
extern int hkIstream_vtable;
extern hkIstream_Manager* g_pkFileSystemCD1;
extern int hkpNamedMeshMaterialClass; // src: XBOX_RETAIL_PDB 0x01269bb4 (old: g_01269bb4/g_unk01269bb4)
int* __cdecl GetNamedMeshMaterialClass();
extern int hkpMeshMaterialClass;
int* __cdecl Runtime_GethkpMeshMaterialClassAddress();
struct cleanupLoadedObjecthkpBreakableConstraintData_Class
{
    virtual void m_v00(int arg);
};
void __cdecl cleanupLoadedObjecthkpBreakableConstraintData(cleanupLoadedObjecthkpBreakableConstraintData_Class* pObject);
extern int hkpBreakableConstraintDataClass; // src: XBOX_RETAIL_PDB 0x01269c44 (old: DAT_01269c44/g_01269c44)
int __cdecl GetBreakableConstraintDataClass();
struct ConstructBreakableConstraintOnLoad_Class
{
    void __thiscall ConstructBreakableConstraintOnLoad(unsigned int value);
};
void __cdecl finishLoadedObjecthkpBreakableConstraintData(ConstructBreakableConstraintOnLoad_Class* object, unsigned int value);
struct GetPackedValue_Class
{
    unsigned char unk00;
    unsigned char unk01;
    unsigned char unk02;
    unsigned char unk03;
    unsigned char unk04;
    unsigned int GetPackedValue();
};
extern float kFloat_0p1_0101e2bc;
extern float kFloat_0p05_010181bc;
extern float kFloat_0p2_0101df44;
struct hkpMoppSplitter_hkpMoppSplitParams_hkpMoppSplitParams_Class
{
    float m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    unsigned char m_14;
    hkpMoppSplitter_hkpMoppSplitParams_hkpMoppSplitParams_Class* hkpMoppSplitter_hkpMoppSplitParams_hkpMoppSplitParams(int mode);
};
// hkpMoppCostFunction_hkpMoppSplitCostParams_hkpMoppSplitCostParams: initialises six float members of the object: five of them to
// 1.0 and the last one to the global float constant kFloat_0p5_01016248; returns the
// object pointer.
extern float kFloat_0p5_01016248;
struct hkpMoppCostFunction_hkpMoppSplitCostParams_hkpMoppSplitCostParams_Class
{
    float m_f00;
    float m_f04;
    float m_f08;
    float m_f0c;
    float m_f10;
    float m_f14;
    void* hkpMoppCostFunction_hkpMoppSplitCostParams_hkpMoppSplitCostParams(int arg);
};
extern void* hkpMoppCostFunction_vtable;
struct hkpMoppCostFunction_hkpMoppSplitCostParams_hkpMoppSplitCostParams_component
{
    void hkpMoppCostFunction_hkpMoppSplitCostParams_hkpMoppSplitCostParams(int value);
};
struct ConstructMoppCostFunction_Class
{
    void** vftable;
    short unk04;
    short enabled06;
    hkpMoppCostFunction_hkpMoppSplitCostParams_hkpMoppSplitCostParams_component component08;

    ConstructMoppCostFunction_Class(const int* data);
    void CopySixInts(const int* data);
};
unsigned char* __cdecl LessThan(unsigned char* output, const unsigned int* left, const unsigned int* right);
unsigned char* __cdecl CompareLessThan(unsigned char* outValue, unsigned int left, unsigned int right);
// Constructor for the object handled by Init.
//
// The class holds a run of scalar members; every one of them is zeroed by the
// constructor except m_iUninitialised08, which is left for the caller to fill
// in later.  The ten members cleared through the initialiser list are stored
// first (in declaration order), the two cleared in the constructor body are
// stored afterwards.
struct Init_Class
{
    int m_i00;
    int m_i04;
    int m_i08;
    int m_i0c;
    int m_i10;
    int m_i14;
    int m_i18;
    int m_i1c;
    int m_i20;
    int m_i24;
    int m_i28;
    int m_i2c;
    int m_i30;
    Init_Class();
};
struct GetUsedMemory_Node
{
    int m_00;
    GetUsedMemory_Node* m_next;
    int m_08;
    int m_0c;
    unsigned char* m_pRayStart;
    unsigned char* m_kRayEnd;
};
struct GetUsedMemory_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    int unkA0;
    GetUsedMemory_Node m_kNode;
    void _makeTopValid();
    unsigned int GetUsedMemory();
};
struct AllMatch_Ret
{
    bool v;
    AllMatch_Ret()
    {}
};
struct AllMatch_Class
{
    bool __thiscall IsValidChunk(int v);
    AllMatch_Ret __thiscall AllMatch(const int* arr, int n);
};
extern int hkLargeBlockAllocator_vtable;
// Object built by Construct: it installs its own vtable, clears a couple
// of members and then hands the object over to InitializeFreeLists for a full reset.
struct SpawnedObject
{
    int* m_vptr;
    int m_04;
    int m_08;
    int m_0c;
    int* m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    int m_48;
    int m_4c;
    int m_50;
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    int m_64;
    int m_68;
    int m_6c;
    int m_70;
    int m_74;
    int m_78;
    int m_7c;
    int m_80;
    int m_84;
    int m_88;
    int m_8c;
    int m_90;
    int m_94;
    int m_98;
    int m_9c;
    int m_a0;
    int* m_a4;
    int* m_a8;
    int m_ac;
    int m_b0;
    int m_b4;
    int m_b8;
    int m_bc;
    int m_c0;
    void InitializeFreeLists();
    SpawnedObject* Construct(int value);
};
// src: HAVOK_LIB 0x00dd7f10
void SpawnedObject::InitializeFreeLists()
{
    m_c0 = 0;
    m_bc = 0;
    m_08 = 0;
    m_0c = 0;
    m_18 = 0;
    m_1c = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_2c = 0;
    m_30 = 0;
    m_34 = 0;
    m_38 = 0;
    m_3c = 0;
    m_40 = 0;
    m_44 = 0;
    m_48 = 0;
    m_4c = 0;
    m_50 = 0;
    m_54 = 0;
    m_58 = 0;
    m_5c = 0;
    m_60 = 0;
    m_64 = 0;
    m_68 = 0;
    m_6c = 0;
    m_70 = 0;
    m_74 = 0;
    m_78 = 0;
    m_7c = 0;
    m_80 = 0;
    m_84 = 0;
    m_88 = 0;
    m_8c = 0;
    m_90 = 0;
    m_94 = 0;
    m_9c = 0;
    m_14 = 0;
    m_a0 = 3;
    m_10 = (int*)&m_9c;
    m_a8 = (int*)&m_a4;
    m_a4 = (int*)&m_a4;
}
struct resetX_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int m_10;
    void ClearField10();
};
void __cdecl hkReferencedObject_addReference();
struct hkIstream_hkIstream_Class_00dcc130
{
    int* m_vtbl;
    unsigned short unk04;
    unsigned short enabled06;
    int unk08;
    int* __thiscall hkIstream_hkIstream(int* value);
};
struct ReadSignedShort_Class
{
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    ReadSignedShort_Class* __thiscall ReadSignedShort(unsigned short* out);
};
struct IniTokenStream
{
    void* m_vt;
};
extern "C" void ReadIniLine(void);
// src: HAVOK_LIB 0x00dcc240
static __declspec(noinline) unsigned short readInteger64(IniTokenStream* stream, unsigned char* negative)
{
    *negative = 0;
    ReadIniLine();
    return (unsigned short)(int)(stream != 0);
}
extern void(__stdcall* g_pEnterCriticalSection)(int*);
extern void(__stdcall* __imp__LeaveCriticalSection_00fdf100)(int*);
struct Lock_dd9
{
    int unk;
    int unkCur;
    int unkValue;
    int unk0c;
    int uNewnk;
    int uTmpnk;
    int* m_pkCriticalSection;
    int hkProcessFactory_getProcessId(int name);
    int InvokeRecord(int tag, int contexts);
    int hkProcessFactory_createProcess(int iKey, int contexts);
};
extern int hkDisplaySerializeOStream_vtable;
struct Bool1
{
    char v;
    Bool1(char x) : v(x)
    {}
};
struct ConstructArrayStreamOwner_Base
{
    void* vft;
    void __thiscall ConstructArrayStreamOwner_Class(int a, Bool1 b);
};
struct ConstructDisplaySerializeOStream_Class : ConstructArrayStreamOwner_Base
{
    ConstructDisplaySerializeOStream_Class(int a);
};
struct readInteger64_Reader
{
    int unk00;
    int unk04;
    unsigned short unk08;
};
struct ReadSignedValue_Class
{
    unsigned int m_00;
    unsigned int m_04;
    readInteger64_Reader* m_08;

    ReadSignedValue_Class* __thiscall ReadSignedValue(unsigned short* result);
};
extern "C" void __cdecl SkipWhitespace(void);
// src: HAVOK_LIB 0x00dcc240
static __declspec(noinline) unsigned short readInteger64(unsigned char* ok, readInteger64_Reader* reader)
{
    *ok = 0;
    SkipWhitespace();
    return reader->unk08;
}
typedef __int64 FNVInt64;
struct ParseSignedInt_Reader
{
    virtual int read(int count);
    virtual int charAt(int pos);
};
struct ParseSignedInt_Handle
{
    ParseSignedInt_Reader* reader;
};
struct ParseSignedInt_Class
{
    int unk00;
    int unk04;
    ParseSignedInt_Handle unk08;

    ParseSignedInt_Class* __thiscall ParseSignedInt(FNVInt64* out);
};
static __declspec(noinline) FNVInt64 ParseSignedInt_ParseInt(ParseSignedInt_Handle h, unsigned char* neg)
{
    *neg = 0;
    ParseSignedInt_Reader* reader = h.reader;
    int count = reader->charAt(0);
    if (count < 3)
        return 0;
    return (FNVInt64)reader->read(count);
}
// 0x00dcb1a0 reads the first int of each eight-byte table entry; no shared hkEntry type is defined.
struct FilterValueTableEntry
{
    int m_uiFilterValue;
    int m_04;
};
struct hkTableDCB1
{
    int m_00;
    int m_04;
    int m_08;
    FilterValueTableEntry* m_entries;
};
class hkOwnerDCB1;
struct hkRefDCB1
{
    const hkOwnerDCB1* m_pOwnerObject;
    int m_uiFilterValue;

    hkRefDCB1(const hkOwnerDCB1* pkOwner, int iValue) : m_pOwnerObject(pkOwner), m_uiFilterValue(iValue)
    {}
};
class hkOwnerDCB1
{
  public:
    int m_00;
    int m_04;
    int m_08;
    hkTableDCB1* m_table;

    hkRefDCB1 GetEntryRef(int iIndex) const;
};
struct hkStreamReader_Inner
{
    int __thiscall ReadChar();
};
static __declspec(noinline) int ReadUntilValue_Reset(hkStreamReader_Inner* stream)
{
    int count = 0;
    int c = stream->ReadChar();

    while (c != -1 && count < 4)
    {
        ++count;
        c = stream->ReadChar();
    }

    return count;
}
struct ReadUntilValue_Class
{
    int m_00;
    int m_04;
    hkStreamReader_Inner* m_08;

    int __thiscall ReadUntilValue(unsigned char* buffer, int length, signed char value);
};
void __cdecl nullsub_121();
void __cdecl nullsub_122();
void __cdecl EmptyStub_7();
struct Bool388
{
    unsigned char value;
    Bool388()
    {}
    Bool388(unsigned char v) : value(v)
    {}
};
struct Block388
{
    unsigned int previousSize, sizeAndFlags;
    unsigned char Flags() const
    {
        return reinterpret_cast<const unsigned char*>(&sizeAndFlags)[0];
    }
};
struct Allocator388
{
    unsigned int unk00, unk04, unk08;
    Block388* lower;
    Bool388 ValidateBlock(Block388* block);
};
static void SwapBytes(unsigned char* a, unsigned char* b);
extern "C" unsigned char* GetPtr();
void Caller(unsigned char* a);
namespace hkRouterDDFB {
extern "C" hkMemoryRouter& __cdecl hkMemoryRouter_getInstance() throw();
}
void __cdecl ResizeAudioStream(void* mem, void* array, int sizeElem);
struct hkPairDDFB
{
    void* m_object;
    void* m_key;

    hkPairDDFB(void* object, void* key) : m_object(object), m_key(key)
    {}
    static void* operator new(unsigned int, void* p) throw()
    {
        return p;
    }
};
class hkOwnerDDFB
{
  public:
    int unk00;
    int unk04;
    hkArray<hkPairDDFB> m_pairs;

    void AddPairIfKeyAbsent(void* object, void* key);
};
struct ForwardToMemberSlot6_Target
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
};
struct ForwardToMemberSlot6_Class
{
    int unk00;
    int unk04;
    int unk08;
    ForwardToMemberSlot6_Target* unk0C;

    void __thiscall CallTargetV6();
};
struct stub_cls
{
    int unk00;
    int unk04;
};
static stub_cls* volatile g_stub_self;
static int volatile g_stub_v;
static int volatile g_stub_out;
extern "C" int stub_val(void);
// src: HAVOK_LIB 0x00dcc3b0
static __declspec(noinline) float readFloat(int reader)
{
    g_stub_out = reader;
    stub_cls* s = g_stub_self;
    s->unk00 = s->unk04 + g_stub_v;
    return (float)s->unk00;
}
float stub_caller(void)
{
    return readFloat(stub_val());
}
class GetFloatValue_Class
{
  public:
    int unk00;
    int unk04;
    int m_08;

    GetFloatValue_Class* __thiscall GetFloatValue(float* out);
};
// ReadSignedInt: thiscall member returning this; parses an int through readInteger64
// (per-TU private convention: stream on the stack, sign-flag address in EAX),
// negates it when the flag byte is set, and stores it through the int* argument.
struct ReadSignedInt_Stream
{
    void* m_vt;
};
extern "C" void ReadIniLine(void);
// src: HAVOK_LIB 0x00dcc240
static __declspec(noinline) int readInteger64(ReadSignedInt_Stream* stream, unsigned char* negative)
{
    *negative = 0;
    ReadIniLine();
    return (int)(stream != 0);
}
struct ReadSignedInt_Class
{
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;

    ReadSignedInt_Class* __thiscall ReadSignedInt(int* out);
};
typedef __int64 FNVInt64;
struct ReadInt64_Reader
{
    virtual int read(int count);
    virtual int charAt(int pos);
};
struct ReadInt64_Handle
{
    ReadInt64_Reader* reader;
};
struct ReadInt64_Class
{
    int unk00;
    int unk04;
    ReadInt64_Handle unk08;

    ReadInt64_Class* __thiscall ReadInt64(FNVInt64* out);
};
static __declspec(noinline) FNVInt64 ReadInt64_ParseInt(ReadInt64_Handle h, unsigned char* neg)
{
    *neg = 0;
    ReadInt64_Reader* reader = h.reader;
    int count = reader->charAt(0);
    if (count < 3)
        return 0;
    return (FNVInt64)reader->read(count);
}
struct hkpMeshShape_Pool
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void ReturnMemory(void* p, int size);
};
struct hkpMeshShape
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    char* m_34;
    int m_38;
    int unk3C;
    ArrayBlock m_40;
    unsigned char m_4c;
    void hkpMeshShape_initWeldingInfo(int weldingType);
};
struct hkpMeshShape_Rec
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    char unk10;
    char unk11;
    short unk12;
    int unk14;
    int unk18;
    int unk1c;
    void* unk20;
    int unk24;
    void* unk28;
    int unk2c;
    int unk30;
    int unk34;
};
struct hkpMeshShape_Arr
{
    hkpMeshShape_Rec* m_data;
    int m_iElementCount;
    int m_cap;
};
extern "C" void __cdecl ResizeAudioStream(void*, hkpMeshShape_Arr*, int);
extern char g_vZero_01267e30;
struct hkpMeshShape_View
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    hkpMeshShape_Arr arr;
    hkpMeshShape_Rec* AddRecord(const hkpMeshShape_Rec* part);
};

#include <xmmintrin.h>
extern __m128 allBits;

// @fnv 0x00dd2fb0
// src: GUESS 0x00dd2fb0 (confidence: medium)
static __declspec(noinline) bool AreAllLanesMaskedSet_00dd2fb0(const __m128* a, const __m128* b)
{
    __m128 r = _mm_or_ps(_mm_andnot_ps(*a, allBits), *b);
    return _mm_movemask_ps(r) == 15;
}

volatile int g_in0, g_in1;
extern volatile int g_out;
void AreAllLanesMaskedSet()
{
    g_out = AreAllLanesMaskedSet_00dd2fb0((const __m128*)g_in0, (const __m128*)g_in1);
}

#include <xmmintrin.h>

struct Comparison4
{
    __m128 value;
};

// @fnv 0x00dd31b0
// src: GUESS 0x00dd31b0 (confidence: high)
static __declspec(noinline) Comparison4 CompareProductBelowZero(const __m128* l, const __m128* r)
{
    Comparison4 result;
    result.value = _mm_cmplt_ps(_mm_mul_ps(*l, *r), _mm_setzero_ps());
    return result;
}

extern const __m128 g_a, g_b;
void hcaller(const __m128* ca, const __m128* cb, __m128* cd)
{
    *cd = CompareProductBelowZero(ca, cb).value;
}
