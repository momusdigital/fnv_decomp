
// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout/misc/memorymanagerfile.cpp

#include "../../../include/MemoryManagerFile.h"
#include "../../../include/SeenData.h"

extern int IMemoryManagerFile_vftable; // src: EXE 0x01083b00 (old: DAT_01083b00)

struct FUN_00878430_shell
{
    int* m_ptr;
    void SetPtr();
};

// @fnv 0x00878430
// src: GUESS 0x00878430 (confidence: low)
void FUN_00878430_shell::SetPtr()
{
    m_ptr = &IMemoryManagerFile_vftable;
}

namespace fnv_008784b0 {
#ifdef __clang__   // clang: one name, one language linkage; this declaration takes the earlier one's
extern "C++" void* IMemoryManagerFile_vftable __asm__("_DAT_01083b00");
#else
extern "C" void* IMemoryManagerFile_vftable; // src: EXE 0x01083b00 (old: DAT_01083b00)
#endif

struct FUN_008784b0
{
    void* m_p;
    FUN_008784b0();
};

// @fnv 0x008784b0
FUN_008784b0::FUN_008784b0()
{
    m_p = &IMemoryManagerFile_vftable;
}
}  // namespace fnv_008784b0

struct SeenData_View // src: XBOX_RETAIL_PDB 0x82619e20 (old: FUN_008799c0_shell)
{
    SeenData mSeenData;  // +0x00
    bool __thiscall SeenData_IsSeenBitTrue(void* arg1, unsigned int arg2);
};

// Computes an offset from arg1 and arg2 and forwards it to mSeenData.IsBitSet, returning its result.
// @fnv 0x008799c0
// src: XBOX_RETAIL_PDB 0x82619e20
// pdb: SeenData::IsSeenBitTrue | SeenData.obj | debug, call graph, medium
// pdb params: aiX, aiY
// pdb locals: iwhichbit
bool SeenData_View::SeenData_IsSeenBitTrue(void* pBase, unsigned int uiIndex)
{
    unsigned int nValue = (uiIndex << 4) + (unsigned int)pBase;
    return mSeenData.IsBitSet(nValue);
}

void* _Deallocate(void* p);

struct IMemoryManagerFile_View : FUN_00878430_shell // src: XBOX_RETAIL_PDB 0x82618928 (old: FUN_00878450_shell)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x00878450
// src: XBOX_RETAIL_PDB 0x82618928
// pdb: IMemoryManagerFile::`scalar deleting destructor' | MemoryManagerFile.obj | retail, vtable slot, high
void* __thiscall IMemoryManagerFile_View::ScalarDeletingDestructor(unsigned int flags)
{
    SetPtr();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct MemoryManagerFile_View2 : IMemoryManagerFile_View // src: XBOX_RETAIL_PDB 0x82618b28 (old: FUN_00878480_shell)
{
    void* __thiscall MemoryManagerFile_ScalarDeletingDestructor(unsigned int flags);
    void __thiscall MemoryManagerFile_Destructor();
};
// Calls MemoryManagerFile_Destructor, then deallocates this if flags has bit 0 set, and returns this.
// @fnv 0x00878480
// src: XBOX_RETAIL_PDB 0x82618b28
// pdb: MemoryManagerFile::`scalar deleting destructor' | MemoryManagerFile.obj | retail, vtable slot, high
void* __thiscall MemoryManagerFile_View2::MemoryManagerFile_ScalarDeletingDestructor(unsigned int flags)
{
    MemoryManagerFile_Destructor();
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
// pdb: MemoryManagerFile::Read | MemoryManagerFile.obj | retail, upstream name already matches, high
// pdb params: apData, aSize
// pdb locals: uiread
int __thiscall MemoryManagerFile::Read(void* apData, unsigned int aSize)
{
    unsigned __int64 uiBytesRead;
    reinterpret_cast<FileSizeInfo*>(reinterpret_cast<char*>(this) + 4)->BSSystemFile_Read(apData, aSize, &uiBytesRead);
    return (int)uiBytesRead;
}

namespace fnv_00878560 {
typedef unsigned __int64 uint64;
struct FileInner
{
    void __thiscall BSSystemFile_Write(const void*, uint64, uint64*);
};
}  // namespace fnv_00878560
// Writes aSize bytes from apData through the inner file object and returns the number of bytes written.
// @fnv 0x00878560
// pdb: MemoryManagerFile::Write | MemoryManagerFile.obj | retail, upstream name already matches, high
// pdb params: apData, aSize
// pdb locals: uiwritten
int MemoryManagerFile::Write(const void* apData, unsigned int aSize)
{
    fnv_00878560::uint64 uiwritten;
    reinterpret_cast<fnv_00878560::FileInner*>(reinterpret_cast<char*>(this) + 4)->BSSystemFile_Write(apData, aSize, &uiwritten);
    return (int)uiwritten;
}

namespace fnv_00878590 {
struct FileSizeInfo
{
    int __thiscall BSSystemFile_GetSize(unsigned __int64&);
};
// Retained until MemoryManagerFile declares the size method at 0x00878590.
struct MemoryManagerFile_View4 : FileSizeInfo // src: XBOX_RETAIL_PDB 0x82618a58 (old: FUN_00878590_shell)
{
    int __thiscall MemoryManagerFile_Size();
};
// @fnv 0x00878590
// src: XBOX_PDB 0x00878590
// pdb: MemoryManagerFile::Size | MemoryManagerFile.obj | retail, upstream name already matches, high
// pdb locals: uisize
int __thiscall MemoryManagerFile_View4::MemoryManagerFile_Size()
{
    unsigned __int64 size;
    ((FileSizeInfo*)((char*)this + 4))->BSSystemFile_GetSize(size);
    return (int)size;
}
}  // namespace fnv_00878590

namespace fnv_008785b0 {
typedef unsigned __int64 uint64;
struct BSSystemFile_View5 // src: XBOX_DEBUG_PDB 0x82bcfb78 (old: FUN_008785e0_holder)
{
    void __thiscall Seek(__int64, int, uint64*);
};
}  // namespace fnv_008785b0
// @fnv 0x008785b0
// pdb: MemoryManagerFile::Seek | MemoryManagerFile.obj | retail, vtable slot, high
// pdb params: aiPos
// pdb locals: uipos
void __thiscall MemoryManagerFile::vf04(int aiPos)
{
    fnv_008785b0::uint64 uipos;
    reinterpret_cast<fnv_008785b0::BSSystemFile_View5*>(reinterpret_cast<char*>(this) + 4)->Seek(aiPos, 0, &uipos);
}

class FUN_00b00950
{
  public:
    ~FUN_00b00950();

    int unk00;
};

class FUN_00878430
{
  public:
    virtual ~FUN_00878430();
};

// Retained until MemoryManagerFile declares its virtual destructor and inner file.
class MemoryManagerFile_View3 : public FUN_00878430 // src: EXE 0x01083ae8 (old: FUN_008784d0)
{
  public:
    FUN_00b00950 m_04;

    virtual ~MemoryManagerFile_View3();
};

// @fnv 0x008784d0
// src: XBOX_RETAIL_PDB 0x82618980
// pdb: MemoryManagerFile::~MemoryManagerFile | MemoryManagerFile.obj | retail, object-file run extension, high
MemoryManagerFile_View3::~MemoryManagerFile_View3()
{}
