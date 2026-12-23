extern int bhkAction_vftable; // src: EXE 0x0102016c (old: DAT_0102016c)
extern int bhkOrientHingedBodyAction_vftable; // src: EXE 0x010c8914 (old: DAT_010c8914)

#include "../../include/NiTArray.h"
// src/staging/blk_00ca0000_o2_iso_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)


// SSE_DECLARATIONS_DEFER_TO_SDK
#include <windows.h>
// src/staging/blk_00ca0000_o2.cpp: functions whose original source file is not known yet
#include "../../include/layout_support.h"
#include "../../include/AutoMemContext.h"
#include "../../include/NiRefObject.h"
#include "../../include/NiPointer.h"
#include "../../include/hkMemoryAllocator.h"
#include "../../include/hkMemoryRouter.h"

// 0x00c85750 returns the per-thread router; its heap allocator is at +0x10.
__forceinline hkMemoryAllocator& GetRouterHeap(hkMemoryRouter* router)
{
    return *reinterpret_cast<hkMemoryAllocator*>(router->m_heap);
}

// Both former context guards saved the same TLS word (0x012722b4).
extern __declspec(thread) unsigned int t_uiMemContextC5E0;
__forceinline AutoMemContext::AutoMemContext(int context)
{
    iOldMemContext = static_cast<MEM_CONTEXT>(t_uiMemContextC5E0);
    t_uiMemContextC5E0 = context;
}
__forceinline AutoMemContext::~AutoMemContext()
{
    t_uiMemContextC5E0 = iOldMemContext;
}
// BaseCinfo_blk_00ca0000_o2_iso_variant: local type (was include/BaseCinfo.h, which had no evidence of one real class); no method of it is bound to a named game function
#include <stddef.h>

class NiStream;

class BaseCinfo_blk_00ca0000_o2_iso_variant
{
public:
    unsigned int unk00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;

    static void* operator new(size_t size) throw();
    static void operator delete(void*);

    __forceinline BaseCinfo_blk_00ca0000_o2_iso_variant()
        : m_iWordAt04(0), m_8(1), m_iThirdValue(0), m_10(0)
    {}

    void v00();
    void v04();
    void LoadBinary(NiStream& kStream);
};
#include "../../include/LandTextureParameters.h"
#include "../../include/CA0E60Array.h"
#include "../../include/hkMonitorStream.h"
#include "../../include/MemoryManager.h"
#include "../../include/NiPoint3.h"
class NiStream;
#include "../../include/StrArr.h"
#include "../../include/bhkRagdollTemplateData.h"
#include "../../include/bhkRefObject.h"
#include "../../include/bhkSerializable.h"
#include "../../include/bhkWorld.h"
#include "../../include/bhkCharacterPointCollector.h"
#include "../../include/hkpWorld.h"
#include "../../include/hkpCollidable.h"
#include "../../include/hkpShapePhantom.h"
#include "../../include/hkpWorldObject.h"
#include "../../include/hkBool.h"
#include "../../include/hkReferencedObject.h"
#include "../../include/bhkCapsuleShape.h"
#include "../../include/bhkPackedNiTriStripsShape.h"
#include "../../include/bhkSphereShape.h"
void __cdecl hkPackedNiTriStripsData_Destructor(void);
void __cdecl _delete(void* p, int);
struct hkPackedNiTriStripsData_View3 // src: XBOX_RETAIL_PDB 0x829726c8 (old: FUN_00ca3980_class)
{
    hkPackedNiTriStripsData_View3* __thiscall ScalarDeletingDestructor(int);
};
extern "C" void NiFreeAlias(void*);
extern int NiTLargeArray_vftable_7; // src: EXE 0x010c759c (old: DAT_010c759c)
struct FUN_00ca4470_Class
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void __thiscall UpdateState_00ca4470();
};
struct FUN_00ca5310_class
{
    int m_auiShapeKeys;
    int m_pAuxiliaryObject;
    void* m_p;
};
float __fastcall GetField24Float(struct FUN_00ca5310_class* pClass);
struct bhkNiTriStripsShape_View // src: XBOX_DEBUG_PDB 0x833364c8 (old: FUN_00ca6590_t)
{
    int __thiscall bhkNiTriStripsShape_Destructor();
    bhkNiTriStripsShape_View* __thiscall ScalarDeletingDestructor(int flags);
};
void __cdecl _delete(void* p, unsigned int size);
struct FUN_00ca9840_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    void SetFieldValue(float v);
};
extern int hkMalleableConstraintCinfo_vftable; // src: EXE 0x010c8288 (old: DAT_010c8288)
struct FUN_00ca9a80
{
    int a, b, c, d, e;
    FUN_00ca9a80();
};
extern "C" int __cdecl hkString_strLen(int);
struct hkStringPtr_View12 // src: XBOX_RETAIL_PDB 0x82984690 (old: FUN_00cb0a80_class)
{
    int __thiscall hkStringPtr_getLength();
};
char ToUpperAscii(char acChar);
char ToLowerAscii(char acChar);
void __cdecl bhkBallAndSocketConstraint_Destructor();
extern "C" void __cdecl operator delete(void*, unsigned int);
struct FUN_00cb9b60_class
{
    FUN_00cb9b60_class* DestroyIfFlagged(int flag);
};
struct hkpSimpleContactConstraintData_View2 // src: XBOX_DEBUG_PDB 0x83377d78 (old: FUN_00cbc8f0_cls)
{
    void hkpSimpleContactConstraintData_getContactPointIdAt(int id);
};
struct GlobalObject_0045cfe0
{
    GlobalObject_0045cfe0(const char* name, int flags);
    void* m_vtbl;
    int m_kPointA;
    int m_kPointB;
    int m_iThirdValue;
    int m_iFourthElementInteger;
    int m_usTrailingValue;
    int m_f;
};
struct bhkMultithreadedSystem_View3 : GlobalObject_0045cfe0 // src: XBOX_RETAIL_PDB 0x82997748 (old: FUN_00cbf400_class)
{
    bhkMultithreadedSystem_View3();
};
extern int DAT_010c7310;
struct FUN_00ca0d40_class
{
    void __thiscall BSSimpleArray_Destructor_55();
};
void __cdecl hkNiTriStripsShape_Destructor();
extern MemoryManager _g_memoryManager;
struct hkNiTriStripsShape_View3 // src: XBOX_RETAIL_PDB 0x82971d10 (old: FUN_00ca4a90_Class)
{
    hkNiTriStripsShape_View3* __thiscall ScalarDeletingDestructor(int flags);
};
extern int bhkConvexShape_vftable; // src: EXE 0x01030a24 (old: DAT_01030a24)
extern int bhkSphereRepShape_vftable; // src: EXE 0x01030b0c (old: DAT_01030b0c)
extern int bhkShape_vftable; // src: EXE 0x01030bf4 (old: DAT_01030bf4)
extern int bhkCapsuleShape_vftable; // src: EXE 0x01066e2c (old: DAT_01066e2c)
extern int DAT_012680f8;
extern int DAT_01268250;
extern int DAT_01268274;
extern int bhkCapsuleShape_iCount; // src: XBOX_RETAIL_PDB 0x830feadc (old: DAT_01268324)
void __cdecl hkpPredGskfAgent_registerAgent(void*);
void __cdecl hkPredGskAgent3_registerAgent3(void*, int, int);
void __cdecl hkPredGskCylinderAgent3_registerAgent3(void*);
void __cdecl hkpBoxBoxAgent_registerAgent(void*);
void __cdecl hkBoxBoxAgent3_registerAgent3(void*);
void __cdecl hkpSphereSphereAgent_registerAgent(void*);
void __cdecl hkpSphereCapsuleAgent_registerAgent(void*);
void __cdecl hkpSphereTriangleAgent_registerAgent2(void*);
void __cdecl hkpSphereBoxAgent_registerAgent(void*);
void __cdecl hkpCapsuleCapsuleAgent_registerAgent(void*);
void __cdecl hkpCapsuleTriangleAgent_registerAgent(void*);
void __cdecl hkCapsuleTriangleAgent3_registerAgent3(void*);
void __cdecl hkpMultiSphereTriangleAgent_registerAgent(void*);
void __cdecl hkpMultiRayConvexAgent_registerAgent(void*);
void __cdecl hkpBvTreeStreamAgent_registerMultiRayAgent(void*);
void __cdecl hkpAgentRegisterUtil__registerTerminalAgents(void* dis);
struct hkMemorySystem_FrameInfo // src: XBOX_RETAIL_PDB 0x829928e8 (old: FUN_00cbbfa0_class)
{
    int m_iWordAt00;
    int m_iWordAt04;
    hkMemorySystem_FrameInfo();
};
struct FUN_00ca5540_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    void* m_p;
    int GetEntryValue(int i);
};
extern int DAT_010c8d14;
struct FUN_00cba080_class
{
    int m_vtbl;
    void* m_data;
    int m_8;
    int m_iThirdValue;
    FUN_00cba080_class* __thiscall BSSimpleArray_ScalarDeletingDestructor_128(int flag);
};
extern int DAT_010c8d00;
extern void(__cdecl* DAT_010c8d08)(void*);
struct FUN_00cba030_class
{
    int m_vtbl;
    void* m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    FUN_00cba030_class* __thiscall BSSimpleArray_ScalarDeletingDestructor_127(int flag);
};
struct bhkRagdollPenetrationUtil_ConstrainedSystem // src: XBOX_RETAIL_PDB 0x8297a9d8 (old: FUN_00ca2020_Class)
{
    void bhkRagdollPenetrationUtil_ConstrainedSystem_Destructor();
};
struct bhkRagdollPenetrationUtil_View3 // src: XBOX_RETAIL_PDB 0x8297aa70 (old: FUN_00ca20e0_Class)
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    void ClearAndFreeEntries();
};
void __cdecl _NiFree(void*);
struct NiTLargeArray_View11 // src: XBOX_RETAIL_PDB 0x8299a178 (confidence: medium) (old: FUN_00ca4440_Class)
{
    void* m_vtbl;
    void* m_data;
    NiTLargeArray_View11* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
extern int(__stdcall* DAT_00fdf1c4)(void*);
extern void(__stdcall* DAT_00fdf1c0)(void*);
struct FUN_00ca47a0_Class
{
    void* m_iWordAt00;
    int m_iWordAt04;
    FUN_00ca47a0_Class* __thiscall AssignFrom(FUN_00ca47a0_Class* other);
};
struct bhkPackedNiTriStripsShape_View2 // src: XBOX_DEBUG_PDB 0x83334778 (old: FUN_00ca5340_class)
{
    int __thiscall bhkPackedNiTriStripsShape_Destructor();
    bhkPackedNiTriStripsShape_View2* __thiscall ScalarDeletingDestructor(int flags);
};
extern int _data_011c16bc;
extern int bhkShapeCollection_vftable; // src: EXE 0x010c44e4 (old: DAT_010c44e4)
extern int bhkPackedNiTriStripsShape_vftable; // src: EXE 0x010c761c (old: DAT_010c761c)
extern int DAT_012682d8;
extern int DAT_012686d0;
struct A51BF0Base
{
    static void* __cdecl operator new(unsigned int size);
};
struct S_00cb79d0_Base : public A51BF0Base
{
    void* m_vptr;
    char m_iWordAt04[8];
    int m_iThirdValue;
    int m_10;

    S_00cb79d0_Base();
};
bhkPackedNiTriStripsShape* CreatePackedNiTriStripsShape();
struct HC1Base
{
    bool BSPackedAdditionalGeometryData_RegisterStreamables(NiStream*);
    bool bhkPackedNiTriStripsShape_RegisterStreamables(NiStream*);
};
float __fastcall Object_GetNestedFloatOrOne_00ca6620(void* p, int);
float __cdecl hkpConstraintData_getMaxLinearImpulse();
extern int hkBaseObject_vftable; // src: EXE 0x0102e388 (old: DAT_0102e388)
void __fastcall Object_SetVirtualTable_00ca9900(int* p);
void __cdecl _delete(void* p, int size);
struct bhkMalleableConstraint_View2 // src: XBOX_DEBUG_PDB 0x8333f940 (old: FUN_00ca9920_class)
{
    void __thiscall bhkMalleableConstraint_Destructor();
    bhkMalleableConstraint_View2* __thiscall ScalarDeletingDestructor(int flags);
};
struct NiStream;
struct hkpCharacterProxy_View2 // src: XBOX_RETAIL_PDB 0x8297f158 (old: FUN_00cac980_Holder)
{
    void* hkpCharacterProxy_getShapePhantom();
};
struct BaseThunk
{
    bool BSTextureSet_RegisterStreamables(NiStream&);
    int m_iWordAt00;
    int m_iWordAt04;
    hkpCharacterProxy_View2* m_8;
};
struct bhkCharacterProxy_View15 : BaseThunk // src: XBOX_RETAIL_PDB 0x8297e910 (old: FUN_00cac070_Stub)
{
    void bhkCharacterProxy_RegisterStreamables(NiStream&);
};
struct hkpCharacterProxy_View12 // src: XBOX_RETAIL_PDB 0x8297f128 (old: FUN_00cac920_Class)
{
    char pad[0x30];
    void* m_30;
    char pad2[0x24];
    float m_58;
    float m_5c;
    void __thiscall hkpCharacterProxy_setPosition(void* body);
};
extern int bhkBallAndSocketConstraint_vftable; // src: EXE 0x010c8b0c (old: DAT_010c8b0c)
extern int DAT_01268648;
struct bhkConstraint_View25 // src: XBOX_RETAIL_PDB 0x8298fe80 (old: FUN_00cb99a0_class)
{
    void __thiscall bhkConstraint_Constructor(int a);
};
struct bhkBallAndSocketConstraint_View3 : bhkConstraint_View25 // src: XBOX_RETAIL_PDB 0x82990008 (old: FUN_00cb9b30_class)
{
    int m_vtbl;
    bhkBallAndSocketConstraint_View3(int arInfo);
};
struct bhkRagdollConstraint_View5 // src: EXE 0x010c8bec (old: FUN_00cc66b0)
{
    virtual ~bhkRagdollConstraint_View5();
};
struct bhkRagdollConstraint_View4 : bhkRagdollConstraint_View5 // src: XBOX_RETAIL_PDB 0x82990160 (old: FUN_00cb9c10_class)
{
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;
    bhkRagdollConstraint_View4* __thiscall bhkRagdollConstraint_ScalarDeletingDestructor(int flags);
};
extern int hkBallAndSocketConstraintCinfo_vftable; // src: EXE 0x010c8cc8 (old: DAT_010c8cc8)
struct FUN_00cb9c30_class
{
    int m_vtbl;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;
    FUN_00cb9c30_class();
};
extern int hkRagdollConstraintCinfo_vftable; // src: EXE 0x010c8ce4 (old: DAT_010c8ce4)
struct FUN_00cb9c50_class
{
    int m_vtbl;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;
    FUN_00cb9c50_class();
};
struct MemoryManagerReallocateHelper
{
    void* __thiscall Reallocate(void* p, unsigned int size);
};
struct FUN_00cb9cc0_class
{
    void* __thiscall ReallocateArray(void* p, unsigned int count);
};
void __stdcall BSSimpleArray__ConstructItems_4(int* paiValues, unsigned int n);
struct FUN_00cba000_class
{
    int m_vtbl;
    void* m_data;
    int m_8;
    int m_iThirdValue;
    ~FUN_00cba000_class();
};
extern void(__stdcall* DAT_010c8d1c)(void*);
void __cdecl bhkRagdollTemplateData_Destructor();
struct bhkRagdollTemplateData_View6 // src: XBOX_RETAIL_PDB 0x82990bd0 (old: FUN_00cba6d0_class)
{
    bhkRagdollTemplateData_View6* __thiscall ScalarDeletingDestructor(int flags);
};
extern float g_fCA0CD0StepTime;
extern float BSPrecisionTimer_fFrequencyMS; // src: XBOX_RETAIL_PDB 0x83034980 (old: DAT_011ac39c)
__int64 CA0CD0GetPerformanceCounter();
class hkaDetectRagdollPenetration_View // src: XBOX_RETAIL_PDB 0x82a06040 (confidence: medium) (old: CA0CD0World)
{
  public:
    void Reset();
};
struct CA0CD0Entry
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    hkaDetectRagdollPenetration_View* m_pkWorld;
    int unk14;
    int unk18;
    int unk1C;
    bool m_bValueAt0C;
};
class bhkRagdollPenetrationUtil_View // src: XBOX_DEBUG_PDB 0x8332e530 (old: CA0CD0Manager)
{
  public:
    int unk00;
    int unk04;
    CA0CD0Entry** m_ppkEntries;
    unsigned int m_uiCount;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    __int64 m_i64StartTime;
    __int64 m_i64Duration;

    void bhkRagdollPenetrationUtil_ResetSystems();
};
extern int DAT_010c7310;
extern void(__stdcall* DAT_010c7318)(void*);
extern MemoryManager _g_memoryManager;
struct FUN_00ca0d70_Class
{
    int m_vtbl;
    void* m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    void* __thiscall BSSimpleArray_ScalarDeletingDestructor_126(unsigned char flag);
};
struct SubObject04
{
    virtual ~SubObject04();
    virtual void Slot1();
    virtual void Free(void* apPtr);
    int unk04;
    int unk08;
    int unk0c;

    SubObject04();
};
struct Flag18
{
    unsigned char m_v;
    Flag18()
    {
        m_v = 0;
    }
    ~Flag18();
};
SubObject04::SubObject04()
{
    unk04 = 0;
    unk08 = 0;
    unk0c = 0;
}
struct GuardBase04
{
    GuardBase04()
    {}
    ~GuardBase04();
};
struct bhkRagdollPenetrationUtil_View2 : GuardBase04 // src: EXE 0x010c7324 (old: FUN_00ca0dc0_cls)
{
    virtual ~bhkRagdollPenetrationUtil_View2();
    SubObject04 m_sub04;
    int unk14;
    unsigned char m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;

    bhkRagdollPenetrationUtil_View2();
};
// BSSimpleArray-style container of pointer-sized elements.
struct CA1080_Shape
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual int GetType();
};
struct CA1080_Holder
{
    int unk00;
    int unk04;
    int unk08;
    CA1080_Shape* shape;
};
struct CA1080_Entry
{
    CA1080_Holder* holder;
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
};
struct CA1080_Node
{
    int unk00;
    int unk04;
    int unk08;
    void* m_0c;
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
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    CA1080_Entry* entries;
    unsigned short entryCount;
    unsigned short unkb2;
    CA1080_Holder** holders;
    int holderCount;
};
struct CA1080_NodeList
{
    CA1080_Node** data;
    int count;
    CA1080_Node* GetAt(int i) const
    {
        return data[i];
    }
};
struct CA1080_PtrArray
{
    virtual void v00();
    virtual void** Allocate(unsigned int count);
    virtual void v08();
    virtual void** Reallocate(void** data, unsigned int count);

    void** data;
    unsigned int size;
    unsigned int capacity;

    void Add(void* item)
    {
        if (size == capacity)
        {
            if (capacity == 0)
            {
                data = Allocate(4);
                capacity = 4;
            }
            else
            {
                unsigned int newCap = capacity > 0x400 ? capacity + 0x400 : capacity * 2;
                if (data)
                {
                    data = Reallocate(data, newCap);
                }
                else
                {
                    data = Allocate(newCap);
                    capacity = newCap;
                }
                capacity = newCap;
            }
        }
        size++;
        data[size - 1] = item;
    }
};
void __stdcall CollectMixedTypeNodes(CA1080_NodeList* list, CA1080_PtrArray* out);
extern int bhkBlendCollisionObject_ms_RTTI; // src: XBOX_RETAIL_PDB 0x830fe658 (old: DAT_01267e64)
extern int bhkRigidBody_ms_RTTI; // src: XBOX_RETAIL_PDB 0x830fe98c (old: DAT_012681c0)
extern int NiNode_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83105e80 (old: DAT_011f4428)
struct SceneLookupBase_cls
{
    void* Find(const void* key);
};
struct SceneHost_cls : SceneLookupBase_cls
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    SceneHost_cls* m_10;
};
struct SceneLeaf_cls : SceneLookupBase_cls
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
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual int v37();
};
struct SceneNode_cls : SceneLookupBase_cls
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    SceneHost_cls* m_1c;
    unsigned int unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk3C;
    unsigned int unk40, unk44, unk48, unk4C, unk50, unk54, unk58, unk5C;
    unsigned int unk60, unk64, unk68, unk6C, unk70, unk74, unk78, unk7C;
    unsigned int unk80, unk84, unk88, unk8C, unk90, unk94, unk98, unk9C;
    SceneNode_cls** m_a0;
    unsigned short unkA4;
    unsigned short m_a6;
};
struct SceneWalker_cls
{
    void TraverseSceneNode(SceneNode_cls* node, int a2, int a3);
    void CollectLeafObjects(SceneLeaf_cls* leaf, int a2, int a3);
};
struct FNVTaskElement
{
};
extern "C" void __fastcall nullsub_14(FNVTaskElement* element);
struct FNVTaskAllocator
{
    virtual void fn00();
    virtual void fn04();
    virtual void fn08();
    virtual void fn0c();
    virtual void Free(void* memory, unsigned int byteCount);
};
struct FNVTaskMemoryRouter
{
    void* unk00;
    void* unk04;
    void* unk08;
    void* unk0c;
    FNVTaskAllocator* allocator;
};
extern "C" FNVTaskMemoryRouter* __cdecl hkMemoryRouter_getInstance();
struct FNVTaskDynamicBuffer
{
    void* entries;
    int elementCount;
    unsigned int capacityAndFlags;
    void __thiscall Clear();
};
extern __declspec(thread) int g_iCA2020AllocTag;
struct CA2020AllocTagScope
{
    int m_iSaved;

    CA2020AllocTagScope(int aiAllocationTag)
    {
        m_iSaved = g_iCA2020AllocTag;
        g_iCA2020AllocTag = aiAllocationTag;
    }
    ~CA2020AllocTagScope()
    {
        g_iCA2020AllocTag = m_iSaved;
    }
};
class CA2020Object
{
  public:
    virtual ~CA2020Object();
};
class hkReferencedObject_View16 // src: XBOX_RETAIL_PDB 0x8295f080 (old: CA2020Referenced)
{
  public:
    void removeReference();
};
class CA2020Array
{
  public:
    ~CA2020Array();

    void* m_pData;
    int m_uiLogicalSize;
    int m_iCapacityAndFlags;
};
class bhkRagdollPenetrationUtil_ConstrainedSystem_View // src: XBOX_RETAIL_PDB 0x8297a9d8 (old: FUN_00ca2020_Holder)
{
  public:
    ~bhkRagdollPenetrationUtil_ConstrainedSystem_View();

    int unk00;
    hkReferencedObject_View16* m_pkShape;
    CA2020Object* m_pkFirst;
    CA2020Object* m_pkSecond;
    hkReferencedObject_View16* m_pkBody;
    CA2020Array m_kEntries;
};
struct NiRefObject_View9 // src: XBOX_DEBUG_PDB 0x825b2058 (old: FUN_00a5d3d0_class)
{
    void __thiscall NiRefObject_Destructor();
};
struct hkPackedNiTriStripsData_View2 : NiRefObject_View9 // src: XBOX_RETAIL_PDB 0x82972198 (old: FUN_00ca3570_class)
{
    void* m_vtbl;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    void* unk14;
    void* unk18;
    void* unk1c;
    void* unk20;
    void* unk24;

    void __thiscall hkPackedNiTriStripsData_Destructor();
};
extern "C" char hkPackedNiTriStripsData_vftable[]; // src: EXE 0x010c740c (old: DAT_010c740c)
extern MemoryManager _g_memoryManager;
struct Record
{
    int m_iValue;
    int m_iField04;
    int m_iField08;
};
struct Table
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    unsigned short unk10;
    unsigned short unk12;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int* m_pValues;
};
struct Owner
{
    int unk00[29];
    Table* m_pTable;

    int GetValueByIndex(unsigned int a1);
};
struct hkpShapeCollection_View2 // src: XBOX_DEBUG_PDB 0x83332390 (confidence: medium) (old: FUN_00ca3b10_cls)
{
    int m_iWordAt00;
    unsigned char m_iWordAt04;
    int m_8;

    bool hkpMeshShape_isWeldingEnabled();
};
void __cdecl _NiFree_2(void*);
struct PrimaryPart
{
    virtual ~PrimaryPart()
    {}
    unsigned int unknown_04, unknown_08, unknown_0c;
};
struct SecondaryPart
{
    virtual ~SecondaryPart()
    {}
    unsigned int unknown_14;
    unsigned int unknown_18;
    unsigned int unknown_1c;
    unsigned int unknown_20;
    unsigned int unknown_24;
    unsigned int unknown_28;
    unsigned int unknown_2c;
    unsigned int unknown_30;
    unsigned int unknown_34;
    unsigned int unknown_38;
    unsigned int unknown_3c;
    unsigned int unknown_40;
    unsigned int unknown_44;
    unsigned int unknown_48;
    unsigned int unknown_4c;
    unsigned int unknown_50;
    unsigned int unknown_54;
    unsigned int unknown_58;
    unsigned int unknown_5c;
    unsigned int unknown_60;
    unsigned int unknown_64;
    unsigned int unknown_68;
    unsigned int unknown_6c;
    unsigned int unknown_70;
    unsigned int unknown_74;
    unsigned int unknown_78;
    unsigned int unknown_7c;
    unsigned int unknown_80;
    unsigned int unknown_84;
    unsigned int unknown_88;
    unsigned int unknown_8c;
    unsigned int unknown_90;
};
struct CombinedBase : PrimaryPart, SecondaryPart
{
    virtual ~CombinedBase()
    {}
};
struct ResourceMember
{
    virtual ~ResourceMember()
    {
        _NiFree_2(data);
    }
    void* data;
};
struct hkNiTriStripsShape_View : CombinedBase // src: XBOX_DEBUG_PDB 0x833325c8 (old: FUN_00ca4490)
{
    ResourceMember resource;
    virtual ~hkNiTriStripsShape_View();
};
struct FUN_00ca4780_tableEntry
{
    unsigned int m_iIndex;
    void* m_pIntegerData;
};
struct hkNiTriStripsShape_View2 // src: XBOX_DEBUG_PDB 0x83333268 (old: FUN_00ca4780_cls)
{
    int unk00;
    int unk01;
    int unk02;
    int unk03;
    int unk04;
    int unk05;
    int unk06;
    int unk07;
    int unk08;
    int unk09;
    int unk10;
    int unk11;
    int unk12;
    int unk13;
    int unk14;
    int unk15;
    int unk16;
    int unk17;
    int unk18;
    int unk19;
    int unk20;
    int unk21;
    int unk22;
    int unk23;
    int unk24;
    int unk25;
    int unk26;
    int unk27;
    int unk28;
    int unk29;
    int unk30;
    int unk31;
    int unk32;
    int unk33;
    FUN_00ca4780_tableEntry* m_pTable;
    void* hkNiTriStripsShape_getCollisionFilterInfo(unsigned int aKey);
};
struct S_00ca49a0_Obj
{
    long m_refs;
    virtual void vfn0();
    virtual void DeleteThis();
    void IncRefCount()
    {
        InterlockedIncrement(&m_refs);
    }
    void DecRefCount()
    {
        if (!InterlockedDecrement(&m_refs))
            DeleteThis();
    }
};
struct S_00ca49a0_Ptr
{
    S_00ca49a0_Obj* m_p;
    S_00ca49a0_Ptr(S_00ca49a0_Obj* p = 0)
    {
        m_p = p;
        if (m_p)
            m_p->IncRefCount();
    }
    S_00ca49a0_Ptr(const S_00ca49a0_Ptr& o)
    {
        m_p = o.m_p;
        if (m_p)
            m_p->IncRefCount();
    }
    ~S_00ca49a0_Ptr()
    {
        if (m_p)
            m_p->DecRefCount();
    }
    S_00ca49a0_Ptr& operator=(const S_00ca49a0_Ptr& o)
    {
        if (m_p != o.m_p)
        {
            if (m_p)
                m_p->DecRefCount();
            m_p = o.m_p;
            if (m_p)
                m_p->IncRefCount();
        }
        return *this;
    }
};
struct S_00ca49a0_Elem
{
    S_00ca49a0_Ptr obj;
    int unk04;
    S_00ca49a0_Elem(int v = 0) : obj(0)
    {
        unk04 = v;
    }
    bool operator==(const S_00ca49a0_Elem& o) const
    {
        return obj.m_p == o.obj.m_p && unk04 == o.unk04;
    }
    bool operator!=(const S_00ca49a0_Elem& o) const
    {
        return !(*this == o);
    }
};
struct NiTLargeArray_View15 // src: XBOX_RETAIL_PDB 0x82971ba8 (old: S_00ca49a0_Array)
{
    int unk00;
    S_00ca49a0_Elem* m_pBase;
    int unk08;
    unsigned int m_uiESize;
    unsigned int m_uiCount;
    void NiTLargeArray_hkNiTriStripsData_NiTMallocInterface_hkNiTriStripsData_SetAt(unsigned int uiIndex, const S_00ca49a0_Elem& element);
};
struct HandlePage
{
    int m_00;
    int m_04;
    int m_08;
    int m_0C;
    int m_10;
    int m_14;
    int m_18;
    int m_1C;
    int m_20;
    int m_24;
    int m_28;
    int m_2C;
    int m_30;
    int m_34;
    int m_38;
    int m_3C;
    unsigned short m_40;
};
struct HandleSlot
{
    HandlePage* m_pHandlePage;
    int m_04;
};
struct HandleOwner
{
    bool __thiscall IsDegenerate(unsigned int handle);
};
class HandleManager
{
  public:
    int m_00;
    int m_04;
    int m_08;
    int m_0C;
    int m_10;
    int m_14;
    int m_18;
    int m_1C;
    int m_20;
    int m_24;
    int m_28;
    int m_2C;
    int m_30;
    int m_34;
    int m_38;
    int m_3C;
    int m_40;
    int m_44;
    int m_48;
    int m_4C;
    int m_50;
    int m_54;
    int m_58;
    int m_5C;
    int m_60;
    int m_64;
    int m_68;
    int m_6C;
    int m_70;
    int m_74;
    int m_78;
    int m_7C;
    int m_80;
    int m_84;
    HandleSlot* m_88;
    int m_8C;
    int m_90;

    int __thiscall hkNiTriStripsShape_getNextKey(int aOldKey);
};
struct RefEntryObject
{
    virtual void Unknown();
    virtual void Release();
    long referenceCount;
    void IncRefCount()
    {
        InterlockedIncrement(&referenceCount);
    }
    void DecRefCount()
    {
        if (InterlockedDecrement(&referenceCount) == 0)
            Release();
    }
};
struct RecordEntry
{
    NiPointer<RefEntryObject> object;
    unsigned int value;
    RecordEntry() : object(), value(0)
    {}
};
struct RecordArray
{
    void* vtable;
    RecordEntry* records;
    unsigned int capacity;
    unsigned int count;
    unsigned int elementSize;
    void ClearRecords();
};
class FUN_00ca4d20_cls;
class FNVSub3Blob
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
};
class FNVSub4
{
  public:
    void Attach(void* p);
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
};
class FNVEntry
{
  public:
    unsigned int unk00;
    unsigned int unk04;
};
class FNVSub2
{
  public:
    void Reset();
    void Grow(void* uiMaxSize);
    void Store(unsigned int uiIndex, FNVEntry* element);
    unsigned int unk00;
    unsigned int unk04;
    unsigned int m_08;
    unsigned int m_0c;
    unsigned int unk10;
    void* m_14;
};
class FNVArg
{
  public:
    unsigned int unk00;
    float m_04;
    FNVSub2 m_08;
    FNVSub4 m_20;
};
class FUN_00ca4d20_cls
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2C;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3C;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4C;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5C;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6C;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7C;
    FNVSub3Blob m_80;
    float m_90;
    unsigned int unk94;
    FNVEntry* m_98;
    unsigned int unk9c;
    int m_a0;
    void CopyEntriesToArg(FNVArg* a1);
};
struct S_00ca4e10_T
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
};
struct S_00ca4e10_Out
{
    int unk00;
    void* unk04;
};
struct S_00ca4e10_Obj
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual char* v10();
};
struct bhkBvTreeShape_View5 // src: XBOX_RETAIL_PDB 0x829732b8 (old: S_00ca4e10_Cls)
{
    int unk00;
    int unk04;
    S_00ca4e10_Obj* unk08;
    void bhkShape_CopyCinfo(S_00ca4e10_Out* arInfo);
    char* bhkBvTreeShape_CopyCinfo(S_00ca4e10_Out* arInfo);
};
extern int DAT_012682d8;
struct bhkShapeCollection_View // src: EXE 0x010c44e4 (old: FUN_00cd2de0)
{
    virtual ~bhkShapeCollection_View();
};
struct bhkPackedNiTriStripsShape_View : bhkShapeCollection_View // src: EXE 0x010c761c (old: FUN_00ca5290)
{
    virtual ~bhkPackedNiTriStripsShape_View();
    void bhkSerializable_Kill();
};
extern int bhkPackedNiTriStripsShape_ms_RTTI; // src: XBOX_RETAIL_PDB 0x830fea70 (old: DAT_012682dc)
int* __cdecl bhkPackedNiTriStripsShape_GetRTTI();
struct MatchData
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
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int value84;
};
struct MatchObject
{
    int unk00;
    int unk04;
    MatchData* data;
    bool __thiscall bhkShape_IsEqual(MatchObject* apObject);
    bool __thiscall Equals(MatchObject* rhs);
};
struct S_00ca59d0_Out;
struct S_00ca59d0_Bin
{
    int unk00;
    unsigned int unk04;
    unsigned int(__cdecl* unk08)(S_00ca59d0_Bin*, void*, unsigned int, unsigned int*, unsigned int);
    unsigned int(__cdecl* unk0C)(S_00ca59d0_Bin*, const void*, unsigned int, unsigned int*, unsigned int);
    void Write(const void* buf, unsigned int bytes, unsigned int* compSize, unsigned int n)
    {
        unk04 += unk0C(this, buf, bytes, compSize, n);
    }
};
template <class T> inline void S_00ca59d0_Save(S_00ca59d0_Bin& bin, const T* p, unsigned int n)
{
    unsigned int uiSize = sizeof(T);
    bin.Write(p, n * sizeof(T), &uiSize, 1);
}
struct S_00ca59d0_Stream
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
    virtual void v12(int link);
    int unk4;
    int unk8;
    int unkC;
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
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    int unkC4;
    int unkC8;
    int unkCC;
    int unkD0;
    int unkD4;
    int unkD8;
    int unkDC;
    int unkE0;
    int unkE4;
    int unkE8;
    int unkEC;
    int unkF0;
    int unkF4;
    int unkF8;
    int unkFC;
    int unk100;
    int unk104;
    int unk108;
    int unk10C;
    int unk110;
    int unk114;
    int unk118;
    int unk11C;
    int unk120;
    int unk124;
    int unk128;
    int unk12C;
    int unk130;
    int unk134;
    int unk138;
    int unk13C;
    int unk140;
    int unk144;
    int unk148;
    int unk14C;
    int unk150;
    int unk154;
    int unk158;
    int unk15C;
    int unk160;
    int unk164;
    int unk168;
    int unk16C;
    int unk170;
    int unk174;
    int unk178;
    int unk17C;
    int unk180;
    int unk184;
    int unk188;
    int unk18C;
    int unk190;
    int unk194;
    int unk198;
    int unk19C;
    int unk1A0;
    int unk1A4;
    int unk1A8;
    int unk1AC;
    int unk1B0;
    int unk1B4;
    int unk1B8;
    int unk1BC;
    int unk1C0;
    int unk1C4;
    int unk1C8;
    int unk1CC;
    int unk1D0;
    int unk1D4;
    int unk1D8;
    int unk1DC;
    int unk1E0;
    int unk1E4;
    int unk1E8;
    int unk1EC;
    int unk1F0;
    int unk1F4;
    int unk1F8;
    int unk1FC;
    int unk200;
    int unk204;
    int unk208;
    int unk20C;
    int unk210;
    int unk214;
    int unk218;
    int unk21C;
    int unk220;
    int unk224;
    int unk228;
    int unk22C;
    int unk230;
    int unk234;
    int unk238;
    int unk23C;
    int unk240;
    int unk244;
    int unk248;
    int unk24C;
    S_00ca59d0_Bin* unk250;
};
struct S_00ca59d0_Vec4
{
    float unk0;
    float unk4;
    float unk8;
    float unkC;
};
struct S_00ca59d0_Member
{
    int unk0;
    int unk4;
    int unk8;
    int unkC;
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
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    S_00ca59d0_Vec4 unk90;
    float unkA0;
};
struct bhkPackedNiTriStripsShape_View3 // src: XBOX_RETAIL_PDB 0x829742b8 (old: S_00ca59d0_Self)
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
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41(int out);
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45(int* out);
    int unk04;
    S_00ca59d0_Member* unk08;
    void bhkShape_SaveBinary(S_00ca59d0_Stream* arStream);
    void bhkPackedNiTriStripsShape_SaveBinary(S_00ca59d0_Stream* arStream);
};
struct TlsBlock_t
{
    int unk000;
    int unk004;
    int unk008;
    int unk00C;
    int unk010;
    int unk014;
    int unk018;
    int unk01C;
    int unk020;
    int unk024;
    int unk028;
    int unk02C;
    int unk030;
    int unk034;
    int unk038;
    int unk03C;
    int unk040;
    int unk044;
    int unk048;
    int unk04C;
    int unk050;
    int unk054;
    int unk058;
    int unk05C;
    int unk060;
    int unk064;
    int unk068;
    int unk06C;
    int unk070;
    int unk074;
    int unk078;
    int unk07C;
    int unk080;
    int unk084;
    int unk088;
    int unk08C;
    int unk090;
    int unk094;
    int unk098;
    int unk09C;
    int unk0A0;
    int unk0A4;
    int unk0A8;
    int unk0AC;
    int unk0B0;
    int unk0B4;
    int unk0B8;
    int unk0BC;
    int unk0C0;
    int unk0C4;
    int unk0C8;
    int unk0CC;
    int unk0D0;
    int unk0D4;
    int unk0D8;
    int unk0DC;
    int unk0E0;
    int unk0E4;
    int unk0E8;
    int unk0EC;
    int unk0F0;
    int unk0F4;
    int unk0F8;
    int unk0FC;
    int unk100;
    int unk104;
    int unk108;
    int unk10C;
    int unk110;
    int unk114;
    int unk118;
    int unk11C;
    int unk120;
    int unk124;
    int unk128;
    int unk12C;
    int unk130;
    int unk134;
    int unk138;
    int unk13C;
    int unk140;
    int unk144;
    int unk148;
    int unk14C;
    int unk150;
    int unk154;
    int unk158;
    int unk15C;
    int unk160;
    int unk164;
    int unk168;
    int unk16C;
    int unk170;
    int unk174;
    int unk178;
    int unk17C;
    int unk180;
    int unk184;
    int unk188;
    int unk18C;
    int unk190;
    int unk194;
    int unk198;
    int unk19C;
    int unk1A0;
    int unk1A4;
    int unk1A8;
    int unk1AC;
    int unk1B0;
    int unk1B4;
    int unk1B8;
    int unk1BC;
    int unk1C0;
    int unk1C4;
    int unk1C8;
    int unk1CC;
    int unk1D0;
    int unk1D4;
    int unk1D8;
    int unk1DC;
    int unk1E0;
    int unk1E4;
    int unk1E8;
    int unk1EC;
    int unk1F0;
    int unk1F4;
    int unk1F8;
    int unk1FC;
    int unk200;
    int unk204;
    int unk208;
    int unk20C;
    int unk210;
    int unk214;
    int unk218;
    int unk21C;
    int unk220;
    int unk224;
    int unk228;
    int unk22C;
    int unk230;
    int unk234;
    int unk238;
    int unk23C;
    int unk240;
    int unk244;
    int unk248;
    int unk24C;
    int unk250;
    int unk254;
    int unk258;
    int unk25C;
    int unk260;
    int unk264;
    int unk268;
    int unk26C;
    int unk270;
    int unk274;
    int unk278;
    int unk27C;
    int unk280;
    int unk284;
    int unk288;
    int unk28C;
    int unk290;
    int unk294;
    int unk298;
    int unk29C;
    int unk2A0;
    int unk2A4;
    int unk2A8;
    int unk2AC;
    int unk2B0;
    int m_2b4;
};
extern __declspec(thread) TlsBlock_t g_tlsBlock;
struct TlsGuard_t
{
    int m_saved;

    TlsGuard_t()
    {
        m_saved = g_tlsBlock.m_2b4;
        g_tlsBlock.m_2b4 = 0x10;
    }

    ~TlsGuard_t()
    {
        g_tlsBlock.m_2b4 = m_saved;
    }
};
struct Owned_t
{
    void Destroy();
};
struct PoolFree_t
{
    void Free(void* apMem);
};
extern PoolFree_t DAT_011f6238;
struct bhkPackedNiTriStripsShape_View5 // src: XBOX_DEBUG_PDB 0x83334f28 (old: FUN_00ca5a80_cls)
{
    int unk00;
    int unk04;
    int unk08;
    Owned_t* m_0c;

    void ReleaseOwned(bool flag);
};
// FUN_00ca6600 : a one-line function - getter
extern int bhkNiTriStripsShape_ms_RTTI_View; // src: XBOX_RETAIL_PDB 0x830fea7c (old: g_target_00ca6600)
void* bhkNiTriStripsShape_GetRTTI();
extern int DAT_012680f8;
extern int DAT_012686d0;
extern int g_fnvDecompCounter;
void* __cdecl Object_DispatchCommandFour(unsigned int size);
struct OwnerBase
{
    OwnerBase();
    virtual void unkB0();
    ~OwnerBase();
    unsigned int m_04;
    unsigned int m_08;

    static void* operator new(unsigned int size) throw()
    {
        return Object_DispatchCommandFour(size);
    }
};
struct ChainA_cls : public OwnerBase
{
    virtual void unkA0();
    unsigned int m_0c;
    unsigned int m_10;
    ChainA_cls()
    {
        m_0c = 0;
        m_10 = 0;
        DAT_012680f8 += 1;
    }
};
struct ChainB_cls : public ChainA_cls
{
    virtual void unkB1();
    ChainB_cls()
    {
        DAT_012686d0 += 1;
    }
};
struct SpawnedObject : public ChainB_cls
{
    virtual void unkD2();
    SpawnedObject()
    {
        g_fnvDecompCounter += 1;
    }
};
SpawnedObject* bhkNiTriStripsShape_CreateObject();
struct ArgB
{
    unsigned int unk00, unk04, unk08, unk0c;
    float f10;
};
struct ca6720Target
{
    unsigned int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    float f20, f24, f28, f2c;
};
struct S_00ca6810_Callable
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
    virtual void slot54(int arg);
};
struct S_00ca6810_Entry
{
    S_00ca6810_Callable* callable;
    int unk04;
};
struct S_00ca6810_Inner
{
    void* unk00;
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
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    S_00ca6810_Entry* unk98;
    int unk9c;
    int unkA0;
};
extern S_00ca6810_Callable* DAT_012682f0;
struct S_00ca6810_Class
{
    void* unk00;
    int unk04;
    S_00ca6810_Inner* unk08;

    void __thiscall BSPackedAdditionalGeometryData_RegisterStreamables(int arg);
    void __thiscall bhkNiTriStripsShape_RegisterStreamables(int arStream);
};
struct S_00ca6880_Node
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
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
};
struct bhkShape_View8 // src: XBOX_RETAIL_PDB 0x82956788 (old: S_00ca6880_Class)
{
    int unk00;
    int unk04;
    S_00ca6880_Node* unk08;
    char __thiscall bhkShape_IsEqual(bhkShape_View8* apObject);
    char __thiscall IsEquivalent(bhkShape_View8* arg);
};
static inline int Val(bhkShape_View8* o)
{
    if (o && o->unk08)
        return o->unk08->unka0;
    return 0;
}
extern __declspec(thread) int g_threadAllocationContext;
void __cdecl bhkSerializable_CloneCritLock();
void __cdecl bhkSerializable_CloneCritUnlock();
extern int bhkNiTriStripsShape_vftable; // src: EXE 0x010c771c (old: DAT_010c771c)
extern int g_fnvDecompCounter;
struct AllocationContextGuard
{
    int previous;
    AllocationContextGuard()
    {
        previous = g_threadAllocationContext;
        g_threadAllocationContext = 16;
    }
    ~AllocationContextGuard()
    {
        g_threadAllocationContext = previous;
    }
};
struct FNVShape : S_00cb79d0_Base
{
    FNVShape()
    {
        m_vptr = &bhkShape_vftable;
        m_iThirdValue = 0;
        m_10 = 0;
        ++DAT_012680f8;
        m_vptr = &bhkShapeCollection_vftable;
        ++DAT_012686d0;
        m_vptr = &bhkNiTriStripsShape_vftable;
        ++g_fnvDecompCounter;
    }
};
struct FNVShapeHost
{
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual void Slot2c() = 0;
    virtual void Slot30() = 0;
    virtual void Slot34() = 0;
    virtual void Slot38() = 0;
    virtual void Slot3c() = 0;
    virtual void Slot40() = 0;
    virtual void Slot44() = 0;
    virtual void Slot48() = 0;
    virtual void Slot4c() = 0;
    virtual void Slot50() = 0;
    virtual void Slot54() = 0;
    virtual void Slot58() = 0;
    virtual void Slot5c() = 0;
    virtual void Slot60() = 0;
    virtual void Slot64() = 0;
    virtual void Slot68() = 0;
    virtual void Slot6c() = 0;
    virtual void Slot70() = 0;
    virtual void Slot74() = 0;
    virtual void Slot78() = 0;
    virtual void Slot7c() = 0;
    virtual void Slot80() = 0;
    virtual void Slot84() = 0;
    virtual void Slot88() = 0;
    virtual void Slot8c() = 0;
    virtual void Slot90() = 0;
    virtual void Slot94() = 0;
    virtual void Slot98() = 0;
    virtual void Slot9c() = 0;
    virtual void Slota0() = 0;
    virtual void Slota4() = 0;
    virtual void Slota8() = 0;
    virtual void Slotac() = 0;
    virtual void Slotb0() = 0;
    virtual void Slotb4() = 0;
    virtual void Slotb8() = 0;
    virtual void Slotbc() = 0;
    virtual void Slotc0() = 0;
    virtual void AssignShape(FNVShape* shape, int flags) = 0;
    FNVShape* CreateShape(int flags);
};
struct S_00ca7310_Arr
{
    int* m_data;
    int m_iElementCount;
    unsigned int m_pRayCursor;
    S_00ca7310_Arr() : m_data(0), m_iElementCount(0), m_pRayCursor(0x80000000)
    {}
};
struct S_00ca7310_Root
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    S_00ca7310_Root()
    {
        unk00 = 0;
    }
};
struct S_00ca7310_Vec
{
    float unk10;
    float unk14;
    float unk18;
    float unk1C;
    S_00ca7310_Vec()
    {
        unk10 = 0.0f;
        unk14 = 0.0f;
        unk18 = 0.0f;
        unk1C = 0.0f;
    }
};
struct hkpMeshShapeCinfo : S_00ca7310_Root // src: XBOX_RETAIL_PDB 0x829758c8 (old: FUN_00ca7310)
{
    S_00ca7310_Vec vec;
    int unk20;
    S_00ca7310_Arr unk24;
    S_00ca7310_Arr unk30;
    S_00ca7310_Arr unk3C;
    S_00ca7310_Arr unk48;
    S_00ca7310_Arr unk54;
    S_00ca7310_Arr unk60;
    S_00ca7310_Arr unk6C;
    S_00ca7310_Arr unk78;
    S_00ca7310_Arr unk84;
    S_00ca7310_Arr unk90;
    S_00ca7310_Arr unk9C;
    S_00ca7310_Arr unkA8;
    hkpMeshShapeCinfo();
};
struct MotionByte
{
    void FindFloatTableIndex(const float*);
};
struct MotionInstance
{
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void SetMass(float);
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void SetInertia(const float*);
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void SetGridPosition(const void*);
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2C;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3C;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4C;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5C;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6C;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7C;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8C;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9C;
    unsigned int unkA0;
    unsigned int unkA4;
    unsigned int unkA8;
    unsigned int unkAC;
    unsigned int unkB0;
    unsigned int unkB4;
    unsigned int unkB8;
    MotionByte linearDamping;
    MotionByte angularDamping;
};
struct MotionStorage
{
    MotionInstance* hkpSphereMotion_Constructor(const void*, const void*);
    MotionInstance* hkpBoxMotion_Constructor(const void*, const void*);
    MotionInstance* hkpThinBoxMotion_Constructor(const void*, const void*);
    MotionInstance* hkpKeyframedRigidMotion_Constructor(const void*, const void*);
    MotionInstance* hkpCharacterMotion_Constructor(const void*, const void*);
    MotionInstance* hkpFixedRigidMotion_ctor(const void*, const void*);
};
float NiMin(float, float);
float NiMax(float, float);
void hkpRigidBody_createDynamicRigidMotion(int motionType, const void* position, const void* rotation, float mass, const float* inertiaLocal,
                  const void* centreOfMassLocal, float maxLinearVelocity, float maxAngularVelocity, MotionStorage* motionBufferOut);
struct Ctx
{
    void* pThis;
    int a1;
    char a2;
};
struct Obj
{
    virtual void v0();
    virtual void v1(Ctx*);
};
struct C
{
    char pad[0x8c];
    Obj** m8c;
    int m90;
    void hkpPhantom_fireCollidableRemoved(int collidable, char collidableWasAdded);
};
extern int DAT_0126830c;
class bhkConstraint_View24 // src: XBOX_RETAIL_PDB 0x82994310 (old: FUN_00ca9860_base)
{
  public:
    virtual ~bhkConstraint_View24();
};
class bhkMalleableConstraint_View : public bhkConstraint_View24 // src: EXE 0x010c81ac (old: FUN_00ca9860_cls)
{
  public:
    virtual ~bhkMalleableConstraint_View();
    void bhkSerializable_Kill();
};
extern int bhkMalleableConstraint_ms_RTTI; // src: XBOX_RETAIL_PDB 0x830feac8 (old: DAT_01268310)
int __cdecl Runtime_EvaluateValue_00ca9910();
struct S_00ca9940_Child
{
    virtual void vfn_00();
    virtual void vfn_04();
    virtual void vfn_08();
    virtual void vfn_0C();
    virtual void vfn_10();
    virtual void vfn_14();
    virtual void vfn_18();
    virtual void vfn_1C();
    virtual unsigned int vfn_20();
};
struct S_00ca9940_Obj
{
    int unk00;
    int unk04;
    int unk08;
    S_00ca9940_Child* m_pChildObject;
};
void __cdecl hkBallAndSocketConstraintCinfo_ApplyScale(float afScale, S_00ca9940_Child* apInfo);
void __cdecl hkHingeConstraintCinfo_ApplyScale(float f, S_00ca9940_Child* c);
void __cdecl hkMalleableConstraintCinfo_ApplyScale(float afScale, S_00ca9940_Obj* apInfo);
struct hkpMalleableConstraintData_View3;
struct State
{
    unsigned int value;
    State() : value(0)
    {}
};
struct BaseOwner
{
    virtual void Act();
    unsigned short unk04;
    unsigned short unk06;
    State unk08;
    BaseOwner() : unk06(1), unk08()
    {}
};
struct InternalPart
{
    unsigned short mode;
    unsigned short unk12;
    unsigned int unk14;
    unsigned int unk18;
    InternalPart() : mode(1)
    {}
    ~InternalPart();
};
void __fastcall hkpBridgeConstraintAtom_init(InternalPart* part, unsigned int command, hkpMalleableConstraintData_View3* parent);
struct hkpMalleableConstraintData_View3 : BaseOwner // src: EXE 0x010c82a4 (old: FUN_00ca9aa0)
{
    virtual void Act();
    unsigned int unk0c;
    InternalPart part;
    float value;
    hkpMalleableConstraintData_View3();
};
class BCA9D50BinaryStream
{
  public:
    void* m_ppVirtualMethodTable;
    unsigned int m_uiStreamFlags;
    unsigned int(__cdecl* m_pfnRead)(BCA9D50BinaryStream*, void*, unsigned int, unsigned int*, unsigned int);
    unsigned int(__cdecl* m_pfnWrite)(BCA9D50BinaryStream*, const void*, unsigned int, unsigned int*, unsigned int);

    unsigned int BinaryWrite(const void* pvBuffer, unsigned int uiTotalBytes, unsigned int* puiComponentSizes,
                             unsigned int uiNumComponents)
    {
        unsigned int uiBytesWritten = m_pfnWrite(this, pvBuffer, uiTotalBytes, puiComponentSizes, uiNumComponents);
        m_uiStreamFlags += uiBytesWritten;
        return uiBytesWritten;
    }

    unsigned int BinaryRead(void* pvBuffer, unsigned int uiTotalBytes, unsigned int* puiComponentSizes,
                            unsigned int uiNumComponents)
    {
        unsigned int uiBytesRead = m_pfnRead(this, pvBuffer, uiTotalBytes, puiComponentSizes, uiNumComponents);
        m_uiStreamFlags += uiBytesRead;
        return uiBytesRead;
    }
};
class BCA9D50Stream
{
  public:
    int unk000;
    int unk004;
    int unk008;
    int unk00C;
    int unk010;
    int unk014;
    int unk018;
    int unk01C;
    int unk020;
    int unk024;
    int unk028;
    int unk02C;
    int unk030;
    int unk034;
    int unk038;
    int unk03C;
    int unk040;
    int unk044;
    int unk048;
    int unk04C;
    int unk050;
    int unk054;
    int unk058;
    int unk05C;
    int unk060;
    int unk064;
    int unk068;
    int unk06C;
    int unk070;
    int unk074;
    int unk078;
    int unk07C;
    int unk080;
    int unk084;
    int unk088;
    int unk08C;
    int unk090;
    int unk094;
    int unk098;
    int unk09C;
    int unk0A0;
    int unk0A4;
    int unk0A8;
    int unk0AC;
    int unk0B0;
    int unk0B4;
    int unk0B8;
    int unk0BC;
    int unk0C0;
    int unk0C4;
    int unk0C8;
    int unk0CC;
    int unk0D0;
    int unk0D4;
    unsigned int m_uiFileVersion;
    int unk0DC;
    int unk0E0;
    int unk0E4;
    int unk0E8;
    int unk0EC;
    int unk0F0;
    int unk0F4;
    int unk0F8;
    int unk0FC;
    int unk100;
    int unk104;
    int unk108;
    int unk10C;
    int unk110;
    int unk114;
    int unk118;
    int unk11C;
    int unk120;
    int unk124;
    int unk128;
    int unk12C;
    int unk130;
    int unk134;
    int unk138;
    int unk13C;
    int unk140;
    int unk144;
    int unk148;
    int unk14C;
    int unk150;
    int unk154;
    int unk158;
    int unk15C;
    int unk160;
    int unk164;
    int unk168;
    int unk16C;
    int unk170;
    int unk174;
    int unk178;
    int unk17C;
    int unk180;
    int unk184;
    int unk188;
    int unk18C;
    int unk190;
    int unk194;
    int unk198;
    int unk19C;
    int unk1A0;
    int unk1A4;
    int unk1A8;
    int unk1AC;
    int unk1B0;
    int unk1B4;
    int unk1B8;
    int unk1BC;
    int unk1C0;
    int unk1C4;
    int unk1C8;
    int unk1CC;
    int unk1D0;
    int unk1D4;
    int unk1D8;
    int unk1DC;
    int unk1E0;
    int unk1E4;
    int unk1E8;
    int unk1EC;
    int unk1F0;
    int unk1F4;
    int unk1F8;
    int unk1FC;
    int unk200;
    int unk204;
    int unk208;
    int unk20C;
    int unk210;
    int unk214;
    int unk218;
    int unk21C;
    int unk220;
    int unk224;
    int unk228;
    int unk22C;
    int unk230;
    int unk234;
    int unk238;
    int unk23C;
    int unk240;
    int unk244;
    int unk248;
    BCA9D50BinaryStream* m_pUnderlyingStream;
    BCA9D50BinaryStream* m_pBackingStream;
};
template <class T>
inline void BCA9D50BinaryStreamSave(BCA9D50BinaryStream& kOstr, const T* pValue, unsigned int uiNumEls = 1)
{
    unsigned int uiSize = sizeof(T);
    kOstr.BinaryWrite(pValue, uiNumEls * uiSize, &uiSize, 1);
}
template <class T> inline void BCA9D50SaveBinary(BCA9D50Stream& kStream, const T& value)
{
    BCA9D50BinaryStreamSave(*kStream.m_pBackingStream, &value);
}
class BCA9D50Object;
void __cdecl bhkConstraintManager_SaveBinary(BCA9D50Stream& arStream, BCA9D50Object* apData);
struct BCA9D50Data
{
    int unk00;
    int unk04;
    int unk08;
    BCA9D50Object* m_pPointer;
    int unk10;
    int unk14;
    int unk18;
    float m_fValue;
};
class hkConstraintCinfo_View6 // src: XBOX_RETAIL_PDB 0x82995050 (old: BCA9D50Base)
{
  public:
    void SaveBinary(BCA9D50Stream& arStream);
};
class hkMalleableConstraintCinfo_View2 : public hkConstraintCinfo_View6 // src: XBOX_RETAIL_PDB 0x8297c920 (old: BCA9D50Wrapper)
{
  public:
    int unk00;
    BCA9D50Data* m_pUserData;

    void hkMalleableConstraintCinfo_SaveBinary(BCA9D50Stream& arStream);
};
struct ahkpMalleableConstraintData_View // src: XBOX_RETAIL_PDB 0x8297c740 (old: FUN_00ca9b40_Obj)
{
    void __thiscall ahkpMalleableConstraintData_SetChild(int apData);
};
struct hkMalleableConstraintCinfo_View4 // src: XBOX_RETAIL_PDB 0x8297ca10 (old: FUN_00ca9e50_Obj)
{
    int unk00;
    ahkpMalleableConstraintData_View* unk04;

    void __thiscall SetWrappedConstraintData(int value);
};
extern int DAT_01268318;
class PolyBase
{
  public:
    virtual ~PolyBase();
};
class bhkLimitedHingeConstraint_View5 : public PolyBase // src: EXE 0x010c5ce4 (old: FUN_00caa140_cls)
{
  public:
    virtual ~bhkLimitedHingeConstraint_View5();
    void bhkSerializable_Kill();
};
void* __cdecl Object_DispatchCommandFour(unsigned int size);
struct SpawnedObject20_b9537
{
    char m00[0x14];
    SpawnedObject20_b9537();
    static void* operator new(unsigned int size)
    {
        return Object_DispatchCommandFour(size);
    }
};
SpawnedObject20_b9537* CreateSpawnedObject20();
unsigned int __cdecl PackBytesBigEndian(unsigned char a, unsigned char b, unsigned char c, unsigned char d);
struct hkpCharacterProxy_View15 // src: XBOX_RETAIL_PDB 0x8297f168 (old: FUN_00cac9a0_Obj)
{
    void __thiscall getCinfo(int value);
};
struct bhkCharacterProxy_View14 // src: XBOX_DEBUG_PDB 0x83344458 (old: FUN_00cabfd0_Obj)
{
    int unk00;
    int unk04;
    hkpCharacterProxy_View15* unk08;

    void __thiscall bhkCharacterProxy_GetCinfo(int value);
};
struct FUN_00cabff0_res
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
};
struct bhkCharacterProxy_View3 // src: XBOX_RETAIL_PDB 0x8297e848 (old: FUN_00cabff0_cls)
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
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual FUN_00cabff0_res* SlotB4(int* p);
    void bhkSerializable_LoadBinary(int arStream);
    void bhkCharacterProxy_LoadBinary(int arStream);
};
void __fastcall ReadLinkID(int a);
struct S_00cac0b0_Arg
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
    virtual void v0c(int value);
};
struct S_00cac0b0_Inner
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
};
struct hkpCharacterProxy_View31 // src: XBOX_RETAIL_PDB 0x8297f158 (old: S_00cac0b0_Obj)
{
    int unk00;
    int unk04;
    S_00cac0b0_Inner* unk08;
    S_00cac0b0_Inner* hkpCharacterProxy_getShapePhantom();
};
struct bhkCharacterProxy_View5 // src: XBOX_RETAIL_PDB 0x8297e988 (old: S_00cac0b0_cls)
{
    int unk00;
    int unk04;
    hkpCharacterProxy_View31* unk08;
    void bhkCharacterProxy_SaveBinary(S_00cac0b0_Arg* arStream);
    void SaveSerializeData(S_00cac0b0_Arg* arStream);
};
struct FUN_00cac110_Class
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
    virtual void NiGPUProgramCache_Clear();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void PrintInfo();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void bhkCharacterController_UnMarkWrite();
};
class ahkpCharacterProxy_View3 // src: XBOX_RETAIL_PDB 0x8297eb60 (confidence: medium) (old: CAC680World)
{
  public:
    void Update();
};
class CAC680Listener
{
  public:
    virtual void vfunc00();
    virtual void vfunc01();
    virtual void OnUpdate();

    int unk04;
};
class bhkCharacterProxy_View9 // src: XBOX_RETAIL_PDB 0x8297ef90 (old: CAC680Object)
{
  public:
    virtual void vfunc00();
    virtual void vfunc01();
    virtual void vfunc02();
    virtual void vfunc03();
    virtual void vfunc04();
    virtual void vfunc05();
    virtual void vfunc06();
    virtual void vfunc07();
    virtual void vfunc08();
    virtual void vfunc09();
    virtual void vfunc0A();
    virtual void vfunc0B();
    virtual void vfunc0C();
    virtual void vfunc0D();
    virtual void vfunc0E();
    virtual void vfunc0F();
    virtual void vfunc10();
    virtual void vfunc11();
    virtual void vfunc12();
    virtual void vfunc13();
    virtual void vfunc14();
    virtual void vfunc15();
    virtual void vfunc16();
    virtual void vfunc17();
    virtual void vfunc18();
    virtual void vfunc19();
    virtual void vfunc1A();
    virtual void vfunc1B();
    virtual void vfunc1C();
    virtual void vfunc1D();
    virtual void vfunc1E();
    virtual void vfunc1F();
    virtual void vfunc20();
    virtual void vfunc21();
    virtual void vfunc22();
    virtual void vfunc23();
    virtual void vfunc24();
    virtual void vfunc25();
    virtual void Toggle();

    int unk04;
    ahkpCharacterProxy_View3* m_pkWorld;
    int unk0C;
    CAC680Listener m_kListener;

    void bhkCharacterProxy_CleanUp();
};
// Rect-like record used by InitRect and its helper.
struct FUN_00cb0ed0_rect
{
    int m_fMinimumU;
    int m_fMinimumV;
    int m_fMaximumU;
    int m_fMaximumV;
    bool m_bValueAt0C;
};
void __cdecl hkMonitorStream_resize(FUN_00cb0ed0_rect* pRect, int aFlag);
void __cdecl InitRect(FUN_00cb0ed0_rect* pRect, int nLeft, int nSize);
static char CB1030ToLower(char c)
{
    if (c >= 'A' && c <= 'Z')
        return (char)(c - 'A' + 'a');
    return c;
}
// Exported elsewhere through a function pointer, which keeps the helper's cdecl stack arguments.
extern char(__cdecl* g_pfnCB1030ToLower)(char);
int __cdecl CompareCaseInsensitive(const char* pcA, const char* pcB, int n);
// FUN_00cb75d0 : default constructor of the object whose first member holds
// the class table pointer.  The constructor clears three trailing dword
// members, sets a byte flag to 1 and installs the table pointer last.
extern int bhkWaterListener_vftable; // src: EXE 0x010c88b8 (old: DAT_010c88b8)
struct FUN_00cb75d0_cls
{
    void* m_pVTable;
    int m_iValue04;
    unsigned char m_bValue08;
    int m_iValue0c;
    int m_iValue10;

    FUN_00cb75d0_cls();
};
static float DAT_010c8ae4 = 0.016f;
extern double DAT_010241b0;
struct bhkForceController_View // src: XBOX_RETAIL_PDB 0x8298f190 (old: S_00cb9770_Foo)
{
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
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
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual float V41(float value);

    int unk04;
    unsigned short unk08;
    int unk0c;
    int unk10;
    int unk14;
    float unk18;
    int unk1c;
    float unk20;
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
    float unk50;

    void __thiscall bhkForceController_ApplyForce();
    bool GetActive()
    {
        return ((this->unk08 >> 3) & 1) != 0;
    }
    void __thiscall UpdateActiveState(float* param);
};
extern int bhkConstraint_iCount; // src: XBOX_RETAIL_PDB 0x830febf0 (old: DAT_01268188)
extern int bhkConstraint_vftable; // src: EXE 0x0108febc (old: DAT_0108febc)
struct FUN_00c87c30
{
    void* vtable;
    int unk04;
    int unk08;
    FUN_00c87c30();
};
struct InitializedField
{
    int value;
    InitializedField() : value(0)
    {}
    ~InitializedField();
};
struct bhkConstraint_View8 : FUN_00c87c30 // src: XBOX_RETAIL_PDB 0x82994c00 (old: FUN_00cb99a0)
{
    InitializedField unk0c;
    bhkConstraint_View8(char* source);
    void SpawnAndAttach(char* arInfo);
};
extern int DAT_012680f8;
extern int DAT_01268274;
extern int DAT_01268250;
extern int bhkCapsuleShape_iCount; // src: XBOX_RETAIL_PDB 0x830feadc (old: DAT_01268324)
struct S_cb9a90_Base
{
    int unk04;
    int unk08;
    S_cb9a90_Base();
    virtual ~S_cb9a90_Base();
};
struct bhkShape_View25 : S_cb9a90_Base // src: EXE 0x01030bf4 (old: S_cb9a90_A)
{
    int unk0c;
    int unk10;
    bhkShape_View25()
    {
        unk0c = 0;
        unk10 = 0;
        DAT_012680f8++;
    }
};
struct bhkSphereRepShape_View10 : bhkShape_View25 // src: EXE 0x01030b0c (old: S_cb9a90_B)
{
    bhkSphereRepShape_View10()
    {
        DAT_01268274++;
    }
};
struct bhkConvexShape_View13 : bhkSphereRepShape_View10 // src: EXE 0x01030a24 (old: S_cb9a90_C)
{
    bhkConvexShape_View13()
    {
        DAT_01268250++;
    }
};
struct bhkCapsuleShape_View2 : bhkConvexShape_View13 // src: EXE 0x01066e2c (old: FUN_00cb9a90)
{
    void bhkCapsuleShape_Init(int a, int b, float c);
    bhkCapsuleShape_View2(int a, int b, float c);
    virtual ~bhkCapsuleShape_View2();
};
class NiRTTI_View3;
extern NiRTTI_View3 bhkBallAndSocketConstraint_ms_RTTI; // src: XBOX_RETAIL_PDB 0x830fed08 (old: g_0126864c)
NiRTTI_View3* __cdecl bhkBallAndSocketConstraint_GetRTTI();
struct CB9B80Header
{
    int unk00;
};
struct CB9B80BaseInfo
{
    int unk00;
};
struct CB9B80Info : CB9B80Header, CB9B80BaseInfo
{
};
class CB9B80RefObject
{
  public:
    CB9B80RefObject();
    virtual ~CB9B80RefObject();

    int unk04;
    int unk08;
};
class CB9B80SerializableObject : public CB9B80RefObject
{
  public:
    CB9B80SerializableObject() : m_pkWorld(0)
    {}

    void* m_pkWorld;
};
class bhkConstraint_View32 : public CB9B80SerializableObject // src: EXE 0x0108febc (old: CB9B80WorldObject)
{
  public:
    bhkConstraint_View32()
    {
        ++ms_uiCount;
    }
    virtual ~bhkConstraint_View32();

    static unsigned int ms_uiCount;
};
class bhkRagdollConstraint_View2 : public bhkConstraint_View32 // src: EXE 0x010c8bec (old: FUN_00cb9b80)
{
  public:
    bhkRagdollConstraint_View2(CB9B80Info* pkInfo);
    virtual ~bhkRagdollConstraint_View2();

    void Init(CB9B80BaseInfo* arInfo);

    static unsigned int ms_uiCount;
};
struct CpuOpaque;
extern CpuOpaque bhkRagdollConstraint_ms_RTTI; // src: XBOX_RETAIL_PDB 0x01268610 (old: DAT_01268610/g_01268610)
CpuOpaque* __cdecl Object_GetGlobalObjectAddress_00cb9c00();
class FUN_00cb9c70_item
{
  public:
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
    virtual void v21(int a1);
};
class bhkRagdollTemplate_View3 // src: XBOX_RETAIL_PDB 0x829901b8 (old: FUN_00cb9c70_cls)
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    FUN_00cb9c70_item** m_ppItems;
    unsigned int m_uiCount;
    bool Check(int a1);
    bool bhkRagdollTemplate_RegisterStreamables(int arStream);
};
struct RefCountedStandIn
{
    virtual void Unk0();
    virtual void DeleteThis();
    long m_uiRefCount;
};
struct ArgStandIn
{
    RefCountedStandIn* NiStream_GetObjectFromLinkID();
};
class bhkRagdollTemplate_View4 // src: XBOX_RETAIL_PDB 0x829904c0 (confidence: medium) (old: FUN_00cb9ee0_cls)
{
  public:
    void AssignRefCountedArray(ArgStandIn* arg);
    void NiExtraData_LinkObject(ArgStandIn* kStream);

    char unk00[0x10];
    RefCountedStandIn** m_10;
    unsigned int m_14;
};
class BCB9F60BinaryStream
{
  public:
    void* m_ppVirtualMethodTable;
    unsigned int m_uiStreamFlags;
    unsigned int(__cdecl* m_pfnRead)(BCB9F60BinaryStream*, void*, unsigned int, unsigned int*, unsigned int);
    unsigned int(__cdecl* m_pfnWrite)(BCB9F60BinaryStream*, const void*, unsigned int, unsigned int*, unsigned int);

    unsigned int BinaryWrite(const void* pvBuffer, unsigned int uiTotalBytes, unsigned int* puiComponentSizes,
                             unsigned int uiNumComponents)
    {
        unsigned int uiBytesWritten = m_pfnWrite(this, pvBuffer, uiTotalBytes, puiComponentSizes, uiNumComponents);
        m_uiStreamFlags += uiBytesWritten;
        return uiBytesWritten;
    }

    unsigned int BinaryRead(void* pvBuffer, unsigned int uiTotalBytes, unsigned int* puiComponentSizes,
                            unsigned int uiNumComponents)
    {
        unsigned int uiBytesRead = m_pfnRead(this, pvBuffer, uiTotalBytes, puiComponentSizes, uiNumComponents);
        m_uiStreamFlags += uiBytesRead;
        return uiBytesRead;
    }
};
class BCB9F60Stream
{
  public:
    virtual void VFunc00();
    virtual void VFunc04();
    virtual void VFunc08();
    virtual void VFunc0C();
    virtual void VFunc10();
    virtual void VFunc14();
    virtual void VFunc18();
    virtual void VFunc1C();
    virtual void VFunc20();
    virtual void VFunc24();
    virtual void VFunc28();
    virtual void VFunc2C();
    virtual void SaveLinkID(void* pkObject);

  public:
    int unk004;
    int unk008;
    int unk00C;
    int unk010;
    int unk014;
    int unk018;
    int unk01C;
    int unk020;
    int unk024;
    int unk028;
    int unk02C;
    int unk030;
    int unk034;
    int unk038;
    int unk03C;
    int unk040;
    int unk044;
    int unk048;
    int unk04C;
    int unk050;
    int unk054;
    int unk058;
    int unk05C;
    int unk060;
    int unk064;
    int unk068;
    int unk06C;
    int unk070;
    int unk074;
    int unk078;
    int unk07C;
    int unk080;
    int unk084;
    int unk088;
    int unk08C;
    int unk090;
    int unk094;
    int unk098;
    int unk09C;
    int unk0A0;
    int unk0A4;
    int unk0A8;
    int unk0AC;
    int unk0B0;
    int unk0B4;
    int unk0B8;
    int unk0BC;
    int unk0C0;
    int unk0C4;
    int unk0C8;
    int unk0CC;
    int unk0D0;
    int unk0D4;
    unsigned int m_uiFileVersion;
    int unk0DC;
    int unk0E0;
    int unk0E4;
    int unk0E8;
    int unk0EC;
    int unk0F0;
    int unk0F4;
    int unk0F8;
    int unk0FC;
    int unk100;
    int unk104;
    int unk108;
    int unk10C;
    int unk110;
    int unk114;
    int unk118;
    int unk11C;
    int unk120;
    int unk124;
    int unk128;
    int unk12C;
    int unk130;
    int unk134;
    int unk138;
    int unk13C;
    int unk140;
    int unk144;
    int unk148;
    int unk14C;
    int unk150;
    int unk154;
    int unk158;
    int unk15C;
    int unk160;
    int unk164;
    int unk168;
    int unk16C;
    int unk170;
    int unk174;
    int unk178;
    int unk17C;
    int unk180;
    int unk184;
    int unk188;
    int unk18C;
    int unk190;
    int unk194;
    int unk198;
    int unk19C;
    int unk1A0;
    int unk1A4;
    int unk1A8;
    int unk1AC;
    int unk1B0;
    int unk1B4;
    int unk1B8;
    int unk1BC;
    int unk1C0;
    int unk1C4;
    int unk1C8;
    int unk1CC;
    int unk1D0;
    int unk1D4;
    int unk1D8;
    int unk1DC;
    int unk1E0;
    int unk1E4;
    int unk1E8;
    int unk1EC;
    int unk1F0;
    int unk1F4;
    int unk1F8;
    int unk1FC;
    int unk200;
    int unk204;
    int unk208;
    int unk20C;
    int unk210;
    int unk214;
    int unk218;
    int unk21C;
    int unk220;
    int unk224;
    int unk228;
    int unk22C;
    int unk230;
    int unk234;
    int unk238;
    int unk23C;
    int unk240;
    int unk244;
    int unk248;
    BCB9F60BinaryStream* m_pUnderlyingStream;
    BCB9F60BinaryStream* m_pBackingStream;
};
template <class T>
inline void BCB9F60BinaryStreamSave(BCB9F60BinaryStream& kOstr, const T* pValue, unsigned int uiNumEls = 1)
{
    unsigned int uiSize = sizeof(T);
    kOstr.BinaryWrite(pValue, uiNumEls * uiSize, &uiSize, 1);
}
template <class T> inline void BCB9F60SaveBinary(BCB9F60Stream& kStream, const T& value)
{
    BCB9F60BinaryStreamSave(*kStream.m_pBackingStream, &value);
}
class NiExtraData_View4 // src: XBOX_RETAIL_PDB 0x82c0e730 (old: BCB9F60ExtraData)
{
  public:
    void SaveBinary(BCB9F60Stream& kStream);
};
class bhkRagdollTemplate_View6 : public NiExtraData_View4 // src: XBOX_RETAIL_PDB 0x82990528 (old: BCB9F60LinkData)
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    void** m_ppkObjects;
    unsigned int m_uiCount;

    void bhkRagdollTemplate_SaveBinary(BCB9F60Stream& arStream);
};
// Releases the resource held by the object and resets it to its empty state.
typedef void(__stdcall* FreeFn)(void*);
struct FUN_00cb9fd0_cls
{
    void* m_ppVirtualMethodTable;
    void* m_pData;
    int m_i08;
    int m_i0c;
    void ResetAndFreeData();
};
class FUN_00cba0d0_cls
{
  public:
    virtual void v0();
    virtual void v1();
    long m_04;
};
void __stdcall ReleaseItems(FUN_00cba0d0_cls** items, unsigned int count);
extern void* DAT_0109b220;
extern int(__stdcall* DAT_00fdf1c4)(void*);
void* __cdecl NiGlobalStringTable_AddString(int flag);
class CBaseOwner
{
  public:
    virtual void unk00();
    unsigned int unk04;
    CBaseOwner();
    ~CBaseOwner();
};
class CSlot08
{
  public:
    void* p;
    CSlot08(void* v)
    {
        p = v;
    }
    ~CSlot08();
};
class CSubA
{
  public:
    virtual void unkA00();
    unsigned int unkA04;
    unsigned int unkA08;
    unsigned int unkA0c;
    CSubA()
    {
        unkA04 = 0;
        unkA08 = 0;
        unkA0c = 0;
    }
    ~CSubA();
};
class CSubB
{
  public:
    virtual void unkB00();
    unsigned int unkB04;
    unsigned int unkB08;
    unsigned int unkB0c;
    CSubB()
    {
        unkB04 = 0;
        unkB08 = 0;
        unkB0c = 0;
    }
    ~CSubB();
};
class bhkRagdollTemplateData_View4 : public CBaseOwner // src: EXE 0x010c8d3c (old: FUN_00cba110)
{
  public:
    CSlot08 m_08;
    CSubA m_0c;
    CSubB m_1c;
    bhkRagdollTemplateData_View4();
};
extern int bhkRagdollTemplateData_ms_RTTI; // src: XBOX_RETAIL_PDB 0x830febbc (old: DAT_01268400)
void* __cdecl bhkRagdollTemplateData_GetRTTI();
extern unsigned int hkMemorySystem_s_instance; // src: XBOX_RETAIL_PDB 0x830febd4 (old: DAT_01268418)
void hkMemorySystem_replaceInstance(unsigned int a1);
// FUN_00cbd960 registers the 0x00cbd7a0 comparison helper in the global
// callback slot at 0x01268430, which is later called indirectly with two
// arguments (see the indirect call through 0x01268430).
extern void(__cdecl* DAT_01268430)(void*, void*);
void __cdecl InsertIntoContext(void* pList, void* pContext);
void __cdecl hkpFixedBufferCdPointCollector_registerDefaultAddCdPointFunction(void);
extern int bhkHingeConstraint_iCount; // src: XBOX_RETAIL_PDB 0x830febfc (old: DAT_01268434)
struct PrimaryBase
{
    virtual ~PrimaryBase();
};
struct HolderBase
{
    void Release();
};
struct bhkHingeConstraint_View4 : PrimaryBase // src: EXE 0x0108fddc (old: FUN_00cbd970)
{
    int unk04;
    virtual ~bhkHingeConstraint_View4();
};
struct WriteStream
{
    void* unk00;
    unsigned int transferred;
    void* unk08;
    int(__cdecl* write)(WriteStream*, const void*, unsigned int, unsigned int*, int);
};
struct BufferOwner
{
    void* unk00;
    unsigned char* buffer;
    void __thiscall hkConstraintCinfo_SaveBinary(void*);
    void __thiscall WriteToStream(void*);
};
extern float DAT_0104da48;
struct FUN_00cbe820_sub
{
    void Init(float* value);
};
struct hkpHingeConstraintData_Atoms // src: XBOX_RETAIL_PDB 0x82995c08 (old: FUN_00cbe820_cls)
{
    short m_00;
    int m_04, m_08, m_0c, m_10, m_14, m_18, m_1c, m_20, m_24, m_28, m_2c;
    int m_30, m_34, m_38, m_3c, m_40, m_44, m_48, m_4c, m_50, m_54, m_58, m_5c;
    int m_60, m_64, m_68, m_6c, m_70, m_74, m_78, m_7c, m_80, m_84, m_88, m_8c;
    short m_90;
    short m_92;
    short m_94;
    unsigned char m_96;
    FUN_00cbe820_sub m_97;
    float m_98;

    hkpHingeConstraintData_Atoms* hkpHingeConstraintData_Atoms_Atoms();
};
struct FUN_00cbe880_Class
{
    int m_iWordAt00;
    void __thiscall UpdateFields_00cbe880();
};
extern "C" void __cdecl bhkSimpleShapePhantom_Destructor();
unsigned char __stdcall bhkWorldObject_Add(void*);
void* __cdecl PackBytesBigEndian(int, int, int, int);
struct bhkWorld_View36 // src: XBOX_RETAIL_PDB 0x8293b298 (old: FUN_00c68e30_cls)
{
    void __thiscall bhkWorld_SetDebugObjectColor(void* apObject, void* aiColor);
};
struct bhkCollisionBox_View2 // src: XBOX_RETAIL_PDB 0x82996500 (old: FUN_00cbe890_cls)
{
    int m_auiShapeKeys[7];
    unsigned char m_1c;
    unsigned char __thiscall bhkCollisionBox_Add(void* apWorld);
};
// Release the per-body lists: destroy every inner array, then free the outer array.
struct CBF490Allocator
{
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void unk0C();
    virtual void ReturnMemory(void* p, int numBytes) throw();
};
struct CBF490MemoryRouter
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    CBF490Allocator* m_pStreamAllocator;

    CBF490Allocator& heap()
    {
        return *m_pStreamAllocator;
    }
};
extern "C" CBF490MemoryRouter& __cdecl CBF490GetMemoryRouter() throw();
template <class T> inline void CBF490Deallocate(CBF490Allocator& alloc, T* p, int numElem)
{
    alloc.ReturnMemory(p, numElem * sizeof(T));
}
template <class T> __forceinline void CBF490Destruct(T* p, int n)
{
    for (int i = 0; i < n; ++i)
        p[i].~T();
}
template <class T> struct CBF490Array
{
    T* m_data;
    int m_iElementCount;
    int m_iCapacityState;

    int getCapacity() const
    {
        return m_iCapacityState & 0x3fffffff;
    }

    ~CBF490Array() throw()
    {
        CBF490Allocator& alloc = CBF490GetMemoryRouter().heap();
        m_iElementCount = 0;
        if ((m_iCapacityState & 0x80000000) == 0)
            alloc.ReturnMemory(m_data, getCapacity() * sizeof(T));
        m_data = 0;
        m_iCapacityState = 0x80000000;
    }

    __forceinline void ClearAndRelease() throw()
    {
        CBF490Allocator& alloc = CBF490GetMemoryRouter().heap();
        CBF490Destruct(m_data, m_iElementCount);
        m_iElementCount = 0;
        if ((m_iCapacityState & 0x80000000) == 0)
            CBF490Deallocate(alloc, m_data, getCapacity());
        m_data = 0;
        m_iCapacityState = 0x80000000;
    }
};
class CBF490Lists
{
  public:
    int unk00;
    int unk04;
    int unk08;
    CBF490Array<CBF490Array<int> > m_kLists;

    void ClearLists();
};
class hkpCollisionDispatcher_View7 // src: XBOX_RETAIL_PDB 0x829d6b48 (old: CBFC60Dispatcher)
{
  public:
    void SetEnableChecks(hkBool bEnable);
};
void __cdecl hkpListAgent_registerAgent(hkpCollisionDispatcher_View7* dispatcher);
void __cdecl hkpCollectionAgent3_registerAgent3(hkpCollisionDispatcher_View7* dispatcher);
void __cdecl hkpCollectionCollectionAgent3_registerAgent3(hkpCollisionDispatcher_View7* dispatcher);
void __cdecl RegisterConvexListAgentCollisionFuncs(hkpCollisionDispatcher_View7* pkDispatcher);
void __cdecl RegisterAgent3Entries(hkpCollisionDispatcher_View7* pkDispatcher);
void __cdecl hkpHeightFieldAgent_registerAgent(hkpCollisionDispatcher_View7* pkDispatcher);
void __cdecl hkpAgentRegisterUtil__registerListAgents(hkpCollisionDispatcher_View7* dis);
struct TypedObj
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual int GetKind();
};
struct PropHolder
{
    int unk00;
    int unk04;
    int unk08;
    TypedObj* pObj;
};
struct PassEntry
{
    PropHolder* pHolder;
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
};
struct ShaderData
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
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    PassEntry* pPasses;
    unsigned short usPassCount;
    unsigned short unkb2;
    PropHolder** ppExtra;
    int iExtraCount;
};
struct ShaderProp
{
    int unk00;
    int unk04;
    ShaderData* pData;
};
struct CastResult
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    ShaderProp* pShader;
};
struct RttiObject
{
    CastResult* DynamicCast(const void* type);
};
extern const int g_kShaderRtti;
struct GeomNode;
struct ChildNode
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
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    GeomNode** ppChildren;
    unsigned short unka4;
    unsigned short usChildCount;
};
struct GeomNode
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual ChildNode* GetAsNode();
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    RttiObject* pProp;
};
struct GeomArray
{
    virtual void v00();
    virtual GeomNode** Allocate(unsigned int count);
    GeomNode** pData;
    unsigned int uiSize;
    unsigned int uiCapacity;
    void Grow(unsigned int newCap, unsigned int size);

    __forceinline void Add(GeomNode* p)
    {
        if (uiSize == uiCapacity)
        {
            if (uiCapacity == 0)
            {
                pData = Allocate(4);
                uiCapacity = 4;
            }
            else
            {
                unsigned int newCap = uiCapacity > 0x400 ? uiCapacity + 0x400 : uiCapacity * 2;
                Grow(newCap, uiSize);
                uiCapacity = newCap;
            }
        }
        pData[++uiSize - 1] = p;
    }
};
struct GeomCollector
{
    void CollectShaderNodes(GeomNode* pObj, GeomArray* pArray);
};
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* plAddend);
inline void NiRefObject::DecRefCount()
{
    if (InterlockedDecrement((long*)&m_uiRefCount) == 0)
        DeleteThis();
}
class PrimaryCA3
{
  public:
    virtual ~PrimaryCA3()
    {}

    int unk04, unk08, unk0C;
};
class SecondaryCA3
{
  public:
    virtual ~SecondaryCA3()
    {}
};
class BaseCA3 : public PrimaryCA3, public SecondaryCA3
{
  public:
    virtual ~BaseCA3()
    {}

    int unk14, unk18, unk1C, unk20, unk24, unk28, unk2C, unk30;
    int unk34, unk38, unk3C, unk40, unk44, unk48, unk4C, unk50;
    int unk54, unk58, unk5C, unk60, unk64, unk68, unk6C, unk70;
    int unk74, unk78, unk7C, unk80;
};
class hkPackedNiTriStripsShape_View3 : public BaseCA3 // src: XBOX_RETAIL_PDB 0x82972810 (old: FUN_00ca3b90)
{
  public:
    virtual ~hkPackedNiTriStripsShape_View3();

    NiPointer<NiRefObject> m_pReferencedObject;
};
// The pack prelude keeps only the declaration of this file-static helper (used by a
// neighbouring function's function-pointer table); provide its body so the unit links.
void* NiMalloc(unsigned int size);
void NiFree(void* p);
struct RefCounted
{
    virtual ~RefCounted();
    virtual void DeleteThis();
    long m_uiRefCount;
    void IncRefCount()
    {
        InterlockedIncrement(&m_uiRefCount);
    }
    void DecRefCount()
    {
        if (InterlockedDecrement(&m_uiRefCount) == 0)
            DeleteThis();
    }
};
struct PtrEntry
{
    NiPointer<RefCounted> m_pReferencedObject;
    int m_iValue;
    PtrEntry() : m_pReferencedObject(0), m_iValue(0)
    {}
    bool operator==(const PtrEntry& other) const
    {
        return m_pReferencedObject == other.m_pReferencedObject && m_iValue == other.m_iValue;
    }
    bool operator!=(const PtrEntry& other) const
    {
        return !(*this == other);
    }
};
struct PtrEntryArray
{
    virtual ~PtrEntryArray();
    PtrEntry* m_pBase;
    unsigned int m_uiMaxSize;
    unsigned int m_uiSize;
    unsigned int m_uiESize;
    unsigned int m_uiGrowBy;
    void Resize(unsigned int uiMaxSize);
};
// Prelude helper whose body the unit prelude omits.
// Create a counted shape wrapper under the Havok allocation tag and the world lock, then register it with this owner.
extern __declspec(thread) int g_iCA56B0AllocTag;
struct CA56B0AllocTagScope
{
    int m_iSaved;

    CA56B0AllocTagScope(int aiAllocationTag)
    {
        m_iSaved = g_iCA56B0AllocTag;
        g_iCA56B0AllocTag = aiAllocationTag;
    }
    ~CA56B0AllocTagScope()
    {
        g_iCA56B0AllocTag = m_iSaved;
    }
};
void CA56B0Lock();
void CA56B0Unlock();
class CA56B0RefObject
{
  public:
    CA56B0RefObject();
    virtual ~CA56B0RefObject();

    static void* operator new(unsigned int uiSize);
    static void operator delete(void* pvMem);

    int unk04;
    int unk08;
};
class bhkShape_View21 : public CA56B0RefObject // src: EXE 0x01030bf4 (old: CA56B0Shape)
{
  public:
    bhkShape_View21() : m_pUserData(0), m_pkExtra(0)
    {
        ++ms_iCount;
    }
    virtual ~bhkShape_View21();

    void* m_pUserData;
    void* m_pkExtra;

    static int ms_iCount;
};
class bhkShapeCollection_View6 : public bhkShape_View21 // src: EXE 0x010c44e4 (old: CA56B0MidShape)
{
  public:
    bhkShapeCollection_View6()
    {
        ++ms_iCount;
    }
    virtual ~bhkShapeCollection_View6();

    static int ms_iCount;
};
class bhkPackedNiTriStripsShape_View8 : public bhkShapeCollection_View6 // src: EXE 0x010c761c (old: CA56B0ListShape)
{
  public:
    bhkPackedNiTriStripsShape_View8()
    {
        ++ms_iCount;
    }
    virtual ~bhkPackedNiTriStripsShape_View8();

    static int ms_iCount;
};
class CA56B0Owner
{
  public:
    virtual void Unk00();
    virtual void Unk04();
    virtual void Unk08();
    virtual void Unk0C();
    virtual void Unk10();
    virtual void Unk14();
    virtual void Unk18();
    virtual void Unk1C();
    virtual void Unk20();
    virtual void Unk24();
    virtual void Unk28();
    virtual void Unk2C();
    virtual void Unk30();
    virtual void Unk34();
    virtual void Unk38();
    virtual void Unk3C();
    virtual void Unk40();
    virtual void Unk44();
    virtual void Unk48();
    virtual void Unk4C();
    virtual void Unk50();
    virtual void Unk54();
    virtual void Unk58();
    virtual void Unk5C();
    virtual void Unk60();
    virtual void Unk64();
    virtual void Unk68();
    virtual void Unk6C();
    virtual void Unk70();
    virtual void Unk74();
    virtual void Unk78();
    virtual void Unk7C();
    virtual void Unk80();
    virtual void Unk84();
    virtual void Unk88();
    virtual void Unk8C();
    virtual void Unk90();
    virtual void Unk94();
    virtual void Unk98();
    virtual void Unk9C();
    virtual void UnkA0();
    virtual void UnkA4();
    virtual void UnkA8();
    virtual void UnkAC();
    virtual void UnkB0();
    virtual void UnkB4();
    virtual void UnkB8();
    virtual void UnkBC();
    virtual void UnkC0();
    virtual void AddShape(bhkShape_View21* pkShape, int iIndex);

    bhkShape_View21* CreateListShape(int iIndex);
};
struct ReadBin
{
    int unk00;
    unsigned int position;
    unsigned int(__cdecl* read)(ReadBin*, void*, unsigned int, unsigned int*, unsigned int);
    void Read(void* data, unsigned int bytes, unsigned int* sizes, unsigned int n)
    {
        position += read(this, data, bytes, sizes, n);
    }
};
template <class T> inline void Load(ReadBin& bin, T* data, unsigned int n)
{
    unsigned int size = sizeof(T);
    bin.Read(data, n * sizeof(T), &size, 1);
}
struct ReadStream
{
    int unk000;
    int unk004;
    int unk008;
    int unk00c;
    int unk010;
    int unk014;
    int unk018;
    int unk01c;
    int unk020;
    int unk024;
    int unk028;
    int unk02c;
    int unk030;
    int unk034;
    int unk038;
    int unk03c;
    int unk040;
    int unk044;
    int unk048;
    int unk04c;
    int unk050;
    int unk054;
    int unk058;
    int unk05c;
    int unk060;
    int unk064;
    int unk068;
    int unk06c;
    int unk070;
    int unk074;
    int unk078;
    int unk07c;
    int unk080;
    int unk084;
    int unk088;
    int unk08c;
    int unk090;
    int unk094;
    int unk098;
    int unk09c;
    int unk0a0;
    int unk0a4;
    int unk0a8;
    int unk0ac;
    int unk0b0;
    int unk0b4;
    int unk0b8;
    int unk0bc;
    int unk0c0;
    int unk0c4;
    int unk0c8;
    int unk0cc;
    int unk0d0;
    int unk0d4;
    int unk0d8;
    int unk0dc;
    int unk0e0;
    int unk0e4;
    int unk0e8;
    int unk0ec;
    int unk0f0;
    int unk0f4;
    int unk0f8;
    int unk0fc;
    int unk100;
    int unk104;
    int unk108;
    int unk10c;
    int unk110;
    int unk114;
    int unk118;
    int unk11c;
    int unk120;
    int unk124;
    int unk128;
    int unk12c;
    int unk130;
    int unk134;
    int unk138;
    int unk13c;
    int unk140;
    int unk144;
    int unk148;
    int unk14c;
    int unk150;
    int unk154;
    int unk158;
    int unk15c;
    int unk160;
    int unk164;
    int unk168;
    int unk16c;
    int unk170;
    int unk174;
    int unk178;
    int unk17c;
    int unk180;
    int unk184;
    int unk188;
    int unk18c;
    int unk190;
    int unk194;
    int unk198;
    int unk19c;
    int unk1a0;
    int unk1a4;
    int unk1a8;
    int unk1ac;
    int unk1b0;
    int unk1b4;
    int unk1b8;
    int unk1bc;
    int unk1c0;
    int unk1c4;
    int unk1c8;
    int unk1cc;
    int unk1d0;
    int unk1d4;
    int unk1d8;
    int unk1dc;
    int unk1e0;
    int unk1e4;
    int unk1e8;
    int unk1ec;
    int unk1f0;
    int unk1f4;
    int unk1f8;
    int unk1fc;
    int unk200;
    int unk204;
    int unk208;
    int unk20c;
    int unk210;
    int unk214;
    int unk218;
    int unk21c;
    int unk220;
    int unk224;
    int unk228;
    int unk22c;
    int unk230;
    int unk234;
    int unk238;
    int unk23c;
    int unk240;
    int unk244;
    int unk248;
    ReadBin* binary;
    void ReadLinkID();
};
struct ReadData
{
    int unk00, unk04;
    int value08;
    int unk0c;
    float vector10[4];
};
struct CA5940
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
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual ReadData* GetData(char* out);
    void bhkShape_LoadBinary(ReadStream* arStream);
    void ReadDataFromStream(ReadStream* stream);
};
extern __declspec(thread) int g_CA6E60AllocTag;
struct CA6E60AllocTagScope
{
    int m_iSaved;

    CA6E60AllocTagScope(int aiAllocationTag)
    {
        m_iSaved = g_CA6E60AllocTag;
        g_CA6E60AllocTag = aiAllocationTag;
    }
    ~CA6E60AllocTagScope()
    {
        g_CA6E60AllocTag = m_iSaved;
    }
};
class CA6E60Buffer
{
  public:
    virtual ~CA6E60Buffer()
    {
        NiFreeAlias(m_pResource);
    }

    void* m_pResource;
};
class CA6E60Data
{
  public:
    static void operator delete(void* pvMem)
    {
        unsigned char ucOffset = static_cast<unsigned char*>(pvMem)[-1];
        _g_memoryManager.Deallocate(static_cast<char*>(pvMem) - ucOffset);
    }

    int unk00;
    int unk04;
    CA6E60Buffer m_kBuffer;
};
class bhkNiTriStripsShape_View3 // src: XBOX_RETAIL_PDB 0x82975498 (old: CA6E60Owner)
{
  public:
    int unk00;
    int unk04;
    int unk08;
    CA6E60Data* m_pUserData;

    void ReleaseData(bool bRelease);
};
extern char* bhkNiTriStripsShape_ms_RTTI; // src: XBOX_RETAIL_PDB 0x830fea7c (old: DAT_012682e8)
char* __cdecl NiViewerStrings_NiGetViewerString_Title(char*);
char* __cdecl NiGetViewerString_8(const char*, unsigned int);
char* __cdecl NiGetViewerString_7(const char*, int);
struct PartFlags
{
    void* vtable;
    int references;
    int unk08;
    unsigned short flags;
};
struct PartValue
{
    int value;
    void CFilter_GetViewerStrings(StrArr* apStrings);
};
struct DiagnosticShape : S_00ca6810_Class
{
    void bhkShapeCollection_GetViewerStrings(StrArr* apStrings);
    void AppendSubpartDiagnostics(StrArr* output);
    unsigned int Count() const
    {
        return this && unk08 ? (unsigned int)unk08->unkA0 : 0;
    }
    S_00ca6810_Entry& Part(unsigned int index) const
    {
        if (this && unk08)
            return unk08->unk98[index];
        return *reinterpret_cast<S_00ca6810_Entry*>(&DAT_012682f0);
    }
};
struct LockFlag_t
{
    bool m_kPointB;
    LockFlag_t(bool b) : m_kPointB(b)
    {}
    LockFlag_t(const LockFlag_t& o) : m_kPointB(o.m_kPointB)
    {}
};
struct WorldLock_t
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void Mark(unsigned int id, LockFlag_t flag);
};
extern WorldLock_t* hkSingleton_s_instance_2; // src: XBOX_RETAIL_PDB 0x830feb14 (old: g_pWorldLock_01268360)
struct CAC300Allocator
{
    virtual void fn00();
    virtual void* Alloc(unsigned int size);
};
struct bhkCharacterProxy_View8 // src: XBOX_RETAIL_PDB 0x8297ec88 (old: CAC300Owner)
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
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void SetObject(hkReferencedObject* obj);
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void Apply(int arg);

    void bhkCharacterProxy_Init(int arInfo);
};
// Prelude helper whose body the unit prelude omits.
// Factory: create a new 0x40-byte object.
class bhkRagdollTemplateData_View2 // src: XBOX_RETAIL_PDB 0x82990638 (old: BA2D0Object)
{
  public:
    bhkRagdollTemplateData_View2();

    static void* operator new(unsigned int uiSize);
    static void operator delete(void* pvMem);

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
};
bhkRagdollTemplateData_View2* CreateBA2D0Object();
// Prelude helper whose body the unit prelude omits.
// NiTMap destructor: remove all entries, then the base map frees its hash table.
void __cdecl CBC740NiFree(void* pvMem);
class CBC740MapBase
{
  public:
    virtual ~CBC740MapBase()
    {
        RemoveAll();
        CBC740NiFree(m_ppkHashTable);
    }
    void RemoveAll();

    unsigned int m_uiHashSize;
    void** m_ppkHashTable;
    unsigned int m_uiCount;
};
class FUN_00cbc740 : public CBC740MapBase
{
  public:
    virtual ~FUN_00cbc740();
};
extern __declspec(thread) int g_iCBEA40AllocTag;
struct BCBEA40AllocTagScope
{
    int m_iSaved;

    BCBEA40AllocTagScope(int aiAllocationTag)
    {
        m_iSaved = g_iCBEA40AllocTag;
        g_iCBEA40AllocTag = aiAllocationTag;
    }
    ~BCBEA40AllocTagScope()
    {
        g_iCBEA40AllocTag = m_iSaved;
    }
};
template <class T, class TAlloc> inline unsigned int NiTArray<T, TAlloc>::SetAtGrow(unsigned int uiIndex, const T& element)
{
    if (uiIndex >= m_usMaxSize)
        SetSize(uiIndex + m_usGrowBy);
    SetAt(uiIndex, element);
    return uiIndex;
}
template <class T, class TAlloc> inline unsigned int NiTArray<T, TAlloc>::Add(const T& element)
{
    return SetAtGrow(m_usSize, element);
}

typedef NiTArray<char*, NiTMallocInterface<char*> > BCBEA40StringArray;
extern const char* bhkCollisionBox_ms_RTTI; // src: XBOX_RETAIL_PDB 0x01268444 (old: DAT_01268444/g_01268444/g_kRTTI9C64/g_pcCBEA40Name)
char* __cdecl NiViewerStrings_NiGetViewerString_Title(const char* pcString);
class bhkSimpleShapePhantom_View // src: XBOX_RETAIL_PDB 0x829708f8 (old: BCBEA40Owner)
{
  public:
    void bhkSimpleShapePhantom_GetViewerStrings(BCBEA40StringArray* apStrings);
    void AddNameToArray(BCBEA40StringArray* pkArray);
};
// Registers a batch of classes with the registry while it is temporarily locked.
class CBFC10Bool
{
  public:
    CBFC10Bool(bool b)
    {
        m_cBool = (char)b;
    }
    char m_cBool;
};
class hkpCollisionDispatcher_View6 // src: XBOX_RETAIL_PDB 0x829d6b48 (old: CBFC10Registry)
{
  public:
    void Set(CBFC10Bool bLocked);
};
void __cdecl CBFC10RegisterA(hkpCollisionDispatcher_View6* dispatcher);
void __cdecl CBFC10RegisterB(hkpCollisionDispatcher_View6* pkRegistry);
void __cdecl CBFC10RegisterC(hkpCollisionDispatcher_View6* dispatcher);
void __cdecl CBFC10RegisterD(hkpCollisionDispatcher_View6* dispatcher);
void __cdecl CBFC10RegisterE(hkpCollisionDispatcher_View6* dispatcher);
void __cdecl RegisterAll(hkpCollisionDispatcher_View6* pkRegistry);
extern unsigned int DAT_011b1730;
extern unsigned int DAT_011b1734;
struct hkPackedNiTriStripsData_View4 // src: XBOX_RETAIL_PDB 0x82972bb8 (old: FUN_00ca3dc0_cls)
{
    int unk00;
    int unk04;
    unsigned int m_08;
    unsigned int m_0c;
    unsigned short m_10;
    unsigned short unk12;
    void* m_14;
    void* m_18;
    int unk1C;
    void* m_20;
    void* m_24;
    void __thiscall hkPackedNiTriStripsData_SaveBinary(S_00ca59d0_Stream* arStream);
};
struct SArr046
{
    void* m_vtbl;
    char** m_pBase;
    unsigned short m_usMaxSize;
    unsigned short m_usSize;
    unsigned short m_usESize;
    unsigned short m_usGrowBy;
    void NiTArray_SetSize_2(unsigned int size);
    void FUN_0096ae90(unsigned int index, char*& value);
    void AppendReference(char* value)
    {
        unsigned int index = m_usSize;
        if (index >= m_usMaxSize)
            NiTArray_SetSize_2(index + m_usGrowBy);
        FUN_0096ae90(index, value);
    }
    __forceinline void Append(char* value)
    {
        unsigned int index = m_usSize;
        if (index >= m_usMaxSize)
            NiTArray_SetSize_2(index + m_usGrowBy);
        if (index >= m_usSize)
        {
            m_usSize = (unsigned short)(index + 1);
            if (value)
                ++m_usESize;
        }
        else if (value)
        {
            if (!m_pBase[index])
                ++m_usESize;
        }
        else if (m_pBase[index])
        {
            m_usESize += (unsigned short)-1;
        }
        m_pBase[index] = value;
    }
};
struct InnerEntry046
{
    void* f0;
    int f4;
    void* f8;
};
struct Inner046
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    unsigned short m_uiItemCount;
    unsigned short unk12;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    InnerEntry046* m_entries;
};
struct SubObj046
{
    int unk00[0x21];
    Inner046* m_84;
};
struct NodePtr046
{
    void* m_p;
    void CFilter_GetViewerStrings(SArr046* apStrings);
};
extern int bhkPackedNiTriStripsShape_ms_RTTI; // src: XBOX_RETAIL_PDB 0x830fea70 (old: DAT_012682dc)
char* __cdecl NiViewerStrings_NiGetViewerString_Title(char* a);
char* __cdecl NiGetViewerString_8(const char* s, unsigned int n);
char* __cdecl NiGetViewerString_7(const char* pcPrefix, int iValue);
struct ThisCls046
{
    int unk00;
    int unk04;
    SubObj046* m_8;
    void bhkShapeCollection_GetViewerStrings(SArr046* apStrings);
    void AppendSubpartNames(SArr046* apStrings);
};
extern int g_spawnCount;
class bhkCharacterProxy_View2 : public bhkSerializable // src: EXE 0x010c45cc (old: FUN_00cabf50)
{
  public:
    virtual ~bhkCharacterProxy_View2();
    int m_0c;
    bhkCharacterPointCollector m_kCollector;
    void bhkSerializable_Kill();
};
struct LinkedObject
{
    int unk00[2];
    int m_iValue;  // +0x08
};
struct LinkStream
{
    LinkedObject* NiStream_GetObjectFromLinkID();
};
class LinkBase
{
  public:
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
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual LandTextureParameters* GetHavokData(char& rcFlag);  // +0xb4
    void bhkSerializable_LinkObject(LinkStream& arStream);                     // base LinkObject
};
class LinkWrapper : public LinkBase
{
  public:
    void CopyHavokValueFromStream(LinkStream& arStream);
};
struct FUN_00cb9d80_child
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c(void* context);
};
typedef int(__cdecl* FUN_00cb9d80_read_fn)(void* stream, void* data, unsigned int size, void* result, int flag);
struct FUN_00cb9d80_stream
{
    int unk00;
    int position;
    int unk08;
    FUN_00cb9d80_read_fn read;
};
struct NiStream_View18 // src: XBOX_RETAIL_PDB 0x82bf0760 (old: FUN_00a641f0_class)
{
    void __thiscall WriteObjectLink(void* object);
};
void __stdcall nullsub_3(void* context);
struct bhkRagdollTemplateData_View3 // src: XBOX_RETAIL_PDB 0x829902a8 (confidence: medium) (old: FUN_00cb9d80_class)
{
    int unk00;
    int unk04;
    int* unk08;
    int unk0c;
    FUN_00cb9d80_child** unk10;
    int unk14;
    int unk18;
    int unk1c;
    unsigned int* unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;

    void __thiscall ReadFromStream(void* context);
};
struct StandInBinaryStream
{
    int m_vtbl;
    unsigned int m_uiStreamFlags;
    unsigned int(__cdecl* m_pfnRead)(StandInBinaryStream*, void*, unsigned int, unsigned int*, unsigned int);

    unsigned int BinaryRead(void* pvBuffer, unsigned int uiTotalBytes, unsigned int* puiComponentSizes,
                            unsigned int uiNumComponents)
    {
        unsigned int uiBytesRead = m_pfnRead(this, pvBuffer, uiTotalBytes, puiComponentSizes, uiNumComponents);
        m_uiStreamFlags += uiBytesRead;
        return uiBytesRead;
    }
};
template <class T> inline void BinaryStreamLoad(StandInBinaryStream& kIs, T* pValue, unsigned int uiNumEls)
{
    unsigned int uiComponentSize = sizeof(T);
    kIs.BinaryRead(pValue, uiNumEls * sizeof(T), &uiComponentSize, 1);
}
struct MemoryManager_t
{
    void* Game_DoHeapAlloc(unsigned int size);
};
extern int hkHingeConstraintCinfo_vftable; // src: EXE 0x0108ff98 (old: DAT_0108ff98)
extern int hkLimitedHingeConstraintCinfo_vftable; // src: EXE 0x010c5dc0 (old: DAT_010c5dc0)
struct Cinfo_13 : public BaseCinfo_blk_00ca0000_o2_iso_variant
{
    __forceinline Cinfo_13()
    {}
    virtual void LoadBinary(NiStream& kStream);
};
struct Cinfo_0 : public BaseCinfo_blk_00ca0000_o2_iso_variant
{
    __forceinline Cinfo_0()
    {}
    virtual void LoadBinary(NiStream& kStream);
};
struct Cinfo_1 : public BaseCinfo_blk_00ca0000_o2_iso_variant
{
    __forceinline Cinfo_1()
    {}
    virtual void LoadBinary(NiStream& kStream);
};
struct Cinfo_2 : public BaseCinfo_blk_00ca0000_o2_iso_variant
{
    __forceinline Cinfo_2()
    {}
    virtual void LoadBinary(NiStream& kStream);
};
struct Cinfo_7 : public BaseCinfo_blk_00ca0000_o2_iso_variant
{
    __forceinline Cinfo_7()
    {}
    virtual void LoadBinary(NiStream& kStream);
};
struct RagdollBase
{
    virtual ~RagdollBase();
    void ReadGroup(NiStream& kStream);
};
struct FUN_00ca0ca0_Class
{
    void* m_vtbl;
    FUN_00ca0ca0_Class* __thiscall FUN_00ca0ca0(int flags);
};
struct MemoryManager_View67 // src: XBOX_RETAIL_PDB 0x82219368 (old: MemMgr_00aa4060)
{
    void __thiscall MemoryManager_Deallocate(FUN_00ca0ca0_Class* apMem);
};
extern int hkaRagdollRaycastInterface_vftable; // src: EXE 0x010c7304 (old: DAT_010c7304)
struct WalkPlacement
{
};
inline void* operator new(unsigned int, WalkPlacement, void* p)
{
    return p;
}
struct WalkRTTI
{
    const char* name;
    WalkRTTI* parent;
};
extern WalkRTTI bhkNiCollisionObject_ms_RTTI, WeaponObject_ms_RTTI; // src: XBOX_RETAIL_PDB 0x0126817c (old: DAT_0126817c/g_0126817c/g_C7B140FilterRTTI)
extern int bhkConstraint_ms_RTTI; // src: XBOX_RETAIL_PDB 0x830febf4 (old: DAT_0126818c)
struct WalkObject
{
    virtual void v0();
    virtual void v4();
    virtual WalkRTTI* GetRTTI();
    int ref;
    struct WalkBody* body;
    struct WalkType* fallback;
    WalkObject* FUN_00653290(const WalkRTTI*);
    __forceinline WalkObject* AsItem()
    {
        if (!this)
            return 0;
        return IsKind(&bhkConstraint_ms_RTTI) ? this : 0;
    }
    bool IsKind(const void* type)
    {
        for (WalkRTTI* r = GetRTTI(); r; r = r->parent)
            if (r == type)
                return true;
        return false;
    }
};
inline WalkObject* KindCast(WalkObject* item)
{
    if (!item)
        return 0;
    return item->IsKind(&bhkConstraint_ms_RTTI) ? item : 0;
}
struct WalkType
{
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vc();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual int GetType();
};
struct WalkBody
{
    int unk, unkCur, unkValue;
    WalkType* type;
};
struct WalkLink
{
    WalkObject* item;
    WalkLink* next;
    WalkObject* GetItem()
    {
        return item;
    }
    WalkLink* Next()
    {
        return next;
    }
};
struct WalkLeaf
{
    int unk, unkCur;
    void* object;
    int unk0c, uNewnk;
    WalkLink links;
};
class NiAVObject;
class NiRTTI;
class GarbageCollectorObjectPtr
{
  public:
    WalkObject* object;
    int high;
};
GarbageCollectorObjectPtr* __cdecl bhkWorldObject_GetProperty(GarbageCollectorObjectPtr*, NiAVObject*, const NiRTTI*);
struct WalkAlloc
{
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vc();
    virtual void Free(void*, int) throw();
};
struct WalkRouter
{
    int unk, unkCur, unkValue, unk0c;
    WalkAlloc* heap;
    WalkAlloc& Heap()
    {
        return *heap;
    }
};
void __cdecl ResizeAudioStream(void*, void*, int);
template <class T> __forceinline void WalkDestruct(T* ptr, int count)
{
    for (int i = 0; i < count; ++i)
        ptr[i].~T();
}
template <class T> inline void WalkDeallocate(WalkAlloc& alloc, T* ptr, int count)
{
    alloc.Free(ptr, count * int(sizeof(T)));
}
struct WalkArray
{
    void** data;
    int size;
    int capacity;
    WalkArray() : data(0), size(0), capacity(0x80000000)
    {}
    __forceinline ~WalkArray()
    {
        WalkAlloc& alloc = ((WalkRouter*)hkMemoryRouter_getInstance())->Heap();
        ClearAndRelease(alloc);
    }
    void ClearAndRelease(WalkAlloc& alloc)
    {
        WalkDestruct(data, size);
        size = 0;
        if ((capacity & 0x80000000) == 0)
            WalkDeallocate(alloc, data, capacity & 0x3fffffff);
        data = 0;
        capacity = 0x80000000;
    }

    __forceinline void Add(void* const& value)
    {
        FNVTaskAllocator* alloc = hkMemoryRouter_getInstance()->allocator;
        if (size == (capacity & 0x3fffffff))
            ResizeAudioStream(alloc, this, 4);
        *new (WalkPlacement(), &data[size]) void* = value;
        ++size;
    }
};
inline WalkObject* GetRoot(void* obj)
{
    GarbageCollectorObjectPtr temp;
    return bhkWorldObject_GetProperty(&temp, (NiAVObject*)obj, (const NiRTTI*)&bhkNiCollisionObject_ms_RTTI)->object;
}
void __stdcall CollectLeafObjects(WalkLeaf* leaf, WalkArray* outObjects, WalkArray* outBodies);
struct TlsBlock_ca57
{
    unsigned int m_2b4;
};
extern __declspec(thread) TlsBlock_ca57 g_tls;
struct TlsFlagGuard_ca57
{
    unsigned int m_saved;
    TlsFlagGuard_ca57()
    {
        m_saved = g_tls.m_2b4;
        g_tls.m_2b4 = 16;
    }
    ~TlsFlagGuard_ca57()
    {
        g_tls.m_2b4 = m_saved;
    }
};
class Pool_ca57
{
  public:
    void* __thiscall Game_DoHeapAlloc(unsigned int);
};
class Node_ca57
{
  public:
    unsigned int unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C;
    Node_ca57();
    static void operator delete(void*) throw()
    {}
    void* operator new(unsigned int size) throw()
    {
        unsigned char* raw = (unsigned char*)((Pool_ca57*)&DAT_011f6238)->Game_DoHeapAlloc(size);
        unsigned char lo = (unsigned char)raw;
        lo &= 0x0f;
        unsigned char pad = 0x10;
        pad -= lo;
        raw += pad;
        raw[-1] = pad;
        return raw;
    }
};
class Owner_ca57
{
  public:
    unsigned int unk00, unk04, m_08;
    unsigned int* m_0c;
    void bhkPackedNiTriStripsShape_CopyCinfo(unsigned int*);
    unsigned int* GetOrCreateNode(bool*);
};
int __cdecl bhkShape_CanShare(int arCloneData);
int __cdecl bhkExtendedMeshShape_CanShare(int arCloneData);
struct FNVHeapAllocator : FNVTaskAllocator
{
    template <typename T> void _bufFree(void* p, int numElem)
    {
        Free(p, numElem * sizeof(T));
    }
};
struct FNVHeapRouter : FNVTaskMemoryRouter
{
    FNVHeapAllocator& heap()
    {
        return *(FNVHeapAllocator*)allocator;
    }
};
template <typename T> struct FNVArray
{
    T* m_data;
    int m_iElementCount;
    int m_iCapacityState;

    void _clearAndDeallocate(FNVHeapAllocator& alloc)
    {
        m_iElementCount = 0;
        if ((m_iCapacityState & 0x80000000) == 0)
            alloc._bufFree<T>(m_data, m_iCapacityState & 0x3fffffff);
        m_data = 0;
        m_iCapacityState = 0x80000000;
    }
    ~FNVArray()
    {
        _clearAndDeallocate(((FNVHeapRouter*)hkMemoryRouter_getInstance())->heap());
    }
};
struct hkpMeshShapeCinfo_View // src: XBOX_RETAIL_PDB 0x829758c8 (old: FUN_00ca73c0)
{
    int unk00[9];
    FNVArray<int> unk24;
    FNVArray<int> unk30;
    FNVArray<int> unk3C;
    FNVArray<int> unk48;
    FNVArray<char> unk54;
    FNVArray<int> unk60;
    FNVArray<int> unk6C;
    FNVArray<int> unk78;
    FNVArray<int> unk84;
    FNVArray<int> unk90;
    FNVArray<int> unk9C;
    FNVArray<int> unkA8;
    ~hkpMeshShapeCinfo_View();
};
struct PositionCommand
{
    unsigned char opcode;
    void* sender;
    float x;
    float y;
    float z;
};
struct PositionQueue
{
    void hkpWorld_queueOperation(PositionCommand* command);
};
struct PositionOwner
{
    int unk00;
    int unk04;
    PositionQueue* queue;

    void OnTrigger(float* position);
    void SendPositionCommand(float* position);
};
void __cdecl bhkConstraint_LoadBinary();
void __cdecl bhkBallAndSocketConstraint_LoadBinary();
char Runtime_ReturnConstant_0xff();
unsigned int __cdecl PackColorBigEndian(float, float, float, float);
struct RNG_cabbd0
{
    int unk00;
    unsigned int m_uiState;

    unsigned int Next()
    {
        m_uiState = m_uiState * 1664525 + 1013904223;
        return m_uiState;
    }
};
unsigned int __cdecl hkColor_getRandomColor(RNG_cabbd0* rand);
extern int DAT_011b1a58[8];
extern char DAT_00ffffff;
int __cdecl CombineIndexedMaskAndShift(int aiIndex, int aiHighByte);
struct SomeClass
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
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
};
int* __fastcall ahkpCharacterProxy_GetCdPoints(SomeClass* pThis);
struct hkpCharacterProxy_View25 // src: XBOX_RETAIL_PDB 0x8297f140 (old: FnvCpu_FUN_00cac950_CpuObject)
{
    char* hkpCharacterProxy_getLinearVelocity();
};
struct FUN_00CAFEC0_This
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
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    void** unk60;
    int unk64;
    float unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    int unkA0;
};
struct FUN_00CAFEC0_Class
{
    float __thiscall GetTableValue(int param_2, int param_3);
};
struct FUN_00cb0a70_Class
{
    void* ReturnSelf(int a);
};
int __cdecl FUN_00ec6cc4(char*, const char*, char*);
void __cdecl hkString_sprintf(char* buf, const char* fmt, char* vlist);
extern "C" int __cdecl FUN_00ec8a19(const char*, const char*, unsigned int);
int __cdecl j_strncmp(const char* s1, const char* s2, unsigned int count);
void __stdcall isOk_00cd4af0(int a1);
unsigned int __stdcall hkRotation_isOk(unsigned int uiValue);
void __cdecl bhkPCollisionObject_LoadBinary(void);
void __cdecl bhkSPCollisionObject_LoadBinary(void);
void __cdecl bhkPCollisionObject_LinkObject();
void __cdecl bhkSPCollisionObject_LinkObject();
void __cdecl bhkCollisionObject_RegisterStreamables();
void __cdecl bhkBlendCollisionObject_RegisterStreamables();
bool __cdecl bhkCollisionObject_IsEqual(int param_1, int param_2);
bool __cdecl bhkSPCollisionObject_IsEqual(int param_1, int param_2);
extern int bhkOrientHingedBodyAction_iCount; // src: XBOX_RETAIL_PDB 0x830febac (confidence: medium) (old: DAT_012683e8)
struct bhkUnaryAction_View2 // src: EXE 0x0102009c (old: FUN_00c86720)
{
    virtual ~bhkUnaryAction_View2();
};
struct bhkOrientHingedBodyAction_View : bhkUnaryAction_View2 // src: EXE 0x010c8914 (old: FUN_00cb83f0)
{
    void bhkSerializable_Kill();
    virtual ~bhkOrientHingedBodyAction_View();
};
struct CpuOpaque;
extern CpuOpaque bhkOrientHingedBodyAction_ms_RTTI; // src: XBOX_RETAIL_PDB 0x830febb0 (old: DAT_012683ec)
CpuOpaque* __cdecl bhkOrientHingedBodyAction_GetRTTI();
void __cdecl bhkUnaryAction_CopyMembers();
void __cdecl bhkOrientHingedBodyAction_CopyMembers();
extern "C" void __cdecl NiMemObject_OperatorDelete(void* self, int size);
struct bhkOrientHingedBodyAction_View2 // src: XBOX_DEBUG_PDB 0x8336ab60 (old: FUN_00cb8480_class)
{
    void bhkOrientHingedBodyAction_Destructor();
    bhkOrientHingedBodyAction_View2* ScalarDeletingDestructor(char flag);
};
struct hkOrientHingedBodyAction_View // src: XBOX_RETAIL_PDB 0x82a10ca0 (old: FUN_00d2acf0)
{
    void* vtable;
    unsigned short memorySizeAndFlags;
    unsigned short referenceCount;
    unsigned int unk08, unk0C, unk10, unk14;
    unsigned int unk18, unk1C, unk20, unk24;
    unsigned int unk28, unk2C, unk30, unk34;
    unsigned int unk38, unk3C, unk40, unk44;
    unsigned int unk48, unk4C, unk50, unk54;
    unsigned int unk58, unk5C;

    hkOrientHingedBodyAction_View(void* source, void* start, void* end, float nearValue, float farValue, int flags);
    void hkReferencedObject_removeReference();

    static void* operator new(unsigned int bytes)
    {
        FNVTaskMemoryRouter* router = hkMemoryRouter_getInstance();
        hkOrientHingedBodyAction_View* object = (hkOrientHingedBodyAction_View*)((CAC300Allocator*)router->allocator)->Alloc(bytes);
        object->memorySizeAndFlags = (unsigned short)bytes;
        return object;
    }
    static void operator delete(void* object);
};
struct FUN_00cb88d0_owner : bhkCharacterProxy_View8
{
    void __thiscall CreateShapeAndApply(void* parameters);
};
extern NiRTTI_View3 bhkOrientHingedBodyAction_ms_RTTI_View; // src: XBOX_RETAIL_PDB 0x830febb0 (old: g_012683ec)
char* __cdecl NiViewerStrings_NiGetViewerString_Title(NiRTTI_View3* p);
struct bhkUnaryAction_View6 // src: XBOX_RETAIL_PDB 0x82958da8 (old: FUN_00cb89c0_cls)
{
    void bhkUnaryAction_GetViewerStrings(SArr046* apStrings);
    void AppendGlobalReference(SArr046* arr);
};
struct CpuOpaque;
extern CpuOpaque bhkForceController_ms_RTTI; // src: XBOX_RETAIL_PDB 0x830feba4 (old: DAT_012683f4)
CpuOpaque* __cdecl bhkForceController_GetRTTI();
void __cdecl NiExtraData_IsEqual();
void __cdecl bhkExtraData_IsEqual();
class CBADDynamicArray : public CA0E60Array
{
  public:
    void BSSimpleArray__ConstructItems_4(void** elements, unsigned int count);
    void ReleaseItems(void** elements, unsigned int count);
    void BSSimpleArray_NiPointer_bhkRagdollTemplateData_1024_SetSize(unsigned int aiNewSize, bool abFreeMemory);
};
class NiRTTI_View3;
extern NiRTTI_View3 bhkRagdollTemplate_ms_RTTI; // src: XBOX_RETAIL_PDB 0x01268408 (old: g_01268408)
NiRTTI_View3* __cdecl bhkRagdollTemplate_GetRTTI();
struct bhkRagdollTemplate_View10 // src: XBOX_RETAIL_PDB 0x82991370 (old: FUN_00cbaf90_Obj)
{
    void bhkRagdollTemplate_Destructor();
};
void __cdecl NiMemObject_OperatorDelete(void* p, unsigned int size);
struct bhkRagdollTemplate_View11 : bhkRagdollTemplate_View10 // src: XBOX_RETAIL_PDB 0x82991518 (old: FUN_00cbb130_Class)
{
    unsigned int __thiscall bhkRagdollTemplate_ScalarDeletingDestructor(unsigned char flag);
};
extern int hkpCharacterStateManager_vftable; // src: EXE 0x010c9194 (old: DAT_010c9194)
struct hkpCharacterStateManager_View // src: XBOX_RETAIL_PDB 0x82992e88 (old: FUN_00cbc460)
{
    void* m_ppVirtualMethodTable;
    unsigned short m_04;
    unsigned short m_w06;
    // volatile keeps the vptr store ahead of the zero stores, as in the original
    void* volatile m_p08;
    void* volatile m_p0c;
    void* volatile m_p10;
    void* volatile m_p14;
    void* volatile m_p18;
    void* volatile m_p1c;
    void* volatile m_p20;
    void* volatile m_p24;
    void* volatile m_p28;
    void* volatile m_p2c;
    void* volatile m_p30;
    hkpCharacterStateManager_View();
};
void __cdecl ClearLists();
void __cdecl Runtime_ClearLists_Thunk();
struct HeapAllocator
{
    void* Allocate(unsigned int size);
    void Deallocate(void* p);
};
extern HeapAllocator g_heapAllocator;
struct RefStub
{
    void IncRefCount();
    void DecRefCount();
};
struct RefHolder
{
    RefStub* object;
    RefHolder()
    {}
    ~RefHolder()
    {
        if (object)
            object->DecRefCount();
    }
};
struct ThreadLocalData
{
    int unk000;
    int unk004;
    int unk008;
    int unk00c;
    int unk010;
    int unk014;
    int unk018;
    int unk01c;
    int unk020;
    int unk024;
    int unk028;
    int unk02c;
    int unk030;
    int unk034;
    int unk038;
    int unk03c;
    int unk040;
    int unk044;
    int unk048;
    int unk04c;
    int unk050;
    int unk054;
    int unk058;
    int unk05c;
    int unk060;
    int unk064;
    int unk068;
    int unk06c;
    int unk070;
    int unk074;
    int unk078;
    int unk07c;
    int unk080;
    int unk084;
    int unk088;
    int unk08c;
    int unk090;
    int unk094;
    int unk098;
    int unk09c;
    int unk0a0;
    int unk0a4;
    int unk0a8;
    int unk0ac;
    int unk0b0;
    int unk0b4;
    int unk0b8;
    int unk0bc;
    int unk0c0;
    int unk0c4;
    int unk0c8;
    int unk0cc;
    int unk0d0;
    int unk0d4;
    int unk0d8;
    int unk0dc;
    int unk0e0;
    int unk0e4;
    int unk0e8;
    int unk0ec;
    int unk0f0;
    int unk0f4;
    int unk0f8;
    int unk0fc;
    int unk100;
    int unk104;
    int unk108;
    int unk10c;
    int unk110;
    int unk114;
    int unk118;
    int unk11c;
    int unk120;
    int unk124;
    int unk128;
    int unk12c;
    int unk130;
    int unk134;
    int unk138;
    int unk13c;
    int unk140;
    int unk144;
    int unk148;
    int unk14c;
    int unk150;
    int unk154;
    int unk158;
    int unk15c;
    int unk160;
    int unk164;
    int unk168;
    int unk16c;
    int unk170;
    int unk174;
    int unk178;
    int unk17c;
    int unk180;
    int unk184;
    int unk188;
    int unk18c;
    int unk190;
    int unk194;
    int unk198;
    int unk19c;
    int unk1a0;
    int unk1a4;
    int unk1a8;
    int unk1ac;
    int unk1b0;
    int unk1b4;
    int unk1b8;
    int unk1bc;
    int unk1c0;
    int unk1c4;
    int unk1c8;
    int unk1cc;
    int unk1d0;
    int unk1d4;
    int unk1d8;
    int unk1dc;
    int unk1e0;
    int unk1e4;
    int unk1e8;
    int unk1ec;
    int unk1f0;
    int unk1f4;
    int unk1f8;
    int unk1fc;
    int unk200;
    int unk204;
    int unk208;
    int unk20c;
    int unk210;
    int unk214;
    int unk218;
    int unk21c;
    int unk220;
    int unk224;
    int unk228;
    int unk22c;
    int unk230;
    int unk234;
    int unk238;
    int unk23c;
    int unk240;
    int unk244;
    int unk248;
    int unk24c;
    int unk250;
    int unk254;
    int unk258;
    int unk25c;
    int unk260;
    int unk264;
    int unk268;
    int unk26c;
    int unk270;
    int unk274;
    int unk278;
    int unk27c;
    int unk280;
    int unk284;
    int unk288;
    int unk28c;
    int unk290;
    int unk294;
    int unk298;
    int unk29c;
    int unk2a0;
    int unk2a4;
    int unk2a8;
    int unk2ac;
    int unk2b0;
    int heapIndex;
};
extern __declspec(thread) ThreadLocalData g_threadLocalData;
struct HeapIndexGuard
{
    int saved;
    HeapIndexGuard(int index)
    {
        saved = g_threadLocalData.heapIndex;
        g_threadLocalData.heapIndex = index;
    }
    ~HeapIndexGuard()
    {
        g_threadLocalData.heapIndex = saved;
    }
};
extern int NiTLargePrimitiveArray_vftable_5; // src: EXE 0x010c7600 (old: DAT_010c7600)
struct ShapePrefix
{
    int unk00;
    float unk04;
    ShapePrefix() : unk00(0), unk04(0.0f)
    {}
};
struct ShapeStrips
{
    void* vtbl;
    void* pBase;
    unsigned int maxSize;
    unsigned int size;
    unsigned int eSize;
    unsigned int growBy;

    ShapeStrips(unsigned int uiMaxSize = 0, unsigned int uiGrowBy = 1)
    {
        maxSize = uiMaxSize;
        growBy = uiGrowBy;
        size = 0;
        eSize = 0;
        if (uiMaxSize > 0)
            pBase = g_heapAllocator.Allocate(uiMaxSize);
        else
            pBase = 0;
        vtbl = &NiTLargePrimitiveArray_vftable_5;
    }
};
struct ShapeVector
{
    float x;
    float y;
    float z;
    float w;
    ShapeVector()
    {
        x = 0.0f;
        y = 0.0f;
        z = 0.0f;
        w = 0.0f;
    }
};
struct ShapeData : ShapePrefix
{
    ShapeStrips strips;
    ShapeVector scale;

    static void* operator new(unsigned int size)
    {
        char* p = (char*)g_heapAllocator.Allocate(size + 16);
        unsigned char off = (unsigned char)(16 - ((unsigned char)(unsigned int)p & 15));
        p += off;
        p[-1] = off;
        return p;
    }
    static void operator delete(void* p)
    {
        if (p)
        {
            unsigned char off = ((unsigned char*)p)[-1];
            g_heapAllocator.Deallocate((char*)p - off);
        }
    }

    ShapeData()
    {
        scale.x = 1.0f;
        scale.y = 1.0f;
        scale.z = 1.0f;
    }
    void SetScale()
    {
        scale.x = 1.0f;
        scale.y = 1.0f;
        scale.z = 1.0f;
    }
};
struct ShapeOwnerTarget
{
    void CopyEntriesToArg(ShapeData* data);
};
struct MyObj
{
    int unk00;
    int unk04;
    ShapeOwnerTarget* unk08;
    ShapeData* unk0c;

    void bhkShape_CopyCinfo(ShapeData* arInfo);
    ShapeData* GetOrCreateShapeData(bool* created);
};
struct FNV_InnerObject
{
    virtual void __fastcall Call0(int);
    virtual void __fastcall Call1(int);
    virtual void __fastcall Call2(int);
    virtual void __fastcall Call3(int);
    virtual void __fastcall Call4(int);
    virtual void __fastcall Call5(int);
    virtual void __fastcall Call6(int);
    virtual void __fastcall Call7(int);
    virtual void __fastcall Call8(int);
};
struct FNV_OwnerObject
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
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    int unkb4;
    int unkb8;
    int unkbc;
    int unkc0;
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    int unkd4;
    int unkd8;
    int unkdc;
    FNV_InnerObject inner;
    void __fastcall hkpRigidBody_setInertiaInvLocal(int);
};
struct CA8B80Command;
struct hkpWorld_View38 // src: XBOX_RETAIL_PDB 0x8295fac0 (old: CA8B80Queue)
{
    void __thiscall Push(CA8B80Command*);
};
struct hkpRigidBody_View12 // src: XBOX_RETAIL_PDB 0x8237b228 (old: FUN_00ca8a30_Class)
{
    int m_iWordAt00;
    int m_iWordAt04;
    hkpWorld_View38* m_8;
    void __thiscall PushCommand(NiPoint3*);
    void __thiscall hkpRigidBody_setAngularVelocity(NiPoint3*);
};
struct FUN_00ca8a30_Local
{
    unsigned char m_kPointB;
    hkpRigidBody_View12* m_p;
    float m_uiX;
    float m_uiY;
    float m_uiZ;
};
extern int bhkConstraint_vftable; // src: EXE 0x0108febc (old: DAT_0108febc)
extern int bhkMalleableConstraint_vftable; // src: EXE 0x010c81ac (old: DAT_010c81ac)
extern int bhkConstraint_iCount; // src: XBOX_RETAIL_PDB 0x830febf0 (old: DAT_01268188)
extern int DAT_0126830c;
extern __declspec(thread) int tls_memContext;
void* __cdecl Object_DispatchCommandFour(unsigned int size);
void __cdecl _delete(void* p, int size);
struct ScopedMemContext_ca9e60
{
    int m_iOld;
    ScopedMemContext_ca9e60(int context)
    {
        m_iOld = tls_memContext;
        tls_memContext = context;
    }
    ~ScopedMemContext_ca9e60()
    {
        tls_memContext = m_iOld;
    }
};
struct Holder_ca9e60
{
    void* p;
    Holder_ca9e60(void* q) : p(q)
    {}
    ~Holder_ca9e60()
    {
        if (p)
            _delete(p, 0x10);
    }
};
struct bhkMalleableConstraint_View4 // src: XBOX_RETAIL_PDB 0x8297ca70 (old: Host_ca9e60)
{
    void* __thiscall bhkMalleableConstraint_Clone(void* arg);
    void __thiscall bhkConstraint_CopyMembers(void* pDest, void* arCloneData);
};
void __cdecl DispatchToTarget();
void __cdecl bhkHingeLimitsConstraint_SetEntityB();
extern int DAT_01268334;
extern int DAT_01268338;
extern int DAT_0126833c;
unsigned int __cdecl hkColor_getRandomColor(int*);
unsigned int __cdecl hkColor_getRandomColor_00cabe90();
struct CA0F0Result
{
    int unk00;
    int unk04;
    int m_8;
};
struct bhkCharacterProxy_View7 : BaseThunk // src: XBOX_RETAIL_PDB 0x8297ea68 (old: CA0F0Object)
{
    int __thiscall GetResultValue();
};
struct RefCountedCAC4B0
{
    int unk00;
    long m_iRefCount;
};
struct ShapeHolderCAC4B0
{
    int unk00;
    int unk04;
    int unk08;
    RefCountedCAC4B0* m_pkShape;
};
struct hkpCharacterProxy_View34 // src: XBOX_RETAIL_PDB 0x8297f158 (old: WorldObjectCAC4B0)
{
    int unk000;
    int unk004;
    int unk008;
    int unk00C;
    int unk010;
    int unk014;
    int unk018;
    int unk01C;
    int unk020;
    int unk024;
    int unk028;
    int unk02C;
    int unk030;
    int unk034;
    int unk038;
    int unk03C;
    int unk040;
    int unk044;
    int unk048;
    int unk04C;
    int unk050;
    int unk054;
    int unk058;
    int unk05C;
    int unk060;
    int unk064;
    int unk068;
    int unk06C;
    int unk070;
    int unk074;
    int unk078;
    int unk07C;
    int unk080;
    int unk084;
    int unk088;
    int unk08C;
    int unk090;
    int unk094;
    int unk098;
    int unk09C;
    int unk0A0;
    int unk0A4;
    int unk0A8;
    int unk0AC;
    int unk0B0;
    int unk0B4;
    int unk0B8;
    int unk0BC;
    void* m_pkUserData;
    ShapeHolderCAC4B0* hkpCharacterProxy_getShapePhantom();
};
void __cdecl bhkCharacterProxy_RembhkRefs();
struct bhkRefObject_View6 // src: XBOX_RETAIL_PDB 0x82957bc8 (old: RefObjectCAC4B0)
{
    void UpdateReference(bool abAttach);
    int unk00;
    int unk04;
    hkpCharacterProxy_View34* m_pkHavokObject;
    hkpCharacterProxy_View34* GetHavokObject()
    {
        return this ? m_pkHavokObject : 0;
    }
};
struct bhkCharacterProxy_View20 : public bhkRefObject_View6 // src: XBOX_RETAIL_PDB 0x8297ee18 (old: ShapeRefCAC4B0)
{
    void bhkCharacterProxy_Link(bool abAttach);
};
hkMemoryRouter* __cdecl GetMemoryRouterC5E0();
class BufferOwnerC5E0
{
  public:
    void FreeBuffer(bool abCreated);

    int unk00;
    int unk04;
    int unk08;
    void* pvContextData;
};
extern "C" int bhkTriSampledHeightFieldBvTreeShape_iCount; // src: XBOX_RETAIL_PDB 0x830feb04 (old: DAT_0126834c)
struct CAFBase
{
    virtual ~CAFBase();
};
struct bhkTriSampledHeightFieldBvTreeShape_View2 : CAFBase // src: EXE 0x0104dac4 (old: FUN_00caff80)
{
    virtual ~bhkTriSampledHeightFieldBvTreeShape_View2();
    void bhkSerializable_Kill();
};
// FUN_00cb0aa0: allocator-backed string dup. Takes the source string in the
// caller's edi (private convention derived for this static helper):
// length via FUN_00cb10d0 (+1 for the NUL), block allocated through the task
// memory router's allocator, contents filled by FUN_00cb1090.
struct FNVTaskMemoryRouter;
extern "C" int __cdecl hkString_strLen(int);
extern "C" FNVTaskMemoryRouter* __cdecl hkMemoryRouter_getInstance();
extern "C" void* __cdecl AllocateWithHeader(void* allocator, unsigned int count);
extern "C" void __cdecl hkString_strCpy(void* dst, int value);
struct CbobRouter
{
    void* unk00;
    void* unk04;
    void* unk08;
    void* unk0c;
    void* allocator;
};
static void* strDup(char* s);
void zz_probe_call(char* s);
struct hkMapBase_View17 // src: XBOX_RETAIL_PDB 0x82985500 (confidence: medium) (old: Cb1b80Arr)
{
    int* m_data;
    int m_flags;
    int m_uiItemCount;
    hkMapBase_View17* hkMultiMap_unsigned_int64_unsigned_int64_struct_hkMultiMapOperations_unsigned_int64_struct_hkContainerHeapAllocator_hkMultiMap_unsigned_int64_unsigned_int64_struct_hkMultiMapOperations_unsigned_int64_struct_hkContainerHeapAllocator(void* data, unsigned int size);
};
void __cdecl bhkCollisionObject_SaveBinary(void);
void __cdecl bhkSPCollisionObject_SaveBinary(void);
extern int bhkUnaryAction_vftable; // src: EXE 0x0102009c (old: DAT_0102009c)
extern int bhkAction_vftable; // src: EXE 0x0102016c (old: DAT_0102016c)
extern int bhkOrientHingedBodyAction_vftable; // src: EXE 0x010c8914 (old: DAT_010c8914)
extern int DAT_01268118;
extern int bhkAction_iCount; // src: XBOX_RETAIL_PDB 0x830fe938 (confidence: medium) (old: DAT_01268154)
struct S00cb84f0_Obj : FUN_00c87c30
{
    int unk0c;
    static void* operator new(unsigned int size)
    {
        return Object_DispatchCommandFour(size);
    }
    S00cb84f0_Obj()
    {
        *(void**)this = (void*)&bhkAction_vftable;
        unk0c = 0;
        bhkAction_iCount += 1;
        *(void**)this = (void*)&bhkUnaryAction_vftable;
        DAT_01268118 += 1;
        *(void**)this = (void*)&bhkOrientHingedBodyAction_vftable;
    }
};
void* __cdecl bhkOrientHingedBodyAction_CreateObject();
void __cdecl NiTimeController_Destructor(void);
struct MemoryManager_View32 // src: XBOX_RETAIL_PDB 0x82219368 (old: FUN_00aa4060_Class)
{
    void __thiscall MemoryManager_Deallocate(void* apMem);
};
struct bhkForceController_View2 // src: XBOX_RETAIL_PDB 0x8298f128 (old: FUN_00cb9260_Class)
{
    int __thiscall ScalarDeletingDestructor(unsigned char flags);
};
extern "C" void __cdecl CopyMembers_00a7b330();
void __cdecl bhkRagdollTemplate_CopyMembers();
struct FUN_00cbadb0_Dispatch
{
    virtual void v0();
    virtual void v1();
    virtual void releaseItem(void* item);
};
struct BSSimpleArray_View196 // src: XBOX_RETAIL_PDB 0x82991298 (confidence: medium) (old: FUN_00cbadb0_Obj)
{
    virtual void v0();
    virtual void v1();
    virtual void releaseItem(void* item);
    virtual ~BSSimpleArray_View196();

    void* m_items;
    unsigned int m_uiItemCount;
    unsigned int m_pRayCursor;

    void ReleaseItems(void* items, unsigned int count);
};
extern int DAT_010c8d28;
struct FUN_00cbaec0_Obj
{
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(void* data);
    void* m_pData;
    unsigned int m_uiSize;
    unsigned int m_uiReservedSize;
    void __thiscall ReleaseItems(void* data, unsigned int size);
    FUN_00cbaec0_Obj* __thiscall ReleaseAndDestroy(unsigned char flags);
};
struct ArrayCBAF90
{
    virtual __forceinline ~ArrayCBAF90()
    {
        RemoveAll();
    }
    virtual void v04();
    virtual void Deallocate(void* pvBase);
    void ReleaseItems(void* pvBase, unsigned int ItemUpdateArray);
    __forceinline void RemoveAll()
    {
        if (m_pBase)
        {
            ReleaseItems(m_pBase, m_uiSize);
            Deallocate(m_pBase);
            m_pBase = 0;
            m_uiAllocated = 0;
            m_uiSize = 0;
        }
    }
    void* m_pBase;
    unsigned int m_uiSize;
    unsigned int m_uiAllocated;
};
struct NiExtraData_View14 // src: XBOX_RETAIL_PDB 0x82c0e778 (old: ObjectCBAF90)
{
    virtual ~NiExtraData_View14();
    int unk04;
    int unk08;
};
struct bhkRagdollTemplate_View9 : public NiExtraData_View14 // src: EXE 0x010c8dcc (old: FUN_00cbaf90)
{
    virtual ~bhkRagdollTemplate_View9();
    ArrayCBAF90 m_kArray;
};
struct BSSimpleArray_View221 // src: XBOX_RETAIL_PDB 0x82490030 (old: CBB050Array)
{
    void BSSimpleArray_NiPointer_bhkRagdollTemplateData_1024_SetSize(unsigned int aiNewSize, bool abFreeMemory);
};
struct bhkRagdollTemplate_View // src: XBOX_RETAIL_PDB 0x82991400 (old: CBB050Object)
{
    int unk00;
    int unk04;
    int unk08;
    BSSimpleArray_View221 array;
    void NiExtraData_LoadBinary(ReadStream* kStream);
    void bhkRagdollTemplate_LoadBinary(ReadStream* arStream);
};
void* __cdecl Object_DispatchCommandFour(unsigned int size);
extern int DAT_011f49e0;
struct bhkRagdollTemplate_View5 // src: XBOX_DEBUG_PDB 0x8336de98 (confidence: medium) (old: FUN_00cbaf20_class)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;

    static void* operator new(unsigned int size)
    {
        return Object_DispatchCommandFour(size);
    }
    bhkRagdollTemplate_View5();
    void AssignFixedString(const NiFixedString& name);
};
bhkRagdollTemplate_View5* CreateNamedObject();
struct FUN_00cbf540_class
{
    void __thiscall CreateObjects(int* a, int b);
};
struct FUN_00cbf6b0_class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    void __thiscall EnsureObjectsCreated(int v);
};
extern int(__stdcall* DAT_00fdf1d0)();
extern int hkpPhantomOverlapListener_vftable; // src: EXE 0x010c925c (old: DAT_010c925c)
struct hkpPhantomOverlapListener_View // src: XBOX_RETAIL_PDB 0x82999850 (old: FUN_00cbf6e0_cls)
{
    void* m_ppVirtualMethodTable;
    hkpPhantomOverlapListener_View* ScalarDeletingDestructor(unsigned int flags);
};
struct FUN_00ca5620
{
    unsigned int m_00;
    NiPointer<RefCounted> m_pReferencedObject;
    ~FUN_00ca5620();
};
#include <math.h>
hkMemoryRouter* __cdecl GetMemoryRouterC520();
class BufferC520
{
  public:
    static void* operator new(unsigned int uiSize) throw()
    {
        return GetRouterHeap(GetMemoryRouterC520()).blockAlloc(uiSize);
    }
    BufferC520() throw()
    {
        Init();
    }
    void Init() throw();
    int m_aiData0;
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
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
};
class ConsumerC520
{
  public:
    void SetBuffer(BufferC520* pkBuffer);
};
class BufferOwnerC520
{
  public:
    BufferC520* GetBuffer(bool* arCreated);

    int unk00;
    int unk04;
    ConsumerC520* m_pkConsumer;
    BufferC520* m_pCacheEntry;
};
// FUN_00cac980: __thiscall getter, 4 bytes: mov eax,[ecx+0x30]; ret
// Original index entry spans 0xcac980..0xcac993 (20 bytes): this 4-byte getter,
// 12 bytes of int3 COMDAT pad, then a byte-identical anonymous twin getter at
// 0xcac990 (mov eax,[ecx+0x30]; ret) that the pack does not index.
// Twin drafted below so a re-indexer has the neighbor shape.
struct hkpCharacterProxy_View14 // src: XBOX_RETAIL_PDB 0x8297f158 (old: FUN_00cac980_class)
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
    void* m_30;
    void* hkpCharacterProxy_getShapePhantom();
};
struct CAC980_Twin_class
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
    void* m_30;
    void* TwinGet();
};
void* CAC980_Twin_class::TwinGet()
{
    return m_30;
}
struct GetterCAC990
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
    int m_30;
    int Get();
};
struct S00cafef0_Elem
{
    int e0;
    int e4;
    float ez;
};
struct S00cafef0_Obj
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;
    int m_14;
    float m_18;
    float m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    S00cafef0_Elem* m_30;
    float m_34;
    void UpdateBoundsFromElements();
};
#ifndef _INCLUDED_MM2
union __declspec(intrin_type) __declspec(align(16)) __m128
{
    float m128_f32[4];
    unsigned __int64 m128_u64[2];
};
#endif
extern const __m128 hkVector4Zero; // src: XBOX_RETAIL_PDB 0x8309aec0 (old: DAT_01267e30)
extern float DAT_01016248;
extern float DAT_0101e2bc;
extern __declspec(thread) int DAT_012722b4;
struct S00cb87e0_Node
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    __m128 v10;
    __m128 v20;
    float f30;
    float f34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    __forceinline S00cb87e0_Node()
    {
        f30 = DAT_01016248;
        unk00 = 0;
        unk04 = 0;
        v10 = hkVector4Zero;
        v20 = hkVector4Zero;
        f34 = DAT_0101e2bc;
    }
    void* operator new(unsigned int size) throw()
    {
        unsigned char* raw = (unsigned char*)((MemoryManager_t*)&DAT_011f6238)->Game_DoHeapAlloc(size);
        unsigned char lo = (unsigned char)raw;
        lo &= 0x0f;
        unsigned char pad = 0x10;
        pad -= lo;
        raw += pad;
        raw[-1] = pad;
        return raw;
    }
    void operator delete(void*) throw()
    {}
};
struct S00cb87e0_Guard
{
    int m_saved;
    S00cb87e0_Guard()
    {
        m_saved = DAT_012722b4;
        DAT_012722b4 = 0x10;
    }
    ~S00cb87e0_Guard()
    {
        DAT_012722b4 = m_saved;
    }
};
struct bhkOrientHingedBodyAction_View4 // src: XBOX_RETAIL_PDB 0x8298f7f8 (old: S00cb87e0_Obj)
{
    int unk00;
    int unk04;
    int m_08;
    S00cb87e0_Node* m_0c;
    void bhkOrientHingedBodyAction_CopyCinfo(S00cb87e0_Node* arInfo);
    void* GetNode(bool* out);
};
extern int bhkMalleableConstraint_vftable; // src: EXE 0x010c81ac (old: DAT_010c81ac)
struct SpawnMidBase : FUN_00c87c30
{
    InitializedField unk0c;
    SpawnMidBase()
    {
        vtable = &bhkConstraint_vftable;
        ++bhkConstraint_iCount;
    }
};
struct bhkMalleableConstraint_View3 : SpawnMidBase // src: XBOX_RETAIL_PDB 0x8298fef8 (old: FUN_00cb9a10)
{
    bhkMalleableConstraint_View3(char* source);
    void SpawnAndAttach(char* arInfo);
};
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
class CbaItem
{
  public:
    virtual ~CbaItem();
};
// Gamebryo-style array whose storage is released through its own virtual Free.
template <class T> class CbaArray
{
  public:
    virtual ~CbaArray()
    {
        RemoveAll();
    }
    virtual void* Allocate(unsigned int ItemUpdateArray);
    virtual void Free(void* pvMem);

    void RemoveAll()
    {
        if (m_pBase)
        {
            Free(m_pBase);
            m_pBase = 0;
            m_uiMaxSize = 0;
            m_uiSize = 0;
        }
    }

    unsigned int GetSize() const
    {
        return m_uiSize;
    }
    T& GetAt(unsigned int i)
    {
        return m_pBase[i];
    }
    T* m_pBase;
    unsigned int m_uiSize;
    unsigned int m_uiMaxSize;
};
class CbaString
{
  public:
    ~CbaString()
    {
        if (m_pcString != DAT_0109b220)
            InterlockedDecrement((long*)((char*)m_pcString - 8));
    }
    void* m_pcString;
};
class CbaBase
{
  public:
    virtual ~CbaBase();  // NiRefObject_Destructor
    unsigned int unk04;
};
class bhkRagdollTemplateData_View5 : public CbaBase // src: EXE 0x010c8d3c (old: FUN_00cba1d0)
{
  public:
    virtual ~bhkRagdollTemplateData_View5();

    CbaString m_kName;
    CbaArray<CbaItem*> m_kUnsortedGeometryList;
    CbaArray<void*> m_kOther;
};
void __cdecl Object_DoNothing_00cbb920();
extern int DAT_0126841c;
struct NiTMapBase_View10 // src: XBOX_DEBUG_PDB 0x833778c8 (old: CB920Entry)
{
    void* m_uiFilterValue;
    NiTMapBase_View10* m_pNext;

    void NiTMapBase_DFALL_NiTMapItem_NiAVObject_BSSimpleList_bhkLiquidAction_NiAVObject_BSSimpleList_bhkLiquidAction_GetAt(void*& item);
    void Cleanup();
};
struct NiTMapBase_View11 // src: XBOX_RETAIL_PDB 0x82945860 (confidence: medium) (old: CB920Map)
{
    void GetAt(void* key, void** out) const;
    void RemoveAt(void* key);
};
extern NiTMapBase_View11 bhkLiquidAction_LiquidListMap; // src: XBOX_RETAIL_PDB 0x83037158 (old: DAT_011b2190)
struct bhkUnaryAction_View11 // src: XBOX_RETAIL_PDB 0x82958878 (old: CB920Base)
{
    virtual ~bhkUnaryAction_View11();
};
static void CB920SetTag(int aiAllocationTag)
{
    g_tlsBlock.m_2b4 = aiAllocationTag;
}
struct CB920Guard
{
    int m_saved;

    CB920Guard()
    {
        m_saved = g_tlsBlock.m_2b4;
        g_tlsBlock.m_2b4 = 0x10;
    }

    void Leave()
    {
        CB920SetTag(m_saved);
    }

    ~CB920Guard()
    {
        Leave();
    }
};
struct bhkLiquidAction_View4 : bhkUnaryAction_View11 // src: EXE 0x0108f1bc (old: FUN_00cbc920)
{
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    void* m_name;

    void Cleanup();
    virtual ~bhkLiquidAction_View4();
};
struct ChainNode
{
    int m_00;
    int m_04;
    int m_08;
    ChainNode* m_0c;
};
struct ChainSource
{
    __m128 m_00;
    __m128 m_10;
    ChainNode* m_20;
    ChainNode* m_24;
};
struct ChainDest
{
    __m128 m_00;
    __m128 m_10;
    ChainNode* m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    ChainNode* m_48;
    int m_4c;
    int m_50[1];
};
static void setHit(ChainSource* src, ChainDest* dst);
void __cdecl InsertIntoContext(void* pList, void* pContext);
void __cdecl Runtime_DoNothing_00cbf190();
float __cdecl hkMath_hkFloor(float value);
extern double DAT_010c9300;
extern double DAT_010c92f8;
extern double DAT_010c92f0;
extern double DAT_01030f38;
extern double DAT_0101ff40;
float __cdecl Atan2(float x, float y);
extern int bhkNiTriStripsShape_vftable; // src: EXE 0x010c771c (old: DAT_010c771c)
extern int g_fnvDecompCounter;
struct ScopeHost_cls
{
    void* m_vptr;
    void bhkSerializable_Kill();
    void bhkShapeCollection_Destructor();
    void bhkNiTriStripsShape_Destructor();
};
struct OwnerGuard_cls
{
    ScopeHost_cls* m_pOwnerObject;
    OwnerGuard_cls(ScopeHost_cls* owner)
    {
        m_pOwnerObject = owner;
        owner->m_vptr = &bhkNiTriStripsShape_vftable;
    }
    ~OwnerGuard_cls()
    {
        m_pOwnerObject->bhkShapeCollection_Destructor();
    }
};
extern "C" unsigned long __cdecl _byteswap_ulong(unsigned long);
struct FUN_00ca6780_sub
{
    unsigned int unk00;
    int m_04;
    int(__cdecl* m_08)(void* a, volatile unsigned int* b, unsigned int c, unsigned int d, unsigned int e);
};
struct FUN_00ca6780_arg
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2C;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3C;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4C;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5C;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6C;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7C;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8C;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9C;
    unsigned int unkA0;
    unsigned int unkA4;
    unsigned int unkA8;
    unsigned int unkAC;
    unsigned int unkB0;
    unsigned int unkB4;
    unsigned int unkB8;
    unsigned int unkBC;
    unsigned int unkC0;
    unsigned int unkC4;
    unsigned int unkC8;
    unsigned int unkCC;
    unsigned int unkD0;
    unsigned int unkD4;
    unsigned int unkD8;
    unsigned int unkDC;
    unsigned int unkE0;
    unsigned int unkE4;
    unsigned int unkE8;
    unsigned int unkEC;
    unsigned int unkF0;
    unsigned int unkF4;
    unsigned int unkF8;
    unsigned int unkFC;
    unsigned int unk100;
    unsigned int unk104;
    unsigned int unk108;
    unsigned int unk10C;
    unsigned int unk110;
    unsigned int unk114;
    unsigned int unk118;
    unsigned int unk11C;
    unsigned int unk120;
    unsigned int unk124;
    unsigned int unk128;
    unsigned int unk12C;
    unsigned int unk130;
    unsigned int unk134;
    unsigned int unk138;
    unsigned int unk13C;
    unsigned int unk140;
    unsigned int unk144;
    unsigned int unk148;
    unsigned int unk14C;
    unsigned int unk150;
    unsigned int unk154;
    unsigned int unk158;
    unsigned int unk15C;
    unsigned int unk160;
    unsigned int unk164;
    unsigned int unk168;
    unsigned int unk16C;
    unsigned int unk170;
    unsigned int unk174;
    unsigned int unk178;
    unsigned int unk17C;
    unsigned int unk180;
    unsigned int unk184;
    unsigned int unk188;
    unsigned int unk18C;
    unsigned int unk190;
    unsigned int unk194;
    unsigned int unk198;
    unsigned int unk19C;
    unsigned int unk1A0;
    unsigned int unk1A4;
    unsigned int unk1A8;
    unsigned int unk1AC;
    unsigned int unk1B0;
    unsigned int unk1B4;
    unsigned int unk1B8;
    unsigned int unk1BC;
    unsigned int unk1C0;
    unsigned int unk1C4;
    unsigned int unk1C8;
    unsigned int unk1CC;
    unsigned int unk1D0;
    unsigned int unk1D4;
    unsigned int unk1D8;
    unsigned int unk1DC;
    unsigned int unk1E0;
    unsigned char unk1E4;
    unsigned char m_1e5;
    unsigned short unk1E6;
    unsigned int unk1E8;
    unsigned int unk1EC;
    unsigned int unk1F0;
    unsigned int unk1F4;
    unsigned int unk1F8;
    unsigned int unk1FC;
    unsigned int unk200;
    unsigned int unk204;
    unsigned int unk208;
    unsigned int unk20C;
    unsigned int unk210;
    unsigned int unk214;
    unsigned int unk218;
    unsigned int unk21C;
    unsigned int unk220;
    unsigned int unk224;
    unsigned int unk228;
    unsigned int unk22C;
    unsigned int unk230;
    unsigned int unk234;
    unsigned int unk238;
    unsigned int unk23C;
    unsigned int unk240;
    unsigned int unk244;
    unsigned int unk248;
    FUN_00ca6780_sub* m_24c;
};
struct bhkNiTriStripsShape_View4 // src: XBOX_RETAIL_PDB 0x82974dd0 (old: FUN_00ca6780_cls)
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
    virtual void v0A();
    virtual void v0B();
    virtual void v0C();
    virtual void v0D();
    virtual void v0E();
    virtual void v0F();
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
    virtual void v1A();
    virtual void v1B();
    virtual void v1C();
    virtual void v1D();
    virtual void v1E();
    virtual void v1F();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual int v2A();
    virtual void v2B();
    virtual void v2C();
    virtual volatile unsigned int* v2D(unsigned char* out);
    int bhkNiTriStripsShape_LoadCInfo(FUN_00ca6780_arg* arStream);
};
struct BlockData
{
    __m128 position;
    __m128 rotation;
};
struct hkpWorld_View87 // src: XBOX_RETAIL_PDB 0x8295fac0 (old: QueueCA8960)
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
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    void __thiscall hkpWorld_queueOperation(hkMonitorStream::Command* cmd);
};
struct AllocCA8960
{
    virtual void v00();
    virtual BlockData* Allocate(unsigned int bytes);
};
struct hkpRigidBody_View11 // src: XBOX_RETAIL_PDB 0x8296e6d0 (old: FUN_00ca8960_Class)
{
    int unk00;
    int unk04;
    hkpWorld_View87* queue08;
    void __thiscall hkpRigidBody_setPositionAndRotation(const __m128* position, const __m128* rotation);
    void EnqueueTransform(const __m128* position, const __m128* rotation);
};
// Adjustor thunk for FUN_00cabf40: sub ecx,0xc; jmp FUN_00cac120.
// Primary base sized 12 (vptr + 8 pad) so the secondary->primary
// this adjustment is exactly 0xc.
struct Prim_00cabf40
{
    virtual void AdjustThisAndForward_00cabf40();
    int m04;
    int m08;
};
struct Sec_00cabf40
{
    virtual void AdjustThisAndForward_00cabf40();
};
struct ahkpCharacterProxy_View2 : Prim_00cabf40, Sec_00cabf40 // src: XBOX_RETAIL_PDB 0x829833e8 (old: TO_00cabf40)
{
// @fnv 0x00cabf40
// src: GUESS 0x00cabf40 (confidence: low)
    virtual void AdjustThisAndForward_00cabf40();
};
// Forces vtable emission: the override lands in both the primary and the
// secondary vftable, so VC9 emits [thunk]:ahkpCharacterProxy_View2::FUN_00cabf40
// 'adjustor{12}' = sub ecx,0xc ; jmp ahkpCharacterProxy_View2::FUN_00cabf40.
static ahkpCharacterProxy_View2 g_thunk_00cabf40;
struct CAC410_TLSState
{
    char m_ucUnknownByte[0x2B4];
    int m_uiFilterValue;
};
extern __declspec(thread) CAC410_TLSState g_CAC410_TLSState;
struct CAC410_RefCounted
{
    virtual void Dummy();
    virtual void Release();
};
struct FUN_00cac980_Result
{
    void* m_vtbl;
    int m_iWordAt04;
    int m_8;
    CAC410_RefCounted* m_iThirdValue;
};
struct CAC410_ScopedValue
{
    int m_oldValue;

    CAC410_ScopedValue() : m_oldValue(g_CAC410_TLSState.m_uiFilterValue)
    {
        g_CAC410_TLSState.m_uiFilterValue = 0x10;
    }

    ~CAC410_ScopedValue()
    {
        g_CAC410_TLSState.m_uiFilterValue = m_oldValue;
    }
};
void __fastcall bhkCharacterProxy_RembhkRefs(void* pThis);
extern int s_emptyString; // src: XBOX_RETAIL_PDB 0x830feb10 (old: DAT_01268358)
void CB0Free(void* p);
int CB0Len(const char* s);
struct CB0StringPtr
{
    int m_pcText;
    CB0StringPtr(const CB0StringPtr& strRef);
    const char* cString() const
    {
        return (const char*)(m_pcText & ~1);
    }
};
struct CB0SelfRef
{
    CB0StringPtr* p;
};
static void crt_assign(CB0SelfRef ptr, const char* s, int len);
struct CC3320Info
{
    unsigned int unk00, unk04, unk08, unk0c;
    __m128 vec10, vec20;
    float out30, out34;
};
struct CC3320Source
{
    unsigned int unk00, unk04, unk08, unk0c;
    unsigned int unk10, unk14, unk18, unk1c;
    __m128 vec20, vec30;
    unsigned int unk40, unk44, unk48, unk4c;
    float value50, value54;
};
struct bhkUnaryAction_View12 // src: XBOX_RETAIL_PDB 0x82958930 (old: CC3320Base)
{
    int unk00;
    void __thiscall GetInfo(CC3320Info* arInfo);
};
struct bhkOrientHingedBodyAction_View7 : bhkUnaryAction_View12 // src: XBOX_RETAIL_PDB 0x8298f7f8 (old: FUN_00cb84a0_cls)
{
    int unk04;
    CC3320Source* src08;
    void bhkOrientHingedBodyAction_CopyCinfo(CC3320Info* arInfo);
};
struct S00cb8590_Out
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
};
struct S00cb8590_Obj
{
    int unk0000;
    int unk0004;
    int unk0008;
    int unk000c;
    int unk0010;
    int unk0014;
    int unk0018;
    int unk001c;
    int unk0020;
    int unk0024;
    int unk0028;
    int unk002c;
    int unk0030;
    int unk0034;
    int unk0038;
    int unk003c;
    int unk0040;
    int unk0044;
    int unk0048;
    int unk004c;
    int unk0050;
    int unk0054;
    int unk0058;
    int unk005c;
    int unk0060;
    int unk0064;
    int unk0068;
    int unk006c;
    int unk0070;
    int unk0074;
    int unk0078;
    int unk007c;
    int unk0080;
    int unk0084;
    int unk0088;
    int unk008c;
    int unk0090;
    int unk0094;
    int unk0098;
    int unk009c;
    int unk00a0;
    int unk00a4;
    int unk00a8;
    int unk00ac;
    int unk00b0;
    int unk00b4;
    int unk00b8;
    int unk00bc;
    int unk00c0;
    int unk00c4;
    int unk00c8;
    int unk00cc;
    int unk00d0;
    int unk00d4;
    int unk00d8;
    int unk00dc;
    int unk00e0;
    int unk00e4;
    int unk00e8;
    int unk00ec;
    int unk00f0;
    int unk00f4;
    int unk00f8;
    int unk00fc;
    int unk0100;
    int unk0104;
    int unk0108;
    int unk010c;
    int unk0110;
    int unk0114;
    int unk0118;
    int unk011c;
    int unk0120;
    int unk0124;
    int unk0128;
    int unk012c;
    int unk0130;
    int unk0134;
    int unk0138;
    int unk013c;
    int unk0140;
    int unk0144;
    int unk0148;
    int unk014c;
    int unk0150;
    int unk0154;
    int unk0158;
    int unk015c;
    int unk0160;
    int unk0164;
    int unk0168;
    int unk016c;
    int unk0170;
    int unk0174;
    int unk0178;
    int unk017c;
    int unk0180;
    int unk0184;
    int unk0188;
    int unk018c;
    int unk0190;
    int unk0194;
    int unk0198;
    int unk019c;
    int unk01a0;
    int unk01a4;
    int unk01a8;
    int unk01ac;
    int unk01b0;
    int unk01b4;
    int unk01b8;
    int unk01bc;
    int unk01c0;
    int unk01c4;
    int unk01c8;
    int unk01cc;
    int unk01d0;
    int unk01d4;
    int unk01d8;
    int unk01dc;
    int unk1e0;
    unsigned char unk1e4;
    unsigned char unk1e5;
};
void __stdcall bhkUnaryAction_LoadBinary(S00cb8590_Obj* arStream);
struct bhkOrientHingedBodyAction_View9 // src: XBOX_RETAIL_PDB 0x8298f8d8 (old: S00cb8590_cls)
{
    virtual void v00()
    {}
    virtual void v01()
    {}
    virtual void v02()
    {}
    virtual void v03()
    {}
    virtual void v04()
    {}
    virtual void v05()
    {}
    virtual void v06()
    {}
    virtual void v07()
    {}
    virtual void v08()
    {}
    virtual void v09()
    {}
    virtual void v0a()
    {}
    virtual void v0b()
    {}
    virtual void v0c()
    {}
    virtual void v0d()
    {}
    virtual void v0e()
    {}
    virtual void v0f()
    {}
    virtual void v10()
    {}
    virtual void v11()
    {}
    virtual void v12()
    {}
    virtual void v13()
    {}
    virtual void v14()
    {}
    virtual void v15()
    {}
    virtual void v16()
    {}
    virtual void v17()
    {}
    virtual void v18()
    {}
    virtual void v19()
    {}
    virtual void v1a()
    {}
    virtual void v1b()
    {}
    virtual void v1c()
    {}
    virtual void v1d()
    {}
    virtual void v1e()
    {}
    virtual void v1f()
    {}
    virtual void v20()
    {}
    virtual void v21()
    {}
    virtual void v22()
    {}
    virtual void v23()
    {}
    virtual void v24()
    {}
    virtual void v25()
    {}
    virtual void v26()
    {}
    virtual void v27()
    {}
    virtual void v28()
    {}
    virtual void v29()
    {}
    virtual void v2a()
    {}
    virtual void v2b()
    {}
    virtual void v2c()
    {}
    virtual S00cb8590_Out* vfn2d(S00cb8590_Obj** pp)
    {
        return 0;
    }
    void bhkOrientHingedBodyAction_LoadBinary(int arStream);
};
static __forceinline void S00cb8590_swapAll(S00cb8590_Out* p)
{
    p->unk10 = _byteswap_ulong(p->unk10);
    p->unk14 = _byteswap_ulong(p->unk14);
    p->unk18 = _byteswap_ulong(p->unk18);
    p->unk1c = _byteswap_ulong(p->unk1c);
    p->unk20 = _byteswap_ulong(p->unk20);
    p->unk24 = _byteswap_ulong(p->unk24);
    p->unk28 = _byteswap_ulong(p->unk28);
    p->unk2c = _byteswap_ulong(p->unk2c);
    p->unk30 = _byteswap_ulong(p->unk30);
    p->unk34 = _byteswap_ulong(p->unk34);
}
struct FUN_00c868b0_Obj
{
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2C;
    unsigned int unk30;
    unsigned int unk34;
};
struct bhkOrientHingedBodyAction_View3 // src: XBOX_RETAIL_PDB 0x8298f9b0 (old: FUN_00cb8610_Class)
{
    virtual void vf00()
    {}
    virtual void vf04()
    {}
    virtual void vf08()
    {}
    virtual void vf0C()
    {}
    virtual void vf10()
    {}
    virtual void vf14()
    {}
    virtual void vf18()
    {}
    virtual void vf1C()
    {}
    virtual void vf20()
    {}
    virtual void vf24()
    {}
    virtual void NiGPUProgramCache_Clear()
    {}
    virtual void vf2C()
    {}
    virtual void vf30()
    {}
    virtual void vf34()
    {}
    virtual void PrintInfo()
    {}
    virtual void vf3C()
    {}
    virtual void vf40()
    {}
    virtual void vf44()
    {}
    virtual void vf48()
    {}
    virtual void vf4C()
    {}
    virtual void vf50()
    {}
    virtual void vf54()
    {}

    virtual void bhkOrientHingedBodyAction_SaveBinary(void* arStream);

    virtual void vf58()
    {}
    virtual void vf5C()
    {}
    virtual void vf60()
    {}
    virtual void vf64()
    {}
    virtual void vf68()
    {}
    virtual void vf6C()
    {}
    virtual void vf70()
    {}
    virtual void vf74()
    {}
    virtual void vf78()
    {}
    virtual void vf7C()
    {}
    virtual void vf80()
    {}
    virtual void vf84()
    {}
    virtual void vf88()
    {}
    virtual void vf8C()
    {}
    virtual void vf90()
    {}
    virtual void vf94()
    {}
    virtual void vf98()
    {}
    virtual void vf9C()
    {}
    virtual void vfA0()
    {}
    virtual void vfA4()
    {}
    virtual void vfA8()
    {}
    virtual void vfAC()
    {}

    virtual FUN_00c868b0_Obj* vfB4(unsigned char* value);

    void bhkUnaryAction_SaveBinary(void* arStream);
};
// bhkRagdollTemplate::bhkRagdollTemplate @ 0xcbaf20 (84 bytes)
// ctor: NiExtraData base ctor (0xa7b2e0), derived vftable (0x10c8dcc), then member
// BSSimpleArray<NiPointer<bhkRagdollTemplateData>,1024> (vftable 0x10c8d28 + three
// zero stores) constructed inline; returns this.
// The original carries a dead /GS+EH unwind-only registration frame (FuncInfo
// optimizer folded away, and the c1 EH scope (unwind funclet destroys the base
// subobject) survived as stale weight.
// base NiExtraData: named after its ctor's address so the implicit base-ctor
// call binds to 0xa7b2e0
struct NiExtraData_View10 // src: XBOX_RETAIL_PDB 0x8224a998 (old: FUN_00a7b2e0)
{
    virtual void v0();
    unsigned int unk04;
    unsigned int unk08;
    NiExtraData_View10();
    ~NiExtraData_View10();
};
struct AryType
{  // BSSimpleArray<NiPointer<bhkRagdollTemplateData>,1024> stand-in
    virtual void v0();
    void* m_pData;
    unsigned int m_uiSize;
    unsigned int m_uiMaxSize;
    AryType();
};
class bhkRagdollTemplate_View8 : public NiExtraData_View10 // src: EXE 0x010c8dcc (old: FUN_00cbaf20)
{
  public:
    AryType m_data;
    bhkRagdollTemplate_View8();
};
AryType::AryType()
{
    if (0)
        throw 1;
    m_pData = 0;
    m_uiSize = 0;
    m_uiMaxSize = 0;
}
struct SearchNodeCB
{
    int unk00;
    unsigned int id;
    int unk08;
    SearchNodeCB* parent;
};
struct InputCB
{
    __m128 point;
    float x;
    float y;
    float z;
    float score;
    SearchNodeCB* first;
    SearchNodeCB* second;
};
struct OutputCB
{
    __m128 point;
    float x;
    float y;
    float z;
    float score;
    SearchNodeCB* firstRoot;
    unsigned int firstId;
    int unk28_0;
    int unk28_1;
    int unk28_2;
    int unk28_3;
    int unk28_4;
    int unk28_5;
    int unk28_6;
    int unk28_7;
    SearchNodeCB* secondRoot;
    unsigned int secondId;
    unsigned int secondPath[8];
};
struct ContextCB
{
    int unk00;
    float limit;
    OutputCB* begin;
    OutputCB* next;
    int capacity;
    int size;
};
static void CopyCB(OutputCB* dest, const InputCB* src)
{
    dest->point = src->point;
    *(__m128*)&dest->x = *(__m128 const*)&src->x;
    SearchNodeCB* c = src->first;
    while (c->parent)
        c = c->parent;
    dest->firstRoot = c;
    c = src->second;
    while (c->parent)
        c = c->parent;
    dest->secondRoot = c;
    dest->firstId = src->first->id;
    dest->secondId = src->second->id;
    SearchNodeCB* h = src->second;
    int count = 0;
    SearchNodeCB* n = h->parent;
    while (n)
    {
        n = n->parent;
        ++count;
    }
    dest->secondPath[count] = 0xffffffff;
    int i = count - 1;
    while (i >= 0)
    {
        dest->secondPath[i] = h->id;
        h = h->parent;
        --i;
    }
}
void __cdecl InsertIntoContext(const InputCB* input, ContextCB* context);
struct FUN_00cbda30_io;
struct FUN_00cbda30_io
{
    unsigned int unk00;
    unsigned int m04;
    unsigned int(__cdecl* m08)(FUN_00cbda30_io*, void*, unsigned int, unsigned int, unsigned int);
};
struct FUN_00cbda30_arg
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2C;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3C;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4C;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5C;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6C;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7C;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8C;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9C;
    unsigned int unkA0;
    unsigned int unkA4;
    unsigned int unkA8;
    unsigned int unkAC;
    unsigned int unkB0;
    unsigned int unkB4;
    unsigned int unkB8;
    unsigned int unkBC;
    unsigned int unkC0;
    unsigned int unkC4;
    unsigned int unkC8;
    unsigned int unkCC;
    unsigned int unkD0;
    unsigned int unkD4;
    unsigned int unkD8;
    unsigned int unkDC;
    unsigned int unkE0;
    unsigned int unkE4;
    unsigned int unkE8;
    unsigned int unkEC;
    unsigned int unkF0;
    unsigned int unkF4;
    unsigned int unkF8;
    unsigned int unkFC;
    unsigned int unk100;
    unsigned int unk104;
    unsigned int unk108;
    unsigned int unk10C;
    unsigned int unk110;
    unsigned int unk114;
    unsigned int unk118;
    unsigned int unk11C;
    unsigned int unk120;
    unsigned int unk124;
    unsigned int unk128;
    unsigned int unk12C;
    unsigned int unk130;
    unsigned int unk134;
    unsigned int unk138;
    unsigned int unk13C;
    unsigned int unk140;
    unsigned int unk144;
    unsigned int unk148;
    unsigned int unk14C;
    unsigned int unk150;
    unsigned int unk154;
    unsigned int unk158;
    unsigned int unk15C;
    unsigned int unk160;
    unsigned int unk164;
    unsigned int unk168;
    unsigned int unk16C;
    unsigned int unk170;
    unsigned int unk174;
    unsigned int unk178;
    unsigned int unk17C;
    unsigned int unk180;
    unsigned int unk184;
    unsigned int unk188;
    unsigned int unk18C;
    unsigned int unk190;
    unsigned int unk194;
    unsigned int unk198;
    unsigned int unk19C;
    unsigned int unk1A0;
    unsigned int unk1A4;
    unsigned int unk1A8;
    unsigned int unk1AC;
    unsigned int unk1B0;
    unsigned int unk1B4;
    unsigned int unk1B8;
    unsigned int unk1BC;
    unsigned int unk1C0;
    unsigned int unk1C4;
    unsigned int unk1C8;
    unsigned int unk1CC;
    unsigned int unk1D0;
    unsigned int unk1D4;
    unsigned int unk1D8;
    unsigned int unk1DC;
    char unk1E0;
    char unk1E1;
    char unk1E2;
    char unk1E3;
    char unk1E4;
    char m1E5;
    char unk1E6;
    char unk1E7;
    unsigned int unk1E8;
    unsigned int unk1EC;
    unsigned int unk1F0;
    unsigned int unk1F4;
    unsigned int unk1F8;
    unsigned int unk1FC;
    unsigned int unk200;
    unsigned int unk204;
    unsigned int unk208;
    unsigned int unk20C;
    unsigned int unk210;
    unsigned int unk214;
    unsigned int unk218;
    unsigned int unk21C;
    unsigned int unk220;
    unsigned int unk224;
    unsigned int unk228;
    unsigned int unk22C;
    unsigned int unk230;
    unsigned int unk234;
    unsigned int unk238;
    unsigned int unk23C;
    unsigned int unk240;
    unsigned int unk244;
    unsigned int unk248;
    FUN_00cbda30_io* m24C;
};
struct FUN_00cbda30_rec
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2C;
    unsigned int m30;
    unsigned int m34;
    unsigned int m38;
    unsigned int m3C;
};
struct hkHingeConstraintCinfo_View3 // src: XBOX_RETAIL_PDB 0x82995d90 (old: FUN_00cbda30_cls)
{
    virtual void v00()
    {}
    FUN_00cbda30_rec* m04;
    void hkConstraintCinfo_LoadBinary(FUN_00cbda30_arg* arStream);
    void ReadRecord(FUN_00cbda30_arg* arStream);
};
void SwapEndianBlocks(void* p);
unsigned int* __cdecl SwapEndianBlocks(unsigned int* arg);
struct CA3F10MemMgr
{
    void* Allocate(unsigned int size);
};
extern CA3F10MemMgr g_kCA3F10MemMgr;
struct CA3F10BinaryStream
{
    void* unk00;
    unsigned int m_uiStreamFlags;
    unsigned int (*m_pfnRead)(CA3F10BinaryStream* pkStream, void* pvBuffer, unsigned int uiBytes,
                              unsigned int* puiComponentSizes, unsigned int uiNumComponents);

    unsigned int BinaryRead(void* pvBuffer, unsigned int uiBytes, unsigned int* puiComponentSizes,
                            unsigned int uiNumComponents)
    {
        unsigned int uiRead = m_pfnRead(this, pvBuffer, uiBytes, puiComponentSizes, uiNumComponents);
        m_uiStreamFlags += uiRead;
        return uiRead;
    }
};
struct CA3F10Stream
{
    void* unk00;
    unsigned int m_uiFormatVersion;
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
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    int unkC4;
    int unkC8;
    int unkCC;
    int unkD0;
    int unkD4;
    int unkD8;
    int unkDC;
    int unkE0;
    int unkE4;
    int unkE8;
    int unkEC;
    int unkF0;
    int unkF4;
    int unkF8;
    int unkFC;
    int unk100;
    int unk104;
    int unk108;
    int unk10C;
    int unk110;
    int unk114;
    int unk118;
    int unk11C;
    int unk120;
    int unk124;
    int unk128;
    int unk12C;
    int unk130;
    int unk134;
    int unk138;
    int unk13C;
    int unk140;
    int unk144;
    int unk148;
    int unk14C;
    int unk150;
    int unk154;
    int unk158;
    int unk15C;
    int unk160;
    int unk164;
    int unk168;
    int unk16C;
    int unk170;
    int unk174;
    int unk178;
    int unk17C;
    int unk180;
    int unk184;
    int unk188;
    int unk18C;
    int unk190;
    int unk194;
    int unk198;
    int unk19C;
    int unk1A0;
    int unk1A4;
    int unk1A8;
    int unk1AC;
    int unk1B0;
    int unk1B4;
    int unk1B8;
    int unk1BC;
    int unk1C0;
    int unk1C4;
    int unk1C8;
    int unk1CC;
    int unk1D0;
    int unk1D4;
    int unk1D8;
    int unk1DC;
    int unk1E0;
    int unk1E4;
    int unk1E8;
    int unk1EC;
    int unk1F0;
    int unk1F4;
    int unk1F8;
    int unk1FC;
    int unk200;
    int unk204;
    int unk208;
    int unk20C;
    int unk210;
    int unk214;
    int unk218;
    int unk21C;
    int unk220;
    int unk224;
    int unk228;
    int unk22C;
    int unk230;
    int unk234;
    int unk238;
    int unk23C;
    int unk240;
    int unk244;
    int unk248;
    CA3F10BinaryStream* m_pUnderlyingStream;
};
template <class T> inline unsigned int CA3F10LoadBinary(CA3F10BinaryStream& kStream, T& val)
{
    unsigned int uiSize = sizeof(T);
    return kStream.BinaryRead(&val, sizeof(T), &uiSize, 1);
}
extern unsigned int DAT_011b1750[];
extern unsigned int DAT_011b1754[];
struct CA3F10Triangle
{
    unsigned int uiVerts01;
    unsigned int uiVert2Welding;
    static void* operator new[](unsigned int size)
    {
        return g_kCA3F10MemMgr.Allocate(size);
    }
};
struct CA3F10OldTriangle
{
    CA3F10Triangle kTri;
    float f08;
    float f0c;
    float f10;
};
struct CA3F10Vertex
{
    float x;
    float y;
    float z;
    CA3F10Vertex()
    {}
    static void* operator new[](unsigned int size)
    {
        return g_kCA3F10MemMgr.Allocate(size);
    }
};
struct CA3F10Normal
{
    float x;
    float y;
    float z;
    static void* operator new[](unsigned int size)
    {
        return g_kCA3F10MemMgr.Allocate(size);
    }
};
struct hkPackedNiTriStripsData_View // src: XBOX_RETAIL_PDB 0x82972db8 (old: CA3F10Data)
{
    int unk00;
    int unk04;
    unsigned int m_uiTriangles;
    unsigned int m_uiVertices;
    unsigned short m_usNormals;
    unsigned short unk12;
    CA3F10Triangle* m_pkTriangles;
    CA3F10Vertex* m_pkVertices;
    int unk1c;
    int unk20;
    CA3F10Normal* m_pkNormals;

    void hkPackedNiTriStripsData_LoadBinary(CA3F10Stream* arStream);
};
extern "C" int ahkpMalleableConstraintData_vftable; // src: EXE 0x010c82ec (old: DAT_010c82ec)
struct ahkpMalleableConstraintData;
struct hkpBridgeConstraintAtom_View6 // src: XBOX_RETAIL_PDB 0x82a06bc0 (confidence: medium) (old: Sub9bd0)
{
    int v;
    void hkpBridgeConstraintAtom_init(ahkpMalleableConstraintData*);
};
struct Item9bd0
{
    void hkReferencedObject_removeReference();
};
struct ahkpMalleableConstraintData // src: XBOX_RETAIL_PDB 0x8297c660 (old: Rec9bd0)
{
    void* vt;
    unsigned short cap, fl;
    int pad[2];
    hkpBridgeConstraintAtom_View6 sub;
    int pad2[2];
    float score;
    void ahkpMalleableConstraintData_SetChild(Item9bd0*);
    void ahkpMalleableConstraintData_Constructor();
    static void* operator new(unsigned int size)
    {
        ahkpMalleableConstraintData* m = (ahkpMalleableConstraintData*)GetRouterHeap((hkMemoryRouter*)hkMemoryRouter_getInstance()).blockAlloc(size);
        m->cap = (unsigned short)size;
        return m;
    }
    static void operator delete(void*);
    ahkpMalleableConstraintData()
    {
        ahkpMalleableConstraintData_Constructor();
        vt = &ahkpMalleableConstraintData_vftable;
    }
};
struct Ctx9bd0
{
    int a, b, c;
    void* coll;
    int d[3];
    float score;
};
extern "C" Item9bd0* __cdecl bhkConstraintManager_Clone(void* apData, int arCloneData);
struct Key9bd0
{
    int value;
};
struct Owner9bd0
{
    int u;
    Ctx9bd0* ctx;
    void ReleaseObject(ahkpMalleableConstraintData*, int);
    void hkMalleableConstraintCinfo_CloneData(ahkpMalleableConstraintData* apData, Key9bd0 arCloneData);
};
// 0x00cabcd0  340 B  /MT /O2 /GS /EHsc /Gy  - HSV ramp helper.
extern double FUN_00ec6940(double);
struct ColorOutput
{
    float* value;
};
static void HsvToRgb(float* pR, float h, float s, float v, float* pG, float* out1);
void CallerHsv9(float* a, float h, float s, float v, float* r, float* g);
static inline float hkFloor(float x)
{
    return (float)floor((double)x);
}
static void S00cabcd0_HSV(float* b, float h, float s, float v, float* g, float* r)
{
    float* const* pb = &b;
    volatile float* vp = b;
    (void)vp;
    (void)pb;
    int i;
    float f, p, q, t;
    if (s == 0.0f)
    {
        *r = *g = *b = v;
        return;
    }
    if (h == 1.0f)
    {
        i = 5;
        h = 6.0f;
    }
    else
    {
        h = h * 6.0;
        i = (int)hkFloor(h);
    }
    f = h - i;
    p = v * (1.0f - s);
    q = v * (1.0f - s * f);
    t = v * (1.0f - s * (1.0f - f));
    switch (i)
    {
    case 0:
        *r = v;
        *g = t;
        *b = p;
        break;
    case 1:
        *r = q;
        *g = v;
        *b = p;
        break;
    case 2:
        *r = p;
        *g = v;
        *b = t;
        break;
    case 3:
        *r = p;
        *g = q;
        *b = v;
        break;
    case 4:
        *r = t;
        *g = p;
        *b = v;
        break;
    default:
        *r = v;
        *g = p;
        *b = q;
        break;
    }
}
unsigned int __cdecl hkColor_rgbFromHSV(float h, float s, float v, float a);
extern "C" void _ReadBarrier();
extern "C" void _WriteBarrier();
void __cdecl hkMemoryRouter_easyFree(void*, void*);
extern "C" void __cdecl CopyIfNonEmpty(void*, int, int);
extern int s_emptyString; // src: XBOX_RETAIL_PDB 0x830feb10 (old: DAT_01268358)
// src: HAVOK_LIB 0x00cb0ad0
static void* strNdup(char* s, int maxlen)
{
    int len = hkString_strLen((int)s);
    if (len > maxlen)
        len = maxlen;
    char* p = (char*)AllocateWithHeader(hkMemoryRouter_getInstance()->allocator, len + 1);
    CopyIfNonEmpty(p, (int)s, len);
    p[len] = 0;
    return p;
}
struct StringSlot
{
    unsigned int* volatile p;
};
static void crt_assign(StringSlot ptr, char* s, int len);
void StringSetCaller(unsigned int* slot, char* s, int len);
struct S_ca4520_Entry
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
    unsigned short count;
    unsigned short unk46;
    unsigned short* runs;
    unsigned short* lists;
    unsigned short GetCount() const
    {
        return count;
    }
    unsigned short* GetLengths() const
    {
        return runs;
    }
    unsigned short GetVertices() const
    {
        return (unsigned short)unk08;
    }
    unsigned short* FUN_00a75f10();
};
struct S_ca4520_Slot
{
    NiPointer<S_ca4520_Entry> entry;
    int unk04;
};
struct hkNiTriStripsShape_View9 // src: XBOX_RETAIL_PDB 0x82971700 (old: S_ca4520)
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
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    S_ca4520_Slot* slots;
    S_ca4520_Slot& GetPart(unsigned int n) const
    {
        return slots[n];
    }
    S_ca4520_Entry* GetData(unsigned int n) const
    {
        return GetPart(n).entry;
    }
    bool IsDegenerate(unsigned int key) const;
};
union HandleKey
{
    unsigned int raw;
    struct
    {
        unsigned int index : 20;
        unsigned int slot : 12;
    };
};
static volatile int g_helperSink;
// src: HAVOK_LIB 0x00cb0b10
static int crt_assign(int ptr, int b, int len)
{
    g_helperSink = ptr + b + len;
    return g_helperSink;
}
void __fastcall Object_UpdateFields_00cb0c00(int p);
struct SStringPtr
{
    void* hkStringPtr_OperatorAssign(const char* s);
};
struct SelfRef
{
    void* p;
};
static int g_sink;
// src: HAVOK_LIB 0x00cb0b10
static void crt_assign(SelfRef ptr, const char* s, int len)
{
    g_sink = (int)s + len;
    *(int*)ptr.p = g_sink;
}
struct Cb0StringCopy
{
    int m_pcText;
    Cb0StringCopy* hkStringPtr_OperatorAssign_2(const CB0StringPtr& other);
};
template <typename KEY> struct MapOps
{
    static __forceinline unsigned hash(KEY key, unsigned mod)
    {
        return unsigned((unsigned long)(key) >> 4) * 2654435761U & mod;
    }
    static __forceinline int isValid(KEY key)
    {
        return key != KEY(-1);
    }
    static __forceinline int equal(KEY key0, KEY key1)
    {
        return key0 == key1;
    }
};
struct ProbeMap64
{
    // hkMapBase<KEY,VAL>::Pair (Havok hkMap.h: key, val); renamed so it does not take include/Pair.h's name
    struct KeyValue
    {
        unsigned __int64 key;
        unsigned __int64 val;
    };
    typedef MapOps<unsigned __int64> OPS;

    KeyValue* m_kPrimitiveElement;
    int m_iCapacityFlags;
    int m_iPairCount;

    int hkMapBase_unsigned_int64_unsigned_int64_struct_hkMapOperations_unsigned_int64_findKey(unsigned __int64 key);
};
extern int NiTLargePrimitiveArray_vftable_5; // src: EXE 0x010c7600 (old: DAT_010c7600)
extern float DAT_010c72c0;
struct ExtraArray
{
    ~ExtraArray()
    {
        _NiFree_2(m_pBase);
    }
    int unk00;
    S_00ca49a0_Elem* m_pBase;
    unsigned int unk08, m_uiESize, m_uiCount, growBy;
    ExtraArray(unsigned int n = 0, unsigned int g = 1)
    {
        unk08 = n;
        growBy = g;
        m_uiESize = 0;
        m_uiCount = 0;
        m_pBase = 0;
        unk00 = (int)&NiTLargePrimitiveArray_vftable_5;
    }
    void Resize(unsigned int capacity)
    {
        if (capacity == unk08)
            return;
        if (capacity < m_uiESize)
        {
            for (unsigned int i = capacity; i < m_uiESize; ++i)
            {
                if (m_pBase[i] != S_00ca49a0_Elem(0))
                {
                    m_pBase[i] = S_00ca49a0_Elem(0);
                    --m_uiCount;
                }
            }
            m_uiESize = capacity;
        }
        S_00ca49a0_Elem* old = m_pBase;
        unk08 = capacity;
        if (capacity)
        {
            m_pBase = (S_00ca49a0_Elem*)Object_DispatchCommandFour(capacity * sizeof(S_00ca49a0_Elem));
            for (unsigned int i = 0; i < m_uiESize; ++i)
                m_pBase[i] = old[i];
            for (unsigned int i = m_uiESize; i < unk08; ++i)
                m_pBase[i] = S_00ca49a0_Elem(0);
        }
        else
            m_pBase = 0;
        _NiFree_2(old);
    }
    void ClearRecords();
// src: XBOX_PDB 0x00ca49a0
    void NiTLargeArray_hkNiTriStripsData_NiTMallocInterface_hkNiTriStripsData_SetAt(unsigned int uiIndex, const S_00ca49a0_Elem& element)
    {
        if (uiIndex >= m_uiESize)
        {
            m_uiESize = uiIndex + 1;
            if (element != S_00ca49a0_Elem(0))
                ++m_uiCount;
        }
        else if (m_pBase[uiIndex] == S_00ca49a0_Elem(0))
        {
            if (element != S_00ca49a0_Elem(0))
                ++m_uiCount;
        }
        else
        {
            if (element == S_00ca49a0_Elem(0))
                --m_uiCount;
        }
        m_pBase[uiIndex] = element;
    }
    const S_00ca49a0_Elem& GetAt(unsigned int i) const
    {
        return m_pBase[i];
    }
    unsigned int Add(const S_00ca49a0_Elem& e)
    {
        return SetAtGrow(m_uiESize, e);
    }
    unsigned int SetAtGrow(unsigned int i, const S_00ca49a0_Elem& e)
    {
        if (i >= unk08)
            Resize(i + growBy);
        NiTLargeArray_hkNiTriStripsData_NiTMallocInterface_hkNiTriStripsData_SetAt(i, e);
        return i;
    }
};
inline void CopyEntry(ExtraArray& out, int i, const ExtraArray& source);
struct SavedExtraArray : ExtraArray
{
    SavedExtraArray() : ExtraArray()
    {}
};
struct SerializedExtraBody
{
    unsigned int unk00;
    float scale;
    ExtraArray entries;
    unsigned int value20, value24, value28, value2c;
    static void Swap4(void* p)
    {
        *(unsigned int*)p = _byteswap_ulong(*(unsigned int*)p);
    }
    void Swap()
    {
        Swap4(&scale);
        Swap4(&value20);
        Swap4(&value24);
        Swap4(&value28);
        Swap4(&value2c);
    }
};
struct ExtraSerializer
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
    virtual void slot88();
    virtual void slot8c();
    virtual void slot90();
    virtual void slot94();
    virtual void slot98();
    virtual void slot9c();
    virtual void slota0();
    virtual void Restore(int token);
    virtual void slota8();
    virtual void slotac();
    virtual void slotb0();
    virtual SerializedExtraBody* Acquire(int* token);
    void bhkShape_SaveBinary(S_00ca59d0_Stream* arStream);
    void bhkNiTriStripsShape_SaveBinary(S_00ca59d0_Stream* arStream);
};
inline void SaveR(S_00ca59d0_Bin& bin, const unsigned int* p)
{
    unsigned int uiSize = 4;
    unsigned int written = bin.unk0C(&bin, p, 4, &uiSize, 1);
    bin.unk04 += written;
}
inline void SaveRV(S_00ca59d0_Bin& bin, unsigned int value)
{
    SaveR(bin, &value);
}
extern int bhkUnaryAction_vftable; // src: EXE 0x0102009c (old: DAT_0102009c)
extern int bhkAction_iCount; // src: XBOX_RETAIL_PDB 0x830fe938 (confidence: medium) (old: DAT_01268154)
extern int DAT_01268118;
struct cb86f0_obj : bhkRefObject
{
    void* vtable;
    int unk04;
    int unk08;
    int unk0c;

    cb86f0_obj()
    {
        Initialize();
        vtable = (void*)&bhkAction_vftable;
        const int inc = 1;
        unk0c = 0;
        bhkAction_iCount += inc;
        vtable = (void*)&bhkUnaryAction_vftable;
        DAT_01268118 += inc;
        vtable = (void*)&bhkOrientHingedBodyAction_vftable;
    }

    static void* operator new(unsigned int size)
    {
        return Object_DispatchCommandFour(size);
    }
};
struct bhkOrientHingedBodyAction_View8 // src: XBOX_RETAIL_PDB 0x8298fb08 (old: FUN_00cb86f0_class)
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
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50(void* obj, int param);
    cb86f0_obj* bhkOrientHingedBodyAction_CreateClone(int arCloneData);
};
class RagdollRaycastCleanup
{
  public:
    void* m_vtbl;
    void SetVtbl();
};
struct S_ca5870_Alloc
{
    virtual void unk00();
    virtual void* Alloc(unsigned int size);
};
struct S_ca5870_Holder
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    S_ca5870_Alloc* m_10;
};
struct hkPackedNiTriStripsShape_View // src: XBOX_RETAIL_PDB 0x82972720 (confidence: medium) (old: S_ca5870_Obj)
{
    hkPackedNiTriStripsShape_View(void* arg);
    int unk00;
    unsigned short m_04;
    unsigned short unk06;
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
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    void hkReferencedObject_removeReference();

    static void* operator new(unsigned int size) throw()
    {
        S_ca5870_Holder* h = (S_ca5870_Holder*)hkMemoryRouter_getInstance();
        void* p = h->m_10->Alloc(size);
        ((hkPackedNiTriStripsShape_View*)p)->m_04 = (unsigned short)size;
        return p;
    }
};
struct bhkPackedNiTriStripsShape_View7 // src: XBOX_RETAIL_PDB 0x829740e8 (old: S_ca5870)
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
    virtual void unk50();
    virtual void unk54();
    virtual void unk58();
    virtual void unk5C();
    virtual void unk60();
    virtual void unk64();
    virtual void unk68();
    virtual void unk6C();
    virtual void unk70();
    virtual void unk74();
    virtual void unk78();
    virtual void unk7C();
    virtual void unk80();
    virtual void unk84();
    virtual void unk88();
    virtual void SlotA(hkPackedNiTriStripsShape_View* obj);
    virtual void unk90();
    virtual void unk94();
    virtual void unk98();
    virtual void unk9C();
    virtual void unkA0();
    virtual void unkA4();
    virtual void unkA8();
    virtual void unkAC();
    virtual void unkB0();
    virtual void unkB4();
    virtual void unkB8();
    virtual void SlotB(void* arg);
    void bhkPackedNiTriStripsShape_Init(void* arInfo);
};
struct FUN_00cb1130_class
{
    static char* hkString_strStr(const char* str, const char* substr);
};
hkBool hkString_findAllOccurrences(const char* str, const char* substr, hkArray<int>& indices, int findAll);
struct S_Source
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    float unk18;
    int unk1c;
    __m128 unk20;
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
    float unk58;
    int unk5c;
    int unk60;
};
struct hkpTriSampledHeightFieldCollection_View14 // src: XBOX_RETAIL_PDB 0x82a0b280 (old: S_D26450)
{
    S_Source* hkpTriSampledHeightFieldCollection_getHeightFieldShape();
};
struct S_00cb0030_Obj : S_00ca4e10_Obj
{
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    hkpTriSampledHeightFieldCollection_View14* unk18;
};
struct S_00cb0030_Out : S_00ca4e10_Out
{
    int unk08;
    int unk0c;
    __m128 unk10;
    int unk20;
    int unk24;
    float unk28;
    float unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
};
struct bhkTriSampledHeightFieldBvTreeShape_View5 : bhkBvTreeShape_View5 // src: XBOX_RETAIL_PDB 0x82983be0 (old: S_00cb0030_Cls)
{
    void bhkBvTreeShape_CopyCinfo(S_00cb0030_Out* arInfo);
    void bhkTriSampledHeightFieldBvTreeShape_CopyCinfo(S_00cb0030_Out* out);
};

union __declspec(align(16)) AcousticVector
{
    float lanes[4];
    signed char bytes[16];
};
inline void* hkpWorld::getUserData() const
{
    // The world user data follows the shared world layout at offset 0x350.
    return *(void* const*)((const char*)this + 0x350);
}
inline hkpWorld* hkpWorldObject::getWorld() const
{
    return (hkpWorld*)m_world;
}
inline void* hkpCollidable::getOwner() const
{
    return (void*)((char*)this + m_ownerOffset);
}
struct ContactCallback
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08(int* out);
};
inline hkpWorldObject* GetWorldObject(const hkpCollidable* c)
{
    return (hkpWorldObject*)c->getOwner();
}
inline bhkWorld* GetOwningWorld(hkpWorld* w)
{
    return w ? (bhkWorld*)w->getUserData() : 0;
}
inline bhkWorld* GetOwningWorld(const hkpCollidable* c)
{
    return GetOwningWorld(GetWorldObject(c)->getWorld());
}
struct Rec
{
    AcousticVector v00;
    AcousticVector v10;
    void* a20;
    int u24;
    int u28;
    int u2c;
    AcousticVector v30;
    int u40;
    int u44;
    hkpCollidable* p48;
    int u4c;
    AcousticVector v50;
    AcousticVector v60;
};
// @fnv 0x00ca0bd0
// src: XBOX_PDB 0x00ca0bd0
// pdb: bhkAcousticSpacePhantomCallbackShape::phantomLeaveEvent | bhkAcousticSpacePhantomCallbackShape.obj | retail, vtable slot, high
// pdb params: collidableA, collidableB
// pdb locals: pwobjb, pworld, point
extern "C" void __stdcall bhkAcousticSpacePhantomCallbackShape_phantomLeaveEvent(void* collidableA, hkpCollidable* collidableB)
{
    Rec r;
    r.a20 = collidableA;
    r.p48 = collidableB;
    bhkWorld* o = GetOwningWorld(collidableB);
    if (o)
    {
        ((ContactCallback*)o->pAcousticSpaceListener)->v08((int*)&r);
    }
}
