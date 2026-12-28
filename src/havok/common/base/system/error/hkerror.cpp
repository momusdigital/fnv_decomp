
// src/havok/common/base/system/error/hkerror.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/base/system/error/hkerror.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

void __cdecl __debugbreak();
struct CharBuffer
{
    char* begin;
    char* end;
    unsigned int capacity;
};
struct hkErrStream
{
    void hkErrStream_View(char* buf, unsigned int bufSize);
};
struct Append_Class
{
    Append_Class* Append(const char* text);
    Append_Class* WritePointerText(const void* value);
    Append_Class* WriteInt(int i);
};
struct hkOstream
{
    void hkOstream_View();
};
struct ErrorReporter
{
    virtual void vfn_00();
    virtual void vfn_04();
    virtual void vfn_08();
    virtual int Report(int severity, unsigned int category, const char* text, const char* file, int line);
};
extern ErrorReporter* s_instance_01268360;
// Builds a reference-count error message from object and context, reports it via s_instance_01268360, and breaks if reporting returns nonzero.
// @fnv 0x00cb1660
// src: XBOX_RETAIL_PDB 0x00cb1660
// pdb: hkReferenceCountError | hkError.obj | retail, string-set bridge, high
// pdb params: o, why
// pdb locals: assertBuf, ostr
void __cdecl hkReferenceCountError(const void* o, const char* why)
{
    CharBuffer message;
    unsigned int storage[128];
    ((hkErrStream*)&message)->hkErrStream_View((char*)storage, 0x200);
    int referenceCount = *(const short*)((const char*)o + 6);
    ((Append_Class*)&message)
        ->Append("Reference count error on object ")
        ->WritePointerText(o)
        ->Append(" with ref count of ")
        ->WriteInt(referenceCount)
        ->Append(" in ")
        ->Append(why)
        ->Append(".\n")
        ->Append(" * Are you calling delete instead of removeReference?\n")
        ->Append(" * Have you called removeReference too many times?\n")
        ->Append(
            " * In a multithreaded environment, what is the hkReferencedObject lock mode you use (see setLockMode())?\n")
        ->Append(" * Is this a valid object?\n")
        ->Append(" * Do you have more than 32768 references? (unlikely)\n");
    if (s_instance_01268360->Report(3, 0x2c66f2d8, (char*)storage, ".\\System\\Error\\hkError.cpp", 0x21))
        __debugbreak();
    ((hkOstream*)&message)->hkOstream_View();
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

class CB1600MemoryStreamWriter : public CB1600ReferencedObject
{
  public:
    static void* operator new(unsigned int, void* p) throw()
    {
        return p;
    }

    CB1600MemoryStreamWriter(void* buf, int bufSize, CB1600Bool isString);

    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
};

class CB1600StreamBase
{
  public:
    CB1600StreamBase(void* mem);
    virtual void unk00();

    int unk04;
    CB1600MemoryStreamWriter* m_pStreamWriter;
};

class hkErrStream_View : public CB1600StreamBase
{
  public:
    hkErrStream_View(void* buf, int bufSize);
    virtual void unk00();
};

// Constructs a CB1600MemoryStreamWriter in place at the end of the buffer and stores it as the stream's writer, then removes its reference.
// @fnv 0x00cb1600
// src: XBOX_RETAIL_PDB 0x00cb1600
// pdb: hkErrStream::hkErrStream | hkError.obj | retail, call graph, high
// pdb params: buf, bufSize
hkErrStream_View::hkErrStream_View(void* buf, int bufSize) : CB1600StreamBase(0)
{
    CB1600MemoryStreamWriter* writer =
        new (static_cast<char*>(buf) + bufSize - sizeof(CB1600MemoryStreamWriter))
            CB1600MemoryStreamWriter(buf, bufSize - sizeof(CB1600MemoryStreamWriter), true);
    m_pStreamWriter = writer;
    writer->removeReference();
}

struct hkBaseObject_Allocator
{
    virtual void* AllocateMemoryBlock(int numBytes);
    virtual void unk04();
    virtual void ReleaseBlock(void* p, int numBytes);
};
struct hkBaseObject_Router
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    hkBaseObject_Allocator* m_pStreamAllocator;
    hkBaseObject_Allocator& heap()
    {
        return *m_pStreamAllocator;
    }
};
hkBaseObject_Router* hkMemoryRouter_getInstance();
struct hkBaseObject_RefObj
{
    virtual ~hkBaseObject_RefObj();
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;
    void operator delete(void* p)
    {
        hkBaseObject_RefObj* b = static_cast<hkBaseObject_RefObj*>(p);
        hkMemoryRouter_getInstance()->heap().ReleaseBlock(p, b->m_usMemSizeAndFlags);
    }
};
struct hkBaseObject : hkBaseObject_RefObj
{
    hkBaseObject();
    virtual ~hkBaseObject();
};
// @fnv 0x00cb17b0
// src: EXE 0x00cb17b0
hkBaseObject::hkBaseObject()
{}

struct DiagBuffer
{
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_buf[128];
    void hkErrStream_View(unsigned int* buf, unsigned int bufSize) throw();
    void Append(const char* s) throw();
    void hkOstream_View() throw();
};

struct DiagLogger
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int Report(int level, unsigned int hash, const char* msg, const char* file, int line);
};

extern const char str_SystemErrorHkErrorCpp[];

// @fnv 0x00cb1750
// src: XBOX_RETAIL_PDB 0x00cb1750
// pdb: hkErrorMessage | hkError.obj | retail, string-set bridge, high
// pdb params: c
// pdb locals: assertBuf, ostr
void _hkErrorMessage(const char* apMsg)
{
    DiagBuffer buf;
    buf.hkErrStream_View(buf.m_buf, 0x200);
    buf.Append(apMsg);
    if (((DiagLogger*)s_instance_01268360)->Report(3, 0x2636fe25, (const char*)buf.m_buf, str_SystemErrorHkErrorCpp, 0x28) != 0)
    {
        __debugbreak();
    }
    buf.hkOstream_View();
}
