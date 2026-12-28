
// src/havok/common/base/system/io/socket/hksocket.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/base/system/io/socket/hksocket.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../../../include/hkReferencedObject.h"

struct hkSocket_ReaderAdapter_Target
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C(void* pArg);
};
struct hkSocket_ReaderAdapter_View
{
    int unk00;
    int unk04;
    hkSocket_ReaderAdapter_Target* m_pFlagTarget;
    void* DispatchToTarget(void* pArg);
};
// @fnv 0x00d2b790
// src: XBOX_RETAIL_PDB 0x00d2b790
// pdb: hkSocket::ReaderAdapter::isOk | hkSocket.obj | retail, vtable slot, high
void* hkSocket_ReaderAdapter_View::DispatchToTarget(void* pArg)
{
    m_pFlagTarget->v0C(pArg);
    return pArg;
}

// pdb: structure Reader, size 0x3c (here 0x4), 6 members
struct Reader
{
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual int Read(int start, int length);
};

struct Owner
{
    unsigned char unk00[8];
    Reader* reader;
    int hkSocket_WriterAdapter_write(int buf, int nbytes);
};

// @fnv 0x00d2b7b0
// src: XBOX_RETAIL_PDB 0x00d2b7b0
// pdb: hkSocket::WriterAdapter::write | hkSocket.obj | retail, upstream name already matches, high
// pdb params: buf, nbytes
int Owner::hkSocket_WriterAdapter_write(int buf, int nbytes)
{
    int done = 0;
    if (nbytes > 0)
    {
        while (done < nbytes)
        {
            int amount = reader->Read(buf + done, nbytes - done);
            done += amount;
            if (amount == 0)
                return done;
        }
    }
    return nbytes;
}

struct InitWithParam_Class
{
    int unk00;
    unsigned short unk04;
    void InitWithParam(int value);
};
struct hkMemoryRouter_getInstance_context
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    struct Allocator
    {
        virtual void first();
        virtual InitWithParam_Class* allocate(unsigned int);
    }* unk10;
};
hkMemoryRouter_getInstance_context* __cdecl hkMemoryRouter_getInstance();
// @fnv 0x00d2b820
// pdb: hkSocketCreate | hkSocket.obj | retail, object-file run extension, low
void __cdecl CreateAllocatedValue()
{
    hkMemoryRouter_getInstance_context* context = hkMemoryRouter_getInstance();
    InitWithParam_Class* value = context->unk10->allocate(0x24);
    value->unk04 = 0x24;
    value->InitWithParam(-1);
}

// @fnv 0x00d2b8b0
// src: COMMUNITY 0x00d2b8b0
int __stdcall DllMain_12(int a, int b, int c)
{
    return 1;
}

namespace fnv_ScalarDeletingDestructor {
struct hkBaseObject_View;
struct RetPart
{
    virtual void first();
    virtual void second();
    virtual void Release(hkBaseObject_View* owner, unsigned int count);
};
struct UnkRet
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    RetPart* part10;
};
struct hkBaseObject_View
{
    void* vptr00;
    unsigned short refCount;
    unsigned short unk06;
    void* vptr08;
    int unk0c;
    int unk10;
    void* vptr14;
    hkBaseObject_View* ScalarDeletingDestructor(unsigned int flags);
};
void* hkBaseObject_vtable;
UnkRet* hkMemoryRouter_getInstance();
// @fnv 0x00d2b8c0
// src: EXE 0x00d2b8c0
// pdb: hkSocket::`scalar deleting destructor' | hkSocket.obj | retail, vtable slot, high
hkBaseObject_View* hkBaseObject_View::ScalarDeletingDestructor(unsigned int flags)
{
    vptr14 = &hkBaseObject_vtable;
    vptr08 = &hkBaseObject_vtable;
    vptr00 = &hkBaseObject_vtable;
    if (flags & 1)
    {
        UnkRet* object = hkMemoryRouter_getInstance();
        unsigned int count = refCount;
        RetPart* part = object->part10;
        part->Release(this, count);
    }
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor

struct StreamIface
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual int Read(char* buf, int size);
};

class read_Class
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    StreamIface* m_pBinaryStream;

    int hkSocket_ReaderAdapter_read(char* buf, int nbytes);
};

// @fnv 0x00d2b740
// src: XBOX_RETAIL_PDB 0x00d2b740
// pdb: hkSocket::ReaderAdapter::read | hkSocket.obj | retail, upstream name already matches, high
// pdb params: buf, nbytes
int read_Class::hkSocket_ReaderAdapter_read(char* buf, int nbytes)
{
    int total = 0;
    if (nbytes > 0)
    {
        do
        {
            int n = m_pBinaryStream->Read(buf + total, nbytes - total);
            total += n;
            if (n == 0)
            {
                return total;
            }
        } while (total < nbytes);
    }
    return nbytes;
}

struct hkSocket_WriterAdapter_View;

struct NvdTarget
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(void* a);
};

struct hkSocket_WriterAdapter_View
{
    char unk00[8];
    NvdTarget* m_08;

    void* ForwardToTarget(void* a1);
};

// @fnv 0x00d2b800
// src: XBOX_RETAIL_PDB 0x00d2b800
// pdb: hkSocket::WriterAdapter::isOk | hkSocket.obj | retail, vtable slot, high
void* hkSocket_WriterAdapter_View::ForwardToTarget(void* apArg)
{
    m_08->v3(apArg);
    return apArg;
}

typedef void(__cdecl* InitFuncD2B)();
extern "C" bool g_bNetworkInitialized;
extern "C" InitFuncD2B g_pfnNetworkInit;



class hkSocket_View;

class hkSocket_ReaderAdapter : public hkReferencedObject // src: EXE 0x010ce5fc (vtable; old: PartAD2B)
{
  public:
    hkSocket_ReaderAdapter() throw() : m_pOwnerObject(0)
    {}
    virtual ~hkSocket_ReaderAdapter() throw();

    hkSocket_View* m_pOwnerObject;
};

class hkSocket_WriterAdapter : public hkReferencedObject // src: EXE 0x010ce630 (vtable; old: PartBD2B)
{
  public:
    hkSocket_WriterAdapter() throw() : m_pOwnerObject(0)
    {}
    virtual ~hkSocket_WriterAdapter() throw();

    hkSocket_View* m_pOwnerObject;
};

class hkSocket_View : public hkReferencedObject
{
  public:
    hkSocket_View() throw();
    virtual ~hkSocket_View() throw();

    hkSocket_ReaderAdapter m_partA;
    hkSocket_WriterAdapter m_partB;
};

// @fnv 0x00d2b850
// src: GUESS 0x00d2b850 (confidence: medium)
// pdb: hkSocket::hkSocket | hkSocket.obj | retail, object-file run extension, low
hkSocket_View::hkSocket_View() throw()
{
    m_partA.m_pOwnerObject = this;
    m_partB.m_pOwnerObject = this;
    if (!g_bNetworkInitialized && g_pfnNetworkInit)
    {
        g_pfnNetworkInit();
        g_bNetworkInitialized = true;
    }
}
