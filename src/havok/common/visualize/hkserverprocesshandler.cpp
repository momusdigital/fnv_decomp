
// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/visualize/hkserverprocesshandler.cpp

#include "../../../../include/hkArray.h"
#include "../../../../include/hkBool.h"
#include "../../../../include/hkMemoryAllocator.h"
#include "../../../../include/hkMemoryRouter.h"
#include "../../../../include/hkReferencedObject.h"

// hkMemoryRouter is the shared Havok router returned by 0x00c85750.


inline void* hkReferencedObject::operator new(std::size_t size)
{
    hkReferencedObject* p = static_cast<hkReferencedObject*>(
        hkMemoryRouter::getInstance().heap().blockAlloc(size));
    p->m_memSizeAndFlags = static_cast<unsigned short>(size);
    return p;
}

extern int hkProcess_vftable; // src: EXE 0x010d1508 (old: DAT_010d1508)
void __cdecl Deallocate(void*);
struct hkProcess_View // src: XBOX_RETAIL_PDB 0x82a4f918 (old: FUN_00d60bb0)
{
    int* m_p;
    hkProcess_View(unsigned char);
};
// @fnv 0x00d60bb0
// src: XBOX_RETAIL_PDB 0x82a4f918
// pdb: hkProcess::`scalar deleting destructor' | hkServerProcessHandler.obj | retail, vtable slot, high
hkProcess_View::hkProcess_View(unsigned char p)
{
    m_p = &hkProcess_vftable;
    if (p & 1)
        Deallocate(this);
}

extern "C" void* _cmds; // src: XBOX_RETAIL_PDB 0x8303a7fc (old: DAT_011b5d38)

// @fnv 0x00d60bf0
// src: HAVOK_LIB 0x00d60bf0
// pdb: hkIArchive::read32 | hkServerProcessHandler.obj | debug, object-file gap fill, medium
// pdb locals: t
void __stdcall hkServerProcessHandler_getConsumableCommands(void** ppOut, void** b)
{
    *ppOut = &_cmds;
    *(int*)b = 2;
}

struct hkOArchive_View12 // src: XBOX_RETAIL_PDB 0x82a4f088 (old: FUN_00d605d0_s)
{
    void WriteUint8(unsigned char);
};
struct hkOArchive_View17 // src: XBOX_RETAIL_PDB 0x82a4f4e8 (old: FUN_00d60920_s)
{
    void AssignInteger(int);
};
struct hkOArchive_View19 // src: XBOX_RETAIL_PDB 0x82a4f518 (old: FUN_00d60940_s)
{
    void WriteInt32(int);
};
struct hkOArchive_View13 // src: XBOX_RETAIL_PDB 0x82a4f280 (old: FUN_00d607b0_s)
{
    void writeVec(int, int);
};
struct hkServerProcessHandler_View3 // src: XBOX_RETAIL_PDB 0x82a4fa78 (old: FUN_00d60ca0_s)
{
    int hkServerProcessHandler_registerProcess(int name, int id);
};
int __cdecl hkString_strLen(int);
// @fnv 0x00d60ca0
// src: HAVOK_LIB 0x00d60ca0
// pdb: hkServerProcessHandler::registerProcess | hkServerProcessHandler.obj | retail, upstream name already matches, high
// pdb params: name, id
int hkServerProcessHandler_View3::hkServerProcessHandler_registerProcess(int name, int id)
{
    int iClamped = hkString_strLen(name);
    if (iClamped > 0xffff)
        iClamped = 0xffff;
    ((hkOArchive_View19*)*(void**)((char*)this + 0x10))->WriteInt32(iClamped + 7);
    ((hkOArchive_View12*)*(void**)((char*)this + 0x10))->WriteUint8(0xc0);
    ((hkOArchive_View19*)*(void**)((char*)this + 0x10))->WriteInt32(id);
    ((hkOArchive_View17*)*(void**)((char*)this + 0x10))->AssignInteger(iClamped);
    ((hkOArchive_View13*)*(void**)((char*)this + 0x10))->writeVec(name, iClamped);
    return 0;
}

struct hkOArchive_View18 // src: XBOX_RETAIL_PDB 0x82a4f518 (old: FUN_00d60940_Class)
{
    void WriteInt(unsigned int);
};
struct hkOArchive_View3 // src: XBOX_RETAIL_PDB 0x82a4f088 (old: FUN_00d605d0_Class)
{
    void hkOArchive_write8u(unsigned int);
};
struct hkServerProcessHandler_View4 // src: XBOX_RETAIL_PDB 0x82a4fb00 (old: FUN_00d60d10_Class)
{
    int* m_p;
    int hkServerProcessHandler_selectProcess(unsigned int id);
};
// @fnv 0x00d60d10
// src: HAVOK_LIB 0x00d60d10
// pdb: hkServerProcessHandler::selectProcess | hkServerProcessHandler.obj | retail, upstream name already matches, high
// pdb params: id
int hkServerProcessHandler_View4::hkServerProcessHandler_selectProcess(unsigned int id)
{
    ((hkOArchive_View18*)(*(int**)((char*)this + 0x10)))->WriteInt(5);
    ((hkOArchive_View3*)(*(int**)((char*)this + 0x10)))->hkOArchive_write8u(0xc1);
    ((hkOArchive_View18*)(*(int**)((char*)this + 0x10)))->WriteInt(id);
    return 0;
}

struct hkIArchive_View4 // src: XBOX_RETAIL_PDB 0x82adb618 (old: FUN_00ddac60_Obj)
{
    unsigned char* __thiscall hkIArchive_isOk(void*);
};

struct hkDisplaySerializeIStream_View : hkIArchive_View4 // src: XBOX_RETAIL_PDB 0x82addb80 (old: FUN_00ddacd0_shell)
{
    void __thiscall hkIArchive_readArrayGeneric(void*, int, int);
};

struct FUN_00d60c10_VirtualBase
{
    virtual void FUN_00d60c10_v0();
    virtual void FUN_00d60c10_v1();
    virtual void FUN_00d60c10_v2();
    virtual void FUN_00d60c10_v3();
    virtual void FUN_00d60c10_v4();
    virtual void FUN_00d60c10_v5(int);
    virtual void FUN_00d60c10_v6(int);
};

struct hkServerProcessHandler_View2 // src: XBOX_RETAIL_PDB 0x82a4f9c0 (old: FUN_00d60c10_s)
{
    int m_unused1;
    int m_unused2;
    hkDisplaySerializeIStream_View* m_pArchive;

    void HandleCommand(unsigned char);
};

// @fnv 0x00d60c10
// pdb: hkServerProcessHandler::consumeCommand | hkServerProcessHandler.obj | retail, vtable slot, high
// pdb params: command
void hkServerProcessHandler_View2::HandleCommand(unsigned char command)
{
    switch (command)
    {
    case 0xc3: {
        int iValue;

        m_pArchive->hkIArchive_readArrayGeneric(&iValue, 4, 1);
        if (*m_pArchive->hkIArchive_isOk(&command))
            ((FUN_00d60c10_VirtualBase*)((char*)this - 4))->FUN_00d60c10_v6(iValue);
        break;
    }

    case 0xc2: {
        unsigned char ucStatus;
        int iValue;

        m_pArchive->hkIArchive_readArrayGeneric(&iValue, 4, 1);
        if (*m_pArchive->hkIArchive_isOk(&ucStatus))
            ((FUN_00d60c10_VirtualBase*)((char*)this - 4))->FUN_00d60c10_v5(iValue);
        break;
    }
    }
}

struct FUN_00d60d40_Element
{
    virtual void FUN_00d60d40_Dummy();
    virtual int FUN_00d60d40_GetValue();
};

// Empty virtual function body; does nothing.
// @fnv 0x00d60d40
// pdb: hkServerProcessHandler::findProcessByTag | hkServerProcessHandler.obj | retail, upstream name already matches, high
// pdb params: tag
inline void FUN_00d60d40_Element::FUN_00d60d40_Dummy()
{}

inline int FUN_00d60d40_Element::FUN_00d60d40_GetValue()
{
    return 0;
}

struct hkServerProcessHandler_View5 // src: XBOX_RETAIL_PDB 0x82a4fb60 (old: FUN_00d60d40_Class)
{
    unsigned char m_auiShapeKeys[0x38];
    FUN_00d60d40_Element** m_p;
    int m_uiItemCount;

    int hkServerProcessHandler_findProcessByTag(int tag);
};

// src: HAVOK_LIB 0x00d60d40
int hkServerProcessHandler_View5::hkServerProcessHandler_findProcessByTag(int tag)
{
    int count = m_uiItemCount;
    int index = 0;
    while (index < count)
    {
        if (m_p[index]->FUN_00d60d40_GetValue() == tag)
            return index;
        ++index;
    }
    return -1;
}

extern int hkSingleton_s_instance_12; // src: XBOX_RETAIL_PDB 0x831002b0 (old: DAT_01269cd0)
struct hkProcessFactory_View4 // src: XBOX_RETAIL_PDB 0x82adb910 (old: FUN_00dd9270_Class)
{
    void hkProcessFactory_getProcessId();
};
// @fnv 0x00d61240
// src: XBOX_RETAIL_PDB 0x82a50318
void __cdecl hkServerProcessHandler_getProcessId()
{
    ((hkProcessFactory_View4*)hkSingleton_s_instance_12)->hkProcessFactory_getProcessId();
}

struct hkServerProcessHandler_View // src: XBOX_RETAIL_PDB 0x82a50078 (old: FUN_00d61260_Class)
{
    void* m_p;
    unsigned short m_iElementCount;

    void hkServerProcessHandler_Destructor();
    void* hkServerProcessHandler_Destroy(int flags);
};

// @fnv 0x00d61260
// src: COMMUNITY 0x00d61260
// pdb: hkServerProcessHandler::`scalar deleting destructor' | hkServerProcessHandler.obj | retail, vtable slot, high
void* hkServerProcessHandler_View::hkServerProcessHandler_Destroy(int flags)
{
    hkServerProcessHandler_Destructor();

    if (flags & 1)
    {
        hkMemoryRouter* router = &hkMemoryRouter::getInstance();
        router->heap().blockFree(this, m_iElementCount);
    }

    return this;
}

extern int DAT_01268fb8;

// @fnv 0x00d61210
// src: GUESS 0x00d61210 (confidence: low)
int __cdecl Hkserverprocesshandler_GetDAT01268fb8()
{
    return DAT_01268fb8;
}

class hkProcessHandler_View // src: EXE 0x010d1528 (old: hkBaseD60B)
{
  public:
    virtual ~hkProcessHandler_View() throw()
    {}
};

class hkObjD60B : public hkProcessHandler_View
{
  public:
    hkObjD60B* hkProcessHandler_ScalarDeletingDestructor(unsigned int uiFlags) throw();
};

// @fnv 0x00d60bd0
// src: XBOX_RETAIL_PDB 0x82a4f960
// pdb: hkProcessHandler::`scalar deleting destructor' | hkServerProcessHandler.obj | retail, vtable slot, high
hkObjD60B* hkObjD60B::hkProcessHandler_ScalarDeletingDestructor(unsigned int uiFlags) throw()
{
    this->hkProcessHandler_View::~hkProcessHandler_View();
    if (uiFlags & 1)
        Deallocate(this);
    return this;
}

// Registry records at hkSingleton_s_instance_12 + 0x0c have stride 12 and a tagged name word; this is a process registration, not a generic hkEntry.
struct ProcessRegistration
{
    unsigned int m_name;
    int unk04;
    int unk08;
};

struct hkRegistryD60D
{
    int unk00;
    int unk04;
    int unk08;
    hkArray<ProcessRegistration> m_entries;
};

struct hkVisitorD60D
{
    virtual void v00();
    virtual void v04(const char* name, int index);
};

struct hkObjD60D
{
    int unk00;
    int unk04;
    hkVisitorD60D m_visitor;

    int hkServerProcessHandler_registerAllAvailableProcesss();
};

// Iterates the registry entry array and calls the visitor's v04 with each entry's name pointer and index, then returns 0.
// @fnv 0x00d60d80
// src: XBOX_RETAIL_PDB 0x00d60d80
// pdb: hkServerProcessHandler::registerAllAvailableProcesss | hkServerProcessHandler.obj | retail, object-file gap fill, high
int hkObjD60D::hkServerProcessHandler_registerAllAvailableProcesss()
{
    hkArray<ProcessRegistration>& entries = reinterpret_cast<hkRegistryD60D*>(hkSingleton_s_instance_12)->m_entries;
    for (int i = 0; i < entries.m_iElementCount; i++)
        m_visitor.v04((const char*)(entries.m_data[i].m_name & ~1u), i);
    return 0;
}

struct FUN_00d60dd0_Elem
{
    virtual void FUN_00d60dd0_v0();
    virtual void FUN_00d60dd0_v1();
    virtual void FUN_00d60dd0_v2();
    virtual void FUN_00d60dd0_v3();
    virtual void FUN_00d60dd0_v4();
    virtual void FUN_00d60dd0_v5();
    virtual void FUN_00d60dd0_v6(float f);
};

struct hkCommandRouter_View2 // src: XBOX_RETAIL_PDB 0x82adbf58 (old: FUN_00dd9660_Class)
{
    void hkCommandRouter_consumeCommands(float* p, void* obj);
};

struct hkServerProcessHandler_View6 // src: XBOX_RETAIL_PDB 0x82a4fc48 (old: FUN_00d60dd0_Class)
{
    void* unk00;
    void* unk04;
    void* unk08;
    void* unk0c;
    void* unk10;
    void* unk14;
    hkCommandRouter_View2 unk18;
    void* unk1c;
    void* unk20;
    void* unk24;
    void* unk28;
    FUN_00d60dd0_Elem** unk2c;
    int unk30;

    void step(float frameTimeInMs);
};

// Calls FUN_00d60dd0_v6(f) on each element in unk2c in reverse order, then passes f and unk08 to unk18.ReadCommands if unk08 is set.
// @fnv 0x00d60dd0
// src: XBOX_RETAIL_PDB 0x82a4fc48
// pdb: hkServerProcessHandler::step | hkServerProcessHandler.obj | retail, vtable slot, high
// pdb params: frameTimeInMs
void hkServerProcessHandler_View6::step(float frameTimeInMs)
{
    for (int i = unk30 - 1; i >= 0; i--)
    {
        unk2c[i]->FUN_00d60dd0_v6(frameTimeInMs);
    }
    if (unk08)
    {
        unk18.hkCommandRouter_consumeCommands(&frameTimeInMs, unk08);
    }
}

template <typename T, typename A> __forceinline hkArray<T, A>::~hkArray()
{
    hkMemoryAllocator& kHeap = hkMemoryRouter::getInstance().heap();
    this->m_iElementCount = 0;
    if ((this->m_iCapacityState & 0x80000000) == 0)
        kHeap.bufFree(this->m_data, (this->m_iCapacityState & 0x3fffffff) * sizeof(T));
    this->m_data = 0;
    this->m_iCapacityState = 0x80000000;
}

__forceinline hkMemoryAllocator& hkContainerHeapAllocator::get(const void*)
{
    return hkMemoryRouter::getInstance().heap();
}

template <typename T, typename A>
__forceinline hkArray<T, A>& hkArray<T, A>::operator=(const hkArray<T, A>& a)
{
    hkMemoryAllocator& alloc = hkMemoryRouter::getInstance().heap();
    if (this->getCapacity() < a.GetLogicalSize())
    {
        if ((this->m_iCapacityState & this->DONT_DEALLOCATE_FLAG) == 0)
            alloc.bufFree(this->m_data, this->getCapacity() * int(sizeof(T)));
        int numBytes = a.GetLogicalSize() * int(sizeof(T));
        this->m_data = (T*)alloc.bufAlloc(numBytes);
        this->m_iCapacityState = numBytes / int(sizeof(T));
    }
    int n = a.GetLogicalSize();
    this->m_iElementCount = n;
    T* d = this->m_data;
    T* src = a.m_data;
    for (int i = 0; i < n; i++)
        d[i] = src[i];
    return *this;
}

class hkMapBase_View16 // src: XBOX_RETAIL_PDB 0x829853a8 (confidence: medium) (old: hkMapBaseD610)
{
  public:
    void* m_kPrimitiveElement;
    int m_iCapacityFlags;
    int m_iPairCount;

    ~hkMapBase_View16() throw()
    {
        Object_DoNothing();
    }
    void ProcessArgument(hkMemoryAllocator& kAlloc) throw();
    void Object_DoNothing() throw();
};

class hkPointerMapD610
{
  public:
    hkMapBase_View16 m_map;

    ~hkPointerMapD610() throw()
    {
        m_map.ProcessArgument(hkMemoryRouter::getInstance().heap());
    }
};

class hkProcessHandler_View2 // src: EXE 0x010d1528 (old: hkInterfaceAD610)
{
  public:
    virtual ~hkProcessHandler_View2() throw()
    {}
};

class hkProcess_View4 // src: EXE 0x010d1508 (old: hkInterfaceBD610)
{
  public:
    virtual ~hkProcess_View4() throw()
    {}
    int unk04;
};

class hkOwnedD610
{
  public:
    virtual ~hkOwnedD610() throw();
};

class hkServerProcessHandler_View8 : public hkReferencedObject, public hkProcessHandler_View2, public hkProcess_View4 // src: XBOX_RETAIL_PDB 0x82a50078 (old: FUN_00d610e0)
{
  public:
    virtual ~hkServerProcessHandler_View8() throw();

    hkOwnedD610* m_14;
    hkOwnedD610* m_18;
    hkOwnedD610* m_1c;
    int unk20;
    hkReferencedObject m_24;
    hkPointerMapD610 m_2c;
    hkArray<hkOwnedD610*> m_38;
    hkArray<int> m_44;
};

// Destructor: deletes every element of m_38, then deletes m_14, m_18 and m_1c; member destructors run afterwards.
// @fnv 0x00d610e0
// src: XBOX_RETAIL_PDB 0x82a50078
// pdb: hkServerProcessHandler::~hkServerProcessHandler | hkServerProcessHandler.obj | retail, object-file gap fill, high
hkServerProcessHandler_View8::~hkServerProcessHandler_View8() throw()
{
    for (int i = 0; i < m_38.m_iElementCount; i++)
        delete m_38.m_data[i];
    delete m_14;
    delete m_18;
    delete m_1c;
}

class hkInnerD611
{
  public:
    hkBool ForwardValueToObject() const throw();
};

class hkObjD611
{
  public:
    int unk00;
    int unk04;
    int unk08;
    hkInnerD611* m_inner;

    int hkProcess_isOk() const throw();
};

// Returns 1 if m_inner is non-null and its ForwardValueToObject() returns true, otherwise 0.
// @fnv 0x00d611e0
// src: HAVOK_LIB 0x00d611e0
// pdb: hkProcess::isOk | hkServerProcessHandler.obj | retail, upstream name already matches, high
int hkObjD611::hkProcess_isOk() const throw()
{
    if (m_inner && m_inner->ForwardValueToObject())
        return 1;
    return 0;
}

struct hkProcessFactory_View2 // src: XBOX_RETAIL_PDB 0x82adb8b0 (old: FUN_00dd9240_Class)
{
    void hkProcessFactory_getProcessName();
};
// @fnv 0x00d61250
// src: XBOX_RETAIL_PDB 0x82a50328
void __cdecl hkServerProcessHandler_getProcessName()
{
    ((hkProcessFactory_View2*)hkSingleton_s_instance_12)->hkProcessFactory_getProcessName();
}

namespace fnv_00dd9cc0 {
class hkCriticalSection_View3 // src: XBOX_RETAIL_PDB 0x829d1998 (old: FUN_00cf6da0)
{
  public:
    hkCriticalSection_View3(int iCapacity) throw();

    static void* operator new(unsigned int uiSize) throw()
    {
        return hkMemoryRouter::getInstance().heap().blockAlloc(uiSize);
    }
    static void operator delete(void* p) throw();

    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
};

class hkListenerBaseDD9C
{
  public:
    virtual ~hkListenerBaseDD9C() throw();
};

class hkServerDebugDisplayHandler_View8 : public hkReferencedObject, public hkListenerBaseDD9C // src: XBOX_RETAIL_PDB 0x82adc870 (old: FUN_00dd9cc0)
{
  public:
    void* m_pOwnerObject;
    hkCriticalSection_View3* m_kNodePool;

    hkServerDebugDisplayHandler_View8(void* stream) throw();
    virtual ~hkServerDebugDisplayHandler_View8() throw();
};

// Stores pvOwner and allocates a hkCriticalSection_View3 with capacity 1000 into the second member.
// @fnv 0x00dd9cc0
// src: XBOX_RETAIL_PDB 0x82adc870
// pdb: hkServerDebugDisplayHandler::hkServerDebugDisplayHandler | hkServerDebugDisplayHandler.obj | retail, object-file gap fill, high
// pdb params: stream
hkServerDebugDisplayHandler_View8::hkServerDebugDisplayHandler_View8(void* stream) throw()
{
    m_pOwnerObject = stream;
    m_kNodePool = new hkCriticalSection_View3(1000);
}
}  // namespace fnv_00dd9cc0

template <int SIZE> __forceinline void memCpyOneAlignedD60E(void* dst, const void* src)
{
    const unsigned int* s = (const unsigned int*)src;
    unsigned int* d = (unsigned int*)dst;
    int i = 0;
    do
    {
        d[i] = s[i];
    } while (++i < SIZE / 4);
}

template <typename T> __forceinline void hkArrayBase<T>::_pushBack(hkMemoryAllocator& alloc, const T& e)
{
    if (m_iElementCount == getCapacity())
        hkArrayUtil::_reserveMore(alloc, this, sizeof(T));
    memCpyOneAlignedD60E<sizeof(T)>(m_data + m_iElementCount, &e);
    m_iElementCount++;
}

class ListenerD60E
{
  public:
    virtual int hkServerProcessHandler_createProcess(int aiSoundId);
};

class EntryD60E
{
  public:
    virtual void vfn_00();
    virtual void vfn_04();
    virtual void vfn_08();
    virtual void vfn_0C();
    virtual void vfn_10();
    virtual void vfn_14();
    int unk04;
    int m_unk08;
    int m_unk0C;
    int m_unk10;
    ListenerD60E* m_pkListener;
};

class EntryFactoryD60E
{
  public:
    EntryD60E* InvokeRecord(int tag, void* contexts);
};

class EntryListD60E
{
  public:
    void hkCommandRouter_registerProcess(EntryD60E* handler);
};

class OwnerBaseD60E
{
  public:
    virtual void vfn_00();
    int unk04;
};

class OwnerD60E : public OwnerBaseD60E, public ListenerD60E
{
  public:
    int unk0C;
    int unk10;
    int m_unk14;
    int m_unk18;
    int m_unk1C;
    int unk20;
    EntryListD60E m_kEntryList;
    int unk28, unk2C, unk30, unk34;
    hkArray<EntryD60E*> m_kEntries;
    int m_unk44;

    int hkServerProcessHandler_findProcessByTag(int tag);
    virtual int hkServerProcessHandler_createProcess(int id);
};

// Creates an EntryD60E for aiSoundId via hkSingleton_s_instance_12, configures it with owner state, adds it to m_kEntries, and processes it through m_kEntryList.
// @fnv 0x00d60e80
// src: HAVOK_LIB 0x00d60e80
// pdb: hkServerProcessHandler::createProcess | hkServerProcessHandler.obj | retail, upstream name already matches, high
// pdb params: id
// pdb locals: p
int OwnerD60E::hkServerProcessHandler_createProcess(int id)
{
    if (hkServerProcessHandler_findProcessByTag(id) >= 0)
        return 0;
    EntryD60E* pkEntry = ((EntryFactoryD60E*)hkSingleton_s_instance_12)->InvokeRecord(id, &m_unk44);
    if (pkEntry)
    {
        EntryD60E* const receiver = pkEntry;
        receiver->m_unk08 = m_unk14;
        receiver->m_unk0C = m_unk18;
        receiver->m_pkListener = this;
        receiver->m_unk10 = m_unk1C;
        receiver->vfn_14();
        m_kEntries.pushBack(pkEntry);
        m_kEntryList.hkCommandRouter_registerProcess(pkEntry);
        return 0;
    }
    return 1;
}

inline void memCpy4_d60e(void* dst, const void* src, int nbytes)
{
    for (int i = 0; i < nbytes; i += 4)
        *(unsigned int*)((char*)dst + i) = *(const unsigned int*)((const char*)src + i);
}

template <typename T> __forceinline void hkArrayBase<T>::removeAt(int index)
{
    m_iElementCount--;
    if (m_iElementCount != index)
        memCpy4_d60e(m_data + index, m_data + m_iElementCount, sizeof(T));
}

struct Item_d60e
{
    virtual ~Item_d60e();
};

struct Owner_d60e
{
    int hkServerProcessHandler_findProcessByTag(void* tag);
};

struct Listeners_d60e
{
    void hkCommandRouter_unregisterProcess(Item_d60e* handler);
};

struct Part_d60e
{
    int unk00, unk04, unk08, unk0C, unk10, unk14, unk18;
    Listeners_d60e m_kListeners;
    int unk20, unk24, unk28, unk2C;
    hkArray<Item_d60e*> m_items;
    int hkServerProcessHandler_deleteProcess(void* id);
};

// Looks up an item by key in the owner, removes it from m_items, notifies m_kListeners, and deletes the item.
// @fnv 0x00d60e20
// src: HAVOK_LIB 0x00d60e20
// pdb: hkServerProcessHandler::deleteProcess | hkServerProcessHandler.obj | retail, upstream name already matches, high
// pdb params: id
// pdb locals: assertBuf, ostr
int Part_d60e::hkServerProcessHandler_deleteProcess(void* id)
{
    int index = ((Owner_d60e*)((char*)this - 8))->hkServerProcessHandler_findProcessByTag(id);
    if (index >= 0)
    {
        Item_d60e* item = m_items[index];
        m_items.removeAt(index);
        m_kListeners.hkCommandRouter_unregisterProcess(item);
        delete item;
    }
    return 0;
}

// Adjustor thunk: sub ecx,0x0c; jmp FUN_00d61260
// The secondary base sits at offset 0x0c inside the derived object, so the
// thunk moves `this` back to the start of the primary base before tail-calling
// the shared virtual implementation.
struct ThunkPrimaryBase
{
    virtual void AdjustThisAndForward_00d61220();
    int unk04;
    int unk08;
};

struct ThunkSecondaryBase
{
    virtual void AdjustThisAndForward_00d61220();
};

struct ThunkDerived : ThunkPrimaryBase, ThunkSecondaryBase
{
    ThunkDerived();
// @fnv 0x00d61220
// src: GUESS 0x00d61220 (confidence: low)
    virtual void AdjustThisAndForward_00d61220();
};

ThunkDerived::ThunkDerived()
{}

// sub ecx,8; jmp target  ==  MSVC adjustor thunk: Derived overrides a virtual that both of its bases
// declare, so the second base's vtable gets a thunk that moves `this` back by the first base's size (8).
struct PrimaryBase
{
    virtual void FUN_00d61230();
    int unk04;
};

struct SecondaryBase
{
    virtual void FUN_00d61230();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00d61230
    virtual void FUN_00d61230();
};

Derived::Derived()
{}

namespace fnv_00d60f30 {
struct HandleSet
{
    int unk00;
    int unk04;
    int unk08;
    HandleSet(int count = 0) : unk00(0), unk04(0), unk08(-1)
    {
        EnsureCapacity(&hkMemoryRouter::getInstance().heap(), count);
    }
    void EnsureCapacity(hkMemoryAllocator* mm, int count) throw();
};

struct OwnerObject : hkReferencedObject
{
    HandleSet m_handles;
    OwnerObject() throw()
    {}
    virtual void OwnerObject_v1();
    void hkCommandRouter_registerProcess(struct ListenerC* handler) throw();
};

struct ListenerB
{
    virtual void ListenerB_v0();
};
struct ListenerC
{
    virtual void ListenerC_v0();
    unsigned char m_flag;
    ListenerC() : m_flag(0)
    {}
};

struct OwnerHolder : OwnerObject
{

    void ProcessInputData(ListenerC* listener) throw();
};

struct FUN_00ddabe0 : hkReferencedObject
{
    int unk08;
    int unk0c;
    FUN_00ddabe0(void* src) throw();
};
struct hkDisplaySerializeOStream_View7 : hkReferencedObject // src: XBOX_RETAIL_PDB 0x82add4b8 (old: FUN_00dda6e0)
{
    int unk08;
    int unk0c;
    hkDisplaySerializeOStream_View7(void* src) throw();
};
struct ChildBase
{
    virtual void ChildBase_v0();
};
struct hkServerDebugDisplayHandler_View8 : hkReferencedObject, ChildBase // src: XBOX_RETAIL_PDB 0x82adc870 (old: FUN_00dd9cc0)
{
    int unk0c;
    int unk10;
    hkServerDebugDisplayHandler_View8(hkDisplaySerializeOStream_View7* stream) throw();
};

struct hkServerProcessHandler_View7 : hkReferencedObject, ListenerB, ListenerC // src: XBOX_RETAIL_PDB 0x82a4fe58 (old: FUN_00d60f30)
{
    FUN_00ddabe0* m_pHeadNode;
    hkDisplaySerializeOStream_View7* m_iSecondInteger;
    ChildBase* m_pChildAtom;
    ListenerB* m_kListener;
    OwnerObject m_pOwnerObject;
    hkArray<int> m_arr38;
    hkArray<int> m_arr44;

    hkServerProcessHandler_View7(const hkArray<int>& contexts, void* inStream, void* outStream) throw();
    virtual void Thing_v1();
    virtual void ListenerB_v0();
    virtual void ListenerC_v0();
};

// Calls m_pOwnerObject.FUN_00dd9600(this), copies arr to m_arr44, conditionally constructs two objects, then constructs a child and assigns m_kListener.
// @fnv 0x00d60f30
// src: XBOX_RETAIL_PDB 0x82a4fe58
// pdb: hkServerProcessHandler::hkServerProcessHandler | hkServerProcessHandler.obj | retail, object-file gap fill, high
// pdb params: contexts, inStream, outStream
hkServerProcessHandler_View7::hkServerProcessHandler_View7(const hkArray<int>& contexts, void* inStream, void* outStream) throw()
{
    m_pOwnerObject.hkCommandRouter_registerProcess(this);
    m_arr44 = contexts;
    m_pHeadNode = inStream ? new FUN_00ddabe0(inStream) : 0;
    m_iSecondInteger = outStream ? new hkDisplaySerializeOStream_View7(outStream) : 0;
    m_pChildAtom = new hkServerDebugDisplayHandler_View8(m_iSecondInteger);
    m_kListener = this;
}
}  // namespace fnv_00d60f30
