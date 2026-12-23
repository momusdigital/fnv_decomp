
// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nimain/ninifimagereader.cpp

extern "C" int __cdecl NiStricmp(char const*, char const*);

// @fnv 0x00a8ad80
// src: XBOX_RETAIL_PDB 0x82c32370
// pdb: NiNIFImageReader::CanReadFile | NiNIFImageReader.obj | retail, string-set bridge, high
// pdb params: pcFileExtension
char __stdcall NiNIFImageReader_CanReadFile(const char* pcFileExtension)
{
    return NiStricmp(pcFileExtension, ".nif") == 0;
}

__declspec(dllimport) void __stdcall InitializeCriticalSection(void* pkSection);

struct A8AE50CriticalSection
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
};

struct NiStream_View8 // src: XBOX_RETAIL_PDB 0x82bf2c58 (old: A8AE50Stream)
{
    NiStream_View8();
};

class NiImageReader_View2 // src: EXE 0x0109f3d0 (old: A8AE50ImageReader)
{
  public:
    virtual void vfunc00();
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
    A8AE50CriticalSection m_kCriticalSection;
    int unk98;
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    int unkC4;
    int unkC8;
    int unkCC;
    int unkD0;
    int unkD4;
    int unkD8;
    int unkDC;
    int unkE0;
    int unkE4;
    int unkE8;
    int unkEC;
    int unkF0;
    int unkF4;
    int unkF8;
    int unkFC;

    NiImageReader_View2()
    {
        InitializeCriticalSection(&m_kCriticalSection);
    }
};

class NiNIFImageReader_View2 : public NiImageReader_View2 // src: EXE 0x0109f3e4 (old: FUN_00a8ae50)
{
  public:
    NiStream_View8 m_kVertexStream;

    NiNIFImageReader_View2();
    virtual void vfunc00();
};

// Constructs the object, initializing its critical section via the base NiImageReader_View2 constructor.
// @fnv 0x00a8ae50
// src: XBOX_RETAIL_PDB 0x82c324f0
// pdb: NiNIFImageReader::NiNIFImageReader | NiNIFImageReader.obj | retail, object-file gap fill, high
NiNIFImageReader_View2::NiNIFImageReader_View2()
{}

#include <windows.h>
extern int NiNIFImageReader_vftable[]; // src: EXE 0x0109f3e4 (old: DAT_0109f3e4)
extern int NiImageReader_vftable[]; // src: EXE 0x0109f3d0 (old: DAT_0109f3d0)

struct A8NiStream
{
    void __thiscall NiStream_Destructor();
};

struct A8Class
{
    void* unk00;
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
    CRITICAL_SECTION unk80;
    int unk98;
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    int unkC4;
    int unkC8;
    int unkCC;
    int unkD0;
    int unkD4;
    int unkD8;
    int unkDC;
    int unkE0;
    int unkE4;
    int unkE8;
    int unkEC;
    int unkF0;
    int unkF4;
    int unkF8;
    int unkFC;
    A8NiStream unk100;

    void __thiscall NiNIFImageReader_dtor();
};

// Sets unk00 to NiNIFImageReader_vftable, calls unk100.FUN_00a65300, sets unk00 to NiImageReader_vftable, and deletes the critical section at unk80.
// @fnv 0x00a8ada0
// src: XBOX_RETAIL_PDB 0x00a8ada0
// pdb: NiNIFImageReader::~NiNIFImageReader | NiNIFImageReader.obj | retail, object-file gap fill, high
void __thiscall A8Class::NiNIFImageReader_dtor()
{
    unk00 = NiNIFImageReader_vftable;
    unk100.NiStream_Destructor();
    unk00 = NiImageReader_vftable;
    DeleteCriticalSection(&unk80);
}

struct FUN_00a8add0_blob
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2C;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3C;
    unsigned int unk40;
};

class NiNIFImageReader_View // src: XBOX_RETAIL_PDB 0x82c323f0 (old: FUN_00a8add0_cls)
{
  public:
    virtual void v0();
    virtual void v1();
    virtual NiNIFImageReader_View* v2(const char* pcFileExtension, int iFlag);

    bool NiNIFImageReader_ReadHeader(const char* kIst, unsigned int* uiWidth, unsigned int* uiHeight, FUN_00a8add0_blob* kFormat,
                      bool* bMipmap, unsigned int* uiFaces);

    long m_04;
    FUN_00a8add0_blob m_08;
    unsigned int unk4C;
    unsigned int unk50;
    unsigned int* m_54;
    unsigned int* m_58;
    unsigned int unk5C;
    unsigned int m_60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int m_6c;
};

// Calls v2 with pcFileExtension, then copies fields from the returned object to the output parameters.
// @fnv 0x00a8add0
// src: GAMEBRYO_LIB 0x00a8add0
// pdb: NiNIFImageReader::ReadHeader | NiNIFImageReader.obj | retail, upstream name already matches, high
// pdb params: kIst, uiWidth, uiHeight, kFormat, bMipmap, uiFaces
// pdb locals: spData
bool NiNIFImageReader_View::NiNIFImageReader_ReadHeader(const char* kIst, unsigned int* uiWidth, unsigned int* uiHeight,
                                    FUN_00a8add0_blob* kFormat, bool* bMipmap, unsigned int* uiFaces)
{
    NiNIFImageReader_View* obj = this->v2(kIst, 0);
    if (obj != 0)
    {
        InterlockedIncrement(&obj->m_04);
        *uiWidth = *obj->m_54;
        *uiHeight = *obj->m_58;
        *kFormat = obj->m_08;
        *bMipmap = obj->m_60 > 1;
        *uiFaces = obj->m_6c;
        if (InterlockedDecrement(&obj->m_04) == 0)
        {
            obj->v1();
        }
        return true;
    }
    return false;
}

namespace fnv_00a8ae80 {
extern int NiNIFImageReader_vftable; // src: EXE 0x0109f3e4 (old: DAT_0109f3e4)
extern int NiImageReader_vftable; // src: EXE 0x0109f3d0 (old: DAT_0109f3d0)

struct NiStream_View24 // src: XBOX_RETAIL_PDB 0x82bf1a98 (old: FUN_00a8ae80_member)
{
    int unk00;
    void Cleanup();
};

struct MemoryManager_View30 // src: XBOX_RETAIL_PDB 0x82219368 (old: FUN_00a8ae80_pool)
{
    void Free(void* apMem);
};
extern MemoryManager_View30 DAT_011f6238;

struct NiNIFImageReader_View3 // src: XBOX_RETAIL_PDB 0x82c32548 (old: FUN_00a8ae80_cls)
{
    int m_vptr;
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
    CRITICAL_SECTION m_cs;
    int unk98;
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    int unkC4;
    int unkC8;
    int unkCC;
    int unkD0;
    int unkD4;
    int unkD8;
    int unkDC;
    int unkE0;
    int unkE4;
    int unkE8;
    int unkEC;
    int unkF0;
    int unkF4;
    int unkF8;
    int unkFC;
    NiStream_View24 m_100;

    NiNIFImageReader_View3* ScalarDeletingDestructor(unsigned char acFlags);
};

// Calls Cleanup, updates m_vptr twice, deletes m_cs, and passes this to DAT_011f6238.Free when acFlags bit 0 is set.
// @fnv 0x00a8ae80
// src: XBOX_RETAIL_PDB 0x82c32548
// pdb: NiNIFImageReader::`scalar deleting destructor' | NiNIFImageReader.obj | retail, object-file gap fill, high
NiNIFImageReader_View3* NiNIFImageReader_View3::ScalarDeletingDestructor(unsigned char acFlags)
{
    NiStream_View24* pMember = &m_100;
    m_vptr = (int)&NiNIFImageReader_vftable;
    pMember->Cleanup();
    m_vptr = (int)&NiImageReader_vftable;
    DeleteCriticalSection(&m_cs);
    if (acFlags & 1)
    {
        DAT_011f6238.Free(this);
    }
    return this;
}
}  // namespace fnv_00a8ae80

extern int NiPixelData_ms_RTTI; // src: XBOX_RETAIL_PDB 0x011f4a90 (old: DAT_011f4a90/g_011f4a90)

struct Node
{
    int unk00;
    Node* next;
};

struct Obj
{
    virtual void v00();
    virtual void v04(const char* name);
    virtual Node* v08();
};

struct SubObj
{
    virtual void v00();
    virtual void v04(const char* name);
    void Init();
};

struct FnvMgr
{
    Obj* NiNIFImageReader_ReadFile(const char* kIst, int pkOptDest);
};

// Calls sub->v04 with name, then returns the object if its node list contains DAT_011f4a90.
// @fnv 0x00a8aec0
// src: GAMEBRYO_SRC 0x00a8aec0
// pdb: NiNIFImageReader::ReadFile | NiNIFImageReader.obj | retail, upstream name already matches, high
// pdb params: kIst, pkOptDest
// pdb locals: pkPixelData
Obj* FnvMgr::NiNIFImageReader_ReadFile(const char* kIst, int pkOptDest)
{
    CRITICAL_SECTION* cs = (CRITICAL_SECTION*)((char*)this + 0x80);
    EnterCriticalSection(cs);
    SubObj* pSubObj = (SubObj*)((char*)this + 0x100);
    pSubObj->Init();
    pSubObj->v04(kIst);
    if (*(int*)((char*)this + 0x328) == 1)
    {
        Obj* pObj = **(Obj***)((char*)this + 0x320);
        if (pObj != 0)
        {
            Node* pHead = pObj->v08();
            if (pHead != 0)
            {
                for (Node* pNode = pHead; pNode != 0; pNode = pNode->next)
                {
                    if (pNode == (Node*)&NiPixelData_ms_RTTI)
                    {
                        LeaveCriticalSection(cs);
                        return pObj;
                    }
                }
            }
        }
    }
    LeaveCriticalSection(cs);
    return 0;
}
