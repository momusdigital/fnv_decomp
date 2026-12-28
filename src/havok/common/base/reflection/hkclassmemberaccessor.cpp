#include "../../../../../include/hkArray.h"

// src/havok/common/base/reflection/hkclassmemberaccessor.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/base/reflection/hkclassmemberaccessor.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../include/Pair.h"

struct asPointer_Class
{
    char* m_p;
    char* __thiscall hkClassMemberAccessor_asPointer(int index);
};

// @fnv 0x00d87210
// src: XBOX_DEBUG_PDB 0x00d87210
// pdb: hkClassMemberAccessor::asPointer | hkClassMemberAccessor.obj | debug, upstream name already matches, high
// pdb params: index
char* __thiscall asPointer_Class::hkClassMemberAccessor_asPointer(int index)
{
    return m_p + index * 4;
}

// @fnv 0x00d87220
// src: XBOX_DEBUG_PDB 0x00d87220
// pdb: hkClassMemberAccessor::asCstring | hkClassMemberAccessor.obj | debug, upstream name already matches, high
// pdb params: index
char* __fastcall hkClassMemberAccessor_asCstring(char* self, int edx, int index)
{
    return *(char**)self + index * 4;
}

struct hkClassMemberAccessor_View
{
    char* __thiscall hkClassMemberAccessor_asHalf(int index);
};

// @fnv 0x00d87260
// src: XBOX_DEBUG_PDB 0x00d87260
// pdb: hkClassMemberAccessor::asHalf | hkClassMemberAccessor.obj | debug, upstream name already matches, high
// pdb params: index
char* __thiscall hkClassMemberAccessor_View::hkClassMemberAccessor_asHalf(int index)
{
    return *reinterpret_cast<char**>(this) + index * 2;
}

// @fnv 0x00d87290
// src: GUESS 0x00d87290 (confidence: medium)
const void* __fastcall Hkclassmemberaccessor_GetElementPointer8(const void* pThis, int, int index)
{
    return (const char*)(*(const char**)pThis) + index * 8;
}

struct GetEightByteElementAddress_Class
{
    void* __thiscall GetEightByteElementAddress(int arg);
};

// @fnv 0x00d872a0
// src: GUESS 0x00d872a0 (confidence: medium)
void* __thiscall GetEightByteElementAddress_Class::GetEightByteElementAddress(int arg)
{
    return (char*)*(void**)this + 8 * arg;
}

// @fnv 0x00d872c0
// src: GUESS 0x00d872c0 (confidence: medium)
int __fastcall GetShortElementAddress(int* self, int edx, int offset)
{
    int base = *self;
    return base + offset * 2;
}

struct GetElementAddress_Class
{
    int* GetElementAddress(int index);
};

// @fnv 0x00d87300
// src: GUESS 0x00d87300 (confidence: low)
int* GetElementAddress_Class::GetElementAddress(int index)
{
    return *(int**)this + index * 4;
}

// @fnv 0x00d87310
// src: GUESS 0x00d87310 (confidence: medium)
void* __fastcall Hkclassmemberaccessor_GetElementPointer48(void* self, int, int index)
{
    return (char*)*(void**)self + index * 3 * 16;
}

// @fnv 0x00d87350
// src: XBOX_DEBUG_PDB 0x00d87350
// pdb: hkClassMemberAccessor::asHomogeneousArray | hkClassMemberAccessor.obj | debug, upstream name already matches, high
// pdb params: index
int __fastcall hkClassMemberAccessor_asHomogeneousArray(int* self, int, int idx)
{
    int base = *self;
    return base + idx * 12;
}

struct IntArrayView
{
    int* data;
    int* GetElementPointer(int index);
};
// @fnv 0x00d87270
// src: GUESS 0x00d87270 (confidence: medium)
int* IntArrayView::GetElementPointer(int index)
{
    return data + index;
}

struct GetIntElementAddress_Class
{
    int* m_p;
    int* __thiscall GetIntElementAddress(int index);
};

// @fnv 0x00d87280
// src: GUESS 0x00d87280 (confidence: medium)
int* __thiscall GetIntElementAddress_Class::GetIntElementAddress(int index)
{
    return m_p + index;
}

struct GetElementPointer_Class
{
    int* data;
    int* GetElementPointer_00d872b0(int index);
};

// @fnv 0x00d872b0
// src: GUESS 0x00d872b0 (confidence: medium)
int* GetElementPointer_Class::GetElementPointer_00d872b0(int index)
{
    return &data[index];
}

struct GetElementPointer2_Class
{
    char* m_p;
    char* __thiscall GetElementPointer2(int index);
};

// @fnv 0x00d872d0
// src: GUESS 0x00d872d0 (confidence: medium)
char* __thiscall GetElementPointer2_Class::GetElementPointer2(int index)
{
    return m_p + index * 2;
}

struct CpuObject
{
    int value;
    int GetByteElementAddress(int amount);
};
// @fnv 0x00d872e0
// src: GUESS 0x00d872e0 (confidence: low)
int CpuObject::GetByteElementAddress(int amount)
{
    return value + amount;
}

struct asVariant_Class
{
    char* m_p;
    char* hkClassMemberAccessor_asVariant(int index);
};
// @fnv 0x00d87360
// src: XBOX_DEBUG_PDB 0x00d87360
// pdb: hkClassMemberAccessor::asVariant | hkClassMemberAccessor.obj | debug, upstream name already matches, high
// pdb params: index
char* asVariant_Class::hkClassMemberAccessor_asVariant(int index)
{
    return m_p + index * 8;
}

// @fnv 0x00d873d0
// src: GAMEBRYO_LIB 0x00d873d0
Pair& Pair::Imath_Vec2_int_Vec2_int(const Pair& other)
{
    a = other.a;
    b = other.b;
    return *this;
}

struct D871A0Array
{
    void* m_data;
    int m_iElementCount;
    int m_iCapacityState;
};

struct D871A0Buffer
{
    void append(const void* data, int size, int flags);
    D871A0Buffer& hkClassMemberAccessor_ctor(const D871A0Array& var, int memberName);
};

// Appends the array's data buffer with its size and flags to this buffer, then returns this buffer.
// @fnv 0x00d871a0
// src: XBOX_RETAIL_PDB 0x00d871a0
// pdb: hkClassMemberAccessor::hkClassMemberAccessor | hkClassMemberAccessor.obj | retail, call graph (shared callers), high
// pdb params: obj, mem
D871A0Buffer& D871A0Buffer::hkClassMemberAccessor_ctor(const D871A0Array& var, int memberName)
{
    append(var.m_data, var.m_iElementCount, memberName);
    return *this;
}

struct TargetClass
{
    void* ptr;
    bool* __thiscall GetIsPointerSet(bool* out);
};

// @fnv 0x00d871e0
// src: GUESS 0x00d871e0 (confidence: high)
bool* __thiscall TargetClass::GetIsPointerSet(bool* out)
{
    *out = (this->ptr != 0);
    return out;
}

typedef hkArrayBase<char> D87240Array;

// @fnv 0x00d87240
// src: GUESS 0x00d87240 (confidence: low)
template<> char& hkArrayBase<char>::GetIndexedValue_00d87240(int i)
{
    return m_data[i];
}

typedef hkArrayBase<int> D87250Array;

// @fnv 0x00d87250
// src: XBOX_PDB 0x00d87250
template<> int& hkArrayBase<int>::hkClassMemberAccessor_asReal(int i)
{
    return m_data[i];
}

struct GetFilterValueWithOffset_Class
{
    int m_uiFilterValue;
    int __thiscall GetFilterValueWithOffset(int offset);
};

// @fnv 0x00d872f0
// src: GUESS 0x00d872f0 (confidence: medium)
int __thiscall GetFilterValueWithOffset_Class::GetFilterValueWithOffset(int offset)
{
    return m_uiFilterValue + offset;
}

struct SearchObject
{
    unsigned int field00;
    int ComputeShiftedFieldValue(unsigned int arg0);
};
// @fnv 0x00d87320
// src: GUESS 0x00d87320 (confidence: low)
int SearchObject::ComputeShiftedFieldValue(unsigned int arg0)
{
    return (int)((arg0 << (6u & 31u)) + field00);
}

struct GetElementPointer48_Class
{
    char* m_p;
    char* GetElementPointer48(int index);
};

// @fnv 0x00d87330
// src: GUESS 0x00d87330 (confidence: medium)
char* GetElementPointer48_Class::GetElementPointer48(int index)
{
    return m_p + index * 0x30;
}

struct asSimpleArray_Class
{
    Pair* m_p;

    Pair* hkClassMemberAccessor_asSimpleArray(int index);
};

// @fnv 0x00d87340
// src: XBOX_DEBUG_PDB 0x00d87340
// pdb: hkClassMemberAccessor::asSimpleArray | hkClassMemberAccessor.obj | debug, upstream name already matches, high
// pdb params: index
Pair* asSimpleArray_Class::hkClassMemberAccessor_asSimpleArray(int index)
{
    return m_p + index;
}

struct GetValue_FnvCpu_FUN_CpuObject
{
    int value;
    int GetValue();
};
// @fnv 0x00d871f0
// src: GUESS 0x00d871f0 (confidence: low)
int GetValue_FnvCpu_FUN_CpuObject::GetValue()
{
    return value;
}

struct hkClassMemberAccessor
{
    void* m_data;
    void* hkClassMemberAccessor_getAddress();
};

// @fnv 0x00d87200
// src: XBOX_DEBUG_PDB 0x00d87200
// pdb: hkClassMemberAccessor::getAddress | hkClassMemberAccessor.obj | debug, upstream name already matches, high
void* hkClassMemberAccessor::hkClassMemberAccessor_getAddress()
{
    return m_data;
}

struct D87370Obj
{
    void* unk00;
    int unk04;
    int __thiscall hkClassMemberAccessor_getClassMember();
};

// @fnv 0x00d87370
// src: XBOX_DEBUG_PDB 0x00d87370
// pdb: hkClassMemberAccessor::getClassMember | hkClassMemberAccessor.obj | debug, upstream name already matches, high
int __thiscall D87370Obj::hkClassMemberAccessor_getClassMember()
{
    return unk04;
}

struct StringMemberAccessor
{
    int* values;
    int* hkClassMemberAccessor_asStringPtr(int index);
};

// @fnv 0x00d87230
// src: XBOX_DEBUG_PDB 0x00d87230
// pdb: hkClassMemberAccessor::asStringPtr | hkClassMemberAccessor.obj | debug, upstream name already matches, high
// pdb params: index
int* StringMemberAccessor::hkClassMemberAccessor_asStringPtr(int index)
{
    return values + index;
}
