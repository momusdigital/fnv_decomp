#include "../../../include/BSAudio.h"
#include "../../../include/BSFile.h"
#include "../../../include/NiBinaryStream.h"
#include "../../../include/MessageHandler.h"
#include "../../../include/HavokError.h"
#include "../../../include/hkBool.h"
#include "../../../include/hkFileSystem.h"

// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/havok/havokstream.cpp

struct B1
{
    virtual ~B1();
};

struct FUN_0056d6c0_class : B1
{
    void DestroyFields_0056d6c0();
};

// @fnv 0x0056d6c0
// src: GUESS 0x0056d6c0 (confidence: medium)
// pdb: hkError::~hkError | HavokStream.obj | debug, call graph, medium
void FUN_0056d6c0_class::DestroyFields_0056d6c0()
{
    B1::~B1();
}

// @fnv 0x00624e70
// src: COMMUNITY 0x00624e70
int hkFileSystem::return_1_0(const char*, void*)
{
    return 1;
}

struct FUN_006264d0
{
    void __thiscall FUN_006264d1();
};
// @fnv 0x00625650
// src: XBOX_RETAIL_PDB 0x82431898 (was XBOX_PDB)
// pdb: HavokError::enableAll | HavokStream.obj | debug, vtable slot, medium
void __thiscall HavokError::HavokError_enableAll()
{
    ((FUN_006264d0*)((char*)this + 0x14))->FUN_006264d1();
}

extern "C" void __cdecl _FNV_Warning(int, const char*);
// @fnv 0x00625a80
// src: XBOX_PDB 0x00625a80
// pdb: HavokError::showString | HavokStream.obj | debug, upstream name already matches, high
// pdb params: apStr
void HavokError::showString(const char* apStr)
{
    MessageHandler::Handler();
    _FNV_Warning(4, apStr);
}

struct hkMap // src: XBOX_DEBUG_PDB 0x82812ad8 (old: FUN_00625bd0_class)
{
    void hkMap_Destructor();
    void ForwardCall_00625bd0();
};

// @fnv 0x00625bd0
// src: GUESS 0x00625bd0 (confidence: low)
// pdb: hkPointerMap<int,int,hkContainerHeapAllocator>::~hkPointerMap<int,int,hkContainerHeapAllocator> | HavokStream.obj | debug, call graph, medium
void hkMap::ForwardCall_00625bd0()
{
    hkMap_Destructor();
}

extern int hkStreamReader_vftable; // src: EXE 0x0104dfb4 (old: DAT_0104dfb4)
struct hkReferencedObject_View // src: XBOX_DEBUG_PDB 0x826a9718 (old: FUN_00538ef0_class)
{
    void* hkReferencedObject_Constructor();
};
struct FUN_00625fc0_class : hkReferencedObject_View
{
    void* vtbl;
    FUN_00625fc0_class();
};
// @fnv 0x00625fc0
FUN_00625fc0_class::FUN_00625fc0_class()
{
    hkReferencedObject_Constructor();
    vtbl = (void*)&hkStreamReader_vftable;
}

namespace fnv_00625fe0 {
extern int hkStreamWriter_vftable; // src: EXE 0x0104dfe8 (old: DAT_0104dfe8)
struct hkReferencedObject_View // src: XBOX_DEBUG_PDB 0x826a9718 (old: FUN_00538ef0_class)
{
    void* hkReferencedObject_Constructor();
    void* InitializeFields_00625fe0();
};
// @fnv 0x00625fe0
// src: GUESS 0x00625fe0 (confidence: low)
// pdb: hkStreamWriter::hkStreamWriter | HavokStream.obj | debug, call graph, medium
void* hkReferencedObject_View::InitializeFields_00625fe0()
{
    hkReferencedObject_Constructor();
    *(int**)this = &hkStreamWriter_vftable;
    return this;
}
}  // namespace fnv_00625fe0

extern "C" void __cdecl FUN_00625fc0();

struct HavokFileStreambufReader // src: XBOX_DEBUG_PDB 0x828121c0 (confidence: medium) (old: FUN_00626000_Class)
{
    const char* pStr;
    unsigned char b;
    unsigned char pad[3];
    unsigned char flag;
    void FUN_00625fc0();
    HavokFileStreambufReader* HavokFileStreambufReader_Constructor(int);
};

// Calls FUN_00625fc0, sets pStr to "0`b", writes 1 at offset 0xc, and returns this.
// @fnv 0x00626000
// src: XBOX_DEBUG_PDB 0x828121c0 (confidence: medium)
HavokFileStreambufReader* HavokFileStreambufReader::HavokFileStreambufReader_Constructor(int)
{
    FUN_00625fc0();
    pStr = "0`b";
    *(unsigned char*)((char*)this + 0xc) = 1;
    return this;
}


struct HavokFileStreambufReader_View5 // src: XBOX_RETAIL_PDB 0x82430c90 (old: FUN_00626100_shell)
{
    void* pad0;
    void* pad1;
    NiBinaryStream* m_stream;
    unsigned int ReadFromStream(void* apBuf, unsigned int aiBytes);
};

// Reads size bytes from m_stream into buffer and returns the result of the stream's Read call.
// @fnv 0x00626100
// pdb: HavokFileStreambufReader::read | HavokStream.obj | retail, vtable slot, high
// pdb params: apBuf, aiBytes
unsigned int HavokFileStreambufReader_View5::ReadFromStream(void* apBuf, unsigned int aiBytes)
{
    return m_stream->Read(apBuf, aiBytes);
}


struct HavokFileStreambufWriter_View3 // src: XBOX_RETAIL_PDB 0x82430d90 (old: FUN_00626320)
{
    void* p;
    void* unused;
    BSFile* file;
    void Method(const void* apBuf, unsigned int aiBytes);
};

// @fnv 0x00626320
// pdb: HavokFileStreambufWriter::write | HavokStream.obj | retail, vtable slot, high
// pdb params: apBuf, aiBytes
void HavokFileStreambufWriter_View3::Method(const void* apBuf, unsigned int aiBytes)
{
    file->NiBinaryStream_Write(apBuf, aiBytes);
}

extern "C" BSAudio* __cdecl hkMemoryRouter_getInstance();
void __cdecl hkMemoryRouter_easyFree(void* a, void* b);
// @fnv 0x00626760
// src: XBOX_DEBUG_PDB 0x828131e0
// pdb: hkDeallocate<char> | HavokStream.obj | debug, call graph, high
// pdb params: ptr
// pdb locals: a
void __cdecl hkDeallocate_2(void* ptr)
{
    BSAudio* p = hkMemoryRouter_getInstance();
    hkMemoryRouter_easyFree(p->GetAudioBackendData(), ptr);
}

struct FUN_006264b0_Class
{
    void hkPointerMap_int_int_hkContainerHeapAllocator_remove(int);
};
struct FUN_00626470_Class
{
    void hkPointerMap_int_int_hkContainerHeapAllocator_insert(int, int);
};
// HavokError: shared header lacks the SetErrorCodeEnabled override used here.
struct HavokError_View4 // src: XBOX_RETAIL_PDB 0x82430e50 (old: FUN_006255d0_class)
{
    char pad[0x14];
    void HavokError_setEnabled(int id, int enabled);
};
// Converts the hkBool stored in b; if true forwards a to FUN_006264b0 at this+0x14, otherwise calls FUN_00626470 with a and 1.
// @fnv 0x006255d0
// src: XBOX_PDB 0x006255d0
// pdb: HavokError::setEnabled | HavokStream.obj | retail, upstream name already matches, high
// pdb params: id, enabled
void HavokError_View4::HavokError_setEnabled(int id, int enabled)
{
    if (reinterpret_cast<const hkBool*>(&enabled)->operator bool())
        ((FUN_006264b0_Class*)((char*)this + 0x14))->hkPointerMap_int_int_hkContainerHeapAllocator_remove(id);
    else
        ((FUN_00626470_Class*)((char*)this + 0x14))->hkPointerMap_int_int_hkContainerHeapAllocator_insert(id, 1);
}

void __cdecl hkReferencedObject_OperatorDelete(void*);
struct hkError_View3 : FUN_0056d6c0_class // src: XBOX_DEBUG_PDB 0x82811930 (old: FUN_00625f80_class)
{
    hkError_View3* hkError_ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00625f80
// src: XBOX_DEBUG_PDB 0x82811930
hkError_View3* hkError_View3::hkError_ScalarDeletingDestructor(unsigned int flags)
{
    DestroyFields_0056d6c0();
    if (flags & 1)
        hkReferencedObject_OperatorDelete(this);
    return this;
}

void __cdecl hkReferencedObject_OperatorDelete(void*);
struct HavokFileStreambufReader_View // src: XBOX_RETAIL_PDB 0x82430be8 (old: FUN_00626030_class)
{
    void __thiscall HavokFileStreambufReader_Destructor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls HavokFileStreambufReader_Destructor, then if the low flag bit is set calls FUN_00538eb0 on this, and returns this.
// @fnv 0x00626030
// src: XBOX_RETAIL_PDB 0x82430be8
// pdb: HavokFileStreambufReader::`scalar deleting destructor' | HavokStream.obj | retail, vtable slot, high
void* __thiscall HavokFileStreambufReader_View::ScalarDeletingDestructor(unsigned int flags)
{
    HavokFileStreambufReader_Destructor();
    if (flags & 1)
        hkReferencedObject_OperatorDelete(this);
    return this;
}

void __cdecl hkReferencedObject_OperatorDelete(void*);
struct HavokFileStreambufWriter // src: XBOX_RETAIL_PDB 0x82430ce8 (old: FUN_00626250_class)
{
    void __thiscall HavokFileStreambufWriter_Destructor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls HavokFileStreambufWriter_Destructor, then if bit 0 of flags is set calls FUN_00538eb0 on this, and returns this.
// @fnv 0x00626250
// src: XBOX_RETAIL_PDB 0x82430ce8
// pdb: HavokFileStreambufWriter::`scalar deleting destructor' | HavokStream.obj | retail, vtable slot, high
void* __thiscall HavokFileStreambufWriter::ScalarDeletingDestructor(unsigned int flags)
{
    HavokFileStreambufWriter_Destructor();
    if (flags & 1)
        hkReferencedObject_OperatorDelete(this);
    return this;
}

int __fastcall BSFile_Tell(char*);

struct HavokFileStreambufReader_View6 // src: XBOX_DEBUG_PDB 0x82812420 (old: FUN_00626390_class)
{
    void* pad0;
    void* pad1;
    BSFile* pFile;
    int HavokFileStreambufReader_tell();
};

// Returns the result of FUN_004720a0 on pFile, or 0 when pFile is null.
// @fnv 0x00626390
// src: COMMUNITY 0x00626390
// pdb: HavokFileStreambufReader::tell | HavokStream.obj | debug, upstream name already matches, high
int HavokFileStreambufReader_View6::HavokFileStreambufReader_tell()
{
    return pFile ? BSFile_Tell(reinterpret_cast<char*>(pFile)) : 0;
}

int __cdecl strcat_s(char*, unsigned int, const char*);
int __cdecl FUN_00462d40(const char*, int, int, int, int, char*, int, char*, int);
char* __cdecl hkString_strDup_2(const char*);
struct FUN_00626420_shell
{
    char* p;
    int aiLine;
};
struct ErrorFileList
{
    char* __thiscall hkArray_pushBack(FUN_00626420_shell*);
};
// @fnv 0x00625e70
// src: XBOX_PDB 0x00625e70
// pdb: HavokError::disableReport | HavokStream.obj | retail, upstream name already matches, high
// pdb params: apFile, aiLine
// pdb locals: ap, pfile, pext
void HavokError::disableReport(const char* apFile, int aiLine)
{
    char pfile[128];
    char pext[32];
    FUN_00626420_shell ap;
    FUN_00462d40(apFile, 0, 0, 0, 0, pfile, 128, pext, 32);
    strcat_s(pfile, 128, pext);
    ap.p = hkString_strDup_2(pfile);
    ap.aiLine = aiLine;
    ((ErrorFileList*)((char*)this + 8))->hkArray_pushBack(&ap);
}

struct $SG2686
{
    virtual ~$SG2686();
};
struct HavokFileStreambufReader_View4 : FUN_0056d6c0_class // src: EXE 0x0104e014 (old: FUN_00626060)
{
    void* pad;
    void* pFile; // src: XBOX_RETAIL_PDB +0x8 (old: p)
    unsigned char bOwned; // src: XBOX_RETAIL_PDB +0xc (old: flag)
    virtual ~HavokFileStreambufReader_View4();
};
// @fnv 0x00626060
// src: XBOX_DEBUG_PDB 0x82812258
// pdb: HavokFileStreambufReader::~HavokFileStreambufReader | HavokStream.obj | debug, object-file gap fill, medium
HavokFileStreambufReader_View4::~HavokFileStreambufReader_View4()
{
    if (pFile && bOwned)
        delete static_cast<$SG2686*>(pFile);
}

struct HavokFileStreambufWriter_View2 : FUN_0056d6c0_class // src: EXE 0x0104e054 (old: FUN_00626280_shell)
{
    const char* pStr;
    void* pFile; // src: XBOX_RETAIL_PDB +0x8 (old: p)
    unsigned char bOwned; // src: XBOX_RETAIL_PDB +0xc (old: b)
    virtual ~HavokFileStreambufWriter_View2();
};
// If p is set and b is true, deletes the object pointed to by p.
// @fnv 0x00626280
// src: XBOX_DEBUG_PDB 0x82812620
// pdb: HavokFileStreambufWriter::~HavokFileStreambufWriter | HavokStream.obj | debug, object-file gap fill, medium
HavokFileStreambufWriter_View2::~HavokFileStreambufWriter_View2()
{
    if (pFile && bOwned)
        delete (HavokFileStreambufWriter_View2*)pFile;
}

void __cdecl FNV_Warning(int, const char*, const char*, int, const char*, const char*);
// @fnv 0x006259b0
// pdb: HavokError::errorMessage | HavokStream.obj | debug, vtable slot, medium
// pdb params: apWhat, aiID, apDescription, apFile, aiLine
void HavokError::ReportWarning(const char* apWhat, int aiID, const char* apDescription, const char* apFile,
                                       int aiLine)
{
    MessageHandler::Handler();
    FNV_Warning(0, "%s:%d: %s : %s'", apFile, aiLine, apWhat, apDescription);
}

// Reports a Havok error by calling _FNV_Warning with the file, line, description and what text.
// @fnv 0x00625a40
// pdb: HavokError::programFlowMessage | HavokStream.obj | debug, vtable slot, medium
// pdb params: apWhat, aiID, apDescription, apFile, aiLine
void __thiscall HavokError::ReportError(const char* apDescription, int aiID, const char* apWhat,
                                                const char* apFile, int aiLine)
{
    MessageHandler::Handler();
    FNV_Warning(2, "%s:%d: %s : %s'", apFile, aiLine, apDescription, apWhat);
}

// HavokError: retain the deleting-destructor stand-in until its member layout is shared.
struct HavokError_View3 : HavokError // src: XBOX_RETAIL_PDB 0x82431cb0 (old: FUN_00625b40_class)
{
    virtual ~HavokError_View3();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00625b10
// src: XBOX_RETAIL_PDB 0x82431cb0
// pdb: HavokError::`scalar deleting destructor' | HavokStream.obj | retail, vtable slot, high
void* __thiscall HavokError_View3::ScalarDeletingDestructor(unsigned int flags)
{
    this->HavokError_View3::~HavokError_View3();
    if (flags & 1)
        hkReferencedObject_OperatorDelete(this);
    return this;
}

struct CalleeObj
{
    void UpdateState_00622570(bool);
};
struct TESAnimGroup_View3 // src: XBOX_DEBUG_PDB 0x82bef558 (old: FUN_00626160)
{
    void* pad0;
    void* pad1;
    void* pFile;
    bool TESAnimGroup_GetDecal();
    CalleeObj* Method(CalleeObj*);
};
// Calls FUN_00622570 on o with the result of FUN_008905f0 on pFile, or false when pFile is null, and returns o.
// @fnv 0x00626160
CalleeObj* TESAnimGroup_View3::Method(CalleeObj* apCallee)
{
    apCallee->UpdateState_00622570(pFile ? ((TESAnimGroup_View3*)pFile)->TESAnimGroup_GetDecal() : false);
    return apCallee;
}

extern "C" void* __cdecl hkpShape_OperatorNew(unsigned int size);

struct HavokFileStreambufReader_View3 // src: XBOX_DEBUG_PDB 0x828121c0 (confidence: medium) (old: FUN_00626000)
{
    static void operator delete(void*);
    unsigned int source;
    unsigned int flags;
    unsigned int counter;
    unsigned int state;
    HavokFileStreambufReader_View3(int index);
    static __forceinline void* operator new(unsigned int nbytes)
    {
        return hkpShape_OperatorNew(nbytes);
    }
};

struct HavokStreambufFactory_View2 // src: XBOX_RETAIL_PDB 0x82430b38 (old: FUN_00624e90_Class)
{
    HavokFileStreambufReader_View3* HavokStreambufFactory_openReader(int apName);
};

// Allocates and constructs a HavokFileStreambufReader_View3 object with the given index, returning the new object.
// @fnv 0x00624e90
// src: XBOX_PDB 0x00624e90
// pdb: HavokStreambufFactory::openReader | HavokStream.obj | retail, upstream name already matches, high
// pdb params: apName
HavokFileStreambufReader_View3* HavokStreambufFactory_View2::HavokStreambufFactory_openReader(int apName)
{
    return new HavokFileStreambufReader_View3(apName);
}

class hkReferencedObject_View9 // src: XBOX_DEBUG_PDB 0x826a9718 (old: B625F10Base)
{
  public:
    hkReferencedObject_View9();
    virtual ~hkReferencedObject_View9();

    int unk04;
};

class NiPoint3_View168 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: B625F10List)
{
  public:
    NiPoint3_View168();

    void* m_pvItem;
    NiPoint3_View168* m_pkNext;
};

class hkError_View2 : public hkReferencedObject_View9, public NiPoint3_View168 // src: EXE 0x0104df8c (old: FUN_00625f10_cls)
{
  public:
    hkError_View2();
    virtual ~hkError_View2();
};

// @fnv 0x00625f10
// src: XBOX_DEBUG_PDB 0x828118e8
// pdb: hkError::hkError | HavokStream.obj | debug, object-file run extension, low
hkError_View2::hkError_View2()
{}

extern void __cdecl bhkWorld_QuitSystem();

// @fnv 0x00625fb0
// src: COMMUNITY 0x00625fb0
void __cdecl HavokSystem_Kill()
{
    bhkWorld_QuitSystem();
}

struct FUN_00626120_obj
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual int v10();
};

struct FUN_00626120_cls
{
    void* pad0;
    void* pad1;
    FUN_00626120_obj* m_08;
    int GetV10OrMinusOne();
};
// Returns the result of calling v10 on m_08 if m_08 is non-null, otherwise returns -1.
// @fnv 0x00626120
// pdb: HavokFileStreambufReader::sysGetFileSize | HavokStream.obj | debug, vtable slot, medium
int FUN_00626120_cls::GetV10OrMinusOne()
{
    return m_08 != 0 ? m_08->v10() : -1;
}

struct FUN_00625fe0
{
    FUN_00625fe0();
    ~FUN_00625fe0();
};

struct BSFile_View15 // src: XBOX_RETAIL_PDB 0x82815e68 (old: FUN_00b00260)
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
    int unk100;
    int unk104;
    int unk108;
    int unk10C;
    int unk110;
    int unk114;
    int unk118;
    int unk11C;
    int unk120;
    int unk124;
    int unk128;
    int unk12C;
    int unk130;
    int unk134;
    int unk138;
    int unk13C;
    int unk140;
    int unk144;
    int unk148;
    int unk14C;
    int unk150;
    int unk154;
    BSFile_View15(void* a, int b, int c, int d);
};

struct HavokFileStreambufWriter_View : FUN_00625fe0 // src: XBOX_RETAIL_PDB 0x82430a38 (old: FUN_006261a0)
{
    const char* pStr;
    int unk04;
    BSFile_View15* m_08;
    unsigned char m_0c;

    HavokFileStreambufWriter_View(void* arg);
};

// Initializes the object: sets pStr to a string literal, sets m_0c to 1, and allocates a BSFile_View15 with arg, 1, 0x4000, 0.
// @fnv 0x006261a0
// src: XBOX_RETAIL_PDB 0x82430a38
// pdb: HavokFileStreambufWriter::HavokFileStreambufWriter | HavokStream.obj | debug, object-file gap fill, medium
// pdb params: apName
HavokFileStreambufWriter_View::HavokFileStreambufWriter_View(void* arg)
{
    pStr = "Pbb";
    m_0c = 1;
    m_08 = new BSFile_View15(arg, 1, 0x4000, 0);
}

class C626340Handler
{
  public:
    virtual void vfunc00();
    virtual void vfunc01();
    virtual void vfunc02();
    virtual void vfunc03();
    virtual void vfunc04();
    virtual void Handle(int iA, int iB);
};

class HavokFileStreambufReader_View2 // src: XBOX_RETAIL_PDB 0x82430ac8 (old: C626340Dispatcher)
{
  public:
    int unk00;
    int unk04;
    C626340Handler* m_pkHandler;

    int DispatchToHandler(int aiOffset, int aeWhence);
};

// Calls m_pkHandler->Handle(iA, iB) if the handler is set and returns 0, otherwise returns 1.
// @fnv 0x00626340
// pdb: HavokFileStreambufReader::seek | HavokStream.obj | retail, vtable slot, high
// pdb params: aiOffset, aeWhence
// pdb locals: eres
int HavokFileStreambufReader_View2::DispatchToHandler(int aiOffset, int aeWhence)
{
    int iResult = 1;
    if (m_pkHandler)
    {
        m_pkHandler->Handle(aiOffset, aeWhence);
        iResult = 0;
    }
    return iResult;
}

// Calls MessageHandler::Handler, then logs a warning with file, line, message and type via FNV_Warning.
// @fnv 0x00625a00
// pdb: HavokError::warningMessage | HavokStream.obj | debug, vtable slot, medium
// pdb params: apWhat, aiID, apDescription, apFile, aiLine
void HavokError::WarnWithLocation(const char* message, int unused, const char* type, const char* file, int line)
{
    MessageHandler::Handler();
    FNV_Warning(1, "%s:%d: %s : %s'", file, line, message, type);
}

class hkError_View // src: XBOX_DEBUG_PDB 0x828118e8 (old: C624F90Base)
{
  public:
    hkError_View();
    virtual ~hkError_View();

    int unk04;
};

class C624F90HandlerList
{
  public:
    C624F90HandlerList();
    ~C624F90HandlerList();

    int unk00;
    int unk04;
    int unk08;
};

class hkPointerMap_View // src: XBOX_DEBUG_PDB 0x828129e0 (confidence: medium) (old: C624F90HandlerMap)
{
  public:
    hkPointerMap_View();
    ~hkPointerMap_View();

    int unk00;
    int unk04;
    int unk08;
};

class C624F90Handler
{
  public:
    C624F90Handler(bool bEnabled);
    C624F90Handler(const C624F90Handler& kOther);

    int m_iFadeIndex;
};

extern const char g_ac624F90EventName[];

// HavokError: shared header lacks this constructor and its handler/event members.
class HavokError_View : public hkError_View // src: EXE 0x0104def4 (old: FUN_00624f90)
{
  public:
    HavokError_View();
    virtual ~HavokError_View();

    void AddHandler(unsigned int id, C624F90Handler enabled);
    void AddEvent(const char* pcName, int m_uiSoundID);

    C624F90HandlerList m_kHandlers;
    hkPointerMap_View m_kEvents;
    bool m_bModifierActive;
};

// @fnv 0x00624f90
// src: XBOX_RETAIL_PDB 0x82430f90
// pdb: HavokError::HavokError | HavokStream.obj | retail, string-set bridge, high
HavokError_View::HavokError_View()
{
    AddHandler(0x6E8D163B, C624F90Handler(false));
    AddHandler(0x6CEE9071, C624F90Handler(false));
    AddHandler(0xF0DE4355, C624F90Handler(false));
    AddHandler(0x2FF8C16F, C624F90Handler(false));
    AddHandler(0xF0FE4356, C624F90Handler(false));
    AddHandler(0x275EC1FD, C624F90Handler(false));
    AddHandler(0x1ADAAD0E, C624F90Handler(false));
    AddHandler(0x70DC41CB, C624F90Handler(false));
    AddHandler(0x1FF88F0E, C624F90Handler(false));
    AddHandler(0x475D86B1, C624F90Handler(false));
    AddHandler(0x6FE84A9B, C624F90Handler(false));
    AddHandler(0x21C8AB2A, C624F90Handler(false));
    AddHandler(0x309314D9, C624F90Handler(false));
    AddHandler(0xAD67FA3A, C624F90Handler(false));
    AddHandler(0xAD67FA3A, C624F90Handler(false));
    AddHandler(0xF032DE34, C624F90Handler(false));
    AddHandler(0x34DF5494, C624F90Handler(false));
    AddHandler(0xF02E32E1, C624F90Handler(false));
    AddHandler(0xF02E32E2, C624F90Handler(false));
    AddHandler(0xF02E32DF, C624F90Handler(false));
    AddHandler(0xF043D534, C624F90Handler(false));
    AddHandler(0xF02184ED, C624F90Handler(false));
    AddHandler(0xF02DE43E, C624F90Handler(false));
    AddHandler(0xF02E32E0, C624F90Handler(false));
    AddHandler(0xF02132DF, C624F90Handler(false));
    AddHandler(0xF02132FF, C624F90Handler(false));
    AddHandler(0x54006467, C624F90Handler(false));
    AddHandler(0x717C3B1D, C624F90Handler(false));
    AddHandler(0xF032DF30, C624F90Handler(false));
    AddHandler(0x0F0213DE, C624F90Handler(false));
    AddHandler(0xAD8966AA, C624F90Handler(false));
    AddHandler(0x2A1DB936, C624F90Handler(false));
    AddHandler(0x68C4E1DC, C624F90Handler(false));
    AddHandler(0x38F1276D, C624F90Handler(false));
    AddHandler(0xF03243DF, C624F90Handler(false));
    AddHandler(0x2FF8C16D, C624F90Handler(false));
    AddHandler(0xABBAEFBF, C624F90Handler(false));
    AddHandler(0x761EC287, C624F90Handler(false));
    AddHandler(0x53FE2EBC, C624F90Handler(false));
    AddHandler(0x1F0690F0, C624F90Handler(false));
    AddHandler(0x56F80833, C624F90Handler(false));
    AddEvent(g_ac624F90EventName, 38);
    AddEvent(g_ac624F90EventName, 86);
    AddEvent(g_ac624F90EventName, 93);
    AddEvent(g_ac624F90EventName, 106);
    AddEvent(g_ac624F90EventName, 110);
    AddEvent(g_ac624F90EventName, 115);
    AddEvent(g_ac624F90EventName, 126);
    AddEvent(g_ac624F90EventName, 133);
    AddEvent(g_ac624F90EventName, 191);
    AddEvent(g_ac624F90EventName, 246);
    AddEvent(g_ac624F90EventName, 277);
    m_bModifierActive = false;
}

struct hkPointerMap // src: XBOX_DEBUG_PDB 0x82812a48 (old: FUN_00626490_Class)
{
    int hkPointerMap_int_int_hkContainerHeapAllocator_getWithDefault(int a, int b);
};

// HavokError: shared header lacks the isEnabled override used here.
struct HavokError_View5 // src: XBOX_RETAIL_PDB 0x82431848 (old: FUN_00625610_Class)
{
    char unk00[0x14];
    hkPointerMap m_sub;
    CalleeObj* HavokError_isEnabled(CalleeObj* obj, int b);
};

// Calls FUN_00626490(b, 0) on m_sub, passes whether the result equals 0 to obj->FUN_00622570, and returns obj.
// @fnv 0x00625610
// src: XBOX_PDB 0x00625610
// pdb: HavokError::isEnabled | HavokStream.obj | retail, upstream name already matches, high
// pdb params: id
CalleeObj* HavokError_View5::HavokError_isEnabled(CalleeObj* obj, int b)
{
    obj->UpdateState_00622570(m_sub.hkPointerMap_int_int_hkContainerHeapAllocator_getWithDefault(b, 0) == 0);
    return obj;
}

// HavokError: shared header lacks FUN_00625c50 and the typed virtual isEnabled declaration.
struct ErrorHandler6256
{
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual hkBool IsEnabled(int aiSoundId);
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void ShowAssert(const char* pcType, int aiSoundId, const char* pcMessage, const char* pcFile, int iLine);
    virtual void ShowError(const char* pcType, int aiSoundId, const char* pcMessage, const char* pcFile, int iLine);
    virtual void ShowWarning(const char* pcType, int aiSoundId, const char* pcMessage, const char* pcFile, int iLine);
    virtual void ShowReport(const char* pcType, int aiSoundId, const char* pcMessage, const char* pcFile, int iLine);
    bool HavokError_isReportEnabled(const char* apFile, int aiLine);
    int ReportMessage(int m, int id, const char* description, const char* file, int line);
};

// @fnv 0x00625670
// pdb: HavokError::message | HavokStream.obj | retail, vtable slot, high
// pdb params: m, id, description, file, line
int ErrorHandler6256::ReportMessage(int m, int id, const char* description, const char* file, int line)
{
    if (id == -1)
    {
        if (!HavokError_isReportEnabled(file, line))
            return 0;
    }
    else if (!IsEnabled(id).operator bool())
        return 0;
    switch (m)
    {
    case 0:
        ShowReport("Report", id, description, file, line);
        break;
    case 1:
        ShowWarning("Warning", id, description, file, line);
        break;
    case 2:
    case 3:
        ShowAssert("Assert", id, description, file, line);
        break;
    default:
        ShowError("Error", id, description, file, line);
        break;
    }
    return 1;
}

int __cdecl BSstrcpy(char* pcDest, unsigned int uiSize, const char* pcSrc);
int __cdecl FUN_00406d50(char* pcDest, unsigned int uiSize, const char* pcSrc);
char* __cdecl FUN_00ec7750(const char* pcString, const char* pcFind);

struct LogStub6257
{
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual int __cdecl Report(const char* pcFile, int iLine, const char* pcMessage);
};

LogStub6257* __cdecl BSCoreMessage_GetInstance();

struct FUN_00622570
{
    FUN_00622570(bool bValue);
    FUN_00622570(const FUN_00622570& kOther);
    int m_iValue;
};

// HavokError: shared header lacks the SDK path member and typed virtual Raise declaration.
struct ErrorHandler6257
{
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void Raise(int aiSoundId, FUN_00622570 kResult);
    char m_acPad4[0x1c];
    char m_acSdkPath[0x104];
    void HavokError_assertMessage(const char* apWhat, int aiID, const char* apDescription, const char* apFile, int aiLine);
};

// Builds a prefix/message string, resolves the report file path against m_acSdkPath, reports it with the line number, and raises on result 5.
// @fnv 0x00625790
// src: XBOX_PDB 0x00625790
// pdb: HavokError::assertMessage | HavokStream.obj | retail, upstream name already matches, high
// pdb params: apWhat, aiID, apDescription, apFile, aiLine
// pdb locals: pfileName, pfile, pmsg, iline
void ErrorHandler6257::HavokError_assertMessage(const char* apWhat, int aiID, const char* apDescription, const char* apFile,
                                    int aiLine)
{
    char acMsg[0x400];
    if (apWhat)
        BSstrcpy(acMsg, 0x400, apWhat);
    else
        acMsg[0] = 0;
    if (apDescription)
    {
        FUN_00406d50(acMsg, 0x400, " : ");
        FUN_00406d50(acMsg, 0x400, apDescription);
    }
    int iLineNo = aiLine;
    char acFileName[0x104];
    const char* pcReportFile = 0;
    if (m_acSdkPath[0])
    {
        pcReportFile = FUN_00ec7750(apFile, "TES4");
        if (!pcReportFile)
            pcReportFile = FUN_00ec7750(apFile, "tes4");
        if (pcReportFile)
        {
            BSstrcpy(acFileName, 0x104, m_acSdkPath);
            FUN_00406d50(acFileName, 0x104, pcReportFile);
            pcReportFile = acFileName;
        }
        else if (apFile[0] == '.' && apFile[1] == '.')
        {
            BSstrcpy(acFileName, 0x104, m_acSdkPath);
            FUN_00406d50(acFileName, 0x104, "TES4\\Havok\\SDK\\Include\\");
            FUN_00406d50(acFileName, 0x104, apFile + 3);
            pcReportFile = acFileName;
        }
    }
    if (!pcReportFile)
    {
        pcReportFile = apFile;
        iLineNo = aiLine;
    }
    if (BSCoreMessage_GetInstance()->Report(pcReportFile, iLineNo, acMsg) == 5)
        Raise(aiID, FUN_00622570(false));
}

const char* __cdecl hkString_strRchr(const char*, int);


// @fnv 0x00625aa0
// src: XBOX_PDB 0x00625aa0
// pdb: HavokError::hkGetFileBaseName | HavokStream.obj | retail, upstream name already matches, high
// pdb params: apPath
// pdb locals: slash, i, pfileName
const char* HavokError::hkGetFileBaseName(const char* apPath)
{
    const char* pSeparators = "/\\";
    for (int iIndex = 0; iIndex < 2; ++iIndex)
    {
        const char* pSeparatorPos = hkString_strRchr(apPath, pSeparators[iIndex]);
        if (!pSeparatorPos)
            apPath = pSeparatorPos;
        else
            apPath = pSeparatorPos + 1;
    }
    return apPath;
}

struct FUN_00625bf0_Item
{
    void* unk00;
    void* unk04;
};
struct FUN_00625bf0_Container
{
    int FUN_00726070();
    FUN_00625bf0_Item* ComputeValue_00626660(int index);
};
void __cdecl hkDeallocate_2(void* ptr);
struct HavokError_View6 // src: XBOX_RETAIL_PDB 0x824318a0 (old: FUN_00625bf0_Class)
{
    void KillArray(FUN_00625bf0_Container* arArray);
};
// Iterates the container's items and calls FUN_00626760 on each item's unk00 pointer.
// @fnv 0x00625bf0
// src: XBOX_RETAIL_PDB 0x824318a0
// pdb: HavokError::KillArray | HavokStream.obj | retail, object-file run extension, high
// pdb params: arArray
// pdb locals: i, ap
void HavokError_View6::KillArray(FUN_00625bf0_Container* arArray)
{
    for (int index = 0; index < arArray->FUN_00726070(); ++index)
    {
        FUN_00625bf0_Item item = *arArray->ComputeValue_00626660(index);
        hkDeallocate_2(item.unk00);
    }
}

int __cdecl CompareStringsCaseInsensitive(const char* pcA, const char* pcB);

struct FileEntry625c
{
    const char* m_pcName;
    int m_iValue;
};

struct FileList625c
{
    int FUN_00726070();
    FileEntry625c* ComputeValue_00626660(int iIndex);
};

// HavokError: shared header lacks FUN_00625c50 and the file-list member.
struct FileFilter625c
{
    int unk00;
    int unk04;
    FileList625c m_kList;

    bool HavokError_isReportEnabled(const char* apFile, int aiLine);
};

// Builds a name-plus-extension string from pcPath, then returns false if any list entry matches it and has the same iValue; otherwise returns true.
// @fnv 0x00625c50
// src: XBOX_PDB 0x00625c50
// pdb: HavokError::isReportEnabled | HavokStream.obj | retail, upstream name already matches, high
// pdb params: apFile, aiLine
// pdb locals: pfile, pext, i, ap
bool FileFilter625c::HavokError_isReportEnabled(const char* apFile, int aiLine)
{
    if (m_kList.FUN_00726070())
    {
        char acExtBuf[32];
        char acName[128];
        FUN_00462d40(apFile, 0, 0, 0, 0, acName, 0x80, acExtBuf, 0x20);
        strcat_s(acName, 0x80, acExtBuf);
        for (int i3 = 0; i3 < m_kList.FUN_00726070(); i3++)
        {
            FileEntry625c kEntry = *m_kList.ComputeValue_00626660(i3);
            if (!CompareStringsCaseInsensitive(acName, kEntry.m_pcName) && aiLine == kEntry.m_iValue)
                return false;
        }
    }
    return true;
}

namespace fnv_00625d60 {
struct FileEntry625c
{
    const char* m_pcName;
    int m_iValue;
};

struct FileList625c
{
    int FUN_00726070();
    FileEntry625c* ComputeValue_00626660(int iIndex);
    void RemoveAt(int iIndex);
};

}  // namespace fnv_00625d60

// Builds a name from the path and extension, then removes the first list entry whose name matches and whose value equals iValue.
// @fnv 0x00625d60
// pdb: HavokError::enableReport | HavokStream.obj | retail, vtable slot, high
// pdb params: apFile, aiLine
// pdb locals: pfile, pext, i, ap
void HavokError::RemoveEntryByPathAndValue(const char* apFile, int aiLine)
{
    char acExtBuf[32];
    char acName[128];
    FUN_00462d40(apFile, 0, 0, 0, 0, acName, 0x80, acExtBuf, 0x20);
    strcat_s(acName, 0x80, acExtBuf);
    for (int i3 = 0; i3 < ((fnv_00625d60::FileList625c*)((char*)this + 8))->FUN_00726070(); i3++)
    {
        fnv_00625d60::FileEntry625c kEntry = *((fnv_00625d60::FileList625c*)((char*)this + 8))->ComputeValue_00626660(i3);
        if (!CompareStringsCaseInsensitive(acName, kEntry.m_pcName) && aiLine == kEntry.m_iValue)
        {
            hkDeallocate_2((void*)kEntry.m_pcName);
            ((fnv_00625d60::FileList625c*)((char*)this + 8))->RemoveAt(i3);
            break;
        }
    }
}

// Representative of the native reference-counted stream base subobject.
struct StreamBase
{
    virtual void DestructorEntry();
    unsigned short memorySizeAndFlags;
    unsigned short referenceCount;
};
struct StreamObject : StreamBase
{
    BSFile* file;
    bool ownsFile;
    StreamObject(void* path);
    static __forceinline void* operator new(unsigned int nbytes)
    {
        return hkpShape_OperatorNew(nbytes);
    }
};
struct StreamFactory
{
    StreamObject* HavokStreambufFactory_openWriter(void* apName);
};
// Allocates and returns a new StreamObject constructed from the given path.
// @fnv 0x00624f10
// src: XBOX_RETAIL_PDB 0x82430b90
// pdb: HavokStreambufFactory::openWriter | HavokStream.obj | retail, vtable slot, high
// pdb params: apName
StreamObject* StreamFactory::HavokStreambufFactory_openWriter(void* apName)
{
    return new StreamObject(apName);
}

class FUN_0056d6c0
{
  public:
    virtual ~FUN_0056d6c0();

    int unk04;
};

class hkArray_View2 // src: XBOX_DEBUG_PDB 0x82711a50 (old: FUN_0057c530)
{
  public:
    ~hkArray_View2();

    int unk00;
    int unk04;
    int unk08;
};

class FUN_00625bd0
{
  public:
    ~FUN_00625bd0();

    int unk00;
};

// HavokError: shared header lacks FUN_00625bf0 and the members requiring destruction.
class HavokError_View2 : public FUN_0056d6c0 // src: EXE 0x0104def4 (old: FUN_00625b40)
{
  public:
    virtual ~HavokError_View2();

    void KillArray(hkArray_View2* arArray);

    hkArray_View2 m_kList;
    FUN_00625bd0 m_kRef;
};

// Destructor that calls FUN_00625bf0 on m_kList before returning.
// @fnv 0x00625b40
// src: XBOX_RETAIL_PDB 0x82431bf0
// pdb: HavokError::~HavokError | HavokStream.obj | debug, call graph, medium
HavokError_View2::~HavokError_View2()
{
    KillArray(&m_kList);
}
