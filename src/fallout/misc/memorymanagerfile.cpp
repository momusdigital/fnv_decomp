
// src/fallout/misc/memorymanagerfile.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout/misc/memorymanagerfile.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../include/MemoryManagerFile.h"
#include "../../../include/SeenData.h"

extern int IMemoryManagerFile_vtable;

struct SetPtr_Class
{
    int* m_ptr;
    void SetPtr();
};

// @fnv 0x00878430
// src: GUESS 0x00878430 (confidence: low)
void SetPtr_Class::SetPtr()
{
    m_ptr = &IMemoryManagerFile_vtable;
}

namespace fnv_ConstructMemoryManagerFile {
#ifdef __clang__   // clang: one name, one language linkage; this declaration takes the earlier one's
extern "C++" void* IMemoryManagerFile_vtable __asm__("_DAT_01083b00");
#else
extern "C" void* IMemoryManagerFile_vtable;
#endif

struct ConstructMemoryManagerFile_Class
{
    void* m_p;
    ConstructMemoryManagerFile_Class();
};

// @fnv 0x008784b0
// src: GUESS 0x008784b0 (confidence: high)
ConstructMemoryManagerFile_Class::ConstructMemoryManagerFile_Class()
{
    m_p = &IMemoryManagerFile_vtable;
}
}  // namespace fnv_ConstructMemoryManagerFile

struct SeenData_View
{
    SeenData mSeenData;  // +0x00
    bool __thiscall IsValueSeen(void* arg1, unsigned int arg2);
};

// Computes an offset from arg1 and arg2 and forwards it to mSeenData.IsBitSet, returning its result.
// @fnv 0x008799c0
// src: XBOX_DEBUG_PDB 0x008799c0
// pdb: SeenData::IsSeenBitTrue | SeenData.obj | debug, call graph, medium
// pdb params: aiX, aiY
// pdb locals: iwhichbit
bool SeenData_View::IsValueSeen(void* pBase, unsigned int uiIndex)
{
    unsigned int nValue = (uiIndex << 4) + (unsigned int)pBase;
    return mSeenData.IsBitSet(nValue);
}

void* _Deallocate(void* p);

struct ScalarDeletingDestructor_Class : SetPtr_Class
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x00878450
// src: EXE 0x00878450
// pdb: IMemoryManagerFile::`scalar deleting destructor' | MemoryManagerFile.obj | retail, vtable slot, high
void* __thiscall ScalarDeletingDestructor_Class::ScalarDeletingDestructor(unsigned int flags)
{
    SetPtr();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct ScalarDeletingDestructor_Class_00878480 : ScalarDeletingDestructor_Class
{
    void* __thiscall IMemoryManagerFile_ScalarDeletingDestructor(unsigned int flags);
    void __thiscall MemoryManagerFile_View();
};
// Calls MemoryManagerFile_View, then deallocates this if flags has bit 0 set, and returns this.
// @fnv 0x00878480
// src: EXE 0x00878480
// pdb: MemoryManagerFile::`scalar deleting destructor' | MemoryManagerFile.obj | retail, vtable slot, high
void* __thiscall ScalarDeletingDestructor_Class_00878480::IMemoryManagerFile_ScalarDeletingDestructor(unsigned int flags)
{
    MemoryManagerFile_View();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct FileSizeInfo
{
    void __thiscall BSSystemFile_Read(void* apData, unsigned __int64 aSize, unsigned __int64* apRead);
};
// Reads aSize bytes from the inner file into apData and returns the number of bytes read.
// @fnv 0x00878530
// src: XBOX_RETAIL_PDB 0x00878530
// pdb: MemoryManagerFile::Read | MemoryManagerFile.obj | retail, upstream name already matches, high
// pdb params: apData, aSize
// pdb locals: uiread
int __thiscall MemoryManagerFile::Read(void* apData, unsigned int aSize)
{
    unsigned __int64 uiBytesRead;
    reinterpret_cast<FileSizeInfo*>(reinterpret_cast<char*>(this) + 4)->BSSystemFile_Read(apData, aSize, &uiBytesRead);
    return (int)uiBytesRead;
}

namespace fnv_Write {
typedef unsigned __int64 uint64;
struct FileInner
{
    void __thiscall SetAndReturnPointer(const void*, uint64, uint64*);
};
}  // namespace fnv_Write
// Writes aSize bytes from apData through the inner file object and returns the number of bytes written.
// @fnv 0x00878560
// src: XBOX_RETAIL_PDB 0x00878560
// pdb: MemoryManagerFile::Write | MemoryManagerFile.obj | retail, upstream name already matches, high
// pdb params: apData, aSize
// pdb locals: uiwritten
int MemoryManagerFile::Write(const void* apData, unsigned int aSize)
{
    fnv_Write::uint64 uiwritten;
    reinterpret_cast<fnv_Write::FileInner*>(reinterpret_cast<char*>(this) + 4)->SetAndReturnPointer(apData, aSize, &uiwritten);
    return (int)uiwritten;
}

namespace fnv_Size {
struct FileSizeInfo
{
    int __thiscall BSSystemFile_GetSize(unsigned __int64&);
};
// Retained until MemoryManagerFile declares the size method at 0x00878590.
struct Size_Class : FileSizeInfo
{
    int __thiscall MemoryManagerFile_Size();
};
// @fnv 0x00878590
// src: XBOX_RETAIL_PDB 0x00878590
// pdb: MemoryManagerFile::Size | MemoryManagerFile.obj | retail, upstream name already matches, high
// pdb locals: uisize
int __thiscall Size_Class::MemoryManagerFile_Size()
{
    unsigned __int64 size;
    ((FileSizeInfo*)((char*)this + 4))->BSSystemFile_GetSize(size);
    return (int)size;
}
}  // namespace fnv_Size

namespace fnv_Seek {
typedef unsigned __int64 uint64;
struct SetAndGetField0_holder
{
    void __thiscall SetAndGetField0(__int64, int, uint64*);
};
}  // namespace fnv_Seek
// @fnv 0x008785b0
// src: XBOX_RETAIL_PDB 0x008785b0
// pdb: MemoryManagerFile::Seek | MemoryManagerFile.obj | retail, vtable slot, high
// pdb params: aiPos
// pdb locals: uipos
void __thiscall MemoryManagerFile::vf04(int aiPos)
{
    fnv_Seek::uint64 uipos;
    reinterpret_cast<fnv_Seek::SetAndGetField0_holder*>(reinterpret_cast<char*>(this) + 4)->SetAndGetField0(aiPos, 0, &uipos);
}

class BSSystemFile_View
{
  public:
    ~BSSystemFile_View();

    int unk00;
};

class IMemoryManagerFile_View
{
  public:
    virtual ~IMemoryManagerFile_View();
};

// Retained until MemoryManagerFile declares its virtual destructor and inner file.
class MemoryManagerFile_View : public IMemoryManagerFile_View
{
  public:
    BSSystemFile_View m_04;

    virtual ~MemoryManagerFile_View();
};

// @fnv 0x008784d0
// src: XBOX_RETAIL_PDB 0x008784d0
// pdb: MemoryManagerFile::~MemoryManagerFile | MemoryManagerFile.obj | retail, object-file run extension, high
MemoryManagerFile_View::~MemoryManagerFile_View()
{}
