
// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/base/system/error/hkerror.cpp

void __cdecl __debugbreak();
struct CharBuffer
{
    char* begin;
    char* end;
    unsigned int capacity;
};
struct hkErrStream_View27 // src: XBOX_RETAIL_PDB 0x82984d30 (old: FUN_00cb1600_class)
{
    void hkErrStream_Constructor(char* buf, unsigned int bufSize);
};
struct hkOstream_View3 // src: XBOX_RETAIL_PDB 0x82997d58 (old: FUN_00cc01c0_class)
{
    hkOstream_View3* ProcessAndReturnValue_00cc01c0(const char* text);
    hkOstream_View3* hkOstream_OperatorShiftLeft(const void* value);
    hkOstream_View3* WriteInt(int i);
};
struct FUN_00cc00e0_class
{
    void FUN_00cc00e0();
};
struct ErrorReporter
{
    virtual void vfn_00();
    virtual void vfn_04();
    virtual void vfn_08();
    virtual int Report(int severity, unsigned int category, const char* text, const char* file, int line);
};
extern ErrorReporter* hkSingleton_s_instance_2; // src: XBOX_RETAIL_PDB 0x830feb14 (old: DAT_01268360)
// Builds a reference-count error message from object and context, reports it via hkSingleton_s_instance_2, and breaks if reporting returns nonzero.
// @fnv 0x00cb1660
// src: XBOX_RETAIL_PDB 0x00cb1660
// pdb: hkReferenceCountError | hkError.obj | retail, string-set bridge, high
// pdb params: o, why
// pdb locals: assertBuf, ostr
void __cdecl hkReferenceCountError(const void* o, const char* why)
{
    CharBuffer message;
    unsigned int storage[128];
    ((hkErrStream_View27*)&message)->hkErrStream_Constructor((char*)storage, 0x200);
    int referenceCount = *(const short*)((const char*)o + 6);
    ((hkOstream_View3*)&message)
        ->ProcessAndReturnValue_00cc01c0("Reference count error on object ")
        ->hkOstream_OperatorShiftLeft(o)
        ->ProcessAndReturnValue_00cc01c0(" with ref count of ")
        ->WriteInt(referenceCount)
        ->ProcessAndReturnValue_00cc01c0(" in ")
        ->ProcessAndReturnValue_00cc01c0(why)
        ->ProcessAndReturnValue_00cc01c0(".\n")
        ->ProcessAndReturnValue_00cc01c0(" * Are you calling delete instead of removeReference?\n")
        ->ProcessAndReturnValue_00cc01c0(" * Have you called removeReference too many times?\n")
        ->ProcessAndReturnValue_00cc01c0(
            " * In a multithreaded environment, what is the hkReferencedObject lock mode you use (see setLockMode())?\n")
        ->ProcessAndReturnValue_00cc01c0(" * Is this a valid object?\n")
        ->ProcessAndReturnValue_00cc01c0(" * Do you have more than 32768 references? (unlikely)\n");
    if (hkSingleton_s_instance_2->Report(3, 0x2c66f2d8, (char*)storage, ".\\System\\Error\\hkError.cpp", 0x21))
        __debugbreak();
    ((FUN_00cc00e0_class*)&message)->FUN_00cc00e0();
}

struct CB1600Bool
{
    char m_cBooleanValue;

    CB1600Bool(bool b)
    {
        m_cBooleanValue = (char)b;
    }
};

class CB1600ReferencedObject
{
  public:
    virtual void unk00();

    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;

    void removeReference();
};

class hkBufferedStreamWriter_View4 : public CB1600ReferencedObject // src: XBOX_RETAIL_PDB 0x82a0c868 (old: CB1600MemoryStreamWriter)
{
  public:
    static void* operator new(unsigned int, void* p) throw()
    {
        return p;
    }

    hkBufferedStreamWriter_View4(void* buf, int bufSize, CB1600Bool isString);

    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
};

class hkOstream_View7 // src: XBOX_RETAIL_PDB 0x82998348 (old: CB1600StreamBase)
{
  public:
    hkOstream_View7(void* mem);
    virtual void unk00();

    int unk04;
    hkBufferedStreamWriter_View4* m_pStreamWriter;
};

class hkErrStream_View5 : public hkOstream_View7 // src: EXE 0x010c85a0 (old: FUN_00cb1600)
{
  public:
    hkErrStream_View5(void* buf, int bufSize);
    virtual void unk00();
};

// Constructs a hkBufferedStreamWriter_View4 in place at the end of the buffer and stores it as the stream's writer, then removes its reference.
// @fnv 0x00cb1600
// src: XBOX_RETAIL_PDB 0x82984d30
// pdb: hkErrStream::hkErrStream | hkError.obj | retail, call graph, high
// pdb params: buf, bufSize
hkErrStream_View5::hkErrStream_View5(void* buf, int bufSize) : hkOstream_View7(0)
{
    hkBufferedStreamWriter_View4* writer =
        new (static_cast<char*>(buf) + bufSize - sizeof(hkBufferedStreamWriter_View4))
            hkBufferedStreamWriter_View4(buf, bufSize - sizeof(hkBufferedStreamWriter_View4), true);
    m_pStreamWriter = writer;
    writer->removeReference();
}

struct S_00cb17b0_Allocator
{
    virtual void* AllocateMemoryBlock(int numBytes);
    virtual void unk04();
    virtual void ReleaseBlock(void* p, int numBytes);
};
struct S_00cb17b0_Router
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    S_00cb17b0_Allocator* m_pStreamAllocator;
    S_00cb17b0_Allocator& heap()
    {
        return *m_pStreamAllocator;
    }
};
S_00cb17b0_Router* hkMemoryRouter_getInstance();
struct S_00cb17b0_RefObj
{
    virtual ~S_00cb17b0_RefObj();
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;
    void operator delete(void* p)
    {
        S_00cb17b0_RefObj* b = static_cast<S_00cb17b0_RefObj*>(p);
        hkMemoryRouter_getInstance()->heap().ReleaseBlock(p, b->m_usMemSizeAndFlags);
    }
};
struct FUN_00cb17b0 : S_00cb17b0_RefObj
{
    FUN_00cb17b0();
    virtual ~FUN_00cb17b0();
};
// @fnv 0x00cb17b0
FUN_00cb17b0::FUN_00cb17b0()
{}

struct DiagBuffer
{
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_buf[128];
    void hkErrStream_Constructor(unsigned int* buf, unsigned int bufSize) throw();
    void ProcessAndReturnValue_00cc01c0(const char* s) throw();
    void FUN_00cc00e0() throw();
};

struct DiagLogger
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int Report(int level, unsigned int hash, const char* msg, const char* file, int line);
};

extern const char str_010c85ac[];

// @fnv 0x00cb1750
// src: HAVOK_LIB 0x00cb1750
// pdb: hkErrorMessage | hkError.obj | retail, string-set bridge, high
// pdb params: c
// pdb locals: assertBuf, ostr
void _hkErrorMessage(const char* apMsg)
{
    DiagBuffer buf;
    buf.hkErrStream_Constructor(buf.m_buf, 0x200);
    buf.ProcessAndReturnValue_00cc01c0(apMsg);
    if (((DiagLogger*)hkSingleton_s_instance_2)->Report(3, 0x2636fe25, (const char*)buf.m_buf, str_010c85ac, 0x28) != 0)
    {
        __debugbreak();
    }
    buf.FUN_00cc00e0();
}
