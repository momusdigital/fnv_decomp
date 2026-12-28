
// src/havok/common/base/system/io/writer/stdio/hkstdiostreamwriter.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/base/system/io/writer/stdio/hkstdiostreamwriter.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

// @fnv 0x00d2bef0
// src: HAVOK_SRC 0x00d2bef0
void __stdcall hkStdioStreamWriter_seekTellSupported(char* p)
{
    *p = 1;
}

extern "C" long __cdecl _fseek(void* stream, long offset, int whence);

struct hkStdioStreamWriter_View
{
    char m0[8];
    void* m8;
    bool Seek(long offset, int whence);
};

// @fnv 0x00d2bf00
// src: XBOX_RETAIL_PDB 0x00d2bf00
// pdb: hkStdioStreamWriter::seek | hkStdioStreamWriter.obj | retail, vtable slot, high
// pdb params: offset, whence
bool hkStdioStreamWriter_View::Seek(long offset, int whence)
{
    return _fseek(m8, offset, whence) != 0;
}

extern int hkStdioStreamWriter_vtable;
extern int hkBaseObject_vtable;

struct DestroyStdioStreamWriter_Class
{
    int* vtbl;
    void DestroyStdioStreamWriter();
    void __thiscall Close_Class();
};

// @fnv 0x00d2bfb0
// src: GUESS 0x00d2bfb0 (confidence: high)
void __thiscall DestroyStdioStreamWriter_Class::DestroyStdioStreamWriter()
{
    vtbl = &hkStdioStreamWriter_vtable;
    Close_Class();
    vtbl = &hkBaseObject_vtable;
}

void __cdecl CloseFileStream(void*);
// @fnv 0x00d2bec0
// src: HAVOK_LIB 0x00d2bec0
void __fastcall hkStdioStreamWriter_flush(void* self, int)
{
    void* p = *(void**)((char*)self + 8);
    if (p)
        CloseFileStream(p);
}

long __cdecl _ftell(void*);
struct hkStdioStreamWriter_tell_Class
{
    char m0[8];
    void* m8;
    long hkStdioStreamWriter_tell();
};
// @fnv 0x00d2bf20
// src: HAVOK_LIB 0x00d2bf20
long hkStdioStreamWriter_tell_Class::hkStdioStreamWriter_tell()
{
    return _ftell(m8);
}

struct ConstructStandardStreamWriter_Class
{
    int* vtable;
    unsigned short unk04;
    unsigned short unk06;
    void* m8;
    unsigned char unk0c;
    ConstructStandardStreamWriter_Class(int mode);
};
extern void* __cdecl GetStandardIoBufferArray();
// Sets the vtable and flags, then stores a pointer into the block returned by GetStandardIoBufferArray, offset by 0x40 when mode is 2 and 0x20 otherwise.
// @fnv 0x00d2bf30
// src: GUESS 0x00d2bf30 (confidence: medium)
// pdb: hkStdioStreamWriter::~hkStdioStreamWriter | hkStdioStreamWriter.obj | debug, object-file run extension, low
ConstructStandardStreamWriter_Class::ConstructStandardStreamWriter_Class(int mode)
{
    unk06 = 1;
    vtable = &hkStdioStreamWriter_vtable;
    unk0c = 0;
    char* base = static_cast<char*>(GetStandardIoBufferArray());
    if (mode == 2)
    {
        base += 0x40;
        m8 = base;
    }
    else
    {
        base += 0x20;
        m8 = base;
    }
}

struct SetFile_Class
{
    void SetFile(const char* fileName, const char* mode);
};
extern const unsigned char kModeWriteBinary[];
struct Candidate : SetFile_Class
{
    volatile int* vtable;
    unsigned short unk04;
    volatile unsigned short flags;
    volatile void* file;
    volatile unsigned char opened;
    void* OpenFile(const char* fileName);
};
// Sets flags to 1, installs the vtable, clears file, marks opened, and if fileName is non-null calls SetFile with kModeWriteBinary as mode; returns this.
// @fnv 0x00d2bf70
// src: XBOX_DEBUG_PDB 0x00d2bf70
// pdb: hkStdioStreamWriter::hkStdioStreamWriter | hkStdioStreamWriter.obj | debug, call graph, medium
// pdb params: nameIn
void* Candidate::OpenFile(const char* fileName)
{
    flags = 1;
    vtable = &hkStdioStreamWriter_vtable;
    file = 0;
    opened = 1;
    if (fileName != 0)
        SetFile(fileName, (const char*)kModeWriteBinary);
    return this;
}

int __cdecl WriteFileElements(char* buf, int size, int count, void* stream);

struct hkStdioStreamWriter
{
    int* vtbl;
    unsigned int unk04;
    void* m8;
    void Close_Class();
    int ReadBytes(char* buf, int nbytes);
};

// Reads n bytes from m8 into p via WriteFileElements; if the read returns <= 0, calls Close_Class, and returns the byte count (0 when m8 is null).
// @fnv 0x00d2be80
// src: XBOX_RETAIL_PDB 0x00d2be80
// pdb: hkStdioStreamWriter::write | hkStdioStreamWriter.obj | retail, vtable slot, high
// pdb params: buf, nbytes
int hkStdioStreamWriter::ReadBytes(char* buf, int nbytes)
{
    void* stream = m8;
    if (stream != 0)
    {
        int result = WriteFileElements(buf, 1, nbytes, stream);
        if (result <= 0)
        {
            Close_Class();
        }
        return result;
    }
    return 0;
}

struct GetFlagAsByte_Class
{
    int unk00;
    int unk04;
    int m_08;
    unsigned char* GetFlagAsByte(unsigned char* out);
};

// @fnv 0x00d2bed0
unsigned char* GetFlagAsByte_Class::GetFlagAsByte(unsigned char* out)
{
    *out = m_08 != 0;
    return out;
}

// @fnv 0x00d2bee0
// src: HAVOK_SRC 0x00d2bee0
void __stdcall hkStdioStreamWriter_markSupported(unsigned char* output)
{
    *output = 1;
}

struct hkBaseObject_Heap
{
    virtual void v0();
    virtual void v1();
    virtual void ReleaseBlock(void* p, int nbytes);
};
struct hkBaseObject_Router
{
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    hkBaseObject_Heap* m_pStreamAllocator;
    static hkBaseObject_Router& GetMonitorStream();
    hkBaseObject_Heap& heap()
    {
        return *m_pStreamAllocator;
    }
};
struct hkBaseObject_RefObj
{
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;
    virtual ~hkBaseObject_RefObj();
    void operator delete(void* p)
    {
        hkBaseObject_RefObj* b = static_cast<hkBaseObject_RefObj*>(p);
        hkBaseObject_Router::GetMonitorStream().heap().ReleaseBlock(p, b->m_usMemSizeAndFlags);
    }
};
struct hkBaseObject : hkBaseObject_RefObj
{
    hkBaseObject();
    virtual ~hkBaseObject();
};
// Default constructor for hkBaseObject; its body is empty.
// @fnv 0x00d2bfd0
// src: EXE 0x00d2bfd0
// pdb: hkStdioStreamWriter::`scalar deleting destructor' | hkStdioStreamWriter.obj | retail, vtable slot, high
hkBaseObject::hkBaseObject()
{}
