
// src/speedtree/frondengine.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/speedtree/frondengine.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct SetThreeComponents_Class
{
    float a;
    float b;
    float c;
    SetThreeComponents_Class* SetThreeComponents(float x, float y, float z);
};

// Stores x, y and z into the object's a, b and c fields and returns this.
// @fnv 0x00b1ada0
// src: GUESS 0x00b1ada0 (confidence: medium)
SetThreeComponents_Class* SetThreeComponents_Class::SetThreeComponents(float x, float y, float z)
{
    a = x;
    b = y;
    c = z;
    return this;
}

struct SetThreeFloats_Class
{
    float f0;
    float f4;
    float f8;
    void Set(float a, float b, float c);
};

// Stores the three float arguments into the object's f0, f4 and f8 fields.
// @fnv 0x00b1add0
// src: GUESS 0x00b1add0 (confidence: high)
void SetThreeFloats_Class::Set(float a, float b, float c)
{
    f0 = a;
    f4 = b;
    f8 = c;
}

struct FreeStoredPointer_Class_00b39460
{
    void __thiscall FreeStoredPointer();
};

// Frees the pointer stored at the start of this object via operator delete.
// @fnv 0x00b39460
// src: GUESS 0x00b39460 (confidence: medium)
void __thiscall FreeStoredPointer_Class_00b39460::FreeStoredPointer()
{
    void* v = *(void**)this;
    operator delete(v);
}

struct deallocate_helper
{
    void* p;
    void __thiscall deallocate(void* a, unsigned int b);
};
// pdb: class Date, size 0x4, 2 members
struct Date
{
    void* sDate; // src: XBOX_RETAIL_PDB +0x0 (old: p)
    ~Date();
};
struct VBQ_Clear_Class_0065d6e0 : Date
{
    ~VBQ_Clear_Class_0065d6e0();
};
// Destructor that calls deallocate on the helper at offset 4 with the stored pointer and size 1.
// @fnv 0x0065d6e0
VBQ_Clear_Class_0065d6e0::~VBQ_Clear_Class_0065d6e0()
{
    ((deallocate_helper*)((char*)this + 4))->deallocate(sDate, 1);
}

unsigned int __cdecl InvalidParameterNoInfoS_00ec7c56(void);
struct GetElementAddress38_Class
{
    int i0;
    int i4;
    int i8;
    int ic;
    int i10;
    unsigned int __thiscall GetElementAddress38(unsigned int a);
};
// Bounds-checks index a against (i10 - ic) / 56, calls InvalidParameterNoInfoS_00ec7c56 if out of range, and returns ic + a * 56.
// @fnv 0x00b1db00
// src: GUESS 0x00b1db00 (confidence: low)
// pdb: std::vector<SFrondGuide,std::allocator<SFrondGuide> >::end | FrondEngine.obj | debug, object-file run extension, low
unsigned int __thiscall GetElementAddress38_Class::GetElementAddress38(unsigned int uiIndex)
{
    if (uiIndex >= (unsigned int)((i10 - ic) / 56))
        InvalidParameterNoInfoS_00ec7c56();
    return uiIndex * 56 + (unsigned int)ic;
}

namespace fnv_GetIteratorDistance38 {
extern "C" unsigned int __cdecl InvalidParameterNoInfoS_00ec7c56(void);

struct GetIteratorDistance38_Class
{
    int x;
    int y;
    int GetIteratorDistance38(GetIteratorDistance38_Class* other);
};

// Calls InvalidParameterNoInfoS_00ec7c56 unless this->x is nonzero and equal to other->x, then returns (this->y - other->y) / 0x38.
// @fnv 0x00b1ff00
// src: GUESS 0x00b1ff00 (confidence: medium)
int GetIteratorDistance38_Class::GetIteratorDistance38(GetIteratorDistance38_Class* other)
{
    if (!static_cast<bool>(static_cast<int>(this->x != 0)) || !static_cast<bool>(static_cast<int>(this->x == other->x)))
        InvalidParameterNoInfoS_00ec7c56();
    return (this->y - other->y) / 0x38;
}
}  // namespace fnv_GetIteratorDistance38

unsigned int __cdecl InvalidParameterNoInfoS_00ec7c56(void);

struct CIndexedGeometry_View
{
    unsigned int GetDoubledIndexElementChecked(unsigned int n);
};

// Doubles n, bounds-checks it against the element count in the array at this+0x100, and returns the address of the element at that index.
// @fnv 0x00b30fd0
// src: XBOX_DEBUG_PDB 0x00b30fd0
// pdb: CIndexedGeometry::GetVertexTexCoord0 | IndexedGeometry.obj | debug, object-file gap fill, medium
// pdb params: nVertexIndex
unsigned int CIndexedGeometry_View::GetDoubledIndexElementChecked(unsigned int uiIndex)
{
    unsigned int count = uiIndex << 1;
    char* p = (char*)this + 0x100;
    if (count >= (*(int*)(p + 0x10) - *(int*)(p + 0xc)) >> 2)
        InvalidParameterNoInfoS_00ec7c56();
    return *(unsigned int*)(p + 0xc) + count * 4;
}

struct GetElementAtStride24_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;
    int __thiscall GetElementAtStride24(int n);
};
unsigned int __cdecl InvalidParameterNoInfoS_00ec7c56();
// @fnv 0x00b319a0
// src: GUESS 0x00b319a0 (confidence: high)
int __thiscall GetElementAtStride24_Class::GetElementAtStride24(int uiIndex)
{
    if (uiIndex >= (unsigned int)((m_10 - m_iThirdValue) / 24))
        InvalidParameterNoInfoS_00ec7c56();
    return uiIndex * 24 + m_iThirdValue;
}

void __cdecl operator delete(void*);
struct _Tidy_Class_00b1ec70_2
{
    int i0;
    int i4;
    int i8;
    int* p;
    int* q;
    int* r;
    void __thiscall DestroyFrondVertexRange_Class(int* a, int* b);
    void __thiscall _Tidy();
};
// Frees the buffer at p after calling DestroyFrondVertexRange_Class on p and q, then resets p, q and r to null.
// @fnv 0x00b1ec70
// src: GUESS 0x00b1ec70 (confidence: low)
void __thiscall _Tidy_Class_00b1ec70_2::_Tidy()
{
    int a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12;
    if (p)
    {
        DestroyFrondVertexRange_Class(p, q);
        int n = (int)((char*)r - (char*)p) / 0x38;
        int* pBuffer = p;
        operator delete(pBuffer);
    }
    p = 0;
    q = 0;
    r = 0;
}

struct CopyConstructFrondGuide_Class
{
    char b0[0x18];
    float f18;
    float f1c;
    unsigned char c20;
    float f24;
    float f28;
    float f2c;
    int i30;
    int i34;
    CopyConstructFrondGuide_Class();
    void CopyConstructElementVector_Class(CopyConstructFrondGuide_Class*);
    CopyConstructFrondGuide_Class(const CopyConstructFrondGuide_Class&);
};

// @fnv 0x00b1ff50
// src: GUESS 0x00b1ff50 (confidence: medium)
CopyConstructFrondGuide_Class::CopyConstructFrondGuide_Class(const CopyConstructFrondGuide_Class& src)
{
    CopyConstructElementVector_Class(const_cast<CopyConstructFrondGuide_Class*>(&src));
    f18 = src.f18;
    f1c = src.f1c;
    c20 = src.c20;
    f24 = src.f24;
    f28 = src.f28;
    f2c = src.f2c;
    i30 = src.i30;
    i34 = src.i34;
}

struct CRotTransform_CRotTransform_Class
{
    void CRotTransform_CRotTransform();
};
struct ConstructBranchPoint_Class
{
    float f0;
    float f4;
    float f8;
    CRotTransform_CRotTransform_Class sub;
    float f30;
    int i34;
    ConstructBranchPoint_Class();
};
// @fnv 0x00b18b20
// src: GUESS 0x00b18b20 (confidence: medium)
ConstructBranchPoint_Class::ConstructBranchPoint_Class()
{
    f8 = 0.0f;
    f4 = 0.0f;
    f0 = 0.0f;
    sub.CRotTransform_CRotTransform();
    *(float*)((char*)this + 0x30) = 0.0f;
    *(int*)((char*)this + 0x34) = 0;
}

struct FreeElementArray_helper
{
    int m0;
    int m4;
    int m8;
    int* mC;
    int* m10;
    int* m14;
    void __thiscall DestroyElementRangeV_Class(int* a, int* b);
    void __thiscall FreeElementArray();
};
// Frees the array at mC after calling DestroyElementRangeV_Class on it, then nulls mC, m10 and m14.
// @fnv 0x00b1fe80
// src: GUESS 0x00b1fe80 (confidence: medium)
void FreeElementArray_helper::FreeElementArray()
{
    int a0;
    int a1;
    int a2;
    int a3;
    int a4;
    int a5;
    int a6;
    int a7;
    int a8;
    int a9;
    int a10;
    int a11;
    if (mC)
    {
        DestroyElementRangeV_Class(mC, m10);
        int count = ((char*)m14 - (char*)mC) / 0x18;
        int* p = mC;
        operator delete(p);
    }
    mC = 0;
    m10 = 0;
    m14 = 0;
}

void __cdecl operator delete(void*);

struct DestroyElementRangeW_Class_00b20c30
{
    void __thiscall DestroyElementRangeW_Class(void* a, void* b);
};

struct _Tidy_Class_00b1f650
{
    int i0;
    int i4;
    int i8;
    void* pc;
    void* pe;
    void* pp;
    void __thiscall _Tidy();
};

// Frees the pc buffer via DestroyElementRangeW_Class and operator delete, then resets pc, pe and pp to null.
// @fnv 0x00b1f650
// src: GUESS 0x00b1f650 (confidence: low)
void _Tidy_Class_00b1f650::_Tidy()
{
    char buf[0x50];
    {
        int count;
        void* oldp;
        if (pc)
        {
            ((DestroyElementRangeW_Class_00b20c30*)this)->DestroyElementRangeW_Class(pc, pe);
            count = (int)((char*)pp - (char*)pc) / 0x18;
            oldp = pc;
            operator delete(oldp);
        }
    }
    pc = 0;
    pe = 0;
    pp = 0;
}

struct CopyFrom_local
{
    double f0;
    double f1;
    double f2;
    double f3;
    double f4;
    double f5;
    double f6;
    double f7;
    double f8;
    double f9;
    double f10;
    double f11;
    double f12;
    double f13;
    double f14;
    double f15;
    double f16;
    double f17;
    double f18;
    double f19;
    double f20;
    double f21;
    double f22;
    double f23;
    double f24;
    double f25;
    double f26;
    double f27;
    double f28;
    double f29;
    double f30;
    double f31;
    double f32;
    double f33;
    double f34;
    double f35;
    double f36;
    double f37;
    double f38;
    double f39;
    double f40;
    double f41;
    double f42;
};

struct CopyableStateBlock
{
    char b0[0x18];
    float f18;
    float f1c;
    unsigned char c20;
    float f24;
    float f28;
    float f2c;
    int i30;
    int i34;

    void __thiscall AssignVectorElements(const CopyableStateBlock* that);
    CopyableStateBlock* __thiscall CopyFrom(const CopyableStateBlock& that);
};

// @fnv 0x00b249d0
CopyableStateBlock* __thiscall CopyableStateBlock::CopyFrom(const CopyableStateBlock& aOther)
{
    CopyFrom_local local;

    AssignVectorElements(&aOther);

    f18 = aOther.f18;
    f1c = aOther.f1c;
    c20 = aOther.c20;
    f24 = aOther.f24;
    f28 = aOther.f28;
    f2c = aOther.f2c;
    i30 = aOther.i30;
    i34 = aOther.i34;

    return this;
}

void __cdecl Frondengine_SortThreeByField2C(char* a, char* b, char* c, bool d);

// @fnv 0x00b26160
// src: GUESS 0x00b26160 (confidence: high)
void __cdecl SelectPivotByField2C(char* pBegin, char* pMiddle, char* pEnd, bool bFlag)
{
    int i;
    int j;
    volatile float afUnused[168];

    if ((pEnd - pBegin) / 56 > 40)
    {
        i = ((pEnd - pBegin) / 56 + 1) / 8;

        Frondengine_SortThreeByField2C(pBegin, pBegin + i * 56, pBegin + 2 * i * 56, bFlag);
        Frondengine_SortThreeByField2C(pMiddle - i * 56, pMiddle, pMiddle + i * 56, bFlag);
        Frondengine_SortThreeByField2C(pEnd - 2 * i * 56, pEnd - i * 56, pEnd, bFlag);
        Frondengine_SortThreeByField2C(pBegin + i * 56, pMiddle, pEnd - i * 56, bFlag);
    }
    else
    {
        Frondengine_SortThreeByField2C(pBegin, pMiddle, pEnd, bFlag);
    }
}

extern int* __cdecl std_Move_float_float(int*, int*, int*);
extern int* __cdecl UninitCopyChecked(int*, int*, int*, void*);
extern void __cdecl TESFile_FreeDecompressedBuffer(void*);
struct std_vector_float_std_allocator_float
{
    int a, b, alloc;
    int *first, *last, *limit;
    void std_vector_float_std_allocator_float_clear();
    bool InitializeElementStorage(unsigned);
    std_vector_float_std_allocator_float& AssignVectorContents(const std_vector_float_std_allocator_float& rhs);
};
struct AssignVectorContents_Frame
{
    int* p170;
    int* p16c;
    int* p168;
    int x164, x160, x15c, x158, x154, x150, x14c, x148, x144, x140;
    int x13c, x138, x134, x130, x12c, x128, x124, x120;
    int x11c, x118, x114, x110, x10c, x108, x104, x100;
    int xfc, xf8, xf4, xf0, xec, xe8, xe4, xe0;
    unsigned ndc;
    int* pd8;
    int* pd4;
    int* pd0;
    int* pcc;
    int* pc8;
    int* pc4;
    char bc0, bbf, bbe, bbd;
    int* pbc;
    int* pb8;
    int xb4, xb0, xac, xa8, xa4, xa0, x9c, x98, x94, x90;
    int x8c, x88, x84, x80, x7c, x78, x74;
    unsigned n70;
    int* p6c;
    int* p68;
    int* p64;
    char b60, b5f, b5e, b5d;
    int x5c, x58, x54, x50, x4c, x48, x44, x40;
    unsigned n3c;
    int x38, x34, x30, x2c, x28, x24, x20, x1c, x18, x14, x10, xc;
    int* p8;
    int* p4;
};
// Copy-assigns rhs into this, reusing existing storage when it is large enough and otherwise reallocating and copying the elements.
// @fnv 0x00b1d5d0
// src: GUESS 0x00b1d5d0 (confidence: medium)
// pdb: std::vector<float,std::allocator<float> >::operator= | FrondEngine.obj | debug, call graph, medium
// pdb params: _Right
// pdb locals: _Ptr
std_vector_float_std_allocator_float& std_vector_float_std_allocator_float::AssignVectorContents(const std_vector_float_std_allocator_float& rhs)
{
    AssignVectorContents_Frame f;
    if (this != &rhs)
    {
        if (rhs.last - rhs.first == 0)
        {
            std_vector_float_std_allocator_float_clear();
        }
        else
        {
            f.n3c = rhs.last - rhs.first;
            if (f.n3c <= (unsigned)(last - first))
            {
                f.p4 = std_Move_float_float(rhs.first, rhs.last, first);
                f.p6c = last;
                f.p68 = f.p6c;
                f.p64 = f.p4;
                f.b5f = f.b60;
                last = first + (rhs.last - rhs.first);
            }
            else
            {
                f.n70 = rhs.last - rhs.first;
                if (f.n70 <= (first == 0 ? 0 : (unsigned)(limit - first)))
                {
                    f.p8 = rhs.first + (last - first);
                    std_Move_float_float(rhs.first, f.p8, first);
                    f.pbc = last;
                    f.pb8 = rhs.last;
                    last = UninitCopyChecked(f.p8, f.pb8, f.pbc, &alloc);
                }
                else
                {
                    if (first != 0)
                    {
                        f.pd0 = last;
                        f.pcc = first;
                        f.pc8 = f.pd0;
                        f.pc4 = f.pcc;
                        f.bbd = f.bbe;
                        f.pd8 = (int*)(limit - first);
                        f.pd4 = first;
                        TESFile_FreeDecompressedBuffer(f.pd4);
                    }
                    f.ndc = rhs.last - rhs.first;
                    if (InitializeElementStorage(f.ndc))
                    {
                        f.p170 = first;
                        f.p16c = rhs.last;
                        f.p168 = rhs.first;
                        last = UninitCopyChecked(f.p168, f.p16c, f.p170, &alloc);
                    }
                }
            }
        }
    }
    return *this;
}

unsigned int npos_010173f0;
struct StringLike
{
    void __thiscall Clear(bool, unsigned int);
};
struct SpawnEntry : StringLike
{
    float f0;
    float f4;
    float f8;
    float fc;
    float f10;
    float f14;
    float f18;
    float f1c;
    float f20;
    float f24;
    float f28;
    int __thiscall Init(SpawnEntry*, int, int);
    SpawnEntry* __thiscall AssignFields(SpawnEntry* that);
};
// Clears the entry, initialises it with npos_010173f0, copies the f1c/f20/f24/f28 fields from the passed entry, and returns this.
// @fnv 0x00b22f80
// src: GUESS 0x00b22f80 (confidence: low)
SpawnEntry* SpawnEntry::AssignFields(SpawnEntry* apSource)
{
    char buf[0x60];
    Clear(false, 0);
    Init(apSource, 0, npos_010173f0);
    f1c = apSource->f1c;
    f20 = apSource->f20;
    f24 = apSource->f24;
    f28 = apSource->f28;
    return this;
}

struct Init_Class
{
    int m0;
    int m4;
    void* __thiscall Init_00ec78f1(int* out);
};
void __stdcall __CxxThrowException_00ec7894(Init_Class* info, const char* fmt);
void* __cdecl operator new(unsigned int);
extern int bad_alloc_std_vtable;
extern int g_kBadAllocThrowInfo;

// Clamps n to 0 when not positive, reports an error if n exceeds the max element count, then allocates n*0x38 bytes.
// @fnv 0x00b23980
// src: GUESS 0x00b23980 (confidence: high)
void* __cdecl AllocateArrayOf56ByteItems(unsigned int n)
{
    int pad;
    if (!(n > 0))
        n = 0;
    else
    {
        if (-1u / n < 0x38)
        {
            Init_Class o;
            {
                int zero = 0;
                o.Init_00ec78f1(&zero);
            }
            o.m0 = (unsigned int)&bad_alloc_std_vtable;
            __CxxThrowException_00ec7894(&o, (const char*)&g_kBadAllocThrowInfo);
        }
    }
    return ::operator new(n * 0x38);
}

// Copies n objects from src into dst one by one, rethrowing after advancing first to dst if an exception occurs.
// @fnv 0x00b23f60
void __cdecl CopyObjects(CopyableStateBlock* apDest, unsigned int auiCount, const CopyableStateBlock* apSource)
{
    CopyableStateBlock* first = apDest;
    try
    {
        for (; auiCount > 0; --auiCount, ++apDest)
        {
            CopyableStateBlock* where = apDest;
            CopyableStateBlock* placed = where;
            CopyableStateBlock* result;
            if (placed)
            {
                *placed = *apSource;
                result = placed;
            }
            else
            {
                result = 0;
            }
        }
    }
    catch (...)
    {
        for (; first != apDest; ++first)
        {
        }
        throw;
    }
}

void* FormHeap_Allocate(unsigned int);
__declspec(noreturn) void __stdcall __CxxThrowException_00ec7894(void*, void*);
struct BadAlloc
{
    int vt;
    const char* w;
    int f;
    BadAlloc* std_bad_alloc_bad_alloc(const char*);
};
// Clamps n to zero, throws BadAlloc if n*4 overflows, and returns a 4-byte-per-element allocation of n*4 bytes.
// @fnv 0x0044d670
// src: XBOX_PDB 0x0044d670
int* std_allocator_SIdvLeafTexture_allocator_SIdvLeafTexture(unsigned int n)
{
    if (n <= 0)
        n = 0;
    else if ((unsigned int)-1 / n < 4)
    {
        BadAlloc e;
        e.std_bad_alloc_bad_alloc(0);
        __CxxThrowException_00ec7894(&e, &g_kBadAllocThrowInfo);
    }
    return (int*)FormHeap_Allocate(n * 4);
}

// Sets the nine floats at instance to the 3x3 identity matrix and returns instance.
// @fnv 0x00b12af0
// src: COMMUNITY 0x00b12af0
CRotTransform_CRotTransform_Class* __fastcall CRotTransform_CRotTransform(CRotTransform_CRotTransform_Class* apMatrix)
{
    *(float*)apMatrix = 1.0f;
    *(float*)((char*)apMatrix + 4) = 0.0f;
    *(float*)((char*)apMatrix + 8) = 0.0f;
    *(float*)((char*)apMatrix + 12) = 0.0f;
    *(float*)((char*)apMatrix + 16) = 1.0f;
    *(float*)((char*)apMatrix + 20) = 0.0f;
    *(float*)((char*)apMatrix + 24) = 0.0f;
    *(float*)((char*)apMatrix + 28) = 0.0f;
    *(float*)((char*)apMatrix + 32) = 1.0f;
    return apMatrix;
}

int __cdecl FormatStringVarArgs(char* dst, char const* fmt, char* args);

struct FmtCtx
{
    unsigned unk00;
    unsigned unk04;
    unsigned unk08;
    unsigned unk0c;
    unsigned unk10;
    unsigned unk14;
    unsigned unk18;
    unsigned unk1c;
    unsigned unk20;
    unsigned unk24;
    unsigned unk28;
    unsigned unk2c;
    unsigned unk30;
    unsigned unk34;
    unsigned unk38;
    unsigned unk3c;
    unsigned unk40;
    unsigned unk44;
    unsigned unk48;
    unsigned unk4c;
    unsigned unk50;
    unsigned unk54;
    unsigned unk58;
    unsigned flags;
};

struct ConstructStringFromCString_Str
{
    void CIdvFilename(char const* s);
};

// Formats variadic arguments into a local buffer using fmt, then assigns the result to out and returns out.
// @fnv 0x00b18860
// src: XBOX_RETAIL_PDB 0x00b18860
// pdb: IdvFormatString | FrondEngine.obj | retail, upstream name already matches, high
// pdb params: pField, szBuffer
// pdb locals: vlArgs
ConstructStringFromCString_Str* __cdecl IdvFormatString(ConstructStringFromCString_Str* pField, char const* szBuffer, ...)
{
    FmtCtx ctx;
    char buf2[0x400];
    char* ap4;
    ctx.flags = 0;
    ap4 = reinterpret_cast<char*>(&szBuffer) + sizeof(szBuffer);
    FormatStringVarArgs(buf2, szBuffer, ap4);
    pField->CIdvFilename(buf2);
    ctx.flags |= 1;
    return pField;
}

void __cdecl _memmove(void*, const void*, unsigned int);

struct CFrondEngine_Vec
{
    void* _pad[3];
    int* _Myfirst;
    int* _Mylast;
    int* _Myend;
    __forceinline unsigned int size() const
    {
        return (unsigned int)(_Mylast - _Myfirst);
    }
};

struct CIndexedGeometry_Geo
{
    char pad00[0x22];
    unsigned short m_usTriCount;
    char pad24[0x64];
    CFrondEngine_Vec m_ppIndices;

    void CIndexedGeometry_ChangeTexCoord(char chChangedMapIndex, const float* pNewTexCoords);
};

struct CFrondEngine
{
    void CFrondEngine_SetTextureCoords(CIndexedGeometry_Geo* pGeometry, char nFrondMapIndex, const float* pTexCoords, bool bFlip);
};

// Copies pTexCoords into afCoords, negates odd-indexed values when bFlip is set, then calls ChangeTexCoord once per triangle in m_ppIndices.
// @fnv 0x00b1c6d0
// src: XBOX_RETAIL_PDB 0x00b1c6d0
// pdb: CFrondEngine::SetTextureCoords | FrondEngine.obj | retail, upstream name already matches, high
// pdb params: pGeometry, nFrondMapIndex, pTexCoords, bFlip
// pdb locals: chIndex, afCoords, i
void CFrondEngine::CFrondEngine_SetTextureCoords(CIndexedGeometry_Geo* pGeometry, char nFrondMapIndex, const float* pTexCoords, bool bFlip)
{
    float afCoords[8];
    _memmove(afCoords, pTexCoords, 32);
    if (bFlip)
    {
        for (int i = 1; i < 8; i += 2)
        {
            afCoords[i] = -afCoords[i];
        }
    }
    char chIndex = nFrondMapIndex;
    pGeometry->m_usTriCount = 0;
    {
        int j_;
        const CFrondEngine_Vec* p2;
        for (j_ = 0; j_ < (unsigned short)(((unsigned int)((p2 = &pGeometry->m_ppIndices)->_Mylast - p2->_Myfirst)) / 3);
             ++j_)
        {
            pGeometry->CIndexedGeometry_ChangeTexCoord(chIndex, afCoords);
            pGeometry->m_usTriCount++;
        }
    }
}

namespace std {
template <class _Elem> struct char_traits
{
};
template <class _Ty> class allocator
{
};
template <class _Elem, class _Traits, class _Ax> class basic_string
{
  protected:
    void _Tidy(bool _Newsize, unsigned int _Newcap);
};
typedef basic_string<char, char_traits<char>, allocator<char> > string;
}

struct Ctx
{
    int a, b, c, d, e;
    char q, w, x2, r;
};

struct StringHolder : std::string
{
    StringHolder* __thiscall ReleaseStringBuffer();
};

// Calls _Tidy(false, 0) to release the string's internal buffer and returns this.
// @fnv 0x00b1d100
// src: GUESS 0x00b1d100 (confidence: medium)
StringHolder* __thiscall StringHolder::ReleaseStringBuffer()
{
    Ctx obj;
    char* p = &obj.r;
    int aa;
    _Tidy(false, 0);
    return this;
}

void __cdecl CopyElementRange_00b23760(unsigned int a, unsigned int b, unsigned int c);

struct EraseElement38_Class
{
    unsigned int i0;
    unsigned int i4;
    unsigned int i8;
    unsigned int ic;
    unsigned int p10;

    void __thiscall DestroyFrondVertexRange_Class(int* a, int* b);
    int* __thiscall EraseElement38(int* out, int* p, unsigned int q);
};

// Shifts the 0x38-byte elements after q down, drops the last one (p10 -= 0x38), and returns out holding i0 and q; calls InvalidParameterNoInfoS_00ec7c56 if q is out of range.
// @fnv 0x00b1dd80
// src: GUESS 0x00b1dd80 (confidence: medium)
// pdb: std::vector<SFrondGuide,std::allocator<SFrondGuide> >::erase | FrondEngine.obj | debug, object-file run extension, low
// pdb params: _Where
int* __thiscall EraseElement38_Class::EraseElement38(int* out, int* p, unsigned int q)
{
    int u0;
    int u1;
    int u2;
    int u3;
    int u4;
    int u5;
    int u6;
    int u7;
    int u8;
    int u9;
    int u10;
    int u11;
    int u12;
    int u13;
    int u14;
    int u15;
    int u16;
    int u17;
    int u18;
    int u19;
    int u20;
    int u21;
    int u22;
    int u23;
    int u24;

    CopyElementRange_00b23760(q + 0x38, p10, q);
    DestroyFrondVertexRange_Class((int*)(p10 - 0x38), (int*)p10);
    p10 -= 0x38;

    *out = 0;

    if (this == 0 || ic > q || q > p10)
    {
        InvalidParameterNoInfoS_00ec7c56();
    }

    *out = i0;
    out[1] = q;

    return out;
}

// 0x00b1f920 candidate

struct _Buy_E44
{
    char b[0x2c];
};
struct _Buy_Big
{
    char b[0x84];
};

struct _Buy_Pool
{
    int a0;
    int a4;
    int a8;
    _Buy_E44* m_pHeadNode;  // 0x0c
    _Buy_E44* m_last;       // 0x10
    _Buy_E44* m_pFreeList;  // 0x14

    bool _Buy(unsigned int n);
};

void __cdecl BxLengthError_Thunk();
void* __cdecl AllocateArrayOf44ByteItems(unsigned int n, int b);

// Clears the three pointers; returns false if n is 0, else allocates n _Buy_E44 nodes into them (or calls BxLengthError_Thunk if n is too large) and returns true.
// @fnv 0x00b1f920
// src: GUESS 0x00b1f920 (confidence: medium)
bool _Buy_Pool::_Buy(unsigned int aiNodeCount)
{
    m_pHeadNode = 0;
    m_last = 0;
    m_pFreeList = 0;
    if (aiNodeCount == 0)
        return false;
    else
    {
        unsigned int cap = 0x5D1745D;
        _Buy_Big big;
        if ((cap > 0 ? cap : 1) < aiNodeCount)
            BxLengthError_Thunk();
        else
        {
            m_pHeadNode = (_Buy_E44*)AllocateArrayOf44ByteItems(aiNodeCount, 0);
            m_last = m_pHeadNode;
            m_pFreeList = m_pHeadNode + aiNodeCount;
        }
    }
    return true;
}

void* __cdecl operator new(unsigned int);
void __cdecl operator delete(void*);
__declspec(noreturn) void __cdecl __CxxThrowException(void* a, unsigned int b);
struct std_bad_alloc_bad_alloc_Class
{
    void* m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    void* Init_00ec78f1(void*** a);
};
// Returns operator new(n * 0x18), throwing if n * 0x18 would overflow; n of 0 allocates 0 bytes.
// @fnv 0x00b23aa0
// src: GUESS 0x00b23aa0 (confidence: high)
void* __cdecl AllocateArrayOf24ByteItems(unsigned int n)
{
    if (n <= 0)
        n = 0;
    else
    {
        if (-1 / n < 24)
        {
            void** z0;
            std_bad_alloc_bad_alloc_Class e2;
            z0 = 0;
            e2.Init_00ec78f1(&z0);
            e2.m_iWordAt00 = &bad_alloc_std_vtable;
            __CxxThrowException(&e2, (unsigned int)&g_kBadAllocThrowInfo);
        }
    }
    return operator new(n * 0x18);
}

struct B1c
{
    char v;
};

// Copies [first, last) backward element by element so the copy ends at dst, and returns dst - (last - first).
// @fnv 0x00b24710
// src: GUESS 0x00b24710 (confidence: medium)
CopyableStateBlock* Frondengine_CopyRangeBackward(CopyableStateBlock* first, CopyableStateBlock* last, CopyableStateBlock* dst)
{
    B1c a;
    B1c aa = {};
    B1c b_2 = a;
    B1c ai = aa;
    CopyableStateBlock* m = dst;
    CopyableStateBlock* o = first;
    CopyableStateBlock* begin2 = m - (last - o);
    B1c a8 = {};
    B1c b2 = {};
    B1c c = a8;
    B1c oo = b2;
    CopyableStateBlock* kOut = m;
    CopyableStateBlock* q = last;
    while (o != q)
    {
        --q;
        --kOut;
        *kOut = *q;
    }
    return begin2;
}

extern unsigned long npos_010173f0_2;

struct CopyFields_Class;

struct CopyFields_Spawn
{
    void __thiscall AssignSubstring(CopyFields_Class* a, int b, unsigned int c);
};

struct CopyFields_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    float f1c;
    float f20;
    float f24;
    float f28;
    CopyFields_Class* __thiscall CopyFields(CopyFields_Class* src);
};

void CopyFields_Spawn::AssignSubstring(CopyFields_Class* a, int b, unsigned int c)
{}

// Copies the substring reference and the four float fields from src into this object, then returns this.
// @fnv 0x00b24a80
// src: GUESS 0x00b24a80 (confidence: medium)
CopyFields_Class* CopyFields_Class::CopyFields(CopyFields_Class* src)
{
    int u1;
    int u2;
    int u3;
    int u4;
    int u5;
    int u6;
    int u7;
    int u8;
    int u9;
    int u10;
    int u11;
    int u12;
    int u13;
    int u14;
    int u15;
    int u16;
    int u17;
    int u18;
    int u19;
    int u20;
    int u21;
    ((CopyFields_Spawn*)this)->AssignSubstring(src, 0, npos_010173f0_2);
    f1c = src->f1c;
    f20 = src->f20;
    f24 = src->f24;
    f28 = src->f28;
    return this;
}

void __cdecl SwapElements(CopyableStateBlock* a, CopyableStateBlock* b);
struct PairQ
{
    CopyableStateBlock* first;
    CopyableStateBlock* second;
};
struct InlQ
{
    int p0[15];
    CopyableStateBlock* s6r;
    CopyableStateBlock* s6l;
    int p1[15];
    CopyableStateBlock* s5;
    int p2[14];
    CopyableStateBlock* s4r;
    CopyableStateBlock* s4l;
    int p3[22];
    CopyableStateBlock* s3r;
    CopyableStateBlock* s3l;
    int p4[15];
    CopyableStateBlock* s2;
    int p5[14];
    CopyableStateBlock* s1;
};
// Three-way partitions [_First, _Last) around a median pivot by f2c and returns in pRet the range of elements equal to the pivot.
// @fnv 0x00b25680
// src: GUESS 0x00b25680 (confidence: medium)
PairQ* __cdecl Object_PartitionByPivotField(PairQ* pRet, CopyableStateBlock* _First, CopyableStateBlock* _Last, bool _Pred)
{
    InlQ t_kvalxz;
    CopyableStateBlock* s_v;
    int p_kqlvt[14];
    int pMid_yn;
    CopyableStateBlock* iD_roiodc = _First + (_Last - _First) / 2;
    SelectPivotByField2C((char*)_First, (char*)iD_roiodc, (char*)(_Last - 1), _Pred);
    CopyableStateBlock* pPf_zm = iD_roiodc;
    CopyableStateBlock* pPl_mxtma = pPf_zm + 1;
    while (_First < pPf_zm && !((unsigned char)((pPf_zm[-1]).f2c > (*pPf_zm).f2c ? 1 : 0)) &&
           !((unsigned char)((*pPf_zm).f2c > (pPf_zm[-1]).f2c ? 1 : 0)))
        --pPf_zm;
    while (pPl_mxtma < _Last && !((unsigned char)((*pPl_mxtma).f2c > (*pPf_zm).f2c ? 1 : 0)) &&
           !((unsigned char)((*pPf_zm).f2c > (*pPl_mxtma).f2c ? 1 : 0)))
        ++pPl_mxtma;
    CopyableStateBlock* pGf_rbjuzd = pPl_mxtma;
    CopyableStateBlock* pGl_sm = pPf_zm;
    for (;;)
    {
        for (; pGf_rbjuzd < _Last; ++pGf_rbjuzd)
            if (((unsigned char)((*pPf_zm).f2c > (*pGf_rbjuzd).f2c ? 1 : 0)))
                ;
            else if (((unsigned char)((*pGf_rbjuzd).f2c > (*pPf_zm).f2c ? 1 : 0)))
                break;
            else
            {
                t_kvalxz.s1 = pPl_mxtma++;
                SwapElements(t_kvalxz.s1, pGf_rbjuzd);
            }
        for (; _First < pGl_sm; --pGl_sm)
            if (((unsigned char)((pGl_sm[-1]).f2c > (*pPf_zm).f2c ? 1 : 0)))
                ;
            else if (((unsigned char)((*pPf_zm).f2c > (pGl_sm[-1]).f2c ? 1 : 0)))
                break;
            else
            {
                t_kvalxz.s2 = --pPf_zm;
                SwapElements(t_kvalxz.s2, pGl_sm - 1);
            }
        if (pGl_sm == _First && pGf_rbjuzd == _Last)
        {
            pRet->first = pPf_zm;
            pRet->second = pPl_mxtma;
            return pRet;
        }
        if (pGl_sm == _First)
        {
            if (pPl_mxtma != pGf_rbjuzd)
            {
                t_kvalxz.s3r = pPl_mxtma;
                t_kvalxz.s3l = pPf_zm;
                SwapElements(t_kvalxz.s3l, t_kvalxz.s3r);
            }
            ++pPl_mxtma;
            t_kvalxz.s4r = pGf_rbjuzd;
            t_kvalxz.s4l = pPf_zm++;
            pGf_rbjuzd++;
            SwapElements(t_kvalxz.s4l, t_kvalxz.s4r);
        }
        else if (pGf_rbjuzd == _Last)
        {
            if (--pGl_sm != --pPf_zm)
            {
                t_kvalxz.s5 = pPf_zm;
                SwapElements(pGl_sm, t_kvalxz.s5);
            }
            --pPl_mxtma;
            t_kvalxz.s6r = pPl_mxtma;
            t_kvalxz.s6l = pPf_zm;
            SwapElements(t_kvalxz.s6l, t_kvalxz.s6r);
        }
        else
        {
            --pGl_sm;
            s_v = pGf_rbjuzd;
            SwapElements(s_v, pGl_sm);
            ++pGf_rbjuzd;
        }
    }
}

struct TagByte
{
    char v;
};
struct RangePtr
{
    int entry;
    int scratch;
};
extern "C" void __cdecl UninitializedCopyElements(int first, int last, int dest, int count, TagByte mode, TagByte zero);

// Calls UninitializedCopyElements(a, b, c, d) with two one-byte tag arguments.
// @fnv 0x00b26450
// src: GUESS 0x00b26450 (confidence: low)
void __cdecl ForwardRangeWithTags(int a, int b, int aiDest, int d)
{
    TagByte tag = {};
    TagByte end;
    TagByte flags = end;
    int t = b;
    RangePtr pos;
    pos.entry = a;
    UninitializedCopyElements(pos.entry, t, aiDest, d, flags, tag);
}

namespace fnv_Frondengine_CopyStateBlockRange {
struct B1c
{
    char v;
};

// Copies the range of CopyableStateBlock elements from first to last into dst and returns a pointer past the last copied element.
// @fnv 0x00b264f0
// src: GUESS 0x00b264f0 (confidence: medium)
CopyableStateBlock* Frondengine_CopyStateBlockRange(CopyableStateBlock* first, CopyableStateBlock* last, CopyableStateBlock* dst)
{
    CopyableStateBlock* pDstEnd = dst + (last - first);
    B1c a8 = {};
    B1c b2 = {};
    B1c c = a8;
    B1c d = b2;
    CopyableStateBlock* p3 = dst;
    CopyableStateBlock* q = first;
    for (; q != last; ++p3, ++q)
        *p3 = *q;
    return pDstEnd;
}
}  // namespace fnv_Frondengine_CopyStateBlockRange

extern "C" void __cdecl SwapElements(char* a, char* b);

// Calls SwapElements on (b, a), (c, b), then (b, a) whenever the float at offset 0x2C of the first exceeds that of the second.
// @fnv 0x00b269d0
// src: GUESS 0x00b269d0 (confidence: medium)
void __cdecl Frondengine_SortThreeByField2C(char* a, char* b, char* c)
{
    int pad1;
    int pad2;
    int pad3;
    int pad4;
    int pad5;
    int pad6;
    int pad7;
    int pad8;
    int pad9;
    int pad10;
    int pad11;
    int pad12;
    int pad13;
    int pad14;
    int pad15;
    int pad16;
    int pad17;
    int pad18;
    int pad19;
    int pad20;
    int pad21;
    int pad22;
    int pad23;
    int pad24;
    int pad25;
    int pad26;
    int pad27;
    int pad28;
    int pad29;
    int pad30;
    int pad31;
    int pad32;
    int pad33;
    int pad34;
    int pad35;
    int pad36;
    int pad37;
    int pad38;
    int pad39;
    int pad40;
    int pad41;
    int pad42;
    int pad43;
    int pad44;
    int pad45;
    int pad46;
    int pad47;
    int pad48;
    int pad49;
    int pad50;
    int pad51;
    if ((bool)((*(float*)(b + 0x2C) > *(float*)(a + 0x2C)) ? 1 : 0))
    {
        SwapElements(b, a);
    }
    if ((bool)((*(float*)(c + 0x2C) > *(float*)(b + 0x2C)) ? 1 : 0))
    {
        SwapElements(c, b);
    }
    if ((bool)((*(float*)(b + 0x2C) > *(float*)(a + 0x2C)) ? 1 : 0))
    {
        SwapElements(b, a);
    }
}

struct V3b244a0
{
    float x;
    float y;
    float z;
};

void __stdcall __CxxThrowException_00ec7894(int a, int b);

// Stores *src into each of count V3b244a0 elements starting at dest; the catch handler calls __CxxThrowException_00ec7894(0, 0).
// @fnv 0x00b244a0
// src: GUESS 0x00b244a0 (confidence: medium)
void __cdecl Object_FillElementRange(V3b244a0* dest, unsigned int count, const V3b244a0* src)
{
    V3b244a0* first = dest;

    try
    {
        for (; count > 0; --count, ++dest)
        {
            V3b244a0* p = dest;
            V3b244a0* q = p;
            V3b244a0* r;

            if (q)
            {
                *q = *src;
                r = q;
            }
            else
            {
                r = 0;
            }

            (void)r;
        }
    }
    catch (...)
    {
        for (; first != dest; ++first)
        {
        }

        __CxxThrowException_00ec7894(0, 0);
    }
}

namespace fnv_SFrondVertex {
struct Base
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    Base();
};

struct SFrondVertex_local
{
    double f0;
    double f1;
    double f2;
    double f3;
    double f4;
    double f5;
    double f6;
    double f7;
    double f8;
    double f9;
    double f10;
    double f11;
    double f12;
    double f13;
    double f14;
    double f15;
    double f16;
    double f17;
    double f18;
};

struct SFrondVertex : Base
{
    float f18;
    float f1c;
    unsigned char c20;
    float f24;
    float f28;
    float f2c;
    int i30;
    int i34;

    SFrondVertex();
};

// Default constructor: zeroes f18, f1c, c20, f24, f28, f2c, i30 and i34 after the Base constructor.
// @fnv 0x00b18970
// src: XBOX_DEBUG_PDB 0x00b18970
// pdb: SFrondVertex::SFrondVertex | FrondEngine.obj | debug, call graph, high
SFrondVertex::SFrondVertex()
{
    SFrondVertex_local local;
    f18 = 0.0f;
    f1c = 0.0f;
    c20 = 0;
    f24 = 0.0f;
    f28 = 0.0f;
    f2c = 0.0f;
    i30 = 0;
    i34 = 0;
}
}  // namespace fnv_SFrondVertex

namespace fnv_Frondengine_AllocateElementArray12Checked {
struct AllocationException
{
    unsigned int vtable;
    unsigned int reserved1;
    unsigned int reserved2;
    void __thiscall Init_00ec78f1(unsigned int* value);
};
extern unsigned int bad_alloc_std_vtable;
extern unsigned int g_kBadAllocThrowInfo;
void __stdcall __CxxThrowException_00ec7894(void* exception, void* info);
void* __cdecl FormHeap_Allocate(unsigned int bytes);

// Allocates a 12-byte-per-element array of count items, throwing AllocationException on overflow.
// @fnv 0x00b23bb0
// src: GUESS 0x00b23bb0 (confidence: high)
void* __cdecl Frondengine_AllocateElementArray12Checked(unsigned int count)
{
    if (count <= 0u)
        count = 0;
    else if (0xffffffffu / count < 12)
    {
        unsigned int empty = 0;
        AllocationException exception;
        exception.Init_00ec78f1(&empty);
        exception.vtable = (unsigned int)&bad_alloc_std_vtable;
        __CxxThrowException_00ec7894(&exception, &g_kBadAllocThrowInfo);
    }
    return FormHeap_Allocate(count * 12);
}
}  // namespace fnv_Frondengine_AllocateElementArray12Checked
