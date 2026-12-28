
// src/staging/blk_00a00000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.

#include "../../include/layout_support.h"
#include "../../include/MemoryManager.h"


extern MemoryManager g_memoryManager;

struct BSSimpleArray_ButtonIcon_1024
{
    void* AllocateShifted(unsigned int size);
};

// Allocates size << 5 bytes through g_memoryManager and returns the resulting pointer.
// @fnv 0x00a1c020
// src: XBOX_DEBUG_PDB 0x00a1c020
// pdb: BSSimpleArray<ButtonIcon,1024>::_Allocate | Font.obj | debug, vtable slot, medium
// pdb params: aiSizeInItem
// pdb locals: pnewBuffer
void* BSSimpleArray_ButtonIcon_1024::AllocateShifted(unsigned int size)
{
    void* result = g_memoryManager.Allocate(size << 5);
    return result;
}

namespace fnv_Reallocate {


struct BSSimpleArray_ButtonIcon_1024_View
{
    void* Reallocate_Thunk(void* p, unsigned int n);
};

// @fnv 0x00a1c050
// src: XBOX_DEBUG_PDB 0x00a1c050
// pdb: BSSimpleArray<ButtonIcon,1024>::_Reallocate | Font.obj | debug, vtable slot, medium
// pdb params: apBuffer, aiNewSizeInItem
void* __thiscall BSSimpleArray_ButtonIcon_1024_View::Reallocate_Thunk(void* p, unsigned int n)
{
    return g_memoryManager.Reallocate(p, n << 5);
}
}  // namespace fnv_Reallocate

struct BSMapBase_unsigned_int_ScrapHeap_SetValue_Class
{
    void __thiscall BSMapBase_unsigned_int_ScrapHeap_SetValue(int a, int b, int c);
};

// @fnv 0x00a1e720
// src: COMMUNITY 0x00a1e720
void __thiscall BSMapBase_unsigned_int_ScrapHeap_SetValue_Class::BSMapBase_unsigned_int_ScrapHeap_SetValue(int pObject, int b, int c)
{
    *(int*)((char*)pObject + 4) = b;
    *(int*)((char*)pObject + 8) = c;
}

extern void* NiFreeAlias(void*);
extern int NiTArray_PAVXMLStorage_vtable;

struct DestroyXmlStorageArray_Class
{
    int m_vtbl;
    int m_field;
    void __thiscall DestroyXmlStorageArray();
};

// Sets the vtable pointer to NiTArray_PAVXMLStorage_vtable and frees the m_field pointer via NiFreeAlias.
// @fnv 0x00a1e1a0
// src: GUESS 0x00a1e1a0 (confidence: high)
void __thiscall DestroyXmlStorageArray_Class::DestroyXmlStorageArray()
{
    m_vtbl = (int)&NiTArray_PAVXMLStorage_vtable;
    void* p = (void*)m_field;
    NiFreeAlias(p);
}

struct BSSimpleArray_DebugText_sPrintData_1024
{
    void __thiscall InitAndClear();
    void* __thiscall DestroyIfFlagged(unsigned int flags);
};
// Calls InitAndClear, then deallocates this via g_memoryManager when flags has bit 1 set, and returns this.
// @fnv 0x00a11d80
// pdb: CThreadBase::`scalar deleting destructor' | graphmgr.obj | retail, object-file run extension, low
// pdb note: debug build links it to BSSimpleArray<DebugText::sPrintData *,1024>::`scalar deleting destructor'
void* __thiscall BSSimpleArray_DebugText_sPrintData_1024::DestroyIfFlagged(unsigned int flags)
{
    InitAndClear();
    if (flags & 1)
        g_memoryManager.Deallocate(this);
    return this;
}

namespace fnv_ScalarDeletingDestructor {


struct ScalarDeletingDestructor_Class
{
    void __thiscall Reset();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x00a1c100
// src: EXE 0x00a1c100
// pdb: BSSimpleArray<ButtonIcon,1024>::`scalar deleting destructor' | Font.obj | retail, vtable slot, high
void* __thiscall ScalarDeletingDestructor_Class::ScalarDeletingDestructor(unsigned int flags)
{
    Reset();
    if (flags & 1)
        g_memoryManager.Deallocate(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor

namespace fnv_ScalarDeletingDestructor_00a1e400 {
void NiFree(void*);

struct NiTArray_XMLStorage_NiTMallocInterface_XMLStorage
{
    int m_vtbl;
    int m_field;
    NiTArray_XMLStorage_NiTMallocInterface_XMLStorage* __thiscall ScalarDeletingDestructor(int flags);
};

// Sets the vtable, frees m_field via NiFree, and if flags has bit 0 set deallocates this through the memory manager; returns this.
// @fnv 0x00a1e400
// src: EXE 0x00a1e400
NiTArray_XMLStorage_NiTMallocInterface_XMLStorage* __thiscall NiTArray_XMLStorage_NiTMallocInterface_XMLStorage::ScalarDeletingDestructor(int flags)
{
    void* old;
    m_vtbl = (int)&NiTArray_PAVXMLStorage_vtable;
    old = (void*)m_field;
    NiFree(old);
    if (flags & 1)
        g_memoryManager.Deallocate(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor_00a1e400

extern unsigned int npos_010173f0_2;
void __cdecl StrXlen_00ec30b0();
int __cdecl acd100_memcpy_s(void* dst, unsigned int size, const void* src, unsigned int count);
struct _Secure_char_traits_tag
{
    char _Dummy;
};
struct StrA
{
    int _Alval;
    union
    {
        char _Buf[16];
        char* _Ptr;
    } _Bx;
    unsigned int _Mysize;
    unsigned int _Myres;
    bool _Inside(const char*);
    bool _Grow(unsigned int, bool);
    StrA& append_00a0c570(const StrA&, unsigned int, unsigned int);
    StrA& std_string_append(const char* _Ptr, unsigned int _Count);
};
// Appends _Count characters from _Ptr to the string, growing the buffer if needed and handling self-referential input.
// @fnv 0x00a0c430
// src: COMMUNITY 0x00a0c430
StrA& StrA::std_string_append(const char* apChars, unsigned int auiCount)
{
    if (_Inside(apChars))
        return append_00a0c570(*this, apChars - (16 <= _Myres ? _Bx._Ptr : _Bx._Buf), auiCount);
    if (npos_010173f0_2 - _Mysize <= auiCount || _Mysize + auiCount < _Mysize)
        StrXlen_00ec30b0();
    unsigned int uiNewSize;
    char acReserved[44];
    if (0 < auiCount && _Grow(uiNewSize = _Mysize + auiCount, false))
    {
        _Secure_char_traits_tag _Tag;
        _Secure_char_traits_tag _Tag2;
        {
            char* pDest;
            {
                unsigned int uiTailSize;
                pDest = (16 <= _Myres ? _Bx._Ptr : _Bx._Buf) + (uiTailSize = _Myres - _Mysize, _Mysize);
                _Tag2 = _Tag;
                acd100_memcpy_s(pDest, uiTailSize, apChars, auiCount);
                char cNul = 0;
                _Mysize = uiNewSize;
                (16 <= _Myres ? _Bx._Ptr : _Bx._Buf)[uiNewSize] = cNul;
            }
        }
    }
    return *this;
}

void* __cdecl _NiMalloc(unsigned int);
void* __cdecl _fnv_zlib_memset(void* dst, int c, unsigned int n);
extern int _NiTMapBase_V_NiTPointerAllocator_I_vtable;
struct NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_int_NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_int_Class
{
    int* m_vtbl;
    int m_iElementCount;
    void* m_data;
    int m_auiShapeKeys;
    NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_int_NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_int_Class* __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_int_NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_int(unsigned int size);
};
// Sets the vtable, stores size, allocates size*4 bytes, zeroes them and stores the pointer in m_data.
// @fnv 0x00a0d5f0
// src: COMMUNITY 0x00a0d5f0
// pdb: NiTStringPointerMap<int>::`scalar deleting destructor' | Tile.obj | debug, object-file run extension, low
NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_int_NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_int_Class* __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_int_NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_int_Class::NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_int_NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_int(unsigned int size)
{
    unsigned int iAllocationSize;
    unsigned int memsetSize;
    void* data2;
    m_vtbl = (int*)&_NiTMapBase_V_NiTPointerAllocator_I_vtable;
    m_iElementCount = size;
    m_auiShapeKeys = 0;
    iAllocationSize = m_iElementCount << 2;
    m_data = _NiMalloc(iAllocationSize);
    memsetSize = m_iElementCount << 2;
    data2 = m_data;
    _fnv_zlib_memset(data2, 0, memsetSize);
    return this;
}

void* _NiMalloc(unsigned int);
void* _fnv_zlib_memset(void* dest, int val, unsigned int size);
extern int _NiTMapBase_V_NiTPointerAllocator_I_vtable_01094e9c;
struct ConstructValueReactionMap_Class
{
    int* m_vtbl;
    int m_uiItemCount;
    void* m_data;
    int m_auiShapeKeys;
    ConstructValueReactionMap_Class(int count);
};
// Sets the vtable, stores count, allocates count*4 bytes, and zero-fills the buffer.
// @fnv 0x00a0d8e0
// src: GUESS 0x00a0d8e0 (confidence: medium)
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,Tile::Value *,Tile::Reaction *>::NiTMapBase<NiTPointerAllocator<unsigned int>,Tile::Value *,Tile::Reaction *> | Tile.obj | debug, object-file run extension, low
// pdb params: uiHashSize
// pdb locals: uiSize
ConstructValueReactionMap_Class::ConstructValueReactionMap_Class(int count)
{
    m_vtbl = (int*)&_NiTMapBase_V_NiTPointerAllocator_I_vtable_01094e9c;
    m_uiItemCount = count;
    m_auiShapeKeys = 0;
    int sz3 = m_uiItemCount << 2;
    m_data = _NiMalloc(sz3);
    int sz2 = m_uiItemCount << 2;
    void* p2 = m_data;
    _fnv_zlib_memset(p2, 0, sz2);
}

struct PopFront_Class
{
    PopFront_Class* m_next;
    int m_field;
    int m_uiItemCount;
    int PopFront();
};
// Unlinks the head node from a singly linked list, clears its field, deallocates it, decrements the count and returns the node's stored value.
// @fnv 0x00a1c080
// pdb: NiTPointerListBase<DFALL<NiTListItem<NiTriShape *> >,NiTriShape *>::RemoveHead | Font.obj | debug, object-file run extension, low
// pdb locals: pkNode, element
int PopFront_Class::PopFront()
{
    PopFront_Class* oldNext;
    PopFront_Class* next6 = m_next;
    m_next = m_next->m_next;
    if (m_next)
        m_next->m_field = 0;
    else
        m_field = 0;
    int result5 = next6->m_uiItemCount;
    next6->m_uiItemCount = 0;
    oldNext = next6;
    g_memoryManager.Deallocate(oldNext);
    --m_uiItemCount;
    return result5;
}

void* __cdecl NiMalloc(unsigned int);

struct NiTPrimitiveArray_XMLStorage
{
    int* m_vtbl;
    void* m_data;
    unsigned short m_iElementCount;
    unsigned short m_auiShapeKeys;
    unsigned short m_uiX;
    unsigned short m_uiY;
    NiTPrimitiveArray_XMLStorage(unsigned short size, unsigned short x);
};

// Sets the vtable, stores size and x, zeroes two fields, and allocates size*4 bytes into m_data when size is greater than zero.
// @fnv 0x00a1e450
// src: XBOX_DEBUG_PDB 0x00a1e450
// pdb: NiTPrimitiveArray<XMLStorage *>::NiTPrimitiveArray<XMLStorage *> | Menu.obj | debug, call graph, medium
// pdb params: uiMaxSize, uiGrowBy
NiTPrimitiveArray_XMLStorage::NiTPrimitiveArray_XMLStorage(unsigned short size, unsigned short x)
{
    m_vtbl = (int*)&NiTArray_PAVXMLStorage_vtable;
    m_iElementCount = size;
    m_uiY = x;
    m_auiShapeKeys = 0;
    m_uiX = 0;
    if (m_iElementCount > 0)
    {
        unsigned int n = m_iElementCount;
        m_data = NiMalloc(n * 4);
    }
    else
    {
        m_data = 0;
    }
}

extern int _NiTMapBase_V_NiTPointerAllocator_I_vtable_010955e4;
void* __cdecl _NiMalloc(unsigned int);
void* __cdecl _fnv_zlib_memset(void*, int, unsigned int);
struct ConstructXmlStorageStringMap_Class
{
    int* vtbl;
    int count;
    int* data;
    int pad;
    ConstructXmlStorageStringMap_Class(int n);
};
// Sets the vtable, stores n as count, allocates count*4 bytes and zero-fills the data buffer.
// @fnv 0x00a1eaa0
// src: GUESS 0x00a1eaa0 (confidence: medium)
// pdb: NiTStringTemplateMap<NiTPointerMap<char const *,XMLStorage *>,XMLStorage *>::NiTStringTemplateMap<NiTPointerMap<char const *,XMLStorage *>,XMLStorage *> | Menu.obj | debug, object-file run extension, low
// pdb params: uiHashSize, bCopy
ConstructXmlStorageStringMap_Class::ConstructXmlStorageStringMap_Class(int aiCount)
{
    int size;
    int size2;
    int* p3;
    vtbl = &_NiTMapBase_V_NiTPointerAllocator_I_vtable_010955e4;
    count = aiCount;
    pad = 0;
    size = count << 2;
    data = (int*)_NiMalloc(size);
    size2 = count << 2;
    p3 = data;
    _fnv_zlib_memset(p3, 0, size2);
}

extern int _NiTMapBase_V_NiTPointerAllocator_I_vtable_01095664;
void* __cdecl NiMalloc(unsigned int size);
void* __cdecl fnv_zlib_memset(void* dest, int c, unsigned int size);
struct ConstructSizedHashMap_Class
{
    int* m_vtbl;
    int m_uiItemCount;
    void* m_data;
    int m_auiShapeKeys;
    ConstructSizedHashMap_Class(int count);
};
// Sets the vtable, stores count and zeroes a newly allocated count*4-byte buffer.
// @fnv 0x00a1ede0
// src: GUESS 0x00a1ede0 (confidence: low)
ConstructSizedHashMap_Class::ConstructSizedHashMap_Class(int count)
{
    m_vtbl = &_NiTMapBase_V_NiTPointerAllocator_I_vtable_01095664;
    m_uiItemCount = count;
    m_auiShapeKeys = 0;
    int sz2 = m_uiItemCount << 2;
    m_data = NiMalloc(sz2);
    int sz1 = m_uiItemCount << 2;
    void* p5 = m_data;
    fnv_zlib_memset(p5, 0, sz1);
}

extern void* NiMalloc(unsigned int);
extern int Array_00a1eeb0_vtable;

struct ConstructPointerArray_Class
{
    void* vtbl;
    void* data;
    unsigned short count;
    unsigned short a;
    unsigned short stride;
    unsigned short b;
    ConstructPointerArray_Class(unsigned short c, unsigned short s);
};

// Sets the vtable, stores count and s, zeroes a and stride, and allocates count*4 bytes for data when count > 0, otherwise data is null.
// @fnv 0x00a1eeb0
// src: GUESS 0x00a1eeb0 (confidence: medium)
ConstructPointerArray_Class::ConstructPointerArray_Class(unsigned short ausCount, unsigned short s)
{
    vtbl = (void*)&Array_00a1eeb0_vtable;
    count = ausCount;
    b = s;
    a = 0;
    stride = 0;
    unsigned int sz;
    if (count > 0)
    {
        sz = count;
        data = NiMalloc(sz * 4);
    }
    else
    {
        data = 0;
    }
}

extern int _NiTMapBase_V_NiTPointerAllocator_I_vtable_01094e5c;
struct NiTMapBase_NiTPointerAllocator_unsigned_int_int_int_Init_Class
{
    int* m_vtbl;
    int m_iElementCount;
    void* m_data;
    int m_auiShapeKeys;
    NiTMapBase_NiTPointerAllocator_unsigned_int_int_int_Init_Class* __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_int_int_Init(unsigned int size);
};
// @fnv 0x00a0d710
// src: COMMUNITY 0x00a0d710
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,int,int>::NiTMapBase<NiTPointerAllocator<unsigned int>,int,int> | Tile.obj | debug, object-file run extension, low
// pdb params: uiHashSize
// pdb locals: uiSize
NiTMapBase_NiTPointerAllocator_unsigned_int_int_int_Init_Class* NiTMapBase_NiTPointerAllocator_unsigned_int_int_int_Init_Class::NiTMapBase_NiTPointerAllocator_unsigned_int_int_int_Init(unsigned int size)
{
    unsigned int a;
    void* b;
    unsigned int c;
    m_vtbl = &_NiTMapBase_V_NiTPointerAllocator_I_vtable_01094e5c;
    m_iElementCount = size;
    m_auiShapeKeys = 0;
    a = m_iElementCount << 2;
    m_data = _NiMalloc(a);
    c = m_iElementCount << 2;
    b = m_data;
    _fnv_zlib_memset(b, 0, c);
    return this;
}

extern void __cdecl _NiFree(void*);
struct NiTArray_Tile_NiTMallocInterface_Tile
{
    int* m_vtbl;
    void* m_data;
    NiTArray_Tile_NiTMallocInterface_Tile(unsigned short c);
    NiTArray_Tile_NiTMallocInterface_Tile* __thiscall ScalarDeletingDestructor(int freeMem);
};
// @fnv 0x00a1ee60
// src: EXE 0x00a1ee60
// pdb: NiTArray<Tile *,NiTMallocInterface<Tile *> >::`scalar deleting destructor' | Menu.obj | retail, vtable slot, high
// pdb params: this
NiTArray_Tile_NiTMallocInterface_Tile* NiTArray_Tile_NiTMallocInterface_Tile::ScalarDeletingDestructor(int freeMem)
{
    m_vtbl = &Array_00a1eeb0_vtable;
    void* data = m_data;
    _NiFree(data);
    if (freeMem & 1)
        g_memoryManager.Deallocate(this);
    return this;
}

struct NiTMapBase_NiTPointerAllocator_unsigned_int_int_BSGameSound
{
    int* m_vtbl;
    int m_field;
    void __thiscall ClearAll();
};

struct DestroyValueReactionMap_Class : NiTMapBase_NiTPointerAllocator_unsigned_int_int_BSGameSound
{
    void* m_data;
    void DestroyValueReactionMap();
};

// @fnv 0x00a0d960
// src: GUESS 0x00a0d960 (confidence: medium)
void DestroyValueReactionMap_Class::DestroyValueReactionMap()
{
    int unused;
    int padding;
    m_vtbl = &_NiTMapBase_V_NiTPointerAllocator_I_vtable_01094e9c;
    ClearAll();
    _NiFree(m_data);
}

struct _BSAHelper
{
    void Clear(bool);
};

extern unsigned int BSSimpleArray_PAUsPrintData_DebugText_vtable;

// Sets the object's vtable pointer to BSSimpleArray_PAUsPrintData_DebugText_vtable, then calls Clear(true) on the object.
// @fnv 0x00a11d00
// src: XBOX_DEBUG_PDB 0x00a11d00
// pdb: BSSimpleArray<DebugText::sPrintData *,1024>::~BSSimpleArray<DebugText::sPrintData *,1024> | DebugText.obj | debug, call graph (shared callers), high
void BSSimpleArray_DebugText_sPrintData_1024::InitAndClear()
{
    int unused;

    *reinterpret_cast<int**>(this) = reinterpret_cast<int*>(&BSSimpleArray_PAUsPrintData_DebugText_vtable);
    reinterpret_cast<_BSAHelper*>(this)->Clear(true);
}

struct Resize_Class
{
    int* m_vtbl;
    int* m_data;
    unsigned short m_iElementCount;
    unsigned short m_uiItemCount;
    unsigned short m_live;
    void __thiscall Resize(unsigned int size);
};

// @fnv 0x00a1e520
void Resize_Class::Resize(unsigned int size)
{
    unsigned short b;
    unsigned int o;
    int* d;

    if (size == m_iElementCount)
    {
        return;
    }

    if (size < m_uiItemCount)
    {
        for (b = static_cast<unsigned short>(size); b < m_uiItemCount; b++)
        {
            if (m_data[b] != 0)
            {
                m_data[b] = 0;
                --m_live;
            }
        }
        m_uiItemCount = static_cast<unsigned short>(size);
    }

    d = m_data;
    m_iElementCount = static_cast<unsigned short>(size);

    if (size > 0)
    {
        o = m_iElementCount;
        m_data = static_cast<int*>(_NiMalloc(o * 4));

        for (b = 0; b < m_uiItemCount; b++)
        {
            m_data[b] = d[b];
        }

        for (b = m_uiItemCount; b < m_iElementCount; b++)
        {
            m_data[b] = 0;
        }
    }
    else
    {
        m_data = 0;
    }

    _NiFree(d);
}

struct NiTStringTemplateMap_NiTPointerMap_char_const_int_int
{
    void NiTStringTemplateMap_NiTPointerMap_char_const_int_int_Destruct();
};



struct NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_int_Local
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
};

struct NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_int_View
{
    int __thiscall ScalarDeletingDestructor(int arg);
};

// Calls NiTStringTemplateMap_NiTPointerMap_char_const_int_int_Destruct on this, then if bit 0 of arg is set calls Deallocate on this, and returns this as an int.
// @fnv 0x00a0d5c0
// src: EXE 0x00a0d5c0
// pdb: NiTStringTemplateMap<NiTPointerMap<char const *,int>,int>::`scalar deleting destructor' | Tile.obj | retail, vtable slot, high
int __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_int_View::ScalarDeletingDestructor(int aiFlags)
{
    NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_int_Local local;

    reinterpret_cast<NiTStringTemplateMap_NiTPointerMap_char_const_int_int*>(this)->NiTStringTemplateMap_NiTPointerMap_char_const_int_int_Destruct();

    if ((aiFlags & 1) != 0)
    {
        g_memoryManager.Deallocate(this);
    }

    return reinterpret_cast<int>(this);
}

struct ResetAndProcess_Arg
{
    int unk00;
    int unk04;
    int m08;
};

struct NiTPointerAllocator_unsigned_int_Sub
{
    int unk00;
    void __thiscall Process(ResetAndProcess_Arg* arg);
};

struct ResetAndProcess_Locals
{
    int unk00;
    int unk04;
    int unk08;
};

struct ResetAndProcess_Class
{
    int unk00;
    int unk04;
    int unk08;
    NiTPointerAllocator_unsigned_int_Sub m0c;
    void ResetAndProcess(ResetAndProcess_Arg* arg);
};

// Clears arg->m08 and forwards arg to m0c.Process.
// @fnv 0x00a0d7c0
void ResetAndProcess_Class::ResetAndProcess(ResetAndProcess_Arg* arg)
{
    ResetAndProcess_Locals locals;
    arg->m08 = 0;
    m0c.Process(arg);
}

namespace fnv_RemoveNextNode {


class RemoveNextNode_Class
{
  public:
    void* m_00;
    RemoveNextNode_Class* m_04;
    int m_08;

    int RemoveNextNode();
};

// Unlinks the node after this one, releases it to the pool, decrements the count and returns the removed node's value.
// @fnv 0x00a11fa0
// pdb: CPointerList<LEAPCORE::IGraphNode,16,4294967295,0>::AddHead | graphmgr.obj | retail, object-file run extension, low
// pdb params: pNewElement
int RemoveNextNode_Class::RemoveNextNode()
{
    RemoveNextNode_Class* node2 = this->m_04;
    this->m_04 = this->m_04->m_04;
    if (this->m_04 != 0)
    {
        this->m_04->m_00 = 0;
    }
    else
    {
        this->m_00 = 0;
    }
    int result2 = node2->m_08;
    node2->m_08 = 0;
    RemoveNextNode_Class* volatile released = node2;
    g_memoryManager.Deallocate(released);
    this->m_08 = this->m_08 - 1;
    return result2;
}
}  // namespace fnv_RemoveNextNode

void NiFree(void*);
struct DestroyXmlStorageMapBase_Class : NiTMapBase_NiTPointerAllocator_unsigned_int_int_BSGameSound
{
    void* m_data;
    void DestroyXmlStorageMapBase();
};
// @fnv 0x00a1e880
// src: GUESS 0x00a1e880 (confidence: medium)
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,char const *,XMLStorage *>::~NiTMapBase<NiTPointerAllocator<unsigned int>,char const *,XMLStorage *> | Menu.obj | debug, object-file run extension, low
void DestroyXmlStorageMapBase_Class::DestroyXmlStorageMapBase()
{
    m_vtbl = (int*)&_NiTMapBase_V_NiTPointerAllocator_I_vtable_010955e4;
    void* pAssertA;
    void* pAssertB;  // only used by debug asserts in the original build
    ClearAll();
    NiFree(m_data);
}

// ScalarDeletingDestructor (unit_1a635d660b3a.cpp) - 48B scalar-deleting-destructor shape
// v0: verbatim transcription of IDA a1ea70..0xa1eaa0 (push ebp/mov/sub esp,20h/
// mov[ebp-20h],ecx; call NiTStringTemplateMap_NiTPointerMap_char_const_XMLStorage_XMLStorage(this); if(a2&1) g_memoryManager.Deallocate(this); return this)
// frame pinned via unused Q7 struct (probe2/probe3 verified sub esp,20h + this@-20h, zero extra insns)
struct NiTStringTemplateMap_NiTPointerMap_char_const_XMLStorage_XMLStorage_View
{
    int __thiscall NiTStringTemplateMap_NiTPointerMap_char_const_XMLStorage_XMLStorage();
};

struct Q7
{
    int v4, v8, vC, v10, v14, v18, v1C;
};
struct NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_XMLStorage_View
{
    void* __thiscall ScalarDeletingDestructor(unsigned int a2);
};
// @fnv 0x00a1ea70
// src: EXE 0x00a1ea70
// pdb: NiTStringTemplateMap<NiTPointerMap<char const *,XMLStorage *>,XMLStorage *>::`scalar deleting destructor' | Menu.obj | retail, vtable slot, high
// pdb params: this
void* __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_XMLStorage_View::ScalarDeletingDestructor(unsigned int auiFlags)
{
    Q7 q;
    (void)q;
    ((NiTStringTemplateMap_NiTPointerMap_char_const_XMLStorage_XMLStorage_View*)this)->NiTStringTemplateMap_NiTPointerMap_char_const_XMLStorage_XMLStorage();
    if ((auiFlags & 1) != 0)
        g_memoryManager.Deallocate((void*)this);
    return this;
}

namespace fnv_ScalarDeletingDestructor_00a1ebf0 {
extern int _NiTMapBase_V_NiTPointerAllocator_I_vtable_01095664;



struct NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_Tile_BuildStorage : NiTMapBase_NiTPointerAllocator_unsigned_int_int_BSGameSound
{
    void* m_data;
    int m_auiShapeKeys;
    void* __thiscall ScalarDeletingDestructor(int flags);
};

void NiFree_00aa10f0(void* arg);

// @fnv 0x00a1ebf0
// src: EXE 0x00a1ebf0
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,char const *,Tile::BuildStorage *>::`scalar deleting destructor' | Menu.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_Tile_BuildStorage::ScalarDeletingDestructor(int flags)
{
    int _temp1;
    int _temp2;
    m_vtbl = &_NiTMapBase_V_NiTPointerAllocator_I_vtable_01095664;
    ClearAll();
    NiFree_00aa10f0(m_data);
    if ((flags & 1) != 0)
    {
        g_memoryManager.Deallocate(this);
    }
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor_00a1ebf0

struct ClearList_Class
{
    BSSimpleList<unsigned char*> m_kNode;
    void ClearList();
};
// @fnv 0x00a0c7a0
void ClearList_Class::ClearList()
{
    int local_c;
    int local_8;
    int local_4;
    m_kNode.RemoveAll();
}

struct _NiTListBase_AddHead_Node
{
    _NiTListBase_AddHead_Node* m_pkNext;
    _NiTListBase_AddHead_Node* m_pkPrev;
    int m_val;
};

struct _NiTListBase_AddHead_Pool
{
    int m_uiCount;
    _NiTListBase_AddHead_Node* NiGeometry_AddProperty();
};

class _NiTListBase_AddHead_Class
{
    _NiTListBase_AddHead_Node* m_pkHead;
    _NiTListBase_AddHead_Node* m_pkTail;
    _NiTListBase_AddHead_Pool m_kNodePool;

  public:
    void __thiscall _NiTListBase_AddHead(int* pValue);
};

// @fnv 0x00a0c9f0
// src: COMMUNITY 0x00a0c9f0
// pdb: NiTPointerListBase<NiTPointerAllocator<unsigned int>,unsigned int>::AddHead | HackingMenu.obj | retail, call graph (shared callers), low
// pdb note: debug build links it to NiTPointerListBase<NiTPointerAllocator<unsigned int>,Tile *>::AddHead
// pdb params: element
// pdb locals: pkNode
void __thiscall _NiTListBase_AddHead_Class::_NiTListBase_AddHead(int* pValue)
{
    volatile int dummy_frame[7];
    _NiTListBase_AddHead_Node* pNode = m_kNodePool.NiGeometry_AddProperty();
    pNode->m_val = *pValue;
    pNode->m_pkPrev = 0;
    pNode->m_pkNext = m_pkHead;

    if (m_pkHead)
    {
        m_pkHead->m_pkPrev = pNode;
    }
    else
    {
        m_pkTail = pNode;
    }

    m_pkHead = pNode;
    m_kNodePool.m_uiCount++;
    (void)dummy_frame;
}

struct DestroyPointerMapBase_Class : NiTMapBase_NiTPointerAllocator_unsigned_int_int_BSGameSound
{
    void* m_data;
    void DestroyPointerMapBase();
};
// @fnv 0x00a0d790
// src: GUESS 0x00a0d790 (confidence: medium)
void DestroyPointerMapBase_Class::DestroyPointerMapBase()
{
    int unusedA;
    int unusedB;
    m_vtbl = &_NiTMapBase_V_NiTPointerAllocator_I_vtable_01094e5c;
    ClearAll();
    NiFree(m_data);
}

extern int _NiTMapBase_V_NiTPointerAllocator_I_vtable_01094e9c;
extern void* __cdecl NiFree_00aa10f0(void*);

struct NiTMapBase_NiTPointerAllocator_unsigned_int_Tile_Value_Tile_Reaction : NiTMapBase_NiTPointerAllocator_unsigned_int_int_BSGameSound
{
    void* m_data;
    int __thiscall ScalarDeletingDestructor(int arg);
};

// @fnv 0x00a0d990
// src: EXE 0x00a0d990
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,Tile::Value *,Tile::Reaction *>::`scalar deleting destructor' | Tile.obj | retail, vtable slot, high
int __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_Tile_Value_Tile_Reaction::ScalarDeletingDestructor(int aiFlags)
{
    int a;
    int b;
    (void)a;
    (void)b;
    this->m_vtbl = reinterpret_cast<int*>(&_NiTMapBase_V_NiTPointerAllocator_I_vtable_01094e9c);
    this->ClearAll();
    NiFree_00aa10f0(this->m_data);
    if ((aiFlags & 1) != 0)
    {
        g_memoryManager.Deallocate(this);
    }
    return reinterpret_cast<int>(this);
}

struct DestroyBuildStorageMap_Class
{
    int m_field;
    void* m_data;
    virtual ~DestroyBuildStorageMap_Class();
};

// @fnv 0x00a1ebc0
// src: GUESS 0x00a1ebc0 (confidence: medium)
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,char const *,Tile::BuildStorage *>::~NiTMapBase<NiTPointerAllocator<unsigned int>,char const *,Tile::BuildStorage *> | Menu.obj | debug, object-file run extension, low
DestroyBuildStorageMap_Class::~DestroyBuildStorageMap_Class()
{
    unsigned int i;
    void* node;
    ((NiTMapBase_NiTPointerAllocator_unsigned_int_int_BSGameSound*)this)->ClearAll();
    _NiFree(m_data);
}

struct S
{
    int* m_vtbl;
    void Clear(bool);
    void Reset();
};
extern int BSSimpleArray_UButtonIcon_vtable;
// Sets m_vtbl to BSSimpleArray_UButtonIcon_vtable and calls Clear(true).
// @fnv 0x00a1bf80
void S::Reset()
{
    int unused;
    m_vtbl = &BSSimpleArray_UButtonIcon_vtable;
    Clear(true);
}


struct NiTStringTemplateMap_NiTPointerMap_char_const_Tile_BuildStorage_Tile_BuildStorage_View
{
    int m_unk00;
    int m_unk04;
    int m_unk08;
    int m_unk0c;
    int m_unk10;
    int m_unk14;
    int m_unk18;
    int m_unk1c;
    void __thiscall NiTStringTemplateMap_NiTPointerMap_char_const_Tile_BuildStorage_Tile_BuildStorage();
    NiTStringTemplateMap_NiTPointerMap_char_const_Tile_BuildStorage_Tile_BuildStorage_View* ScalarDeletingDestructor(unsigned int flags);
};

// Calls NiTStringTemplateMap_NiTPointerMap_char_const_Tile_BuildStorage_Tile_BuildStorage, then if bit 0 of flags is set calls g_memoryManager_011f6238_2.Deallocate on this, and returns this.
// @fnv 0x00a1ec40
// src: EXE 0x00a1ec40
// pdb: NiTStringTemplateMap<NiTPointerMap<char const *,Tile::BuildStorage *>,Tile::BuildStorage *>::`scalar deleting destructor' | Menu.obj | retail, vtable slot, high
// pdb params: this
NiTStringTemplateMap_NiTPointerMap_char_const_Tile_BuildStorage_Tile_BuildStorage_View* NiTStringTemplateMap_NiTPointerMap_char_const_Tile_BuildStorage_Tile_BuildStorage_View::ScalarDeletingDestructor(unsigned int flags)
{
    int l0, l1, l2, l3, l4, l5, l6;
    NiTStringTemplateMap_NiTPointerMap_char_const_Tile_BuildStorage_Tile_BuildStorage();
    if (flags & 1)
        g_memoryManager.Deallocate(this);
    return this;
}

struct NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_Node
{
    NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_Node* m_pkNext;
    void* m_pkPrev;
    unsigned int m_val;
};
struct NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_Pool
{
    unsigned int m_uiCount;
    NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_Node* NiGeometry_AddProperty();
};
struct NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_Blk
{
    int v4, v8, vC, v10, v14, v18, v1C;
};
class NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_List
{
  public:
    unsigned int m_unk00;
    NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_Node* m_pkHead;
    NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_Pool m_kNodePool;
    NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_Node* AllocateAndInsertListNode(NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_Node** pos, const unsigned int* value);
};
// Allocates a node from m_kNodePool, sets its m_val, and splices it into the linked list at the position pointed to by pos.
// @fnv 0x00a0ca70
// src: XBOX_DEBUG_PDB 0x00a0ca70
// pdb: NiTPointerListBase<NiTPointerAllocator<unsigned int>,Tile *>::InsertAfter | Tile.obj | debug, call graph, high
// pdb params: kPos, element
// pdb locals: pkNode
NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_Node* NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_List::AllocateAndInsertListNode(NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_Node** pos, const unsigned int* value)
{
    NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_Node** pForm;
    NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_Blk blk;
    NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_Node* node2;
    node2 = m_kNodePool.NiGeometry_AddProperty();
    node2->m_val = *value;
    pForm = pos;
    node2->m_pkPrev = pForm;
    node2->m_pkNext = *pForm;
    if (*pForm != 0)
    {
        (*pForm)->m_pkPrev = node2;
    }
    else
    {
        m_pkHead = node2;
    }
    *pForm = node2;
    m_kNodePool.m_uiCount = 1 + m_kNodePool.m_uiCount;
    return node2;
}
