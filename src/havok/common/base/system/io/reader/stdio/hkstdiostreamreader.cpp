
// src/havok/common/base/system/io/reader/stdio/hkstdiostreamreader.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/base/system/io/reader/stdio/hkstdiostreamreader.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

extern "C" size_t __cdecl fread(void* ptr, size_t size, size_t count, void* stream);

struct hkStdioStreamReader
{
    void* m_00;
    void* m_04;
    void* m_08;
    void* m_0c;
    char m_10;
    void ReadOrMarkFailed(void* buf, unsigned int nbytes);
};

// Reads count bytes from the stream at m_0c into buffer; if fread returns no bytes, sets m_10 to 0.
// @fnv 0x00d2bcd0
// src: XBOX_RETAIL_PDB 0x00d2bcd0
// pdb: hkStdioStreamReader::read | hkStdioStreamReader.obj | retail, vtable slot, high
// pdb params: buf, nbytes
// pdb locals: assertBuf, ostr
void hkStdioStreamReader::ReadOrMarkFailed(void* buf, unsigned int nbytes)
{
    if ((int)fread(buf, 1, nbytes, m_0c) > 0)
        return;
    m_10 = 0;
}

extern int hkBaseObject_vtable;
extern int hkStdioStreamReader_vtable;
extern int __cdecl _fclose(int);

struct DestroyFileHandle_Class
{
    void __thiscall DestroyFileHandle();
};

// Resets the vtable pointers and closes the stored file handle if present.
// @fnv 0x00d2bda0
void __thiscall DestroyFileHandle_Class::DestroyFileHandle()
{
    int file = *(int*)((char*)this + 0xc);
    *(int*)this = (int)&hkStdioStreamReader_vtable;
    if (file)
        _fclose(file);
    *(int*)this = (int)&hkBaseObject_vtable;
}

long __cdecl _ftell(void*);
struct hkStdioStreamReader_tell_Class
{
    void* m_00;
    void* m_04;
    void* m_08;
    void* m_0c;
    long hkStdioStreamReader_tell();
};
// @fnv 0x00d2bd50
// src: HAVOK_LIB 0x00d2bd50
long hkStdioStreamReader_tell_Class::hkStdioStreamReader_tell()
{
    return _ftell(m_0c);
}

// @fnv 0x00d2bd10
// src: HAVOK_SRC 0x00d2bd10
void __stdcall hkStdioStreamReader_markSupported(unsigned char* output)
{
    *output = 1;
}

// @fnv 0x00d2bd20
// src: HAVOK_SRC 0x00d2bd20
void __stdcall hkStdioStreamReader_seekTellSupported(char* a1)
{
    *a1 = 1;
}

extern int __cdecl _fseek(void* stream, long offset, int origin);
struct FileObject
{
    void* unk00;
    void* unk04;
    void* unk08;
    void* stream;
    int unk10;
    bool Seek(long offset, int whence);
};
// @fnv 0x00d2bd30
// src: XBOX_RETAIL_PDB 0x00d2bd30
// pdb: hkStdioStreamReader::seek | hkStdioStreamReader.obj | retail, vtable slot, high
// pdb params: offset, whence
bool FileObject::Seek(long offset, int whence)
{
    return _fseek(stream, offset, whence) != 0;
}

struct ReaderWithPosition
{
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot10() = 0;
    virtual int GetPosition() = 0;
    int unk04;
    int position;
    int SetPositionFromReader(int markLimit);
};
// @fnv 0x00d2bdd0
// src: XBOX_RETAIL_PDB 0x00d2bdd0
// pdb: hkSeekableStreamReader::setMark | hkStdioStreamReader.obj | retail, vtable slot, high
// pdb params: markLimit
int ReaderWithPosition::SetPositionFromReader(int markLimit)
{
    int value = GetPosition();
    int failed = value == -1;
    position = value;
    return failed;
}

struct DispatchObject
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void invoke(void* value, int flag);
};
struct Owner : DispatchObject
{
    int unk04;
    void* unk08;
    void hkStdioStreamReader_rewindToMark();
};
// @fnv 0x00d2bdf0
// src: HAVOK_SRC 0x00d2bdf0
void Owner::hkStdioStreamReader_rewindToMark()
{
    invoke(unk08, 0);
}

extern int hkpAction_vtable;
struct Prefix
{
    int vtable;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    ~Prefix();
};

struct ReturnSelf_Class_00cb0a70_3
{
    void ReturnSelf(int);
};
struct ConstructActionWithSubObject_Class : Prefix
{
    ReturnSelf_Class_00cb0a70_3 sub;
    ConstructActionWithSubObject_Class(int value);
};
// Sets the vtable pointer and forwards value to the sub-object's ReturnSelf_Class.
// @fnv 0x00d2c7e0
// src: GUESS 0x00d2c7e0 (confidence: low)
ConstructActionWithSubObject_Class::ConstructActionWithSubObject_Class(int value)
{
    vtable = (int)&hkpAction_vtable;
    sub.ReturnSelf(value);
}

struct hkStdioStreamReader_isOk_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    unsigned char unk10;
    void hkStdioStreamReader_isOk(unsigned char* out);
};

// @fnv 0x00d2bd00
// src: HAVOK_LIB 0x00d2bd00
void hkStdioStreamReader_isOk_Class::hkStdioStreamReader_isOk(unsigned char* volatile out)
{
    unsigned char value = unk10;
    *out = value;
}

extern "C" void _ReadWriteBarrier(void);
extern "C" void* __cdecl _fopen(const char* name, const char* mode);
extern int hkStdioStreamReader_vtable;
extern const char kModeReadBinary[];

struct StdioStreamReader
{
    int m_vptr;
    unsigned short unk04;
    unsigned short refCount;
    int lastSeek;
    void* handle;
    unsigned char IsStreamValid;
    StdioStreamReader* OpenFile(const char* fname);
};

// Initialises the stream object and opens fname in binary read mode, storing the handle and setting the flag to whether opening succeeded.
// @fnv 0x00d2bd60
// src: XBOX_DEBUG_PDB 0x00d2bd60
// pdb: hkStdioStreamReader::hkStdioStreamReader | hkStdioStreamReader.obj | debug, call graph, medium
// pdb params: nameIn
StdioStreamReader* StdioStreamReader::OpenFile(const char* fname)
{
    refCount = 1;
    lastSeek = -1;
    m_vptr = (int)&hkStdioStreamReader_vtable;
    *(volatile unsigned char*)&IsStreamValid = 1;
    handle = _fopen(fname, kModeReadBinary);
    IsStreamValid = handle != 0;
    return this;
}

struct CpuAllocator
{
    virtual void slot00();
    virtual void slot04();
    virtual void Invoke(void* block, unsigned int size);
};
struct CpuAllocatorHolder
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    CpuAllocator* allocator;
};
CpuAllocatorHolder* __cdecl hkMemoryRouter_getInstance();
struct CpuObject
{
    unsigned int unk00;
    unsigned short size;
    void DestroyFileHandle();
    CpuObject* ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00d2be00
// src: EXE 0x00d2be00
// pdb: hkStdioStreamReader::`scalar deleting destructor' | hkStdioStreamReader.obj | retail, vtable slot, high
CpuObject* CpuObject::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyFileHandle();
    if (flags & 1)
    {
        CpuAllocatorHolder* holder = hkMemoryRouter_getInstance();
        holder->allocator->Invoke(this, size);
    }
    return this;
}
