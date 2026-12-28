// src/staging/blk_00dc0000_o2_rtm_variant.cpp - RTM variant unit created 2026-11-01 by rtm_route.py: community reworks of src/staging/blk_00dc0000_o2.cpp that match byte for byte only
// with VC9 RTM (cl 15.00.21022.08, the compiler the game was built with). Declarations copied from that unit's skeleton.


#include <windows.h>
#include "../../include/hkArray.h"
#include "../../include/hkBool.h"
#include "../../include/hkLargeBlockAllocator.h"
#include "../../include/hkMemoryRouter.h"
// src/staging/blk_00dc0000_o2.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, o2 code style). Not a real source path: move functions to their real units once identified.
#include "../../include/layout_support.h"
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
void __cdecl ForwardToEmbeddedMember(void* a, void* iValue);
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
unsigned char* __cdecl CompareLessThan(unsigned char* pResult, unsigned int left, unsigned int right);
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
static unsigned short readInteger64(unsigned char* ok, readInteger64_Reader* reader);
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
// GetEntryRef (0x00dcb1a0) indexes 8-byte records; the Xbox PDB hkEntry is 12 bytes.
struct TableFilterEntry
{
    int m_uiFilterValue;
    int m_04;
};
struct hkTableDCB1
{
    int m_00;
    int m_04;
    int m_08;
    TableFilterEntry* m_entries;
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
// The c85750 router exposes its heap at +0x10, as in the shared hkMemoryRouter.
namespace hkRouterDDFB {
extern "C" hkMemoryRouter& __cdecl hkMemoryRouter_getInstance() throw();
}

inline hkMemoryAllocator& hkContainerHeapAllocator::get(const void*)
{
    return *hkRouterDDFB::hkMemoryRouter_getInstance().m_heap;
}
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
template <class T> __forceinline void hkArrayBase<T>::_pushBack(hkMemoryAllocator& alloc, const T& t)
{
    if (m_iElementCount == getCapacity())
        hkArrayUtil::_reserveMore(alloc, this, sizeof(T));
    new (m_data + m_iElementCount) T(t);
    m_iElementCount++;
}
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
static float readFloat(int reader);
float stub_caller(void);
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
// The original 0x00dd8c40 chunk validator belongs to hkLargeBlockAllocator;
// its unused local declaration and partial Chunk copy are unnecessary in this RTM unit.
extern "C" int getCstyleArraySize();
int GetCStyleArraySizeOrOne();
struct ArrayOfTuplesImplementation_View_Target
{
    virtual void v00();
    virtual int v01();
};
struct ArrayOfTuplesImplementation_View
{
    int unk00;
    int unk04;
    int unk08;
    ArrayOfTuplesImplementation_View_Target* m_0c;

    int __thiscall getType();
};
struct TokenReader
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int read(void* buffer, int count);
    virtual void skip(int count);
    virtual void v6();
    virtual void prepare(int count);
    virtual void reset();
};
static void SkipWhitespace(TokenReader* stream);
extern TokenReader* volatile inputStream;
void MatchCaller();
struct CpuOpaque;
extern CpuOpaque hkpWeldingUtilityClass; // src: XBOX_RETAIL_PDB 0x01269c14 (old: DAT_01269c14/g_01269c14)
CpuOpaque* __cdecl Runtime_GethkpWeldingUtilityClassAddress();
struct RefObj
{
    void __thiscall hkReferencedObject_removeReference();
};
inline void memCpy4_d061(void* dst, const void* src, int nbytes)
{
    for (int i = 0; i < nbytes; i += 4)
        *(unsigned int*)((char*)dst + i) = *(const unsigned int*)((const char*)src + i);
}
template <class T> __forceinline void hkArrayBase<T>::removeAt(int index)
{
    m_iElementCount--;
    if (m_iElementCount != index)
        memCpy4_d061(m_data + index, m_data + m_iElementCount, sizeof(T));
}
struct RemoveRef_Class
{
    void* vftable;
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
    hkArray<RefObj*> m_refs;
    void RemoveRef(int index);
};
#include <math.h>
struct SubB
{
    float f00;
    float f04;
    float f08;
    float f0c;
    float f10;
};
struct ObjB
{
    float f00;
    SubB* p4;
    int u08;
    float f0c;
    float f10;
    float f14;
};
struct ObjA
{
    int u00;
    int u04;
    signed char m08;
    unsigned char u09;
    unsigned char u0a;
    unsigned char u0b;
    float f0c;
    float f10;
    union
    {
        float f14;
        void* p14;
    } u14;
    float f18;
    float f1c;
    float f20;
};
__forceinline float Limit(const float& current, const float& target, const float& d, const float& limit)
{
    float ad = fabsf(d);
    if (ad > limit)
        return target + (d > 0.0f ? limit : -limit);
    return current;
}
__forceinline float Clamp(const float& value, const float& hi, const float& lo)
{
    return value < lo ? lo : (hi < value ? hi : value);
}
void __cdecl _hkCalcMotorData(ObjA* a, ObjB* b, float* out);
#ifndef _INCLUDED_MM2
// Exe 0x00dcfec0 S_Intrinsics: retain this LocalM128 view; the CRT type does not preserve this unit.
// VC9 requires the __m128 compatibility typedef for its native SIMD ABI (renamed tags fail C2719).
typedef union __declspec(intrin_type) __declspec(align(16)) {
    float m128_f32[4];
} __m128, LocalM128;
#endif
#ifndef _INCLUDED_MM2
extern "C"
{
    LocalM128 _mm_setzero_ps();
    LocalM128 _mm_cmplt_ps(LocalM128, LocalM128);
    LocalM128 _mm_cmple_ps(LocalM128, LocalM128);
    LocalM128 _mm_and_ps(LocalM128, LocalM128);
    LocalM128 _mm_andnot_ps(LocalM128, LocalM128);
    LocalM128 _mm_or_ps(LocalM128, LocalM128);
    LocalM128 _mm_mul_ps(LocalM128, LocalM128);
    LocalM128 _mm_add_ps(LocalM128, LocalM128);
    LocalM128 _mm_shuffle_ps(LocalM128, LocalM128, int);
    int _mm_movemask_ps(LocalM128);
}
#endif
extern LocalM128 g_rowMask_010c7170;
static __forceinline LocalM128 choose(LocalM128 mask, LocalM128 yes, LocalM128 no)
{
    return _mm_or_ps(_mm_andnot_ps(mask, no), _mm_and_ps(mask, yes));
}
static __forceinline LocalM128 sum4(LocalM128 v)
{
    LocalM128 pair = _mm_add_ps(_mm_shuffle_ps(v, v, 0x4e), v);
    return _mm_add_ps(_mm_shuffle_ps(pair, pair, 0xb1), pair);
}
static __forceinline LocalM128 dot4(LocalM128 a, LocalM128 b)
{
    return sum4(_mm_mul_ps(a, b));
}
struct OW
{
    const LocalM128* p;
    OW(const LocalM128* q) : p(q)
    {}
};
static int hkpProcessFlyingColors(const LocalM128* self, OW other, const LocalM128* a);
extern volatile int g_s, g_a, g_o, g_r;
void mask_test_caller();
static void CopyFloatsFromBytes(float* dst, const unsigned char* src);
extern unsigned char volatile g_src[4];
extern float volatile g_dst[4];
void caller();
struct BEStoreTarget
{
    unsigned char m_00;
    unsigned char m_01;
    unsigned char m_02;
    unsigned char m_03;
    unsigned char m_04;
};
extern "C" unsigned int be_store_value(void);
static void StoreBigEndian(BEStoreTarget* self, unsigned int value);
void be_store_caller(BEStoreTarget* self);
// @fnv 0x00dcb460
// src: XBOX_RETAIL_PDB 0x00dcb460
// pdb: StructArrayImplementation::Object::asObject | hkDataObjectDict.obj | retail, upstream name already matches, high
// pdb params: name
struct DispatchTarget
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void forward(int value);
};
struct Entry
{
    int key;
    DispatchTarget* target;
};
struct Table
{
    int a, b, c;
    Entry* entries;
    unsigned int StructArrayImplementation__find(unsigned int);
    DispatchTarget* entryAt(unsigned int i)
    {
        return entries[i].target;
    }
};
struct Owner
{
    int a, b, c;
    Table* table;
    int context;
    void StructArrayImplementation_Object_asObject(unsigned int);
};
// src: XBOX_PDB 0x00dcb460
void Owner::StructArrayImplementation_Object_asObject(unsigned int name)
{
    table->entryAt(table->StructArrayImplementation__find(name))->forward(context);
}
#include <stdlib.h>
// Text reader: read the next number as a double.
class DCC5E0Stream
{
  public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Skip(int iCount);
    int Peek();
    char* m_pcCursor;
};
static __declspec(noinline) double DCC5E0ReadNumber(DCC5E0Stream* reader)
{
    double dValue = strtod(reader->m_pcCursor, &reader->m_pcCursor);
    return dValue;
}
class DCC5E0Reader
{
  public:
    int unk00;
    int unk04;
    DCC5E0Stream* m_pDataStream;

    DCC5E0Reader& ReadDouble(double& rdValue);
};
// Adjustor thunk: the secondary-base (+0x10) vtable entry for an override defined on the derived class.
class DD470Primary
{
  public:
    virtual void ScalarDeletingDestructor();
    int unk04;
    int unk08;
    int unk0C;
};
class DD470Secondary
{
  public:
    virtual void ScalarDeletingDestructor();
};
class DD470Derived : public DD470Primary, public DD470Secondary
{
  public:
    DD470Derived();
// @fnv 0x00dcd470
// src: EXE 0x00dcd470
    virtual void ScalarDeletingDestructor();
};
DD470Derived::DD470Derived()
{}
// Stand-in for the class owning this function.
//   +0x0c : int*   array of packed triples
//   +0x18 : CRITICAL_SECTION*  shared lock
class hkProcessFactory
{
  public:
    int m_unk00;
    int m_unk04;
    int m_unk08;
    int* m_pEntryData;
    int m_unk10;
    int m_unk14;
    CRITICAL_SECTION* m_pCrit;

    int hkProcessFactory_getProcessName(int id);
};
int __cdecl hkString_strCmp(unsigned int entry, unsigned int flag);
// Stand-in for the class owning this function.
//   +0x0c : int*   array of 12-byte records (first dword = flagged pointer)
//   +0x10 : int    record count
//   +0x18 : CRITICAL_SECTION*  shared lock
class hkProcessFactory_View
{
  public:
    int m_unk00;
    int m_unk04;
    int m_unk08;
    int* m_pEntryData;
    int m_uiItemCount;
    int m_unk14;
    CRITICAL_SECTION* m_pCrit;

    int hkProcessFactory_getProcessId(unsigned int name);
};
// Stand-in for the class owning this function.
//   +0x0c : record*  array of 12-byte records
//   +0x18 : CRITICAL_SECTION*  shared lock
class createProcess_Class
{
  public:
    struct Record
    {
        int m_i00;
        int(__cdecl* m_pFn)(int);
        int m_i08;
    };

    int m_i00;
    int m_i04;
    int m_i08;
    Record* m_pRecords;
    int m_i10;
    int m_i14;
    CRITICAL_SECTION* m_pCrit;

    int InvokeRecord(int tag, int contexts);
};
double ParseDoubleFromText(const char* s, char** end);
static float readFloat(TokenReader* reader);
float MatchCaller(TokenReader* s);
void __stdcall IgnoreValue(int value);
extern "C"
{
    LocalM128 _mm_unpackhi_ps(LocalM128, LocalM128);
    LocalM128 _mm_sub_ps(LocalM128, LocalM128);
    LocalM128 _mm_add_ss(LocalM128, LocalM128);
    void _mm_store_ss(float*, LocalM128);
}
class buildConstraintMatrixLuDecompositionForStiffSpringChain_SimdReal
{
  public:
    buildConstraintMatrixLuDecompositionForStiffSpringChain_SimdReal(const LocalM128& x) : m_vValue(x)
    {}
    operator float() const
    {
        float s;
        _mm_store_ss(&s, m_vValue);
        return s;
    }
    LocalM128 m_vValue;
};
class buildConstraintMatrixLuDecompositionForStiffSpringChain_Vector4
{
  public:
    void setMul4(const buildConstraintMatrixLuDecompositionForStiffSpringChain_Vector4& a, const buildConstraintMatrixLuDecompositionForStiffSpringChain_Vector4& b)
    {
        m_vComponents = _mm_mul_ps(a.m_vComponents, b.m_vComponents);
    }
    void mul4(const buildConstraintMatrixLuDecompositionForStiffSpringChain_Vector4& v)
    {
        m_vComponents = _mm_mul_ps(m_vComponents, v.m_vComponents);
    }
    void add4(const buildConstraintMatrixLuDecompositionForStiffSpringChain_Vector4& v)
    {
        m_vComponents = _mm_add_ps(m_vComponents, v.m_vComponents);
    }
    void sub4(const buildConstraintMatrixLuDecompositionForStiffSpringChain_Vector4& v)
    {
        m_vComponents = _mm_sub_ps(m_vComponents, v.m_vComponents);
    }
    void setAdd4(const buildConstraintMatrixLuDecompositionForStiffSpringChain_Vector4& a, const buildConstraintMatrixLuDecompositionForStiffSpringChain_Vector4& b)
    {
        m_vComponents = _mm_add_ps(a.m_vComponents, b.m_vComponents);
    }
    void setW(const buildConstraintMatrixLuDecompositionForStiffSpringChain_Vector4& w)
    {
        m_vComponents = _mm_shuffle_ps(m_vComponents, _mm_unpackhi_ps(m_vComponents, w.m_vComponents), 0xc4);
    }
    void setBroadcast(const buildConstraintMatrixLuDecompositionForStiffSpringChain_Vector4& v, int i)
    {
        if (i == 0)
        {
            m_vComponents = _mm_shuffle_ps(v.m_vComponents, v.m_vComponents, 0x00);
        }
        else if (i == 1)
        {
            m_vComponents = _mm_shuffle_ps(v.m_vComponents, v.m_vComponents, 0x55);
        }
        else if (i == 2)
        {
            m_vComponents = _mm_shuffle_ps(v.m_vComponents, v.m_vComponents, 0xaa);
        }
        else
        {
            m_vComponents = _mm_shuffle_ps(v.m_vComponents, v.m_vComponents, 0xff);
        }
    }
    buildConstraintMatrixLuDecompositionForStiffSpringChain_SimdReal horizontalAdd3() const
    {
        LocalM128 xySum = _mm_add_ss(_mm_shuffle_ps(m_vComponents, m_vComponents, 0x55), m_vComponents);
        return _mm_add_ss(_mm_shuffle_ps(m_vComponents, m_vComponents, 0xaa), xySum);
    }
    buildConstraintMatrixLuDecompositionForStiffSpringChain_SimdReal horizontalAdd4() const
    {
        LocalM128 sum0 = _mm_add_ps(_mm_shuffle_ps(m_vComponents, m_vComponents, 0x4e), m_vComponents);
        LocalM128 sum1 = _mm_shuffle_ps(sum0, sum0, 0xb1);
        return _mm_add_ps(sum0, sum1);
    }
    LocalM128 m_vComponents;
};
struct buildConstraintMatrixLuDecompositionForStiffSpringChain_VelocityAccumulator
{
    unsigned char m_type;
    unsigned int m_uiDeactivationClass;
    float m_fGravityFactor;
    buildConstraintMatrixLuDecompositionForStiffSpringChain_Vector4 m_vLinearVelocity;
    buildConstraintMatrixLuDecompositionForStiffSpringChain_Vector4 m_vAngularVelocity;
    buildConstraintMatrixLuDecompositionForStiffSpringChain_Vector4 m_vInverseInertiaAndMass;
};
template <typename TYPE> inline const TYPE* buildConstraintMatrixLuDecompositionForStiffSpringChain_addByteOffsetConst(const TYPE* base, long offset)
{
    return reinterpret_cast<const TYPE*>(reinterpret_cast<const char*>(base) + offset);
}
struct buildConstraintMatrixLuDecompositionForStiffSpringChain_AccumulatorOffset
{
    int m_offset;
    const buildConstraintMatrixLuDecompositionForStiffSpringChain_VelocityAccumulator& getAccumulator(const buildConstraintMatrixLuDecompositionForStiffSpringChain_VelocityAccumulator* base)
    {
        return *buildConstraintMatrixLuDecompositionForStiffSpringChain_addByteOffsetConst(base, m_offset);
    }
};
class buildConstraintMatrixLuDecompositionForStiffSpringChain_Jacobian
{
  public:
    buildConstraintMatrixLuDecompositionForStiffSpringChain_Vector4 m_kLinearJacobian;
    buildConstraintMatrixLuDecompositionForStiffSpringChain_Vector4 m_kAngularVelocity[2];

    float getDiag(const buildConstraintMatrixLuDecompositionForStiffSpringChain_VelocityAccumulator& mA, const buildConstraintMatrixLuDecompositionForStiffSpringChain_VelocityAccumulator& mB) const
    {
        buildConstraintMatrixLuDecompositionForStiffSpringChain_Vector4 ang0;
        ang0.setMul4(m_kAngularVelocity[0], m_kAngularVelocity[0]);
        buildConstraintMatrixLuDecompositionForStiffSpringChain_Vector4 ang1;
        ang1.setMul4(m_kAngularVelocity[1], m_kAngularVelocity[1]);
        ang0.mul4(mA.m_vInverseInertiaAndMass);
        ang1.mul4(mB.m_vInverseInertiaAndMass);
        ang0.add4(ang1);
        buildConstraintMatrixLuDecompositionForStiffSpringChain_Vector4 dw;
        dw.setAdd4(mA.m_vInverseInertiaAndMass, mB.m_vInverseInertiaAndMass);
        ang0.setW(dw);
        float x = ang0.horizontalAdd4();
        return float(x + 1.1920928955078125e-07);
    }

    float getNonDiagDifferentObjects_With2ndBodyFromFirstObject(const buildConstraintMatrixLuDecompositionForStiffSpringChain_VelocityAccumulator& mB,
                                                                const buildConstraintMatrixLuDecompositionForStiffSpringChain_Jacobian& jacB) const
    {
        buildConstraintMatrixLuDecompositionForStiffSpringChain_Vector4 lin;
        lin.setMul4(m_kLinearJacobian, jacB.m_kLinearJacobian);
        buildConstraintMatrixLuDecompositionForStiffSpringChain_Vector4 ang;
        ang.setMul4(m_kAngularVelocity[1], jacB.m_kAngularVelocity[0]);
        buildConstraintMatrixLuDecompositionForStiffSpringChain_Vector4 invMassB;
        invMassB.setBroadcast(mB.m_vInverseInertiaAndMass, 3);
        buildConstraintMatrixLuDecompositionForStiffSpringChain_Vector4 linB;
        linB.setMul4(invMassB, lin);
        ang.mul4(mB.m_vInverseInertiaAndMass);
        ang.sub4(linB);
        return ang.horizontalAdd3();
    }
};
struct buildConstraintMatrixLuDecompositionForStiffSpringChain_Triple
{
    float m_lower;
    float m_diag;
    float m_upper;
};
inline float buildConstraintMatrixLuDecompositionForStiffSpringChain_max2(float a, float b)
{
    return (a > b) ? a : b;
}
static void buildConstraintMatrixLuDecompositionForStiffSpringChain(int numConstraints, float cfm, buildConstraintMatrixLuDecompositionForStiffSpringChain_Jacobian* j,
                              buildConstraintMatrixLuDecompositionForStiffSpringChain_AccumulatorOffset* va,
                              const buildConstraintMatrixLuDecompositionForStiffSpringChain_VelocityAccumulator* accumBase, buildConstraintMatrixLuDecompositionForStiffSpringChain_Triple* triple,
                              int bufferSize);
extern volatile int g_SbuildConstraintMatrixLuDecompositionForStiffSpringChain_n;
extern volatile float g_SbuildConstraintMatrixLuDecompositionForStiffSpringChain_cfm;
extern volatile int g_SbuildConstraintMatrixLuDecompositionForStiffSpringChain_jac;
extern volatile int g_SbuildConstraintMatrixLuDecompositionForStiffSpringChain_offs;
extern volatile int g_SbuildConstraintMatrixLuDecompositionForStiffSpringChain_base;
extern volatile int g_SbuildConstraintMatrixLuDecompositionForStiffSpringChain_triple;
extern volatile int g_SbuildConstraintMatrixLuDecompositionForStiffSpringChain_size;
void buildConstraintMatrixLuDecompositionForStiffSpringChain_Caller();
struct hkStiffSpringChainBuildJacobian_Hdr
{
    union
    {
        float f00;
        struct
        {
            unsigned char type;
            unsigned char unk01;
            unsigned short n;
        };
    };
    unsigned int size;
    float f08;
    float f0c;
};
void hkStiffSpringChainBuildJacobian(int numConstraints, float tau, float damping, float cfm, char** accumulators, int accumBase, int jacobiansEnd, int in, char** pp);
typedef LocalM128* V;
struct Wrap
{
    V p;
    Wrap(V q) : p(q)
    {}
};
static V AccumulateMaskedWeightedSums(V B, V A, V C, V O, Wrap E, V D, V M1, V M2);
void call_interleave(V B, V A, V C, V O, Wrap E, V D, V M1, V M2);

namespace S_Intrinsics_Intrinsics {
extern "C"
{
    LocalM128 _mm_load_ss(const float*);
    LocalM128 _mm_sqrt_ss(LocalM128);
}
}

float __cdecl Atan2(float a, float b);

struct S_Intrinsics_SimdReal
{
    LocalM128 m_vValue;
    __forceinline S_Intrinsics_SimdReal(float x) : m_vValue(S_Intrinsics_Intrinsics::_mm_load_ss(&x))
    {}
    __forceinline S_Intrinsics_SimdReal(LocalM128 r) : m_vValue(r)
    {}
    __forceinline operator float() const
    {
        float s;
        ::_mm_store_ss(&s, m_vValue);
        return s;
    }
};

struct S_Intrinsics_V
{
    LocalM128 m_vComponents;

    template <int I> __forceinline S_Intrinsics_V permuted() const
    {
        S_Intrinsics_V r;
        r.m_vComponents = ::_mm_shuffle_ps(m_vComponents, m_vComponents, I);
        return r;
    }
    __forceinline void permuteC()
    {
        m_vComponents = ::_mm_shuffle_ps(m_vComponents, m_vComponents, 0xc9);
    }
    __forceinline void permuteD()
    {
        m_vComponents = ::_mm_shuffle_ps(m_vComponents, m_vComponents, 0xd2);
    }
    __forceinline S_Intrinsics_V operator*(const S_Intrinsics_V& other) const
    {
        S_Intrinsics_V r;
        r.m_vComponents = ::_mm_mul_ps(m_vComponents, other.m_vComponents);
        return r;
    }
    __forceinline S_Intrinsics_V operator-(const S_Intrinsics_V& other) const
    {
        S_Intrinsics_V r;
        r.m_vComponents = ::_mm_sub_ps(m_vComponents, other.m_vComponents);
        return r;
    }

    __forceinline void setSum(const S_Intrinsics_V& a, const S_Intrinsics_V& b)
    {
        m_vComponents = ::_mm_add_ps(a.m_vComponents, b.m_vComponents);
    }
    __forceinline S_Intrinsics_SimdReal length() const
    {
        return S_Intrinsics_Intrinsics::_mm_sqrt_ss(dot3(*this).m_vValue);
    }
    __forceinline void scale(const S_Intrinsics_SimdReal& x)
    {
        m_vComponents = ::_mm_mul_ps(::_mm_shuffle_ps(x.m_vValue, x.m_vValue, 0), m_vComponents);
    }

    __forceinline S_Intrinsics_V()
    {}
    __forceinline S_Intrinsics_V(const S_Intrinsics_V& v) : m_vComponents(v.m_vComponents)
    {}
    __forceinline void operator=(const S_Intrinsics_V& v)
    {
        m_vComponents = v.m_vComponents;
    }
    __forceinline S_Intrinsics_SimdReal dot3(const S_Intrinsics_V& b) const
    {
        LocalM128 m = ::_mm_mul_ps(m_vComponents, b.m_vComponents);
        LocalM128 y = ::_mm_add_ss(::_mm_shuffle_ps(m, m, 0x55), m);
        return ::_mm_add_ss(::_mm_shuffle_ps(m, m, 0xaa), y);
    }
    __forceinline void crossFirst(const S_Intrinsics_V& v0, const S_Intrinsics_V& v1)
    {
        *this = v0.permuted<0xc9>() * v1.permuted<0xd2>() - v0.permuted<0xd2>() * v1.permuted<0xc9>();
    }
    __forceinline void crossSecond(const S_Intrinsics_V& v0, const S_Intrinsics_V& v1)
    {
        LocalM128 y = v1.m_vComponents;
        LocalM128 x = v0.m_vComponents;
        LocalM128 cross0 = ::_mm_mul_ps(::_mm_shuffle_ps(x, x, 0xc9), ::_mm_shuffle_ps(y, y, 0xd2));
        LocalM128 cross1 = ::_mm_mul_ps(::_mm_shuffle_ps(x, x, 0xd2), ::_mm_shuffle_ps(y, y, 0xc9));
        m_vComponents = ::_mm_sub_ps(cross0, cross1);
    }
};

struct S_Intrinsics_Basis
{
    S_Intrinsics_V cols[3];
    __forceinline S_Intrinsics_V& column(int i)
    {
        return cols[i];
    }
};
// @fnv 0x00dcfec0
// src: GUESS 0x00dcfec0 (confidence: low)
void __cdecl S_Intrinsics(const S_Intrinsics_V& a, const S_Intrinsics_V& b, const S_Intrinsics_V& c, const S_Intrinsics_V& d,
                          S_Intrinsics_V& out, float& outAngle)
{
    S_Intrinsics_V axis;
    axis.setSum(b, a);
    float len = axis.length();
    if (len > (double)1e-16f)
    {
        axis.scale(1.0f / len);
    }
    else
    {
        axis = b;
    }
    S_Intrinsics_Basis basis;
    {
        S_Intrinsics_V& first = basis.column(0);
        S_Intrinsics_V& second = basis.column(1);
        S_Intrinsics_V& third = basis.column(2);
        first = axis;
        second.crossFirst(axis, d);
        third.crossSecond(second, first);
    }
    float dr = basis.column(1).dot3(c);
    float dq = basis.column(2).dot3(c);
    float angle = Atan2(dr, dq);
    outAngle = angle;
    out = axis;
}

struct AllocatorStatisticsDD8D
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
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
    int m_a4;
    int m_a8;
    int m_ac;
    int m_b0;
    int m_b4;
    int m_b8;
    int m_bc;
    int m_c0;
    void __thiscall hkLargeBlockAllocator_calculateStatistics(unsigned int* stats);
};
// @fnv 0x00dd8d70
// src: XBOX_RETAIL_PDB 0x00dd8d70
// pdb: hkLargeBlockAllocator::calculateStatistics | hkLargeBlockAllocator.obj | retail, upstream name already matches, high
// pdb params: stats
void __thiscall AllocatorStatisticsDD8D::hkLargeBlockAllocator_calculateStatistics(unsigned int* stats)
{
    stats[0] = ((SumListValues_Class*)this)->SumListValues();
    stats[1] = (unsigned int)m_c0;
    stats[3] = stats[0] - (unsigned int)m_c0;
    stats[5] = (unsigned int)((hkLargeBlockAllocator*)this)->findLargestBlockSize();
    stats[4] = 0;
}
