
// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/base/system/io/socket/hksocket.cpp

#include "../../../../../../../include/hkReferencedObject.h"

struct S_00d2b790_Target
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C(void* pArg);
};
struct hkSocket_ReaderAdapter_View2 // src: XBOX_RETAIL_PDB 0x82a12a00 (old: S_00d2b790)
{
    int unk00;
    int unk04;
    S_00d2b790_Target* m_pFlagTarget;
    void* DispatchToTarget(void* pArg);
};
// @fnv 0x00d2b790
// pdb: hkSocket::ReaderAdapter::isOk | hkSocket.obj | retail, vtable slot, high
void* hkSocket_ReaderAdapter_View2::DispatchToTarget(void* pArg)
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
// src: HAVOK_LIB 0x00d2b7b0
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

struct FUN_00da30a0_class
{
    int unk00;
    unsigned short unk04;
    void InitWithParam(int value);
};
struct FUN_00c85750_context
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    struct Allocator
    {
        virtual void first();
        virtual FUN_00da30a0_class* allocate(unsigned int);
    }* unk10;
};
FUN_00c85750_context* __cdecl hkMemoryRouter_getInstance();
// @fnv 0x00d2b820
// pdb: hkSocketCreate | hkSocket.obj | retail, object-file run extension, low
void __cdecl CreateAllocatedValue()
{
    FUN_00c85750_context* context = hkMemoryRouter_getInstance();
    FUN_00da30a0_class* value = context->unk10->allocate(0x24);
    value->unk04 = 0x24;
    value->InitWithParam(-1);
}

// @fnv 0x00d2b8b0
// src: COMMUNITY 0x00d2b8b0
int __stdcall DllMain_12(int a, int b, int c)
{
    return 1;
}

namespace fnv_00d2b8c0 {
struct hkSocket_View2;
struct RetPart
{
    virtual void first();
    virtual void second();
    virtual void Release(hkSocket_View2* owner, unsigned int count);
};
struct UnkRet
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    RetPart* part10;
};
struct hkSocket_View2 // src: XBOX_RETAIL_PDB 0x82a12bd0 (old: FUN_00d2b8c0_Class)
{
    void* vptr00;
    unsigned short refCount;
    unsigned short unk06;
    void* vptr08;
    int unk0c;
    int unk10;
    void* vptr14;
    hkSocket_View2* ScalarDeletingDestructor(unsigned int flags);
};
void* hkBaseObject_vftable;
UnkRet* hkMemoryRouter_getInstance();
// @fnv 0x00d2b8c0
// src: XBOX_RETAIL_PDB 0x82a12bd0
// pdb: hkSocket::`scalar deleting destructor' | hkSocket.obj | retail, vtable slot, high
hkSocket_View2* hkSocket_View2::ScalarDeletingDestructor(unsigned int flags)
{
    vptr14 = &hkBaseObject_vftable;
    vptr08 = &hkBaseObject_vftable;
    vptr00 = &hkBaseObject_vftable;
    if (flags & 1)
    {
        UnkRet* object = hkMemoryRouter_getInstance();
        unsigned int count = refCount;
        RetPart* part = object->part10;
        part->Release(this, count);
    }
    return this;
}
}  // namespace fnv_00d2b8c0

struct StreamIface
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual int Read(char* buf, int size);
};

class hkSocket_ReaderAdapter_View // src: XBOX_RETAIL_PDB 0x82a12990 (old: FUN_00d2b740_cls)
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    StreamIface* m_pBinaryStream;

    int hkSocket_ReaderAdapter_read(char* buf, int nbytes);
};

// @fnv 0x00d2b740
// src: HAVOK_LIB 0x00d2b740
// pdb: hkSocket::ReaderAdapter::read | hkSocket.obj | retail, upstream name already matches, high
// pdb params: buf, nbytes
int hkSocket_ReaderAdapter_View::hkSocket_ReaderAdapter_read(char* buf, int nbytes)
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

struct hkSocket_WriterAdapter_View // src: XBOX_RETAIL_PDB 0x82a12ab0 (old: FUN_00d2b800_cls)
{
    char unk00[8];
    NvdTarget* m_08;

    void* ForwardToTarget(void* a1);
};

// @fnv 0x00d2b800
// pdb: hkSocket::WriterAdapter::isOk | hkSocket.obj | retail, vtable slot, high
void* hkSocket_WriterAdapter_View::ForwardToTarget(void* apArg)
{
    m_08->v3(apArg);
    return apArg;
}

typedef void(__cdecl* InitFuncD2B)();
extern "C" bool hkSocket_s_platformNetInitialized; // src: XBOX_RETAIL_PDB 0x830ff0c4 (old: DAT_01268a44)
extern "C" InitFuncD2B hkSocket_s_platformNetInit; // src: XBOX_RETAIL_PDB 0x830385bc (old: DAT_011b3de8)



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

class hkSocket_View : public hkReferencedObject // src: EXE 0x010ce658 (old: FUN_00d2b850)
{
  public:
    hkSocket_View() throw();
    virtual ~hkSocket_View() throw();

    hkSocket_ReaderAdapter m_partA;
    hkSocket_WriterAdapter m_partB;
};

// @fnv 0x00d2b850
// src: XBOX_RETAIL_PDB 0x82a12b38 (confidence: medium)
// pdb: hkSocket::hkSocket | hkSocket.obj | retail, object-file run extension, low
hkSocket_View::hkSocket_View() throw()
{
    m_partA.m_pOwnerObject = this;
    m_partB.m_pOwnerObject = this;
    if (!hkSocket_s_platformNetInitialized && hkSocket_s_platformNetInit)
    {
        hkSocket_s_platformNetInit();
        hkSocket_s_platformNetInitialized = true;
    }
}
