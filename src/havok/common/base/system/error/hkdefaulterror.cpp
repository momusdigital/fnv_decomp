#include "../../../../../../include/hkArray.h"

// src/havok/common/base/system/error/hkdefaulterror.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/base/system/error/hkdefaulterror.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct hkPointerMap_int_int_hkContainerHeapAllocator_getWithDefault_Class
{
    int LookupHashEntry(int first, int second);
};
struct isEnabled_Class
{
    int unk00;
    int unk04;
    hkPointerMap_int_int_hkContainerHeapAllocator_getWithDefault_Class helper;
    unsigned char* hkDefaultError_isEnabled(unsigned char* result, int value);
};
// @fnv 0x00d2b3b0
// src: XBOX_RETAIL_PDB 0x00d2b3b0
// pdb: hkDefaultError::isEnabled | hkDefaultError.obj | retail, upstream name already matches, high
// pdb params: id
unsigned char* isEnabled_Class::hkDefaultError_isEnabled(unsigned char* result, int value)
{
    *result = (helper.LookupHashEntry(value, 0) == 0);
    return result;
}

struct D2B3D0Map
{
    void clear();
};

struct D2B3D0Owner
{
    int unk00;
    int unk04;
    D2B3D0Map m_map;

    void hkDefaultError_enableAll();
};

// @fnv 0x00d2b3d0
// src: XBOX_PDB 0x00d2b3d0
void D2B3D0Owner::hkDefaultError_enableAll()
{
    m_map.clear();
}

struct hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long
{
    int hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_remove(int value);
    void hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(int managerValue, int value, int flag);
};
struct hkMemoryRouter_getInstance_return
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
};
hkMemoryRouter_getInstance_return* __cdecl hkMemoryRouter_getInstance();
struct setEnabled_Class
{
    int unk00;
    int unk04;
    hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long sub;
    void hkDefaultError_setEnabled(int id, char enabled);
};
// If flag is set, forwards value to sub.remove; otherwise passes manager->unk10 and value to sub.hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert.
// @fnv 0x00d2b5c0
// src: XBOX_RETAIL_PDB 0x00d2b5c0
// pdb: hkDefaultError::setEnabled | hkDefaultError.obj | retail, upstream name already matches, high
// pdb params: id, enabled
void setEnabled_Class::hkDefaultError_setEnabled(int id, char enabled)
{
    if (enabled != 0)
    {
        sub.hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_remove(id);
        return;
    }
    hkMemoryRouter_getInstance_return* manager = hkMemoryRouter_getInstance();
    sub.hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(manager->unk10, id, 1);
}

namespace fnv_GetSelfWithNotify {
struct ManagerVTable
{
    virtual void ReportDiagnostic();
    virtual void unused1();
    virtual void notify(void* object, unsigned short value);
};
struct AudioState
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    ManagerVTable* unk10;
};
struct Base
{
    void hkDefaultError_dtor();
};
struct Widget : Base
{
    int unk00;
    unsigned short unk04;
    int unk06;
    void* GetSelfWithNotify(unsigned char flags);
};
extern AudioState* __cdecl hkMemoryRouter_getInstance();
// Calls the base function, and if bit 0 of flags is set, notifies the audio manager's vtable with this object and unk04, then returns this.
// @fnv 0x00d2b710
// pdb: hkDefaultError::`scalar deleting destructor' | hkDefaultError.obj | retail, vtable slot, high
void* Widget::GetSelfWithNotify(unsigned char flags)
{
    hkDefaultError_dtor();
    if (flags & 1)
    {
        AudioState* state = hkMemoryRouter_getInstance();
        state->unk10->notify(this, unk04);
    }
    return this;
}
}  // namespace fnv_GetSelfWithNotify

struct D2B600Allocator;

struct D2B600MemoryRouter
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    D2B600Allocator* m_pStreamAllocator;

    D2B600Allocator& heap()
    {
        return *m_pStreamAllocator;
    }
};

extern "C" D2B600MemoryRouter& __cdecl D2B600GetMemoryRouter();
void __cdecl ResizeAudioStream(void* mem, void* array, int sizeElem);

struct D2B600Object
{
    int unk00;
};

static __forceinline void ConstructArray46(D2B600Object** p, int n, D2B600Object* const& e)
{
        for (int i = 0; i < n; i++)
            p[i] = e;
    }
typedef hkArray<D2B600Object*> D2B600ObjectArray;
__forceinline hkMemoryAllocator& hkContainerHeapAllocator::get(const void*)
{
return reinterpret_cast<hkMemoryAllocator&>(D2B600GetMemoryRouter().heap());
}
template<> __forceinline void hkArrayBase<D2B600Object*>::_pushBack(hkMemoryAllocator& sharedAlloc, D2B600Object* const& e)
{
D2B600Allocator& alloc = reinterpret_cast<D2B600Allocator&>(sharedAlloc);

        if (m_iElementCount == getCapacity())
            ResizeAudioStream(&alloc, this, sizeof(D2B600Object*));
        ConstructArray46(m_data + m_iElementCount, 1, e);
        m_iElementCount++;
    
}


struct D2B600Container
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    D2B600ObjectArray m_kTrackedObjects;

    void AppendObject(D2B600Object* id, int sectionName);
};

// Appends the given object pointer to the container's object array via its push-back method.
// @fnv 0x00d2b600
// src: XBOX_RETAIL_PDB 0x00d2b600
// pdb: hkDefaultError::sectionBegin | hkDefaultError.obj | retail, vtable slot, high
// pdb params: id, sectionName
void D2B600Container::AppendObject(D2B600Object* id, int sectionName)
{
    m_kTrackedObjects.pushBack(id);
}

extern char hkDefaultError_vtable[];

struct D2B640Sub
{
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;

    void EnsureCapacity(int first, int second);
};

struct D2B640Object
{
    void* m_vtbl;
    unsigned short unk04;
    unsigned short m_06;
    D2B640Sub m_08;
    unsigned int m_14;
    unsigned int m_18;
    unsigned int m_1c;
    unsigned int m_20;
    unsigned int m_24;

    D2B640Object* hkDefaultError_ctor(int errorReportFunction, int errorReportObject);
};

// @fnv 0x00d2b640
// src: XBOX_RETAIL_PDB 0x00d2b640
// pdb: hkDefaultError::hkDefaultError | hkDefaultError.obj | retail, object-file gap fill, high
// pdb params: errorReportFunction, errorReportObject
D2B640Object* D2B640Object::hkDefaultError_ctor(int errorReportFunction, int errorReportObject)
{
    *(unsigned short volatile*)&m_06 = 1;
    m_vtbl = hkDefaultError_vtable;
    D2B640Sub* sub = (D2B640Sub*)((char*)this + 8);
    *(unsigned int volatile*)&sub->m_00 = 0;
    *(unsigned int volatile*)&sub->m_04 = 0;
    *(unsigned int volatile*)&sub->m_08 = 0xffffffffu;
    hkMemoryRouter_getInstance_return* pResult = hkMemoryRouter_getInstance();
    sub->EnsureCapacity(pResult->unk10, 0);
    *(unsigned int volatile*)&m_14 = 0;
    *(unsigned int volatile*)&m_18 = 0;
    *(unsigned int volatile*)&m_1c = 0x80000000u;
    *(unsigned int volatile*)&m_20 = (unsigned int)errorReportFunction;
    m_24 = (unsigned int)errorReportObject;
    return this;
}

struct D2B6Allocator
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void FreeArray(void* apMemory, unsigned int auiSize) throw();
};

struct D2B6Sub
{
    int unk00;
    int unk04;
    int unk08;

    void ProcessArgument(int value);
    void Object_DoNothing();
};

extern int hkBaseObject_vtable;

struct hkDefaultError_View
{
    int m_vptr00;
    int unk04;
    D2B6Sub m_sub;
    void* m_pData;
    int m_iArrayLength;
    unsigned int m_uCapBits;

    void hkDefaultError_dtor();
};

// Frees m_pData via the allocator when the capacity flag is clear, resets the data pointer and capacity, then reinitializes m_sub and sets the vtable.
// @fnv 0x00d2b6b0
// src: XBOX_RETAIL_PDB 0x00d2b6b0
// pdb: hkDefaultError::~hkDefaultError | hkDefaultError.obj | retail, object-file gap fill, high
void hkDefaultError_View::hkDefaultError_dtor()
{
    hkMemoryRouter_getInstance_return* pHolder = hkMemoryRouter_getInstance();
    D2B6Allocator* pAllocator = (D2B6Allocator*)pHolder->unk10;
    m_iArrayLength = 0;
    unsigned int uCapacityFlags = m_uCapBits;
    if ((uCapacityFlags & 0x80000000u) == 0)
    {
        pAllocator->FreeArray(m_pData, (uCapacityFlags & 0x3fffffffu) * 4);
    }
    m_pData = 0;
    m_uCapBits = 0x80000000u;
    D2B6Sub* pSub = &m_sub;
    pSub->ProcessArgument(hkMemoryRouter_getInstance()->unk10);
    pSub->Object_DoNothing();
    m_vptr00 = (int)&hkBaseObject_vtable;
}

extern "C" int __cdecl hkString_snprintf(char* buf, unsigned size, const char* fmt, ...);

struct hkStackTracer_Mgr
{
    unsigned short unk00;
    unsigned short unk02;
    unsigned short unk04;
    unsigned short unk06;
    void ReleaseReference();
    int hkStackTracer_getStackTrace(void** trace, int maxtrace);
    void hkStackTracer_dumpStackTrace(void** trace, int maxtrace, void(__cdecl* pfunc)(const char*, int), int user);
};
extern hkStackTracer_Mgr* g_pStackTracer;
hkStackTracer_Mgr* __cdecl hkStackTracer_create();

struct hkDefaultError
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    void(__cdecl* m_callback)(const char*, int);
    int m_user;
    void hkDefaultError_showMessage(const char* what, int id, const char* desc, const char* file, int line, char stackTrace);
};

// Formats a message with optional file/line/code/kind, invokes m_callback, and optionally dumps a stack trace via g_pStackTracer.
// @fnv 0x00d2b3e0
// src: XBOX_RETAIL_PDB 0x00d2b3e0
// pdb: hkDefaultError::showMessage | hkDefaultError.obj | retail, upstream name already matches, high
// pdb params: what, id, desc, file, line, stackTrace
// pdb locals: buffer, trace
void hkDefaultError::hkDefaultError_showMessage(const char* what, int id, const char* desc, const char* file, int line, char stackTrace)
{
    unsigned int buf[512];
    if (id == 0 && file == 0)
        hkString_snprintf((char*)buf, 0x800, "%s\n", desc);
    else
        hkString_snprintf((char*)buf, 0x800, "%s(%d): [0x%08X] %s : %s\n", file, line, id, what, desc);
    ((char*)buf)[0x7ff] = 0;
    m_callback((char*)buf, m_user);
    if (stackTrace)
    {
        if (!g_pStackTracer)
        {
            hkStackTracer_Mgr* pCurMgr = hkStackTracer_create();
            hkStackTracer_Mgr* pOldMgr = g_pStackTracer;
            if (pOldMgr)
                pOldMgr->ReleaseReference();
            g_pStackTracer = pCurMgr;
        }
        void* frames[20];
        int n = g_pStackTracer->hkStackTracer_getStackTrace(frames, 20);
        if (n > 2)
        {
            m_callback("Stack trace is:\n", m_user);
            g_pStackTracer->hkStackTracer_dumpStackTrace(frames + 2, n - 2, m_callback, m_user);
        }
    }
}

struct sectionEnd_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    void hkDefaultError_sectionEnd();
};
// @fnv 0x00d2b5b0
// src: XBOX_DEBUG_PDB 0x00d2b5b0
// pdb: hkDefaultError::sectionEnd | hkDefaultError.obj | debug, upstream name already matches, high
void sectionEnd_Class::hkDefaultError_sectionEnd()
{
    unk18--;
}

struct Bool8
{
    unsigned char value;
    Bool8()
    {}
    Bool8(bool v) : value(v ? 1 : 0)
    {}
    operator bool() const
    {
        return value != 0;
    }
};

struct D2ErrorHost
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual Bool8 v14(int value);
    int unk04, unk08, unk0c, unk10;
    struct Array
    {
        int* data;
        int size;
        int GetLogicalSize() const
        {
            return size;
        }
        int back() const
        {
            return data[size - 1];
        }
    } items;
    void hkDefaultError_showMessage(const char* what, int id, int desc, int a4, int a5, Bool8 stackTrace);
    int hkDefaultError_message(int msg, int id, int description, int file, int line);
};

// Resolves index to last item if -1, validates it via v14, maps mode to a name and flag, calls showMessage, returns 1 for modes 2 or 3.
// @fnv 0x00d2b4f0
// src: XBOX_RETAIL_PDB 0x00d2b4f0
// pdb: hkDefaultError::message | hkDefaultError.obj | retail, upstream name already matches, high
// pdb params: msg, id, description, file, line
int D2ErrorHost::hkDefaultError_message(int msg, int id, int description, int file, int line)
{
    if (id == -1)
    {
        if (items.GetLogicalSize() != 0)
            id = items.back();
    }
    if (!v14(id))
        return 0;
    const char* name = "";
    Bool8 flag(false);
    switch (msg)
    {
    case 0:
        name = "Report";
        break;
    case 1:
        name = "Warning";
        break;
    case 2:
        name = "Assert";
        flag = true;
        break;
    case 3:
        name = "Error";
        flag = true;
        break;
    }
    hkDefaultError_showMessage(name, id, description, file, line, flag);
    if (msg == 2 || msg == 3)
        return 1;
    return 0;
}
