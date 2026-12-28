#include "../../../../../include/hkArray.h"

// src/havok/common/serialize/data/hkdataobject.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/serialize/data/hkdataobject.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct hkDataClass_getName_Class
{
    void* vtbl;
    void* p1;
    void* p2;
    void __thiscall hkDataClass_getName();
};
// @fnv 0x00dba680
// src: XBOX_PDB 0x00dba680
void __thiscall hkDataClass_getName_Class::hkDataClass_getName()
{
    void* self = *(void**)this;
    void** vt = *(void***)self;
    void(__thiscall * f)(hkDataClass_getName_Class*) = *(void(__thiscall*)(hkDataClass_getName_Class*))vt[2];
    f((hkDataClass_getName_Class*)self);
}

struct DispatchFloatToVtbl_Class
{
    void* vtbl;
    void* p1;
    void __thiscall DispatchFloatToVtbl(float f);
};

// @fnv 0x00dbaab0
void __thiscall DispatchFloatToVtbl_Class::DispatchFloatToVtbl(float f)
{
    void* obj = this;
    void* vt = *(void**)(obj);
    void* p = *(void**)(vt);
    void* a = *(void**)((char*)obj + 4);
    void* fn = *(void**)((char*)p + 0x4c);
    ((void(__thiscall*)(void*, void*, float))fn)(vt, a, f);
}

struct Inner
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};
struct This
{
    Inner* object;
    void GetNumOwnMembers();
};
// @fnv 0x00dba690
// src: GUESS 0x00dba690 (confidence: low)
void This::GetNumOwnMembers()
{
    object->v3();
}

namespace fnv_hkDataClass_getWorld {
struct Inner
{
    virtual void v0();
    virtual void v1();
};

struct hkDataClass_getWorld_Class
{
    Inner* m_p;
    void hkDataClass_getWorld();
};

// @fnv 0x00dba6c0
// src: XBOX_PDB 0x00dba6c0
void hkDataClass_getWorld_Class::hkDataClass_getWorld()
{
    m_p->v1();
}
}  // namespace fnv_hkDataClass_getWorld

struct dba6d0_Ret
{
    int a, b, c;
};
struct dba6d0_Target
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual dba6d0_Ret v5(int h);
};
struct ForwardToImplSlotFive_Class
{
    dba6d0_Target* m_p;
    dba6d0_Ret __thiscall CallVirtualV5(const int& h);
};
// @fnv 0x00dba6d0
// src: GUESS 0x00dba6d0 (confidence: low)
dba6d0_Ret ForwardToImplSlotFive_Class::CallVirtualV5(const int& h)
{
    return m_p->v5(h);
}

struct Target
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void invoke();
};
struct Wrapper
{
    Target* target;
    void GetNumAllMembers();
};
// @fnv 0x00dba6f0
// src: GUESS 0x00dba6f0 (confidence: low)
void Wrapper::GetNumAllMembers()
{
    target->invoke();
}

// Exe 0x00dba730: unit-local Interface view; declarations and layout are preserved.
struct HkdataobjectInterfaceView
{
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
};
struct GetNumMembers_Class
{
    HkdataobjectInterfaceView* ptr;
    void GetNumMembers();
};
// @fnv 0x00dba730
// src: GUESS 0x00dba730 (confidence: high)
void GetNumMembers_Class::GetNumMembers()
{
    ptr->f9();
}

struct GetMemberIndexByName_Target
{
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void unk0C();
    virtual void unk10();
    virtual void unk14();
    virtual void unk18();
    virtual void unk1C();
    virtual void unk20();
    virtual void unk24();
    virtual void unk28();
    virtual void unk2C(int a);
};

struct GetMemberIndexByName_Owner
{
    GetMemberIndexByName_Target* unk00;

    void GetMemberIndexByName(int a);
};

// @fnv 0x00dba740
// src: GUESS 0x00dba740 (confidence: medium)
void GetMemberIndexByName_Owner::GetMemberIndexByName(int a)
{
    unk00->unk2C(a);
}

struct ConstructNullDataObject_Class
{
    void* m_pObject;

    ConstructNullDataObject_Class();
};

// @fnv 0x00dba750
// src: GUESS 0x00dba750 (confidence: medium)
ConstructNullDataObject_Class::ConstructNullDataObject_Class()
{
    m_pObject = 0;
}

struct GetObjectMember_Vec
{
    float x, y, z;
};
struct GetObjectMember_Impl
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual GetObjectMember_Vec Get(int i);
};
struct GetObjectMember_Wrap
{
    GetObjectMember_Impl* m_pClassImpl;
    GetObjectMember_Vec Get_Thunk(int i);
};
// @fnv 0x00dba890
// src: GUESS 0x00dba890 (confidence: medium)
// pdb: hkDataObject::operator[] | hkDataObject.obj | retail, call graph, high
// pdb params: name
GetObjectMember_Vec GetObjectMember_Wrap::Get_Thunk(int i)
{
    return m_pClassImpl->Get(i);
}

struct DBA8C0Target
{
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void unk0C();
    virtual void unk10();
    virtual void unk14();
    virtual void unk18(int a);
};

struct DBA8C0Owner
{
    DBA8C0Target* unk00;

    void IsValidIterator(int a);
};

// @fnv 0x00dba8c0
// src: GUESS 0x00dba8c0 (confidence: medium)
void DBA8C0Owner::IsValidIterator(int a)
{
    unk00->unk18(a);
}

namespace fnv_getType {
struct FirstInterface
{
    virtual void slot0();
    virtual void slot1();
    virtual int acquire();
};
struct SecondInterface
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void write(int value, int* output);
    virtual int query(int value);
};
struct ResultData
{
    int unk00;
    int unk04;
    int value;
    int unk0c;
    int unk10;
};
struct Target
{
    void* object;
    int value;
    int QueryAndWriteResult();
};
// If object is set, acquires a second interface, queries it with value, writes the result into a ResultData and returns its value field; otherwise returns 0.
// @fnv 0x00dba920
// src: XBOX_RETAIL_PDB 0x00dba920
// pdb: hkDataObject::Value::getType | hkDataObject.obj | retail, call graph, medium
// pdb locals: minfo
int Target::QueryAndWriteResult()
{
    if (object != 0)
    {
        FirstInterface* first = (FirstInterface*)object;
        SecondInterface* second = (SecondInterface*)first->acquire();
        ResultData result;
        result.unk00 = 0;
        result.unk04 = 0;
        result.value = 0;
        result.unk0c = 0;
        result.unk10 = 0;
        int queried = second->query(value);
        second->write(queried, &result.unk00);
        return result.value;
    }
    return 0;
}
}  // namespace fnv_getType

struct hkDataObject_isNull_Class
{
    void* m_p00;
    bool hkDataObject_isNull() const;
};

// @fnv 0x00dba980
// src: XBOX_PDB 0x00dba980
bool hkDataObject_isNull_Class::hkDataObject_isNull() const
{
    return m_p00 == 0;
}

namespace fnv_DispatchToInterface {
// Exe 0x00dba9a0: unit-local Interface view; declarations and layout are preserved.
struct HkdataobjectInterfaceView
{
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14(void* first, unsigned int second);
};
struct DispatchToInterface_Class
{
    HkdataobjectInterfaceView* ptr;
    void* p1;
    void DispatchToInterface(unsigned int param);
};
// @fnv 0x00dba9a0
void DispatchToInterface_Class::DispatchToInterface(unsigned int param)
{
    ptr->f14(p1, param);
}
}  // namespace fnv_DispatchToInterface

struct hkDataObject_Value_target
{
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void unk0c();
    virtual void unk10();
    virtual void unk14();
    virtual void unk18();
    virtual void unk1c();
    virtual void unk20();
    virtual void unk24();
    virtual void unk28();
    virtual void Dispatch2c(void* arg);
};

struct hkDataObject_Value
{
    hkDataObject_Value_target* target;
    void* payload;
    void hkDataObject_Value_asString();
};

// @fnv 0x00dba9c0
// src: XBOX_DEBUG_PDB 0x00dba9c0
// pdb: hkDataObject::Value::asString | hkDataObject.obj | debug, upstream name already matches, high
void hkDataObject_Value::hkDataObject_Value_asString()
{
    target->Dispatch2c(payload);
}

namespace fnv_GetRealValue {
struct Delegate
{
    virtual void slot00(void*) = 0;
    virtual void slot01(void*) = 0;
    virtual void slot02(void*) = 0;
    virtual void slot03(void*) = 0;
    virtual void slot04(void*) = 0;
    virtual void slot05(void*) = 0;
    virtual void slot06(void*) = 0;
    virtual void slot07(void*) = 0;
    virtual void slot08(void*) = 0;
    virtual void slot09(void*) = 0;
    virtual void slot10(void*) = 0;
    virtual void slot11(void*) = 0;
    virtual void slot12(void*) = 0;
    virtual void slot13(void*) = 0;
    virtual void slot14(void*) = 0;
    virtual void Target(void*) = 0;
};
struct Wrapper
{
    Delegate* delegate;
    void* value;
    void GetRealValue();
};
// @fnv 0x00dbaa00
// src: GUESS 0x00dbaa00 (confidence: high)
void Wrapper::GetRealValue()
{
    delegate->Target(value);
}
}  // namespace fnv_GetRealValue

struct Inner2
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
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16(int a, __int64 b);
};

struct DispatchToInner_Class
{
    Inner2* m_p;
    int m_iWordAt04;
    void DispatchToInner(unsigned char b);
};

// @fnv 0x00dbaaf0
void DispatchToInner_Class::DispatchToInner(unsigned char b)
{
    m_p->v16(m_iWordAt04, b);
}

struct AudioInterface
{
    virtual void Reserved0();
    virtual void Reserved1();
    virtual void Reserved2();
    virtual void Reserved3();
    virtual void Reserved4();
    virtual void Reserved5();
    virtual void Reserved6();
    virtual void Reserved7();
    virtual void Reserved8();
    virtual void Reserved9();
    virtual void Reserved10();
    virtual void Reserved11();
    virtual void Reserved12();
    virtual void Reserved13();
    virtual void Reserved14();
    virtual void Reserved15();
    virtual void Reserved16();
    virtual void Apply(void*, unsigned int, unsigned int);
};
struct AudioHandle
{
    AudioInterface* system;
    void* object;
    void Apply_Thunk(unsigned int, unsigned int);
};
// @fnv 0x00dbab10
// src: GUESS 0x00dbab10 (confidence: medium)
void AudioHandle::Apply_Thunk(unsigned int a, unsigned int b)
{
    system->Apply(object, a, b);
}

struct S__Target_Target_00dbab30
{
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void unk0C();
    virtual void unk10();
    virtual void unk14();
    virtual void unk18();
    virtual void unk1C();
    virtual void unk20();
    virtual void unk24();
    virtual void unk28();
    virtual void unk2C();
    virtual void unk30();
    virtual void unk34();
    virtual void unk38();
    virtual void unk3C();
    virtual void unk40();
    virtual void unk44();
    virtual void unk48();
    virtual void unk4C();
    virtual int unk50(int a, int b);
};
struct S__Target_Ref
{
    S__Target_Target_00dbab30* m_target;
    int m_04;
    int S__Target_00dbab30(int b);
};
// @fnv 0x00dbab30
// src: GUESS 0x00dbab30 (confidence: low)
int S__Target_Ref::S__Target_00dbab30(int b)
{
    return m_target->unk50(m_04, b);
}

struct ReleaseEntryReference_Class_00dbab70
{
    unsigned short m_u04;
    short m_sCount06;
    int m_iRefCount;
    virtual ~ReleaseEntryReference_Class_00dbab70();
};

struct ReleaseEntryReference_Class
{
    ReleaseEntryReference_Class_00dbab70* m_pEntryObject;
    void ReleaseEntryReference();
};

// @fnv 0x00dbab70
// src: GUESS 0x00dbab70 (confidence: medium)
void ReleaseEntryReference_Class::ReleaseEntryReference()
{
    ReleaseEntryReference_Class_00dbab70* pObj = m_pEntryObject;
    if (pObj)
    {
        pObj->m_sCount06--;
        if (--pObj->m_iRefCount == 0)
            delete pObj;
    }
}

struct ResultPair
{
    void* m_pFirst;
    void* m_pSecond;

    ResultPair(void* apFirst, void* apSecond) : m_pFirst(apFirst), m_pSecond(apSecond)
    {}
};

struct CreateResultPair_Class
{
    void* m_pIntegerData;
    ResultPair CreateResultPair(void* apExtra);
};

// @fnv 0x00dbabb0
// src: GUESS 0x00dbabb0 (confidence: medium)
ResultPair CreateResultPair_Class::CreateResultPair(void* apExtra)
{
    return ResultPair(m_pIntegerData, apExtra);
}

struct S__Inner_Inner
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
};

struct S__Inner_Class
{
    S__Inner_Inner* m_inner;
    void S__Inner();
};

// @fnv 0x00dbabd0
// src: GUESS 0x00dbabd0 (confidence: low)
void S__Inner_Class::S__Inner()
{
    m_inner->v2();
}

namespace fnv_GetArraySize {
struct Target
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void Invoke();
};
struct Wrapper
{
    Target* target;
    void GetArraySize();
};
// @fnv 0x00dbac00
// src: GUESS 0x00dbac00 (confidence: medium)
void Wrapper::GetArraySize()
{
    target->Invoke();
}
}  // namespace fnv_GetArraySize

struct GetValueType_Inner
{
    virtual void v0();
    virtual void v1();
};
struct GetValueType_Outer
{
    GetValueType_Inner* p;
    void GetValueType();
};
// @fnv 0x00dbac40
// src: GUESS 0x00dbac40 (confidence: medium)
void GetValueType_Outer::GetValueType()
{
    p->v1();
}

struct dbac70_Target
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
    virtual void v10(int a);
};
struct GetStringValue_Class
{
    dbac70_Target* m_p;
    int m_f;
    void __thiscall GetStringValue();
};
// @fnv 0x00dbac70
// src: GUESS 0x00dbac70 (confidence: medium)
void GetStringValue_Class::GetStringValue()
{
    m_p->v10(m_f);
}

namespace fnv_ApplyValue {
struct Target
{
    virtual void method00();
    virtual void method04();
    virtual void method08();
    virtual void method0c();
    virtual void method10();
    virtual void method14();
    virtual void method18();
    virtual void method1c();
    virtual void method20();
    virtual void method24();
    virtual void method28();
    virtual void method2c();
    virtual void apply(void* value);
};
struct Wrapper
{
    Target* target;
    void* value;
    void ApplyValue();
};
// @fnv 0x00dbac80
void Wrapper::ApplyValue()
{
    target->apply(value);
}
}  // namespace fnv_ApplyValue

struct ForwardStoredArgToImpl_Class_00dbac90
{
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40(void* arg);
};
struct ForwardStoredArgToImpl_Class
{
    ForwardStoredArgToImpl_Class_00dbac90* m_obj;
    void* m_arg;
    void CallVirtualWithArg();
};
// @fnv 0x00dbac90
// src: GUESS 0x00dbac90 (confidence: low)
void ForwardStoredArgToImpl_Class::CallVirtualWithArg()
{
    m_obj->vf40(m_arg);
}

struct ValueProvider
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void* CreateValue(void* source);
};
struct hkDataObject
{
    void* value;
    void hkDataObject_hkDataObject(void* newValue);
};
struct CreateValueInto_Class
{
    ValueProvider* provider;
    void* source;
    hkDataObject* CreateValueInto(hkDataObject* output);
};
// Calls provider->CreateValue(source) and stores the result into output via hkDataObject::hkDataObject, then returns output.
// @fnv 0x00dbaca0
hkDataObject* CreateValueInto_Class::CreateValueInto(hkDataObject* output)
{
    output->hkDataObject_hkDataObject(provider->CreateValue(source));
    return output;
}

struct dbad00_Target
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
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21(int a, int b);
};
struct SetObjectValue_Class
{
    dbad00_Target* m_p;
    int m_f;
    void __thiscall SetObjectValue(int* a);
};
// @fnv 0x00dbad00
// src: GUESS 0x00dbad00 (confidence: medium)
void SetObjectValue_Class::SetObjectValue(int* piValue)
{
    m_p->v21(m_f, *piValue);
}

namespace fnv_ForwardFloatToSystem {
struct AudioInterface
{
    virtual void Reserved0();
    virtual void Reserved1();
    virtual void Reserved2();
    virtual void Reserved3();
    virtual void Reserved4();
    virtual void Reserved5();
    virtual void Reserved6();
    virtual void Reserved7();
    virtual void Reserved8();
    virtual void Reserved9();
    virtual void Reserved10();
    virtual void Reserved11();
    virtual void Reserved12();
    virtual void Apply(void*, float);
};
struct AudioHandle
{
    AudioInterface* system;
    void* object;
    void Apply_Thunk(float);
};
// @fnv 0x00dbad20
// src: GUESS 0x00dbad20 (confidence: low)
void AudioHandle::Apply_Thunk(float value)
{
    system->Apply(object, value);
}
}  // namespace fnv_ForwardFloatToSystem

namespace fnv_ForwardStoredValueAndArg {
struct Delegate
{
    virtual void slot00(void*, void*) = 0;
    virtual void slot01(void*, void*) = 0;
    virtual void slot02(void*, void*) = 0;
    virtual void slot03(void*, void*) = 0;
    virtual void slot04(void*, void*) = 0;
    virtual void slot05(void*, void*) = 0;
    virtual void slot06(void*, void*) = 0;
    virtual void slot07(void*, void*) = 0;
    virtual void slot08(void*, void*) = 0;
    virtual void slot09(void*, void*) = 0;
    virtual void slot10(void*, void*) = 0;
    virtual void slot11(void*, void*) = 0;
    virtual void slot12(void*, void*) = 0;
    virtual void slot13(void*, void*) = 0;
    virtual void slot14(void*, void*) = 0;
    virtual void Target(void*, void*) = 0;
};
struct Wrapper
{
    Delegate* delegate;
    void* value;
    void ForwardStoredValueAndArg(void*);
};
// @fnv 0x00dbad40
// src: GUESS 0x00dbad40 (confidence: low)
void Wrapper::ForwardStoredValueAndArg(void* arg)
{
    delegate->Target(value, arg);
}
}  // namespace fnv_ForwardStoredValueAndArg

struct dbad60_Target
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
    virtual void v9(int a, int b);
};
struct SetVectorValue_Class
{
    dbad60_Target* m_p;
    int m_f;
    void __thiscall SetVectorValue(int a, int b);
};
// @fnv 0x00dbad60
// src: GUESS 0x00dbad60 (confidence: medium)
void SetVectorValue_Class::SetVectorValue(int aiArg, int aiUnused)
{
    m_p->v9(m_f, aiArg);
}

namespace fnv_InvokeOnInterface {
// Exe 0x00dbada0: unit-local Interface view; declarations and layout are preserved.
struct HkdataobjectInterfaceView
{
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void unk0c();
    virtual void unk10();
    virtual void unk14();
    virtual void unk18();
    virtual void unk1c();
    virtual void unk20();
    virtual void unk24();
    virtual void unk28();
    virtual void unk2c();
    virtual void unk30();
    virtual void unk34();
    virtual void unk38();
    virtual void unk3c();
    virtual void unk40();
    virtual void Invoke(void* value, int argument);
};
struct Wrapper
{
    HkdataobjectInterfaceView* interfaceObject;
    void* value;
    void InvokeOnInterface(int argument);
};
// @fnv 0x00dbada0
void Wrapper::InvokeOnInterface(int argument)
{
    interfaceObject->Invoke(value, argument);
}
}  // namespace fnv_InvokeOnInterface

struct DBADC0Target
{
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void unk0C();
    virtual void unk10();
    virtual void unk14();
    virtual void unk18();
    virtual void unk1C();
    virtual void unk20();
    virtual void unk24();
    virtual void unk28();
    virtual void call(void* data, void* arg);
};

struct DBADC0Binding
{
    DBADC0Target* m_target;
    void* m_data;

    void SetStringValue(void* arg);
};

// @fnv 0x00dbadc0
// src: GUESS 0x00dbadc0 (confidence: medium)
void DBADC0Binding::SetStringValue(void* arg)
{
    m_target->call(m_data, arg);
}

namespace fnv_hkDataArray_setAll {
struct Inner
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual int v80(int a);
};

struct Outer
{
    Inner* unk00;
    int hkDataArray_setAll(int a);
};

// @fnv 0x00dbae10
// src: HAVOK_LIB 0x00dbae10
int Outer::hkDataArray_setAll(int a)
{
    return unk00->v80(a);
}
}  // namespace fnv_hkDataArray_setAll

struct Callback
{
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void unk0c();
    virtual void unk10();
    virtual void unk14();
    virtual void unk18();
    virtual void* invoke(void* argument);
};
struct hkDataArray_View
{
    void __thiscall hkDataArray(void* value);
};
struct swizzleObjectMember_Class
{
    Callback* target;
    hkDataArray_View* __thiscall InvokeCallbackInto(hkDataArray_View* output, void* argument);
};
// Calls invoke on the stored callback with argument, passes the result to output's hkDataArray, and returns output.
// @fnv 0x00dbaea0
// src: XBOX_RETAIL_PDB 0x00dbaea0
// pdb: hkDataArray::swizzleObjectMember | hkDataObject.obj | retail, call graph, medium
// pdb params: name
hkDataArray_View* __thiscall swizzleObjectMember_Class::InvokeCallbackInto(hkDataArray_View* output, void* argument)
{
    output->hkDataArray(this->target->invoke(argument));
    return output;
}

struct DispatchRecords_callback
{
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void dispatch(int index, void* record);
};
struct DispatchRecords_Class
{
    DispatchRecords_callback* vtbl;
    void* p1;
    void* p2;
    int __thiscall GetNumAllMembers();
    void __thiscall DispatchRecords(void* records);
};
// @fnv 0x00dbaf10
// pdb: hkDataClass::getAllDeclaredMemberInfo | hkDataObject.obj | retail, object-file run extension, low
// pdb params: minfos
// pdb locals: assertBuf, ostr
void __thiscall DispatchRecords_Class::DispatchRecords(void* records)
{
    int count = GetNumAllMembers();
    int index = 0;
    if (count > 0)
    {
        int offset = 0;
        do
        {
            vtbl->dispatch(index, (char*)*(void**)records + offset);
            ++index;
            offset += 20;
        } while (index < count);
    }
}

extern char __stdcall Equals(void*);
// @fnv 0x00dbaf90
// src: GUESS 0x00dbaf90 (confidence: low)
bool __stdcall IsStreamValid(void* param_1)
{
    char result = Equals(param_1);
    return result == 0;
}

struct DBAFB0Source
{
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void unk0C();
    virtual void unk10();
    virtual void unk14();
    virtual void unk18();
    virtual void unk1C();
    virtual void unk20();
    virtual void unk24();
    virtual int getValue(int key);
};

struct DBAFB0Result
{
    int unk00;
    int unk04;

    DBAFB0Result(int value);
};

struct DBAFB0Handle
{
    DBAFB0Source* m_pObservedSource;
    int m_key;

    DBAFB0Result GetResult();
};

// Returns a DBAFB0Result constructed from the value the source object returns for m_key.
// @fnv 0x00dbafb0
// src: XBOX_RETAIL_PDB 0x00dbafb0
// pdb: BSOcclusionQuery::GetResult | BSOcclusionQuery.obj | retail, upstream name already matches, high
// pdb params: pResult, bFlush
// pdb locals: dwflags, hRes
DBAFB0Result DBAFB0Handle::GetResult()
{
    return DBAFB0Result(m_pObservedSource->getValue(m_key));
}

struct SetField00_Class
{
    unsigned int m_00;
    SetField00_Class* SetField00(unsigned int value);
};

// @fnv 0x00dba650
// src: GUESS 0x00dba650 (confidence: low)
SetField00_Class* SetField00_Class::SetField00(unsigned int value)
{
    this->m_00 = value;
    return this;
}

struct CpuObject
{
    int value;
    bool TestValue();
};
// @fnv 0x00dba670
// src: GUESS 0x00dba670 (confidence: low)
bool CpuObject::TestValue()
{
    return value == 0;
}

struct VirtualTarget
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void* v10();
};

struct ValueHolder
{
    void* m_uiFilterValue;
    __declspec(noinline) void __thiscall SetValue(void* p);
};

void __thiscall ValueHolder::SetValue(void* p)
{
    m_uiFilterValue = (void*)((unsigned int)m_uiFilterValue << ((unsigned int)p & 31));
}

struct getParent_Class
{
    VirtualTarget* m_00;
    void* __thiscall SetShiftedValue(void* a1);
};

// @fnv 0x00dba6a0
// src: XBOX_RETAIL_PDB 0x00dba6a0
// pdb: hkDataClass::getParent | hkDataObject.obj | retail, call graph (shared callers), medium
void* __thiscall getParent_Class::SetShiftedValue(void* pTarget)
{
    void* r = m_00->v10();
    reinterpret_cast<ValueHolder*>(pTarget)->SetValue(r);
    return pTarget;
}

// ForwardPointerToImpl - forwarding stub (9 bytes).
//
// The object behind `this` owns a target object (its first member).  The stub
// tail-jumps to the target's virtual function that lives at vtable offset
// 0x20, forwarding its own argument unchanged (the callee pops it, so the
// stub needs no prologue and no epilogue of its own).
struct ForwardPointerToImpl_Sub
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20(void* a);
};

struct ForwardPointerToImpl_Owner
{
    ForwardPointerToImpl_Sub* m_target;
    void __thiscall ForwardPointerToImpl(void* a);
};

// @fnv 0x00dba700
// src: GUESS 0x00dba700 (confidence: low)
void __thiscall ForwardPointerToImpl_Owner::ForwardPointerToImpl(void* a)
{
    m_target->v20(a);
}

struct ForwardIntToImpl_FnvCpu_FUN_CpuInterface
{
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void Invoke(int arg0);
};
struct ForwardIntToImpl_FnvCpu_FUN_CpuOwner
{
    ForwardIntToImpl_FnvCpu_FUN_CpuInterface* target;
    void ForwardIntToImpl(int arg0);
};
// @fnv 0x00dba710
// src: GUESS 0x00dba710 (confidence: low)
void ForwardIntToImpl_FnvCpu_FUN_CpuOwner::ForwardIntToImpl(int arg0)
{
    target->Invoke(arg0);
}

struct RefObj
{
    int unk00;
    short unk04;
    unsigned short m_w06;
    int m_i08;
};

struct hkDataObject_View
{
    RefObj* m_pReference;

    hkDataObject_View* hkDataObject_ctor(hkDataObject_View* o);
};

// @fnv 0x00dba780
// src: XBOX_DEBUG_PDB 0x00dba780
// pdb: hkDataObject::hkDataObject | hkDataObject.obj | debug, call graph (shared callers), high
// pdb params: o
hkDataObject_View* hkDataObject_View::hkDataObject_ctor(hkDataObject_View* o)
{
    RefObj* pRef = o->m_pReference;
    m_pReference = pRef;
    if (pRef != 0)
    {
        pRef->m_w06 += 1;
        pRef->m_i08 += 1;
    }
    return this;
}

struct RefCountedObj
{
    virtual ~RefCountedObj()
    {}
    unsigned short unk04;
    short m_refFlags;
    int m_iObjectReferenceCount;
};

struct AssignRefCounted_Class
{
    RefCountedObj* m_pEntryObject;
    void __thiscall AssignRefCounted(AssignRefCounted_Class* src);
};

// @fnv 0x00dba7a0
// pdb: hkDataObject::operator= | hkDataObject.obj | debug, object-file run extension, low
// pdb params: o
void __thiscall AssignRefCounted_Class::AssignRefCounted(AssignRefCounted_Class* src)
{
    RefCountedObj* newObj = src->m_pEntryObject;
    if (newObj)
    {
        newObj->m_refFlags++;
        newObj->m_iObjectReferenceCount++;
    }
    RefCountedObj* oldObj = m_pEntryObject;
    if (oldObj)
    {
        int delta = -1;
        oldObj->m_refFlags += delta;
        oldObj->m_iObjectReferenceCount += delta;
        if (oldObj->m_iObjectReferenceCount == 0)
        {
            delete oldObj;
            m_pEntryObject = src->m_pEntryObject;
            return;
        }
        m_pEntryObject = src->m_pEntryObject;
        return;
    }
    m_pEntryObject = src->m_pEntryObject;
}

struct DBA7F0Object
{
    virtual ~DBA7F0Object();

    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;
    int m_iReferenceCount;
};

struct DBA7F0Ref
{
    DBA7F0Object* m_pRetainedObject;

    void release_00dba7f0();
};

// @fnv 0x00dba7f0
// src: GUESS 0x00dba7f0 (confidence: low)
void DBA7F0Ref::release_00dba7f0()
{
    DBA7F0Object* object = m_pRetainedObject;
    if (object)
    {
        object->m_sReferenceCount += -1;
        object->m_iReferenceCount += -1;
        if (object->m_iReferenceCount == 0)
            delete object;
    }
}

struct hkDataObject_pair
{
    unsigned int lo;
    unsigned int hi;
};

class ValueSource
{
  public:
    virtual void v0();
    virtual hkDataObject_pair* v1(hkDataObject_pair* out);
};

struct getHandle_Class
{
    ValueSource* m_pSource;

    hkDataObject_pair GetSourcePair();
};

// Returns the pair from m_pSource->v1, or a zero pair when m_pSource is null.
// @fnv 0x00dba810
// src: XBOX_RETAIL_PDB 0x00dba810
// pdb: hkDataObject::getHandle | hkDataObject.obj | retail, call graph (shared callers), high
// pdb locals: h
hkDataObject_pair getHandle_Class::GetSourcePair()
{
    hkDataObject_pair zeroPair;
    hkDataObject_pair tmpPair;
    zeroPair.lo = 0;
    zeroPair.hi = 0;
    hkDataObject_pair* src;
    if (m_pSource != 0)
    {
        src = m_pSource->v1(&tmpPair);
    }
    else
    {
        src = &zeroPair;
    }
    return *src;
}

struct VTarget
{
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3(void* a, void* b) = 0;
};

struct GetMemberByName_Class
{
    VTarget* m_pFlagTarget;
    void* __thiscall GetMemberByName(void* a, void* b);
};

// @fnv 0x00dba870
// src: GUESS 0x00dba870 (confidence: medium)
// pdb: hkDataObject::operator[] | hkDataObject.obj | retail, call graph (shared callers), high
// pdb params: name
void* GetMemberByName_Class::GetMemberByName(void* a, void* b)
{
    VTarget* target = this->m_pFlagTarget;
    target->v3(a, b);
    return a;
}

struct GetMemberIterator_tgt
{
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void unk0C();
    virtual void unk10();
    virtual void unk14();
};

struct GetMemberIterator_Class
{
    GetMemberIterator_tgt* m_00;
    void __thiscall GetMemberIterator();
};

// @fnv 0x00dba8b0
// src: GUESS 0x00dba8b0 (confidence: medium)
void GetMemberIterator_Class::GetMemberIterator()
{
    m_00->unk14();
}

struct GetNextIterator_FnvCpu_FUN_CpuInterface
{
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void Invoke(int arg0);
};
struct GetNextIterator_FnvCpu_FUN_CpuOwner
{
    GetNextIterator_FnvCpu_FUN_CpuInterface* target;
    void GetNextIterator(int arg0);
};
// @fnv 0x00dba8d0
// src: GUESS 0x00dba8d0 (confidence: high)
void GetNextIterator_FnvCpu_FUN_CpuOwner::GetNextIterator(int arg0)
{
    target->Invoke(arg0);
}

// GetIteratorMemberName (0x00dba8e0, 9 bytes) - forwarding stub.
//
//   mov ecx, [ecx]        ; ecx = this->m_00   (the owned sub-object)
//   mov eax, [ecx]        ; eax = m_00->vptr
//   mov eax, [eax+0x20]   ; eax = vtable slot 8
//   jmp eax               ; tail jump, argument forwarded in place
//
// The stub owns the object at owner+0x00 and forwards its single pointer
// argument unchanged (the callee pops it), so the stub needs no prologue and
// no epilogue of its own.
//
// MSVC 2008 puts the FIRST virtual at vptr+0 (the RTTI pointer lives at
// [vftable-4]), so the virtual at vtable offset 0x20 is the NINTH one: eight
// dummies plus the real one.
//
// The tail-jump target register follows the callee's stack arguments: a
// virtual call with NO stack argument gets its target in EDX (jmp edx), a
// call with one 4-byte stack argument forwarded in place gets it in EAX
// (jmp eax) - which is what the original does.  The virtual therefore takes
// one pointer argument and returns void (a non-void return would reserve EAX
// for the result and push the call target into EDX instead).
struct GetIteratorMemberName_Sub
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20(void* a);
};

struct GetIteratorMemberName_Owner
{
    GetIteratorMemberName_Sub* m_target;
    void __thiscall GetIteratorMemberName(void* a);
};

// @fnv 0x00dba8e0
// src: GUESS 0x00dba8e0 (confidence: medium)
void __thiscall GetIteratorMemberName_Owner::GetIteratorMemberName(void* a)
{
    m_target->v20(a);
}

struct Dispatch
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void* V24(void* apFirst, void* apSecond);
};

struct GetIteratorValue_Class
{
    Dispatch* m_pDispatch;

    void* GetIteratorValue(void* apFirst, void* apSecond);
};

// @fnv 0x00dba8f0
// src: GUESS 0x00dba8f0 (confidence: medium)
void* GetIteratorValue_Class::GetIteratorValue(void* apFirst, void* apSecond)
{
    m_pDispatch->V24(apFirst, apSecond);
    return apFirst;
}

struct ForwardMemberArgToImpl_FnvCpu_FUN_CpuInterface
{
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void Invoke(int arg0);
};
struct ForwardMemberArgToImpl_FnvCpu_FUN_CpuOwner
{
    ForwardMemberArgToImpl_FnvCpu_FUN_CpuInterface* target;
    void ForwardMemberArgToImpl(int arg0);
};
// @fnv 0x00dba910
// src: GUESS 0x00dba910 (confidence: low)
void ForwardMemberArgToImpl_FnvCpu_FUN_CpuOwner::ForwardMemberArgToImpl(int arg0)
{
    target->Invoke(arg0);
}

struct S__Target_Target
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
    virtual void v10();
    virtual void v11();
    virtual int v12(void* arg);
};

struct S__Target_Class
{
    S__Target_Target* m_pFlagTarget;
    void* m_arg;

    int S__Target();
};

// @fnv 0x00dba990
// src: GUESS 0x00dba990 (confidence: low)
// pdb: hkDataObject::Value::asInt | hkDataObject.obj | retail, call graph, low
int S__Target_Class::S__Target()
{
    return m_pFlagTarget->v12(m_arg);
}

struct InnerObj
{
    virtual void* v00();
    virtual void* v01();
    virtual void* v02();
    virtual void* v03();
    virtual void* v04();
    virtual void* v05();
    virtual void* v06();
    virtual void* v07();
    virtual void* v08();
    virtual void* v09();
    virtual void* v10();
    virtual void* v11();
    virtual void* v12();
    virtual void* v13(void* a);
};

struct GetWrappedDataObject_Class
{
    InnerObj* m_00;
    void* m_04;
    void* __thiscall GetWrappedDataObject(hkDataObject* arg);
};

// Calls v13 on m_00 with m_04, passes the result to arg's hkDataObject::hkDataObject, and returns arg.
// @fnv 0x00dba9d0
// src: GUESS 0x00dba9d0 (confidence: medium)
// pdb: hkDataObject::Value::asObject | hkDataObject.obj | retail, call graph (shared callers), low
void* __thiscall GetWrappedDataObject_Class::GetWrappedDataObject(hkDataObject* arg)
{
    void* result = m_00->v13(m_04);

    arg->hkDataObject_hkDataObject(result);

    return arg;
}

struct SetIntValue_target
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40(void* p, __int64 a);
};

struct SetIntValue_Class
{
    SetIntValue_target* m_00;
    void* m_04;
    void __thiscall SetIntValue(int a1);
};

// @fnv 0x00dbaa30
// src: GUESS 0x00dbaa30 (confidence: medium)
void __thiscall SetIntValue_Class::SetIntValue(int aiValue)
{
    m_00->v40(m_04, (__int64)aiValue);
}

// DispatchToObject: forwards a call through the object stored at offset 0.
struct VirtDispatchIface
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void Dispatch(void* p1, void* value);
};

struct DispatchToObject_Class
{
    void* m_pObject;
    void* m_pParam;
    void __thiscall DispatchToObject(void** pArg);
};

// @fnv 0x00dbaa50
void __thiscall DispatchToObject_Class::DispatchToObject(void** pArg)
{
    VirtDispatchIface* obj = (VirtDispatchIface*)m_pObject;
    obj->Dispatch(m_pParam, *pArg);
}

struct Callee
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21(int a, int b);
};

struct Holder
{
    Callee* m_pCallee;
    int m_iArg;
    void InvokeWithArg(int* pParam);
};

// @fnv 0x00dbaa70
void Holder::InvokeWithArg(int* piValue)
{
    m_pCallee->v21(m_iArg, *piValue);
}

struct SpawnedDispatcher
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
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
    virtual void v40(void* target, int a, int b);
};

struct SetInt64Value_Class
{
    SpawnedDispatcher* m_pDispatcher;
    void* m_pFlagTarget;

    void SetInt64Value(int a, int b);
};

// @fnv 0x00dbaa90
// src: GUESS 0x00dbaa90 (confidence: medium)
void SetInt64Value_Class::SetInt64Value(int aiArg1, int aiArg2)
{
    m_pDispatcher->v40(m_pFlagTarget, aiArg1, aiArg2);
}

struct ForwardIntValueToImpl_target
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12(void* p, int a);
};

struct ForwardIntValueToImpl_Class
{
    ForwardIntValueToImpl_target* m_00;
    void* m_04;
    void __thiscall ForwardIntValueToImpl(int a1);
};

// @fnv 0x00dbaad0
// src: GUESS 0x00dbaad0 (confidence: low)
void ForwardIntValueToImpl_Class::ForwardIntValueToImpl(int aiValue)
{
    m_00->v12(m_04, aiValue);
}

struct SpawnedPair
{
    void* first;
    void* second;
};

struct GetElementValueAt_Class
{
    void* m_pObservedSource;

    SpawnedPair __thiscall GetElementValueAt(void* value);
};

// @fnv 0x00dbab90
// src: GUESS 0x00dbab90 (confidence: medium)
SpawnedPair GetElementValueAt_Class::GetElementValueAt(void* value)
{
    SpawnedPair r;
    r.first = m_pObservedSource;
    r.second = value;
    return r;
}

struct DBABE0Target
{
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void unk0C();
    virtual void get(void* arg);
};

struct DBABE0Binding
{
    DBABE0Target* m_target;

    void Get_Thunk(void* arg);
};

// @fnv 0x00dbabe0
// src: GUESS 0x00dbabe0 (confidence: medium)
void DBABE0Binding::Get_Thunk(void* arg)
{
    m_target->get(arg);
}

namespace fnv_GetUnderlyingType {
struct CpuInterface
{
    virtual void slot00();
    virtual void Invoke();
};
struct CpuObject
{
    CpuInterface* target;
    void GetUnderlyingType();
};
// @fnv 0x00dbac10
// src: GUESS 0x00dbac10 (confidence: medium)
void CpuObject::GetUnderlyingType()
{
    target->Invoke();
}
}  // namespace fnv_GetUnderlyingType

struct VirtualTarget00
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19(void* q, int a1, int a2);
};

struct ForwardStoredArgAndTwoInts_Class
{
    VirtualTarget00* m_pFlagTarget;
    void* m_pArg;
    void __thiscall ForwardStoredArgAndTwoInts(int a1, int a2);
};

// @fnv 0x00dbad80
// src: GUESS 0x00dbad80 (confidence: low)
void __thiscall ForwardStoredArgAndTwoInts_Class::ForwardStoredArgAndTwoInts(int aiArg1, int aiArg2)
{
    m_pFlagTarget->v19(m_pArg, aiArg1, aiArg2);
}

struct hkDataArray_setAll_Class_00dbade0
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c(int a);
};

struct hkDataArray_setAll_Class
{
    hkDataArray_setAll_Class_00dbade0* m_00;
    void __thiscall hkDataArray_setAll(int a);
};

// @fnv 0x00dbade0
// src: HAVOK_LIB 0x00dbade0
void hkDataArray_setAll_Class::hkDataArray_setAll(int a)
{
    m_00->v8c(a);
}

struct hkDataArray_setAll_FnvCpu_FUN_CpuInterface
{
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1c();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2c();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3c();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48();
    virtual void slot4c();
    virtual void slot50();
    virtual void slot54();
    virtual void slot58();
    virtual void slot5c();
    virtual void slot60();
    virtual void slot64();
    virtual void slot68();
    virtual void slot6c();
    virtual void slot70();
    virtual void slot74();
    virtual void slot78();
    virtual void slot7c();
    virtual void slot80();
    virtual void slot84();
    virtual void Invoke(int arg0);
};
struct hkDataArray_setAll_FnvCpu_FUN_CpuOwner
{
    hkDataArray_setAll_FnvCpu_FUN_CpuInterface* target;
    void hkDataArray_setAll(int arg0);
};
// @fnv 0x00dbadf0
// src: HAVOK_LIB 0x00dbadf0
void hkDataArray_setAll_FnvCpu_FUN_CpuOwner::hkDataArray_setAll(int arg0)
{
    target->Invoke(arg0);
}

struct hkDataArray_setAll_FnvCpu_FUN_CpuInterface_00dbae00
{
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1c();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2c();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3c();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48();
    virtual void slot4c();
    virtual void slot50();
    virtual void slot54();
    virtual void slot58();
    virtual void slot5c();
    virtual void slot60();
    virtual void slot64();
    virtual void slot68();
    virtual void slot6c();
    virtual void slot70();
    virtual void slot74();
    virtual void slot78();
    virtual void slot7c();
    virtual void slot80();
    virtual void Invoke(int arg0);
};
struct hkDataArray_setAll_FnvCpu_FUN_CpuOwner_00dbae00
{
    hkDataArray_setAll_FnvCpu_FUN_CpuInterface_00dbae00* target;
    void hkDataArray_setAll(int arg0);
};
// @fnv 0x00dbae00
// src: HAVOK_LIB 0x00dbae00
void hkDataArray_setAll_FnvCpu_FUN_CpuOwner_00dbae00::hkDataArray_setAll(int arg0)
{
    target->Invoke(arg0);
}

struct ForwardArrayIntArgument_FnvCpu_FUN_CpuInterface
{
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1c();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2c();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3c();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48();
    virtual void slot4c();
    virtual void slot50();
    virtual void slot54();
    virtual void slot58();
    virtual void slot5c();
    virtual void slot60();
    virtual void slot64();
    virtual void slot68();
    virtual void slot6c();
    virtual void slot70();
    virtual void slot74();
    virtual void Invoke(int arg0);
};
struct ForwardArrayIntArgument_FnvCpu_FUN_CpuOwner
{
    ForwardArrayIntArgument_FnvCpu_FUN_CpuInterface* target;
    void ForwardArrayIntArgument(int arg0);
};
// @fnv 0x00dbae30
// src: GUESS 0x00dbae30 (confidence: low)
void ForwardArrayIntArgument_FnvCpu_FUN_CpuOwner::ForwardArrayIntArgument(int arg0)
{
    target->Invoke(arg0);
}

struct ForwardArraySingleInt_Inner
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void Tail(int a);
};

struct ForwardArraySingleInt_Class
{
    ForwardArraySingleInt_Inner* m_00;
    void __thiscall ForwardArraySingleInt(int a);
};

// @fnv 0x00dbae60
// src: GUESS 0x00dbae60 (confidence: low)
void ForwardArraySingleInt_Class::ForwardArraySingleInt(int a)
{
    m_00->Tail(a);
}

// The controller reached through this->controller is a polymorphic object.
// SetRealValues forwards to the virtual at vtable offset 0x64 (slot 25) of that
// controller; the two arguments are already in the caller's stack frame, so the
// forwarded call is a plain tail jump.
struct Controller_cls
{
    virtual void v00(void* a, void* b);
    virtual void v01(void* a, void* b);
    virtual void v02(void* a, void* b);
    virtual void v03(void* a, void* b);
    virtual void v04(void* a, void* b);
    virtual void v05(void* a, void* b);
    virtual void v06(void* a, void* b);
    virtual void v07(void* a, void* b);
    virtual void v08(void* a, void* b);
    virtual void v09(void* a, void* b);
    virtual void v10(void* a, void* b);
    virtual void v11(void* a, void* b);
    virtual void v12(void* a, void* b);
    virtual void v13(void* a, void* b);
    virtual void v14(void* a, void* b);
    virtual void v15(void* a, void* b);
    virtual void v16(void* a, void* b);
    virtual void v17(void* a, void* b);
    virtual void v18(void* a, void* b);
    virtual void v19(void* a, void* b);
    virtual void v20(void* a, void* b);
    virtual void v21(void* a, void* b);
    virtual void v22(void* a, void* b);
    virtual void v23(void* a, void* b);
    virtual void v24(void* a, void* b);
    virtual void v25(void* a, void* b);
};

struct SetRealValues_Class
{
    Controller_cls* controller;  // +0x00
    void* p1;                    // +0x04
    void __thiscall SetRealValues(void* a, void* b);
};

// @fnv 0x00dbae80
// src: GUESS 0x00dbae80 (confidence: medium)
void __thiscall SetRealValues_Class::SetRealValues(void* a, void* b)
{
    controller->v25(a, b);
}

// ForwardArrayPointerArgument : the stub family - load a sub-object out of `this` and tail-jump
// to one of its virtuals.  The target is in EAX, which means the callee takes ONE
// 4-byte stack argument forwarded in place.  The virtual sits at vtable offset
// 0x60, and MSVC puts the first virtual at vptr+0, so 24 virtuals are needed.
struct ForwardArrayPointerArgument_Sub
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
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
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60(void* a);
};
struct ForwardArrayPointerArgument_Own
{
    ForwardArrayPointerArgument_Sub* m_sub;
    void __thiscall ForwardArrayPointerArgument(void* a);
};
// @fnv 0x00dbae90
// src: GUESS 0x00dbae90 (confidence: low)
void __thiscall ForwardArrayPointerArgument_Own::ForwardArrayPointerArgument(void* a)
{
    m_sub->v60(a);
}

struct hkDataClass_Elem
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
};

struct hkDataClass_Target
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
    virtual void vfn28(int index, hkDataClass_Elem* e);
};

struct hkDataClass_View
{
    hkDataClass_Target* m_target;
    int GetNumMembers();
    void hkDataClass_getAllMemberInfo(hkDataClass_Elem** minfos);
};

// Calls GetNumMembers for a count, then for each index passes the corresponding element to m_target->vfn28.
// @fnv 0x00dbaed0
// src: XBOX_RETAIL_PDB 0x00dbaed0
// pdb: hkDataClass::getAllMemberInfo | hkDataObject.obj | retail, call graph (shared callers), high
// pdb params: minfos
// pdb locals: assertBuf, ostr
void hkDataClass_View::hkDataClass_getAllMemberInfo(hkDataClass_Elem** minfos)
{
    int n = GetNumMembers();
    for (int i = 0; i < n; i++)
        m_target->vfn28(i, *minfos + i);
}

namespace fnv_Equals {
struct SpawnedPair
{
    int unk00;
    int unk04;
};

struct Equals_Class
{
    void Fill(SpawnedPair* apOut);
    bool Equals(Equals_Class* apOther);
};

// Fills two SpawnedPair values via Fill and returns whether both of their fields are equal.
// @fnv 0x00dbaf50
// pdb: hkDataObject::operator== | hkDataObject.obj | retail, object-file run extension, low
// pdb params: o
// pdb locals: oh, h
bool Equals_Class::Equals(Equals_Class* apOther)
{
    SpawnedPair aLeft;
    SpawnedPair aRight;
    this->Fill(&aLeft);
    apOther->Fill(&aRight);
    return aLeft.unk00 == aRight.unk00 && aLeft.unk04 == aRight.unk04;
}
}  // namespace fnv_Equals

struct S_Alloc
{
    int unk0;
};
struct S_Router
{
    int unk0;
    int unk4;
    int unk8;
    int unkc;
    S_Alloc* m10;
    S_Alloc& heap()
    {
        return *m10;
    }
};
S_Router* hkMemoryRouter_getInstance();
void hkArrayUtil__reserve(S_Alloc& mem, void* array, int numElem, int sizeElem);

struct S_Obj
{
    virtual void v0();
    virtual void v1();
    virtual int v2();
};

struct S_Item
{
    int m0;
    int m4;
    int m8;
    S_Obj* mc;
    int m10;
    S_Item()
    {
        m0 = 0;
        m4 = 0;
        m8 = 0;
        mc = 0;
        m10 = 0;
    }
};

struct S_Elem
{
    int m0;
    int m4;
    int m8;
    int mc;
};
static inline void SetElem(S_Elem* e, const S_Item& it, int r)
{
    e->m0 = it.m0;
    e->m4 = it.m8;
    e->m8 = it.m10;
    e->mc = r;
}
static inline void SetElem2(S_Elem* e, int a, int b, int c, int r)
{
    e->m0 = a;
    e->m4 = b;
    e->mc = r;
    e->m8 = c;
}
struct S_Iface
{
    virtual void v0();
    virtual void v1();
    virtual int v2();
    virtual int v3();
    virtual S_Obj* v4();
    virtual void v5();
    virtual int v6();
    virtual void v7(int i, S_Item* out);
};

struct S_Arr
{
    S_Elem* data;
    int size;
    int cap;
    void reserve(S_Alloc& a, int n)
    {
        int c = cap & 0x3fffffff;
        if (c < n)
        {
            int c2 = c + c;
            hkArrayUtil__reserve(a, this, (n < c2) ? c2 : n, 16);
        }
    }
    void SetSizeAndGrow(int n)
    {
        reserve(hkMemoryRouter_getInstance()->heap(), n);
        size = n;
    }
};

struct S_Out
{
    int m0;
    int m4;
    int m8;
    S_Arr arr;
};

struct hkDataClass
{
    S_Iface* iface;
    void FillOutFromInterface(S_Out* out);
};

// Fills an S_Out from iface: copies v2/v3, resolves v4's v2, sizes arr to v6 and stores each v7 item with its mc v2.
// @fnv 0x00dbafe0
// src: XBOX_RETAIL_PDB 0x00dbafe0
// pdb: hkDataClass::getCinfo | hkDataObject.obj | retail, call graph, medium
// pdb params: cinfo
// pdb locals: msrc
void hkDataClass::FillOutFromInterface(S_Out* out)
{
    out->m0 = iface->v2();
    out->m4 = iface->v3();
    out->m8 = iface->v4() ? iface->v4()->v2() : 0;
    int n = iface->v6();
    out->arr.SetSizeAndGrow(n);
    for (int i = 0; i < n; i++)
    {
        S_Item it;
        iface->v7(i, &it);
        S_Elem* e = &out->arr.data[i];
        SetElem2(e, it.m0, it.m8, it.m10, it.mc ? it.mc->v2() : 0);
    }
}

struct Fnv299VTarget
{
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void unk0C();
    virtual void unk10();
    virtual void unk14();
    virtual void unk18();
    virtual void unk1C();
    virtual void unk20(int arg);
};
struct DispatchToVTableSlot8_Class
{
    Fnv299VTarget* m_00;
    int m_04;
    void __thiscall DispatchToVTableSlot8(int a1);
};
typedef void(__thiscall* Fnv299Dispatch)(Fnv299VTarget*, int);
// @fnv 0x00dbac50
void DispatchToVTableSlot8_Class::DispatchToVTableSlot8(int aiArg)
{
    Fnv299VTarget* t = m_00;
    void* volatile* table = *(void* volatile**)t;
    *(volatile int*)&aiArg = m_04;
    Fnv299Dispatch fn = (Fnv299Dispatch)table[8];
    fn(t, aiArg);
}

// @fnv 0x00dba660
// src: GUESS 0x00dba660 (confidence: high)
void __cdecl DoNothingDataObjectStub()
{}

struct ObjectValue
{
    void* object;
    __declspec(noinline) ObjectValue(void* value);
};

ObjectValue::ObjectValue(void* value) : object(value)
{}

struct ObjectProvider
{
    virtual void Reserved0();
    virtual void Reserved1();
    virtual void* GetObject();
};

struct ProviderWrapper
{
    ObjectProvider* provider;
    ObjectValue GetObjectValue();
};

// @fnv 0x00dba850
// src: XBOX_RETAIL_PDB 0x00dba850
// pdb: hkDataObject::getClass | hkDataObject.obj | retail, call graph (shared callers), medium
ObjectValue ProviderWrapper::GetObjectValue()
{
    return ObjectValue(provider->GetObject());
}

struct DBAB50Object
{
    virtual ~DBAB50Object();

    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;
    int m_iReferenceCount;
};

struct hkDataArray
{
    DBAB50Object* m_pRetainedObject;

    hkDataArray(DBAB50Object* p);
};

// @fnv 0x00dbab50
// src: XBOX_DEBUG_PDB 0x00dbab50
// pdb: hkDataArray::hkDataArray | hkDataObject.obj | debug, call graph, medium
// pdb params: i
hkDataArray::hkDataArray(DBAB50Object* apObject)
{
    m_pRetainedObject = apObject;
    if (apObject)
    {
        apObject->m_sReferenceCount += 1;
        apObject->m_iReferenceCount += 1;
    }
}

struct DB8000_Alloc
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void ReleaseBlock(void* p, int numBytes);
};

struct DB8000_Router
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    DB8000_Alloc* m10;
    DB8000_Alloc& heap()
    {
        return *m10;
    }
};

struct DB8000_Handle
{
    unsigned int m_00;
    DB8000_Handle* SetField00(unsigned int value);
    void DoNothingDataObjectStub();
};

struct DB8000_Ref
{
    void* m_pRetainedObject;
    void hkDataObject_hkDataObject(void* p);
    void release_00dba7f0();
};

struct DB8000_PtrArrayLocalForm
{ // local form of hkArray: 0x00db8000 needs the original inline/out-of-line helper split; shared replacement changes bytes.
    void** m_data;
    int m_iElementCount;
    int m_iCapacityState;

    void init()
    {
        m_data = 0;
        m_iElementCount = 0;
        m_iCapacityState = 0x80000000;
    }

    void ClearAndRelease()
    {
        DB8000_Alloc& alloc = ((DB8000_Router*)hkMemoryRouter_getInstance())->heap();
        int cap = m_iCapacityState;
        m_iElementCount = 0;
        if ((cap & 0x80000000) == 0)
        {
            alloc.ReleaseBlock(m_data, (cap & 0x3fffffff) * 4);
        }
        m_data = 0;
        m_iCapacityState = 0x80000000;
    }
};

struct DB8000_Out
{
    const char* m_name;
    int m_unk04;
    int m_unk08;
    void* m_data;
    int m_iElementCount;
    int m_iCapacityState;

    void init(const char* name, int unk04)
    {
        m_data = 0;
        m_iElementCount = 0;
        m_iCapacityState = 0x80000000;
        m_name = name;
        m_unk04 = unk04;
        m_unk08 = 0;
    }

    void ClearAndRelease()
    {
        DB8000_Alloc& alloc = ((DB8000_Router*)hkMemoryRouter_getInstance())->heap();
        int cap = m_iCapacityState;
        m_iElementCount = 0;
        if ((cap & 0x80000000) == 0)
        {
            alloc.ReleaseBlock(m_data, (cap & 0x3fffffff) * 16);
        }
        m_data = 0;
        m_iCapacityState = 0x80000000;
    }
};

typedef void(__cdecl* DB8000_Callback)(DB8000_Ref*);

struct DB8000_OpData
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
};

struct DB8000_Op
{
    int m_type;
    DB8000_OpData* m_data;
};

struct DB8000_Item
{
    const char* m_name0;
    const char* m_name1;
    int m_unk08;
    int m_unk0c;
    DB8000_Op* m_pOperations;
    int m_numOps;
};

typedef hkArray<DB8000_Item*> DB8000_ItemArray;

extern int __cdecl hkString_strCmp(const char* a, const char* b);

struct DB8000_Self
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void vfn3(DB8000_Out* out);
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual unsigned int vfn9(const char* name);

    void hkDataWorldDict_renameClass(DB8000_Handle* klass, const char* newName);
    void RenameClassMember(DB8000_Handle* klass, int oldName, int newName);
    void addClassMember(DB8000_Handle* h, int name, int type, int typeName, int tupleCount);
    void removeClassMember(DB8000_Handle* klass, int name);
    void InitAndRun(const char* name, DB8000_PtrArrayLocalForm* out);
    void AssignRefCountedSlot(DB8000_Handle* klass, DB8000_Handle* parent);
    void CallWithReset(const char* name, DB8000_PtrArrayLocalForm* out);
    void hkDataWorldDict_castObject(DB8000_Ref* obj, DB8000_Handle* castClass);
    void ReleaseRef(DB8000_Handle* klass);
    void hkDataWorldDict_setClassVersion(DB8000_Handle* klass, int newVersion);
};

// Iterates items, selects a name, and dispatches recognized operations through self; some item fields also control reference handling.
// @fnv 0x00db8000
// src: XBOX_RETAIL_PDB 0x00db8000
// pdb: applyPatchesFinally | hkVersionPatchManager.obj | retail, upstream name already matches, high
// pdb params: worldToUpdate, patchInfos
// pdb locals: patchIndex, klass, assertBuf, ostr, cinfo, objs, obj, newP, castClass
static __declspec(noinline) int __cdecl applyPatchesFinally(DB8000_Self* worldToUpdate, DB8000_ItemArray* patchInfos)
{
    int i = 0;
    if (patchInfos->m_iElementCount > 0)
    {
        do
        {
            DB8000_Item* item = patchInfos->m_data[i];
            const char* name;
            if (item->m_name0 != 0)
            {
                name = item->m_name0;
            }
            else
            {
                name = item->m_name1;
            }

            if (item->m_unk08 == -1)
            {
                DB8000_Out out;
                out.init(name, item->m_unk0c);
                if (worldToUpdate->vfn9(name) != 0)
                {
                    out.ClearAndRelease();
                    return 1;
                }
                worldToUpdate->vfn3(&out);
                out.ClearAndRelease();
            }

            DB8000_Handle hMain;
            hMain.SetField00(worldToUpdate->vfn9(name));

            if (item->m_name0 != 0 && item->m_name1 != 0 && hkString_strCmp(item->m_name0, item->m_name1) != 0)
            {
                worldToUpdate->hkDataWorldDict_renameClass(&hMain, item->m_name1);
            }

            int jIndex = 0;
            if (item->m_numOps > 0)
            {
                do
                {
                    DB8000_Op* op = &item->m_pOperations[jIndex];
                    switch (op->m_type)
                    {
                    case 3:
                        worldToUpdate->RenameClassMember(&hMain, op->m_data->m_00, op->m_data->m_04);
                        break;
                    case 1:
                        worldToUpdate->addClassMember(&hMain, op->m_data->m_00, op->m_data->m_04, op->m_data->m_08,
                                           op->m_data->m_0c);
                        break;
                    case 2:
                        worldToUpdate->removeClassMember(&hMain, op->m_data->m_00);
                        break;
                    case 4: {
                        DB8000_Callback pCallback = (DB8000_Callback)op->m_data->m_04;
                        DB8000_PtrArrayLocalForm arr4;
                        arr4.init();
                        worldToUpdate->InitAndRun(name, &arr4);
                        for (int kIndex = 0; kIndex < arr4.m_iElementCount; ++kIndex)
                        {
                            DB8000_Ref ref4;
                            ref4.hkDataObject_hkDataObject(arr4.m_data[kIndex]);
                            pCallback(&ref4);
                            ref4.release_00dba7f0();
                        }
                        arr4.ClearAndRelease();
                        break;
                    }
                    case 7: {
                        const char* pString = (const char*)op->m_data->m_04;
                        unsigned int val = pString ? worldToUpdate->vfn9(pString) : 0;
                        DB8000_Handle hSub7;
                        hSub7.SetField00(val);
                        worldToUpdate->AssignRefCountedSlot(&hMain, &hSub7);
                        hSub7.DoNothingDataObjectStub();
                        break;
                    }
                    case 5: {
                        DB8000_OpData* d = op->m_data;
                        DB8000_Handle hSub5;
                        hSub5.SetField00(worldToUpdate->vfn9((const char*)d->m_00));
                        DB8000_PtrArrayLocalForm arr5;
                        arr5.init();
                        worldToUpdate->CallWithReset(name, &arr5);
                        for (int kIndex = 0; kIndex < arr5.m_iElementCount; ++kIndex)
                        {
                            DB8000_Ref ref5;
                            ref5.hkDataObject_hkDataObject(arr5.m_data[kIndex]);
                            worldToUpdate->hkDataWorldDict_castObject(&ref5, &hSub5);
                            ref5.release_00dba7f0();
                        }
                        arr5.ClearAndRelease();
                        hSub5.DoNothingDataObjectStub();
                        break;
                    }
                    default:
                        break;
                    }
                    ++jIndex;
                } while (jIndex < item->m_numOps);
            }

            int unk0c = item->m_unk0c;
            if (unk0c == -1)
            {
                worldToUpdate->ReleaseRef(&hMain);
            }
            else if (item->m_unk08 != -1 && item->m_unk08 != unk0c)
            {
                worldToUpdate->hkDataWorldDict_setClassVersion(&hMain, unk0c);
            }

            hMain.DoNothingDataObjectStub();
            ++i;
        } while (i < patchInfos->m_iElementCount);
    }
    return 0;
}

volatile DB8000_Self* applyPatchesFinally_self;
volatile DB8000_ItemArray* applyPatchesFinally_items;
volatile int applyPatchesFinally_ret;
void applyPatchesFinally_00db8000()
{
    applyPatchesFinally_ret = applyPatchesFinally((DB8000_Self*)applyPatchesFinally_self, (DB8000_ItemArray*)applyPatchesFinally_items);
}

struct DataClassMemberAccess
{
    hkDataClass_Target* m_pClassImpl;

    void GetMemberInfo(int index, hkDataClass_Elem* info) const;
};

// @fnv 0x00dba720
// src: GUESS 0x00dba720 (confidence: medium)
void DataClassMemberAccess::GetMemberInfo(int index, hkDataClass_Elem* info) const
{
    m_pClassImpl->vfn28(index, info);
}

struct MemberValueHandle;

struct MemberValueTarget
{
    virtual void Reserved00();
    virtual void Reserved04();
    virtual void Reserved08();
    virtual void Reserved0c();
    virtual void Reserved10();
    virtual void Reserved14();
    virtual void Reserved18();
    virtual void Reserved1c();
    virtual void Reserved20();
    virtual void Reserved24();
    virtual void Reserved28();
    virtual void Reserved2c();
    virtual void Reserved30();
    virtual void Reserved34();
    virtual void Reserved38();
    virtual void Reserved3c();
    virtual void Reserved40();
    virtual void Reserved44();
    virtual void Reserved48();
    virtual void Reserved4c();
    virtual void Reserved50();
    virtual void Reserved54();
    virtual void Reserved58();
    virtual void Assign(const char* name, const MemberValueHandle& value);
};

struct MemberValueHandle
{
    MemberValueTarget* implementation;
    const char* name;

    void Assign_Thunk(const MemberValueHandle& value);
};

// @fnv 0x00dbaa10
// src: GUESS 0x00dbaa10 (confidence: medium)
void MemberValueHandle::Assign_Thunk(const MemberValueHandle& value)
{
    implementation->Assign(name, value);
}

struct ArrayReserveTarget
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C(int a);
};

struct ArrayReserveHandle
{
    ArrayReserveTarget* m_inner;
    void ReserveElements(int a);
};

// @fnv 0x00dbabf0
// src: GUESS 0x00dbabf0 (confidence: medium)
void ArrayReserveHandle::ReserveElements(int a)
{
    m_inner->v0C(a);
}

struct BulkArrayTarget
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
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
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C(const short* values, int count);
};

struct BulkArrayWrapper
{
    BulkArrayTarget* m_inner;
    void SetInt16Values(const short* values, int count);
};

// @fnv 0x00dbae20
// src: GUESS 0x00dbae20 (confidence: medium)
void BulkArrayWrapper::SetInt16Values(const short* values, int count)
{
    m_inner->v7C(values, count);
}

struct ArrayBulkIntTarget
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void Forward(const int* values, int count);
};

struct ArrayBulkIntBinding
{
    ArrayBulkIntTarget* m_pArrayBulkIntTarget;
    void SetIntValues(const int* values, int count);
};

// @fnv 0x00dbae40
// src: GUESS 0x00dbae40 (confidence: medium)
void ArrayBulkIntBinding::SetIntValues(const int* values, int count)
{
    m_pArrayBulkIntTarget->Forward(values, count);
}

struct ArrayBulkInterface
{
    virtual void reserved00();
    virtual void reserved04();
    virtual void reserved08();
    virtual void reserved0c();
    virtual void VirtualFunction10();
    virtual void reserved14();
    virtual void reserved18();
    virtual void reserved1c();
    virtual void reserved20();
    virtual void VirtualFunction24();
    virtual void VirtualFunction28();
    virtual void reserved2c();
    virtual void reserved30();
    virtual void reserved34();
    virtual void reserved38();
    virtual void reserved3c();
    virtual void reserved40();
    virtual void reserved44();
    virtual void reserved48();
    virtual void reserved4c();
    virtual void reserved50();
    virtual void reserved54();
    virtual void reserved58();
    virtual void reserved5c();
    virtual void reserved60();
    virtual void reserved64();
    virtual void reserved68();
    virtual void reserved6c();
    virtual void assignAll(const unsigned int* values, int count);
};

struct ArrayBulkHandle
{
    ArrayBulkInterface* implementation;
    void AssignAll_Thunk(const unsigned int* values, int count);
};

// @fnv 0x00dbae50
// src: GUESS 0x00dbae50 (confidence: medium)
void ArrayBulkHandle::AssignAll_Thunk(const unsigned int* values, int count)
{
    implementation->assignAll(values, count);
}

struct ArrayBulkTarget;
typedef void(__fastcall* ArrayBulkSlot)(ArrayBulkTarget*, int);
struct ArrayBulkTarget
{
    ArrayBulkSlot* vtbl;
};
struct ArrayBulkOwner
{
    ArrayBulkTarget* object;
};

// @fnv 0x00dbae70
// src: GUESS 0x00dbae70 (confidence: low)
void __fastcall ForwardToArrayImplVirtual(ArrayBulkOwner* self, int forwarded)
{
    ArrayBulkTarget* object = self->object;
    object->vtbl[26](object, forwarded);
}

struct DataObjectHandle
{
    RefObj* object;
    DataObjectHandle* __thiscall hkDataObject_hkDataObject(RefObj* p);
};

// @fnv 0x00dba760
// src: XBOX_DEBUG_PDB 0x00dba760
// pdb: hkDataObject::hkDataObject | hkDataObject.obj | debug, call graph, medium
// pdb params: i
DataObjectHandle* DataObjectHandle::hkDataObject_hkDataObject(RefObj* apObject)
{
    object = apObject;
    if (apObject != 0)
    {
        apObject->m_w06++;
        apObject->m_i08++;
    }
    return this;
}

struct DataClassResult : SetField00_Class
{
    DataClassResult* SetField00(unsigned int value);
    DataClassResult(unsigned int value)
    {
        SetField00(value);
    }
};

// src: GUESS 0x00dba650 (confidence: low)
__declspec(noinline) DataClassResult* DataClassResult::SetField00(unsigned int value)
{
    m_00 = value;
    return this;
}

struct DataClassProvider
{
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual unsigned int getClassValue();
};

struct DataClassAccess
{
    DataClassProvider* provider;
    DataClassResult GetElementClass();
};

// @fnv 0x00dbac20
// src: GUESS 0x00dbac20 (confidence: medium)
DataClassResult DataClassAccess::GetElementClass()
{
    return DataClassResult(provider->getClassValue());
}
