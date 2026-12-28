#include "../../../../../include/hkArray.h"
// src/havok/common/serialize/copier/hkobjectcopier_gs_ehsc_nogs_noehsc_variant.cpp - flag-variant unit created 2026-10-31 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /O2 /GS- /EHs-c- /Gy (unit src/havok/common/serialize/copier/hkobjectcopier.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.


#include "fnv_asm_helpers.h"
#include "../../../../../include/Pair.h"
int __stdcall hkObjectCopier_areMembersCompatible(const void* a, const void* b);
int __cdecl GetMinInt(int a, int b);
extern int hkBaseObject_vtable;
struct Object {
    int* vtable;
    void ConstructHavokBaseObject();
};
struct E04A00Allocator;
struct E04A00MemoryRouter {
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    E04A00Allocator* m_pStreamAllocator;

    E04A00Allocator& heap() { return *m_pStreamAllocator; }
};
extern "C" E04A00MemoryRouter& __cdecl hkMemoryRouter_getInstance();
void __cdecl ResizeAudioStream(void* mem, void* array, int sizeElem);
struct E04A00Entry {
    void* m_kPointA;
    void* m_kPointB;
    void* m_iThirdValue;
    void* m_iFourthElementInteger;
};
typedef hkArray<E04A00Entry> E04A00EntryArray;
struct E04A00Registry {
    int unk00;
    int unk04;
    int unk08;
    E04A00EntryArray m_entries;

    void AddEntry(void* a, void* b, void* c, void* d);
};
// objectCopier_calcCArraySize
//
// The object pointer reaches this function in ESI (the compiler passes the
// argument of the internal-linkage function in the callee-saved register),
// and the accessor at 0xd86940 returns the signed short stored at +0x0e of
// the object.  The value is tested once and, when it is not zero, the
// accessor is called a second time (as a tail call) to produce the result;
// when it is zero the function returns 1.
class Obj {
public:
    int m();
};
static int objectCopier_calcCArraySize(Obj* apObj);
int keep_alive(Obj* p);
struct hkObjectCopier_View {
    virtual ~hkObjectCopier_View();
    short unk04;
    short unk06;
    int unk08;
    int unk0C;
    int unk10;
    bool unk14;

    hkObjectCopier_View(const int* param1, const int* param2, int param3);
};
// pdb: structure Writer, size 0x74 (here 0x1), 8 members
struct Writer {
    void write(const void* data, int elemSize, int count);
};
extern "C" unsigned int* __cdecl FNV_WriteUIntArray_arena();
static void WriteUIntArray(const unsigned int* data, int count, Writer* pWriter, int elemSize);
void e03300_driver(Writer* w, int elemSize, const unsigned int* data, int count);
// AppendListEntry
//
// The routine is an internal-linkage (static) helper of its module, so MSVC
// 2008 /O2 specialises it: its two pointer parameters arrive in callee-saved
// registers (the manager in EBX, the entry list in ESI) instead of on the
// stack, while the two integer arguments keep their stack slots.  Keeping the
// function static and calling it from exactly one place is what produces that
// convention.
//
// The first object pointer is handed to the module-local helper below, which
// is itself internal-linkage, so its arguments arrive in EDI (the pointer) and
// EAX (the integer).  That is why the caller materialises the constant 2 in
// EAX and lets the pointer stay in EDI across the call.
struct VObj
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual VObj* v20();
};
struct Ctx
{
    VObj* hkOArchive_getStreamWriter();
    void hkOArchive_writeRaw(int a, int b);
};
struct ListEntry
{
    int m_key;
    void* m_uiFilterValue;
};
struct List
{
    ListEntry* m_data;
    int m_uiItemCount;
    unsigned int m_iCapacityState;
};
int __cdecl hkString_strLen(int);
int __cdecl objectCopierPadUp_ext1(int);
int __cdecl objectCopierPadUp_ext2(VObj* p);
// src: XBOX_RETAIL_PDB 0x00e03360
__declspec(noinline) static void objectCopierPadUp(VObj* w, int pad)
{
    int k = objectCopierPadUp_ext1(pad);
    objectCopierPadUp_ext2(w);
    objectCopierPadUp_ext2(w);
    objectCopierPadUp_ext1(k);
    objectCopierPadUp_ext1(k);
}
static int saveCstring(Ctx* dataIn, List* klassMemOffset, int dataOut, int fixups);
int keep_alive2(Ctx* ctx, List* list, int a, int b);
struct Scratch16 {
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    void hkOArchive_ctor(unsigned int a, unsigned int b);
    unsigned char* ForwardValueToObject(unsigned int* out);
    void hkOArchive_Destruct();
};
struct hkObjectCopier {
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned char m_flag14;
    unsigned int hkObjectCopier_saveBody(unsigned int dataIn, unsigned int klassIn, Scratch16* oa, unsigned int klassOut);
    unsigned int hkObjectCopier_saveExtras(unsigned int dataIn, unsigned int klassIn, Scratch16* dataOut,
                                unsigned int klassOut, unsigned int classStart, unsigned int fixups, unsigned int level);
    int hkObjectCopier_copyObject(unsigned int dataIn, unsigned int klassIn, unsigned int dataOut,
                     unsigned int klassOut, unsigned int reloc);
};
// objectCopierPadUp: module-local helper (custom register convention: n in EAX, obj in EDI).
// lets the object fill it, then frees it.
struct HeapAlloc
{
    virtual void a00();
    virtual void a04();
    virtual void a08();
    virtual void a0c();
    virtual void ReleaseBlock(void* p, int size);
};
struct MemRouter
{
    char* m_stackCur;
    int unk04;
    int unk08;
    int unk0C;
    HeapAlloc* m_pStreamAllocator;
};
inline MemRouter& Router() { return reinterpret_cast<MemRouter&>(hkMemoryRouter_getInstance()); }
void __cdecl hkArrayUtil__reserve(HeapAlloc* mem, void* array, int numElem, int sizeElem);
extern "C" void* __cdecl _fnv_zlib_memset_00ec61c0(void* dst, int val, int n);
static __forceinline void Construct(char* p, int c)
{
    for (int i = 0; i < c; ++i)
        p[i] = 0;
}
static __forceinline void Zero(char* p, int c)
{
    _fnv_zlib_memset_00ec61c0(p, 0, c);
}
// pdb: structure Reader, size 0x3c (here 0x4), 6 members
struct Reader
{
    virtual void r00();
    virtual void r04();
    virtual void r08();
    virtual void r0c();
    virtual void read(char* buf, int n);
    virtual void r14();
    virtual void r18();
    virtual void r1c();
    virtual int GetReadOffset();
};
struct CharArrayLocalForm
{ // local form of hkArray: 0x00e03460 needs the original inline/out-of-line helper split; shared replacement changes bytes.
    char* m_data;
    int m_iElementCount;
    int m_iCapacityState;

    CharArrayLocalForm() : m_data(0), m_iElementCount(0), m_iCapacityState(0x80000000) {}
    __forceinline void destroy(HeapAlloc* h)
    {
        m_iElementCount = 0;
        if ((m_iCapacityState & 0x80000000) == 0)
            h->ReleaseBlock(m_data, m_iCapacityState & 0x3fffffff);
    }
    __forceinline void reserve(HeapAlloc* h, int n)
    {
        int cap = m_iCapacityState & 0x3fffffff;
        if (cap < n)
        {
            int c2 = cap + cap;
            hkArrayUtil__reserve(h, this, n < c2 ? c2 : n, 1);
        }
    }
    __forceinline void SetSizeAndGrow(int n)
    {
        reserve(Router().m_pStreamAllocator, n);
        Construct(m_data + m_iElementCount, n - m_iElementCount);
        m_iElementCount = n;
    }
};
struct LocalCharArray : CharArrayLocalForm
{
    char* m_localMem;

    LocalCharArray(int n)
    {
        MemRouter& r = Router();
        char* p = r.m_stackCur;
        r.m_stackCur = p + ((n + 0x7f) & ~0x7f);
        m_data = p;
        m_iCapacityState = n | 0x80000000;
        m_localMem = p;
    }
    __forceinline void destroyLocal()
    {
        char* mem = m_localMem;
        if (mem == m_data)
            m_iElementCount = 0;
        Router().m_stackCur = mem;
        destroy(Router().m_pStreamAllocator);
    }
};
static void __cdecl objectCopierPadUp(Reader* w, int pad);
void keep_alive_00b11425(Reader* obj, int a, int b);
struct DiagnosticWriter {
    void* vtbl;                                            // +0
    int unk04;                                             // +4
    void* p;                                               // +8
    void hkErrStream_View(void* buf, int bufSize);                // (this,buf,size), ret 8
    void Append(const char* msg);                    // (this,msg), ret 4
    void hkOstream_View();                                   // (this), ret
};
struct Target {
    void WriteSwapped(const void* p, unsigned int n, unsigned int m);              // (this,void*,int,int)
};
struct AssertMgr {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int v3(int a, unsigned int b, char* c, const char* d, int e);
};
extern AssertMgr* s_instance_01268360;
extern const char str_UnknownClassMemberFoundDuringWriteOf_010ea3e4[];
extern const char str_CopierHkObjectCopierCpp_010ea3c8[];
static void writePodArray(unsigned int oa, unsigned int mtype, unsigned int elemsize, Target* nelem, void* startAddress);
void target_driver(unsigned int type, unsigned int count, unsigned int size, void* data, Target* target);

extern "C" void _ReadWriteBarrier();
struct hkClass_Schema;

struct hkClassMember_Member {
    void* m_name;
    int unk04;
    int unk08;
    unsigned char m_type;
    unsigned char m_subType;
    unsigned short unk0e;
    unsigned short m_flags;
    unsigned short m_offset;

    int getOffset() const { return m_offset; }
    int getSizeInBytes();
    hkClass_Schema* getClass();
    int GetTagValue();
};

struct hkClass_Schema {
    const char* getName_00d46d40();
    int GetNumMembers();
    hkClassMember_Member* getMember(int memberIndex);
    hkClassMember_Member* hkClass_getMemberByName(void* name);
    int GetObjectSize();
};

struct hkOArchive_Writer {
    VObj* hkOArchive_getStreamWriter();
    void hkOArchive_writeRaw(void* p, int size);
    void WriteSwapped(const void* p, int size, int n);
};

struct hkObjectCopier_Scr4 {
    int a;
    int b;
    int c;
    int d;
};


struct hkObjectCopier_Pair {
    void* m_object;
    void* m_class;
};

struct RootPair {
    int offset;
    const char* name;
    RootPair(int where, const char* what) : offset(where), name(what) {}
};
struct hkObjectCopier_PairArrayLocalForm { // local form of hkArray: 0x00e03ea0 needs the original inline/out-of-line helper split; shared replacement changes bytes.
    RootPair* m_data;
    int m_iElementCount;
    int m_iCapacityState;

    void _pushBack(E04A00Allocator& alloc, const RootPair& e)
    {
        if (m_iElementCount == (m_iCapacityState & 0x3fffffff))
            ResizeAudioStream(&alloc, this, sizeof(RootPair));
        RootPair* slot = m_data + m_iElementCount;
        slot->offset = e.offset;
        slot->name = e.name;
        m_iElementCount++;
    }

    void pushBack(const RootPair& e) { _pushBack(hkMemoryRouter_getInstance().heap(), e); }
};

struct hkObjectCopier_Out {
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    hkObjectCopier_PairArrayLocalForm m_pairs;

    void AppendPair(int at, int data);
    void AddEntry(int at, void* obj, void* cls, int n);
};

struct hkObjectCopier_Array {
    void* m_data;
    int m_iElementCount;
    int m_iCapacityState;
};

struct hkObjectCopier_VArray {
    hkClass_Schema* m_class;
    char* m_data;
    int m_iElementCount;
};

struct hkErrStream_Ostream {
    int unk00;
    int unk04;
    int unk08;
    void hkErrStream_View(char* buf, int bufSize);
    void Append(const char* s);
    void hkOstream_View();
};

struct hkObjectCopier_Error {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual int message(int level, unsigned int id, const char* text, const char* file, int line);
};

struct hkObjectCopier_Locals {
    hkErrStream_Ostream osDefault;
    hkErrStream_Ostream os13;
    int s21[2];
    int s14[2];
    int s1d[2];
    hkObjectCopier_Scr4 s1c;
    char buf[512];
};
extern int g_kClassCE4D_0126cae8;
extern const char str_TYPEZEROShouldNotOccur[];
extern const char str_UnknownClassMemberFoundDuringWriteOf[];
extern const char str_CopierHkObjectCopierCpp[];

// src: GUESS 0x00e03100 (confidence: low)
__declspec(noinline) static int objectCopier_calcCArraySize(Obj* p)
{
    int n = p->m();
    return n ? p->m() : 1;
}

__declspec(noinline) static void WriteUIntArray(const unsigned int* data, int count, Writer* w, int elemSize)
{
    if (elemSize == 4) { w->write(data, elemSize, count); return; }
    {
        unsigned int* arena = FNV_WriteUIntArray_arena();
        unsigned int mark = *arena;
        *arena = mark + ((count * 8 + 127) & ~127u);
        Pair* converted = (Pair*)mark;
        for (int i = 0; i < count; ++i) {
            converted[i].a = data[i];
            converted[i].b = 0;
        }
        w->write(converted, elemSize, count);
        *FNV_WriteUIntArray_arena() = mark;
    }
}

__declspec(noinline) static int saveCstring(Ctx* dataIn, List* klassMemOffset, int dataOut, int fixups) // src: XBOX_RETAIL_PDB 0x00e03e20
{
    objectCopierPadUp(dataIn->hkOArchive_getStreamWriter(), 2);
    VObj* target = dataIn->hkOArchive_getStreamWriter()->v20();
    E04A00Allocator& alloc = hkMemoryRouter_getInstance().heap();
    if (klassMemOffset->m_uiItemCount == (int)(klassMemOffset->m_iCapacityState & 0x3fffffff))
        ResizeAudioStream(&alloc, klassMemOffset, sizeof(ListEntry));
    ListEntry* entry = klassMemOffset->m_data + klassMemOffset->m_uiItemCount;
    entry->m_key = fixups;
    entry->m_uiFilterValue = target;
    ++klassMemOffset->m_uiItemCount;
    dataIn->hkOArchive_writeRaw(dataOut, hkString_strLen(dataOut) + 1);
    return 0;
}

extern const char str_UnknownClassMemberFoundDuringWriteOf_010ea3e4[];
// src: XBOX_RETAIL_PDB 0x00e03170
__declspec(noinline) static void writePodArray(Target* oa, unsigned int mtype, unsigned int elemsize, unsigned int nelem, void* startAddress)
{
    switch (nelem) {
    case 12: case 13: case 14: case 15: case 16: case 17: case 18:
        mtype *= elemsize >> 2;
        elemsize = 4;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 32:
        oa->WriteSwapped(startAddress, elemsize, mtype);
        break;
    default:
        char text[512];
        hkErrStream_Ostream diagnostic;
        diagnostic.hkErrStream_View(text, sizeof(text));
        diagnostic.Append(str_UnknownClassMemberFoundDuringWriteOf_010ea3e4);
        if (s_instance_01268360->v3(3, 0x747e1e03, text, str_CopierHkObjectCopierCpp, 0xfb))
            __debugbreak();
        diagnostic.hkOstream_View();
    }
}

struct hkObjectCopier_Ser {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual int v10(hkClassMember_Member* type, hkClassMember_Member* member);
    int unk04;
    unsigned char m_srcPtrSize;
    unsigned char unk09;
    unsigned char unk0a;
    unsigned char unk0b;
    unsigned char m_dstPtrSize;
    unsigned char unk0d;
    unsigned char unk0e;
    unsigned char unk0f;
    unsigned char m_flags;

    void hkObjectCopier_saveExtras(char* dataIn, hkClass_Schema* klassIn, hkOArchive_Writer* dataOut,
                      hkClass_Schema* klassOut, int classStart, hkObjectCopier_Out* fixups, int level);
    void hkObjectCopier_saveBody(char* dataIn, hkClass_Schema* klassIn, hkOArchive_Writer* oa,
                      hkClass_Schema* klassOut);
};

static __forceinline void fixedPointerLoop(hkObjectCopier_Ser*& self, char* s, hkClassMember_Member* member, hkOArchive_Writer* writer, int dst, hkObjectCopier_Out* out, int count, int stride, int& j) {
            for (; j < count; j++) {
                void* p = *(void**)s;
                if (p) {
                    int off = self->m_dstPtrSize * j + member->getOffset();
                    if (member->m_subType == 2)
                        saveCstring((Ctx*)writer, (List*)out, (int)p, (int)(dst + off));
                    else
                        out->AddEntry(dst + off, p, member->getClass(), 0);
                }
                s += stride;
            }
}
// @fnv 0x00e03ea0
// src: XBOX_RETAIL_PDB 0x00e03ea0
// pdb: hkObjectCopier::saveExtras | hkObjectCopier.obj | retail, string-set bridge, high
// pdb params: dataIn, klassIn, dataOut, klassOut, classStart, fixups, level
// pdb locals: memberIdx, assertBuf, ostr, zero, aid
void hkObjectCopier_Ser::hkObjectCopier_saveExtras(char* dataIn, hkClass_Schema* klassIn, hkOArchive_Writer* dataOut,
                                 hkClass_Schema* klassOut, int classStart, hkObjectCopier_Out* fixups, int level)
{
    hkObjectCopier_Ser* self = this;
    hkObjectCopier_Locals sc;
    char* buf = sc.buf;

    if (level == 0) {
        RootPair p(classStart, klassOut->getName_00d46d40());
        fixups->m_pairs.pushBack(p);
    }
    level++;

    for (int i = 0; i < klassOut->GetNumMembers(); i++) {
        hkClassMember_Member* member = klassOut->getMember(i);
        void* memberName = member->m_name;
        hkClassMember_Member* type = klassIn->hkClass_getMemberByName(memberName);
        if (!type)
            continue;
        char* s = dataIn + type->getOffset();
        if (!self->v10(type, member))
            continue;
        if ((self->m_flags & 2) && (member->m_flags & 0x400))
            continue;

        switch (member->m_type) {
        case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9:
        case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18:
        case 21: case 24: case 30: case 31: case 32:
            break;
        case 0x1d: {
            void* p = *(void**)s;
            if (p)
                saveCstring((Ctx*)dataOut, (List*)fixups, (int)p, (int)(classStart + member->getOffset()));
            break;
        }
        case 0x21: {
            unsigned int p = *(unsigned int*)s;
            if (p & ~1u)
                saveCstring((Ctx*)dataOut, (List*)fixups, (int)(p & ~1u), (int)(classStart + member->getOffset()));
            break;
        }
        case 0x14: {
            int count = GetMinInt(objectCopier_calcCArraySize((Obj*)type), objectCopier_calcCArraySize((Obj*)member));
            int stride = type->getSizeInBytes() / objectCopier_calcCArraySize((Obj*)type);
            int j=0;
            fixedPointerLoop(self, s, member, dataOut, classStart, fixups, count, stride, j);
            break;
        }
        case 0x16: case 0x17: case 0x1a: {
            hkObjectCopier_Array* arr = (hkObjectCopier_Array*)s;
            if (arr->m_iElementCount == 0)
                break;
            unsigned char sub = member->m_subType;
            if (sub == 0)
                break;
            if (sub == 0x14) {
                fixups->AppendPair(classStart + member->getOffset(), (int)dataOut->hkOArchive_getStreamWriter()->v20());
                Pair& scratch = reinterpret_cast<Pair&>(sc.s14);
                scratch.a = 0;
                scratch.b = 0;
                int stride = type->GetTagValue();
                int j=0; if (j < arr->m_iElementCount) { int off=0; do {
                    void* condition = *(void**)((char*)arr->m_data + off);
                    void* volatile p = condition;
                    if (condition) {
                        VObj* r = dataOut->hkOArchive_getStreamWriter();
                        fixups->AddEntry((int)r->v20(), p, type->getClass(), 0);
                    }
                    dataOut->hkOArchive_writeRaw(&scratch, self->m_dstPtrSize);
                    off += stride;
                } while (++j < arr->m_iElementCount); }
            } else if (sub == 0x1d) {
                fixups->AppendPair(classStart + member->getOffset(), (int)dataOut->hkOArchive_getStreamWriter()->v20());
                Pair& scratch = reinterpret_cast<Pair&>(sc.s1d);
                scratch.a = 0;
                scratch.b = 0;
                int d = (int)dataOut->hkOArchive_getStreamWriter()->v20();
                if (arr->m_iElementCount > 0) {
                    hkObjectCopier_Ser* loopSelf = self;
                    int j = 0; do { dataOut->hkOArchive_writeRaw(&scratch, loopSelf->m_dstPtrSize); } while (++j < arr->m_iElementCount);
                }
                for (int j = 0; j < arr->m_iElementCount; j++) {
                    void** e = (void**)arr->m_data + j;
                    if (*e) { _ReadWriteBarrier(); saveCstring((Ctx*)dataOut, (List*)fixups, (int)*e, d + self->m_dstPtrSize * j); }
                }
            } else if (sub == 0x21) {
                fixups->AppendPair(classStart + member->getOffset(), (int)dataOut->hkOArchive_getStreamWriter()->v20());
                Pair& scratch = reinterpret_cast<Pair&>(sc.s21);
                scratch.a = 0;
                scratch.b = 0;
                int d = (int)dataOut->hkOArchive_getStreamWriter()->v20();
                if (arr->m_iElementCount > 0) {
                    hkObjectCopier_Ser* loopSelf = self;
                    int j = 0; do { dataOut->hkOArchive_writeRaw(&scratch, loopSelf->m_dstPtrSize); } while (++j < arr->m_iElementCount);
                }
                for (int j = 0; j < arr->m_iElementCount; j++) {
                    unsigned int e = ((unsigned int*)arr->m_data)[j];
                    if (e & ~1u)
                        saveCstring((Ctx*)dataOut, (List*)fixups, (int)(e & ~1u), (int)(d + self->m_dstPtrSize * j));
                }
            } else if (sub == 0x19) {
                int d = (int)dataOut->hkOArchive_getStreamWriter()->v20();
                fixups->AppendPair(classStart + member->getOffset(), d);
                hkClass_Schema* sc = type->getClass();
                hkClass_Schema* dc = member->getClass();
                if (sc && dc) {
                    char* data = (char*)arr->m_data;
                    for (int j = 0; j < arr->m_iElementCount; j++)
                        self->hkObjectCopier_saveBody(data + sc->GetObjectSize() * j, sc, dataOut, dc);
                    for (int j = 0; j < arr->m_iElementCount; j++)
                        self->hkObjectCopier_saveExtras(data + sc->GetObjectSize() * j, sc, dataOut, dc,
                                     d + dc->GetObjectSize() * j, fixups, level);
                }
            } else if (sub == 0x1c) {
                int d = (int)dataOut->hkOArchive_getStreamWriter()->v20();
                fixups->AppendPair(classStart + member->getOffset(), d);
                hkObjectCopier_Scr4& scratch = sc.s1c;
                for (int j = 0; j < arr->m_iElementCount; j++) {
                    scratch.a = 0;
                    scratch.b = 0;
                    scratch.c = 0;
                    scratch.d = 0;
                    dataOut->WriteSwapped(&scratch, self->m_dstPtrSize, 2);
                }
                for (int j = 0; j < arr->m_iElementCount; j++) {
                    int off = self->m_dstPtrSize * j * 2;
                    if (((hkObjectCopier_Pair*)arr->m_data)[j].m_object)
                        fixups->AddEntry(d + off, ((hkObjectCopier_Pair*)arr->m_data)[j].m_object, ((hkObjectCopier_Pair*)arr->m_data)[j].m_class, 0);
                    void* c = ((hkObjectCopier_Pair*)arr->m_data)[j].m_class;
                    if (c)
                        fixups->AddEntry(d + off + self->m_dstPtrSize, c, &g_kClassCE4D_0126cae8, 0);
                }
            } else {
                VObj* stream = dataOut->hkOArchive_getStreamWriter();
                int off = member->getOffset();
                fixups->AppendPair(classStart + off, (int)stream->v20());
                if (member->m_subType == 0x1e) {
                    const unsigned int* rawData = (const unsigned int*)arr->m_data;
                    int rawCount = arr->m_iElementCount;
                    
                    
                    WriteUIntArray(rawData, rawCount, (Writer*)*(hkOArchive_Writer* volatile const*)&dataOut, self->m_dstPtrSize);
                }
                else {
                    writePodArray((Target*)dataOut, arr->m_iElementCount, member->GetTagValue(), member->m_subType, arr->m_data);
                }
            }
            break;
        }
        case 0x1b: {
            hkObjectCopier_VArray* arr = (hkObjectCopier_VArray*)s;
            hkClass_Schema* c = arr->m_class;
            if (!c)
                break;
            fixups->AddEntry(classStart + member->getOffset(), c, &g_kClassCE4D_0126cae8, 1);
            int d = (int)dataOut->hkOArchive_getStreamWriter()->v20();
            fixups->AppendPair(classStart + self->m_dstPtrSize + member->getOffset(), d);
            char* data = arr->m_data;
            for (int j = 0; j < arr->m_iElementCount; j++)
                self->hkObjectCopier_saveBody(data + c->GetObjectSize() * j, c, dataOut, c);
            for (int j = 0; j < arr->m_iElementCount; j++)
                self->hkObjectCopier_saveExtras(data + c->GetObjectSize() * j, c, dataOut, c,
                             d + c->GetObjectSize() * j, fixups, level);
            break;
        }
        case 0x19: {
            hkClass_Schema* sc = type->getClass();
            hkClass_Schema* dc = member->getClass();
            if (!sc || !dc)
                break;
            int d = classStart + member->getOffset();
            int n = objectCopier_calcCArraySize((Obj*)type);
            int count = GetMinInt(n, objectCopier_calcCArraySize((Obj*)member));
            for (int j = 0; j < count; j++) {
                char* ss = s + sc->GetObjectSize() * j;
                self->hkObjectCopier_saveExtras(ss, sc, dataOut, dc, d + dc->GetObjectSize() * j, fixups, level);
            }
            break;
        }
        case 0x1c: {
            int n = objectCopier_calcCArraySize((Obj*)type);
            int count = GetMinInt(n, objectCopier_calcCArraySize((Obj*)member));
            for (int j = 0; j < count; j++) {
                unsigned char ptrSize = self->m_srcPtrSize;
                void* o = *(void**)(s + j * ptrSize * 2);
                void* c = *(void**)(s + (j * 2 + 1) * ptrSize);
                if (o)
                    fixups->AddEntry(classStart + member->getOffset() + self->m_dstPtrSize * j * 2, o, c, 0);
                if (c)
                    fixups->AddEntry(classStart + member->getOffset() + self->m_dstPtrSize * (j * 2 + 1), c, &g_kClassCE4D_0126cae8, 0);
            }
            break;
        }
        case 0x13: {
            hkErrStream_Ostream& os = sc.os13;
            os.hkErrStream_View(buf, 0x200);
            os.Append(str_TYPEZEROShouldNotOccur);
            if (s_instance_01268360->v3(3, 0x641e3e05, buf, str_CopierHkObjectCopierCpp, 0x39e))
                __debugbreak();
            os.hkOstream_View();
            break;
        }
        default: {
            hkErrStream_Ostream& os = sc.osDefault;
            os.hkErrStream_View(buf, 0x200);
            os.Append(str_UnknownClassMemberFoundDuringWriteOf);
            if (s_instance_01268360->v3(3, 0x641e3e05, buf, str_CopierHkObjectCopierCpp, 0x3a3))
                __debugbreak();
            os.hkOstream_View();
            break;
        }
        }
        objectCopierPadUp(dataOut->hkOArchive_getStreamWriter(), 0x10);
    }
}

struct ZeroClass {
    int GetObjectSize() const;
};
struct ZeroMember {
    const char* m_name;
    ZeroClass* m_class;
    void* m_pClassEnum;
    unsigned char m_type;
    unsigned char m_eSubtype;
    short m_iArraySize;
    unsigned short m_flags;
    unsigned short m_offset;
    void* m_pCustomAttributes;
    int type() const { return m_type; }
    int getSizeInBytes() const;
    const ZeroClass& GetClass() const;
};
struct ZeroArchive {
    int hkOArchive_writeRaw(const void* data, int size);
    void hkOArchive_write32u(unsigned int u);
};
static __declspec(noinline) int objectCopier_calcCArraySize(Obj* p);
extern const char str_UnknownClassMemberTypeFound[];
struct ZeroCopier {
    void* m_ppVirtualMethodTable;
    short m_usAllocationSize;
    short m_iObjectReferenceCount;
    unsigned char m_inputPointerSize;
    unsigned char m_inputLittleEndian;
    unsigned char m_inputTailPadding;
    unsigned char m_inputEmptyBase;
    unsigned char m_outputPointerSize;
    unsigned char m_outputLittleEndian;
    unsigned char m_outputTailPadding;
    unsigned char m_outputEmptyBase;
    unsigned int m_flags;
    unsigned char m_bStreamResult;
    void hkObjectCopier_writeZero(ZeroArchive& oa, const ZeroMember& memberOut);
};
// @fnv 0x00e03460
// src: XBOX_RETAIL_PDB 0x00e03460
// pdb: hkObjectCopier::writeZero | hkObjectCopier.obj | retail, string-set bridge, high
// pdb params: oa, memberOut
// pdb locals: zero, assertBuf, ostr
void ZeroCopier::hkObjectCopier_writeZero(ZeroArchive& oa, const ZeroMember& memberOut)
{
    int bytes = 0;
    switch (memberOut.type()) {
    case 1: case 2: case 3: case 4: case 5: case 6:
    case 7: case 8: case 9: case 10: case 11: case 12:
    case 13: case 14: case 15: case 16: case 17: case 18:
    case 24: case 31: case 32:
        bytes = memberOut.getSizeInBytes();
        break;
    case 20: case 21: case 30:
        bytes = m_outputPointerSize * objectCopier_calcCArraySize((Obj*)&memberOut);
        break;
    case 22: case 23: case 26: case 27:
        if (memberOut.type() == 27)
            bytes += m_outputPointerSize;
        bytes += m_outputPointerSize;
        bytes += 4;
        if (memberOut.type() == 22) {
            char header[12] = {0};
            oa.hkOArchive_writeRaw(header, bytes);
            oa.hkOArchive_write32u(0x80000000u);
            return;
        }
        break;
    case 25: {
        const ZeroClass& pClassInfo = memberOut.GetClass();
        bytes = pClassInfo.GetObjectSize() * objectCopier_calcCArraySize((Obj*)&memberOut);
        break;
    }
    case 28:
        bytes = 2 * m_outputPointerSize * objectCopier_calcCArraySize((Obj*)&memberOut);
        break;
    default: {
        unsigned int report[128];
        DiagnosticWriter stream;
        stream.hkErrStream_View(report, sizeof(report));
        stream.Append(str_UnknownClassMemberTypeFound);
        if (s_instance_01268360->v3(3, 0x5ef4e5a4u, (char*)report, str_CopierHkObjectCopierCpp_010ea3c8, 168))
            __debugbreak();
        stream.hkOstream_View();
        break;
    }
    }
    LocalCharArray zero(bytes);
    zero.SetSizeAndGrow(bytes);
    oa.hkOArchive_writeRaw(zero.m_data, bytes);
    zero.destroyLocal();
}
