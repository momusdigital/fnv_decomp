
// src/havok/common/serialize/data/dict/hkdataobjectdict.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/serialize/data/dict/hkdataobjectdict.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../../include/BSAudio.h"
#include "../../../../../../include/hkReferencedObject.h"
#include "../../../../../../include/hkThreadMemory.h"
#include "../../../../../../include/Pair.h"
#include "../../../../../../include/hkMemoryRouter.h"
#include "../../../../../../include/hkArray.h"
#include "../../../../../../include/hkBool.h"
#include "../../../../../../include/hkError.h"
#include "../../../../../../include/hkDataRefCounted.h"
#include "../../../../../../include/hkDataClassImpl.h"
#include "../../../../../../include/hkDataClassDict.h"

inline void* operator new(unsigned int, void* p)
{
    return p;
}

struct hkDataMemberInfo
{
    const char* name;
    hkDataRefCounted* referencedClass;
    int unk08;
    int unk0c;
    int type;
    int unk14;
};

struct hkDataClassMemberInfo
{
    int m_key;
    const hkDataClassDict* m_table;
    int m_uiFilterValue;
    void* m_object;
    int m_flags;
};

hkDataClassDict* __fastcall ConstructDataClassDict(hkDataClassDict* pkClass, void*, hkDataWorldDict* pkOwner,
                                                const char* pcName, int iFlags) throw();

// The base destructor is empty and inlined by 0x00dca0f0 in the game executable.
inline hkDataRefCounted::~hkDataRefCounted()
{}


__forceinline Pair::Pair() throw()
{
    *reinterpret_cast<volatile int*>(&a) = 0;
    a = 0;
    b = 0;
}

inline hkMemoryAllocator& GetSerializationHeap(hkMemoryRouter& router)
{
    return *reinterpret_cast<hkMemoryAllocator*>(router.m_heap);
}

// The legacy router view stores its heap pointer in the shared pListener slot.
inline hkMemoryAllocator& BSAudio::heap()
{
    return *reinterpret_cast<hkMemoryAllocator*>(pListener);
}

struct setClassVersion_Class
{
    void* m_p0;
    void* m_p1;
    void* m_p2;
    void* m_p3;
    void* m_p4;
    void* m_p5;
    void* m_p6;
    void* m_p7;
    void hkDataWorldDict_setClassVersion(void* klass, void* newVersion);
};

// @fnv 0x00dc72e0
// src: XBOX_DEBUG_PDB 0x00dc72e0
// pdb: hkDataWorldDict::setClassVersion | hkDataObjectDict.obj | debug, upstream name already matches, high
// pdb params: klass, newVersion
void setClassVersion_Class::hkDataWorldDict_setClassVersion(void* klass, void* newVersion)
{
    ((void**)(*(void***)klass))[5] = newVersion;
}

struct asArray_Class
{
    char m_data[0x28];
    char* ArrayOfTuplesImplementation_asArray(int idx);
};

// @fnv 0x00dc8a60
// src: XBOX_DEBUG_PDB 0x00dc8a60
// pdb: ArrayOfTuplesImplementation::asArray | hkDataObjectDict.obj | debug, upstream name already matches, high
// pdb params: idx
char* asArray_Class::ArrayOfTuplesImplementation_asArray(int idx)
{
    *(int*)((char*)this + 0x1c) = *(int*)((char*)this + 0x24) * idx;
    return (char*)this + 0xc;
}

struct Reset_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;
    int m_14;
    int m_18;
    void ResetEntries();
    void Reset();
};
// @fnv 0x00dc8fc0
void Reset_Class::Reset()
{
    m_iWordAt04 = 0;
    reinterpret_cast<Reset_Class*>(reinterpret_cast<char*>(this) + 0xc)->ResetEntries();
    m_18 = -1;
}

struct getMemberName_Class
{
    int __thiscall hkDataObjectDict_getMemberName(int it);
};

// @fnv 0x00dc9540
// src: XBOX_DEBUG_PDB 0x00dc9540
// pdb: hkDataObjectDict::getMemberName | hkDataObjectDict.obj | debug, upstream name already matches, high
// pdb params: it
int __thiscall getMemberName_Class::hkDataObjectDict_getMemberName(int it)
{
    int* p = *(int**)((char*)this + 0x10);
    return p[it * 4];
}

struct getMemberValue_Class
{
    void* m_p0;
    void* m_p4;
    void* m_p8;
    void* m_pc;
    void* m_p10;
    void hkDataObjectDict_getMemberValue(void** out, int idx);
};

// @fnv 0x00dc9550
// src: XBOX_DEBUG_PDB 0x00dc9550
// pdb: hkDataObjectDict::getMemberValue | hkDataObjectDict.obj | debug, upstream name already matches, high
// pdb params: it
void getMemberValue_Class::hkDataObjectDict_getMemberValue(void** out, int aiIndex)
{
    out[0] = this;
    void* base = *(void**)((char*)this + 0x10);
    out[1] = *(void**)((char*)base + (aiIndex << 4));
}

struct asVec_Class
{
    int* __thiscall VecArrayImplementation_asVec(int index);
};

// @fnv 0x00dc9ab0
// src: XBOX_DEBUG_PDB 0x00dc9ab0
// pdb: VecArrayImplementation::asVec | hkDataObjectDict.obj | debug, upstream name already matches, high
// pdb params: index
int* __thiscall asVec_Class::VecArrayImplementation_asVec(int index)
{
    return *(int**)((char*)this + 0xc) + *(int*)((char*)this + 0x18) * index;
}

extern int ByteArrayImplementation_vtable;

struct ConstructByteArrayImpl_Class
{
    void* m0;
    unsigned short m4;
    unsigned short m6;
    int m8;
    int m12;
    int m16;
    int m20;
    ConstructByteArrayImpl_Class();
};

// @fnv 0x00dca1c0
// src: GUESS 0x00dca1c0 (confidence: high)
ConstructByteArrayImpl_Class::ConstructByteArrayImpl_Class()
{
    m6 = 0;
    m8 = 0;
    m12 = 0;
    m16 = 0;
    m20 = 0x80000000;
    m0 = &ByteArrayImplementation_vtable;
}

struct ByteArrayImplementation
{
    int m0;
    int m4;
    int m8;
    int mc;
    void __thiscall Set(char* a, char b);
};

// @fnv 0x00dca1f0
// src: XBOX_DEBUG_PDB 0x00dca1f0
// pdb: ByteArrayImplementation::setInt | hkDataObjectDict.obj | debug, vtable slot, medium
// pdb params: i, val
void __thiscall ByteArrayImplementation::Set(char* pcBuffer, char cValue)
{
    pcBuffer[mc] = cValue;
}

struct RealArrayImplementation_View
{
    float* SetFloatAt(int index, float value);
};

// @fnv 0x00dca5d0
// src: XBOX_DEBUG_PDB 0x00dca5d0
// pdb: RealArrayImplementation::setReal | hkDataObjectDict.obj | debug, vtable slot, medium
// pdb params: i, val
float* RealArrayImplementation_View::SetFloatAt(int index, float value)
{
    float* p = *(float**)((char*)this + 0xc);
    p[index] = value;
    return p;
}


// @fnv 0x00dcad80
int hkDataClassDict::getNumMembers() const
{
    const hkDataClassDict* node = m_parent;
    int count = this->count;
    while (node)
    {
        count += node->count;
        node = node->m_parent;
    }
    return count;
}

struct GetObjectImplementation_Class
{
    int* m_p;
    void GetObjectImplementation(int* p);
};
// @fnv 0x00dcb0d0
// src: GUESS 0x00dcb0d0 (confidence: medium)
void __thiscall GetObjectImplementation_Class::GetObjectImplementation(int* pOut)
{
    *pOut = (int)this;
    pOut[1] = 0;
}

struct StructArrayImplementation_Object_isValid_Class
{
    int __thiscall StructArrayImplementation_Object_isValid(int);
};

// @fnv 0x00dcb170
// src: XBOX_PDB 0x00dcb170
int __thiscall StructArrayImplementation_Object_isValid_Class::StructArrayImplementation_Object_isValid(int a)
{
    int* p = *(int**)((char*)this + 0xc);
    int r = 0;
    r = a < *(p + 4);
    return r;
}

struct find_Class
{
    int __thiscall StructArrayImplementation__find(int);
};

struct swizzleObjectMember_Class
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int __thiscall StructArrayImplementation_swizzleObjectMember(int);
};

// @fnv 0x00dcb490
// src: XBOX_RETAIL_PDB 0x00dcb490
// pdb: StructArrayImplementation::swizzleObjectMember | hkDataObjectDict.obj | retail, upstream name already matches, high
// pdb params: name
int __thiscall swizzleObjectMember_Class::StructArrayImplementation_swizzleObjectMember(int name)
{
    int i = ((find_Class*)this)->StructArrayImplementation__find(name);
    return ((int*)m_0c)[i * 2 + 1];
}

// @fnv 0x00dc72f0
// src: HAVOK_LIB 0x00dc72f0
void __stdcall hkDataWorldDict_getType(int* p)
{
    *p = 1;
}

struct hkDataObjectDict_isValid_Class
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    char hkDataObjectDict_isValid(int a);
};
// @fnv 0x00dc9530
// src: HAVOK_LIB 0x00dc9530
char hkDataObjectDict_isValid_Class::hkDataObjectDict_isValid(int a)
{
    return a < m_14 ? 1 : 0;
}

struct RealArrayImplementation
{
    float* m_p0;
    float* m_p4;
    float* m_p8;
    float* m_pc;
    float RealArrayImplementation_asReal(int i);
};

// @fnv 0x00dca5c0
// src: XBOX_DEBUG_PDB 0x00dca5c0
// pdb: RealArrayImplementation::asReal | hkDataObjectDict.obj | debug, upstream name already matches, high
// pdb params: i
float RealArrayImplementation::RealArrayImplementation_asReal(int i)
{
    return m_pc[i];
}


// @fnv 0x00dc8e50
// pdb: hkDataClassDict::getMemberInfoByIndex | hkDataObjectDict.obj | retail, object-file run extension, low
// pdb note: debug build links it to hkDataClassDict::getMemberInfoByName
// pdb params: memberIndex
// pdb locals: assertBuf, ostr
hkDataMemberInfo* hkDataClassDict::FindEntry(const char* value)
{
    hkDataClassDict* dict = this;
    while (dict)
    {
        int count = dict->count;
        for (int i = 0; i < count; ++i)
        {
            if (dict->members[i].name == value)
                return dict->members + i;
        }
        dict = dict->m_parent;
    }
    return 0;
}

struct IntArrayImplementation_View
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    __int64* m_iThirdValue;
    __int64 __thiscall IntArrayImplementation_asInt64(int i);
};

// @fnv 0x00dca2b0
// src: XBOX_DEBUG_PDB 0x00dca2b0
// pdb: IntArrayImplementation::asInt64 | hkDataObjectDict.obj | debug, upstream name already matches, high
// pdb params: i
__int64 IntArrayImplementation_View::IntArrayImplementation_asInt64(int i)
{
    return m_iThirdValue[i];
}

struct SetPair_Class
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void SetPair(void** out, int value);
};

// @fnv 0x00dcb0c0
void SetPair_Class::SetPair(void** out, int value)
{
    out[0] = this;
    out[1] = (void*)value;
}

struct StructArrayImplementation_Object_Elem
{
    void* m0;
    void* m4;
};

struct getMemberName_Inner
{
    void* m0;
    void* m4;
    void* m8;
    StructArrayImplementation_Object_Elem* m_data;
};

struct getMemberName_Class_00dcb190
{
    void* m0;
    void* m4;
    void* m8;
    getMemberName_Inner* m_iThirdValue;
    void* __thiscall StructArrayImplementation_Object_getMemberName(int it);
};

// Returns the m0 pointer of the element at the given index in the inner object's m_data array.
// @fnv 0x00dcb190
// src: XBOX_DEBUG_PDB 0x00dcb190
// pdb: StructArrayImplementation::Object::getMemberName | hkDataObjectDict.obj | debug, upstream name already matches, high
// pdb params: it
void* getMemberName_Class_00dcb190::StructArrayImplementation_Object_getMemberName(int it)
{
    return m_iThirdValue->m_data[it].m0;
}

struct ArrayOfTuplesImplementation_View_clear_VTable
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void(__thiscall* m_8)(void*);
};

struct ArrayOfTuplesImplementation_View_clear_Intermediate
{
    char m_00[0x20];
    void* m_20;
};

struct ArrayOfTuplesImplementation_View_clear_Class
{
    char m_00[0x0C];
    ArrayOfTuplesImplementation_View_clear_Intermediate* m_0C;
    void ArrayOfTuplesImplementation_View_clear();
};

// @fnv 0x00dc6fd0
// src: XBOX_PDB 0x00dc6fd0
void ArrayOfTuplesImplementation_View_clear_Class::ArrayOfTuplesImplementation_View_clear()
{
    void* object = m_0C->m_20;
    ArrayOfTuplesImplementation_View_clear_VTable* vtable = *(ArrayOfTuplesImplementation_View_clear_VTable**)object;
    vtable->m_8(object);
}

struct ArrayOfTuplesImplementation_View_Stream
{
    virtual void f0()
    {}
    virtual void f1()
    {}
    virtual void f2()
    {}
    virtual void f3()
    {}
    virtual void f4()
    {}
    virtual void f5()
    {}
    virtual void f6()
    {}
    virtual void f7()
    {}
    virtual void f8()
    {}
    virtual void f9()
    {}
    virtual void f10()
    {}
    virtual void f11()
    {}
    virtual void f12()
    {}
    virtual void f13()
    {}
    virtual void f14()
    {}
    virtual void f15()
    {}
    virtual void f16()
    {}
    virtual void call(void*, unsigned char)
    {}
};

struct ArrayOfTuplesImplementation_View_Wrapper
{
    void* m00;
    void* m04;
    void* m08;
    void* m0c;
    void* m10;
    void* m14;
    void* m18;
    void* m1c;
    ArrayOfTuplesImplementation_View_Stream* m20;
};

struct ArrayOfTuplesImplementation_View
{
    void* m00;
    void* m04;
    void* m08;
    ArrayOfTuplesImplementation_View_Wrapper* m0c;
    unsigned char* m10;

    void ArrayOfTuplesImplementation_View_setAll(const unsigned char* v, int n);
};

// @fnv 0x00dc6ff0
// src: XBOX_RETAIL_PDB 0x00dc6ff0
// pdb: ArrayOfTuplesImplementation::View::setAll | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: v, n
void ArrayOfTuplesImplementation_View::ArrayOfTuplesImplementation_View_setAll(const unsigned char* v, int n)
{
    for (int i = 0; i < n; ++i)
        m0c->m20->call(m10 + i, v[i]);
}

struct ArrayOfTuplesImplementation_View_Target
{
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual void v6() = 0;
    virtual void v7() = 0;
    virtual void v8() = 0;
    virtual void v9() = 0;
    virtual void va() = 0;
    virtual void vb() = 0;
    virtual void vc() = 0;
    virtual void setAll_virtual(unsigned char* p, float value) = 0;
};

struct ArrayOfTuplesImplementation_View_Holder
{
    void* m00;
    void* m04;
    void* m08;
    void* m0c;
    void* m10;
    void* m14;
    void* m18;
    void* m1c;
    ArrayOfTuplesImplementation_View_Target* m20;
};

struct ArrayOfTuplesImplementation_View_View
{
    void* m00;
    void* m04;
    void* m08;
    ArrayOfTuplesImplementation_View_Holder* m0c;
    unsigned char* m10;

    void __thiscall setAll(float* v, int n);
};

// @fnv 0x00dc7030
// src: XBOX_RETAIL_PDB 0x00dc7030
// pdb: ArrayOfTuplesImplementation::View::setAll | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: v, n
void ArrayOfTuplesImplementation_View_View::setAll(float* v, int n)
{
    for (int i = 0; i < n; ++i)
    {
        m0c->m20->setAll_virtual(m10 + i, v[i]);
    }
}

struct ArrayOfTuplesImplementation_View_asVec_target
{
    virtual void ArrayOfTuplesImplementation_View_asVec_v0() = 0;
    virtual void ArrayOfTuplesImplementation_View_asVec_v1() = 0;
    virtual void ArrayOfTuplesImplementation_View_asVec_v2() = 0;
    virtual void ArrayOfTuplesImplementation_View_asVec_v3() = 0;
    virtual void ArrayOfTuplesImplementation_View_asVec_v4() = 0;
    virtual void ArrayOfTuplesImplementation_View_asVec_v5() = 0;
    virtual void ArrayOfTuplesImplementation_View_asVec_v6() = 0;
    virtual void ArrayOfTuplesImplementation_View_asVec_v7() = 0;
    virtual void* ArrayOfTuplesImplementation_View_asVec_v8(int) = 0;
};

struct ArrayOfTuplesImplementation_View_asVec_holder
{
    void* m_00;
    void* m_04;
    void* m_08;
    void* m_0c;
    void* m_10;
    void* m_14;
    void* m_18;
    void* m_1c;
    ArrayOfTuplesImplementation_View_asVec_target* m_20;
};

struct ArrayOfTuplesImplementation_View_asVec_Class
{
    void* m_00;
    int m_04;
    void* m_08;
    ArrayOfTuplesImplementation_View_asVec_holder* m_0c;
    int m_10;

    void* ArrayOfTuplesImplementation_View_asVec(int a);
};

// @fnv 0x00dc7070
// src: XBOX_PDB 0x00dc7070
void* ArrayOfTuplesImplementation_View_asVec_Class::ArrayOfTuplesImplementation_View_asVec(int aiOffset)
{
    return m_0c->m_20->ArrayOfTuplesImplementation_View_asVec_v8(m_10 + aiOffset);
}

struct InvokeTargetMethod_vtable
{
    void* m_slots[10];
};

struct InvokeTargetMethod_target
{
    InvokeTargetMethod_vtable* m_ppVirtualMethodTable;
};

struct InvokeTargetMethod_wrapper
{
    void* m_00;
    void* m_04;
    void* m_08;
    void* m_0c;
    void* m_10;
    void* m_14;
    void* m_18;
    void* m_1c;
    InvokeTargetMethod_target* m_20;
};

struct InvokeTargetMethod_Class
{
    void* m_00;
    void* m_04;
    void* m_08;
    InvokeTargetMethod_wrapper* m_0c;
    int m_10;
    void __thiscall InvokeTargetMethod(int a, int b);
};

typedef void(__thiscall* InvokeTargetMethod_call)(void*, int, int);

// @fnv 0x00dc7090
void __thiscall InvokeTargetMethod_Class::InvokeTargetMethod(int aiOffset, int b)
{
    InvokeTargetMethod_call fn = reinterpret_cast<InvokeTargetMethod_call>(reinterpret_cast<void**>(m_0c->m_20->m_ppVirtualMethodTable)[9]);

    fn(m_0c->m_20, m_10 + aiOffset, b);
}

struct ForwardElementAtOffset_Virtual
{
    virtual void F0() = 0;
    virtual void F1() = 0;
    virtual void F2() = 0;
    virtual void F3() = 0;
    virtual void F4() = 0;
    virtual void F5() = 0;
    virtual void F6() = 0;
    virtual void F7() = 0;
    virtual void F8() = 0;
    virtual void F9() = 0;
    virtual void F10() = 0;
    virtual void Call(int value, void* data) = 0;
};

struct ForwardElementAtOffset_Intermediate
{
    char m_00[0x20];
    ForwardElementAtOffset_Virtual* m_20;
};

struct ForwardElementAtOffset_Class
{
    char m_00[0x0c];
    ForwardElementAtOffset_Intermediate* m_0c;
    int m_10;

    void __thiscall CallAtOffset(int offset, void* data);
};

// Forwards the sum of m_10 and offset, with data, to the Call method of the object reached through m_0c->m_20.
// @fnv 0x00dc70e0
// src: GUESS 0x00dc70e0 (confidence: low)
void __thiscall ForwardElementAtOffset_Class::CallAtOffset(int offset, void* data)
{
    m_0c->m_20->Call(m_10 + offset, data);
}

struct GetVirtualResult_Target
{
    virtual void f0() = 0;
    virtual void f1() = 0;
    virtual void f2() = 0;
    virtual void f3() = 0;
    virtual void f4() = 0;
    virtual void f5() = 0;
    virtual void f6() = 0;
    virtual void f7() = 0;
    virtual void f8() = 0;
    virtual void f9() = 0;
    virtual void f10() = 0;
    virtual void f11() = 0;
    virtual int GetVirtualResult_virtual(int) = 0;
};

struct GetVirtualResult_Intermediate
{
    void* m_00;
    void* m_04;
    void* m_08;
    void* m_0c;
    void* m_10;
    void* m_14;
    void* m_18;
    void* m_1c;
    GetVirtualResult_Target* m_20;
};

struct GetVirtualResult_Class
{
    void* m_00;
    void* m_04;
    void* m_08;
    GetVirtualResult_Intermediate* m_0c;
    int m_10;
    int GetVirtualResult(int a);
};

// @fnv 0x00dc7110
int GetVirtualResult_Class::GetVirtualResult(int aiOffset)
{
    return m_0c->m_20->GetVirtualResult_virtual(m_10 + aiOffset);
}

struct ArrayOfTuplesImplementation_View_setInt_callee
{
    virtual void f00() = 0;
    virtual void f01() = 0;
    virtual void f02() = 0;
    virtual void f03() = 0;
    virtual void f04() = 0;
    virtual void f05() = 0;
    virtual void f06() = 0;
    virtual void f07() = 0;
    virtual void f08() = 0;
    virtual void f09() = 0;
    virtual void f10() = 0;
    virtual void f11() = 0;
    virtual void f12() = 0;
    virtual void f13() = 0;
    virtual void f14() = 0;
    virtual void f15() = 0;
    virtual void f16() = 0;
    virtual int ArrayOfTuplesImplementation_View_setInt(int, int) = 0;
};

struct ArrayOfTuplesImplementation_View_setInt_middle
{
    char m_ucUnknownByte[0x20];
    ArrayOfTuplesImplementation_View_setInt_callee* m_callee;
};

struct ArrayOfTuplesImplementation_View_setInt_Class
{
    char m_ucUnknownByte[0x0c];
    ArrayOfTuplesImplementation_View_setInt_middle* m_middle;
    int m_uiFilterValue;

    int __thiscall ArrayOfTuplesImplementation_View_setInt(int a, int b);
};

// @fnv 0x00dc7180
// src: XBOX_PDB 0x00dc7180
int __thiscall ArrayOfTuplesImplementation_View_setInt_Class::ArrayOfTuplesImplementation_View_setInt(int aiOffset, int b)
{
    return m_middle->m_callee->ArrayOfTuplesImplementation_View_setInt(m_uiFilterValue + aiOffset, b);
}

struct GetOffsetValue_target
{
    virtual void m00() = 0;
    virtual void m04() = 0;
    virtual void m08() = 0;
    virtual void m0c() = 0;
    virtual void m10() = 0;
    virtual void m14() = 0;
    virtual void m18() = 0;
    virtual void m1c() = 0;
    virtual void m20() = 0;
    virtual void m24(int) = 0;
    virtual void m28() = 0;
    virtual void m2c() = 0;
    virtual void m30() = 0;
    virtual void m34() = 0;
    virtual void m38() = 0;
    virtual void m3c() = 0;
    virtual void m40() = 0;
    virtual void m44() = 0;
    virtual int m48(int) = 0;
};

struct GetOffsetValue_inner
{
    void* m00;
    void* m04;
    void* m08;
    void* m0c;
    void* m10;
    void* m14;
    void* m18;
    void* m1c;
    GetOffsetValue_target* m20;
};

struct GetOffsetValue_Class
{
    void* m00;
    void* m04;
    void* m08;
    GetOffsetValue_inner* m0c;
    int m10;
    int __thiscall GetOffsetValue(int);
};

// @fnv 0x00dc71b0
int __thiscall GetOffsetValue_Class::GetOffsetValue(int aiOffset)
{
    return m0c->m20->m48(m10 + aiOffset);
}

struct ArrayOfTuplesImplementation_View_setObject_VirtualBase
{
// @fnv 0x00dc7220
    virtual void ArrayOfTuplesImplementation_View_setObject_v00()
    {}
    virtual void ArrayOfTuplesImplementation_View_setObject_v01()
    {}
    virtual void ArrayOfTuplesImplementation_View_setObject_v02()
    {}
    virtual void ArrayOfTuplesImplementation_View_setObject_v03()
    {}
    virtual void ArrayOfTuplesImplementation_View_setObject_v04()
    {}
    virtual void ArrayOfTuplesImplementation_View_setObject_v05()
    {}
    virtual void ArrayOfTuplesImplementation_View_setObject_v06()
    {}
    virtual void ArrayOfTuplesImplementation_View_setObject_v07()
    {}
    virtual void ArrayOfTuplesImplementation_View_setObject_v08()
    {}
    virtual void ArrayOfTuplesImplementation_View_setObject_v09()
    {}
    virtual void ArrayOfTuplesImplementation_View_setObject_v10()
    {}
    virtual void ArrayOfTuplesImplementation_View_setObject_v11()
    {}
    virtual void ArrayOfTuplesImplementation_View_setObject_v12()
    {}
    virtual void ArrayOfTuplesImplementation_View_setObject_v13()
    {}
    virtual void ArrayOfTuplesImplementation_View_setObject_v14()
    {}
    virtual void ArrayOfTuplesImplementation_View_setObject_v15()
    {}
    virtual void ArrayOfTuplesImplementation_View_setObject_v16()
    {}
    virtual void ArrayOfTuplesImplementation_View_setObject_v17()
    {}
    virtual void ArrayOfTuplesImplementation_View_setObject_v18()
    {}
    virtual void ArrayOfTuplesImplementation_View_setObject_v19()
    {}
    virtual void ArrayOfTuplesImplementation_View_setObject_v20()
    {}
};

struct ArrayOfTuplesImplementation_View_setObject_Virtual : ArrayOfTuplesImplementation_View_setObject_VirtualBase
{
    virtual void ArrayOfTuplesImplementation_View_setObject_virtual(int, int)
    {}
};

struct ArrayOfTuplesImplementation_View_setObject_Holder
{
    void* m_00;
    void* m_04;
    void* m_08;
    void* m_0c;
    void* m_10;
    void* m_14;
    void* m_18;
    void* m_1c;
    ArrayOfTuplesImplementation_View_setObject_Virtual* m_20;
};

struct ArrayOfTuplesImplementation_View_setObject_Class
{
    void* m_00;
    void* m_04;
    void* m_08;
    ArrayOfTuplesImplementation_View_setObject_Holder* m_0c;
    int m_10;

    void ArrayOfTuplesImplementation_View_setObject(int a, int b);
};

// src: XBOX_PDB 0x00dc7220
void ArrayOfTuplesImplementation_View_setObject_Class::ArrayOfTuplesImplementation_View_setObject(int a, int b)
{
    m_0c->m_20->ArrayOfTuplesImplementation_View_setObject_virtual(m_10 + a, b);
}

struct DispatchOffsetCall_virtual
{
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual void v6() = 0;
    virtual void v7() = 0;
    virtual void v8() = 0;
    virtual void v9() = 0;
    virtual void v10() = 0;
    virtual void v11() = 0;
    virtual void v12() = 0;
    virtual void v13() = 0;
    virtual void v14() = 0;
    virtual void v15() = 0;
    virtual void v16() = 0;
    virtual void v17() = 0;
    virtual void v18() = 0;
    virtual void v19() = 0;
    virtual void v20() = 0;
    virtual void v21() = 0;
    virtual void v22() = 0;
    virtual void DispatchOffsetCall_virtual_call(int, int) = 0;
};

struct DispatchOffsetCall_manager
{
    void* m_00;
    void* m_04;
    void* m_08;
    void* m_0c;
    void* m_10;
    void* m_14;
    void* m_18;
    void* m_1c;
    DispatchOffsetCall_virtual* m_20;
};

struct DispatchOffsetCall_Class
{
    void* m_00;
    void* m_04;
    void* m_08;
    DispatchOffsetCall_manager* m_0c;
    int m_10;
    void __thiscall DispatchOffsetCall(int, int);
};

// Forwards m_10 + a and b to the virtual call on m_0c->m_20.
// @fnv 0x00dc7270
void __thiscall DispatchOffsetCall_Class::DispatchOffsetCall(int aiOffset, int b)
{
    m_0c->m_20->DispatchOffsetCall_virtual_call(m_10 + aiOffset, b);
}

struct Receiver
{
    void ApplyEntrySound(void* pArg);
};

struct hkDataWorldDict_data
{
    char m_00[0x2c];
    void* m_2c;
};

struct hkDataWorldDict_View
{
    char m_00[8];
    hkDataWorldDict_data* m_08;

    void* __thiscall ForwardToReceiver(Receiver* m_pReceiver);
};

// @fnv 0x00dc72a0
// src: XBOX_RETAIL_PDB 0x00dc72a0
// pdb: hkDataWorldDict::getContents | hkDataObjectDict.obj | retail, vtable slot, high
void* hkDataWorldDict_View::ForwardToReceiver(Receiver* m_pReceiver)
{
    m_pReceiver->ApplyEntrySound(m_08->m_2c);
    return m_pReceiver;
}

namespace fnv_findObject {
struct Receiver
{
    void ApplyEntrySound(void* pArg);
};

// @fnv 0x00dc72c0
// src: XBOX_RETAIL_PDB 0x00dc72c0
// pdb: hkDataWorldDict::findObject | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: handle
void* __stdcall DispatchToReceiver(void* pObject, void** pValue)
{
    Receiver* m_pReceiver = static_cast<Receiver*>(pObject);
    m_pReceiver->ApplyEntrySound(*pValue);
    return pObject;
}
}  // namespace fnv_findObject

// UpdateObjectKeyMapping placeholder: __thiscall member taking two pointer args (ret 8)
struct UpdateObjectKeyMapping_Class
{
    void UpdateObjectKeyMapping(void* a, void* b);
};

// Stand-in for the refcounted object at [edi+8] with virtual dtor (vtable slot 0)
struct hkDataWorldDict_RefCounted
{
    virtual void setClassParent_vtbl0(int);
    int m_auiShapeKeys;       // +0x4
    int m_refcount;  // +0x8
};

// Object whose vtable slot at +0x10 is called with no args, returns a pointer
struct hkDataWorldDict_VtblObj
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void* get();  // +0x10
};

struct setClassParent_Class
{
    void AssignRefCountedSlot(void** klass, void** parent);
};

// Increments the new reference's count, releases the old one at offset 0x18, stores the new pointer, then calls UpdateObjectKeyMapping with the object's get() result.
// @fnv 0x00dc7cc0
// src: XBOX_RETAIL_PDB 0x00dc7cc0
// pdb: hkDataWorldDict::setClassParent | hkDataObjectDict.obj | retail, object-file gap fill, high
// pdb params: klass, parent
void setClassParent_Class::AssignRefCountedSlot(void** klass, void** parent)
{
    hkDataWorldDict_VtblObj* obj = *(hkDataWorldDict_VtblObj**)klass;
    void* result = obj->get();

    hkDataWorldDict_RefCounted** ppRefSlot = (hkDataWorldDict_RefCounted**)((char*)*(void**)klass + 0x18);
    hkDataWorldDict_RefCounted* newRef = *(hkDataWorldDict_RefCounted**)parent;

    if (newRef)
        newRef->m_refcount++;

    hkDataWorldDict_RefCounted* old = *ppRefSlot;
    if (old)
    {
        if (--old->m_refcount == 0)
            old->setClassParent_vtbl0(1);
    }
    *ppRefSlot = newRef;

    UpdateObjectKeyMapping_Class* self = *(UpdateObjectKeyMapping_Class**)((char*)this + 8);
    self->UpdateObjectKeyMapping(result, *(void**)klass);
}

struct ArrayOfTuplesImplementation_vt
{
    virtual void v0();
    virtual int v1();
};
struct ArrayOfTuplesImplementation
{
    void* m0;
    void* m4;
    void* m8;
    void* mc;
    void* m10;
    void* m14;
    void* m18;
    void* m1c;
    ArrayOfTuplesImplementation_vt* m20;
    int __thiscall getType();
};
// @fnv 0x00dc89d0
// src: XBOX_RETAIL_PDB 0x00dc89d0
// pdb: ArrayOfTuplesImplementation::getType | hkDataObjectDict.obj | retail, vtable slot, high
int ArrayOfTuplesImplementation::getType()
{
    return ((ArrayOfTuplesImplementation_vt*)m20)->v1() | 0x20;
}

struct ArrayOfTuplesImplementation_reserve_Array
{
    virtual void ArrayOfTuplesImplementation_reserve_0() = 0;
    virtual void ArrayOfTuplesImplementation_reserve_1() = 0;
    virtual void ArrayOfTuplesImplementation_reserve_2() = 0;
    virtual void ArrayOfTuplesImplementation_reserve(int value) = 0;
};

struct ArrayOfTuplesImplementation_reserve_Class
{
    char m_00[0x20];
    ArrayOfTuplesImplementation_reserve_Array* m_p20;
    int m_24;

    void ArrayOfTuplesImplementation_reserve(int value);
};

// @fnv 0x00dc8a00
// src: XBOX_PDB 0x00dc8a00
void ArrayOfTuplesImplementation_reserve_Class::ArrayOfTuplesImplementation_reserve(int value)
{
    m_p20->ArrayOfTuplesImplementation_reserve(m_24 * value);
}

struct ArrayOfTuplesImplementation_setSize_impl
{
    virtual void ArrayOfTuplesImplementation_setSize_0();
    virtual void ArrayOfTuplesImplementation_setSize_1();
    virtual void ArrayOfTuplesImplementation_setSize_2();
    virtual void ArrayOfTuplesImplementation_setSize_3();
    virtual void ArrayOfTuplesImplementation_setSize_4(int value);
};

struct ArrayOfTuplesImplementation_setSize_Class
{
    void* m_00;
    void* m_04;
    void* m_08;
    void* m_0c;
    void* m_10;
    void* m_14;
    void* m_18;
    void* m_1c;
    ArrayOfTuplesImplementation_setSize_impl* m_20;
    int m_24;

    void ArrayOfTuplesImplementation_setSize(int value);
};

// @fnv 0x00dc8a20
// src: XBOX_PDB 0x00dc8a20
void ArrayOfTuplesImplementation_setSize_Class::ArrayOfTuplesImplementation_setSize(int value)
{
    m_20->ArrayOfTuplesImplementation_setSize_4(value * m_24);
}

struct ArrayOfTuplesImplementation_Inner
{
    int m0;
    int m4;
    int m8;
    int mc;
    int m10;
    int m14;
    int m18;
    int m1c;
    int m20;
    int m24;
    int m28;
    int m2c;
    virtual int ArrayOfTuplesImplementation_getSize();
    virtual int getSize_b();
    virtual int getSize_c();
    virtual int getSize_d();
    virtual int getSize_e();
    virtual int getSize_f();
};

struct getSize_Class
{
    char m_data[0x20];
    ArrayOfTuplesImplementation_Inner* m_p20;
    int m_24;
    int ArrayOfTuplesImplementation_getSize();
};

// @fnv 0x00dc8a40
// src: XBOX_RETAIL_PDB 0x00dc8a40
// pdb: ArrayOfTuplesImplementation::getSize | hkDataObjectDict.obj | retail, upstream name already matches, high
int getSize_Class::ArrayOfTuplesImplementation_getSize()
{
    int r = m_p20->getSize_f();
    return r / m_24;
}

struct hkDataRefCounted_Allocator
{
    virtual void ScalarDeletingDestructor_0() = 0;
    virtual void ScalarDeletingDestructor_1() = 0;
    virtual void ScalarDeletingDestructor_Deallocate(void* object, unsigned short size) = 0;
};

struct hkDataRefCounted_Router
{
    void* m_p0;
    void* m_p4;
    void* m_p8;
    void* m_pc;
    hkDataRefCounted_Allocator* m_pThreadAllocator;
};

hkDataRefCounted_Router* _D1A0E0GetMemoryRouter();

struct ScalarDeletingDestructor_Class
{
    void* m_p0;
    unsigned short m_iElementCount;

    void __thiscall hkDataObjectDict_View();
    unsigned long* __thiscall ScalarDeletingDestructor(unsigned long flags);
};

// @fnv 0x00dc9a20
// src: EXE 0x00dc9a20
// pdb: hkDataObjectDict::`scalar deleting destructor' | hkDataObjectDict.obj | retail, vtable slot, high
unsigned long* __thiscall ScalarDeletingDestructor_Class::ScalarDeletingDestructor(unsigned long flags)
{
    hkDataObjectDict_View();

    if (flags & 1)
    {
        hkDataRefCounted_Router* router = _D1A0E0GetMemoryRouter();
        router->m_pThreadAllocator->ScalarDeletingDestructor_Deallocate(this, m_iElementCount);
    }

    return reinterpret_cast<unsigned long*>(this);
}

struct setVec_Class
{
    char m_000[0x0c];
    float* m_p0c;
    char m_010[0x08];
    int m_18;

    void __thiscall CopyRow(int multiplier, const float* source);
};

// Copies m_18 floats from source into the row at index multiplier of the float array m_p0c.
// @fnv 0x00dc9ad0
// src: XBOX_DEBUG_PDB 0x00dc9ad0
// pdb: VecArrayImplementation::setVec | hkDataObjectDict.obj | debug, vtable slot, medium
// pdb params: index, val
void __thiscall setVec_Class::CopyRow(int aiRowIndex, const float* source)
{
    for (int i = 0; i < m_18; ++i)
        m_p0c[aiRowIndex * m_18 + i] = source[i];
}

namespace fnv_reserve {
void* __cdecl _D1A0E0GetMemoryRouter();
void __cdecl hkArrayUtil_reserve(void* mem, void* array, int numElem, int sizeElem);

// pdb: structure VecArrayImplementation, size 0x1c, bases: hkDataArrayImpl, 2 members
struct VecArrayImplementation
{
    void reserve(int n);
};

// Ensures the array's capacity (low 30 bits of the third int at offset 0xc) is at least elementSize*n, doubling or growing it via the memory router's allocator.
// @fnv 0x00dc9b20
// src: XBOX_RETAIL_PDB 0x00dc9b20
// pdb: VecArrayImplementation::reserve | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: n
void VecArrayImplementation::reserve(int n)
{
    int size = *(int*)((char*)this + 0x18) * n;
    int* p = (int*)((char*)this + 0xc);
    void* router = _D1A0E0GetMemoryRouter();
    void* alloc = *(void**)((char*)router + 0x10);
    int cap = p[2] & 0x3fffffff;
    if (cap < size)
    {
        cap += cap;
        if (size >= cap)
            cap = size;
        hkArrayUtil_reserve(alloc, p, cap, 4);
    }
}
}  // namespace fnv_reserve

namespace fnv_setSize {
struct VecArrayImplementation
{
    void* m_data;         // +0x0
    int m_iElementCount;           // +0x4
    int m_pRayCursor;       // +0x8
    int m_flags;          // +0xc
    void* m_p0;           // +0x10
    void* m_p4;           // +0x14
    int m_iElementIndex;  // +0x18
    void Resize(int count);
};

void* __cdecl _D1A0E0GetMemoryRouter();
void __cdecl hkArrayUtil_reserve(void* mem, void* array, int numElem, int sizeElem);

// @fnv 0x00dc9b60
// src: XBOX_RETAIL_PDB 0x00dc9b60
// pdb: VecArrayImplementation::setSize | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: n
void VecArrayImplementation::Resize(int count)
{
    int total = m_iElementIndex * count;
    int* base = (int*)((char*)this + 0xc);
    void* router = _D1A0E0GetMemoryRouter();
    void* allocator = *(void**)((char*)router + 0x10);
    int cap = base[2] & 0x3fffffff;
    if (cap < total)
    {
        int newcap = cap + cap;
        if (total >= newcap)
            newcap = total;
        hkArrayUtil_reserve(allocator, base, newcap, 4);
    }
    int oldsize = base[1];
    int* data = (int*)base[0];
    int diff = total - oldsize;
    int* dst = data + oldsize;
    if (diff > 0)
    {
        int zero = 0;
        int n = diff;
        while (n--)
            *dst++ = zero;
    }
    base[1] = total;
}
}  // namespace fnv_setSize

namespace fnv_reserve_00dc9cd0 {
void* __cdecl _D1A0E0GetMemoryRouter();
void __cdecl hkArrayUtil_reserve(void* mem, void* array, int numElem, int sizeElem);

struct BasicArrayImplementation_unsigned_char_1
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;
    int m_14;
    void BasicArrayImplementation_unsigned_char_1_reserve(int n);
};

// Grows the array at offset 0xc to hold at least count elements, doubling capacity or using count, via the memory router's allocator.
// @fnv 0x00dc9cd0
// src: XBOX_RETAIL_PDB 0x00dc9cd0
// pdb: BasicArrayImplementation<unsigned char,1>::reserve | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: n
void BasicArrayImplementation_unsigned_char_1::BasicArrayImplementation_unsigned_char_1_reserve(int n)
{
    int* arr = (int*)((char*)this + 0xc);
    void* router = _D1A0E0GetMemoryRouter();
    int alloc = *(int*)((char*)router + 0x10);
    int cap = arr[2] & 0x3fffffff;
    if (cap < n)
    {
        int newcap = cap * 2;
        if (n >= newcap)
            newcap = n;
        hkArrayUtil_reserve((void*)alloc, arr, newcap, 1);
    }
}
}  // namespace fnv_reserve_00dc9cd0

namespace fnv_reserve_00dc9d70 {
void* __cdecl _D1A0E0GetMemoryRouter();
void __cdecl hkArrayUtil_reserve(void* mem, void* array, int numElem, int sizeElem);

struct BasicArrayImplementation___int64_2
{
    int m_00;
    int m_04;
    int m_08;
    int m_iThirdValue;
    int m_10;
    int m_14;
    void BasicArrayImplementation_int64_2_reserve(int n);
};

// Grows the array at offset 0xc to hold newCap elements, doubling the current capacity unless newCap is smaller, then reallocates via the memory router.
// @fnv 0x00dc9d70
// src: XBOX_RETAIL_PDB 0x00dc9d70
// pdb: BasicArrayImplementation<__int64,2>::reserve | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: n
void BasicArrayImplementation___int64_2::BasicArrayImplementation_int64_2_reserve(int n)
{
    int* arr = (int*)((char*)this + 0xc);
    void* router = _D1A0E0GetMemoryRouter();
    void* alloc = *(void**)((char*)router + 0x10);
    int cap = arr[2] & 0x3fffffff;
    if (cap < n)
    {
        int iDoubledCapacity = cap + cap;
        if (!(n < iDoubledCapacity))
            cap = n;
        else
            cap = iDoubledCapacity;
        hkArrayUtil_reserve(alloc, arr, cap, 8);
    }
}
}  // namespace fnv_reserve_00dc9d70

struct hkDataArrayImpl
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int* m_iThirdValue;
    int __thiscall asObject(int i);
};

// @fnv 0x00dca080
// src: XBOX_RETAIL_PDB 0x00dca080
int __thiscall hkDataArrayImpl::asObject(int i)
{
    return m_iThirdValue[i];
}

extern int IntArrayImplementation_vtable;
struct ConstructIntArrayImpl_Class
{
    int m0;
    unsigned short m4;
    unsigned short m6;
    int m8;
    int mc;
    int m10;
    int m14;
    ConstructIntArrayImpl_Class();
};
// @fnv 0x00dca260
// src: GUESS 0x00dca260 (confidence: high)
ConstructIntArrayImpl_Class::ConstructIntArrayImpl_Class()
{
    m6 = 0;
    m8 = 0;
    mc = 0;
    m10 = 0;
    m14 = 0x80000000;
    m0 = (int)&IntArrayImplementation_vtable;
}

struct IntArrayImplementation
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    __int64* m_iThirdValue;
    int __thiscall IntArrayImplementation_asInt(int i);
};
// @fnv 0x00dca280
// src: XBOX_DEBUG_PDB 0x00dca280
// pdb: IntArrayImplementation::asInt | hkDataObjectDict.obj | debug, upstream name already matches, high
// pdb params: i
int __thiscall IntArrayImplementation::IntArrayImplementation_asInt(int i)
{
    return (int)m_iThirdValue[i];
}

struct setInt_Class
{
    void* m_00;
    void* m_04;
    void* m_08;
    __int64* m_0c;
    void __thiscall IntArrayImplementation_setInt(int i, int val);
};

// @fnv 0x00dca290
// src: XBOX_DEBUG_PDB 0x00dca290
// pdb: IntArrayImplementation::setInt | hkDataObjectDict.obj | debug, upstream name already matches, high
// pdb params: i, val
void setInt_Class::IntArrayImplementation_setInt(int i, int val)
{
    m_0c[i] = val;
}

namespace fnv_setAll_00dca4e0 {
void* __cdecl _D1A0E0GetMemoryRouter();
void __cdecl hkArrayUtil_reserve(void* mem, void* array, int numElem, int sizeElem);

struct setAll_Class
{
    void* m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    void AssignIntArray(int* vals, int n);
};

// Grows the array at this+0xc to hold count 8-byte elements, sets its size, then copies each int from src widened to 64 bits.
// @fnv 0x00dca4e0
// src: XBOX_RETAIL_PDB 0x00dca4e0
// pdb: IntArrayImplementation::setAll | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: vals, n
void setAll_Class::AssignIntArray(int* vals, int n)
{
    char* base = (char*)this + 0xc;
    void* router = _D1A0E0GetMemoryRouter();
    int* alloc = *(int**)((char*)router + 0x10);
    int cap = *(int*)(base + 8) & 0x3fffffff;
    if (cap < n)
    {
        int newCap = cap + cap;
        if (n >= newCap)
            newCap = n;
        hkArrayUtil_reserve(alloc, base, newCap, 8);
    }
    *(int*)(base + 4) = n;
    for (int i = 0; i < n; ++i)
    {
        __int64 v = vals[i];
        ((__int64*)*(void**)base)[i] = v;
    }
}
}  // namespace fnv_setAll_00dca4e0

extern int RealArrayImplementation_vtable;

struct ConstructRealArrayImpl_Class
{
    void* m0;
    unsigned short m4;
    unsigned short m6;
    int m8;
    int m12;
    int m16;
    int m20;
    ConstructRealArrayImpl_Class();
};

// @fnv 0x00dca5a0
// src: GUESS 0x00dca5a0 (confidence: high)
ConstructRealArrayImpl_Class::ConstructRealArrayImpl_Class()
{
    m6 = 0;
    m8 = 0;
    m12 = 0;
    m16 = 0;
    m20 = 0x80000000;
    m0 = &RealArrayImplementation_vtable;
}

extern int CstringArrayImplementation_vtable;

struct ConstructCstringArrayImpl_Class
{
    int* m0;
    unsigned short m4;
    unsigned short m6;
    int m8;
    int m12;
    int m16;
    int m20;

    ConstructCstringArrayImpl_Class();
};

// @fnv 0x00dca650
// src: GUESS 0x00dca650 (confidence: high)
ConstructCstringArrayImpl_Class::ConstructCstringArrayImpl_Class()
{
    m6 = 0;
    m8 = 0;
    m12 = 0;
    m16 = 0;
    m20 = 0x80000000;
    m0 = &CstringArrayImplementation_vtable;
}

namespace fnv_DestroyIfFlagged {
struct DestroyIfFlagged_Manager
{
    virtual void DestroyIfFlagged_Dummy0();
    virtual void DestroyIfFlagged_Dummy1();
    virtual void Free(void* p, unsigned short size);
};

struct DestroyIfFlagged_Router
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void* m_8;
    void* m_iThirdValue;
    DestroyIfFlagged_Manager* m_manager;
};

extern DestroyIfFlagged_Router* __cdecl _D1A0E0GetMemoryRouter();

struct CstringArrayImplementation_View
{
    void* m_iWordAt00;
    unsigned short m_iWordAt04;

    void CstringArrayImplementation();
    void* DestroyIfFlagged(unsigned char flag);
};

// Calls CstringArrayImplementation, then if bit 0 of flag is set frees this through the memory router's manager, and returns this.
// @fnv 0x00dca720
// pdb: CstringArrayImplementation::`scalar deleting destructor' | hkDataObjectDict.obj | retail, vtable slot, high
void* CstringArrayImplementation_View::DestroyIfFlagged(unsigned char flag)
{
    CstringArrayImplementation();

    if (flag & 1)
    {
        DestroyIfFlagged_Router* router = _D1A0E0GetMemoryRouter();
        router->m_manager->Free(this, m_iWordAt04);
    }

    return this;
}
}  // namespace fnv_DestroyIfFlagged

namespace fnv_asObject {
struct asObject_Class_00dcb0e0
{
    void* vtable;
    unsigned short m_iElementCount;
    unsigned short m_flag;
    unsigned int m_zero;
    void* m_pOwnerObject;
    void* m_arg;
};

struct StructArrayImplementation_Allocator
{
    // Virtual destructor for the allocator stand-in; does nothing.
// @fnv 0x00dcb0e0
// src: XBOX_RETAIL_PDB 0x00dcb0e0
// pdb: StructArrayImplementation::asObject | hkDataObjectDict.obj | retail, upstream name already matches, high
// pdb params: i
    virtual ~StructArrayImplementation_Allocator()
    {}
    virtual asObject_Class_00dcb0e0* asObject_alloc(unsigned int size);
};

struct StructArrayImplementation_Router
{
    void* m_00;
    void* m_04;
    void* m_08;
    void* m_0c;
    StructArrayImplementation_Allocator* m_10;
};

extern char Object_vtable;
extern StructArrayImplementation_Router* __cdecl _D1A0E0GetMemoryRouter();

struct asObject_Class
{
    void* __thiscall StructArrayImplementation_asObject(void* i);
};

// src: XBOX_PDB 0x00dcb0e0
void* asObject_Class::StructArrayImplementation_asObject(void* i)
{
    StructArrayImplementation_Router* router = _D1A0E0GetMemoryRouter();
    asObject_Class_00dcb0e0* object = router->m_10->asObject_alloc(0x14);

    object->m_iElementCount = 0x14;
    object->m_pOwnerObject = this;
    object->m_flag = 0;
    object->m_zero = 0;
    object->vtable = &Object_vtable;
    object->m_arg = i;

    return object;
}
}  // namespace fnv_asObject

struct StructArrayImplementation_Object_InternedString
{
    int m_iOwnerObjectOffset;
};

struct StructArrayImplementation_Object_Inner
{
    void* m0;
    void* m4;
    void* m8;
    int m_iThirdValue;
    int m_10;
};

struct StructArrayImplementation_Object_View
{
    void* m0;
    void* m4;
    void* m8;
    StructArrayImplementation_Object_Inner* m_iThirdValue;
    int __thiscall HasMember(int name);
};

// Interns the given member name via a virtual call, then scans the inner array of up to m_10 entries for a matching id and returns 1 if found, else 0.
// @fnv 0x00dcb120
// src: XBOX_RETAIL_PDB 0x00dcb120
// pdb: StructArrayImplementation::Object::hasMember | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: name
// pdb locals: internedMemberName
int StructArrayImplementation_Object_View::HasMember(int name)
{
    StructArrayImplementation_Object_InternedString internedName;
    ((void(__thiscall*)(StructArrayImplementation_Object_View*, StructArrayImplementation_Object_InternedString*, int)) *
     (void**)((char*)m0 + 0x60))(this, &internedName, name);
    StructArrayImplementation_Object_Inner* inner = m_iThirdValue;
    int count = inner->m_10;
    int i = 0;
    if (count > 0)
    {
        int* p = (int*)inner->m_iThirdValue;
        int id = internedName.m_iOwnerObjectOffset;
        do
        {
            if (id == *p)
                return 1;
            ++i;
            p += 2;
        } while (i < count);
    }
    return 0;
}

struct StructArrayImplementation_item
{
    virtual void reserve_item_v0();
    virtual void reserve_item_v1();
    virtual void reserve_item_v2();
    virtual void reserve_item_call(void* arg);
};

struct StructArrayImplementation_entry
{
    void* m_iWordAt00;
    StructArrayImplementation_item* m_iWordAt04;
};

struct reserve_Class
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void* m_8;
    StructArrayImplementation_entry* m_iThirdValue;
    int m_10;

    void CallItems(void* n);
};

// @fnv 0x00dcb250
// src: XBOX_RETAIL_PDB 0x00dcb250
// pdb: StructArrayImplementation::reserve | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: n
void reserve_Class::CallItems(void* n)
{
    for (int i = 0; i < m_10; ++i)
        m_iThirdValue[i].m_iWordAt04->reserve_item_call(n);
}

struct StructArrayImplementation_Elem
{
    virtual void setSize_0();
    virtual void setSize_1();
    virtual void setSize_2();
    virtual void setSize_3();
    virtual void setSize_4(int value);
};

struct StructArrayImplementation_Item
{
    void* m_00;
    StructArrayImplementation_Elem* m_04;
};

struct setSize_Class
{
    void* m_00;
    void* m_04;
    void* m_08;
    StructArrayImplementation_Item* m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;

    void StructArrayImplementation_setSize(int n);
};

// Stores value in m_1c, then forwards it to the element of each of the m_10 items in m_0c.
// @fnv 0x00dcb280
// src: XBOX_RETAIL_PDB 0x00dcb280
// pdb: StructArrayImplementation::setSize | hkDataObjectDict.obj | retail, upstream name already matches, high
// pdb params: n
void setSize_Class::StructArrayImplementation_setSize(int n)
{
    m_1c = n;
    for (int i = 0; i < m_10; ++i)
        m_0c[i].m_04->setSize_4(n);
}

struct GetPooledNameOrEmpty_Class
{
    void __thiscall GetPooledNameOrEmpty(int a, int b);
};

struct intern_Class
{
    int m_00;
    int m_04;
    int m_08;
    char* m_0c;
    int CallWithArgs(int a, int b);
};

// @fnv 0x00dcb320
// src: XBOX_RETAIL_PDB 0x00dcb320
// pdb: StructArrayImplementation::Object::intern | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: name
int intern_Class::CallWithArgs(int aiArg1, int aiArg2)
{
    GetPooledNameOrEmpty_Class* p = *(GetPooledNameOrEmpty_Class**)(m_0c + 0x18);
    p->GetPooledNameOrEmpty(aiArg1, aiArg2);
    return aiArg1;
}

struct StructArrayImplementation_Object_Entry
{
    void* m_iWordAt00;
    void* m_cByteAtOffset1;
};

struct StructArrayImplementation_Object_Element
{
    virtual void f0()
    {}
    virtual void f1()
    {}
    virtual void f2()
    {}
    virtual void f3()
    {}
    virtual void f4()
    {}
    virtual void f5()
    {}
    virtual void f6()
    {}
    virtual void f7()
    {}
    virtual void f8()
    {}
    virtual void f9()
    {}
    virtual void f10()
    {}
    virtual void f11()
    {}
    virtual void f12()
    {}
    virtual void f13()
    {}
    virtual void f14()
    {}
    virtual void f15()
    {}
    virtual void f16()
    {}
    virtual void f17()
    {}
    virtual void f18()
    {}
    virtual void f19()
    {}
    virtual void f20()
    {}
    virtual void f21()
    {}
    virtual int f22(int value)
    {
        return value;
    }
};

struct asArray_Class_00dcb3a0
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void* m_8;
    find_Class* m_iThirdValue;
    int m_10;

    int __thiscall StructArrayImplementation_Object_asArray(int name);
};

// @fnv 0x00dcb3a0
// src: XBOX_RETAIL_PDB 0x00dcb3a0
// pdb: StructArrayImplementation::Object::asArray | hkDataObjectDict.obj | retail, upstream name already matches, high
// pdb params: name
int __thiscall asArray_Class_00dcb3a0::StructArrayImplementation_Object_asArray(int name)
{
    int result = m_iThirdValue->StructArrayImplementation__find(name);

    int* entries = *reinterpret_cast<int**>(reinterpret_cast<char*>(m_iThirdValue) + 0xc);

    StructArrayImplementation_Object_Element* element = reinterpret_cast<StructArrayImplementation_Object_Element*>(entries[result * 2 + 1]);

    return element->f22(m_10);
}

struct StructArrayImplementation_Object_virtual
{
    virtual int f00(int) = 0;
    virtual int f01(int) = 0;
    virtual int f02(int) = 0;
    virtual int f03(int) = 0;
    virtual int f04(int) = 0;
    virtual int f05(int) = 0;
    virtual int f06(int) = 0;
    virtual int f07(int) = 0;
    virtual int f08(int) = 0;
    virtual int f09(int) = 0;
    virtual int f10(int) = 0;
    virtual int f11(int) = 0;
    virtual int f12(int) = 0;
    virtual int f13(int) = 0;
    virtual int f14(int) = 0;
    virtual int f15(int) = 0;
    virtual int f16(int) = 0;
};

struct asInt_Class
{
    void* m_00;
    void* m_04;
    void* m_08;
    find_Class* m_0c;
    int m_10;
    __int64 __thiscall CallVirtualOnElement(int);
};

// Looks up the element at index via m_0c, fetches the object pointer from the element array, and calls its virtual slot 16 with m_10.
// @fnv 0x00dcb3d0
// src: XBOX_RETAIL_PDB 0x00dcb3d0
// pdb: StructArrayImplementation::Object::asInt | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: name
__int64 __thiscall asInt_Class::CallVirtualOnElement(int name)
{
    int element = m_0c->StructArrayImplementation__find(name);
    void** elements = *reinterpret_cast<void***>(reinterpret_cast<char*>(m_0c) + 0x0c);
    void* object = *reinterpret_cast<void**>(reinterpret_cast<char*>(elements) + element * 8 + 4);
    StructArrayImplementation_Object_virtual* virtualObject = reinterpret_cast<StructArrayImplementation_Object_virtual*>(object);
    return virtualObject->f16(m_10);
}

struct StructArrayImplementation_Object_Target
{
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual void v6() = 0;
    virtual void v7() = 0;
    virtual void v8() = 0;
    virtual void v9() = 0;
    virtual void v10() = 0;
    virtual void v11() = 0;
    virtual void target(int value) = 0;
};

struct asReal_Class
{
    void* m_00;
    void* m_04;
    void* m_08;
    find_Class* m_0c;
    int m_10;
    void __thiscall DispatchToIndexedTarget(int name);
};

// Looks up an index via m_0c, fetches a target pointer from the table at that index, and calls its target method with m_10.
// @fnv 0x00dcb400
// src: XBOX_RETAIL_PDB 0x00dcb400
// pdb: StructArrayImplementation::Object::asReal | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: name
void __thiscall asReal_Class::DispatchToIndexedTarget(int name)
{
    int index = m_0c->StructArrayImplementation__find(name);

    void* table = *(void**)((char*)m_0c + 0x0c);
    StructArrayImplementation_Object_Target* target = *(StructArrayImplementation_Object_Target**)((char*)table + index * 8 + 4);

    return target->target(m_10);
}

struct assign_Class_00dcb6f0_2
{
// @fnv 0x00dcb6f0
// src: XBOX_RETAIL_PDB 0x00dcb6f0
// pdb: StructArrayImplementation::Object::assign | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: name, valueIn
    virtual void assign_0()
    {}
    virtual void assign_1()
    {}
    virtual void assign_2()
    {}
    virtual void assign_3()
    {}
    virtual void assign_4()
    {}
    virtual void assign_5()
    {}
    virtual void assign_6()
    {}
    virtual void assign_7()
    {}
    virtual void assign_8()
    {}
    virtual void assign_9()
    {}
    virtual void assign_10()
    {}
    virtual void assign_11(int, int)
    {}
};

struct findOrAdd_Entry
{
    void* m_p0;
    assign_Class_00dcb6f0_2* m_p4;
};

struct findOrAdd_Class_00dcb5d0
{
    void* m_p0;
    void* m_p4;
    void* m_p8;
    findOrAdd_Entry* m_iThirdValue;
    int __thiscall StructArrayImplementation__findOrAdd(int);
};

struct assign_Class_00dcb6f0
{
    void* m_p0;
    void* m_p4;
    void* m_p8;
    findOrAdd_Class_00dcb5d0* m_iThirdValue;
    int m_10;
    void __thiscall StructArrayImplementation_Object_assign(int, int);
};

// src: XBOX_PDB 0x00dcb6f0
void __thiscall assign_Class_00dcb6f0::StructArrayImplementation_Object_assign(int name, int valueIn)
{
    int index = m_iThirdValue->StructArrayImplementation__findOrAdd(name);
    m_iThirdValue->m_iThirdValue[index].m_p4->assign_11(m_10, valueIn);
}

struct assign_Element_00dcb790;

struct StructArrayImplementation_Object_Pair
{
    void* m_iWordAt00;
    assign_Element_00dcb790* m_iWordAt04;
};

struct assign_Element_00dcb790
{
    virtual void f0()
    {}
    virtual void f1()
    {}
    virtual void f2()
    {}
    virtual void f3()
    {}
    virtual void f4()
    {}
    virtual void f5()
    {}
    virtual void f6()
    {}
    virtual void f7()
    {}
    virtual void f8()
    {}
    virtual void f9(int a, int b)
    {}
};

struct findOrAdd_Class_00dcb5d0_2
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void* m_8;
    StructArrayImplementation_Object_Pair* m_iThirdValue;

// src: XBOX_PDB 0x00dcb5d0
    __declspec(noinline) int __thiscall StructArrayImplementation__findOrAdd(int name)
    {
        return 0;
    }
};

struct assign_Class_00dcb790
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void* m_8;
    findOrAdd_Class_00dcb5d0_2* m_iThirdValue;
    int m_10;

    void __thiscall DispatchToElement(int name, int valueIn, int nreal);
};

// @fnv 0x00dcb790
// src: XBOX_RETAIL_PDB 0x00dcb790
// pdb: StructArrayImplementation::Object::assign | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: name, valueIn
void __thiscall assign_Class_00dcb790::DispatchToElement(int name, int valueIn, int nreal)
{
    int index = m_iThirdValue->StructArrayImplementation__findOrAdd(name);
    m_iThirdValue->m_iThirdValue[index].m_iWordAt04->f9(m_10, valueIn);
}

namespace fnv_ScalarDeletingDestructor_00dcb960 {
struct hkp3AxisSweep_hkpBpAxis_removeBatch_1_vtable
{
    void* m_00;
    void* m_04;
    void(__thiscall* m_08)(void* self, void* object, unsigned short size);
};

struct hkp3AxisSweep_hkpBpAxis_removeBatch_1_memory
{
    hkp3AxisSweep_hkpBpAxis_removeBatch_1_vtable* m_ppVirtualMethodTable;
};

struct hkp3AxisSweep_hkpBpAxis_removeBatch_1_router
{
    unsigned char m_00[0x10];
    hkp3AxisSweep_hkpBpAxis_removeBatch_1_memory* m_10;
};

extern hkp3AxisSweep_hkpBpAxis_removeBatch_1_router* __cdecl _D1A0E0GetMemoryRouter();

struct StructArrayImplementation
{
    void* m_00;
    unsigned short m_04;
    void StructArrayImplementation_Destruct();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x00dcb960
// src: EXE 0x00dcb960
// pdb: StructArrayImplementation::`scalar deleting destructor' | hkDataObjectDict.obj | retail, vtable slot, high
void* __thiscall StructArrayImplementation::ScalarDeletingDestructor(unsigned int flags)
{
    StructArrayImplementation_Destruct();

    if (flags & 1)
    {
        hkp3AxisSweep_hkpBpAxis_removeBatch_1_router* router = _D1A0E0GetMemoryRouter();
        hkp3AxisSweep_hkpBpAxis_removeBatch_1_memory* memory = router->m_10;
        memory->m_ppVirtualMethodTable->m_08(memory, this, m_04);
    }

    return this;
}
}  // namespace fnv_ScalarDeletingDestructor_00dcb960

namespace fnv_ScalarDeletingDestructor_00dcbf90 {
struct hkDataWorldDict_Class_00dc8080
{
    void* m_00;
    unsigned short m_04;
    void hkDataWorldDict_Destruct();
};

struct hkBaseObject_router
{
    virtual void ScalarDeletingDestructor_router_0();
    virtual void ScalarDeletingDestructor_router_1();
    virtual void ScalarDeletingDestructor_router_2(void* object, unsigned short size);
};

struct hkBaseObject_manager
{
    void* m_00;
    void* m_04;
    void* m_08;
    void* m_0c;
    hkBaseObject_router* m_10;
};

hkBaseObject_manager* _D1A0E0GetMemoryRouter();

struct hkBaseObject_View : hkDataWorldDict_Class_00dc8080
{
    hkBaseObject_View* ScalarDeletingDestructor(char flags);
};

// Calls hkDataWorldDict::~hkDataWorldDict, then if flags bit 0 is set, passes this and m_04 to the memory router's virtual function, and returns this.
// @fnv 0x00dcbf90
// src: EXE 0x00dcbf90
// pdb: hkDataWorldDict::`scalar deleting destructor' | hkDataObjectDict.obj | retail, vtable slot, high
hkBaseObject_View* hkBaseObject_View::ScalarDeletingDestructor(char flags)
{
    hkDataWorldDict_Destruct();

    if (flags & 1)
    {
        hkBaseObject_manager* manager = _D1A0E0GetMemoryRouter();
        manager->m_10->ScalarDeletingDestructor_router_2(this, m_04);
    }

    return this;
}
}  // namespace fnv_ScalarDeletingDestructor_00dcbf90

struct ArrayOfTuplesImplementation_View_getSize_inner
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
};

struct ArrayOfTuplesImplementation_View_getSize_Class
{
    int m_00;
    int m_04;
    int m_08;
    ArrayOfTuplesImplementation_View_getSize_inner* m_0c;
    int ArrayOfTuplesImplementation_View_getSize();
};

// @fnv 0x00dc6fe0
// src: XBOX_PDB 0x00dc6fe0
int ArrayOfTuplesImplementation_View_getSize_Class::ArrayOfTuplesImplementation_View_getSize()
{
    return m_0c->m_24;
}

struct hkDataWorldDict_ObjectTracker_FnvCpu_FUN_CpuTarget
{
    void hkDataWorldDict_ObjectTracker_findTrackedClasses();
};
struct hkDataWorldDict_findAllClasses_FnvCpu_FUN_CpuOwner
{
    unsigned int unk00;
    unsigned int unk04;
    hkDataWorldDict_ObjectTracker_FnvCpu_FUN_CpuTarget* target;
    void hkDataWorldDict_findAllClasses();
};
// @fnv 0x00dc7390
// src: HAVOK_SRC 0x00dc7390
void hkDataWorldDict_findAllClasses_FnvCpu_FUN_CpuOwner::hkDataWorldDict_findAllClasses()
{
    target->hkDataWorldDict_ObjectTracker_findTrackedClasses();
}

struct CpuInterface
{
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void Invoke();
};
struct CpuObject
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    CpuInterface* target;
    void ArrayOfTuplesImplementation_getClass();
};
// @fnv 0x00dc89e0
// src: XBOX_PDB 0x00dc89e0
void CpuObject::ArrayOfTuplesImplementation_getClass()
{
    target->Invoke();
}

namespace fnv_ArrayOfTuplesImplementation_clear {
struct CpuInterface
{
    virtual void slot00();
    virtual void slot04();
    virtual void Invoke();
};
struct CpuObject
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    CpuInterface* target;
    void ArrayOfTuplesImplementation_clear();
};
// @fnv 0x00dc89f0
// src: XBOX_PDB 0x00dc89f0
void CpuObject::ArrayOfTuplesImplementation_clear()
{
    target->Invoke();
}
}  // namespace fnv_ArrayOfTuplesImplementation_clear

struct VecArrayImplementation_getSize_Class
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int VecArrayImplementation_getSize();
};

// @fnv 0x00dc9b00
// src: XBOX_PDB 0x00dc9b00
int VecArrayImplementation_getSize_Class::VecArrayImplementation_getSize()
{
    return m_10 / m_18;
}

struct ClearFieldAt10_Class
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    void ClearField10();
};

// @fnv 0x00dc9b10
// src: GUESS 0x00dc9b10 (confidence: low)
void ClearFieldAt10_Class::ClearField10()
{
    m_10 = 0;
}

namespace fnv_getName {
struct CpuScalar
{
    unsigned int unk00;
    unsigned int unk04;
    int value;
};
}  // namespace fnv_getName
// @fnv 0x00dcac10
const char* hkDataClassDict::getName() const
{
    return reinterpret_cast<const char*>(reinterpret_cast<const fnv_getName::CpuScalar*>(m_name)->value);
}

struct ArrayOfTuplesImplementation_View_asString_Target
{
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual int V10(unsigned char* pucData);
};

struct ArrayOfTuplesImplementation_View_asString_Holder
{
    void* m_00;
    void* m_04;
    void* m_08;
    void* m_0c;
    void* m_10;
    void* m_14;
    void* m_18;
    void* m_1c;
    ArrayOfTuplesImplementation_View_asString_Target* m_20;
};

struct ArrayOfTuplesImplementation_View_asString_Class
{
    void* m_00;
    void* m_04;
    void* m_08;
    ArrayOfTuplesImplementation_View_asString_Holder* m_0c;
    unsigned char* m_10;

    int ArrayOfTuplesImplementation_View_asString(int iOffset);
};

// @fnv 0x00dc70c0
// src: XBOX_PDB 0x00dc70c0
int ArrayOfTuplesImplementation_View_asString_Class::ArrayOfTuplesImplementation_View_asString(int iOffset)
{
    return m_0c->m_20->V10(m_10 + iOffset);
}

struct ArrayOfTuplesImplementation_View_setReal_Target
{
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual int V13(unsigned char* pucData, float fValue);
};

struct ArrayOfTuplesImplementation_View_setReal_Holder
{
    void* m_00;
    void* m_04;
    void* m_08;
    void* m_0c;
    void* m_10;
    void* m_14;
    void* m_18;
    void* m_1c;
    ArrayOfTuplesImplementation_View_setReal_Target* m_20;
};

struct ArrayOfTuplesImplementation_View_setReal_Class
{
    void* m_00;
    void* m_04;
    void* m_08;
    ArrayOfTuplesImplementation_View_setReal_Holder* m_0c;
    unsigned char* m_10;

    int ArrayOfTuplesImplementation_View_setReal(int iOffset, float fValue);
};

// Forwards to the target's V13 with the buffer at m_10 plus iOffset and fValue, returning its result.
// @fnv 0x00dc7130
// src: XBOX_PDB 0x00dc7130
int ArrayOfTuplesImplementation_View_setReal_Class::ArrayOfTuplesImplementation_View_setReal(int iOffset, float fValue)
{
    return m_0c->m_20->V13(m_10 + iOffset, fValue);
}

struct DispatchInterface
{
    virtual int slot00() = 0;
    virtual int slot04() = 0;
    virtual int slot08() = 0;
    virtual int slot0c() = 0;
    virtual int slot10() = 0;
    virtual int slot14() = 0;
    virtual int slot18() = 0;
    virtual int slot1c() = 0;
    virtual int slot20() = 0;
    virtual int slot24() = 0;
    virtual int slot28() = 0;
    virtual int slot2c() = 0;
    virtual int slot30() = 0;
    virtual int slot34() = 0;
    virtual int slot38() = 0;
    virtual int slot3c() = 0;
    virtual int Dispatch(int address) = 0;
};
struct DispatchHolder
{
    void* member00;
    void* member04;
    void* member08;
    void* member0c;
    void* member10;
    void* member14;
    void* member18;
    void* member1c;
    DispatchInterface* volatile member20;
};
struct DispatchAdapter
{
    void* member00;
    void* member04;
    void* member08;
    DispatchHolder* member0c;
    int member10;
    int DispatchAtOffset(int offset);
};
// @fnv 0x00dc7160
int DispatchAdapter::DispatchAtOffset(int offset)
{
    DispatchInterface* pInterface = member0c->member20;
    return pInterface->Dispatch(member10 + offset);
}

struct InvokeTargetVirtual_target
{
    virtual void v00() = 0;
    virtual void v01() = 0;
    virtual void v02() = 0;
    virtual void v03() = 0;
    virtual void v04() = 0;
    virtual void v05() = 0;
    virtual void v06() = 0;
    virtual void v07() = 0;
    virtual void v08() = 0;
    virtual void v09() = 0;
    virtual void v10() = 0;
    virtual void v11() = 0;
    virtual void v12() = 0;
    virtual void v13() = 0;
    virtual void v14() = 0;
    virtual void v15() = 0;
    virtual void v16() = 0;
    virtual void v17() = 0;
    virtual void v18() = 0;
    virtual int v19(int, int, int) = 0;
};
struct InvokeTargetVirtual_holder
{
    void* m_00;
    void* m_04;
    void* m_08;
    void* m_0c;
    void* m_10;
    void* m_14;
    void* m_18;
    void* m_1c;
    InvokeTargetVirtual_target* m_20;
};
struct InvokeTargetVirtual_Class
{
    void* m_00;
    void* m_04;
    void* m_08;
    InvokeTargetVirtual_holder* m_0c;
    int m_10;

    int InvokeTargetVirtual(int a, int b, int c);
};
// Forwards the call to the target object's v19 with m_10 added to the first argument.
// @fnv 0x00dc71d0
int InvokeTargetVirtual_Class::InvokeTargetVirtual(int aiOffset, int aiArg2, int aiArg3)
{
    return m_0c->m_20->v19(m_10 + aiOffset, aiArg2, aiArg3);
}

class hkStreamDC72
{
  public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual int seekTo(int iOffset);
    virtual void V21();
    virtual int tellFrom(int iOffset);
};

struct hkStreamHolderDC72
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    hkStreamDC72* m_stream;
};

class hkSubStreamDC72
{
  public:
    int unk00;
    int unk04;
    int unk08;
    hkStreamHolderDC72* m_holder;
    int m_baseOffset;

    int SeekTo(int iOffset);
};

// @fnv 0x00dc7200
int hkSubStreamDC72::SeekTo(int iOffset)
{
    return m_holder->m_stream->seekTo(m_baseOffset + iOffset);
}

class hkStreamDC7B
{
  public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual int seekTo(int iOffset);
    virtual void V21();
    virtual int tellFrom(int iOffset);
};

struct hkStreamHolderDC7B
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    hkStreamDC7B* m_stream;
};

class hkSubStreamDC7B
{
  public:
    int unk00;
    int unk04;
    int unk08;
    hkStreamHolderDC7B* m_holder;
    int m_baseOffset;

    int TellFromOffset(int iOffset);
};

// @fnv 0x00dc7250
int hkSubStreamDC7B::TellFromOffset(int iOffset)
{
    return m_holder->m_stream->tellFrom(m_baseOffset + iOffset);
}

struct DC7300Callee
{
    void* GetValue(void* a, int b);
};

class DC7300Owner
{
  public:
    int unk00;
    int unk04;
    DC7300Callee* m_callee;

    void* hkDataWorldDict_findClass(void* p);
};

// @fnv 0x00dc7300
// src: HAVOK_SRC 0x00dc7300
void* DC7300Owner::hkDataWorldDict_findClass(void* p)
{
    DC7300Callee* callee = m_callee;
    if (p)
        return callee->GetValue(p, 0);
    return 0;
}

struct hkDataWorldDict_ObjectTracker
{
    int __thiscall CollectShapes(int className, int baseClass, int addStructs, int* objectsOut);
};

struct CollectWithClearedCount_Holder
{
    int unk00;
    int unk04;
    hkDataWorldDict_ObjectTracker* unk08;
    void __thiscall CallWithReset(int a, int* b);
};

// Resets b[1] to 0 and forwards a, 0, 1 and b to the object stored at unk08.
// @fnv 0x00dc73a0
// src: GUESS 0x00dc73a0 (confidence: low)
void CollectWithClearedCount_Holder::CallWithReset(int a, int* pBuffer)
{
    hkDataWorldDict_ObjectTracker* o = unk08;
    o->CollectShapes(a, (pBuffer[1] = 0, 0), 1, pBuffer);
}

struct findTrackedObjectsByBase_Class
{
    int CollectShapes(int, int, int, int);
};

struct InitAndRun_Class
{
    void* m0;
    void* m4;
    findTrackedObjectsByBase_Class* m8;
    int InitAndRun(int a, int b);
};

// Clears the int at offset 4 of b, then calls CollectShapes on m8 with a, 1, 1, b and returns its result.
// @fnv 0x00dc73c0
int InitAndRun_Class::InitAndRun(int aiArg, int b)
{
    findTrackedObjectsByBase_Class* m = m8;
    *(int*)(b + 4) = 0;
    return m->CollectShapes(aiArg, 1, 1, b);
}

struct hkAllocatorDC76
{
    virtual void V0() throw();
    virtual void V1() throw();
    virtual void V2() throw();
    virtual void V3() throw();
    virtual void ReturnMemory(void* p, int iNumBytes) throw();
};

struct hkMemoryRouterDC76
{
    void* m_p00;
    void* m_p04;
    void* m_p08;
    void* m_p0C;
    hkAllocatorDC76* m_pkHeap;
    hkAllocatorDC76& heap()
    {
        return *m_pkHeap;
    }
};
extern "C" hkMemoryRouterDC76* __cdecl hkMemoryRouter_getInstance() throw();
extern "C" char* __cdecl strDup(const char* pcStr) throw();

template <typename T>
__forceinline void hkArrayUtil::destruct(T* t, int n, hkTypeIsClass)
{
    for (int i = 0; i < n; ++i)
        t[i].~T();
}

template <class T> __forceinline void hkArrayBase<T>::clear()
{
    hkArrayUtil::destruct(m_data, m_iElementCount, hkTypeIsClass());
    m_iElementCount = 0;
}

template <typename T, typename Allocator>
__forceinline hkArray<T, Allocator>::~hkArray()
{
    hkAllocatorDC76& kAlloc = hkMemoryRouter_getInstance()->heap();
    this->clear();
    if ((this->m_iCapacityState & 0x80000000) == 0)
        kAlloc.ReturnMemory(this->m_data, (this->m_iCapacityState & 0x3fffffff) * sizeof(T));
    this->m_data = 0;
    this->m_iCapacityState = 0x80000000;
}

inline hkMemoryAllocator& hkContainerHeapAllocator::get(const void*)
{
    return reinterpret_cast<hkMemoryAllocator&>(hkMemoryRouter_getInstance()->heap());
}

// Explicit-release owners use hkArrayBase so cleanup occurs at the original point in their destructor.
template <typename T>
__forceinline void hkArrayBase<T>::_clearAndDeallocate(hkMemoryAllocator& kAlloc)
{
    m_iElementCount = 0;
    if ((m_iCapacityState & 0x80000000) == 0)
        kAlloc.bufFree(m_data, (m_iCapacityState & 0x3fffffff) * sizeof(T));
    m_data = 0;
    m_iCapacityState = 0x80000000;
}

template <typename T>
__forceinline void hkArrayUtil::constructWithCopy(T* p, int n, const T& e, hkTypeIsPod)
{
    for (int i = 0; i < n; ++i)
        p[i] = e;
}

void __cdecl ResizeAudioStream(hkMemoryAllocator* mem, void* array, int sizeElem);
template <typename T>
__forceinline void hkArrayBase<T>::_pushBack(hkMemoryAllocator& kAlloc, const T& e)
{
    if (m_iElementCount == (m_iCapacityState & 0x3fffffff))
        hkArrayUtil::_reserveMore(kAlloc, this, sizeof(T));
    hkArrayUtil::constructWithCopy(m_data + m_iElementCount, 1, e, hkTypeIsPod());
    ++m_iElementCount;
}

template <typename T>
__forceinline void hkArrayBase<T>::GrowArrayCapacity(hkMemoryAllocator& kAlloc, int n)
{
    const int iCap = getCapacity();
    if (iCap < n)
    {
        int iCap2 = 2 * iCap;
        int iNewCap = (n < iCap2) ? iCap2 : n;
        hkArrayUtil::_reserve(kAlloc, this, iNewCap, sizeof(T));
    }
}

template <typename T>
__forceinline void hkArrayBase<T>::_setSize(hkMemoryAllocator& kAlloc, int n)
{
    GrowArrayCapacity(kAlloc, n);
    m_iElementCount = n;
}

class isValid_Class
{
  public:
    void* GetValue(const void* pvKey, int iDefault) throw();
    void hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_insert(const char* key, const void* val) throw();
};

// Calls 0x00dc9470, the concrete class dictionary member remover, not hkDataClassImpl.


// Calls 0x00dc90f0, the concrete object dictionary member remover, not hkDataObjectImpl.
class ObjectDictionaryMemberRemoval
{
  public:
    void RemoveEntryAndCompact(const char* name) throw();
};

// Calls 0x00dc8ea0, which removes an 8-byte named array column, not a generic hkDataArrayImpl operation.
class StructArrayMemberRemoval
{
  public:
    void RemoveKeyedEntry(const char* s) throw();
};

class hkDataClass_getName_Class
{
  public:
    hkDataClassDict* m_pClassImpl;
    const void* hkDataClass_getName() throw();
};

// String pool at 0x4c and collection calls at 0x00dc9180 identify the dictionary tracker view.
class DictionaryMemberRemovalTracker
{
  public:
    int m_00[0x13];
    isValid_Class m_stringPool;

    void CollectShapes(const void* className, int baseClass, int addStructs,
                       hkArray<ObjectDictionaryMemberRemoval*>& objectsOut) throw();
    void CollectSlotIdsRecursively(hkDataClassDict* c, int baseClass,
                      hkArray<StructArrayMemberRemoval*>& arraysOut) throw();

    const char* InternString(const char* pcStr)
    {
        if (pcStr)
        {
            const char* pcPooled = (const char*)m_stringPool.GetValue(pcStr, 0);
            if (pcPooled == 0)
            {
                pcPooled = strDup(pcStr);
                m_stringPool.hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_insert(pcPooled, pcPooled);
            }
            return pcPooled;
        }
        return 0;
    }
    void GetObjectsOfClass(const void* pvClass, hkArray<ObjectDictionaryMemberRemoval*>& kObjectsOut)
    {
        kObjectsOut.clear();
        CollectShapes(pvClass, 1, 0, kObjectsOut);
    }
};

// Tracker at 0x08 gives the 12-byte dictionary-world layout; Xbox hkDataWorld is 8 bytes.
class DictionaryWorldMemberRemoval
{
  public:
    int m_00;
    int m_04;
    DictionaryMemberRemovalTracker* m_pClassImpl;

    void removeClassMember(hkDataClass_getName_Class& klass, const char* name) throw();
};

// @fnv 0x00dc7600
// src: XBOX_RETAIL_PDB 0x00dc7600
// pdb: hkDataWorldDict::removeClassMember | hkDataObjectDict.obj | retail, object-file gap fill, high
// pdb params: klass, name
// pdb locals: objs, arrays, internedName
void DictionaryWorldMemberRemoval::removeClassMember(hkDataClass_getName_Class& klass, const char* name) throw()
{
    hkDataClassDict* pkClassImpl = klass.m_pClassImpl;
    const char* pcNewName = m_pClassImpl->InternString(name);
    hkArray<ObjectDictionaryMemberRemoval*> kObjects;
    m_pClassImpl->GetObjectsOfClass(klass.hkDataClass_getName(), kObjects);
    for (int i = 0; i < kObjects.GetLogicalSize(); i++)
        kObjects[i]->RemoveEntryAndCompact(pcNewName);
    hkArray<StructArrayMemberRemoval*> kArrays;
    m_pClassImpl->CollectSlotIdsRecursively(pkClassImpl, 1, kArrays);
    for (int i = 0; i < kArrays.GetLogicalSize(); i++)
        kArrays[i]->RemoveKeyedEntry(pcNewName);
    pkClassImpl->removeMember(pcNewName);
}

struct RenameMappedObject_Class
{
    int m0;
    int m4;
    int m8;
    void __thiscall RenameMappedObject(int a, int b);
};
struct castObject_Class
{
    int m0;
    int m4;
    int m8;
    void __thiscall hkDataWorldDict_castObject(int obj, int castClass);
};
// @fnv 0x00dc7dc0
// src: XBOX_DEBUG_PDB 0x00dc7dc0
// pdb: hkDataWorldDict::castObject | hkDataObjectDict.obj | debug, upstream name already matches, high
// pdb params: obj, castClass
void castObject_Class::hkDataWorldDict_castObject(int obj, int castClass)
{
    ((RenameMappedObject_Class*)*(int**)((char*)this + 8))->RenameMappedObject(*(int*)obj, *(int*)castClass);
}

namespace fnv_hkDataWorldDict {
extern "C" void* hkDataWorldDict_vtable[];
struct hkDataWorldDict_Allocator
{
    virtual void slot0();
    virtual void* Allocate(unsigned int bytes);
};
struct hkDataWorldDict_Memory
{
    int unk00, unk04, unk08, unk0c;
    hkDataWorldDict_Allocator* allocator;
};
extern "C" hkDataWorldDict_Memory* __cdecl hkMemoryRouter_getInstance();
struct ObjectTracker_Class
{
    int unk00;
};
extern "C" ObjectTracker_Class* __fastcall Initialize(ObjectTracker_Class*);
struct hkDataWorldDict_Class
{
    void** vtable;
    unsigned short allocationSize, refCount;
    ObjectTracker_Class* owned;
    hkDataWorldDict_Class* __thiscall hkDataWorldDict_hkDataWorldDict();
};
// Sets refCount to 1 and the vtable, then allocates 0x88 bytes and stores the constructed object in owned.
// @fnv 0x00dc8030
// src: XBOX_RETAIL_PDB 0x00dc8030
// pdb: hkDataWorldDict::hkDataWorldDict | hkDataObjectDict.obj | retail, upstream name already matches, high
hkDataWorldDict_Class* __thiscall hkDataWorldDict_Class::hkDataWorldDict_hkDataWorldDict()
{
    refCount = 1;
    vtable = hkDataWorldDict_vtable;
    hkDataWorldDict_Memory* pMemory = hkMemoryRouter_getInstance();
    hkDataWorldDict_Allocator* allocator = pMemory->allocator;
    ObjectTracker_Class* p = (ObjectTracker_Class*)allocator->Allocate(0x88);
    owned = p ? Initialize(p) : (ObjectTracker_Class*)0;
    return this;
}
}  // namespace fnv_hkDataWorldDict

namespace fnv_newClass {

struct SkRefPtr
{
    hkReferencedObject* m_pRetainedObject;
    SkRefPtr()
    {}
    SkRefPtr(const SkRefPtr& rp)
    {
        if (rp.m_pRetainedObject)
        {
            rp.m_pRetainedObject->addReference();
        }
        m_pRetainedObject = rp.m_pRetainedObject;
    }
    ~SkRefPtr()
    {
        if (m_pRetainedObject)
        {
            m_pRetainedObject->removeReference();
        }
        m_pRetainedObject = 0;
    }
};

BSAudio* hkMemoryRouter_getInstance();
extern "C" char* strDup(const char* str) throw();

struct isValid_Class
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    void* GetValue(void* key, int def) throw();
    void hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_insert(const char* key, int val) throw();
};

struct SkShared
{
    virtual void Release(int flags);
    unsigned short m_iElementCount;
    unsigned short m_flags;
    int m_iObjectReferenceCount;
};

struct SkOwner;

inline hkDataClassDict* AllocateDataClassDict(int size)
{
    hkDataClassDict* p = (hkDataClassDict*)hkMemoryRouter_getInstance()->heap().blockAlloc(size);
    p->m_memSize = (unsigned short)size;
    return p;
}

struct SkStore
{
    isValid_Class m_map;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    isValid_Class m_ppNames;

    void RegisterObject(hkDataClassDict* klass);
    SkRefPtr* FindOrCreateTypeEntry(SkRefPtr* out, void* key) throw();

    char* Intern(char* str)
    {
        return str ? Lookup(str) : 0;
    }

    char* Lookup(char* str)
    {
        char* name = (char*)m_ppNames.GetValue(str, 0);
        if (!name)
        {
            name = strDup(str);
            m_ppNames.hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_insert(name, (int)name);
        }
        return name;
    }
};

struct SkEntry
{
    char* name;
    int unk04;
    int unk08;
    void* key;
};

struct SkDesc
{
    int unk00;
    int unk04;
    void* shared;
    SkEntry* entries;
    int count;
};

struct SkOwner
{
    int unk00;
    int unk04;
    SkStore* m_store;

    hkDataClassDict* CreateItem(SkDesc* cinfo);
};

// Allocates a hkDataClassDict from desc, resolves and reference-counts its shared object, registers it in the store, then adds each desc entry via Intern and internClassNameHandle.
// @fnv 0x00dc80c0
// src: XBOX_RETAIL_PDB 0x00dc80c0
// pdb: hkDataWorldDict::newClass | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: cinfo
hkDataClassDict* SkOwner::CreateItem(SkDesc* cinfo)
{
    hkDataClassDict* mem = AllocateDataClassDict(sizeof(hkDataClassDict));
    hkDataClassDict* item = reinterpret_cast<hkDataClassDict* (__thiscall*)(hkDataClassDict*, hkDataWorldDict*, const char*, int)>(ConstructDataClassDict)(mem, reinterpret_cast<hkDataWorldDict*>(this), reinterpret_cast<const char*>(cinfo->unk00), cinfo->unk04);
    if (cinfo->shared)
    {
        SkShared* shared = (SkShared*)m_store->m_map.GetValue(cinfo->shared, 0);
        if (shared)
        {
            shared->m_iObjectReferenceCount++;
        }
        SkShared* old = reinterpret_cast<SkShared*>(item->m_parent);
        if (old)
        {
            if (--old->m_iObjectReferenceCount == 0)
            {
                old->Release(1);
            }
        }
        item->m_parent = reinterpret_cast<hkDataClassDict*>(shared);
    }
    item->m_count++;
    m_store->RegisterObject(item);
    for (int i = 0; i < cinfo->count; i++)
    {
        SkEntry* entry = &cinfo->entries[i];
        char* name = m_store->Intern(entry->name);
        SkRefPtr ref;
        item->addMember(name, entry->unk04, *reinterpret_cast<const hkRefPtrDC82<hkRefObjDC82>*>(m_store->FindOrCreateTypeEntry(&ref, entry->key)), entry->unk08);
    }
    return item;
}
}  // namespace fnv_newClass

struct hkRefObjDC88
{
    virtual void deletingDtor(unsigned int flags);
    int unk04;
    int m_iObjectReferenceCount;
};

struct DoNothingDataObjectStub_Class
{
    hkRefObjDC88* m_ptr;
    ~DoNothingDataObjectStub_Class() throw();
};

struct hkDataClass : public DoNothingDataObjectStub_Class
{
    hkDataClass(hkRefObjDC88* p) throw();
};

struct hkDataWorldDict_ObjectTracker_View
{
    void hkDataWorldDict_ObjectTracker_untrackClass(hkRefObjDC88* klass);
};

struct hkObjDC88
{
    int unk00;
    int unk04;
    hkDataWorldDict_ObjectTracker_View* m_08;

    void ReleaseRef(DoNothingDataObjectStub_Class& klass);
};

// Clears the handle, notifies m_08 with the old pointer, and destroys the referenced object when its reference count reaches zero.
// @fnv 0x00dc8870
// src: XBOX_RETAIL_PDB 0x00dc8870
// pdb: hkDataWorldDict::removeClass | hkDataObjectDict.obj | retail, object-file gap fill, high
// pdb params: klass
void hkObjDC88::ReleaseRef(DoNothingDataObjectStub_Class& klass)
{
    hkRefObjDC88* p = klass.m_ptr;
    {
        hkDataClass empty(0);
        klass = empty;
    }
    m_08->hkDataWorldDict_ObjectTracker_untrackClass(p);
    if (--p->m_iObjectReferenceCount == 0)
        p->deletingDtor(1);
}

namespace fnv_ReleaseDataValues {
struct hkAllocatorDC88
{
    virtual void V0();
    virtual void V1();
    virtual void ReleaseBlock(void* p, int iNumBytes);
};

struct hkMemoryRouterDC88
{
    char m_acUnk00[0x10];
    hkAllocatorDC88* m_pkHeap;
    hkAllocatorDC88& heap()
    {
        return *m_pkHeap;
    }
};
extern "C" hkMemoryRouterDC88* __cdecl hkMemoryRouter_getInstance();

void hkString_strFree(int s);

union hkDataValueDC88
{
    void* m_pResource;
    hkDataRefCounted* m_pkRef;
    int m_iString;
    double m_dPad;
};

// @fnv 0x00dc88c0
// pdb: `anonymous namespace'::Union::clearArray | hkDataObjectDict.obj | retail, call graph, high
// pdb params: typeIn, u, n
void __cdecl ReleaseDataValues(int typeIn, hkDataValueDC88* u, int n)
{
    if (typeIn & 0x30)
    {
        hkDataRefCounted* pkArray = u->m_pkRef;
        if (pkArray)
            pkArray->removeReference();
        return;
    }
    switch (typeIn)
    {
    case 4:
    case 6:
    case 7:
        for (int i = 0; i < n; i++)
        {
            void* pvData = u[i].m_pResource;
            if (pvData)
            {
                hkMemoryRouter_getInstance()->heap().ReleaseBlock(pvData, (typeIn - 3) << 4);
                u[i].m_pResource = 0;
            }
        }
        break;
    case 8:
    case 9:
        for (int i = 0; i < n; i++)
        {
            if (u[i].m_pkRef)
            {
                u[i].m_pkRef->removeReference();
                u[i].m_pkRef = 0;
            }
        }
        break;
    case 10:
        for (int i = 0; i < n; i++)
        {
            hkString_strFree(u[i].m_iString);
            u[i].m_iString = 0;
        }
        break;
    }
}
}  // namespace fnv_ReleaseDataValues

namespace fnv_intern {
extern "C" char* __cdecl strDup(const char* s) throw();

struct isValid_Class
{
    void* GetValue(void* a, int b);
};

struct hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_View : public isValid_Class
{
    void hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_insert(const char* key, int val);
};

struct hkPooledStringDC8D
{
    const char* m_kStringBuffer;
    hkPooledStringDC8D()
    {}
};

struct hkObjDC8D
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
    hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_View m_kNodePool;

    hkPooledStringDC8D GetPooledString(const char* sin);
};

// Looks up name in the string pool, inserting it via strDup if absent, and returns a pooled string holding the result (or null when name is null).
// @fnv 0x00dc8d20
// src: XBOX_RETAIL_PDB 0x00dc8d20
// pdb: hkDataWorldDict::ObjectTracker::intern | hkDataObjectDict.obj | retail, object-file gap fill, high
// pdb params: sin
hkPooledStringDC8D hkObjDC8D::GetPooledString(const char* sin)
{
    hkPooledStringDC8D result;
    if (sin)
    {
        char* s = (char*)m_kNodePool.GetValue((void*)sin, 0);
        if (!s)
        {
            s = strDup(sin);
            m_kNodePool.hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_insert(s, (int)s);
        }
        result.m_kStringBuffer = s;
    }
    else
    {
        result.m_kStringBuffer = 0;
    }
    return result;
}
}  // namespace fnv_intern

struct hkSerializeMultiMap_hkDataClassDict_hkDataClassDict_entry
{
    int key;
    int next;
};

struct removeByValue_Class
{
    hkSerializeMultiMap_hkDataClassDict_hkDataClassDict_entry* m_iWordAt00;

    void hkSerializeMultiMap_hkDataClassDict_hkDataArrayImpl_removeByIndex(void* key, int index);
    void __thiscall hkSerializeMultiMap_hkDataClassDict_hkDataClassDict_removeByValue(void* key, int* value);
};

int __stdcall LookupWithDefault(void* key);

// @fnv 0x00dc8fe0
// src: XBOX_RETAIL_PDB 0x00dc8fe0
// pdb: hkSerializeMultiMap<hkDataClassDict *,hkDataClassDict *>::removeByValue | hkDataObjectDict.obj | retail, call graph, medium
// pdb params: key, v
// pdb locals: assertBuf, ostr
void removeByValue_Class::hkSerializeMultiMap_hkDataClassDict_hkDataClassDict_removeByValue(void* key, int* piValue)
{
    int index = LookupWithDefault(key);

    if (index == -1)
        return;

    int wanted = *piValue;
    hkSerializeMultiMap_hkDataClassDict_hkDataClassDict_entry* entries = m_iWordAt00;

compare:
    if (entries[index].key == wanted)
    {
        hkSerializeMultiMap_hkDataClassDict_hkDataArrayImpl_removeByIndex(key, index);
        return;
    }

    index = entries[index].next;
    if (index != -1)
        goto compare;
}

struct hkMapPairDC90
{
    int key;
    int val;
};

struct hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long
{
    hkMapPairDC90* m_kPrimitiveElement;
    int m_iCapacityFlags;
    int m_iPairCount;

    int FindSlot(int key);
    int RemoveEntry(int it);
};

struct hkLinkDC90
{
    int m_uiFilterValue;
    int m_next;
};

class hkMultiMapDC90
{
  public:
    hkLinkDC90* m_ppLinks;
    int unk04;
    int unk08;
    hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long m_pHashFunction;
    int m_kFreeListEntries;

    void RemoveKey(int key);
};

// Looks up key in the map, unlinks its entry, and moves the entry's chain to the front of the free list.
// @fnv 0x00dc9030
// src: XBOX_RETAIL_PDB 0x00dc9030
// pdb: hkSerializeMultiMap<hkDataClassDict *,hkDataClassDict *>::removeKey | hkDataObjectDict.obj | retail, call graph (shared callers), high
// pdb params: key
void hkMultiMapDC90::RemoveKey(int key)
{
    int it = m_pHashFunction.FindSlot(key);
    int first = m_pHashFunction.m_kPrimitiveElement[it].val;
    m_pHashFunction.RemoveEntry(it);
    if (first != -1)
    {
        int last = first;
        while (m_ppLinks[last].m_next != -1)
            last = m_ppLinks[last].m_next;
        m_ppLinks[last].m_next = m_kFreeListEntries;
        m_kFreeListEntries = first;
    }
}

namespace fnv_hkDataObjectDict {
class hkMemoryAllocatorDC96
{
  public:
    virtual ~hkMemoryAllocatorDC96() throw();
    virtual void* AllocateMemoryBlock(int iNumBytes) throw();
    virtual void ReleaseBlock(void* p, int iNumBytes) throw();
    virtual void* AllocateBufferWithSize(int& iNumBytes) throw();
    virtual void ReturnMemory(void* p, int iNumBytes) throw();
};

struct hkMemoryRouterDC96
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    hkMemoryAllocatorDC96* m_pStreamAllocator;
    hkMemoryAllocatorDC96& heap()
    {
        return *m_pStreamAllocator;
    }
};
extern "C" hkMemoryRouterDC96& __cdecl hkMemoryRouter_getInstance() throw();


// 16-byte object member storage (value at 0x08); Xbox PDB hkEntry is a distinct 12-byte type.
struct ObjectMemberStorageWords
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
};

class hkBaseDC96
{
  public:
    virtual ~hkBaseDC96() throw()
    {}
};

class hkDataObjectDict_View : public hkBaseDC96
{
  public:
    virtual ~hkDataObjectDict_View() throw();
    void selfDestruct() throw();

    int m_04;
    int m_08;
    hkDataRefCounted* m_ref;
    hkArrayBase<ObjectMemberStorageWords> m_entries;
};

// Releases the entry array, decrements the reference count and deletes the referenced object when it reaches zero, then clears m_ref.
// @fnv 0x00dc96a0
// src: XBOX_RETAIL_PDB 0x00dc96a0
// pdb: hkDataObjectDict::~hkDataObjectDict | hkDataObjectDict.obj | retail, object-file gap fill, high
hkDataObjectDict_View::~hkDataObjectDict_View() throw()
{
    selfDestruct();
    m_entries._clearAndDeallocate(reinterpret_cast<hkMemoryAllocator&>(hkMemoryRouter_getInstance().heap()));
    hkDataRefCounted* pCounted = m_ref;
    if (pCounted)
    {
        pCounted->removeReference();
    }
    m_ref = 0;
}
}  // namespace fnv_hkDataObjectDict

struct writeAccess_Class
{
    void __thiscall hkDataObjectDict__writeAccess(int* name, int type, int count);
};

struct assign_Class_00dc97f0 : public writeAccess_Class
{
    void* m_00;
    void* m_04;
    void* m_08;
    void* m_0c;
    void* m_10;

    void __thiscall SetSlotValue(int nameIn, void* value);
};

// @fnv 0x00dc97f0
// src: XBOX_RETAIL_PDB 0x00dc97f0
// pdb: hkDataObjectDict::assign | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: nameIn, value
// pdb locals: mem
void assign_Class_00dc97f0::SetSlotValue(int nameIn, void* value)
{
    int local[2];

    if (value != 0)
    {
        ++(*(int*)((char*)value + 8));
    }

    hkDataObjectDict__writeAccess(local, nameIn, 8);

    *(int*)((char*)m_10 + local[1] * 16 + 8) = (int)value;
}

struct assign_Class_00dc9830_2
{
    virtual void vf00();
    virtual int vf04();
    int m_08;
};

struct hkDataObjectDict_Local
{
    int unk00;
    int unk04;
};

struct assign_Class_00dc9830
{
    void* m_00;
    void* m_04;
    int m_08;
    void* m_0c;
    void* m_10;

    void __thiscall hkDataObjectDict__writeAccess(void* name, int type, int c);
    void __thiscall AddObjectToSlot(int nameIn, assign_Class_00dc9830_2* obj);
};

// Increments obj's counter, calls obj->vf04(), runs writeAccess with value and result|0x10, then stores obj in m_10 at the slot indexed by local.unk04.
// @fnv 0x00dc9830
// src: XBOX_RETAIL_PDB 0x00dc9830
// pdb: hkDataObjectDict::assign | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: nameIn, value
// pdb locals: mem
void __thiscall assign_Class_00dc9830::AddObjectToSlot(int nameIn, assign_Class_00dc9830_2* pObject)
{
    ++*(int*)((char*)pObject + 8);

    int result = pObject->vf04();

    hkDataObjectDict_Local local;
    hkDataObjectDict__writeAccess(&local, nameIn, result | 0x10);

    *(int*)((char*)m_10 + (local.unk04 << 4) + 8) = (int)pObject;
}

extern "C" char* __cdecl strDup(const char* pcString);

struct hkResultDC98
{
    void* m_item;
    int m_uiEdgeIndex;
    hkResultDC98()
    {}
};

// 0x00dc9880 writes a string at 0x08 with 16-byte stride; Xbox PDB hkEntry is 12 bytes.
struct ObjectStringMemberStorage
{
    int m_key;
    int m_04;
    char* m_uiFilterValue;
    int m_0c;
};

class hkObjDC98
{
  public:
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    ObjectStringMemberStorage* m_entries;

    hkResultDC98 hkDataObjectDict__writeAccess(int name, int type) throw();
    void SetStringEntry(int nameIn, const char* value) throw();
};

// @fnv 0x00dc9880
// src: XBOX_RETAIL_PDB 0x00dc9880
// pdb: hkDataObjectDict::assign | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: nameIn, value
// pdb locals: mem
void hkObjDC98::SetStringEntry(int nameIn, const char* value) throw()
{
    hkResultDC98 kRes = hkDataObjectDict__writeAccess(nameIn, 10);
    m_entries[kRes.m_uiEdgeIndex].m_uiFilterValue = value ? strDup(value) : 0;
}

struct assign_Local
{
    float value;
    int index;
};

struct assign_Class_00dc98d0
{
    void* m0;
    void* m4;
    void* m8;
    void* mc;
    void* m10;

    void hkDataObjectDict__writeAccess(float* name, int type, int b);
    void SetValueAt(int nameIn, float r);
};

// Looks up the slot for index via writeAccess and writes value into the float at offset 8 of that slot in m10.
// @fnv 0x00dc98d0
// src: XBOX_RETAIL_PDB 0x00dc98d0
// pdb: hkDataObjectDict::assign | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: nameIn, value
// pdb locals: mem
void assign_Class_00dc98d0::SetValueAt(int nameIn, float r)
{
    assign_Local result;

    this->hkDataObjectDict__writeAccess(&result.value, nameIn, 3);

    *reinterpret_cast<float*>(reinterpret_cast<char*>(this->m10) + result.index * 16 + 8) = r;
}

struct hkHalfDC99
{
    short m_uiFilterValue;
    operator float() const
    {
        int t = m_uiFilterValue << 16;
        return *reinterpret_cast<float*>(&t);
    }
};

struct hkResultDC99
{
    void* m_item;
    int m_uiEdgeIndex;
    hkResultDC99()
    {}
};

// 0x00dc9910 writes a real at 0x08 with 16-byte stride; Xbox PDB hkEntry is 12 bytes.
struct ObjectRealMemberStorage
{
    int m_key;
    int m_04;
    float m_uiFilterValue;
    int m_0c;
};

class hkObjDC99
{
  public:
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    ObjectRealMemberStorage* m_entries;

    hkResultDC99 hkDataObjectDict__writeAccess(int name, int type) throw();
    void SetEntryValue(int nameIn, hkHalfDC99 r) throw();
};

// Looks up the entry for iKey with type 3 and stores kValue into that entry's float field.
// @fnv 0x00dc9910
// src: XBOX_RETAIL_PDB 0x00dc9910
// pdb: hkDataObjectDict::assign | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: nameIn, value
// pdb locals: mem
void hkObjDC99::SetEntryValue(int nameIn, hkHalfDC99 r) throw()
{
    hkResultDC99 kRes = hkDataObjectDict__writeAccess(nameIn, 3);
    m_entries[kRes.m_uiEdgeIndex].m_uiFilterValue = r;
}

struct hkMemberInfoDC99
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_type;
};

struct hkResultDC99C
{
    hkMemberInfoDC99* m_item;
    int m_uiEdgeIndex;
    hkResultDC99C()
    {}
};

// The value at +0x08 belongs to a 16-byte dictionary member record; hkEntry is 12 bytes.
struct IntegerOrRealMemberData
{
    int m_key;
    int m_04;
    union
    {
        __int64 m_int;
        float m_vValue;
    };
};

class hkObjDC99C
{
  public:
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    IntegerOrRealMemberData* m_entries;

    hkResultDC99C hkDataObjectDict__writeAccess(int name, int type) throw();
    void hkDataObjectDict_assign(int nameIn, __int64 valueIn) throw();
};

// Looks up the entry for iKey, then stores iValue into it as an integer or float depending on the member type.
// @fnv 0x00dc99c0
// src: XBOX_RETAIL_PDB 0x00dc99c0
// pdb: hkDataObjectDict::assign | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: nameIn, value
// pdb locals: mem
void hkObjDC99C::hkDataObjectDict_assign(int nameIn, __int64 valueIn) throw()
{
    hkResultDC99C kRes = hkDataObjectDict__writeAccess(nameIn, 0);
    IntegerOrRealMemberData& kEntry = m_entries[kRes.m_uiEdgeIndex];
    int iType = kRes.m_item->m_type;
    switch (iType)
    {
    case 1:
    case 2:
        kEntry.m_int = valueIn;
        break;
    case 3:
        kEntry.m_vValue = static_cast<float>(valueIn);
        break;
    }
}

class hkBaseDC9A
{
  public:
    hkBaseDC9A() : m_06(0), m_08(0)
    {}
    virtual ~hkBaseDC9A() throw();

    unsigned short m_04;
    unsigned short m_06;
    int m_08;
};

class VecArrayImplementation_View : public hkBaseDC9A
{
  public:
    VecArrayImplementation_View(int iArg) throw();
    virtual ~VecArrayImplementation_View() throw();

    hkArray<int> m_data; // src: XBOX_RETAIL_PDB +0xc (old: m_ppData)
    int m_numReal; // src: XBOX_RETAIL_PDB +0x18 (old: m_18)
};

// Constructs the object, storing iArg into m_18; the base and array members are default-initialised.
// @fnv 0x00dc9a50
// src: GUESS 0x00dc9a50 (confidence: low)
VecArrayImplementation_View::VecArrayImplementation_View(int iArg) throw() : m_numReal(iArg)
{}

struct getType_Class
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_type;

    int GetTypeCode() const;
};

// Maps m_type (4, 12, 16) to 4, 6, 7 respectively, returning 0 for any other value.
// @fnv 0x00dc9a80
// src: XBOX_DEBUG_PDB 0x00dc9a80
// pdb: VecArrayImplementation::getType | hkDataObjectDict.obj | debug, vtable slot, medium
int getType_Class::GetTypeCode() const
{
    switch (m_type)
    {
    case 4:
        return 4;
    case 12:
        return 6;
    case 16:
        return 7;
    default:
        return 0;
    }
}

namespace fnv_AddNodeEntry {
struct FnvAllocator;
struct FnvMemoryRouter
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    FnvAllocator* m_pStreamAllocator;
};
FnvMemoryRouter* __cdecl hkMemoryRouter_getInstance();
struct FnvNodeValue
{
    int unk00;
    int unk04;
    void* m_uiFilterValue;
};
struct FnvNode
{
    int m_iOwnerObjectOffset;
    FnvNodeValue* m_keySource;
    int unk08;
    int unk0c;
    void* m_iValueAtOffset0C;
    int m_flags;
};
struct FnvEntry
{
    int m_iOwnerObjectOffset;
    struct FnvRefCounted* m_object;
};
struct FnvEntries
{
    FnvEntry* m_data;
    int m_iElementCount;
    int m_pRayCursor;
};
void __cdecl ResizeAudioStream(FnvAllocator*, FnvEntries*, unsigned int);
struct FnvStringMaker
{
    void* GetValue(void* value, int flags);
};
struct FnvCreatorResult
{
    int unk00;
    int unk04;
    FnvStringMaker* m_maker;
};
struct FnvManager
{
    virtual void vf00();
    virtual FnvCreatorResult* GetCreator();
};
struct FnvRefCounted
{
    int unk00;
    int unk04;
    int m_refs;
};
FnvRefCounted* __cdecl hkDataArrayDict_create(void* t, void* c, int tupleCount);
struct FnvObjectHolder
{
    int unk00;
    int unk04;
    int unk08;
    FnvEntries m_entries;
    FnvManager* m_manager;
    int AddNodeEntry(FnvNode* node);
};
// Appends an entry for node to m_entries, creating a ref-counted object from the node's key source and context, and returns the new entry index.
// @fnv 0x00dc9c20
// pdb: StructArrayImplementation::_addMember | hkDataObjectDict.obj | retail, object-file run extension, low
// pdb params: mi
int FnvObjectHolder::AddNodeEntry(FnvNode* node)
{
    if (!node->m_iValueAtOffset0C)
        return -1;

    FnvEntries* entries = &m_entries;
    FnvMemoryRouter* router = hkMemoryRouter_getInstance();
    if (entries->m_iElementCount == (entries->m_pRayCursor & 0x3fffffff))
        ResizeAudioStream(router->m_pStreamAllocator, entries, sizeof(FnvEntry));

    FnvEntry* entry = entries->m_data + entries->m_iElementCount;
    if (entry)
        entry->m_iOwnerObjectOffset = 0;
    entry = entries->m_data + entries->m_iElementCount++;
    entry->m_iOwnerObjectOffset = node->m_iOwnerObjectOffset;

    FnvManager* manager = m_manager;
    FnvNodeValue* source = node->m_keySource;
    void* original = source->m_uiFilterValue;
    FnvStringMaker* maker = manager->GetCreator()->m_maker;
    void* key = original ? maker->GetValue(original, 0) : 0;
    void* context = node->m_iValueAtOffset0C;
    FnvRefCounted* created = hkDataArrayDict_create(context, key, node->m_flags);
    entry->m_object = created;
    ++created->m_refs;
    return m_entries.m_iElementCount - 1;
}
}  // namespace fnv_AddNodeEntry

extern "C" void __movsd(unsigned long* pDst, const unsigned long* pSrc, unsigned int ItemUpdateArray);

class hkMemoryAllocatorDC9D;

struct hkMemoryRouterDC9D
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    hkMemoryAllocatorDC9D* m_pStreamAllocator;

    hkMemoryAllocatorDC9D& heap()
    {
        return *m_pStreamAllocator;
    }
};

namespace hkRouterDC9D {
extern "C" hkMemoryRouterDC9D& __cdecl hkMemoryRouter_getInstance() throw();
}
void __cdecl hkArrayUtil__reserve(hkMemoryAllocatorDC9D& kAlloc, void* apvArray, int aiNumElements, int iSizeElem) throw();

inline void memCpy4DC9D(void* pvDst, const void* pvSrc, unsigned int iNumWords)
{
    __movsd((unsigned long*)pvDst, (const unsigned long*)pvSrc, iNumWords);
}

struct hkPairDC9D
{
    int m_kPointA;
    int m_kPointB;
};

// These pairs are value storage: growing the array zeroes the first pair, then replicates it.
__forceinline void SetZeroedPairCount(hkArray<hkPairDC9D>& array, int n)
{
    array.GrowArrayCapacity(reinterpret_cast<hkMemoryAllocator&>(hkRouterDC9D::hkMemoryRouter_getInstance().heap()), n);
    int iNumToFill = n - array.m_iElementCount;
    hkPairDC9D* pDst = array.m_data + array.m_iElementCount;
    if (iNumToFill > 0)
    {
        pDst[0].m_kPointA = 0;
        pDst[0].m_kPointB = 0;
        memCpy4DC9D(pDst + 1, pDst, ((iNumToFill - 1) * sizeof(hkPairDC9D) + 3) >> 2);
    }
    array.m_iElementCount = n;
}

class hkObjDC9D
{
  public:
    int unk00;
    int unk04;
    int unk08;
    hkArray<hkPairDC9D> m_pairs;

    void SetPairCount(int n);
};

// Resizes the m_pairs array to n elements, zero-initialising any newly added pairs.
// @fnv 0x00dc9db0
// src: XBOX_RETAIL_PDB 0x00dc9db0
// pdb: BasicArrayImplementation<__int64,2>::setSize | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: n
void hkObjDC9D::SetPairCount(int n)
{
    SetZeroedPairCount(m_pairs, n);
}

class hkMemoryAllocatorDC9F
{
  public:
    virtual ~hkMemoryAllocatorDC9F() throw();
    virtual void* AllocateMemoryBlock(int iNumBytes) throw();
    virtual void ReleaseBlock(void* p, int iNumBytes) throw();
    virtual void* AllocateBufferWithSize(int& iNumBytes) throw();
    virtual void ReturnMemory(void* p, int iNumBytes) throw();
};

struct hkMemoryRouterDC9F
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    hkMemoryAllocatorDC9F* m_pStreamAllocator;
    hkMemoryAllocatorDC9F& heap()
    {
        return *m_pStreamAllocator;
    }
};
namespace hkRouterDC9F {
extern "C" hkMemoryRouterDC9F& __cdecl hkMemoryRouter_getInstance() throw();
}

class hkRefObjDC9F
{
  public:
    virtual ~hkRefObjDC9F() throw()
    {}
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;
};

class hkBufferDC9F : public hkRefObjDC9F
{
  public:
    int unk08;
    hkArrayBase<void*> m_data;

    virtual ~hkBufferDC9F() throw()
    {
        m_data._clearAndDeallocate(reinterpret_cast<hkMemoryAllocator&>(hkRouterDC9F::hkMemoryRouter_getInstance().heap()));
    }

    static void operator delete(void* p) throw()
    {
        hkRouterDC9F::hkMemoryRouter_getInstance().heap().ReleaseBlock(p, static_cast<hkBufferDC9F*>(p)->m_usMemSizeAndFlags);
    }
    hkBufferDC9F* ScalarDeletingDestructor(unsigned int uiFlags) throw();
};

// Clears m_data, destroys the hkRefObjDC9F base, and frees this via operator delete when uiFlags has bit 0 set; returns this.
// @fnv 0x00dc9fd0
// src: EXE 0x00dc9fd0
// pdb: VecArrayImplementation::`scalar deleting destructor' | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: this
hkBufferDC9F* hkBufferDC9F::ScalarDeletingDestructor(unsigned int uiFlags) throw()
{
    m_data._clearAndDeallocate(reinterpret_cast<hkMemoryAllocator&>(hkRouterDC9F::hkMemoryRouter_getInstance().heap()));
    this->hkRefObjDC9F::~hkRefObjDC9F();
    if (uiFlags & 1)
        hkBufferDC9F::operator delete(this);
    return this;
}


class hkHolderDCA0
{
  public:
    int unk00;
    int unk04;
    int unk08;
    hkDataRefCounted** m_kTrackedObjects;

    void SetElement(int i, hkDataRefCounted* val);
};

// Adds a reference to p, releases the element currently stored at index i, then stores p in the array at index i.
// @fnv 0x00dca090
// src: XBOX_RETAIL_PDB 0x00dca090
// pdb: PointerArrayImplementation::setObject | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: i, val
void hkHolderDCA0::SetElement(int i, hkDataRefCounted* val)
{
    if (val)
        val->addReference();
    if (m_kTrackedObjects[i])
        m_kTrackedObjects[i]->removeReference();
    m_kTrackedObjects[i] = val;
}

namespace fnv_PointerArrayImplementation {
class hkMemoryAllocatorDCA0
{
  public:
    virtual ~hkMemoryAllocatorDCA0() throw();
    virtual void* AllocateMemoryBlock(int iNumBytes) throw();
    virtual void ReleaseBlock(void* p, int iNumBytes) throw();
    virtual void* AllocateBufferWithSize(int& iReqNumBytesInOut) throw();
    virtual void ReturnMemory(void* p, int iNumBytes) throw();

    template <typename T> void _bufFree(void* p, int aiNumElements)
    {
        ReturnMemory(p, aiNumElements * sizeof(T));
    }
};

struct hkMemoryRouterDCA0
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    hkMemoryAllocatorDCA0* m_pStreamAllocator;
    hkMemoryAllocatorDCA0& heap()
    {
        return *m_pStreamAllocator;
    }
};
extern "C" hkMemoryRouterDCA0& __cdecl hkMemoryRouter_getInstance();

class PointerArrayImplementation : public hkDataRefCounted
{
  public:
    hkArray<hkDataRefCounted*> m_members;
    hkDataRefCounted* m_class;

    virtual ~PointerArrayImplementation() throw();
};

// Releases references held by each member in m_members and by m_class, then clears m_class.
// @fnv 0x00dca0f0
// src: XBOX_RETAIL_PDB 0x00dca0f0
// pdb: PointerArrayImplementation::~PointerArrayImplementation | hkDataObjectDict.obj | retail, object-file gap fill, high
PointerArrayImplementation::~PointerArrayImplementation() throw()
{
    for (int i = 0; i < m_members.m_iElementCount; i++)
    {
        if (m_members.m_data[i])
            m_members.m_data[i]->removeReference();
    }
    if (m_class)
        m_class->removeReference();
    m_class = 0;
}
}  // namespace fnv_PointerArrayImplementation

namespace fnv_ScalarDeletingDestructor {
struct PointerArrayImplementation_Base
{
    void PointerArrayImplementation();
};

struct hkDataRefCounted_Virtual
{
    virtual void v00()
    {}
    virtual void v04()
    {}
    virtual void v08(void* object, int value)
    {}
};

struct hkDataRefCounted_VirtualImpl : public hkDataRefCounted_Virtual
{
};

struct hkDataRefCounted_Holder
{
    void* m00;
    void* m04;
    void* m08;
    void* m0c;
    hkDataRefCounted_Virtual* m10;
};

void* __cdecl hkMemoryRouter_getInstance(void);

struct hkDataRefCounted_View : public PointerArrayImplementation_Base
{
    void* m00;
    unsigned short m04;

    void* __thiscall ScalarDeletingDestructor(unsigned char flags);
};

// @fnv 0x00dca190
// src: EXE 0x00dca190
// pdb: PointerArrayImplementation::`scalar deleting destructor' | hkDataObjectDict.obj | retail, vtable slot, high
void* __thiscall hkDataRefCounted_View::ScalarDeletingDestructor(unsigned char flags)
{
    PointerArrayImplementation();

    if ((flags & 1) != 0)
    {
        hkDataRefCounted_Holder* holder = reinterpret_cast<hkDataRefCounted_Holder*>(hkMemoryRouter_getInstance());

        holder->m10->v08(this, m04);
    }

    return this;
}
}  // namespace fnv_ScalarDeletingDestructor

struct ByteArrayImplementation_View
{
    int unk00;
    int unk04;
    int unk08;
    unsigned char* unk0C;
    unsigned int ByteArrayImplementation_asInt(int i);
};
// @fnv 0x00dca1e0
// src: XBOX_DEBUG_PDB 0x00dca1e0
// pdb: ByteArrayImplementation::asInt | hkDataObjectDict.obj | debug, upstream name already matches, high
// pdb params: i
unsigned int ByteArrayImplementation_View::ByteArrayImplementation_asInt(int i)
{
    return unk0C[i];
}

namespace fnv_setAll {
class hkMemoryAllocatorDCA2;

struct hkMemoryRouterDCA2
{
    int unk00;
    int unk04;
    int unk08;
    hkMemoryAllocatorDCA2* m_pTemp;
    hkMemoryAllocatorDCA2* m_pStreamAllocator;
    hkMemoryAllocatorDCA2& heap()
    {
        return *m_pStreamAllocator;
    }
};

extern "C" hkMemoryRouterDCA2& __cdecl hkMemoryRouter_getInstance() throw();
void __cdecl hkArrayUtil__reserve(hkMemoryAllocatorDCA2& mem, void* array, int numElem, int sizeElem) throw();
void __cdecl hkString_memCpy(void* pvDst, const void* pvSrc, int iNumBytes) throw();

class hkObjDCA2
{
  public:
    int unk00;
    int unk04;
    int unk08;
    hkArray<char> m_data;

    void AssignFromBuffer(const void* vals, int n);
};

// Resizes m_data to n elements and copies n bytes from src into it.
// @fnv 0x00dca210
// src: XBOX_RETAIL_PDB 0x00dca210
// pdb: ByteArrayImplementation::setAll | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: vals, n
void hkObjDCA2::AssignFromBuffer(const void* vals, int n)
{
    m_data.setSize(n);
    hkString_memCpy(m_data.m_data, vals, n);
}
}  // namespace fnv_setAll

// 0x00dca2d0 copies two words with an 8-byte array stride; hkEntry is 12 bytes.
struct TwoWordArrayValue
{
    int m_kPointA;
    int m_kPointB;
};

class hkObjDCA2
{
  public:
    int unk00;
    int unk04;
    int unk08;
    TwoWordArrayValue* m_entries;

    void IntArrayImplementation_setInt64(int i, TwoWordArrayValue val);
};

// @fnv 0x00dca2d0
// src: XBOX_DEBUG_PDB 0x00dca2d0
// pdb: IntArrayImplementation::setInt64 | hkDataObjectDict.obj | debug, upstream name already matches, high
// pdb params: i, val
void hkObjDCA2::IntArrayImplementation_setInt64(int i, TwoWordArrayValue val)
{
    m_entries[i] = val;
}

class hkMemoryAllocatorDCA3;

struct hkMemoryRouterDCA3
{
    int unk00;
    int unk04;
    int unk08;
    hkMemoryAllocatorDCA3* m_pTemp;
    hkMemoryAllocatorDCA3* m_pStreamAllocator;
    hkMemoryAllocatorDCA3& heap()
    {
        return *m_pStreamAllocator;
    }
};

namespace hkRouterDCA3 {
extern "C" hkMemoryRouterDCA3& __cdecl hkMemoryRouter_getInstance() throw();
}
void __cdecl hkArrayUtil__reserve(hkMemoryAllocatorDCA3& kAlloc, void* apvArray, int aiNumElements, int iSizeElem) throw();

class hkObjDCA3
{
  public:
    int unk00;
    int unk04;
    int unk08;
    hkArray<__int64> m_iSlotIds;

    void CopyBoolArray(const hkBool* vals, int n);
};

// @fnv 0x00dca2f0
// src: XBOX_RETAIL_PDB 0x00dca2f0
// pdb: IntArrayImplementation::setAll | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: vals, n
void hkObjDCA3::CopyBoolArray(const hkBool* vals, int n)
{
    m_iSlotIds.setSize(n);
    for (int i = 0; i < n; i++)
        m_iSlotIds.m_data[i] = vals[i];
}

namespace fnv_setAll_00dca360 {
class hkMemoryAllocatorDCA3;

struct hkMemoryRouterDCA3
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    hkMemoryAllocatorDCA3* m_pStreamAllocator;
    hkMemoryAllocatorDCA3& heap()
    {
        return *m_pStreamAllocator;
    }
};
extern "C" hkMemoryRouterDCA3& __cdecl hkMemoryRouter_getInstance();
void __cdecl hkArrayUtil__reserve(hkMemoryAllocatorDCA3& mem, void* array, int numElem, int sizeElem) throw();

class hkInt64ArrayDCA3
{
  public:
    int unk00;
    int unk04;
    int unk08;
    hkArray<__int64> m_iSlotIds;

    void AssignFromByteArray(const signed char* vals, int n);
};

// Resizes the embedded int64 array to iCount and copies each byte of pSrc into it as an element.
// @fnv 0x00dca360
// src: XBOX_RETAIL_PDB 0x00dca360
// pdb: IntArrayImplementation::setAll | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: vals, n
void hkInt64ArrayDCA3::AssignFromByteArray(const signed char* vals, int n)
{
    m_iSlotIds.setSize(n);
    for (int i = 0; i < n; i++)
        m_iSlotIds[i] = vals[i];
}
}  // namespace fnv_setAll_00dca360

namespace fnv_setAll_00dca3c0 {
class hkMemoryAllocatorDCA4;

struct hkMemoryRouterDCA4
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    hkMemoryAllocatorDCA4* m_pStreamAllocator;
    hkMemoryAllocatorDCA4& heap()
    {
        return *m_pStreamAllocator;
    }
};
extern "C" hkMemoryRouterDCA4& __cdecl hkMemoryRouter_getInstance();
void __cdecl hkArrayUtil__reserve(hkMemoryAllocatorDCA4& mem, void* array, int numElem, int sizeElem) throw();

class hkInt64ArrayDCA4
{
  public:
    int unk00;
    int unk04;
    int unk08;
    hkArray<__int64> m_iSlotIds;

    void IntArrayImplementation_setAll(const unsigned char* vals, int n);
};

// Reserves room for iCount elements in the array and copies each byte of pSrc into it as an __int64 element.
// @fnv 0x00dca3c0
// src: XBOX_RETAIL_PDB 0x00dca3c0
// pdb: IntArrayImplementation::setAll | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: vals, n
void hkInt64ArrayDCA4::IntArrayImplementation_setAll(const unsigned char* vals, int n)
{
    m_iSlotIds.setSize(n);
    for (int i = 0; i < n; i++)
        m_iSlotIds[i] = vals[i];
}
}  // namespace fnv_setAll_00dca3c0

class hkMemoryAllocatorDCA4;

struct hkMemoryRouterDCA4
{
    int unk00;
    int unk04;
    int unk08;
    hkMemoryAllocatorDCA4* m_pTemp;
    hkMemoryAllocatorDCA4* m_pStreamAllocator;
    hkMemoryAllocatorDCA4& heap()
    {
        return *m_pStreamAllocator;
    }
};

namespace hkRouterDCA4 {
extern "C" hkMemoryRouterDCA4& __cdecl hkMemoryRouter_getInstance() throw();
}
void __cdecl hkArrayUtil__reserve(hkMemoryAllocatorDCA4& mem, void* array, int numElem, int sizeElem) throw();

class hkObjDCA4
{
  public:
    int unk00;
    int unk04;
    int unk08;
    hkArray<__int64> m_iSlotIds;

    void CopyShortsToArray(const short* vals, int n);
};

// Resizes the array to n elements, then copies n shorts from src into it as 64-bit values.
// @fnv 0x00dca420
// src: XBOX_RETAIL_PDB 0x00dca420
// pdb: IntArrayImplementation::setAll | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: vals, n
void hkObjDCA4::CopyShortsToArray(const short* vals, int n)
{
    m_iSlotIds.setSize(n);
    for (int i = 0; i < n; i++)
        m_iSlotIds.m_data[i] = vals[i];
}

namespace fnv_setAll_00dca5f0 {
struct C85750Router
{
    void* unk00;
    void* unk04;
    void* unk08;
    void* unk0c;
    void* allocator;
};
C85750Router* hkMemoryRouter_getInstance();
void __cdecl hkArrayUtil__reserve(void* mem, void* array, int numElem, int sizeElem);
void __cdecl hkString_memCpy(void* dst, const void* src, unsigned int bytes);
struct DCA5F0Array
{
    void* volatile data;
    volatile int count;
    int capacityAndFlags;
};
struct DCA5F0Owner
{
    int unk00;
    int unk04;
    int unk08;
    DCA5F0Array elements;
    void AssignElements(const void* vals, int n);
};
// Grows the elements array if its capacity is below count, sets count, then copies count 4-byte items from source into the array data.
// @fnv 0x00dca5f0
// src: XBOX_RETAIL_PDB 0x00dca5f0
// pdb: RealArrayImplementation::setAll | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: vals, n
void DCA5F0Owner::AssignElements(const void* vals, int n)
{
    DCA5F0Array* array = &elements;
    C85750Router* router = hkMemoryRouter_getInstance();
    void* allocator = router->allocator;
    int capacity = array->capacityAndFlags & 0x3fffffff;
    if (capacity < n)
    {
        int grown = capacity * 2;
        if (n >= grown)
            grown = n;
        hkArrayUtil__reserve(allocator, array, grown, 4);
    }
    array->count = n;
    hkString_memCpy(array->data, vals, n * 4);
}
}  // namespace fnv_setAll_00dca5f0

void __cdecl hkString_strFree(int s);
extern "C" char* __cdecl strDup(const char* pcString);

class hkObjDCA6
{
  public:
    int unk00;
    int unk04;
    int unk08;
    char** m_pStringFunctions;

    void SetStringAt(int i, const char* val);
};

// @fnv 0x00dca670
// src: XBOX_RETAIL_PDB 0x00dca670
// pdb: CstringArrayImplementation::setString | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: i, val
void hkObjDCA6::SetStringAt(int i, const char* val)
{
    hkString_strFree(reinterpret_cast<int>(m_pStringFunctions[i]));
    m_pStringFunctions[i] = val ? strDup(val) : 0;
}

class hkMemoryAllocatorDCA6
{
  public:
    virtual ~hkMemoryAllocatorDCA6() throw();
    virtual void* AllocateMemoryBlock(int iNumBytes) throw();
    virtual void ReleaseBlock(void* p, int iNumBytes) throw();
    virtual void* AllocateBufferWithSize(int& iNumBytes) throw();
    virtual void ReturnMemory(void* p, int iNumBytes) throw();
};

struct hkMemoryRouterDCA6
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    hkMemoryAllocatorDCA6* m_pStreamAllocator;
    hkMemoryAllocatorDCA6& heap()
    {
        return *m_pStreamAllocator;
    }
};
namespace hkRouterDCA6 {
extern "C" hkMemoryRouterDCA6& __cdecl hkMemoryRouter_getInstance() throw();
}

class hkRefObjDCA6
{
  public:
    virtual ~hkRefObjDCA6() throw()
    {}
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;
};

void __cdecl hkString_strFree(int s) throw();

class CstringArrayImplementation : public hkRefObjDCA6
{
  public:
    int unk08;
    hkArrayBase<int> m_pStringFunctions;

    virtual ~CstringArrayImplementation() throw();
};

// @fnv 0x00dca6b0
// src: XBOX_RETAIL_PDB 0x00dca6b0
// pdb: CstringArrayImplementation::~CstringArrayImplementation | hkDataObjectDict.obj | retail, object-file gap fill, high
CstringArrayImplementation::~CstringArrayImplementation() throw()
{
    for (int i = 0; i < m_pStringFunctions.m_iElementCount; i++)
        hkString_strFree(m_pStringFunctions.m_data[i]);
    m_pStringFunctions._clearAndDeallocate(reinterpret_cast<hkMemoryAllocator&>(hkRouterDCA6::hkMemoryRouter_getInstance().heap()));
}

class hkMemoryAllocatorDCA7
{
  public:
    virtual ~hkMemoryAllocatorDCA7() throw();
    virtual void* AllocateMemoryBlock(int iNumBytes) throw();
    virtual void ReleaseBlock(void* p, int iNumBytes) throw();
    virtual void* AllocateBufferWithSize(int& iNumBytes) throw();
    virtual void ReturnMemory(void* p, int iNumBytes) throw();
};

struct hkMemoryRouterDCA7
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    hkMemoryAllocatorDCA7* m_pStreamAllocator;
    hkMemoryAllocatorDCA7& heap()
    {
        return *m_pStreamAllocator;
    }
};
namespace hkRouterDCA7 {
extern "C" hkMemoryRouterDCA7& __cdecl hkMemoryRouter_getInstance() throw();
}

class hkRefObjDCA7
{
  public:
    virtual ~hkRefObjDCA7() throw()
    {}
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;
};

class hkBufferDCA7 : public hkRefObjDCA7
{
  public:
    int unk08;
    hkArrayBase<char> m_data;

    virtual ~hkBufferDCA7() throw()
    {
        m_data._clearAndDeallocate(reinterpret_cast<hkMemoryAllocator&>(hkRouterDCA7::hkMemoryRouter_getInstance().heap()));
    }

    static void operator delete(void* p) throw()
    {
        hkRouterDCA7::hkMemoryRouter_getInstance().heap().ReleaseBlock(p, static_cast<hkBufferDCA7*>(p)->m_usMemSizeAndFlags);
    }
    hkBufferDCA7* ScalarDeletingDestructor(unsigned int uiFlags) throw();
};

// Clears m_data, destroys the hkRefObjDCA7 base, and if uiFlags has bit 0 set, frees this via operator delete; returns this.
// @fnv 0x00dca750
// src: EXE 0x00dca750
// pdb: ByteArrayImplementation::`scalar deleting destructor' | hkDataObjectDict.obj | retail, vtable slot, high
hkBufferDCA7* hkBufferDCA7::ScalarDeletingDestructor(unsigned int uiFlags) throw()
{
    m_data._clearAndDeallocate(reinterpret_cast<hkMemoryAllocator&>(hkRouterDCA7::hkMemoryRouter_getInstance().heap()));
    this->hkRefObjDCA7::~hkRefObjDCA7();
    if (uiFlags & 1)
        hkBufferDCA7::operator delete(this);
    return this;
}

class hkMemoryAllocatorDCB7
{
  public:
    virtual ~hkMemoryAllocatorDCB7() throw();
    virtual void* AllocateMemoryBlock(int iNumBytes) throw();
    virtual void ReleaseBlock(void* p, int iNumBytes) throw();
    virtual void* AllocateBufferWithSize(int& iNumBytes) throw();
    virtual void ReturnMemory(void* p, int iNumBytes) throw();
};

struct hkMemoryRouterDCB7
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    hkMemoryAllocatorDCB7* m_pStreamAllocator;
    hkMemoryAllocatorDCB7& heap()
    {
        return *m_pStreamAllocator;
    }
};
namespace hkRouterDCB7 {
extern "C" hkMemoryRouterDCB7& __cdecl hkMemoryRouter_getInstance() throw();
}

class hkRefObjDCB7
{
  public:
    virtual ~hkRefObjDCB7() throw()
    {}
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;
};

class hkBufferDCB7 : public hkRefObjDCB7
{
  public:
    int unk08;
    hkArrayBase<__int64> m_data;

    virtual ~hkBufferDCB7() throw()
    {
        m_data._clearAndDeallocate(reinterpret_cast<hkMemoryAllocator&>(hkRouterDCB7::hkMemoryRouter_getInstance().heap()));
    }

    static void operator delete(void* p) throw()
    {
        hkRouterDCB7::hkMemoryRouter_getInstance().heap().ReleaseBlock(p, static_cast<hkBufferDCB7*>(p)->m_usMemSizeAndFlags);
    }
    hkBufferDCB7* ScalarDeletingDestructor(unsigned int uiFlags) throw();
};

// Clears m_data, destroys the hkRefObjDCB7 base, and frees this via operator delete when uiFlags has bit 0 set; returns this.
// @fnv 0x00dca7b0
// src: EXE 0x00dca7b0
// pdb: IntArrayImplementation::`scalar deleting destructor' | hkDataObjectDict.obj | retail, vtable slot, high
hkBufferDCB7* hkBufferDCB7::ScalarDeletingDestructor(unsigned int uiFlags) throw()
{
    m_data._clearAndDeallocate(reinterpret_cast<hkMemoryAllocator&>(hkRouterDCB7::hkMemoryRouter_getInstance().heap()));
    this->hkRefObjDCB7::~hkRefObjDCB7();
    if (uiFlags & 1)
        hkBufferDCB7::operator delete(this);
    return this;
}

class hkTypeRegistryDCAB
{
  public:
    void FindOrCreateTypeEntry(void* pvHandleOut, int iType) throw();
};


struct hkTypeOwnerDCAB
{
    int unk00;
    int unk04;
    hkTypeRegistryDCAB* m_registry;
};


__forceinline void InitializeClassArray(hkArrayBase<int>& array)
{
    array.m_data = 0;
    array.m_iElementCount = 0;
    array.m_iCapacityState = 0x80000000;
}
extern "C" void* hkDataClassDict_vtable[];
// The shared base has no initializing constructor; initialize the game's base fields here.
// @fnv 0x00dcabb0
hkDataClassDict* __fastcall ConstructDataClassDict(hkDataClassDict* pkClass, void*, hkDataWorldDict* pkOwner,
                                                const char* pcName, int iFlags) throw()
{
    pkClass->m_externalCount = 0;
    pkClass->m_count = 0;
    *reinterpret_cast<void***>(pkClass) = hkDataClassDict_vtable;
    pkClass->m_pOwningWorld = pkOwner;
    reinterpret_cast<hkTypeOwnerDCAB*>(pkOwner)->m_registry->FindOrCreateTypeEntry(&pkClass->unk10, reinterpret_cast<int>(pcName));
    pkClass->m_version = iFlags;
    pkClass->m_parent = 0;
    InitializeClassArray(*reinterpret_cast<hkArrayBase<int>*>(&pkClass->m_enums));
    InitializeClassArray(*reinterpret_cast<hkArrayBase<int>*>(&pkClass->members));
    InitializeClassArray(*reinterpret_cast<hkArrayBase<int>*>(&pkClass->m_hiddenMemberInfo));
    return pkClass;
}

namespace fnv_getDeclaredMemberInfo {
class isValid_Class
{
  public:
    void* GetValue(void* pvObject, int iFlags);
    void* lookup(void* pvObject)
    {
        return pvObject ? GetValue(pvObject, 0) : 0;
    }
};

struct hkClassRefDCAC
{
    int unk00;
    int unk04;
    void* m_object;
};

// 0x00dcac20 reads 24-byte class member declarations; hkEntry is 12 bytes.
struct DictionaryMemberDeclaration
{
    int m_key;
    hkClassRefDCAC* m_ref;
    int unk08;
    int unk0C;
    int m_uiFilterValue;
    int m_flags;
};

struct hkTrackerDCAC
{
    int unk00;
    int unk04;
    isValid_Class* m_registry;
};


// Copies the entry at iIndex into kOut, resolving its object through the registry lookup.
// @fnv 0x00dcac20
// src: XBOX_RETAIL_PDB 0x00dcac20
// pdb: hkDataClassDict::getDeclaredMemberInfo | hkDataObjectDict.obj | retail, upstream name already matches, high
// pdb params: i, info
}  // namespace fnv_getDeclaredMemberInfo
void hkDataClassDict::getDeclaredMemberInfo(int i, hkDataClassMemberInfo& info) const
{
    const fnv_getDeclaredMemberInfo::DictionaryMemberDeclaration& kEntry = reinterpret_cast<const fnv_getDeclaredMemberInfo::DictionaryMemberDeclaration*>(members)[i];
    info.m_key = kEntry.m_key;
    info.m_table = this;
    info.m_object = reinterpret_cast<fnv_getDeclaredMemberInfo::hkTrackerDCAC*>(m_pOwningWorld)->m_registry->lookup(kEntry.m_ref->m_object);
    info.m_uiFilterValue = kEntry.m_uiFilterValue;
    info.m_flags = kEntry.m_flags;
}

namespace fnv_getDeclaredMemberIndexByName {
extern "C" void* strDup(const char* str);

struct MapTarget
{
    void* GetValue(const char* key, int zero);
    void hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_insert(void* key, void* val);
};

struct InnerContext
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    MapTarget map;

    __forceinline void* Intern(const char* name)
    {
        if (name)
        {
            void* key = map.GetValue(name, 0);
            if (!key)
            {
                key = strDup(name);
                map.hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_insert(key, key);
            }
            return key;
        }
        return 0;
    }
};

struct OuterContext
{
    int unk00;
    int unk04;
    InnerContext* inner;
};


// Interns name through the context, then scans m_items for a matching key and returns its index, or -1 if not found.
// @fnv 0x00dcad10
// src: XBOX_RETAIL_PDB 0x00dcad10
// pdb: hkDataClassDict::getDeclaredMemberIndexByName | hkDataObjectDict.obj | retail, upstream name already matches, high
// pdb params: nameIn
// pdb locals: internedMemberName
}  // namespace fnv_getDeclaredMemberIndexByName
int hkDataClassDict::getDeclaredMemberIndexByName(const char* nameIn) const
{
    void* key = reinterpret_cast<fnv_getDeclaredMemberIndexByName::OuterContext*>(m_pOwningWorld)->inner->Intern(nameIn);

    for (int i = 0; i < count; ++i)
    {
        if (members[i].name == key)
        {
            return i;
        }
    }
    return -1;
}

namespace fnv_getMemberInfo {
class isValid_Class
{
  public:
    void* GetValue(void* pvObject, int iFlags);
    void* lookup(void* pvObject)
    {
        return pvObject ? GetValue(pvObject, 0) : 0;
    }
};

struct hkClassRefDCAE
{
    int unk00;
    int unk04;
    void* m_object;
};

// 0x00dcae30 reads 24-byte class member declarations; hkEntry is 12 bytes.
struct DictionaryMemberDeclaration
{
    int m_key;
    hkClassRefDCAE* m_ref;
    int unk08;
    int unk0C;
    int m_uiFilterValue;
    int m_flags;
};

struct hkTrackerDCAE
{
    int unk00;
    int unk04;
    isValid_Class* m_registry;
};


// @fnv 0x00dcae30
// src: XBOX_RETAIL_PDB 0x00dcae30
// pdb: hkDataClassDict::getMemberInfo | hkDataObjectDict.obj | retail, upstream name already matches, high
// pdb params: memberIndex, info
// pdb locals: assertBuf, ostr
}  // namespace fnv_getMemberInfo
void hkDataClassDict::getMemberInfo(int memberIndex, hkDataClassMemberInfo& info) const
{
    const hkDataClassDict* pkTable = this;
    int iIndex = memberIndex - getNumMembers();
    for (; pkTable; pkTable = pkTable->m_parent)
    {
        iIndex += pkTable->count;
        if (iIndex >= 0)
        {
            const fnv_getMemberInfo::DictionaryMemberDeclaration& kEntry = reinterpret_cast<const fnv_getMemberInfo::DictionaryMemberDeclaration*>(pkTable->members)[iIndex];
            info.m_key = kEntry.m_key;
            info.m_table = this;
            info.m_uiFilterValue = kEntry.m_uiFilterValue;
            info.m_object = reinterpret_cast<fnv_getMemberInfo::hkTrackerDCAE*>(m_pOwningWorld)->m_registry->lookup(kEntry.m_ref->m_object);
            info.m_flags = kEntry.m_flags;
            return;
        }
    }
}

struct clear_Class
{
    virtual void a0();
    virtual void a1();
    virtual void a2();
};
struct StructArrayImplementation_Entry
{
    int unk00;
    clear_Class* p;
};
struct StructArrayImplementation_View
{
    int unk00;
    int unk04;
    int unk08;
    StructArrayImplementation_Entry* m_aiIndexedValues;
    int m_uiItemCount;
    int unk14;
    int unk18;
    int m_flag;
    void StructArrayImplementation_clear();
};

// @fnv 0x00dcb210
// src: XBOX_RETAIL_PDB 0x00dcb210
// pdb: StructArrayImplementation::clear | hkDataObjectDict.obj | retail, upstream name already matches, high
void StructArrayImplementation_View::StructArrayImplementation_clear()
{
    int i = 0;
    if (m_uiItemCount > 0)
    {
        do
        {
            m_aiIndexedValues[i].p->a2();
            ++i;
        } while (i < m_uiItemCount);
        m_flag = 0;
    }
    else
    {
        m_flag = i;
    }
}

class hkAccessorDCB3
{
  public:
    virtual void v00() throw();
    virtual void v01() throw();
    virtual void v02() throw();
    virtual void v03() throw();
    virtual void v04() throw();
    virtual void v05() throw();
    virtual void v06() throw();
    virtual void v07() throw();
    virtual int getInt(int obj) throw();
};

struct hkMemberDCB3
{
    const char* m_name;
    hkAccessorDCB3* m_accessor;
};

class hkImplDCB3
{
  public:
    int m_00;
    int m_04;
    int m_08;
    hkMemberDCB3* m_members;

    int StructArrayImplementation__find(int nameIn) throw();
};

class hkObjDCB3
{
  public:
    void* m_00;
    void* m_04;
    void* m_08;
    hkImplDCB3* m_pClassImpl;
    int m_10;

    int GetMemberInt(int nameIn, int n) throw();
};

// Looks up the member index by name in the implementation and returns the accessor's int value for m_10.
// @fnv 0x00dcb340
// src: XBOX_RETAIL_PDB 0x00dcb340
// pdb: StructArrayImplementation::Object::asVec | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: nameIn, n
int hkObjDCB3::GetMemberInt(int nameIn, int n) throw()
{
    int idx = m_pClassImpl->StructArrayImplementation__find(nameIn);
    return m_pClassImpl->m_members[idx].m_accessor->getInt(m_10);
}

class hkObjectDCB3
{
  public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual int V10(int iValue);
};

// 0x00dcb370 indexes 8-byte key/accessor bindings; hkEntry is 12 bytes.
struct IntegerAccessorBinding
{
    int m_key;
    hkObjectDCB3* m_object;
};

struct hkTableDCB3
{
    int m_00;
    int m_04;
    int m_08;
    IntegerAccessorBinding* m_entries;

    int StructArrayImplementation__find(int nameIn);
};

class hkOwnerDCB3
{
  public:
    int m_00;
    int m_04;
    int m_08;
    hkTableDCB3* m_table;
    int m_10;

    int StructArrayImplementation_Object_asString(int name);
};

// Looks up the table entry for iKey and returns the object's V10 result for m_10.
// @fnv 0x00dcb370
// src: XBOX_RETAIL_PDB 0x00dcb370
// pdb: StructArrayImplementation::Object::asString | hkDataObjectDict.obj | retail, upstream name already matches, high
// pdb params: name
int hkOwnerDCB3::StructArrayImplementation_Object_asString(int name)
{
    int iIndex = m_table->StructArrayImplementation__find(name);
    return m_table->m_entries[iIndex].m_object->V10(m_10);
}

struct hkValueDCB4
{
    int m_00;
    int m_04;
    hkValueDCB4()
    {}
};

class hkAccessorDCB4
{
  public:
    virtual void v00() throw();
    virtual void v01() throw();
    virtual void v02() throw();
    virtual void v03() throw();
    virtual void v04() throw();
    virtual void v05() throw();
    virtual void v06() throw();
    virtual void v07() throw();
    virtual void v08() throw();
    virtual void v09() throw();
    virtual void v10() throw();
    virtual void v11() throw();
    virtual void v12() throw();
    virtual void v13() throw();
    virtual hkValueDCB4 getValue(int obj) throw();
};

struct hkMemberDCB4
{
    const char* m_name;
    hkAccessorDCB4* m_accessor;
};

class hkImplDCB4
{
  public:
    int m_00;
    int m_04;
    int m_08;
    hkMemberDCB4* m_members;

    int StructArrayImplementation__find(int nameIn) throw();
};

class hkObjDCB4
{
  public:
    void* m_00;
    void* m_04;
    void* m_08;
    hkImplDCB4* m_pClassImpl;
    int m_10;

    hkValueDCB4 GetMemberValue(int name) throw();
};

// Looks up the member index for iName in the implementation and returns the value its accessor reads from m_10.
// @fnv 0x00dcb430
// src: XBOX_RETAIL_PDB 0x00dcb430
// pdb: StructArrayImplementation::Object::asHalf | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: name
hkValueDCB4 hkObjDCB4::GetMemberValue(int name) throw()
{
    int idx = m_pClassImpl->StructArrayImplementation__find(name);
    return m_pClassImpl->m_members[idx].m_accessor->getValue(m_10);
}

struct hkPairDCB6
{
    int m_00;
    int m_04;
};

class hkAccessorDCB6
{
  public:
    void hkDataArrayImpl_set(int index, hkPairDCB6 val) throw();
};

struct hkMemberDCB6
{
    const char* m_name;
    hkAccessorDCB6* m_accessor;
};

class hkImplDCB6
{
  public:
    int m_00;
    int m_04;
    int m_08;
    hkMemberDCB6* m_members;

    int StructArrayImplementation__findOrAdd(int name) throw();
};

class hkObjDCB6
{
  public:
    void* m_00;
    void* m_04;
    void* m_08;
    hkImplDCB6* m_pClassImpl;
    int m_10;

    void StructArrayImplementation_Object_assign(int name, const hkPairDCB6& valueIn) throw();
};

// Looks up the member index for iName in the implementation and passes m_10 and v to that member's accessor.
// @fnv 0x00dcb650
// src: XBOX_RETAIL_PDB 0x00dcb650
// pdb: StructArrayImplementation::Object::assign | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: name, valueIn
void hkObjDCB6::StructArrayImplementation_Object_assign(int name, const hkPairDCB6& valueIn) throw()
{
    int idx = m_pClassImpl->StructArrayImplementation__findOrAdd(name);
    m_pClassImpl->m_members[idx].m_accessor->hkDataArrayImpl_set(m_10, valueIn);
}

struct assign_Class_00dcb690_2
{
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21(int, int);
};
struct assign_Class_00dcb690
{
    void* m_p0;
    void* m_p4;
    void* m_p8;
    findOrAdd_Class_00dcb5d0* m_iThirdValue;
    int m_10;
    void __thiscall DispatchToIndexedObject(int name, int valueIn);
};
// @fnv 0x00dcb690
// src: XBOX_RETAIL_PDB 0x00dcb690
// pdb: StructArrayImplementation::Object::assign | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: name, valueIn
void __thiscall assign_Class_00dcb690::DispatchToIndexedObject(int name, int valueIn)
{
    int index = m_iThirdValue->StructArrayImplementation__findOrAdd(name);
    reinterpret_cast<assign_Class_00dcb690_2*>(m_iThirdValue->m_iThirdValue[index].m_p4)->vf21(m_10, valueIn);
}

struct assign_Target
{
    virtual void f0()
    {}
    virtual void f1()
    {}
    virtual void f2()
    {}
    virtual void f3()
    {}
    virtual void f4()
    {}
    virtual void f5()
    {}
    virtual void f6()
    {}
    virtual void f7()
    {}
    virtual void f8()
    {}
    virtual void f9()
    {}
    virtual void f10()
    {}
    virtual void f11()
    {}
    virtual void f12()
    {}
    virtual void f13()
    {}
    virtual void f14()
    {}
    virtual void f15()
    {}
    virtual void f16()
    {}
    virtual void f17()
    {}
    virtual void f18()
    {}
    virtual void f19()
    {}
    virtual void f20()
    {}
    virtual void f21()
    {}
    virtual void f22()
    {}
// src: XBOX_PDB 0x00dcb650
    virtual void StructArrayImplementation_Object_assign(int a, int b)
    {}
};

struct assign_Element
{
    assign_Target* m_p0;
    void* m_p4;
};

struct StructArrayImplementation_Object_Array
{
    void* m_p0;
    assign_Element m_p4;
};

struct findOrAdd_Class
{
    void* m_p0;
    void* m_p4;
    void* m_p8;
    StructArrayImplementation_Object_Array* m_pC;

    int __thiscall StructArrayImplementation__findOrAdd(int name);
};

struct StructArrayImplementation_Object
{
    void* m_p0;
    void* m_p4;
    void* m_p8;
    findOrAdd_Class* m_pC;
    int m_p10;

    void __thiscall StructArrayImplementation_Object_assign(int name, int valueIn);
};

// Looks up an index from m_pC, gets the target element at that index, and calls its assign with m_p10 and b.
// @fnv 0x00dcb6c0
// src: XBOX_RETAIL_PDB 0x00dcb6c0
// pdb: StructArrayImplementation::Object::assign | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: name, valueIn
void __thiscall StructArrayImplementation_Object::StructArrayImplementation_Object_assign(int name, int valueIn)
{
    int index = m_pC->StructArrayImplementation__findOrAdd(name);
    assign_Target* target = (&m_pC->m_pC->m_p4)[index].m_p0;
    target->StructArrayImplementation_Object_assign(m_p10, valueIn);
}

class StructArrayImplementation_Object_hkAccessorX
{
  public:
    virtual void v00() throw();
    virtual void v01() throw();
    virtual void v02() throw();
    virtual void v03() throw();
    virtual void v04() throw();
    virtual void v05() throw();
    virtual void v06() throw();
    virtual void v07() throw();
    virtual void v08() throw();
    virtual void v09() throw();
    virtual void v10() throw();
    virtual void v11() throw();
    virtual void v12() throw();
    virtual void target(int obj, float v) throw();
};

struct StructArrayImplementation_Object_hkMemberX
{
    const char* m_name;
    StructArrayImplementation_Object_hkAccessorX* m_accessor;
};

class StructArrayImplementation_hkImplX
{
  public:
    int m_00;
    int m_04;
    int m_08;
    StructArrayImplementation_Object_hkMemberX* m_members;

    int StructArrayImplementation__findOrAdd(int name) throw();
};

class StructArrayImplementation_Object_hkObjX
{
  public:
    void* m_00;
    void* m_04;
    void* m_08;
    StructArrayImplementation_hkImplX* m_pClassImpl;
    int m_10;

    void StructArrayImplementation_Object_assign(int name, float valueIn) throw();
};

// Looks up a member by name in the implementation and forwards the value to that member's accessor target.
// @fnv 0x00dcb720
// src: XBOX_RETAIL_PDB 0x00dcb720
// pdb: StructArrayImplementation::Object::assign | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: name, valueIn
void StructArrayImplementation_Object_hkObjX::StructArrayImplementation_Object_assign(int name, float valueIn) throw()
{
    int idx = m_pClassImpl->StructArrayImplementation__findOrAdd(name);
    m_pClassImpl->m_members[idx].m_accessor->target(m_10, valueIn);
}

class assign_hkAccessorX
{
  public:
    virtual void v00() throw();
    virtual void v01() throw();
    virtual void v02() throw();
    virtual void v03() throw();
    virtual void v04() throw();
    virtual void v05() throw();
    virtual void v06() throw();
    virtual void v07() throw();
    virtual void v08() throw();
    virtual void v09() throw();
    virtual void v10() throw();
    virtual void v11() throw();
    virtual void v12() throw();
    virtual void v13() throw();
    virtual void v14() throw();
    virtual void target(int obj, int v) throw();
};

struct assign_hkMemberX
{
    const char* m_name;
    assign_hkAccessorX* m_accessor;
};

class assign_hkImplX
{
  public:
    int m_00;
    int m_04;
    int m_08;
    assign_hkMemberX* m_members;

    int StructArrayImplementation__findOrAdd(int name) throw();
};

class assign_hkObjX
{
  public:
    void* m_00;
    void* m_04;
    void* m_08;
    assign_hkImplX* m_pClassImpl;
    int m_10;

    void StructArrayImplementation_Object_assign(int name, int valueIn) throw();
};

// Looks up the member index for iName in the implementation and forwards the value to that member's accessor target with m_10.
// @fnv 0x00dcb760
// src: XBOX_RETAIL_PDB 0x00dcb760
// pdb: StructArrayImplementation::Object::assign | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: name, valueIn
void assign_hkObjX::StructArrayImplementation_Object_assign(int name, int valueIn) throw()
{
    int idx = m_pClassImpl->StructArrayImplementation__findOrAdd(name);
    m_pClassImpl->m_members[idx].m_accessor->target(m_10, valueIn);
}

struct assign_Class_00dcb7c0_2
{
    virtual void slot00();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual void slot07();
    virtual void slot08();
    virtual void slot09();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void assign_17(int a, int b);
};
struct assign_Class_00dcb7c0
{
    void* m_p0;
    void* m_p4;
    void* m_p8;
    findOrAdd_Class_00dcb5d0* m_iThirdValue;
    int m_10;
    void __thiscall CallObjectVirtual(int name, int valueIn);
};
// @fnv 0x00dcb7c0
// src: XBOX_RETAIL_PDB 0x00dcb7c0
// pdb: StructArrayImplementation::Object::assign | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: name, valueIn
void __thiscall assign_Class_00dcb7c0::CallObjectVirtual(int name, int valueIn)
{
    int index = m_iThirdValue->StructArrayImplementation__findOrAdd(name);
    reinterpret_cast<assign_Class_00dcb7c0_2*>(m_iThirdValue->m_iThirdValue[index].m_p4)->assign_17(m_10, (signed char)valueIn);
}

class assign_hkAccessorX_00dcb7f0
{
  public:
    virtual void v00() throw();
    virtual void v01() throw();
    virtual void v02() throw();
    virtual void v03() throw();
    virtual void v04() throw();
    virtual void v05() throw();
    virtual void v06() throw();
    virtual void v07() throw();
    virtual void v08() throw();
    virtual void v09() throw();
    virtual void v10() throw();
    virtual void v11() throw();
    virtual void v12() throw();
    virtual void v13() throw();
    virtual void v14() throw();
    virtual void v15() throw();
    virtual void v16() throw();
    virtual void target(int obj, int v) throw();
};

struct assign_hkMemberX_00dcb7f0
{
    const char* m_name;
    assign_hkAccessorX_00dcb7f0* m_accessor;
};

class assign_hkImplX_00dcb7f0
{
  public:
    int m_00;
    int m_04;
    int m_08;
    assign_hkMemberX_00dcb7f0* m_members;

    int StructArrayImplementation__findOrAdd(int name) throw();
};

class assign_hkObjX_00dcb7f0
{
  public:
    void* m_00;
    void* m_04;
    void* m_08;
    assign_hkImplX_00dcb7f0* m_pClassImpl;
    int m_10;

    void StructArrayImplementation_Object_assign(int name, short valueIn) throw();
};

// Looks up the member index by name and forwards the value to that member's accessor target with m_10.
// @fnv 0x00dcb7f0
// src: XBOX_RETAIL_PDB 0x00dcb7f0
// pdb: StructArrayImplementation::Object::assign | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: name, valueIn
void assign_hkObjX_00dcb7f0::StructArrayImplementation_Object_assign(int name, short valueIn) throw()
{
    int idx = m_pClassImpl->StructArrayImplementation__findOrAdd(name);
    m_pClassImpl->m_members[idx].m_accessor->target(m_10, valueIn);
}

class assign_hkAccessorX_00dcb820
{
  public:
    virtual void v00() throw();
    virtual void v01() throw();
    virtual void v02() throw();
    virtual void v03() throw();
    virtual void v04() throw();
    virtual void v05() throw();
    virtual void v06() throw();
    virtual void v07() throw();
    virtual void v08() throw();
    virtual void v09() throw();
    virtual void v10() throw();
    virtual void v11() throw();
    virtual void v12() throw();
    virtual void v13() throw();
    virtual void v14() throw();
    virtual void v15() throw();
    virtual void v16() throw();
    virtual void target(int obj, int v) throw();
};

struct assign_hkMemberX_00dcb820
{
    const char* m_name;
    assign_hkAccessorX_00dcb820* m_accessor;
};

class assign_hkImplX_00dcb820
{
  public:
    int m_00;
    int m_04;
    int m_08;
    assign_hkMemberX_00dcb820* m_members;

    int StructArrayImplementation__findOrAdd(int name) throw();
};

class assign_hkObjX_00dcb820
{
  public:
    void* m_00;
    void* m_04;
    void* m_08;
    assign_hkImplX_00dcb820* m_pClassImpl;
    int m_10;

    void StructArrayImplementation_Object_assign(int name, int valueIn) throw();
};

// Looks up the member index by name and forwards the value to that member's accessor target with m_10.
// @fnv 0x00dcb820
// src: XBOX_RETAIL_PDB 0x00dcb820
// pdb: StructArrayImplementation::Object::assign | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: name, valueIn
void assign_hkObjX_00dcb820::StructArrayImplementation_Object_assign(int name, int valueIn) throw()
{
    int idx = m_pClassImpl->StructArrayImplementation__findOrAdd(name);
    m_pClassImpl->m_members[idx].m_accessor->target(m_10, valueIn);
}

class hkObjectDCB8
{
  public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual int V19(int iOwner, int iArg0, int iArg1);
};

// 0x00dcb850 indexes 8-byte key/accessor bindings; hkEntry is 12 bytes.
struct DispatchAccessorBinding
{
    int m_key;
    hkObjectDCB8* m_object;
};

struct hkTableDCB8
{
    int m_00;
    int m_04;
    int m_08;
    DispatchAccessorBinding* m_entries;

    int StructArrayImplementation__findOrAdd(int name);
};

class hkOwnerDCB8
{
  public:
    int m_00;
    int m_04;
    int m_08;
    hkTableDCB8* m_table;
    int m_10;

    int DispatchToEntryObject(int name, int valueIn, int nreal);
};

// Looks up iKey in m_table and forwards iArg0/iArg1 to the entry object's V19 with m_10 as owner.
// @fnv 0x00dcb850
// src: XBOX_RETAIL_PDB 0x00dcb850
// pdb: StructArrayImplementation::Object::assign | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: name, valueIn
int hkOwnerDCB8::DispatchToEntryObject(int name, int valueIn, int nreal)
{
    int iIndex = m_table->StructArrayImplementation__findOrAdd(name);
    return m_table->m_entries[iIndex].m_object->V19(m_10, valueIn, nreal);
}

struct readAccess_Class
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int hkDataObjectDict__readAccess(int* name, int type, int b);
    int hkDataObjectDict_asArray(int nameIn);
};

// Calls readAccess with a and 0x10, then returns the int at index out[1]*4+2 in the array at m_10.
// @fnv 0x00dcbbf0
// src: XBOX_RETAIL_PDB 0x00dcbbf0
// pdb: hkDataObjectDict::asArray | hkDataObjectDict.obj | retail, upstream name already matches, high
// pdb params: nameIn
// pdb locals: mem
int readAccess_Class::hkDataObjectDict_asArray(int nameIn)
{
    int out[2];
    hkDataObjectDict__readAccess(out, nameIn, 0x10);
    return ((int*)m_10)[out[1] * 4 + 2];
}

struct hkResultDCB
{
    void* m_item;
    int m_uiEdgeIndex;
    hkResultDCB()
    {}
};

// The scalar value is at +0x08 in a 16-byte dictionary member record; hkEntry is 12 bytes.
struct ScalarMemberData
{
    int m_key;
    int m_04;
    int m_uiFilterValue;
    int m_0c;
};

class hkObjDCB
{
  public:
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    ScalarMemberData* m_entries;

    hkResultDCB hkDataObjectDict__readAccess(int name, int type) throw();
    int hkDataObjectDict_asString(int nameIn) throw();
};

// @fnv 0x00dcbc20
// src: XBOX_RETAIL_PDB 0x00dcbc20
// pdb: hkDataObjectDict::asString | hkDataObjectDict.obj | retail, upstream name already matches, high
// pdb params: nameIn
// pdb locals: mem
int hkObjDCB::hkDataObjectDict_asString(int nameIn) throw()
{
    hkResultDCB kRes = hkDataObjectDict__readAccess(nameIn, 10);
    return m_entries[kRes.m_uiEdgeIndex].m_uiFilterValue;
}

struct ItemChange_Item
{
    int unk00;
    int unk04;
    __int64 value;
};

struct ItemChange_Argument
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int count;
};

struct ItemChange_Result
{
    ItemChange_Argument* entry;
    int index;
};

struct ItemChange
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    ItemChange_Item* items;

    void hkDataObjectDict__readAccess(ItemChange_Result* name, ItemChange_Argument* type, int mode);
    __int64 GetItemValue(ItemChange_Argument* argument);
};

// @fnv 0x00dcbc50
// src: XBOX_RETAIL_PDB 0x00dcbc50
// pdb: ItemChange::GetItemValue | InventoryChanges.obj | retail, upstream name already matches, high
// pdb locals: pWeap, fvalue, cSlots
__int64 ItemChange::GetItemValue(ItemChange_Argument* argument)
{
    ItemChange_Result result;
    hkDataObjectDict__readAccess(&result, argument, 0);

    if ((unsigned int)(result.entry->count - 1) <= 1)
        return items[result.index].value;

    return 0;
}

namespace fnv_asObject_00dcbca0 {
struct hkResultDCB
{
    void* m_item;
    int m_uiEdgeIndex;
    hkResultDCB()
    {}
};

// The scalar value is at +0x08 in a 16-byte dictionary member record; hkEntry is 12 bytes.
struct ScalarMemberData
{
    int m_key;
    int m_04;
    int m_uiFilterValue;
    int m_0c;
};

class hkObjDCB
{
  public:
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    ScalarMemberData* m_entries;

    hkResultDCB hkDataObjectDict__readAccess(int name, int type) throw();
    int hkDataObjectDict_asObject(int nameIn) throw();
};

// @fnv 0x00dcbca0
// src: XBOX_RETAIL_PDB 0x00dcbca0
// pdb: hkDataObjectDict::asObject | hkDataObjectDict.obj | retail, upstream name already matches, high
// pdb params: nameIn
// pdb locals: mem
int hkObjDCB::hkDataObjectDict_asObject(int nameIn) throw()
{
    hkResultDCB kRes = hkDataObjectDict__readAccess(nameIn, 8);
    return m_entries[kRes.m_uiEdgeIndex].m_uiFilterValue;
}
}  // namespace fnv_asObject_00dcbca0

namespace fnv_asReal {
struct hkResultDCB
{
    void* m_item;
    int m_uiEdgeIndex;
    hkResultDCB()
    {}
};

// The scalar value is at +0x08 in a 16-byte dictionary member record; hkEntry is 12 bytes.
struct ScalarMemberData
{
    int m_key;
    int m_04;
    float m_uiFilterValue;
    int m_0c;
};

class hkObjDCB
{
  public:
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    ScalarMemberData* m_entries;

    hkResultDCB hkDataObjectDict__readAccess(int name, int type) throw();
    float GetEntryFloat(int nameIn) throw();
};

// Looks up iKey with type 3 and returns the float field of the resulting entry.
// @fnv 0x00dcbd10
// src: XBOX_RETAIL_PDB 0x00dcbd10
// pdb: hkDataObjectDict::asReal | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: nameIn
// pdb locals: mem
float hkObjDCB::GetEntryFloat(int nameIn) throw()
{
    hkResultDCB kRes = hkDataObjectDict__readAccess(nameIn, 3);
    return m_entries[kRes.m_uiEdgeIndex].m_uiFilterValue;
}
}  // namespace fnv_asReal

namespace fnv_hkDataClassDict {

struct hkAllocatorDCBF
{
    virtual void V0() throw();
    virtual void V1() throw();
    virtual void V2() throw();
    virtual void V3() throw();
    virtual void ReturnMemory(void* p, int iNumBytes) throw();
    template <typename T> void _bufFree(void* p, int aiNumElements)
    {
        ReturnMemory(p, aiNumElements * sizeof(T));
    }
};

struct hkMemoryRouterDCBF
{
    void* m_p00;
    void* m_p04;
    void* m_p08;
    void* m_p0C;
    hkAllocatorDCBF* m_pkHeap;
    hkAllocatorDCBF& heap()
    {
        return *m_pkHeap;
    }
};
extern "C" hkMemoryRouterDCBF* __cdecl hkMemoryRouter_getInstance() throw();

template <typename T> struct hkRefPtrDCBF
{
    T* m_pRetainedObject;
    __forceinline ~hkRefPtrDCBF() throw()
    {
        if (m_pRetainedObject)
            m_pRetainedObject->removeReference();
        m_pRetainedObject = 0;
    }
};

struct EntryDCBF
{
    int m_00;
    hkRefPtrDCBF<hkReferencedObject> m_object;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
};

template <typename T> struct hkSharedPtrDCBF
{
    T* m_pRetainedObject;
    __forceinline ~hkSharedPtrDCBF() throw()
    {
        if (m_pRetainedObject)
            m_pRetainedObject->removeReference();
        m_pRetainedObject = 0;
    }
};


}  // namespace fnv_hkDataClassDict
void __fastcall ClearDataClassDict(hkDataClassDict* pkClass, void*);

template <class T> __forceinline void DestroyClassArray(hkArrayBase<T>& array)
{
    hkAllocatorDC76& kAlloc = hkMemoryRouter_getInstance()->heap();
    array.clear();
    if ((array.m_iCapacityState & 0x80000000) == 0)
        kAlloc.ReturnMemory(array.m_data, (array.m_iCapacityState & 0x3fffffff) * sizeof(T));
    array.m_data = 0;
    array.m_iCapacityState = 0x80000000;
}

// @fnv 0x00dcbfc0
// src: XBOX_RETAIL_PDB 0x00dcbfc0
// pdb: hkDataClassDict::~hkDataClassDict | hkDataObjectDict.obj | retail, upstream name already matches, high
hkDataClassDict::~hkDataClassDict()
{
    reinterpret_cast<void (__thiscall*)(hkDataClassDict*)>(ClearDataClassDict)(this);
    DestroyClassArray(*reinterpret_cast<hkArrayBase<fnv_hkDataClassDict::EntryDCBF>*>(&m_hiddenMemberInfo));
    DestroyClassArray(*reinterpret_cast<hkArrayBase<fnv_hkDataClassDict::EntryDCBF>*>(&members));
    DestroyClassArray(*reinterpret_cast<hkArrayBase<int>*>(&m_enums));
    reinterpret_cast<fnv_hkDataClassDict::hkSharedPtrDCBF<hkDataRefCounted>*>(&m_parent)->~hkSharedPtrDCBF();
    reinterpret_cast<fnv_hkDataClassDict::hkRefPtrDCBF<hkReferencedObject>*>(&m_name)->~hkRefPtrDCBF();
}

namespace fnv_DestroyAndFree {
class hkMemoryAllocatorDCC1
{
  public:
    virtual ~hkMemoryAllocatorDCC1() throw();
    virtual void* AllocateMemoryBlock(int iNumBytes) throw();
    virtual void ReleaseBlock(void* p, int iNumBytes) throw();
};

struct hkMemoryRouterDCC1
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    hkMemoryAllocatorDCC1* m_pStreamAllocator;
    hkMemoryAllocatorDCC1& heap()
    {
        return *m_pStreamAllocator;
    }
};
extern "C" hkMemoryRouterDCC1& __cdecl hkMemoryRouter_getInstance();

}  // namespace fnv_DestroyAndFree

// hkDataClassDict's scalar deleting destructor at 0x00dcc100 is compiler generated.
inline void hkDataRefCounted::operator delete(void* p)
{
    fnv_DestroyAndFree::hkMemoryRouter_getInstance().heap().ReleaseBlock(p, static_cast<hkDataRefCounted*>(p)->m_memSize);
}


char* __cdecl StrDup7320(const char* pcString);

struct StringMap7320
{
    void* FindValueForKey(const char* pcKey, void* pvDefault) const;
    void insert(const char* key, void* val);
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
};

struct Registry7320
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    StringMap7320 m_kNodePool;

    void Rename(const char* pcOldName, const char* pcNewName);
    const char* GetPooled(const char* pcName)
    {
        const char* pcPooled = (const char*)m_kNodePool.FindValueForKey(pcName, 0);
        if (!pcPooled)
        {
            pcPooled = StrDup7320(pcName);
            m_kNodePool.insert(pcPooled, (void*)pcPooled);
        }
        return pcPooled;
    }
};

struct ClassInfo7320
{
    const char* GetName() const;
};

class Owner7320
{
  public:
    void hkDataWorldDict_renameClass(const ClassInfo7320* klass, const char* newName);
    int unk00;
    int unk04;
    Registry7320* m_pkRegistry;
};

// Renames the class in the registry from its current name to pcNewName, pooling the old name first if it is not already pooled.
// @fnv 0x00dc7320
// src: XBOX_RETAIL_PDB 0x00dc7320
// pdb: hkDataWorldDict::renameClass | hkDataObjectDict.obj | retail, upstream name already matches, high
// pdb params: klass, newName
// pdb locals: oldName
void Owner7320::hkDataWorldDict_renameClass(const ClassInfo7320* klass, const char* newName)
{
    const char* pcName = klass->GetName();
    Registry7320* pkRegistry = m_pkRegistry;
    const char* pcPooled = pcName ? pkRegistry->GetPooled(pcName) : 0;
    m_pkRegistry->Rename(pcPooled, newName);
}

// @fnv 0x00dc73e0
// src: GUESS 0x00dc73e0 (confidence: low)
static __declspec(noinline) unsigned int ComputeQuarterPlusThree(unsigned int value)
{
    return (value >> 2) + 3;
}

unsigned int AllocationBlockCount(unsigned int value)
{
    return ComputeQuarterPlusThree(value);
}

struct Memory7DE0
{
    virtual void v00();
    virtual void* allocateChunk(int nbytes);
};
struct Context7DE0
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    Memory7DE0* m_pkMemory;
};
Context7DE0* GetContext7DE0();

struct Shape7DE0
{
    Shape7DE0() throw() : m_usFlags(0), m_iRefCount(0)
    {}
    virtual ~Shape7DE0();
    static __forceinline void* operator new(unsigned int nbytes) throw()
    {
        Context7DE0* pkContext = GetContext7DE0();
        Shape7DE0* pkShape = static_cast<Shape7DE0*>(pkContext->m_pkMemory->allocateChunk(nbytes));
        pkShape->m_usMemSize = (unsigned short)nbytes;
        return pkShape;
    }
    void AddRef()
    {
        m_iRefCount++;
    }
    unsigned short m_usMemSize;
    unsigned short m_usFlags;
    int m_iRefCount;
};
struct Container7DE0
{
    Container7DE0() throw() : m_usFlags(0), m_iArrayLength(0)
    {}
    virtual ~Container7DE0();
    unsigned short m_usSize;
    unsigned short m_usFlags;
    int m_iArrayLength;
    void* m_pkOwnerManager;
    void AddOwner(void* pkOwner)
    {
        m_iArrayLength++;
        m_pkOwnerManager = pkOwner;
    }
};
struct Wrapper7DE0 : public Shape7DE0
{
    __forceinline Wrapper7DE0(Shape7DE0* pkChild, int iData) throw() : m_pkChild(pkChild)
    {
        int one = 1;
        m_iData = iData;
        pkChild->m_iRefCount += one;
        m_kContainer.m_iArrayLength += one;
        m_kContainer.m_pkOwnerManager = this;
    }
    Container7DE0 m_kContainer;
    int unk1C;
    Shape7DE0* m_pkChild;
    volatile int m_iData;
};
struct ShapeA7DE0 : public Shape7DE0
{
    ShapeA7DE0() throw();
    int unk0C;
    int unk10;
    int unk14;
};
struct ShapeB7DE0 : public Shape7DE0
{
    ShapeB7DE0() throw();
    int unk0C;
    int unk10;
    int unk14;
};
struct ShapeC7DE0 : public Shape7DE0
{
    ShapeC7DE0() throw();
    int unk0C;
    int unk10;
    int unk14;
};
struct ShapeD7DE0 : public Shape7DE0
{
    ShapeD7DE0(int iStride) throw();
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
};
struct ShapeE7DE0 : public Shape7DE0
{
    ShapeE7DE0(int iArg) throw();
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
};
struct ShapeF7DE0 : public Shape7DE0
{
    ShapeF7DE0(int klass) throw();
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
};
struct ShapeG7DE0 : public Shape7DE0
{
    ShapeG7DE0() throw();
    int unk0C;
    int unk10;
    int unk14;
};

// Creates a Shape7DE0 subclass based on uiType, wrapping the result in Wrapper7DE0 when the 0x20 flag is set.
// @fnv 0x00dc7de0
// src: XBOX_RETAIL_PDB 0x00dc7de0
// pdb: hkDataArrayDict_create | hkDataObjectDict.obj | retail, upstream name already matches, high
// pdb params: t, c, tupleCount
Shape7DE0* hkDataArrayDict_create(unsigned int t, int c, int tupleCount)
{
    if (t & 0x20)
    {
        Shape7DE0* pkChild = hkDataArrayDict_create(t & ~0x20, c, 0);
        return new Wrapper7DE0(pkChild, tupleCount);
    }
    switch (t & 0xf)
    {
    case 1:
        return new ShapeA7DE0;
    case 2:
        return new ShapeB7DE0;
    case 3:
        return new ShapeC7DE0;
    case 4:
        return new ShapeD7DE0(4);
    case 6:
        return new ShapeD7DE0(0xc);
    case 7:
        return new ShapeD7DE0(0x10);
    case 8:
        return new ShapeE7DE0(c);
    case 9:
        return new ShapeF7DE0(c);
    case 10:
        return new ShapeG7DE0;
    }
    return 0;
}

class hkObjDC82
{
  public:
    virtual void vfn_00();
    virtual void vfn_01();
    virtual void vfn_02();
    virtual void vfn_03();
    virtual void setTarget(void* target);
};

class hkRegistryDC82
{
  public:
    virtual void vfn_00();
    virtual void vfn_01();
    virtual void vfn_02();
    virtual void vfn_03();
    virtual void vfn_04();
    virtual void vfn_05();
    virtual void vfn_06();
    virtual void vfn_07();
    virtual void vfn_08();
    virtual void vfn_09();
    virtual void vfn_0a();
    virtual void vfn_0b();
    virtual void vfn_0c();
    virtual void vfn_0d();
    virtual void vfn_0e();
    virtual void vfn_0f();
    virtual void vfn_10();
    virtual void vfn_11();
    virtual void vfn_12();
    virtual void vfn_13();
    virtual void vfn_14();
    virtual void registerObject(void* key, hkObjDC82* obj);
};

struct hkCtxDC82
{
    hkRegistryDC82* m_registry;
};

struct hkDescDC82
{
    void* m_key;
    int unk04;
    unsigned int m_flags;
    void* m_type;
    void* m_target;
};

hkObjDC82* __cdecl hkDataArrayDict_create(unsigned int t, void* c, void* tupleCount);

// Creates an object from desc->m_type, sets its target, and registers it in ctx->m_registry under desc->m_key.
// @fnv 0x00dc8210
// src: XBOX_RETAIL_PDB 0x00dc8210
// pdb: hkDataWorldDict::newArray | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: obj, minfo
hkObjDC82* __stdcall CreateAndRegisterObject(hkCtxDC82* ctx, hkDescDC82* minfo)
{
    unsigned int flags = minfo->m_flags;
    void* owner;
    void* target;
    if (flags & 0x10)
    {
        owner = minfo->m_target;
        flags &= ~0x10;
        target = 0;
    }
    else
    {
        target = minfo->m_target;
        flags &= ~0x20;
        owner = 0;
    }
    hkObjDC82* obj = hkDataArrayDict_create(flags, minfo->m_type, owner);
    obj->setTarget(target);
    ctx->m_registry->registerObject(minfo->m_key, obj);
    return obj;
}

struct Src80
{
    virtual void s00();
    virtual int GetType();
    virtual void s02();
    virtual void s03();
    virtual void s04();
    virtual void s05();
    virtual void s06();
    virtual void s07();
    virtual int Get8(int idx);
    virtual void s09();
    virtual int Get10(int idx);
    virtual void s11();
    virtual float Get12(int idx);
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual int Get16(int idx);
    virtual void s17();
    virtual __int64 Get18(int idx);
    virtual void s19();
    virtual int Get20(int idx);
};
struct Setter80
{
    virtual void t00();
    virtual void t01();
    virtual void t02();
    virtual void t03();
    virtual void t04();
    virtual void t05();
    virtual void t06();
    virtual void t07();
    virtual void t08();
    virtual void Set9(int idx, int val);
    virtual void t10();
    virtual void Set11(int idx, int val);
    virtual void t12();
    virtual void Set13(int idx, float val);
    virtual void t14();
    virtual void t15();
    virtual void t16();
    virtual void Set17(int idx, int val);
    virtual void t18();
    virtual void Set19(int idx, __int64 val);
    virtual void t20();
    virtual void Set21(int idx, int val);
    int m_s04;
    int m_s08;
    int m_s0c;
};
struct DC8A80
{
    int m_00;
    int m_04;
    int m_08;
    Setter80 m_0c;
    int m_1c;
    int m_20;
    int m_24;
    void __thiscall CopyFromSource(int idx, Src80* src);
};
// Copies m_24 elements from src into m_0c using the setter matching src's type, and stores m_24 * a in m_1c.
// @fnv 0x00dc8a80
// src: XBOX_RETAIL_PDB 0x00dc8a80
// pdb: ArrayOfTuplesImplementation::setArray | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: idx, src
void __thiscall DC8A80::CopyFromSource(int idx, Src80* src)
{
    m_1c = m_24 * idx;
    int type = src->GetType();
    switch (type)
    {
    case 1:
        for (int i = 0; i < m_24; i++)
            m_0c.Set17(i, src->Get16(i));
        break;
    case 2:
        for (int i = 0; i < m_24; i++)
            m_0c.Set19(i, src->Get18(i));
        break;
    case 3:
        for (int i = 0; i < m_24; i++)
            m_0c.Set13(i, src->Get12(i));
        break;
    case 4:
        for (int i = 0; i < m_24; i++)
            m_0c.Set9(i, src->Get8(i));
        break;
    case 5:
        for (int i = 0; i < m_24; i++)
            m_0c.Set9(i, src->Get8(i));
        break;
    case 6:
        for (int i = 0; i < m_24; i++)
            m_0c.Set9(i, src->Get8(i));
        break;
    case 7:
        for (int i = 0; i < m_24; i++)
            m_0c.Set9(i, src->Get8(i));
        break;
    case 8:
        for (int i = 0; i < m_24; i++)
            m_0c.Set21(i, src->Get20(i));
        break;
    case 9:
        for (int i = 0; i < m_24; i++)
            m_0c.Set21(i, src->Get20(i));
        break;
    case 10:
        for (int i = 0; i < m_24; i++)
            m_0c.Set11(i, src->Get10(i));
        break;
    }
}

class hkMemoryAllocatorDC8C
{
  public:
    virtual ~hkMemoryAllocatorDC8C() throw();
    virtual void* AllocateMemoryBlock(int iNumBytes) throw();
    virtual void ReleaseBlock(void* p, int iNumBytes) throw();
};

struct hkMemoryRouterDC8C
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    hkMemoryAllocatorDC8C* m_pStreamAllocator;

    hkMemoryAllocatorDC8C& heap()
    {
        return *m_pStreamAllocator;
    }
};

namespace hkRouterDC8C {
extern "C" hkMemoryRouterDC8C& __cdecl hkMemoryRouter_getInstance() throw();
}

class hkBaseObjDC8C
{
  public:
    virtual ~hkBaseObjDC8C() throw()
    {}
};

class hkRefObjDC8C : public hkBaseObjDC8C
{
  public:
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;

    virtual ~hkRefObjDC8C() throw()
    {}

    static void operator delete(void* p)
    {
        hkRouterDC8C::hkMemoryRouter_getInstance().heap().ReleaseBlock(p, static_cast<hkRefObjDC8C*>(p)->m_usMemSizeAndFlags);
    }
};

class hkSharedDC8C
{
  public:
    virtual void deleteThis(int flags) throw();
    int unk04;
    int m_uiItemCount;

    void release() throw()
    {
        if (--m_uiItemCount == 0)
            deleteThis(1);
    }
};

class hkMemberDC8C : public hkBaseObjDC8C
{
  public:
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
};

class hkObjDC8C : public hkRefObjDC8C
{
  public:
    int unk08;
    hkMemberDC8C m_kMemberDescriptor;
    hkSharedDC8C* m_pSharedObject;

    virtual ~hkObjDC8C() throw()
    {
        m_pSharedObject->release();
    }

    hkObjDC8C* ScalarDeletingDestructor(unsigned int flags);
};

// Calls the hkObjDC8C destructor and, when the low bit of flags is set, frees the object via operator delete, then returns this.
// @fnv 0x00dc8cd0
// src: EXE 0x00dc8cd0
// pdb: ArrayOfTuplesImplementation::`scalar deleting destructor' | hkDataObjectDict.obj | retail, vtable slot, high
hkObjDC8C* hkObjDC8C::ScalarDeletingDestructor(unsigned int flags)
{
    this->hkObjDC8C::~hkObjDC8C();
    if (flags & 1)
        operator delete(this);
    return this;
}

char* __cdecl strDup(const char* pcString);

struct StringMapDC8F20
{
    void* FindValueForKey(const char* pcKey, void* pvDefault) const;
    void remove(const char* key);
    void insert(const char* key, void* val);

    void* m_kPrimitiveElement;
    int m_iCapacityFlags;
    int m_iPairCount;
    int m_flags;
};

struct NamedEntryDC8F20
{
    void* m_ppVirtualMethodTable;
    int m_iObjectReferenceCount;
    const char* m_name;
};

struct NameRegistryDC8F20
{
    StringMapDC8F20 m_iSlotIds;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    StringMapDC8F20 m_kNodePool;
    StringMapDC8F20 m_entries;

    const char* GetPooled(const char* pcName)
    {
        const char* pcPooled = (const char*)m_kNodePool.FindValueForKey(pcName, 0);
        if (!pcPooled)
        {
            pcPooled = strDup(pcName);
            m_kNodePool.insert(pcPooled, (void*)pcPooled);
        }
        return pcPooled;
    }
    void RenameRegisteredEntry(const char* pcOldName, const char* pcNewName);
};

// Renames a registered entry from pcOldName to pcNewName, updating m_entries and m_iSlotIds with the pooled new name.
// @fnv 0x00dc8f20
// src: GUESS 0x00dc8f20 (confidence: medium)
// pdb: hkDataWorldDict::ObjectTracker::retrackRenamedClass | hkDataObjectDict.obj | retail, object-file run extension, low
// pdb params: oldName, newName
void NameRegistryDC8F20::RenameRegisteredEntry(const char* pcOldName, const char* pcNewName)
{
    void* pvValue = pcOldName ? m_iSlotIds.FindValueForKey(pcOldName, 0) : 0;
    const char* pcPooled = pcNewName ? GetPooled(pcNewName) : 0;
    if (pcOldName != pcPooled)
    {
        NamedEntryDC8F20* pkEntry = (NamedEntryDC8F20*)m_entries.FindValueForKey(pcOldName, 0);
        m_entries.remove(pcOldName);
        pkEntry->m_name = pcPooled;
        m_entries.insert(pcPooled, pkEntry);
    }
    m_iSlotIds.remove(pcOldName);
    m_iSlotIds.insert(pcPooled, pvValue);
}

struct hkDataObjectDict_Entry
{
    int key;
    int flags;
    __int64 value;
};

struct hkDataObjectDict_Metadata
{
    int unk00, unk04, unk08, unk0C;
    void* type;
};


void __cdecl ReleaseDataValues(void* typeIn, __int64* u, int n);

struct removeMember_Class_00dc90f0
{
    int unk00, unk04, unk08;
    hkDataClassDict* registry;
    hkDataObjectDict_Entry* entries;
    int count;

    void RemoveEntryAndCompact(int name);
};

// Finds the matching entry, releases its value when metadata exists, decrements count, and copies the last entry into its position when needed.
// @fnv 0x00dc90f0
// src: XBOX_RETAIL_PDB 0x00dc90f0
// pdb: hkDataObjectDict::removeMember | hkDataObjectDict.obj | retail, object-file gap fill, high
// pdb params: name
void removeMember_Class_00dc90f0::RemoveEntryAndCompact(int name)
{
    const int n = count;
    int i = 0;
    if (n > 0)
    {
        hkDataObjectDict_Entry* base = entries;
        hkDataObjectDict_Entry* current = base;
        do
        {
            if (current->key == name)
            {
                const unsigned int byteOffset = i * sizeof(hkDataObjectDict_Entry);
                hkDataObjectDict_Metadata* metadata = reinterpret_cast<hkDataObjectDict_Metadata*>(registry->FindEntry(
                    reinterpret_cast<const char*>(reinterpret_cast<hkDataObjectDict_Entry*>(reinterpret_cast<char*>(base) + byteOffset)->key)));
                if (metadata)
                    ReleaseDataValues(
                        metadata->type,
                        &reinterpret_cast<hkDataObjectDict_Entry*>(reinterpret_cast<char*>(base) + byteOffset)->value, 1);

                --count;
                if (count != i)
                {
                    // Fetch the array again after cleanup and fill the removed slot
                    // with its last entry, preserving the byte offset found above.
                    const __int64* src = reinterpret_cast<const __int64*>(&entries[count]);
                    __int64* dst = reinterpret_cast<__int64*>(reinterpret_cast<char*>(entries) + byteOffset);
                    int j = 0;
                    do
                    {
                        dst[j] = src[j];
                        ++j;
                    } while (j < 2);
                }
                return;
            }
            ++i;
            ++current;
        } while (i < n);
    }
}

class hkMemoryAllocatorDC92;

struct hkMemoryRouterDC92
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    hkMemoryAllocatorDC92* m_pStreamAllocator;
};

namespace hkRouterDC92 {
extern "C" hkMemoryRouterDC92& __cdecl hkMemoryRouter_getInstance() throw();
}
void __cdecl ResizeAudioStream(void* mem, void* array, int sizeElem) throw();

class hkMapDC92
{
  public:
    int hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_getIterator();
    char* SetBoolFromThreshold(char* out, int it);
    bool isValid(int it)
    {
        char valid;
        SetBoolFromThreshold(&valid, it);
        return valid != 0;
    }
    int hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_getValue(int it);
    int FindNextUsedSlot(int it);

    void hkDataWorldDict_ObjectTracker_findTrackedClasses(hkArray<int>& classesOut);
};

// Iterates over all used slots in the map and appends each slot's value to the output array.
// @fnv 0x00dc9240
// src: XBOX_RETAIL_PDB 0x00dc9240
// pdb: hkDataWorldDict::ObjectTracker::findTrackedClasses | hkDataObjectDict.obj | retail, upstream name already matches, high
// pdb params: classesOut
void hkMapDC92::hkDataWorldDict_ObjectTracker_findTrackedClasses(hkArray<int>& classesOut)
{
    for (int it = hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_getIterator(); isValid(it); it = FindNextUsedSlot(it))
    {
        classesOut.pushBack(hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_getValue(it));
    }
}

class hkMemoryAllocatorDC9;
struct hkMemoryRouterDC9
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    hkMemoryAllocatorDC9* m_pStreamAllocator;
};
hkMemoryRouterDC9* __cdecl GetMemoryRouterDC9() throw();
void __cdecl ReserveMoreDC9(hkMemoryAllocatorDC9* mem, void* array, int sizeElem);

template <typename T> inline void ConstructWithCopyDC9(T* pDst, int iCount, const T& kItem)
{
    for (int i = 0; i < iCount; ++i)
        pDst[i] = kItem;
}
template <typename T> inline void PushBackDC9(hkArray<T>& kArray, const T& kItem)
{
    hkMemoryRouterDC9* pkRouter = GetMemoryRouterDC9();
    if (kArray.m_iElementCount == (kArray.m_iCapacityState & 0x3fffffff))
        ReserveMoreDC9(pkRouter->m_pStreamAllocator, &kArray, sizeof(T));
    ConstructWithCopyDC9(kArray.m_data + kArray.m_iElementCount, 1, kItem);
    kArray.m_iElementCount++;
}
class ShapeDC9
{
};
class ShapeGroupDC9
{
  public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual int GetNumShapes();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual ShapeDC9* GetShape(int iIndex);
};
struct KeyDC9;
class LinkDC9
{
  public:
    virtual void v00();
    virtual void v04();
    virtual KeyDC9* GetKey();
};
struct OwnerDC9;
OwnerDC9* __stdcall FindOwnerDC9(KeyDC9* pkKey, int iFlags);
template <class T> struct MultiMapDC9
{
    struct Entry
    {
        T m_kValue;
        int m_iNext;
    };
    int Find(OwnerDC9* pkOwner);
    Entry* m_pkEntryArray;
};
class ShapeRegistryDC9
{
  public:
    void CollectShapes(KeyDC9* className, int baseClass, int addStructs, hkArray<ShapeDC9*>* objectsOut);
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    MultiMapDC9<LinkDC9*> m_kLinks;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    MultiMapDC9<ShapeDC9*> m_kShapes;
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
    MultiMapDC9<ShapeGroupDC9*> m_kObjectGroups;
};

// Collects ShapeDC9 pointers for pkKey's owner into pkShapesOut, optionally including object groups and recursing through linked keys.
// @fnv 0x00dc92d0
// src: XBOX_RETAIL_PDB 0x00dc92d0
// pdb: hkDataWorldDict::ObjectTracker::findTrackedObjectsByBase | hkDataObjectDict.obj | retail, call graph (shared callers), high
// pdb params: className, baseClass, addStructs, objectsOut
void ShapeRegistryDC9::CollectShapes(KeyDC9* className, int baseClass, int addStructs, hkArray<ShapeDC9*>* objectsOut)
{
    if (!className)
        return;
    OwnerDC9* pkOwner = FindOwnerDC9(className, 0);
    if (!pkOwner)
        return;
    for (int i = m_kShapes.Find(pkOwner); i != -1; i = m_kShapes.m_pkEntryArray[i].m_iNext)
    {
        ShapeDC9* pkShape = m_kShapes.m_pkEntryArray[i].m_kValue;
        PushBackDC9(*objectsOut, pkShape);
    }
    if (addStructs)
    {
        for (int i = m_kObjectGroups.Find(pkOwner); i != -1; i = m_kObjectGroups.m_pkEntryArray[i].m_iNext)
        {
            ShapeGroupDC9* pkGroup = m_kObjectGroups.m_pkEntryArray[i].m_kValue;
            for (int j = 0; j < pkGroup->GetNumShapes(); j++)
            {
                ShapeDC9* pkShape = pkGroup->GetShape(j);
                PushBackDC9(*objectsOut, pkShape);
            }
        }
    }
    if (baseClass)
    {
        for (int i = m_kLinks.Find(pkOwner); i != -1; i = m_kLinks.m_pkEntryArray[i].m_iNext)
        {
            LinkDC9* pkLink = m_kLinks.m_pkEntryArray[i].m_kValue;
            CollectShapes(pkLink->GetKey(), baseClass, addStructs, objectsOut);
        }
    }
}

char* __cdecl StrDup9570(const char* pcString);

struct StringMap9570
{
    void* FindValueForKey(const char* pcKey, void* pvDefault) const;
    void insert(const char* key, void* val);
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
};

struct Registry9570
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    StringMap9570 m_kNodePool;

    const char* GetPooled(const char* pcName)
    {
        const char* pcPooled = (const char*)m_kNodePool.FindValueForKey(pcName, 0);
        if (!pcPooled)
        {
            pcPooled = StrDup9570(pcName);
            m_kNodePool.insert(pcPooled, (void*)pcPooled);
        }
        return pcPooled;
    }
};

struct RegistryHolder9570
{
    int unk00;
    int unk04;
    Registry9570* m_pkRegistry;
};

struct PooledName9570
{
    PooledName9570(const char* pcName)
    {
        m_pcName = pcName;
    }
    const char* m_pcName;
};

class Owner9570
{
  public:
    PooledName9570 GetPooledNameOrEmpty(const char* pcName);
    int unk00;
    int unk04;
    int unk08;
    RegistryHolder9570* m_pkHolder;
};

// Returns a PooledName9570 wrapping the pooled string from the registry for pcName, or an empty PooledName9570 if pcName is null.
// @fnv 0x00dc9570
// src: GUESS 0x00dc9570 (confidence: high)
// pdb: hkDataObjectDict::intern | hkDataObjectDict.obj | debug, object-file run extension, low
// pdb params: name
PooledName9570 Owner9570::GetPooledNameOrEmpty(const char* pcName)
{
    Registry9570* pkRegistry = m_pkHolder->m_pkRegistry;
    if (pcName)
        return PooledName9570(pkRegistry->GetPooled(pcName));
    return PooledName9570(0);
}

class hkMemoryAllocatorDC9E;

struct hkMemoryRouterDC9E
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    hkMemoryAllocatorDC9E* m_pStreamAllocator;

    hkMemoryAllocatorDC9E& heap()
    {
        return *m_pStreamAllocator;
    }
};

namespace hkRouterDC9E {
extern "C" hkMemoryRouterDC9E& __cdecl hkMemoryRouter_getInstance() throw();
}

class hkMapDC9E
{
  public:
    unsigned long LookupHashEntry(unsigned long key, unsigned long def);
    void hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(hkMemoryAllocatorDC9E& alloc, unsigned long key, unsigned long val);
    int unk00[2];
};

struct KeyDC9E
{
    unsigned long m_iOwnerObjectOffset;
};

struct EntryDC9E
{
    unsigned long m_iOwnerObjectOffset;
    unsigned long m_next;
};

class OwnerDC9E
{
  public:
    EntryDC9E* m_pEntries;
    int unk04[2];
    hkMapDC9E m_kFormatEntries;

    int AllocateSlot();
    void hkSerializeMultiMap_hkDataClassDict_hkDataClassDict_insert(unsigned long key, const KeyDC9E* pkVal);
};

// Looks up an existing entry for key, allocates a slot, links the new entry to the old one, and stores the slot index in m_kFormatEntries.
// @fnv 0x00dc9ec0
// src: XBOX_PDB 0x00dc9ec0
// pdb: hkSerializeMultiMap<char const *,int>::insert | hkVersionPatchManager.obj | retail, call graph, low
// pdb note: debug build links it to hkArray<hkDataClassDict::MemberInfo,hkContainerHeapAllocator>::clearAndDeallocate
// pdb params: k, value
void OwnerDC9E::hkSerializeMultiMap_hkDataClassDict_hkDataClassDict_insert(unsigned long key, const KeyDC9E* pkVal)
{
    unsigned long uiOldIndex = m_kFormatEntries.LookupHashEntry(key, (unsigned long)-1);
    int iNewIndex = AllocateSlot();
    EntryDC9E& kEntry = m_pEntries[iNewIndex];
    kEntry.m_iOwnerObjectOffset = pkVal->m_iOwnerObjectOffset;
    kEntry.m_next = uiOldIndex;
    hkMemoryAllocatorDC9E* heap = hkRouterDC9E::hkMemoryRouter_getInstance().m_pStreamAllocator;
    m_kFormatEntries.hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(*heap, key, iNewIndex);
}

extern int PointerArrayImplementation_vtable;

extern "C" void _ReadWriteBarrier(void);

struct Init_Class
{
    void* m0;
    unsigned short m4;
    unsigned short m6;
    int m8;
    int mc;
    int m10;
    int m14;
    int m18;
    void* __thiscall Init(void* arg);
};

// @fnv 0x00dca040
void* Init_Class::Init(void* arg)
{
    m6 = 0;
    _ReadWriteBarrier();
    m8 = 0;
    mc = 0;
    m10 = 0;
    m14 = 0x80000000;
    m0 = (void*)&PointerArrayImplementation_vtable;
    if (arg != 0)
        ((int*)arg)[2]++;
    m18 = (int)arg;
    return (void*)this;
}

class hkMemoryAllocatorDCA5;

struct hkMemoryRouterDCA5
{
    int unk00;
    int unk04;
    int unk08;
    hkMemoryAllocatorDCA5* m_pTemp;
    hkMemoryAllocatorDCA5* m_pStreamAllocator;
    hkMemoryAllocatorDCA5& heap()
    {
        return *m_pStreamAllocator;
    }
};

namespace fnvc_adapt {
extern "C" hkMemoryRouterDCA5& __cdecl hkMemoryRouter_getInstance() throw();
}
void __cdecl hkArrayUtil__reserve(hkMemoryAllocatorDCA5& mem, void* array, int numElem, int sizeElem) throw();

class hkObjDCA5
{
  public:
    int unk00;
    int unk04;
    int unk08;
    hkArray<__int64> m_data;

    void CopyFrom(const __int64* vals, int n);
};

// Sets m_data to n elements, then stores each source value after converting it to int.
// @fnv 0x00dca540
// src: XBOX_RETAIL_PDB 0x00dca540
// pdb: IntArrayImplementation::setAll | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: vals, n
void hkObjDCA5::CopyFrom(const __int64* vals, int n)
{
    m_data.setSize(n);
    for (int i = 0; i < n; i++)
        m_data.m_data[i] = (int)vals[i];
}

class Obj
{
  public:
    virtual void v0();
    virtual void v1();
    virtual const char* getName();
    virtual void v3();
    virtual void* GetIteratorKey();
};
struct Find
{
    char* SetBoolFromThreshold(char*, int);
};
struct Add
{
    void hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_insert(const char*, int);
};
// Exe 0x00dca820: unit-local Map view; declarations and layout are preserved.
struct HkdataobjectdictMapView
{
    void hkSerializeMultiMap_hkDataClassDict_hkDataClassDict_insert(void*, Obj**);
};
struct Registry
{
    int a, b, c, d;
    HkdataobjectdictMapView map;
    int FindStringKey(const char*);
    void RegisterObject(Obj* volatile klass);
};
// Looks up the object's name and, if absent, calls the add routine and adds it to the map when its iterator key is non-null.
// @fnv 0x00dca820
// src: XBOX_RETAIL_PDB 0x00dca820
// pdb: hkDataWorldDict::ObjectTracker::trackClass | hkDataObjectDict.obj | retail, call graph, high
// pdb params: klass
void Registry::RegisterObject(Obj* volatile klass)
{
    Obj* const current = klass;
    void* key = current->GetIteratorKey();
    const char* name = current->getName();
    int it = FindStringKey(name);
    char valid;
    reinterpret_cast<Find*>(this)->SetBoolFromThreshold(&valid, it);
    if (!valid)
    {
        const char* pName2 = current->getName();
        reinterpret_cast<Add*>(this)->hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_insert(pName2, (int)current);
        if (key)
            map.hkSerializeMultiMap_hkDataClassDict_hkDataClassDict_insert(key, const_cast<Obj**>(&klass));
    }
}

struct DCAAObject
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void* GetIteratorKey();
};
struct DCAAMapEntry
{
    DCAAObject* value;
    int next;
};
struct DCAAMap
{
    DCAAMapEntry* entries;
    int __thiscall LookupWithDefault(void* key);
    void __thiscall hkSerializeMultiMap_hkDataClassDict_hkDataArrayImpl_removeByIndex(void* key, int index);
    void __thiscall hkSerializeMultiMap_hkDataClassDict_hkDataClassDict_insert(void* key, DCAAObject** value);
};
struct DCAAOwner
{
    int unk00, unk04, unk08, unk0c;
    DCAAMap table;
    void __thiscall UpdateObjectKeyMapping(void* volatile key, DCAAObject* object);
};
// If key is non-null, removes a matching entry; if GetIteratorKey returns non-null, inserts the object under that key.
// @fnv 0x00dcaaf0
// src: GUESS 0x00dcaaf0 (confidence: medium)
void DCAAOwner::UpdateObjectKeyMapping(void* volatile key, DCAAObject* object)
{
    DCAAObject* pObject = object;
    void* pKey = key;
    if (pKey)
    {
        int index = table.LookupWithDefault(pKey);
        while (index != -1)
        {
            if (table.entries[index].value == pObject)
            {
                table.hkSerializeMultiMap_hkDataClassDict_hkDataArrayImpl_removeByIndex(pKey, index);
                break;
            }
            index = table.entries[index].next;
        }
    }
    void* nextKey = pObject->GetIteratorKey();
    if (nextKey)
        table.hkSerializeMultiMap_hkDataClassDict_hkDataClassDict_insert(nextKey, &object);
}

char* __cdecl StrDupDCAC(const char* pcString);

struct StringMapDCAC
{
    void* FindValueForKey(const char* pcKey, void* pvDefault) const;
    void insert(const char* key, void* val);
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
};

struct RegistryDCAC
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    StringMapDCAC m_kNodePool;

    const char* GetPooled(const char* pcName)
    {
        const char* pcPooled = (const char*)m_kNodePool.FindValueForKey(pcName, 0);
        if (!pcPooled)
        {
            pcPooled = StrDupDCAC(pcName);
            m_kNodePool.insert(pcPooled, (void*)pcPooled);
        }
        return pcPooled;
    }
};


struct RegistryHolderDCAC
{
    int unk00;
    int unk04;
    RegistryDCAC* m_pkRegistry;
};

struct NameHolderDCAC
{
    int unk00;
    int unk04;
    const char* m_pcName;
};


// Walks the class hierarchy, pooling each name and comparing it with the retained name.
// @fnv 0x00dcac80
// src: XBOX_RETAIL_PDB 0x00dcac80
// pdb: hkDataClassDict::isSuperClass | hkDataObjectDict.obj | retail, upstream name already matches, high
// pdb params: k
hkBool hkDataClassDict::isSuperClass(const hkDataClassImpl* k) const
{
    for (const hkDataClassImpl* pClass = k; pClass; pClass = pClass->getParent())
    {
        const char* pcName = pClass->getName();
        RegistryDCAC* pkRegistry = reinterpret_cast<RegistryHolderDCAC*>(m_pOwningWorld)->m_pkRegistry;
        const char* pcPooled = pcName ? pkRegistry->GetPooled(pcName) : 0;
        if (pcPooled == reinterpret_cast<const NameHolderDCAC*>(m_name)->m_pcName)
            return true;
    }
    return false;
}

char* __cdecl StrDupADA0(const char* pcString);

struct StringMapADA0
{
    void* FindValueForKey(const char* pcKey, void* pvDefault) const;
    void insert(const char* key, void* val);
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
};

struct RegistryADA0
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    StringMapADA0 m_kNodePool;

    const char* GetPooled(const char* pcName)
    {
        const char* pcPooled = (const char*)m_kNodePool.FindValueForKey(pcName, 0);
        if (!pcPooled)
        {
            pcPooled = StrDupADA0(pcName);
            m_kNodePool.insert(pcPooled, (void*)pcPooled);
        }
        return pcPooled;
    }
};

struct RegistryHolderADA0
{
    int unk00;
    int unk04;
    RegistryADA0* m_pkRegistry;
};


// Searches the class hierarchy for a member by name and returns its computed index, or -1 if not found.
// @fnv 0x00dcada0
// src: XBOX_RETAIL_PDB 0x00dcada0
// pdb: hkDataClassDict::getMemberIndexByName | hkDataObjectDict.obj | retail, upstream name already matches, high
// pdb params: nameIn
// pdb locals: internedMemberName
int hkDataClassDict::getMemberIndexByName(const char* nameIn) const
{
    RegistryADA0* pkRegistry = reinterpret_cast<RegistryHolderADA0*>(m_pOwningWorld)->m_pkRegistry;
    const char* pcPooled = nameIn ? pkRegistry->GetPooled(nameIn) : 0;
    for (const hkDataClassDict* pkClass = this; pkClass; pkClass = pkClass->m_parent)
    {
        for (int i = 0; i < pkClass->count; i++)
        {
            if (pkClass->members[i].name == pcPooled)
                return i - pkClass->getNumDeclaredMembers() + pkClass->getNumMembers();
        }
    }
    return -1;
}

class SourceDCB1
{
  public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual Pair v03(int iKey);
};

class TargetDCB1
{
  public:
    void hkDataArrayImpl_set(void* index, Pair val);
};

struct EntryDCB1
{
    int iKey;
    TargetDCB1* pkTarget;
};

class setObject_Class
{
  public:
    int unk00;
    int unk04;
    int unk08;
    EntryDCB1* m_pEntries;
    int m_iNumEntries;

    void ApplySourceToEntries(void* index, SourceDCB1* val);
};

// Iterates m_pEntries, calling each entry's target with the source's value for that entry's key.
// @fnv 0x00dcb1c0
// src: XBOX_RETAIL_PDB 0x00dcb1c0
// pdb: StructArrayImplementation::setObject | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: index, val
void setObject_Class::ApplySourceToEntries(void* index, SourceDCB1* val)
{
    for (int i = 0; i < m_iNumEntries; i++)
    {
        EntryDCB1& kEntry = m_pEntries[i];
        int iKey = kEntry.iKey;
        kEntry.pkTarget->hkDataArrayImpl_set(index, val->v03(iKey));
    }
}

char* __cdecl StrDupB2B0(const char* pcString);

struct StringMapB2B0
{
    void* FindValueForKey(const char* pcKey, void* pvDefault) const;
    void insert(const char* key, void* val);
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
};

struct RegistryB2B0
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    StringMapB2B0 m_kNodePool;

    const char* GetPooled(const char* pcName)
    {
        const char* pcPooled = (const char*)m_kNodePool.FindValueForKey(pcName, 0);
        if (!pcPooled)
        {
            pcPooled = StrDupB2B0(pcName);
            m_kNodePool.insert(pcPooled, (void*)pcPooled);
        }
        return pcPooled;
    }
};

struct RegistryHolderB2B0
{
    int unk00;
    int unk04;
    RegistryB2B0* m_pkRegistry;
};

struct ContextB2B0
{
    int unk00;
    int unk04;
    int unk08;
    RegistryHolderB2B0* m_pkHolder;
};

struct EntryB2B0
{
    const char* m_pcName;
    int m_iValue;
};

class TableB2B0
{
  public:
    int StructArrayImplementation__find(const char* nameIn);
    int unk00;
    int unk04;
    int unk08;
    EntryB2B0* m_pkEntryArray;
    int m_iNumEntries;
    int unk14;
    ContextB2B0* m_pkContext;
};

// Pools pcName via m_pkContext's registry and returns the index of the matching entry in m_pkEntryArray, or -1 if not found.
// @fnv 0x00dcb2b0
// src: XBOX_RETAIL_PDB 0x00dcb2b0
// pdb: StructArrayImplementation::_find | hkDataObjectDict.obj | retail, upstream name already matches, high
// pdb params: s
int TableB2B0::StructArrayImplementation__find(const char* nameIn)
{
    RegistryB2B0* pkRegistry = m_pkContext->m_pkHolder->m_pkRegistry;
    const char* pcPooled = nameIn ? pkRegistry->GetPooled(nameIn) : 0;
    for (int i = 0; i < m_iNumEntries; i++)
    {
        if (m_pkEntryArray[i].m_pcName == pcPooled)
            return i;
    }
    return -1;
}

template <class T> struct RefPtrDCB990
{
    ~RefPtrDCB990() throw()
    {
        if (m_pRetainedObject)
            m_pRetainedObject->removeReference();
        m_pRetainedObject = 0;
    }
    void operator=(T* e) throw()
    {
        if (e)
            e->addReference();
        if (m_pRetainedObject)
            m_pRetainedObject->removeReference();
        m_pRetainedObject = e;
    }
    T* m_pRetainedObject;
};
template <class T> __forceinline void DestructDCB990(T* t, int n) throw()
{
    for (int i = 0; i < n; i++)
        t[i].~T();
}
template <class T> struct ArrayDCB990LocalForm
{ // local form of hkArray: 0x00dcb990 needs the original inline/out-of-line helper split; shared replacement changes bytes.
    __forceinline void clear() throw()
    {
        DestructDCB990(m_data, m_iElementCount);
        m_iElementCount = 0;
    }
    __forceinline void ClearAndRelease() throw()
    {
        hkMemoryRouter* pkRouter = &hkMemoryRouter::getInstance();
        hkMemoryAllocator& kHeap = pkRouter->heap();
        clear();
        if ((m_iCapacityState & 0x80000000) == 0)
            kHeap.bufFree(m_data, (m_iCapacityState & 0x3fffffff) * sizeof(T));
        m_data = 0;
        m_iCapacityState = 0x80000000;
    }
    T* m_data;
    int m_iElementCount;
    int m_iCapacityState;
};
struct EntryDCB990
{
    int unk00;
    RefPtrDCB990<hkReferencedObject> m_spShape;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
};

struct ObjectDCB990
{
    __forceinline ~ObjectDCB990() throw()
    {
        m_kPairs.ClearAndRelease();
    }
    static void operator delete(void* p, unsigned int nbytes) throw()
    {
        hkMemoryRouter* pkRouter = &hkMemoryRouter::getInstance();
        pkRouter->heap().blockFree(p, (int)nbytes);
    }
    int unk00;
    ArrayDCB990LocalForm<Pair> m_kPairs;
};
extern hkReferencedObject g_kDefaultDCB990;


// Clears class members and owned objects, then resets the retained name handle.
// @fnv 0x00dcb990
// src: XBOX_RETAIL_PDB 0x00dcb990
// pdb: hkDataClassDict::selfDestruct | hkDataObjectDict.obj | retail, call graph (shared callers), high
void __fastcall ClearDataClassDict(hkDataClassDict* pkClass, void*)
{
    reinterpret_cast<ArrayDCB990LocalForm<EntryDCB990>*>(&pkClass->members)[0].clear();
    for (int i = 0; i < reinterpret_cast<ArrayDCB990LocalForm<ObjectDCB990*>*>(&pkClass->m_enums)[0].m_iElementCount; i++)
        delete reinterpret_cast<ArrayDCB990LocalForm<ObjectDCB990*>*>(&pkClass->m_enums)[0].m_data[i];
    reinterpret_cast<ArrayDCB990LocalForm<ObjectDCB990*>*>(&pkClass->m_enums)[0].m_iElementCount = 0;
    reinterpret_cast<RefPtrDCB990<hkReferencedObject>*>(&pkClass->m_name)[0] = &g_kDefaultDCB990;
}

struct StringMapDC7
{
    void* GetValue(const char* pcKey, void* pvDefault) const;
    void hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_insert(const char* key, void* val) throw();
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
};

struct hkDataObjectDictDC7;
struct hkDataArrayDictDC7;

struct RegistryDC7
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    StringMapDC7 m_kNodePool;

    const char* GetPooled(const char* pcName)
    {
        const char* pcPooled = (const char*)m_kNodePool.GetValue(pcName, 0);
        if (!pcPooled)
        {
            pcPooled = strDup(pcName);
            m_kNodePool.hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_insert(pcPooled, (void*)pcPooled);
        }
        return pcPooled;
    }
    void CollectShapes(const char* className, int baseClass, int addStructs,
                       hkArray<hkDataObjectDictDC7*>& objectsOut) throw();
    void CollectSlotIdsRecursively(hkDataClassDict* c, int baseClass, hkArray<hkDataArrayDictDC7*>& arraysOut) throw();
};

struct ObjectMemberDC7
{
    const char* m_name;
    unsigned int m_type;
    unsigned int m_value0;
    unsigned int m_value1;
};
// Retained: include/hkDataObjectDict.h is absent; member array is at 0x10.
struct hkDataObjectDictDC7
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    hkArray<ObjectMemberDC7> m_members;
};

struct ArrayMemberDC7
{
    const char* m_name;
    unsigned int m_uiFilterValue;
};
struct hkDataArrayDictDC7
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    hkArray<ArrayMemberDC7> m_members;
};

inline int FindMemberDeclDC7(const hkDataClassDict* pkClass, const char* pcName) throw()
{
    for (int i = pkClass->count - 1; i >= 0; i--)
    {
        if (pkClass->members[i].name == pcName)
            return i;
    }
    return -1;
}


// Retained: include/hkDataClass.h is absent; requires the implementation handle and 0x00dba680.
class hkDataClassDC7
{
  public:
    const char* hkDataClass_getName() const;
    hkDataClassDict* m_pClassImpl;
};

// Retained: include/hkDataWorldDict.h is absent; requires the tracker at 0x08 and member rename.
class hkDataWorldDictDC7
{
  public:
    void RenameClassMember(hkDataClassDC7& klass, const char* oldName, const char* newName) throw();
    unsigned int unk00;
    unsigned int unk04;
    RegistryDC7* m_registry;
};

// Renames a member from pcOldName to pcNewName in object, array, and class member declarations of the given class.
// @fnv 0x00dc73f0
// src: XBOX_RETAIL_PDB 0x00dc73f0
// pdb: hkDataWorldDict::renameClassMember | hkDataObjectDict.obj | retail, call graph, high
// pdb params: klass, oldName, newName
// pdb locals: objs, internedNewName, arrays, internedOldName
void hkDataWorldDictDC7::RenameClassMember(hkDataClassDC7& klass, const char* oldName, const char* newName)
{
    hkDataClassDict* pkClass = klass.m_pClassImpl;
    RegistryDC7* pkReg = m_registry;
    const char* pcOld = oldName ? pkReg->GetPooled(oldName) : 0;
    pkReg = m_registry;
    const char* pcNew = newName ? pkReg->GetPooled(newName) : 0;

    hkArray<hkDataObjectDictDC7*> kObjects;
    const char* pcClassName = klass.hkDataClass_getName();
    kObjects.m_iElementCount = 0;
    m_registry->CollectShapes(pcClassName, 1, 0, kObjects);
    for (int i = 0; i < kObjects.GetLogicalSize(); i++)
    {
        hkDataObjectDictDC7* pkObject = kObjects[i];
        for (int j = 0; j < pkObject->m_members.GetLogicalSize(); j++)
        {
            if (pkObject->m_members[j].m_name == pcOld)
            {
                pkObject->m_members[j].m_name = pcNew;
                break;
            }
        }
    }

    hkArray<hkDataArrayDictDC7*> kArrays;
    m_registry->CollectSlotIdsRecursively(pkClass, 1, kArrays);
    for (int i = 0; i < kArrays.GetLogicalSize(); i++)
    {
        hkDataArrayDictDC7* pkArray = kArrays[i];
        for (int j = 0; j < pkArray->m_members.GetLogicalSize(); j++)
        {
            ArrayMemberDC7& kMember = pkArray->m_members[j];
            if (kMember.m_name == pcOld)
            {
                kMember.m_name = pcNew;
                break;
            }
        }
    }

    pkClass->members[FindMemberDeclDC7(pkClass, pcOld)].name = pcNew;
}

extern int hkDataObjectDict_vtable;

struct RefCounted_dc7c
{
    int* m_vtbl;
    unsigned short m_usMemSizeAndFlags;
    unsigned short m_flags;
    int m_sReferenceCount;
    void RetainReference()
    {
        ++m_sReferenceCount;
    }
};

struct Node_dc7c : RefCounted_dc7c
{
    RefCounted_dc7c* m_parent;
    void* volatile m_data;
    int m_iElementCount;
    int m_iCapacityState;
    static void* operator new(unsigned int nbytes) throw()
    {
        Node_dc7c* p = (Node_dc7c*)GetSerializationHeap(hkMemoryRouter::getInstance()).blockAlloc(nbytes);
        p->m_usMemSizeAndFlags = (unsigned short)nbytes;
        return p;
    }
    Node_dc7c(RefCounted_dc7c* parent) throw()
    {
        m_flags = 0;
        m_sReferenceCount = 0;
        m_vtbl = &hkDataObjectDict_vtable;
        if (parent)
            parent->RetainReference();
        m_parent = parent;
        m_data = 0;
        m_iElementCount = 0;
        m_iCapacityState = 0x80000000;
    }
    const char* getName()
    {
        return ((const char*(__thiscall*)(Node_dc7c*))((void**)m_vtbl)[2])(this);
    }
};

struct NameView_dc7c
{
    virtual void slot0();
    virtual void slot1();
    virtual const char* getName();
};
struct NameMap_dc7c
{
    void hkSerializeMultiMap_hkDataClassDict_hkDataClassDict_insert(const char* name, Node_dc7c** value);
};

struct Registry_dc7c
{
    int unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unk24, unk28;
    Node_dc7c* m_pHeadNode;
    NameMap_dc7c m_kNodeCollection;
};

struct Builder_dc7c
{
    int unk00, unk04;
    Registry_dc7c* m_registry;
    Node_dc7c* hkDataWorldDict_newObject(RefCounted_dc7c* const& klass);
};

// Allocates a Node_dc7c under parent, registers it in the registry's NameMap by name, and sets it as the head node if the registry is empty.
// @fnv 0x00dc7c40
// src: XBOX_RETAIL_PDB 0x00dc7c40
// pdb: hkDataWorldDict::newObject | hkDataObjectDict.obj | retail, upstream name already matches, high
// pdb params: klass
Node_dc7c* Builder_dc7c::hkDataWorldDict_newObject(RefCounted_dc7c* const& klass)
{
    Node_dc7c* node = new Node_dc7c(klass);
    node->RetainReference();
    Registry_dc7c* registry = m_registry;
    {
        Node_dc7c* entry;
        NameView_dc7c* view = reinterpret_cast<NameView_dc7c*>(node);
        entry = node;
        const char* name = view->getName();
        registry->m_kNodeCollection.hkSerializeMultiMap_hkDataClassDict_hkDataClassDict_insert(name, &entry);
    }
    if (!registry->m_pHeadNode)
        registry->m_pHeadNode = node;
    return node;
}

struct Alloc_dc8d
{
    virtual void v00();
    virtual void* AllocateMemoryBlock(int numBytes);
};

extern hkReferencedObject g_kDefaultDCB990_011b7c00;
extern int InternedStringRefCounted_vtable;

struct StringPtr_dc8d
{
    const char* m_kStringBuffer;
};

class DataType_dc8d : public hkReferencedObject
{
  public:
    const char* m_name;
};

struct Map_dc8d
{
    void* GetValue(const char* name, const void* value) throw();
    void hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_insert(const char* key, void* val) throw();
};

struct RegistryLayout_dc8d
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    Map_dc8d m_map;
};

struct RegistryImpl_dc8d
{
    StringPtr_dc8d* GetPooledString(StringPtr_dc8d* sin, const char* name) throw();
};

struct Registry_dc8d
{
    void* FindOrCreateTypeEntry(void* pvHandleOut, int iType) throw();
};

// For a nonzero type-name pointer, looks up or creates a registry entry and stores it in pvHandleOut.
// @fnv 0x00dc8d70
// src: XBOX_RETAIL_PDB 0x00dc8d70
// pdb: hkDataWorldDict::ObjectTracker::internClassNameHandle | hkDataObjectDict.obj | retail, call graph, high
// pdb params: sin
void* Registry_dc8d::FindOrCreateTypeEntry(void* pvDataTypeOut, int pcTypeName) throw()
{
    RegistryLayout_dc8d* registry = reinterpret_cast<RegistryLayout_dc8d*>(this);
    RegistryImpl_dc8d* impl = reinterpret_cast<RegistryImpl_dc8d*>(this);

    *(void**)pvDataTypeOut = 0;
    g_kDefaultDCB990_011b7c00.addReference();
    if (*(void**)pvDataTypeOut != 0)
        reinterpret_cast<hkReferencedObject*>(*(void**)pvDataTypeOut)->removeReference();

    *(void**)pvDataTypeOut = &g_kDefaultDCB990_011b7c00;

    if (pcTypeName != 0)
    {
        const char* name = reinterpret_cast<const char*>(pcTypeName);
        void* found = registry->m_map.GetValue(name, 0);

        if (found == 0)
        {
            hkMemoryRouterDC76* router = hkMemoryRouter_getInstance();
            Alloc_dc8d* allocator = *reinterpret_cast<Alloc_dc8d**>(reinterpret_cast<char*>(router) + 0x10);

            DataType_dc8d* dataType = reinterpret_cast<DataType_dc8d*>(allocator->AllocateMemoryBlock(12));

            StringPtr_dc8d local;
            dataType->m_memSizeAndFlags = 12;
            StringPtr_dc8d* result = impl->GetPooledString(&local, name);

            dataType->m_referenceCount = 1;
            *reinterpret_cast<void**>(dataType) = &InternedStringRefCounted_vtable;

            const char* typeName = result->m_kStringBuffer;
            dataType->m_name = typeName;
            registry->m_map.hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_insert(typeName, dataType);
            found = dataType;
        }

        hkReferencedObject* object = reinterpret_cast<hkReferencedObject*>(found);
        object->addReference();
        if (*(void**)pvDataTypeOut != 0)
            reinterpret_cast<hkReferencedObject*>(*(void**)pvDataTypeOut)->removeReference();
        *(void**)pvDataTypeOut = found;
        return pvDataTypeOut;
    }

    return pvDataTypeOut;
}

struct hkRefObj_dc8e
{
    virtual void deleteThis(int flags);
    int unk04;
    int m_sReferenceCount;
    void removeReference()
    {
        if (--m_sReferenceCount == 0)
            deleteThis(1);
    }
};

inline void memMove4_dc8e(void* dst, const void* src, int nbytes)
{
    for (int i = 0; i < nbytes; i += 4)
        *(int*)((char*)dst + i) = *(const int*)((const char*)src + i);
}

struct removeMember_Class
{
    int m_00;
    int m_04;
    int m_08;
    Pair* m_data;
    int m_iElementCount;
    void RemoveKeyedEntry(int s);
};

// Finds the Pair entry with the given key, releases its reference, shifts the remaining entries down, and decrements the count.
// @fnv 0x00dc8ea0
// src: XBOX_RETAIL_PDB 0x00dc8ea0
// pdb: StructArrayImplementation::removeMember | hkDataObjectDict.obj | retail, call graph, high
// pdb params: s
void removeMember_Class::RemoveKeyedEntry(int s)
{
    int count = m_iElementCount;
    for (int i = 0; i < count; i++)
    {
        Pair& pair = m_data[i];
        if (pair.a == s)
        {
            reinterpret_cast<hkRefObj_dc8e*>(pair.b)->removeReference();
            --m_iElementCount;
            memMove4_dc8e(&m_data[i], &m_data[i + 1], (m_iElementCount - i) * sizeof(Pair));
            return;
        }
    }
}

void __cdecl ResizeAudioStream(hkAllocatorDC76* mem, void* array, int sizeElem);

struct MultiMapEntry_dc91
{
    void* m_uiFilterValue;
    int m_next;
};

struct MultiMap_dc91
{
    MultiMapEntry_dc91* m_data;
    int LookupWithDefault(const void* key);
};

struct Registry_dc91
{
    int unk00, unk04, unk08, unk0C;
    MultiMap_dc91 m_children;
    int unk14, unk18, unk1C, unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk3C;
    int unk40, unk44, unk48, unk4C, unk50, unk54, unk58, unk5C, unk60, unk64, unk68;
    MultiMap_dc91 m_iSlotIds;
    void CollectSlotIdsRecursively(const void* c, int baseClass, hkArray<void*>& arraysOut);
};

// Collects slot IDs for a key from m_iSlotIds into out, and if recurse is set, recurses into m_children to gather their slot IDs as well.
// @fnv 0x00dc9180
// src: XBOX_RETAIL_PDB 0x00dc9180
// pdb: hkDataWorldDict::ObjectTracker::getTrackedStructArrays | hkDataObjectDict.obj | retail, object-file gap fill, high
// pdb params: c, baseClass, arraysOut
void Registry_dc91::CollectSlotIdsRecursively(const void* c, int baseClass, hkArray<void*>& arraysOut)
{
    for (int i = m_iSlotIds.LookupWithDefault(c); i != -1; i = m_iSlotIds.m_data[i].m_next)
        arraysOut.pushBack(m_iSlotIds.m_data[i].m_uiFilterValue);
    if (baseClass)
    {
        for (int j = m_children.LookupWithDefault(c); j != -1; j = m_children.m_data[j].m_next)
            CollectSlotIdsRecursively(m_children.m_data[j].m_uiFilterValue, baseClass, arraysOut);
    }
}

typedef unsigned int hkUint32;
typedef unsigned __int64 hkUint64;

template <class T> struct hkRefPtrT
{
    T* m_pRetainedObject;
    __forceinline ~hkRefPtrT()
    {
        if (m_pRetainedObject)
            m_pRetainedObject->removeReference();
        m_pRetainedObject = 0;
    }
};

struct MemberInfoDC
{
    const char* m_name;
    hkRefPtrT<hkReferencedObject> m_pOwnerObject;
    int m_type;
    int m_tuple;
    int m_class;
    int m_uiFormID;
};

__forceinline void memCpyDC(void* dst, const void* src, int nbytes)
{
    char* d = static_cast<char*>(dst);
    const char* s = static_cast<const char*>(src);
    for (int i = 0; i < nbytes; i += 8)
    {
        *reinterpret_cast<hkUint64*>(d + i) = *reinterpret_cast<const hkUint64*>(s + i);
    }
}

template <class T> __forceinline void destructDC(T* p, int n)
{
    for (int i = 0; i < n; ++i)
        p[i].~T();
}

template <class T> struct hkArrDCLocalForm
{ // local form of hkArray: 0x00dc9470 needs the original inline/out-of-line helper split; shared replacement changes bytes.
    T* m_data;
    int m_iElementCount;
    int m_iCapacityState;
    __forceinline void removeAtAndCopy(int index)
    {
        destructDC(m_data + index, 1);
        m_iElementCount--;
        memCpyDC(m_data + index, m_data + index + 1, (m_iElementCount - index) * sizeof(T));
    }
};


// Searches backward for name, passes the matching index or -1 to removeAtAndCopy, then returns whether FindEntry finds name.
// The shared method returns void; this helper retains the game's computed EAX result.
// @fnv 0x00dc9470
// src: XBOX_RETAIL_PDB 0x00dc9470
// pdb: hkDataClassDict::removeMember | hkDataObjectDict.obj | retail, call graph (shared callers), medium
// pdb params: name
// pdb locals: assertBuf, ostr
int __fastcall RemoveClassMember(hkDataClassDict* pkClass, void*, const char* name)
{
    int idx;
    int i = pkClass->count - 1;
    if (i < 0)
        goto notfound;
    {
        MemberInfoDC* p = reinterpret_cast<MemberInfoDC*>(pkClass->members) + i;
        const char* key = (const char*)*(volatile const int*)&name;
        do
        {
            if (p->m_name == key)
                goto found;
            --i;
            --p;
        } while (i >= 0);
    }
notfound:
    idx = -1;
    goto tail;
found:
    idx = i;
tail:
    reinterpret_cast<hkArrDCLocalForm<MemberInfoDC>*>(&pkClass->members)->removeAtAndCopy(idx);
    return pkClass->FindEntry(name) != 0;
}

void __cdecl hkString_memCpy(void*, void const*, int);
// src: GUESS 0x00dc73e0 (confidence: low)
static __declspec(noinline) void* ComputeQuarterPlusThree(int c)
{
    return (void*)(c + 1);
}
struct hkDataObjectDict_heap
{
    virtual void* V0() throw();
    virtual void* alloc(int size) throw();
};
struct hkDataObjectDict_pair
{
    int m_iWordAt00;
    int m_iWordAt04;
};
struct assign_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    char* m_10;
    void __thiscall hkDataObjectDict_assign(int nameIn, int r, int nreal);
};
struct hkDataObjectDict_9710
{
    int m_iWordAt00;
    void __thiscall hkDataObjectDict__writeAccess(void* name, int type, void* b);
};
// Calls writeAccess, allocates c*4 bytes, copies b there, and stores the pointer through m_10 at an indexed offset.
// @fnv 0x00dc9950
// src: XBOX_RETAIL_PDB 0x00dc9950
// pdb: hkDataObjectDict::assign | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: nameIn, value
// pdb locals: mem
void __thiscall assign_Class::hkDataObjectDict_assign(int nameIn, int r, int nreal)
{
    hkDataObjectDict_pair out;
    ((hkDataObjectDict_9710*)this)->hkDataObjectDict__writeAccess(&out, nameIn, ComputeQuarterPlusThree(nreal));
    hkAllocatorDC76& kAlloc = hkMemoryRouter_getInstance()->heap();
    void* data = ((hkDataObjectDict_heap*)&kAlloc)->alloc(nreal * 4);
    hkString_memCpy(data, (void*)r, nreal * 4);
    *(void**)(this->m_10 + out.m_iWordAt04 * 16 + 8) = data;
}

namespace fnv_addMember {
extern hkReferencedObject g_kDefaultDCB990_011b7c00;

void __cdecl ResizeAudioStream(void* alloc, void* arr, int elemSize) throw();

struct RefPtrX
{
    hkReferencedObject* m_pRetainedObject;
    RefPtrX() throw()
    {}
    RefPtrX(const RefPtrX& o) throw()
    {
        if (o.m_pRetainedObject)
            o.m_pRetainedObject->addReference();
        m_pRetainedObject = o.m_pRetainedObject;
    }
    __forceinline void set(const RefPtrX& o) throw()
    {
        g_kDefaultDCB990_011b7c00.addReference();
        if (o.m_pRetainedObject)
            o.m_pRetainedObject->addReference();
        if (m_pRetainedObject)
            m_pRetainedObject->removeReference();
        g_kDefaultDCB990_011b7c00.removeReference();
        m_pRetainedObject = o.m_pRetainedObject;
    }
    ~RefPtrX() throw()
    {
        if (m_pRetainedObject)
            m_pRetainedObject->removeReference();
    }
};

struct KeyX
{
    int v;
};
struct InfoX
{
    InfoX() {}
    InfoX(const InfoX& o) : m_08(o.m_08) {}
    Pair m_08;
    int m_10;
    int m_14;
};
struct EntryX
{
    EntryX(const EntryX& o) throw() : m_key(o.m_key), m_ref(o.m_ref), m_info(o.m_info)
    {
        m_info.m_10 = o.m_info.m_10;
        m_info.m_14 = o.m_info.m_14;
    }

    KeyX m_key;
    RefPtrX m_ref;
    InfoX m_info;
    __forceinline EntryX() throw()
    {}
};

template <class T> struct ArrayXLocalForm
{ // local form of hkArray: 0x00dc9f20 needs the original inline/out-of-line helper split; shared replacement changes bytes.
    T* m_data;
    int m_iElementCount;
    int m_iCapacityState;

    __forceinline void AddBack(const T& e) throw()
    {
        hkMemoryRouterDC76* router = hkMemoryRouter_getInstance();
        if (m_iElementCount == (m_iCapacityState & 0x3fffffff))
            ResizeAudioStream(router->m_pkHeap, this, sizeof(T));
        new (m_data + m_iElementCount) T(e);
        m_iElementCount++;
    }
};

inline void* operator new(unsigned int, void* p) throw()
{
    return p;
}


// Adds a class member declaration with its retained type and tuple information.
// @fnv 0x00dc9f20
// src: XBOX_RETAIL_PDB 0x00dc9f20
// pdb: hkDataClassDict::addMember | hkDataObjectDict.obj | retail, call graph, medium
// pdb params: name, type, typeName, tupleCount
// pdb locals: m, assertBuf, ostr
// The game takes its key by value here; keep that ABI in a free helper over the shared class.
void __fastcall AddClassMember(hkDataClassDict* pkClass, void*, KeyX key, int aiInfo10, RefPtrX& ref, int aiInfo14)
{
    g_kDefaultDCB990_011b7c00.addReference();
    EntryX e;
    e.m_key = key;
    if (ref.m_pRetainedObject)
        ref.m_pRetainedObject->addReference();
    g_kDefaultDCB990_011b7c00.removeReference();
    e.m_ref.m_pRetainedObject = ref.m_pRetainedObject;
    e.m_info.m_10 = aiInfo10;
    e.m_info.m_14 = aiInfo14;
    reinterpret_cast<ArrayXLocalForm<EntryX>*>(&pkClass->members)->AddBack(e);
}
}  // namespace fnv_addMember

void __cdecl hkArrayUtil__reserve(hkMemoryAllocator* mem, void* array, int numElem, int sizeElem);

struct Table_dca4
{
    int unk00, unk04, unk08;
    hkArray<__int64> m_iSlotIds;
    void setAll(const unsigned short* vals, int n);
};

// Grows m_iSlotIds to n elements and copies n unsigned short values from src into it.
// @fnv 0x00dca480
// src: XBOX_RETAIL_PDB 0x00dca480
// pdb: IntArrayImplementation::setAll | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: vals, n
void Table_dca4::setAll(const unsigned short* vals, int n)
{
    m_iSlotIds.setSize(n);
    for (int i = 0; i < n; i++)
        m_iSlotIds[i] = vals[i];
}

struct DCAB_Object
{
    virtual void vf00();
    virtual void vf04();
    virtual const char* GetName();
};
struct DCAB_Entry
{
    DCAB_Object* m_obj;
    int m_next;
};
struct DCAB_Map
{
    DCAB_Entry* m_entries;
    int LookupWithDefault(const char* name);
    void hkSerializeMultiMap_hkDataClassDict_hkDataArrayImpl_removeByIndex(const char* name, int index);
    void hkSerializeMultiMap_hkDataClassDict_hkDataClassDict_insert(const char* name, DCAB_Object** value);
};
struct DCAB_Owner
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    DCAB_Map m_map;
    void RenameMappedObject(DCAB_Object* object, const char* newName);
};
// Finds the entry for object in m_map by its current name and, if found, removes it and re-inserts it under newName.
// @fnv 0x00dcab50
// src: GUESS 0x00dcab50 (confidence: medium)
void DCAB_Owner::RenameMappedObject(DCAB_Object* object, const char* newName)
{
    DCAB_Object* obj = *(DCAB_Object* volatile*)&object;
    const char* name = obj->GetName();
    int index = m_map.LookupWithDefault(name);
    if (!name)
        return;
    do
    {
        if (index == -1)
            return;
        if (obj == m_map.m_entries[index].m_obj)
        {
            m_map.hkSerializeMultiMap_hkDataClassDict_hkDataArrayImpl_removeByIndex(name, index);
            m_map.hkSerializeMultiMap_hkDataClassDict_hkDataClassDict_insert(newName, &object);
            name = 0;
        }
        index = m_map.m_entries[index].m_next;
    } while (name);
}

extern char StructArrayImplementation_vtable;

struct hkSerializeMultiMap_hkDataClassDict_hkDataClassDict_insert_Class
{
    __declspec(noalias) void hkSerializeMultiMap_hkDataClassDict_hkDataClassDict_insert(void* a, void** b);
};

struct StructArrayImplementation_Iface
{
    virtual void f0() = 0;
    virtual void f1() = 0;
    virtual void f2() = 0;
    virtual void f3() = 0;
    virtual void f4() = 0;
    virtual void f5() = 0;
    virtual void* f6() = 0;
};


struct DcaeRefPtr
{
    hkDataClassDict* m_pRetainedObject;
    __forceinline DcaeRefPtr(hkDataClassDict* e)
    {
        if (e)
            e->m_count++;
        m_pRetainedObject = e;
    }
    hkDataClassDict* operator->() const
    {
        return m_pRetainedObject;
    }
};

struct DcaeBase
{
    void* m0;
    unsigned short m4;
    unsigned short m6;
    void* m8;
    __forceinline DcaeBase()
    {
        m6 = 0;
        m8 = 0;
    }
};

struct DcaeBase2 : DcaeBase
{
    __forceinline DcaeBase2()
    {
        m0 = &StructArrayImplementation_vtable;
    }
};

struct DcaeArray
{
    void* m_data;
    int m_iElementCount;
    unsigned int m_iCapacityState;
    __forceinline DcaeArray() : m_data(0), m_iElementCount(0), m_iCapacityState(0x80000000)
    {}
};

struct StructArrayImplementation_Class : DcaeBase2
{
    DcaeArray m_aiIndexedValues;
    DcaeRefPtr m18;
    void* m1c;

    void AddNodeEntry(void* p);
    StructArrayImplementation_Class(hkDataClassDict* klass);
};

// Initializes entries from the retained node, then passes this object and a value to a function reached through the retained node.
// @fnv 0x00dcaeb0
// src: XBOX_RETAIL_PDB 0x00dcaeb0
// pdb: StructArrayImplementation::StructArrayImplementation | hkDataObjectDict.obj | retail, object-file gap fill, high
// pdb params: klass
StructArrayImplementation_Class::StructArrayImplementation_Class(hkDataClassDict* klass) : m18(klass), m1c(0)
{
    for (int index = 0; index < m18->getNumMembers(); index++)
    {
        hkDataClassDict* root = m18.m_pRetainedObject;
        int position = index - root->getNumMembers();
        hkDataClassDict* current = root;
        do
        {
            position += current->count;
            if (position >= 0)
                break;
            current = current->m_parent;
        } while (current != 0);
        char* element;
        if (position >= 0)
            element = reinterpret_cast<char*>(current->members) + position * 0x18;
        else
            element = reinterpret_cast<char*>(root->members) - 0x18;
        AddNodeEntry(element);
    }
    StructArrayImplementation_Class* argument = this;
    const void* holder = m18->getWorld();
    void* tracker = *(void**)((const char*)holder + 8);
    void* value = ((StructArrayImplementation_Iface*)this)->f6();
    ((hkSerializeMultiMap_hkDataClassDict_hkDataClassDict_insert_Class*)((char*)tracker + 0x6c))->hkSerializeMultiMap_hkDataClassDict_hkDataClassDict_insert(value, (void**)&argument);
}

class hkDataArray_View
{
  public:
    void* m_p;
    ~hkDataArray_View() throw();
};
class release_Class
{
  public:
    void* m_p;
    ~release_Class() throw();
};
class AF70Variant
{
  public:
    int m_iWordAt00;
    int m_iWordAt04;
    hkDataArray_View* GetResult(hkDataArray_View* out) const throw();
    int S__Target() const throw();
    float GetRealValue() const throw();
    int DispatchToInterface(int sz) const throw();
    release_Class* GetWrappedDataObject(release_Class* out) const throw();
    int hkDataObject_Value_asString() const throw();
};
class AF70Owner
{
  public:
    virtual void v00();
    virtual int GetType() throw();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void Set24(int idx, int v) throw();
    virtual void v28();
    virtual void Set2c(int idx, int v) throw();
    virtual void v30();
    virtual void Set34(int idx, float v) throw();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void Set44(int idx, int v) throw();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void Set54(int idx, void* v) throw();
    virtual void v58();
    virtual void Set5c(int idx, void* v) throw();
    void hkDataArrayImpl_set(int index, AF70Variant val) throw();
};
// Stores an AF70Variant value at index idx by dispatching on GetType() to the matching SetXX accessor.
// @fnv 0x00dcaf70
// src: XBOX_RETAIL_PDB 0x00dcaf70
// pdb: hkDataArrayImpl::set | hkDataObjectDict.obj | retail, upstream name already matches, high
// pdb params: index, val
void AF70Owner::hkDataArrayImpl_set(int index, AF70Variant val)
{
    if (GetType() & 0x20)
    {
        hkDataArray_View t;
        hkDataArray_View* r = val.GetResult(&t);
        Set5c(index, r->m_p);
        return;
    }
    switch (GetType())
    {
    case 1:
    case 2:
        Set44(index, val.S__Target());
        break;
    case 3:
        Set34(index, val.GetRealValue());
        break;
    case 4:
    case 5:
    case 6:
    case 7: {
        int t = GetType();
        Set24(index, val.DispatchToInterface(t * 4 - 12));
    }
    break;
    case 8:
    case 9: {
        release_Class t;
        release_Class* r = val.GetWrappedDataObject(&t);
        Set54(index, r->m_p);
    }
    break;
    case 10:
        Set2c(index, val.hkDataObject_Value_asString());
        break;
    }
}

struct hkSerializeMultiMapDC90 : hkMultiMapDC90
{
    int hkSerializeMultiMap_hkDataClassDict_hkDataArrayImpl_removeByIndex(int key, int index);
};

// Removes the entry at index from its hash chain, adds it to the free list, and returns the next chain index.
// @fnv 0x00dcb4b0
// src: XBOX_RETAIL_PDB 0x00dcb4b0
// pdb: hkDataWorldDict::ObjectTracker::untrackStructArray | hkDataObjectDict.obj | retail, object-file gap fill, high
// pdb params: a
int hkSerializeMultiMapDC90::hkSerializeMultiMap_hkDataClassDict_hkDataArrayImpl_removeByIndex(int key, int index)
{
    int next = m_ppLinks[index].m_next;
    int freed = next;
    if (next != -1)
    {
        m_ppLinks[index] = m_ppLinks[next];
        next = index;
    }
    else
    {
        int it = m_pHashFunction.FindSlot(key);
        int* startp = &m_pHashFunction.m_kPrimitiveElement[it].val;
        freed = *startp;
        if (freed == index)
        {
            *startp = -1;
            freed = index;
        }
        else
        {
            int* nextp = &m_ppLinks[freed].m_next;
            if (*nextp == index)
            {
                *nextp = -1;
                freed = index;
            }
            else
            {
                *startp = *nextp;
                m_ppLinks[index].m_uiFilterValue = m_ppLinks[freed].m_uiFilterValue;
            }
        }
    }
    m_ppLinks[freed].m_next = m_kFreeListEntries;
    m_kFreeListEntries = freed;
    return next;
}

namespace fnv_asVec {
// src: GUESS 0x00dc73e0 (confidence: low)
__declspec(noinline) static int ComputeQuarterPlusThree(int x)
{
    return (x >> 2) + 3;
}

struct MyObj : hkObjDCB
{
    int hkDataObjectDict_asVec(int nameIn, int nreal);
};

// @fnv 0x00dcbcd0
// src: XBOX_RETAIL_PDB 0x00dcbcd0
// pdb: hkDataObjectDict::asVec | hkDataObjectDict.obj | retail, upstream name already matches, high
// pdb params: nameIn, nreal
// pdb locals: mem
int MyObj::hkDataObjectDict_asVec(int nameIn, int nreal)
{
    int mode = ComputeQuarterPlusThree(nreal);
    hkResultDCB res = hkDataObjectDict__readAccess(nameIn, mode);
    return m_entries[res.m_uiEdgeIndex].m_uiFilterValue;
}
}  // namespace fnv_asVec

hkBool __cdecl CheckMagicPair(unsigned int magic0, unsigned int magic1);

struct Stream_dcca
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual int read(void* buf, int nbytes);
    virtual void v14();
    virtual void v18();
    virtual void SetCurrentOffset(int aiNewOffset);
    virtual void GetCurrentOffset();
};

struct Format_dcca
{
    int m_uiFilterValue;
    Format_dcca(int v) : m_uiFilterValue(v)
    {}
};

// Seeks to offset 16, reads 16 bytes of magic, and returns a Format_dcca indicating which magic pair matched.
// @fnv 0x00dcca60
// src: XBOX_RETAIL_PDB 0x00dcca60
// pdb: hkTagfileReader::detectFormat | hkTagfileReader.obj | retail, upstream name already matches, high
// pdb params: stream
// pdb locals: buf, assertBuf, ostr
Format_dcca __cdecl hkTagfileReader_detectFormat(Stream_dcca* stream)
{
    unsigned int magicBytes[4];
    stream->SetCurrentOffset(16);
    if (stream->read(magicBytes, 16) != 16)
        return Format_dcca(0);
    stream->GetCurrentOffset();
    if (CheckMagicPair(magicBytes[0], magicBytes[1]))
        return Format_dcca(2);
    return Format_dcca(1);
}

char* __cdecl strDup(const char*);
struct Crux53_StringMap
{
    void* GetValue(const char*, int);
    void* hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_insert(void*, void*);
};
struct Crux53_MapBody
{
    int a00, a04, a08, a0c, a10, a14, a18, a1c, a20, a24, a28, a2c, a30, a34, a38, a3c, a40, a44, a48;
    Crux53_StringMap map4c;
    void* InternString(const char* key)
    {
        if (key)
        {
            void* value = map4c.GetValue(key, 0);
            if (!value)
            {
                value = strDup(key);
                map4c.hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_insert(value, value);
            }
            return value;
        }
        return 0;
    }
};
struct Crux53_MapInner
{
    void* a00;
    void* a04;
    Crux53_MapBody* a08;
};
struct Crux53_MapOuter
{
    void* a00;
    void* a04;
    void* a08;
    Crux53_MapInner* a0c;
};
struct Crux53_Entry
{
    void* key;
    void* obj;
};
struct Crux53_Owner
{
    void* a00;
    void* a04;
    void* a08;
    Crux53_Entry* entries;
    int count;
    void* a14;
    Crux53_MapOuter* outer;
    int SetItemContextByKey(void*);
    int StructArrayImplementation__findOrAdd(const char*);
};
// Interns key, scans entries for a matching key, returns its index if found, otherwise calls SetItemContextByKey and returns its result.
// @fnv 0x00dcb5d0
// src: XBOX_RETAIL_PDB 0x00dcb5d0
// pdb: StructArrayImplementation::_findOrAdd | hkDataObjectDict.obj | retail, upstream name already matches, high
// pdb params: name
int Crux53_Owner::StructArrayImplementation__findOrAdd(const char* name)
{
    void* value = outer->a0c->a08->InternString(name);
    int i = 0;
    if (count > 0)
    {
        Crux53_Entry* e = entries;
        do
        {
            if (e->key == value)
            {
                if (i != -1)
                    return i;
                break;
            }
            ++i;
            ++e;
        } while (i < count);
    }
    return SetItemContextByKey(value);
}

void ResizeAudioStream(void* mem, void* array, int sizeElem) throw();

struct hkTypeInfoRegistry_getTypeInfo_Class
{
    int m_unk00;
    int m_unk04;
    int m_unk08;
    int m_unk0c;

    void* GetValue(const void* key, const void* defVal) throw();
    void hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_remove(const void* key) throw();
};

struct TargetInfo
{
    virtual void unk0() throw();
    virtual void unk1() throw();
    virtual void unk2() throw();
    virtual void unk3() throw();
    virtual void* GetSubTarget() throw();
};

struct Node
{
    virtual ~Node() throw();
    virtual void unkSlot1() throw();
    virtual void* GetTarget() throw();
    int unk04;
    int m_iObjectReferenceCount;

    void ClearEntries() throw();

    void Release() throw()
    {
        if (--m_iObjectReferenceCount == 0)
        {
            delete this;
        }
    }
};

struct MultimapEntry
{
    Node* val;
    int next;
};

struct Multimap
{
    MultimapEntry* m_entries;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;

    int LookupWithDefault(void* key) throw();
    void hkSerializeMultiMap_hkDataClassDict_hkDataArrayImpl_removeByIndex(void* key, int index) throw();
// src: XBOX_PDB 0x00dc8fe0
    void hkSerializeMultiMap_hkDataClassDict_hkDataClassDict_removeByValue(void* key, Node* const& node) throw()
    {
        for (int it = LookupWithDefault(key); it != -1; it = m_entries[it].next)
        {
            if (m_entries[it].val == node)
            {
                hkSerializeMultiMap_hkDataClassDict_hkDataArrayImpl_removeByIndex(key, it);
                return;
            }
        }
    }
    void RemoveKey(void* key) throw();
};

struct hkMemory
{
    virtual void unk0() throw();
    virtual void unk1() throw();
    virtual void unk2() throw();
    virtual void unk3() throw();
    virtual void deallocate(void* p, int nbytes) throw();
};

inline hkThreadMemory* hkThreadMemory::GetMonitorStream() throw()
{
    return reinterpret_cast<hkThreadMemory*>(::hkMemoryRouter_getInstance());
}

// This entry point returns a memory router; its first word is the stack cursor.
inline void*& hkStackCursor(hkThreadMemory* router) throw()
{
    return *reinterpret_cast<void**>(router);
}

inline void hkDeallocateStack(void* p) throw()
{
    hkStackCursor(hkThreadMemory::GetMonitorStream()) = p;
}

template <typename T> struct StackAllocatedArray : public hkArray<T>
{
    T* m_pStackAllocation;

    StackAllocatedArray(int capacity) throw()
    {
        hkThreadMemory* tm = hkThreadMemory::GetMonitorStream();
        void* stack = hkStackCursor(tm);
        hkStackCursor(tm) = (char*)stack + capacity * sizeof(T);
        m_data = (T*)stack;
        m_pStackAllocation = (T*)stack;
        m_iCapacityState = 0x80000000 | capacity;
    }

    ~StackAllocatedArray() throw()
    {
        if (m_pStackAllocation == m_data)
        {
            m_iElementCount = 0;
        }
        hkDeallocateStack(m_pStackAllocation);
    }

    void AddBack(T val) throw()
    {
        hkThreadMemory* tm = hkThreadMemory::GetMonitorStream();
        if (m_iElementCount == (m_iCapacityState & 0x3FFFFFFF))
        {
            ResizeAudioStream(tm->m_pMemoryAllocator, this, sizeof(T));
        }
        m_data[m_iElementCount++] = val;
    }
};

struct ManagerClass : public hkTypeInfoRegistry_getTypeInfo_Class
{
    Multimap m_multimap;
    hkTypeInfoRegistry_getTypeInfo_Class m_map5c;

    void hkDataWorldDict_ObjectTracker_untrackClass(Node* klass) throw();
    void hkDataWorldDict_ObjectTracker_removeClassContent(Node* klass) throw();
};

// Recursively removes a Node from the multimap and reference maps, releasing child nodes and their references.
// @fnv 0x00dcbdd0
// src: XBOX_RETAIL_PDB 0x00dcbdd0
// pdb: hkDataWorldDict::ObjectTracker::untrackClass | hkDataObjectDict.obj | retail, upstream name already matches, high
// pdb params: klass
// pdb locals: classes, derived, assertBuf, ostr
void ManagerClass::hkDataWorldDict_ObjectTracker_untrackClass(Node* klass) throw()
{
    void* target = klass->GetTarget();
    TargetInfo* targetInfo = target ? (TargetInfo*)this->GetValue(target, 0) : 0;
    this->hkDataWorldDict_ObjectTracker_removeClassContent(klass);
    void* subTarget = targetInfo->GetSubTarget();
    if (subTarget != 0)
    {
        this->m_multimap.hkSerializeMultiMap_hkDataClassDict_hkDataClassDict_removeByValue(subTarget, klass);
    }
    klass->ClearEntries();

    {
        StackAllocatedArray<Node*> stackNodes(64);
        int it = this->m_multimap.LookupWithDefault(klass);
        bool hasKey = (it != -1);
        if (hasKey)
        {
            while (it != -1)
            {
                Node* v = this->m_multimap.m_entries[it].val;
                stackNodes.AddBack(v);
                it = this->m_multimap.m_entries[it].next;
            }
        }

        for (int i = 0; i < stackNodes.m_iElementCount; i++)
        {
            this->hkDataWorldDict_ObjectTracker_untrackClass(stackNodes.m_data[i]);
            stackNodes.m_data[i]->Release();
        }

        if (hasKey)
        {
            this->m_multimap.RemoveKey(klass);
        }
    }

    hkReferencedObject* refObj = (hkReferencedObject*)this->m_map5c.GetValue(target, 0);
    this->m_map5c.hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_remove(target);
    refObj->removeReference();
    this->hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_remove(target);
}

// pdb: class hkDataObjectImpl, size 0xc, bases: hkDataRefCounted, 0 members
struct hkDataObjectImpl : hkDataRefCounted
{
};

union hkDataValue
{
    __int64 integer;
    float real;
    hkDataRefCounted* object;
    char* string;
    void* allocation;
};
struct hkDataMemberValue
{
    const char* name;
    int unk04;
    hkDataValue value;
};

void __cdecl ReleaseDataValues(int typeIn, hkDataValue* u, int n);
// pdb: class hkDataObjectDict, size 0x1c, bases: hkDataObjectImpl, 2 members
struct hkDataObjectDict : hkDataObjectImpl
{
    hkDataClassDict* m_class; // src: XBOX_RETAIL_PDB +0xc (old: pClassInfo)
    hkArray<hkDataMemberValue> m_memberData; // src: XBOX_RETAIL_PDB +0x10 (old: members)
    void selfDestruct();
};
// Iterates over each member in the hkArray, releases its data value using the type from the class dictionary, then clears the array.
// @fnv 0x00dc90a0
// src: XBOX_RETAIL_PDB 0x00dc90a0
// pdb: hkDataObjectDict::selfDestruct | hkDataObjectDict.obj | retail, upstream name already matches, high
void hkDataObjectDict::selfDestruct()
{
    int index = 0;
    if (m_memberData.GetLogicalSize() > index)
    {
        do
        {
            hkDataMemberValue* entry = (m_memberData.m_data + index);
            hkDataMemberInfo* metadata = m_class->FindEntry((m_memberData.m_data + index)->name);
            if (metadata)
                ReleaseDataValues(metadata->type, &entry->value, 1);
            ++index;
        } while (index < m_memberData.GetLogicalSize());
    }
    m_memberData.clear();
}

extern "C" void _ReadBarrier();
class hkMemoryAllocatorDCA
{
  public:
    virtual void v00();
    virtual void* AllocateMemoryBlock(int iNumBytes) throw();
    virtual void ReleaseBlock(void* p, int iNumBytes) throw();
    virtual void* AllocateBufferWithSize(int& iReqNumBytesInOut) throw();
    virtual void ReturnMemory(void* p, int iNumBytes) throw();
};
struct hkMemoryRouterDCA
{
    void* m_aiEntries;
    void* m_stackStart;
    void* m_stackEnd;
    hkMemoryAllocatorDCA* m_pTemp;
    hkMemoryAllocatorDCA* m_pStreamAllocator;
    hkMemoryAllocatorDCA& heap()
    {
        return *m_pStreamAllocator;
    }
};
hkMemoryRouterDCA& __cdecl GetMemoryRouterDCA() throw();

template <typename T> __forceinline T* hkAllocateStackDCA(int n)
{
    hkMemoryRouterDCA& kRouter = GetMemoryRouterDCA();
    char* pcCur = (char*)kRouter.m_aiEntries;
    kRouter.m_aiEntries = pcCur + ((n * sizeof(T) + 0x7f) & ~0x7f);
    return (T*)pcCur;
}
template <typename T> __forceinline void hkDeallocateStackDCA(T* p)
{
    GetMemoryRouterDCA().m_aiEntries = p;
}
template <typename T> struct hkLocalArrayDCA : public hkArray<T>
{
    __forceinline hkLocalArrayDCA(int n) throw()
    {
        T* pLocal = hkAllocateStackDCA<T>(n);
        this->m_data = pLocal;
        this->m_iCapacityState = n | 0x80000000;
        m_pStackAllocation = pLocal;
    }
    __forceinline ~hkLocalArrayDCA() throw()
    {
        if (m_pStackAllocation == this->m_data)
            this->m_iElementCount = 0;
        hkDeallocateStackDCA(m_pStackAllocation);
    }
    T* m_pStackAllocation;
};

class hkOstreamDCA
{
  public:
    hkOstreamDCA(void* buf, int bufSize) throw();
    ~hkOstreamDCA() throw();
    hkOstreamDCA& operator<<(const char* pcString) throw();
    hkOstreamDCA& operator<<(int i) throw();
    void* m_ppVirtualMethodTable;
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;
    void* m_pStreamWriter;
};

// clearMembers binds to concrete hkDataObjectDict code at 0x00dc90a0, not hkDataObjectImpl.
class DictionaryObjectRemovalTarget
{
  public:
    virtual ~DictionaryObjectRemovalTarget() throw();
    virtual void v04();
    virtual hkDataClassImpl* GetVariantValue() const throw();
    void removeReference() throw()
    {
        if (--m_uiItemCount == 0)
            delete this;
    }
    void clearMembers() throw();
    unsigned short m_usMemSizeAndFlags;
    short m_iReferenceCount;
    int m_uiItemCount;
};

struct hkPointerMapDCA
{
    int FindValueForKey(const void* pvKey, int iDefault) const throw();
    void* m_kPrimitiveElement;
    int m_iCapacityFlags;
    int m_iPairCount;
};

template <typename K, typename V> class hkSerializeMultiMapDCA
{
  public:
    int getFirstIndex(K k) const throw();
    int GetNextChainIndex(int i) const
    {
        return m_kChainValues[i].m_next;
    }
    V getValue(int i) const
    {
        return m_kChainValues[i].m_uiFilterValue;
    }
    void RemoveValuesForKey(K k) throw();
    struct Value
    {
        V m_uiFilterValue;
        int m_next;
    };
    hkArray<Value> m_kChainValues;
    hkPointerMapDCA m_pHashFunction;
};

class hkDataWorldDictTrackerDCA
{
  public:
    int getClassKey(const hkDataClassImpl* pkClass, int iDefault) const throw();
    void hkDataWorldDict_ObjectTracker_removeClassContent(DictionaryObjectRemovalTarget* klass) throw();

    hkPointerMapDCA m_kLookupMap;
    unsigned int unk0c;
    hkSerializeMultiMapDCA<DictionaryObjectRemovalTarget*, DictionaryObjectRemovalTarget*> m_children;
    unsigned int unk28;
    DictionaryObjectRemovalTarget* m_pParent;
    hkSerializeMultiMapDCA<int, DictionaryObjectRemovalTarget*> m_kChildrenByIndex;
};

// Recursively removes pkObject and its children from the tracker, clearing members and releasing references while warning about external references.
// @fnv 0x00dca890
// src: XBOX_RETAIL_PDB 0x00dca890
// pdb: hkDataWorldDict::ObjectTracker::removeClassContent | hkDataObjectDict.obj | retail, upstream name already matches, high
// pdb params: klass
// pdb locals: objs, obj, assertBuf, ostr
void hkDataWorldDictTrackerDCA::hkDataWorldDict_ObjectTracker_removeClassContent(DictionaryObjectRemovalTarget* klass) throw()
{
    hkDataClassImpl* pkClass = klass->GetVariantValue();
    int iClassKey = pkClass ? getClassKey(pkClass, 0) : 0;

    for (int i = m_children.getFirstIndex(klass); i != -1; i = m_children.GetNextChainIndex(i))
    {
        hkDataWorldDict_ObjectTracker_removeClassContent(m_children.getValue(i));
    }

    int iIndex = m_kChildrenByIndex.getFirstIndex(iClassKey);
    if (iIndex != -1)
    {
        hkLocalArrayDCA<DictionaryObjectRemovalTarget*> kObjects(0x200);
        for (; iIndex != -1; iIndex = m_kChildrenByIndex.GetNextChainIndex(iIndex))
        {
            kObjects.pushBack(m_kChildrenByIndex.getValue(iIndex));
        }
        int j;
        _ReadBarrier();
        for (j = 0; j < kObjects.GetLogicalSize(); j++)
        {
            if (m_pParent == kObjects[j])
                m_pParent = 0;
            if (kObjects[j]->m_iReferenceCount > 0)
            {
                unsigned int warnBuf[128];
                hkOstreamDCA ostr(warnBuf, sizeof(warnBuf));
                ostr
                    << "The object of class " << kObjects[j]->GetVariantValue()->getName()
                    << " is about to be removed and all references to it will be invalid.\nHowever, the object is referenced ("
                    << kObjects[j]->m_iReferenceCount
                    << ") from outside the world and it will lead to unexpected behavior or crash.";
                hkError::s_instance->message(1, 0x760d3794, (const char*)warnBuf, ".\\Data\\Dict\\hkDataObjectDict.cpp",
                                      0x7b9);
            }
            kObjects[j]->clearMembers();
        }
        _ReadBarrier();
        for (j = 0; j < kObjects.GetLogicalSize(); j++)
        {
            kObjects[j]->removeReference();
        }
        m_kChildrenByIndex.RemoveValuesForKey(iClassKey);
    }
}

namespace fnv_hasMember {
// hasMember: string-table lookup + registered-entry scan.

struct hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_View
{
    void hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_insert(char const* key, int val);
};

struct hkTypeInfoRegistry_getTypeInfo_Class : hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_View
{
    void* GetValue(void const* key, void const* fallback);
};

struct hkDataObjectDict_Holder
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    int m_48;
    hkTypeInfoRegistry_getTypeInfo_Class m_4c;
};

struct hkDataObjectDict_ChainB
{
    void* m_00;
    void* m_04;
    hkDataObjectDict_Holder* volatile m_08;
    void* m_0c;
};

struct hkDataObjectDict_ChainA
{
    void* m_00;
    void* m_04;
    void* m_08;
    hkDataObjectDict_ChainB* m_0c;
};

struct hasMember_Entry
{
    void* key;
    void* m_04;
    void* m_08;
    void* m_0c;
};

struct hkDataObjectDict_Ctx
{
    void* m_00;
    void* m_04;
    void* m_08;
    hkDataObjectDict_ChainA* m_0c;
    hasMember_Entry* m_10;
    int m_14;
    int hkDataObjectDict_hasMember(void const* name);
};

extern "C" void* strDup(void const* key);

inline void* hasMember(hkDataObjectDict_Holder* holder, const void* key)
{
    void* value;
    if (key)
    {
        hkTypeInfoRegistry_getTypeInfo_Class* t = &holder->m_4c;
        value = t->GetValue(key, 0);
        if (!value)
        {
            value = strDup(key);
            t->hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_insert((const char*)value, (int)value);
        }
        return value;
    }
    return 0;
}

// Interns the key via hasMember and returns 1 if the interned value matches any entry key in the m_10 array, else 0.
// @fnv 0x00dc95d0
// src: XBOX_RETAIL_PDB 0x00dc95d0
// pdb: hkDataObjectDict::hasMember | hkDataObjectDict.obj | retail, upstream name already matches, high
// pdb params: name
int hkDataObjectDict_Ctx::hkDataObjectDict_hasMember(void const* name)
{
    void* value = hasMember(m_0c->m_0c->m_08, name);
    int count = m_14;
    for (int i = 0; i < count; i++)
    {
        if (m_10[i].key == value)
            return 1;
    }
    return 0;
}
}  // namespace fnv_hasMember

namespace fnv_accessByName {
struct isValid_Class
{
    void* GetValue(void* key, int def);
    void hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_insert(const char* key, int val);
};

extern "C" char* __cdecl strDup(const char* s);

struct hkWorldDC96
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    isValid_Class m_pStringFunctions;
};

struct hkHolderDC96
{
    int unk00;
    int unk04;
    hkWorldDC96* m_pOwningWorld;
};

struct hkOwnerDC96
{
    int unk00;
    int unk04;
    int unk08;
    hkHolderDC96* m_holder;
};

class hkNameDC96;

struct hkNameRefDC96
{
    hkNameDC96* m_pOwnerObject;
    char* m_name;
};

inline char* internDC96(hkWorldDC96* world, const char* name)
{
    if (name)
    {
        char* s = static_cast<char*>(world->m_pStringFunctions.GetValue(const_cast<char*>(name), 0));
        if (!s)
        {
            s = strDup(name);
            world->m_pStringFunctions.hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_insert(s, reinterpret_cast<int>(s));
        }
        return s;
    }
    return 0;
}

class hkNameDC96
{
  public:
    int unk00;
    int unk04;
    int unk08;
    hkOwnerDC96* m_pOwnerObject;

    hkNameRefDC96 hkDataObjectDict_accessByName(const char* name);
};

// Interns the given name string in the owning world and returns a hkNameRefDC96 pointing to this hkNameDC96.
// @fnv 0x00dc9640
// src: XBOX_RETAIL_PDB 0x00dc9640
// pdb: hkDataObjectDict::accessByName | hkDataObjectDict.obj | retail, upstream name already matches, high
// pdb params: name
// pdb locals: internedName
hkNameRefDC96 hkNameDC96::hkDataObjectDict_accessByName(const char* name)
{
    hkWorldDC96* world = m_pOwnerObject->m_holder->m_pOwningWorld;
    hkNameRefDC96 r;
    r.m_name = internDC96(world, name);
    r.m_pOwnerObject = this;
    return r;
}
}  // namespace fnv_accessByName

namespace fnv_setSize_00dc9d10 {
extern "C" void* __cdecl fnv_zlib_memset(void* pvDest, int iValue, unsigned int iCount);
extern "C" void _ReadWriteBarrier(void);

class hkMemoryAllocatorDC9D;

struct hkMemoryRouterDC9D
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    hkMemoryAllocatorDC9D* m_pStreamAllocator;
    hkMemoryAllocatorDC9D& heap()
    {
        return *m_pStreamAllocator;
    }
};
extern "C" hkMemoryRouterDC9D& __cdecl hkMemoryRouter_getInstance();
void __cdecl hkArrayUtil__reserve(hkMemoryAllocatorDC9D& mem, void* array, int numElem, int sizeElem) throw();

__forceinline void SetByteBufferSize(hkArray<char>& array, int n, const char& fill)
{
    array.GrowArrayCapacity(reinterpret_cast<hkMemoryAllocator&>(hkMemoryRouter_getInstance().heap()), n);
    int iNumToFill = n - array.m_iElementCount;
    char* pDst = array.m_data + array.m_iElementCount;
    _ReadWriteBarrier();
    if (iNumToFill > 0)
        fnv_zlib_memset(pDst, fill, iNumToFill);
    array.m_iElementCount = n;
}

class hkStreamBufferDC9D
{
  public:
    int unk00;
    int unk04;
    int unk08;
    hkArray<char> m_buffer;

    void BasicArrayImplementation_unsigned_char_1_setSize(int n);
};

// Sets the buffer size to iSize, zero-filling any newly added bytes.
// @fnv 0x00dc9d10
// src: XBOX_RETAIL_PDB 0x00dc9d10
// pdb: BasicArrayImplementation<unsigned char,1>::setSize | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: n
void hkStreamBufferDC9D::BasicArrayImplementation_unsigned_char_1_setSize(int n)
{
    SetByteBufferSize(m_buffer, n, 0);
}
}  // namespace fnv_setSize_00dc9d10

namespace fnv_StructArrayImplementation {
extern int StructArrayImplementation_vtable;
extern int hkDataRefCounted_vtable;
void* hkMemoryRouter_getInstance();
struct StructArrayImplementation_Owner
{
    int unk00;
    int unk04;
    int unk08;
};
struct StructArrayImplementation_Node
{
    void* key;
    int next;
};
struct hkDataWorldDict_ObjectTracker_Table
{
    StructArrayImplementation_Node* m_kNodeCollection;
    int LookupWithDefault(int key);
    void hkSerializeMultiMap_hkDataClassDict_hkDataArrayImpl_removeByIndex(int key, int idx);
};
struct StructArrayImplementation_Ref
{
    virtual void Destroy(int flags);
    virtual StructArrayImplementation_Owner* Lookup();
    int unk04;
    int refCount;
};
struct StructArrayImplementation_Pair
{
    int key;
    StructArrayImplementation_Ref* ref;
};
struct StructArrayImplementation_Alloc
{
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void Free(void* p, int size);
};
struct StructArrayImplementation_Holder
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    StructArrayImplementation_Alloc* m10;
};
struct StructArrayImplementation_Class_00dcb890
{
    void* unk00;
    int unk04;
    int unk08;
    StructArrayImplementation_Pair* unk0c;
    int unk10;
    int unk14;
    StructArrayImplementation_Ref* unk18;
    void StructArrayImplementation_Destruct();
};
// Releases the pair array, decrements refcounts on contained refs and unk18, and unlinks this object from the owning table.
// @fnv 0x00dcb890
// src: XBOX_RETAIL_PDB 0x00dcb890
// pdb: StructArrayImplementation::~StructArrayImplementation | hkDataObjectDict.obj | retail, object-file gap fill, high
void StructArrayImplementation_Class_00dcb890::StructArrayImplementation_Destruct()
{
    unk00 = &StructArrayImplementation_vtable;
    for (int i = 0; i < unk10; ++i)
    {
        StructArrayImplementation_Ref* r = unk0c[i].ref;
        if (--r->refCount == 0)
            r->Destroy(1);
    }
    int base = unk18->Lookup()->unk08;
    int key = ((int(__thiscall*)(StructArrayImplementation_Class_00dcb890*))((void**)unk00)[6])(this);
    hkDataWorldDict_ObjectTracker_Table* tbl = reinterpret_cast<hkDataWorldDict_ObjectTracker_Table*>(base + 0x6c);
    int idx = tbl->LookupWithDefault(key);
    if (idx != -1)
    {
        StructArrayImplementation_Node* nodes = tbl->m_kNodeCollection;
        do
        {
            if ((void*)this == nodes[idx].key)
            {
                tbl->hkSerializeMultiMap_hkDataClassDict_hkDataArrayImpl_removeByIndex(key, idx);
                break;
            }
            idx = nodes[idx].next;
        } while (idx != -1);
    }
    StructArrayImplementation_Ref* ref = unk18;
    if (ref)
    {
        if (--ref->refCount == 0)
            ref->Destroy(1);
    }
    unk18 = 0;
    StructArrayImplementation_Holder* pHolder = (StructArrayImplementation_Holder*)hkMemoryRouter_getInstance();
    StructArrayImplementation_Alloc* a = pHolder->m10;
    int cap = unk14;
    unk10 = 0;
    if (!(cap & 0x80000000))
        a->Free(unk0c, (cap & 0x3fffffff) * 8);
    unk0c = 0;
    int& flag = unk14;
    flag = (int)0x80000000;
    unk00 = &hkDataRefCounted_vtable;
}
}  // namespace fnv_StructArrayImplementation

struct MemberReset
{
    void Reset();
};
void ResizeAudioStream(void* mem, void* array, int sizeElem);
struct TypeInfo
{
    virtual void slot00();
    virtual void slot04();
    virtual const char* name();
};
struct ReferencedObject
{
    virtual void destroy(int flags);
    virtual void slot04();
    virtual TypeInfo* type();
    short allocationSize;
    short externalReferences;
    int references;
    void selfDestruct();
    void hkReferencedObject_removeReference();
    void release()
    {
        if (--references == 0)
            destroy(1);
    }
};
struct PointerArray
{
    ReferencedObject** data;
    int size;
    int capacity;
    PointerArray() : data(0), size(0), capacity(0x80000000)
    {}
    void push(ReferencedObject* value)
    {
        hkMemoryRouterDC76* router = hkMemoryRouter_getInstance();
        if (size == (capacity & 0x3fffffff))
            ResizeAudioStream(router->m_pkHeap, this, 4);
        data[size++] = value;
    }
    void clearStorage(bool reset = true)
    {
        hkMemoryRouterDC76* router = hkMemoryRouter_getInstance();
        hkAllocatorDC76* heap = router->m_pkHeap;
        size = 0;
        if (!(capacity & 0x80000000))
            heap->ReturnMemory(data, (capacity & 0x3fffffff) * 4);
        if (reset)
        {
            data = 0;
            capacity = 0x80000000;
        }
    }
};
struct LocalPointerArray : PointerArray
{
    char* original;
    LocalPointerArray(int count)
    {
        hkMemoryRouterDC76* router = hkMemoryRouter_getInstance();
        char* storage = (char*)router->m_p00;
        router->m_p00 = storage + count * 4;
        data = (ReferencedObject**)storage;
        capacity = count | 0x80000000;
        original = storage;
    }
    void finish(bool reset = true)
    {
        char* storage = original;
        if (storage == (char*)data)
            size = 0;
        hkMemoryRouter_getInstance()->m_p00 = storage;
        clearStorage(reset);
    }
};
struct ChainEntry
{
    ReferencedObject* object;
    int next;
};
struct ChainArray
{
    ChainEntry* data;
    int size;
    int capacity;
    int LookupWithDefault(ReferencedObject* p);
    void RemoveKey(ReferencedObject* p);
    void clearStorage(bool reset = true)
    {
        hkMemoryRouterDC76* router = hkMemoryRouter_getInstance();
        hkAllocatorDC76* heap = router->m_pkHeap;
        size = 0;
        if (!(capacity & 0x80000000))
            heap->ReturnMemory(data, (capacity & 0x3fffffff) * 8);
        if (reset)
        {
            data = 0;
            capacity = 0x80000000;
        }
    }
};
struct BucketStorage
{
    int* data;
    int size;
    int capacity;
    int count;
    void ProcessArgument(hkAllocatorDC76* allocator);
    void Object_DoNothing();
};
struct ObjectMap
{
    int* entries;
    int size;
    int capacity;
    int count;
    int hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_getIterator();
    ReferencedObject* hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_getValue(int iterator);
    int FindNextUsedSlot(int iterator);
    char* SetBoolFromThreshold(char* result, int iterator);
    void FreeBuffer();
};
struct StringStream
{
    void* buffer;
    int position;
    int capacity;
    void hkErrStream_View(void* buf, int bufSize);
    StringStream& Append(const char* text);
    StringStream& WriteInt(int i);
    void hkOstream_View();
};
struct ErrorReporter
{
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void report(int severity, int id, const char* text, const char* file, int line);
};
extern ErrorReporter* s_instance_01268360;
void hkString_strFree(ReferencedObject* s);
struct WorldData
{
    ObjectMap objects;
    PointerArray members;
    BucketStorage memberBuckets;
    int objectCount;
    ChainArray chains;
    BucketStorage chainBuckets;
    ObjectMap strings;
    ObjectMap references;
    ChainArray values;
    BucketStorage valueBuckets;
    void ClearWorldContainers();
};
// Processes pending objects and clears the value, reference, string, chain, member, and object containers.
// @fnv 0x00dc7750
// src: XBOX_RETAIL_PDB 0x00dc7750
// pdb: hkDataWorldDict::ObjectTracker::~ObjectTracker | hkDataObjectDict.obj | retail, object-file gap fill, high
// pdb locals: objs, classes, c, obj, assertBuf, ostr
void WorldData::ClearWorldContainers()
{
    {
        LocalPointerArray pendingObjects(512);
        LocalPointerArray retainedObjects(64);
        ((MemberReset*)&members)->Reset();
        objectCount = 0;
        int iterator = objects.hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_getIterator();
        char valid;
        ReferencedObject* p;
        objects.SetBoolFromThreshold(&valid, iterator);
        while (valid)
        {
            p = objects.hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_getValue(iterator);
            retainedObjects.push(p);
            int index = chains.LookupWithDefault(p);
            if (index != -1)
            {
                do
                {
                    pendingObjects.push(chains.data[index].object);
                    index = chains.data[index].next;
                } while (index != -1);
                chains.RemoveKey(p);
            }
            iterator = objects.FindNextUsedSlot(iterator);
            objects.SetBoolFromThreshold(&valid, iterator);
        }
        for (int i = 0; i < pendingObjects.size; ++i)
        {
            if (pendingObjects.data[i]->externalReferences > 0)
            {
                int errorText[128];
                StringStream stream;
                stream.hkErrStream_View(errorText, 512);
                stream.Append("The object of class ")
                    .Append(pendingObjects.data[i]->type()->name())
                    .Append(
                        " is about to be removed and all references to it will be invalid.\nHowever, the object is referenced (")
                    .WriteInt(pendingObjects.data[i]->externalReferences)
                    .Append(") from outside the world and it will lead to unexpected behavior or crash.");
                s_instance_01268360->report(1, 0x760d3795, (const char*)errorText, ".\\Data\\Dict\\hkDataObjectDict.cpp",
                                     1780);
                stream.hkOstream_View();
            }
            pendingObjects.data[i]->selfDestruct();
        }
        for (int i = 0; i < pendingObjects.size; ++i)
            pendingObjects.data[i]->release();
        for (int i = 0; i < retainedObjects.size; ++i)
            retainedObjects.data[i]->release();
        iterator = references.hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_getIterator();
        references.SetBoolFromThreshold(&valid, iterator);
        while (valid)
        {
            references.hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_getValue(iterator)->hkReferencedObject_removeReference();
            iterator = references.FindNextUsedSlot(iterator);
            references.SetBoolFromThreshold(&valid, iterator);
        }
        iterator = strings.hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_getIterator();
        strings.SetBoolFromThreshold(&valid, iterator);
        while (valid)
        {
            hkString_strFree(strings.hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_getValue(iterator));
            iterator = strings.FindNextUsedSlot(iterator);
            strings.SetBoolFromThreshold(&valid, iterator);
        }
        retainedObjects.finish();
        if (pendingObjects.original == (char*)pendingObjects.data)
            pendingObjects.size = 0;
        char* storage = pendingObjects.original;
        hkMemoryRouter_getInstance()->m_p00 = storage;
        pendingObjects.clearStorage(false);
    }
    valueBuckets.ProcessArgument(hkMemoryRouter_getInstance()->m_pkHeap);
    valueBuckets.Object_DoNothing();
    values.clearStorage();
    references.FreeBuffer();
    strings.FreeBuffer();
    chainBuckets.ProcessArgument(hkMemoryRouter_getInstance()->m_pkHeap);
    chainBuckets.Object_DoNothing();
    chains.clearStorage();
    memberBuckets.ProcessArgument(hkMemoryRouter_getInstance()->m_pkHeap);
    memberBuckets.Object_DoNothing();
    // Member storage contains pairs, as do the other persistent arrays.
    ((ChainArray*)&members)->clearStorage();
    return objects.FreeBuffer();
}

struct VarObject : public Shape7DE0
{
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void SetValue(int);
};
struct VarFactory
{
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual int CreateValue(int);
};
struct VarDef
{
    int m_00;
    int m_04;
    int m_iInfo;
};
struct VarRecord
{
    int m_00;
    VarDef* m_pkDef;
    int m_08;
    int m_0c;
    int m_iFlags;
    int m_iInitial;
};
struct VarEntry
{
    int m_iKey;
    int m_04;
    VarObject* m_pPointer;
    int m_0c;
    VarEntry() : m_iKey(0)
    {}
};
template <typename T> __forceinline void hkConstructDefault(T* p, int n)
{
    for (int i = 0; i < n; i++)
        ::new (p + i) T();
}
template <typename T> struct VarArrayLocalForm
{ // local form of hkArray: 0x00dcba40 needs the original inline/out-of-line helper split; shared replacement changes bytes.
    T* m_data;
    int m_iElementCount;
    int m_iCapacityState;
    int getCapacity() const
    {
        return m_iCapacityState & 0x3fffffff;
    }
    __forceinline T& AllocatePair()
    {
        hkAllocatorDC76& a = hkMemoryRouter_getInstance()->heap();
        if (m_iElementCount == getCapacity())
            ResizeAudioStream(&a, this, sizeof(T));
        hkConstructDefault(m_data + m_iElementCount, 1);
        return m_data[m_iElementCount++];
    }
};
struct VarResult
{
    VarRecord* m_pkRecord;
    int m_iIndex;
    VarResult()
    {}
    VarResult(VarRecord* r, int i) : m_pkRecord(r), m_iIndex(i)
    {}
};
struct VarSet
{
    int m_00;
    int m_04;
    int m_08;
    hkDataClassDict* m_pkLookup;
    VarArrayLocalForm<VarEntry> m_kEntries;
    VarResult hkDataObjectDict__readAccess(int, int);
};
// Looks up a VarRecord by key, adds a new VarEntry to m_kEntries if missing, and returns a VarResult with the record and entry index.
// @fnv 0x00dcba40
// src: XBOX_RETAIL_PDB 0x00dcba40
// pdb: hkDataObjectDict::_readAccess | hkDataObjectDict.obj | retail, upstream name already matches, high
// pdb params: name, type
// pdb locals: assertBuf, ostr
VarResult VarSet::hkDataObjectDict__readAccess(int name, int type)
{
    VarRecord* pkRecord = (VarRecord*)m_pkLookup->FindEntry(reinterpret_cast<const char*>(name));
    if (pkRecord)
    {
        int iIndex = -1;
        for (int i = 0; i < m_kEntries.m_iElementCount; i++)
            if (m_kEntries.m_data[i].m_iKey == name)
                iIndex = i;
        if (iIndex == -1)
        {
            iIndex = m_kEntries.m_iElementCount;
            VarEntry& e = m_kEntries.AllocatePair();
            e.m_iKey = *(volatile int*)&name;
            unsigned int uiFlags = pkRecord->m_iFlags;
            if (uiFlags & 0x10)
            {
                VarFactory* pkFactory = (VarFactory*)m_pkLookup->m_pOwningWorld;
                int iInfo = pkRecord->m_pkDef->m_iInfo;
                int v = pkFactory->CreateValue(iInfo);
                e.m_pPointer = static_cast<VarObject*>(hkDataArrayDict_create(uiFlags & ~0x10, v, 0));
                e.m_pPointer->m_iRefCount++;
            }
            else if (uiFlags & 0x20)
            {
                VarFactory* pkFactory = (VarFactory*)m_pkLookup->m_pOwningWorld;
                int iInfo = pkRecord->m_pkDef->m_iInfo;
                int v = pkFactory->CreateValue(iInfo);
                e.m_pPointer = static_cast<VarObject*>(hkDataArrayDict_create(uiFlags & ~0x20, v, 0));
                e.m_pPointer->SetValue(pkRecord->m_iInitial);
                e.m_pPointer->m_iRefCount++;
            }
            else if (uiFlags == 8)
            {
                e.m_pPointer = 0;
            }
            else
            {
                e.m_pPointer = 0;
                e.m_0c = 0;
            }
        }
        return VarResult(pkRecord, iIndex);
    }
    return VarResult(0, -1);
}

struct hkDataObjectDict_Destination;

struct hkDataObjectDict_Id
{
    hkDataObjectDict_Destination* dictionary;
    int id;
};

struct hkDataObjectDict_Info
{

    int unk00;

    int unk04;

    int unk08;

    int unk0C;

    int flags;
};

struct hkDataObjectDict_Shared
{

    int unk00;

    int unk04;

    int references;
};

struct hkDataObjectDict_Pair
{

    hkDataObjectDict_Shared* object;

    int value;
};

struct assign_Entry
{

    int key;

    int unk04;

    hkDataObjectDict_Pair data;

    assign_Entry() : key(0)
    {}
};

struct hkDataObjectDict_Result
{

    hkDataObjectDict_Info* info;

    int index;

    hkDataObjectDict_Result()
    {}

    hkDataObjectDict_Result(hkDataObjectDict_Info* p, int i) : info(p), index(i)
    {}
};

struct hkDataObjectDict_Handle
{

    int v;

    hkDataObjectDict_Handle(int x) : v(x)
    {}
};

struct hkDataObjectDict_Array
{

    assign_Entry* data;

    int size;

    int capacityAndFlags;

    assign_Entry& operator[](int i)
    {
        return data[i];
    }
};


void __cdecl ResizeAudioStream(hkAllocatorDC76*, hkDataObjectDict_Array*, int) throw();

void __cdecl ReleaseDataValues(int, hkDataObjectDict_Pair*, int) throw();

struct hkDataObjectDict_Destination
{

    int unk00;

    int unk04;

    int unk08;

    hkDataClassDict* pClassInfo;

    hkDataObjectDict_Array entries;

    hkDataObjectDict_Result __thiscall hkDataObjectDict__writeAccess(hkDataObjectDict_Handle name, int type) throw();

    hkDataObjectDict_Result __thiscall hkDataObjectDict__readAccess(hkDataObjectDict_Handle name, int type) throw();

    void __thiscall hkDataObjectDict_assign(int nameIn, hkDataObjectDict_Id* value) throw();
};

// Copies source entry data into a destination entry and increments its object reference count when flags & 0x18 is nonzero.
// @fnv 0x00dcbd40
// src: XBOX_RETAIL_PDB 0x00dcbd40
// pdb: hkDataObjectDict::assign | hkDataObjectDict.obj | retail, vtable slot, high
// pdb params: nameIn, value
// pdb locals: mem
void hkDataObjectDict_Destination::hkDataObjectDict_assign(int nameIn, hkDataObjectDict_Id* value)

{

    hkDataObjectDict_Destination* src = value->dictionary;

    int iSourceIndex;

    hkDataObjectDict_Info* info;

    {

        hkDataObjectDict_Result r = src->hkDataObjectDict__readAccess(value->id, 0);

        iSourceIndex = r.index;

        info = r.info;
    }

    hkDataObjectDict_Pair p = src->entries[iSourceIndex].data;

    if ((info->flags & 0x18) != 0 && p.object != 0)
    {

        p.object->references++;
    }

    {

        hkDataObjectDict_Result result = hkDataObjectDict__writeAccess(nameIn, info->flags);

        int dst = result.index;

        assign_Entry* pSourceEntries = src->entries.data;

        entries[dst].data = pSourceEntries[iSourceIndex].data;
    }
}

// src: XBOX_PDB 0x00dc9710
hkDataObjectDict_Result hkDataObjectDict_Destination::hkDataObjectDict__writeAccess(hkDataObjectDict_Handle name, int type)
{
    hkDataObjectDict_Info* info = reinterpret_cast<hkDataObjectDict_Info*>(pClassInfo->FindEntry(reinterpret_cast<const char*>(name.v)));
    if (!info)
        return hkDataObjectDict_Result(0, -1);
    int index = 0;
    for (; index < entries.size; ++index)
    {
        if (entries.data[index].key == name.v)
        {
            ReleaseDataValues(info->flags, &entries.data[index].data, 1);
            return hkDataObjectDict_Result(info, index);
        }
    }
    int oldSize = entries.size;
    hkMemoryRouterDC76* router = hkMemoryRouter_getInstance();
    if (entries.size == (entries.capacityAndFlags & 0x3fffffff))
        ResizeAudioStream(router->m_pkHeap, &entries, sizeof(assign_Entry));
    assign_Entry* entry = new (entries.data + entries.size) assign_Entry;
    ++entries.size;
    entry->key = name.v;
    entry->data.object = 0;
    entry->data.value = 0;
    return hkDataObjectDict_Result(info, oldSize);
}


struct MemberInfoDC97
{
    int name;
    int className;
    int classInfo;
    int flags;
    int type;
    int tupleSize;
};
void __cdecl ResizeAudioStream(void* mem, void* array, int sizeElem);
void __cdecl ReleaseDataValues(int typeIn, void* u, int n);
struct EntryDC97
{
    int key, flags, next, previous;
};
struct EntryArrayDC97
{
    EntryDC97* data;
    int size;
    unsigned int capacityFlags;
};
struct FindResultDC97
{
    int* node;
    int index;
};
struct DictWriteAccessDC97
{
    void* owner;
    void* context;
    void* extra;
    hkDataClassDict* finder;
    EntryArrayDC97 entries;
    FindResultDC97* __thiscall hkDataObjectDict__writeAccess(FindResultDC97* name, int type, int option);
};
// If the finder returns a node, searches entries, copies its type into a match or appends one; otherwise returns index -1.
// @fnv 0x00dc9710
// src: XBOX_RETAIL_PDB 0x00dc9710
// pdb: hkDataObjectDict::_writeAccess | hkDataObjectDict.obj | retail, upstream name already matches, high
// pdb params: name, type
// pdb locals: assertBuf, ostr
FindResultDC97* DictWriteAccessDC97::hkDataObjectDict__writeAccess(FindResultDC97* name, int type, int option)
{
    int* node = reinterpret_cast<int*>(finder->FindEntry(reinterpret_cast<const char*>(type)));
    if (node)
    {
        int count = entries.size;
        for (int i = 0; i < count; ++i)
        {
            if (entries.data[i].key == type)
            {
                ReleaseDataValues(reinterpret_cast<MemberInfoDC97*>(node)->type, &entries.data[i].next, 1);
                name->index = i;
                name->node = node;
                return name;
            }
        }
        EntryArrayDC97* array = &entries;
        hkMemoryRouterDC76* allocationContext = hkMemoryRouter_getInstance();
        if (array->size == (int)(array->capacityFlags & 0x3fffffff))
        {
            ResizeAudioStream(allocationContext->m_pkHeap, array, sizeof(EntryDC97));
        }
        EntryDC97* slot = array->data + array->size;
        if (slot)
            slot->key = 0;
        slot = array->data + array->size++;
        slot->key = type;
        slot->next = 0;
        slot->previous = 0;
        name->index = count;
        name->node = node;
        return name;
    }
    name->node = 0;
    name->index = -1;
    return name;
}
