#include "../../../../../include/hkArray.h"
#include "../../../../../include/hkArray.h"
// src/havok/common/serialize/data/hkdataobject_rtm_variant.cpp - RTM variant unit created 2026-11-01 by rtm_route.py: community reworks of src/havok/common/serialize/data/hkdataobject.cpp that match byte for byte only
// with VC9 RTM (cl 15.00.21022.08, the compiler the game was built with). Declarations copied from that unit's skeleton.


// src/havok/common/serialize/data/hkdataobject.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/serialize/data/hkdataobject.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.
struct hkDataClass_getName_Class
{
    void* vtbl;
    void* p1;
    void* p2;
    void __thiscall hkDataClass_getName();
};
struct DispatchFloatToVtbl_Class
{
    void* vtbl;
    void* p1;
    void __thiscall DispatchFloatToVtbl(float f);
};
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
// Exe 0x00dbacd0: unit-local Interface view; declarations and layout are preserved.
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
struct ConstructNullDataObject_Class
{
    void* m_pObject;

    ConstructNullDataObject_Class();
};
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
struct hkDataObject_isNull_Class
{
    void* m_p00;
    bool hkDataObject_isNull() const;
};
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
extern char __stdcall Equals(void*);
bool __stdcall IsStreamValid(void* param_1);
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
struct SetField00_Class
{
    unsigned int m_00;
    SetField00_Class* SetField00(unsigned int value);
};
struct CpuObject
{
    int value;
    bool TestValue();
};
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
void __cdecl DoNothingDataObjectStub();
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
typedef hkArray<void*> DB8000_PtrArray;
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

    void clearAndDeallocate()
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
typedef hkArrayBase<DB8000_Item*> DB8000_ItemArray;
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
    void InitAndRun(const char* name, DB8000_PtrArray* out);
    void AssignRefCountedSlot(DB8000_Handle* klass, DB8000_Handle* parent);
    void CallWithReset(const char* name, DB8000_PtrArray* out);
    void hkDataWorldDict_castObject(DB8000_Ref* obj, DB8000_Handle* castClass);
    void ReleaseRef(DB8000_Handle* klass);
    void hkDataWorldDict_setClassVersion(DB8000_Handle* klass, int newVersion);
};
static int __cdecl applyPatchesFinally(DB8000_Self* self, DB8000_ItemArray* items);
extern volatile DB8000_Self* applyPatchesFinally_self;
volatile DB8000_ItemArray* applyPatchesFinally_items;
extern volatile int applyPatchesFinally_ret;
void applyPatchesFinally_00db8000();
struct DataClassMemberAccess
{
    hkDataClass_Target* m_pClassImpl;

    void GetMemberInfo(int index, hkDataClass_Elem* info) const;
};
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
void __fastcall ForwardToArrayImplVirtual(ArrayBulkOwner* self, int forwarded);
struct DataObjectHandle
{
    RefObj* object;
    DataObjectHandle* __thiscall hkDataObject_hkDataObject(RefObj* p);
};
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

struct MemberArrayProvider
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
    virtual DBAB50Object* getArray(const char* name);
};

struct MemberArrayValue
{
    MemberArrayProvider* provider;
    const char* name;
    hkDataArray GetMemberArrayValue() const;
};

// @fnv 0x00dbacd0
// src: GUESS 0x00dbacd0 (confidence: medium)
hkDataArray MemberArrayValue::GetMemberArrayValue() const
{
    return hkDataArray(provider->getArray(name));
}
