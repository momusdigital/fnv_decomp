#include "../../../include/BSAudio.h"
#include "../../../include/BSFile.h"
#include "../../../include/NiBinaryStream.h"
#include "../../../include/MessageHandler.h"
#include "../../../include/HavokError.h"
#include "../../../include/hkBool.h"
#include "../../../include/hkFileSystem.h"

// src/havok/unplaced/havokstream.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/havok/havokstream.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct B1
{
    virtual ~B1();
};

struct hkError_Class : B1
{
    void hkError_Destruct();
};

// @fnv 0x0056d6c0
// src: XBOX_DEBUG_PDB 0x0056d6c0
// pdb: hkError::~hkError | HavokStream.obj | debug, call graph, medium
void hkError_Class::hkError_Destruct()
{
    B1::~B1();
}

// @fnv 0x00624e70
// src: COMMUNITY 0x00624e70
int hkFileSystem::return_1_0(const char*, void*)
{
    return 1;
}

struct ResetAllEntries_Class
{
    void __thiscall ResetMemberAt14();
};
// @fnv 0x00625650
// src: XBOX_DEBUG_PDB 0x00625650
// pdb: HavokError::enableAll | HavokStream.obj | debug, vtable slot, medium
void __thiscall HavokError::HavokError_enableAll()
{
    ((ResetAllEntries_Class*)((char*)this + 0x14))->ResetMemberAt14();
}

extern "C" void __cdecl _FNV_Warning(int, const char*);
// @fnv 0x00625a80
// src: XBOX_DEBUG_PDB 0x00625a80
// pdb: HavokError::showString | HavokStream.obj | debug, upstream name already matches, high
// pdb params: apStr
void HavokError::showString(const char* apStr)
{
    MessageHandler::Handler();
    _FNV_Warning(4, apStr);
}

struct hkPointerMap_int_int_hkContainerHeapAllocator_View
{
    void DestroyUnsignedLongMap_Class();
    void hkPointerMap_int_int_hkContainerHeapAllocator_Destruct();
};

// @fnv 0x00625bd0
// src: XBOX_DEBUG_PDB 0x00625bd0
// pdb: hkPointerMap<int,int,hkContainerHeapAllocator>::~hkPointerMap<int,int,hkContainerHeapAllocator> | HavokStream.obj | debug, call graph, medium
void hkPointerMap_int_int_hkContainerHeapAllocator_View::hkPointerMap_int_int_hkContainerHeapAllocator_Destruct()
{
    DestroyUnsignedLongMap_Class();
}

extern int hkStreamReader_vtable;
struct ConstructHkReferencedObject_Class_00538ef0
{
    void* ConstructHkReferencedObject();
};
struct ConstructStreamReader_Class : ConstructHkReferencedObject_Class_00538ef0
{
    void* vtbl;
    ConstructStreamReader_Class();
};
// @fnv 0x00625fc0
// src: GUESS 0x00625fc0 (confidence: high)
ConstructStreamReader_Class::ConstructStreamReader_Class()
{
    ConstructHkReferencedObject();
    vtbl = (void*)&hkStreamReader_vtable;
}

namespace fnv_hkStreamWriter {
extern int hkStreamWriter_vtable;
struct ConstructHkReferencedObject_Class_00538ef0
{
    void* ConstructHkReferencedObject();
    void* hkStreamWriter_Construct();
};
// @fnv 0x00625fe0
// src: XBOX_DEBUG_PDB 0x00625fe0
// pdb: hkStreamWriter::hkStreamWriter | HavokStream.obj | debug, call graph, medium
void* ConstructHkReferencedObject_Class_00538ef0::hkStreamWriter_Construct()
{
    ConstructHkReferencedObject();
    *(int**)this = &hkStreamWriter_vtable;
    return this;
}
}  // namespace fnv_hkStreamWriter

extern "C" void __cdecl ConstructStreamReader();

struct ConstructDerivedStreamReader_Class_00626000
{
    const char* pStr;
    unsigned char b;
    unsigned char pad[3];
    unsigned char flag;
    void ConstructStreamReader();
    ConstructDerivedStreamReader_Class_00626000* ConstructDerivedStreamReader(int);
};

// Calls ConstructStreamReader, sets pStr to "0`b", writes 1 at offset 0xc, and returns this.
// @fnv 0x00626000
// src: GUESS 0x00626000 (confidence: medium)
ConstructDerivedStreamReader_Class_00626000* ConstructDerivedStreamReader_Class_00626000::ConstructDerivedStreamReader(int)
{
    ConstructStreamReader();
    pStr = "0`b";
    *(unsigned char*)((char*)this + 0xc) = 1;
    return this;
}


struct read_Class
{
    void* pad0;
    void* pad1;
    NiBinaryStream* m_stream;
    unsigned int ReadFromStream(void* apBuf, unsigned int aiBytes);
};

// Reads size bytes from m_stream into buffer and returns the result of the stream's Read call.
// @fnv 0x00626100
// src: XBOX_RETAIL_PDB 0x00626100
// pdb: HavokFileStreambufReader::read | HavokStream.obj | retail, vtable slot, high
// pdb params: apBuf, aiBytes
unsigned int read_Class::ReadFromStream(void* apBuf, unsigned int aiBytes)
{
    return m_stream->Read(apBuf, aiBytes);
}


struct HavokFileStreambufWriter_View
{
    void* p;
    void* unused;
    BSFile* file;
    void Method(const void* apBuf, unsigned int aiBytes);
};

// @fnv 0x00626320
// src: XBOX_RETAIL_PDB 0x00626320
// pdb: HavokFileStreambufWriter::write | HavokStream.obj | retail, vtable slot, high
// pdb params: apBuf, aiBytes
void HavokFileStreambufWriter_View::Method(const void* apBuf, unsigned int aiBytes)
{
    file->NiBinaryStream_Write(apBuf, aiBytes);
}

extern "C" BSAudio* __cdecl hkMemoryRouter_getInstance();
void __cdecl hkMemoryRouter_easyFree(void* a, void* b);
// @fnv 0x00626760
// src: XBOX_DEBUG_PDB 0x00626760
// pdb: hkDeallocate<char> | HavokStream.obj | debug, call graph, high
// pdb params: ptr
// pdb locals: a
void __cdecl hkDeallocate_char(void* ptr)
{
    BSAudio* p = hkMemoryRouter_getInstance();
    hkMemoryRouter_easyFree(p->GetAudioBackendData(), ptr);
}

struct hkPointerMap_int_int_hkContainerHeapAllocator_remove_Class
{
    void hkPointerMap_int_int_hkContainerHeapAllocator_remove(int);
};
struct hkPointerMap_int_int_hkContainerHeapAllocator_insert_Class
{
    void hkPointerMap_int_int_hkContainerHeapAllocator_insert(int, int);
};
// HavokError: shared header lacks the SetErrorCodeEnabled override used here.
struct setEnabled_Class
{
    char pad[0x14];
    void HavokError_setEnabled(int id, int enabled);
};
// Converts the hkBool stored in b; if true forwards a to hkPointerMap_int_int_hkContainerHeapAllocator_remove at this+0x14, otherwise calls hkPointerMap_int_int_hkContainerHeapAllocator_insert with a and 1.
// @fnv 0x006255d0
// src: XBOX_RETAIL_PDB 0x006255d0
// pdb: HavokError::setEnabled | HavokStream.obj | retail, upstream name already matches, high
// pdb params: id, enabled
void setEnabled_Class::HavokError_setEnabled(int id, int enabled)
{
    if (reinterpret_cast<const hkBool*>(&enabled)->operator bool())
        ((hkPointerMap_int_int_hkContainerHeapAllocator_remove_Class*)((char*)this + 0x14))->hkPointerMap_int_int_hkContainerHeapAllocator_remove(id);
    else
        ((hkPointerMap_int_int_hkContainerHeapAllocator_insert_Class*)((char*)this + 0x14))->hkPointerMap_int_int_hkContainerHeapAllocator_insert(id, 1);
}

void __cdecl FreeHavokReferencedObject(void*);
struct ScalarDeletingDestructor_Class : hkError_Class
{
    ScalarDeletingDestructor_Class* hkBaseObject_ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00625f80
// src: EXE 0x00625f80
ScalarDeletingDestructor_Class* ScalarDeletingDestructor_Class::hkBaseObject_ScalarDeletingDestructor(unsigned int flags)
{
    hkError_Destruct();
    if (flags & 1)
        FreeHavokReferencedObject(this);
    return this;
}

void __cdecl FreeHavokReferencedObject(void*);
struct ScalarDeletingDestructor_Class_00626030
{
    void __thiscall HavokFileStreambufReader();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls HavokFileStreambufReader, then if the low flag bit is set calls FreeHavokReferencedObject on this, and returns this.
// @fnv 0x00626030
// src: EXE 0x00626030
// pdb: HavokFileStreambufReader::`scalar deleting destructor' | HavokStream.obj | retail, vtable slot, high
void* __thiscall ScalarDeletingDestructor_Class_00626030::ScalarDeletingDestructor(unsigned int flags)
{
    HavokFileStreambufReader();
    if (flags & 1)
        FreeHavokReferencedObject(this);
    return this;
}

void __cdecl FreeHavokReferencedObject(void*);
struct ScalarDeletingDestructor_Class_00626250
{
    void __thiscall HavokFileStreambufWriter_Destruct();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls HavokFileStreambufWriter_Destruct, then if bit 0 of flags is set calls FreeHavokReferencedObject on this, and returns this.
// @fnv 0x00626250
// src: EXE 0x00626250
// pdb: HavokFileStreambufWriter::`scalar deleting destructor' | HavokStream.obj | retail, vtable slot, high
void* __thiscall ScalarDeletingDestructor_Class_00626250::ScalarDeletingDestructor(unsigned int flags)
{
    HavokFileStreambufWriter_Destruct();
    if (flags & 1)
        FreeHavokReferencedObject(this);
    return this;
}

int __fastcall BSFile_Tell(char*);

struct tell_Class
{
    void* pad0;
    void* pad1;
    BSFile* pFile;
    int HavokFileStreambufReader_tell();
};

// Returns the result of BSFile_Tell on pFile, or 0 when pFile is null.
// @fnv 0x00626390
// src: XBOX_DEBUG_PDB 0x00626390
// pdb: HavokFileStreambufReader::tell | HavokStream.obj | debug, upstream name already matches, high
int tell_Class::HavokFileStreambufReader_tell()
{
    return pFile ? BSFile_Tell(reinterpret_cast<char*>(pFile)) : 0;
}

int __cdecl strcat_s(char*, unsigned int, const char*);
int __cdecl SplitPath(const char*, int, int, int, int, char*, int, char*, int);
char* __cdecl strDup(const char*);
struct hkArray_HavokError_hkFileLine_hkContainerHeapAllocator_View
{
    char* p;
    int aiLine;
};
struct ErrorFileList
{
    char* __thiscall pushBack(hkArray_HavokError_hkFileLine_hkContainerHeapAllocator_View*);
};
// @fnv 0x00625e70
// src: XBOX_RETAIL_PDB 0x00625e70
// pdb: HavokError::disableReport | HavokStream.obj | retail, upstream name already matches, high
// pdb params: apFile, aiLine
// pdb locals: ap, pfile, pext
void HavokError::disableReport(const char* apFile, int aiLine)
{
    char pfile[128];
    char pext[32];
    hkArray_HavokError_hkFileLine_hkContainerHeapAllocator_View ap;
    SplitPath(apFile, 0, 0, 0, 0, pfile, 128, pext, 32);
    strcat_s(pfile, 128, pext);
    ap.p = strDup(pfile);
    ap.aiLine = aiLine;
    ((ErrorFileList*)((char*)this + 8))->pushBack(&ap);
}

struct $SG2686
{
    virtual ~$SG2686();
};
struct HavokFileStreambufReader : hkError_Class
{
    void* pad;
    void* pFile; // src: XBOX_RETAIL_PDB +0x8 (old: p)
    unsigned char bOwned; // src: XBOX_RETAIL_PDB +0xc (old: flag)
    virtual ~HavokFileStreambufReader();
};
// @fnv 0x00626060
// src: XBOX_DEBUG_PDB 0x00626060
// pdb: HavokFileStreambufReader::~HavokFileStreambufReader | HavokStream.obj | debug, object-file gap fill, medium
HavokFileStreambufReader::~HavokFileStreambufReader()
{
    if (pFile && bOwned)
        delete static_cast<$SG2686*>(pFile);
}

struct HavokFileStreambufWriter_Class : hkError_Class
{
    const char* pStr;
    void* pFile; // src: XBOX_RETAIL_PDB +0x8 (old: p)
    unsigned char bOwned; // src: XBOX_RETAIL_PDB +0xc (old: b)
    virtual ~HavokFileStreambufWriter_Class();
};
// If p is set and b is true, deletes the object pointed to by p.
// @fnv 0x00626280
// src: XBOX_DEBUG_PDB 0x00626280
// pdb: HavokFileStreambufWriter::~HavokFileStreambufWriter | HavokStream.obj | debug, object-file gap fill, medium
HavokFileStreambufWriter_Class::~HavokFileStreambufWriter_Class()
{
    if (pFile && bOwned)
        delete (HavokFileStreambufWriter_Class*)pFile;
}

void __cdecl FNV_Warning(int, const char*, const char*, int, const char*, const char*);
// @fnv 0x006259b0
// src: XBOX_DEBUG_PDB 0x006259b0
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
// src: XBOX_DEBUG_PDB 0x00625a40
// pdb: HavokError::programFlowMessage | HavokStream.obj | debug, vtable slot, medium
// pdb params: apWhat, aiID, apDescription, apFile, aiLine
void __thiscall HavokError::ReportError(const char* apDescription, int aiID, const char* apWhat,
                                                const char* apFile, int aiLine)
{
    MessageHandler::Handler();
    FNV_Warning(2, "%s:%d: %s : %s'", apFile, aiLine, apDescription, apWhat);
}

// HavokError: retain the deleting-destructor stand-in until its member layout is shared.
struct hkBaseObject_View : HavokError
{
    virtual ~hkBaseObject_View();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00625b10
// src: EXE 0x00625b10
// pdb: HavokError::`scalar deleting destructor' | HavokStream.obj | retail, vtable slot, high
void* __thiscall hkBaseObject_View::ScalarDeletingDestructor(unsigned int flags)
{
    this->hkBaseObject_View::~hkBaseObject_View();
    if (flags & 1)
        FreeHavokReferencedObject(this);
    return this;
}

struct CalleeObj
{
    void SetFlag(bool);
};
struct hkStreamReader_v3_Class
{
    void* pad0;
    void* pad1;
    void* pFile;
    bool TESAnimGroup_GetDecal();
    CalleeObj* Method(CalleeObj*);
};
// Calls SetFlag_Class on o with the result of TESAnimGroup_GetDecal on pFile, or false when pFile is null, and returns o.
// @fnv 0x00626160
CalleeObj* hkStreamReader_v3_Class::Method(CalleeObj* apCallee)
{
    apCallee->SetFlag(pFile ? ((hkStreamReader_v3_Class*)pFile)->TESAnimGroup_GetDecal() : false);
    return apCallee;
}

extern "C" void* __cdecl AllocateHavokObject(unsigned int size);

struct ConstructDerivedStreamReader_Class
{
    static void operator delete(void*);
    unsigned int source;
    unsigned int flags;
    unsigned int counter;
    unsigned int state;
    ConstructDerivedStreamReader_Class(int index);
    static __forceinline void* operator new(unsigned int nbytes)
    {
        return AllocateHavokObject(nbytes);
    }
};

struct HavokStreambufFactory
{
    ConstructDerivedStreamReader_Class* HavokStreambufFactory_openReader(int apName);
};

// Allocates and constructs a ConstructDerivedStreamReader_Class object with the given index, returning the new object.
// @fnv 0x00624e90
// src: XBOX_RETAIL_PDB 0x00624e90
// pdb: HavokStreambufFactory::openReader | HavokStream.obj | retail, upstream name already matches, high
// pdb params: apName
ConstructDerivedStreamReader_Class* HavokStreambufFactory::HavokStreambufFactory_openReader(int apName)
{
    return new ConstructDerivedStreamReader_Class(apName);
}

class B625F10Base
{
  public:
    B625F10Base();
    virtual ~B625F10Base();

    int unk04;
};

class B625F10List
{
  public:
    B625F10List();

    void* m_pvItem;
    B625F10List* m_pkNext;
};

class ConstructError_Class : public B625F10Base, public B625F10List
{
  public:
    ConstructError_Class();
    virtual ~ConstructError_Class();
};

// @fnv 0x00625f10
// src: GUESS 0x00625f10 (confidence: low)
// pdb: hkError::hkError | HavokStream.obj | debug, object-file run extension, low
ConstructError_Class::ConstructError_Class()
{}

extern void __cdecl bhkWorld_QuitSystem();

// @fnv 0x00625fb0
// src: COMMUNITY 0x00625fb0
void __cdecl HavokSystem_Kill()
{
    bhkWorld_QuitSystem();
}

struct sysGetFileSize_Class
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

struct HavokFileStreambufReader_View
{
    void* pad0;
    void* pad1;
    sysGetFileSize_Class* m_08;
    int GetV10OrMinusOne();
};
// Returns the result of calling v10 on m_08 if m_08 is non-null, otherwise returns -1.
// @fnv 0x00626120
// src: XBOX_DEBUG_PDB 0x00626120
// pdb: HavokFileStreambufReader::sysGetFileSize | HavokStream.obj | debug, vtable slot, medium
int HavokFileStreambufReader_View::GetV10OrMinusOne()
{
    return m_08 != 0 ? m_08->v10() : -1;
}

struct hkStreamWriter_View
{
    hkStreamWriter_View();
    ~hkStreamWriter_View();
};

struct BSFile_View
{
    static void* operator new(unsigned int size);
    static void operator delete(void* memory);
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
    BSFile_View(void* a, int b, int c, int d);
};

struct HavokFileStreambufWriter : hkStreamWriter_View
{
    const char* pStr;
    int unk04;
    BSFile_View* m_08;
    unsigned char m_0c;

    HavokFileStreambufWriter(void* arg);
};

// Initializes the object: sets pStr to a string literal, sets m_0c to 1, and allocates a BSFile_View with arg, 1, 0x4000, 0.
// @fnv 0x006261a0
// src: XBOX_DEBUG_PDB 0x006261a0
// pdb: HavokFileStreambufWriter::HavokFileStreambufWriter | HavokStream.obj | debug, object-file gap fill, medium
// pdb params: apName
HavokFileStreambufWriter::HavokFileStreambufWriter(void* arg)
{
    pStr = "Pbb";
    m_0c = 1;
    m_08 = new BSFile_View(arg, 1, 0x4000, 0);
}

class HavokFileStreambufReader_Handler
{
  public:
    virtual void vfunc00();
    virtual void vfunc01();
    virtual void vfunc02();
    virtual void vfunc03();
    virtual void vfunc04();
    virtual void Handle(int iA, int iB);
};

class HavokFileStreambufReader_Dispatcher
{
  public:
    int unk00;
    int unk04;
    HavokFileStreambufReader_Handler* m_pkHandler;

    int DispatchToHandler(int aiOffset, int aeWhence);
};

// Calls m_pkHandler->Handle(iA, iB) if the handler is set and returns 0, otherwise returns 1.
// @fnv 0x00626340
// src: XBOX_RETAIL_PDB 0x00626340
// pdb: HavokFileStreambufReader::seek | HavokStream.obj | retail, vtable slot, high
// pdb params: aiOffset, aeWhence
// pdb locals: eres
int HavokFileStreambufReader_Dispatcher::DispatchToHandler(int aiOffset, int aeWhence)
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
// src: XBOX_DEBUG_PDB 0x00625a00
// pdb: HavokError::warningMessage | HavokStream.obj | debug, vtable slot, medium
// pdb params: apWhat, aiID, apDescription, apFile, aiLine
void HavokError::WarnWithLocation(const char* message, int unused, const char* type, const char* file, int line)
{
    MessageHandler::Handler();
    FNV_Warning(1, "%s:%d: %s : %s'", file, line, message, type);
}

class C624F90Base
{
  public:
    C624F90Base();
    virtual ~C624F90Base();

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

class C624F90HandlerMap
{
  public:
    C624F90HandlerMap();
    ~C624F90HandlerMap();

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
class HavokError_View : public C624F90Base
{
  public:
    HavokError_View();
    virtual ~HavokError_View();

    void AddHandler(unsigned int id, C624F90Handler enabled);
    void AddEvent(const char* pcName, int m_uiSoundID);

    C624F90HandlerList m_kHandlers;
    C624F90HandlerMap m_kEvents;
    bool m_bModifierActive;
};

// @fnv 0x00624f90
// src: XBOX_RETAIL_PDB 0x00624f90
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

struct hkPointerMap_int_int_hkContainerHeapAllocator_getWithDefault_Class
{
    int hkPointerMap_int_int_hkContainerHeapAllocator_getWithDefault(int a, int b);
};

// HavokError: shared header lacks the isEnabled override used here.
struct isEnabled_Class
{
    char unk00[0x14];
    hkPointerMap_int_int_hkContainerHeapAllocator_getWithDefault_Class m_sub;
    CalleeObj* HavokError_isEnabled(CalleeObj* obj, int b);
};

// Calls hkPointerMap_int_int_hkContainerHeapAllocator_getWithDefault(b, 0) on m_sub, passes whether the result equals 0 to obj->SetFlag_Class, and returns obj.
// @fnv 0x00625610
// src: XBOX_RETAIL_PDB 0x00625610
// pdb: HavokError::isEnabled | HavokStream.obj | retail, upstream name already matches, high
// pdb params: id
CalleeObj* isEnabled_Class::HavokError_isEnabled(CalleeObj* obj, int b)
{
    obj->SetFlag(m_sub.hkPointerMap_int_int_hkContainerHeapAllocator_getWithDefault(b, 0) == 0);
    return obj;
}

// HavokError: shared header lacks isReportEnabled and the typed virtual isEnabled declaration.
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
// src: XBOX_RETAIL_PDB 0x00625670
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
int __cdecl strcat_s_00406d50(char* pcDest, unsigned int uiSize, const char* pcSrc);
char* __cdecl strstr_00ec7750(const char* pcString, const char* pcFind);

struct LogStub6257
{
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual int __cdecl Report(const char* pcFile, int iLine, const char* pcMessage);
};

LogStub6257* __cdecl BSCoreMessage_GetInstance();

struct SetFlag_Class
{
    SetFlag_Class(bool bValue);
    SetFlag_Class(const SetFlag_Class& kOther);
    int m_iValue;
};

// HavokError: shared header lacks the SDK path member and typed virtual Raise declaration.
struct ErrorHandler6257
{
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void Raise(int aiSoundId, SetFlag_Class kResult);
    char m_acPad4[0x1c];
    char m_acSdkPath[0x104];
    void HavokError_assertMessage(const char* apWhat, int aiID, const char* apDescription, const char* apFile, int aiLine);
};

// Builds a prefix/message string, resolves the report file path against m_acSdkPath, reports it with the line number, and raises on result 5.
// @fnv 0x00625790
// src: XBOX_RETAIL_PDB 0x00625790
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
        strcat_s_00406d50(acMsg, 0x400, " : ");
        strcat_s_00406d50(acMsg, 0x400, apDescription);
    }
    int iLineNo = aiLine;
    char acFileName[0x104];
    const char* pcReportFile = 0;
    if (m_acSdkPath[0])
    {
        pcReportFile = strstr_00ec7750(apFile, "TES4");
        if (!pcReportFile)
            pcReportFile = strstr_00ec7750(apFile, "tes4");
        if (pcReportFile)
        {
            BSstrcpy(acFileName, 0x104, m_acSdkPath);
            strcat_s_00406d50(acFileName, 0x104, pcReportFile);
            pcReportFile = acFileName;
        }
        else if (apFile[0] == '.' && apFile[1] == '.')
        {
            BSstrcpy(acFileName, 0x104, m_acSdkPath);
            strcat_s_00406d50(acFileName, 0x104, "TES4\\Havok\\SDK\\Include\\");
            strcat_s_00406d50(acFileName, 0x104, apFile + 3);
            pcReportFile = acFileName;
        }
    }
    if (!pcReportFile)
    {
        pcReportFile = apFile;
        iLineNo = aiLine;
    }
    if (BSCoreMessage_GetInstance()->Report(pcReportFile, iLineNo, acMsg) == 5)
        Raise(aiID, SetFlag_Class(false));
}

const char* __cdecl hkString_strRchr(const char*, int);


// @fnv 0x00625aa0
// src: XBOX_RETAIL_PDB 0x00625aa0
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

struct HavokError_Item
{
    void* unk00;
    void* unk04;
};
struct HavokError_Container
{
    int BSstrcat_00726070();
    HavokError_Item* GetElementAtStride8(int index);
};
void __cdecl hkDeallocate_char(void* ptr);
struct KillArray_Class
{
    void KillArray(HavokError_Container* arArray);
};
// Iterates the container's items and calls hkDeallocate_char on each item's unk00 pointer.
// @fnv 0x00625bf0
// src: XBOX_RETAIL_PDB 0x00625bf0
// pdb: HavokError::KillArray | HavokStream.obj | retail, object-file run extension, high
// pdb params: arArray
// pdb locals: i, ap
void KillArray_Class::KillArray(HavokError_Container* arArray)
{
    for (int index = 0; index < arArray->BSstrcat_00726070(); ++index)
    {
        HavokError_Item item = *arArray->GetElementAtStride8(index);
        hkDeallocate_char(item.unk00);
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
    int BSstrcat_00726070();
    FileEntry625c* GetElementAtStride8(int iIndex);
};

// HavokError: shared header lacks isReportEnabled and the file-list member.
struct FileFilter625c
{
    int unk00;
    int unk04;
    FileList625c m_kList;

    bool HavokError_isReportEnabled(const char* apFile, int aiLine);
};

// Builds a name-plus-extension string from pcPath, then returns false if any list entry matches it and has the same iValue; otherwise returns true.
// @fnv 0x00625c50
// src: XBOX_RETAIL_PDB 0x00625c50
// pdb: HavokError::isReportEnabled | HavokStream.obj | retail, upstream name already matches, high
// pdb params: apFile, aiLine
// pdb locals: pfile, pext, i, ap
bool FileFilter625c::HavokError_isReportEnabled(const char* apFile, int aiLine)
{
    if (m_kList.BSstrcat_00726070())
    {
        char acExtBuf[32];
        char acName[128];
        SplitPath(apFile, 0, 0, 0, 0, acName, 0x80, acExtBuf, 0x20);
        strcat_s(acName, 0x80, acExtBuf);
        for (int i3 = 0; i3 < m_kList.BSstrcat_00726070(); i3++)
        {
            FileEntry625c kEntry = *m_kList.GetElementAtStride8(i3);
            if (!CompareStringsCaseInsensitive(acName, kEntry.m_pcName) && aiLine == kEntry.m_iValue)
                return false;
        }
    }
    return true;
}

namespace fnv_enableReport {
struct FileEntry625c
{
    const char* m_pcName;
    int m_iValue;
};

struct FileList625c
{
    int BSstrcat_00726070();
    FileEntry625c* GetElementAtStride8(int iIndex);
    void RemoveAt(int iIndex);
};

}  // namespace fnv_enableReport

// Builds a name from the path and extension, then removes the first list entry whose name matches and whose value equals iValue.
// @fnv 0x00625d60
// src: XBOX_RETAIL_PDB 0x00625d60
// pdb: HavokError::enableReport | HavokStream.obj | retail, vtable slot, high
// pdb params: apFile, aiLine
// pdb locals: pfile, pext, i, ap
void HavokError::RemoveEntryByPathAndValue(const char* apFile, int aiLine)
{
    char acExtBuf[32];
    char acName[128];
    SplitPath(apFile, 0, 0, 0, 0, acName, 0x80, acExtBuf, 0x20);
    strcat_s(acName, 0x80, acExtBuf);
    for (int i3 = 0; i3 < ((fnv_enableReport::FileList625c*)((char*)this + 8))->BSstrcat_00726070(); i3++)
    {
        fnv_enableReport::FileEntry625c kEntry = *((fnv_enableReport::FileList625c*)((char*)this + 8))->GetElementAtStride8(i3);
        if (!CompareStringsCaseInsensitive(acName, kEntry.m_pcName) && aiLine == kEntry.m_iValue)
        {
            hkDeallocate_char((void*)kEntry.m_pcName);
            ((fnv_enableReport::FileList625c*)((char*)this + 8))->RemoveAt(i3);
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
        return AllocateHavokObject(nbytes);
    }
};
struct StreamFactory
{
    StreamObject* CreateStreamObject(void* apName);
};
// Allocates and returns a new StreamObject constructed from the given path.
// @fnv 0x00624f10
// src: XBOX_RETAIL_PDB 0x00624f10
// pdb: HavokStreambufFactory::openWriter | HavokStream.obj | retail, vtable slot, high
// pdb params: apName
StreamObject* StreamFactory::CreateStreamObject(void* apName)
{
    return new StreamObject(apName);
}

class hkError_View
{
  public:
    virtual ~hkError_View();

    int unk04;
};

class hkArray_HavokError_hkFileLine_hkContainerHeapAllocator
{
  public:
    ~hkArray_HavokError_hkFileLine_hkContainerHeapAllocator();

    int unk00;
    int unk04;
    int unk08;
};

class hkPointerMap_int_int_hkContainerHeapAllocator
{
  public:
    ~hkPointerMap_int_int_hkContainerHeapAllocator();

    int unk00;
};

// HavokError: shared header lacks KillArray and the members requiring destruction.
class HavokError_Class : public hkError_View
{
  public:
    virtual ~HavokError_Class();

    void KillArray(hkArray_HavokError_hkFileLine_hkContainerHeapAllocator* arArray);

    hkArray_HavokError_hkFileLine_hkContainerHeapAllocator m_kList;
    hkPointerMap_int_int_hkContainerHeapAllocator m_kRef;
};

// Destructor that calls KillArray on m_kList before returning.
// @fnv 0x00625b40
// src: XBOX_DEBUG_PDB 0x00625b40
// pdb: HavokError::~HavokError | HavokStream.obj | debug, call graph, medium
HavokError_Class::~HavokError_Class()
{
    KillArray(&m_kList);
}
