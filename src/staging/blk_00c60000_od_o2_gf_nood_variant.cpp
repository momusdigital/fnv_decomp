#define FNV64_HKVECTOR4_PACKET_BODIES
#define FNV64_HKVECTOR4_OWN_CONVERSION
#define FNV64_HKVECTOR4_OWN_SETADD4_consthkVector4_consthkVector4
#define FNV64_HKVECTOR4_OWN_SETSUB4_consthkVector4_consthkVector4
#define FNV64_HKVECTOR4_OWN_ADD4_consthkVector4
#define FNV64_HKVECTOR4_OWN_MUL4_consthkVector4

// src/staging/blk_00c60000_od_o2_gf_nood_variant.cpp - flag-variant unit created 2026-10-24 by flag_moves.py: the bytes and the matched neighbours of these functions
// say /MT /O2 /GS /EHsc /Gy /GF (unit src/staging/blk_00c60000_od.cpp lists /MT /Od /Oy- /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions to their real
// unit once identified.

// src/staging/blk_00c60000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.
#include "../../include/hkVector4.h"
#include "../../include/BSDecalPlacementVectorExtraData.h"
#include "../../include/NiExtraData.h"
#include "../../include/NiObject.h"
#include "../../include/NiAVObject.h"
#include "../../include/NiPSysModifier.h"
#include "../../include/NiColorA.h"
#include "../../include/MemoryManager.h"
#include "../../include/NiBinaryExtraData.h"
#include "../../include/NiPSysCylinderEmitter.h"
#include "../../include/NiPSysVolumeEmitter.h"
#include "../../include/NiPSysPositionModifier.h"
#include "../../include/NiStream.h"
#include "../../include/NiTPrimitiveArray.h"
#include "../../include/NiPoint3.h"
#include "../../include/NiPSysData.h"
#include "../../include/BSPSysSimpleColorModifier.h"
#include "../../include/NiTArray.h"
extern "C" void* BSPSysStripUpdateModifier_ms_RTTI; // src: XBOX_RETAIL_PDB 0x01204388 (old: g_01204388)
struct BSPSysStripUpdateModifier_GetRTTI_Class
{
    void* __thiscall BSPSysStripUpdateModifier_GetRTTI();
};
struct RegisterStreamables_Class_00c60930
{
    void NiPSysModifier_RegisterStreamables(void*);
    void BSPSysSimpleColorModifier_RegisterStreamables(void* kStream);
};
extern "C" void* BSPSysSimpleColorModifier_ms_RTTI;
struct BSPSysSimpleColorModifier_GetRTTI_Class
{
    void* __thiscall BSPSysSimpleColorModifier_GetRTTI();
};
struct BSWArray_CreateClone_Class
{
    void* __thiscall BSWArray_CreateClone(void* p);
};
struct NiIntegersExtraData
{
    void __thiscall CopyMembers(int, int);
};
// src: XBOX_PDB 0x00a99870
void __thiscall NiIntegersExtraData::CopyMembers(int, int)
{}
struct CopyIntegersExtraDataMembers_Class
{
    void __thiscall CopyIntegersExtraDataMembers(int, int);
};
struct NiFloatsExtraData
{
    void LoadBinary(int);
    void BSWArray_LoadBinary(int arStream);
};
struct NiBinaryExtraData_View
{
    void NiBinaryExtraData_LinkObject(int a);
};
struct LinkObject_Class : NiBinaryExtraData_View
{
    void CallBaseWithArg(int a);
};
struct RegisterStreamables_Class_00c61490
{
    bool RegisterStreamables_00a89ae0(const void* arg);
    bool IsNot(const void* arg);
};
struct NiFloatsExtraData_View
{
    void __thiscall NiFloatsExtraData_SaveBinary(void*);
    void __thiscall BSWArray_SaveBinary(void* arStream);
};
struct NiObject_View
{
    char NiObject_IsEqual(int arg);
    char BSWArray_IsEqual(int apObject);
};
extern NiFixedString* g_pkBSWFixedString_012043a0;
extern "C" void* BSWArray_ms_RTTI;
struct BSWArray_GetRTTI_Class
{
    void* BSWArray_GetRTTI();
};
struct PArrayPoint_Copy_Class
{
    void* PArrayPoint_Copy(int);
};
struct RegisterStreamables_Class_00c61f60
{
    void __thiscall NiPSysAirFieldModifier_RegisterStreamables(int);
    void __thiscall BSPSysArrayEmitter_RegisterStreamables(int);
};
struct SaveBinary_Class
{
    void SaveBinary(void* kStream);
    void BSPSysArrayEmitter_SaveBinary(void* arStream);
};
struct SetEmitterObj_Class
{
    void __thiscall BSPSysArrayEmitter_SetupArray();
    void __thiscall BSPSysArrayEmitter_SetEmitterObj(void* apEmitter);
};
extern "C" void* PArrayPoint_ms_RTTI;
struct PArrayPoint_GetRTTI_Class
{
    void* __thiscall PArrayPoint_GetRTTI();
};
struct RegisterStreamables_Class
{
    void __thiscall NiPSysModifier_RegisterStreamables(int a);
};
struct RegisterStreamables_Class_00c63950
{
    void __thiscall ForwardToOther(int a);
};
struct NiObject_GlobalObject;
extern NiObject_GlobalObject BSParentVelocityModifier_ms_RTTI; // src: XBOX_RETAIL_PDB 0x012043c8 (old: g_012043c8)
struct BSParentVelocityModifier_GetRTTI_Class
{
    NiObject_GlobalObject* BSParentVelocityModifier_GetRTTI();
};
void __cdecl BSDecalPlacementVectorExtraData_FindDecalPlacementVectorGroupRecurse(int, int);
void __cdecl CallWithSameArgumentTwice(int a);
struct IsEqual_Class_00c644d0
{
    unsigned char Equals(const char*);
    unsigned char BSDecalPlacementVectorExtraData_IsEqual(const char*);
};
extern "C" void* BSDecalPlacementVectorExtraData_ms_RTTI;
struct GetGlobalPointer_Class
{
    void* __thiscall GetGlobalPointer();
};
struct BSNodeReferences_View : NiObject
{
    bool RegisterStreamables(NiStream& stream);
};
struct GetThisAddress_Class
{
    int __thiscall GetThisAddress(int);
};
struct NiExtraData_View
{
    bool NiExtraData_IsEqual(int);
    bool BSAttachPoints_IsEqual(int apObject);
};
extern "C" void* g_kBSAttachPointsRTTI;
struct GetGlobalDataPtr_Class
{
    void* GetGlobalDataPtr();
};
extern "C" void NiFreeAlias(void*);
extern int NiTArray_V_NiPointer_VNiAVObject_vtable;
// 0x00c62890 is the NiTArray<NiPointer<NiAVObject>, NiTMallocInterface<NiPointer<NiAVObject> > > destructor in blk_00c60000_od.cpp's overlay.
struct AVObjectArrayDestructorEntry : NiTArray<NiPointer<NiAVObject>, NiTMallocInterface<NiPointer<NiAVObject> > >
{
    void DestroyAVObjectArray();
};
extern "C" void NiFreeAlias(void*);
extern int NiTArray_PAVBSAttachPointPair_vtable;
struct DestroyAttachPointPairArray_Class
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void __thiscall DestroyAttachPointPairArray();
};
struct BSPSysStripUpdateModifier_View
{
    void* __thiscall BSPSysStripUpdateModifier_Destruct();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
    static void __cdecl operator delete(void* p, unsigned int size);
};
struct DestroyBSWArray_Class
{
    void __thiscall DestroyBSWArray();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
    void operator delete(void* p, unsigned int size);
};
extern "C" void NiFree(void*);
extern MemoryManager g_memoryManager;
struct Delete_Class
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void* __thiscall Delete(int flag);
};
struct NiExtraData_Class_00a7b300_2
{
    void __thiscall NiExtraData_Destruct_00a7b300();
};
struct ScalarDeletingDestructor_Class
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl operator delete(void*, int);
struct CopyMembers_Class_00c63840 : NiPSysModifier
{
    void __thiscall CopyModifierWithValue(NiPSysModifier* dst, CloningProcess* proc);
};
struct SStream;
struct SObj;
void __cdecl CallAnimCallback(SStream*, SObj*);
struct SaveBinary_Class_00c63970 : NiPSysModifier
{
    void __thiscall BSParentVelocityModifier_SaveBinary(void* arStream);
};
void __cdecl BSDecalPlacementVectorExtraData_Destruct(void* p);
void __cdecl operator delete(void* p, unsigned int size);
struct ScalarDeletingDestructor_Class_00c64610
{
    void __thiscall BSDecalPlacementVectorExtraData_Destruct();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct BSReference_LinkObject_Class
{
    void BSReference_LinkObject(int a);
};
struct BSReference_RegisterStreamables_Class
{
    bool BSReference_RegisterStreamables(int a);
};
struct BSNodeReferences_IsEqual_Class
{
    bool __thiscall BSNodeReferences_IsEqual(int a);
};
extern int BSPSysSimpleColorModifier_vtable;
struct BSPSysSimpleColorModifier_Class : NiPSysPositionModifier
{
    int m_vt;
    float m_f[4];
    float m_v[4];
    float m_w[4];
    BSPSysSimpleColorModifier_Class();
};
struct BSPSysSimpleColorModifier_View : NiPSysModifier
{
    void BSPSysSimpleColorModifier_SaveBinary(NiStream* kStream);
};
int _sprintf_s(char*, unsigned int, const char*, ...);
size_t _strlen(const char*);
struct GetViewerString_Class
{
    char* __thiscall BSPSysArrayEmitter_GetViewerString(const char* apPrefix, int aeType);
};
extern NiObject_GlobalObject BSPSysArrayEmitter_ms_RTTI;
struct BSPSysArrayEmitter_GetRTTI_Class
{
    NiObject_GlobalObject* __thiscall BSPSysArrayEmitter_GetRTTI();
};
struct SaveBinary_Class_00c65210
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void* m_8;
    void* m_iThirdValue;
    void* m_10;
    void* m_14;
    unsigned short m_18;
    void __thiscall BSAttachPoints_SaveBinary(NiStream& arStream);
};
void __cdecl NiStreamSaveBinary_unsigned_int(NiStream& kStream, const unsigned int& value);
extern "C" void* __cdecl NiMalloc(unsigned int size);
struct InitArray_Class
{
    int* m_pVtbl;
    void* m_pData;
    unsigned short m_iArrayLength;
    unsigned short m_iFlags;
    unsigned short m_iPad;
    unsigned short m_iType;
    void* __thiscall InitArray(unsigned short count, unsigned short type);
};
struct BSPSysArrayEmitter_View
{
    char m_iWordAt00[0x6c];
    BSPSysArrayEmitter_View();
    ~BSPSysArrayEmitter_View();
    static void* operator new(unsigned int size);
};
BSPSysArrayEmitter_View* BSPSysArrayEmitter_CreateObject();
extern "C" void* __cdecl NiMalloc(unsigned int);
struct ConstructAVObjectArray_Class
{
    int* m_ppVirtualMethodTable;
    void* m_data;
    unsigned short m_uiX;
    unsigned short m_iElementCount;
    unsigned short m_uiItemCount;
    unsigned short m_uiY;
    ConstructAVObjectArray_Class(unsigned short x, unsigned short y);
};
extern NiPoint3 _NiPoint3_ZERO;
extern int g_fZeroVectorY_011f4270;
extern int g_fZeroVectorZ_011f4274;
extern int BSParentVelocityModifier_vtable;
struct BSParentVelocityModifier : NiPSysPositionModifier
{
    BSParentVelocityModifier();
};
int strcpy_s(char* dst, unsigned int size, const char* src);
size_t strlen(const char*);
struct BSReference_View
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void* m_8;
    void BSReference_SetName(const char* apName);
};
struct Delete_Class_00c65710
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void* __thiscall Delete_00c65710(unsigned int flags);
};
struct BSPSysStripUpdateModifier
{
    bool __thiscall IsEqualWithFloat(void* pkObject);
};
struct BSPSysSimpleColorModifier_Data
{
    unsigned char padding[0x18];
    NiColorA group00;
    NiColorA group10;
    NiColorA group20;
    float value30;
    float value34;
    float value38;
    float value3c;
    float value40;
    float value44;
};
struct CopyMembers_Class_00c60700 : NiPSysModifier
{
    void BSPSysSimpleColorModifier_CopyMembers(NiPSysModifier* pkDest, CloningProcess& kCloning);
};
template <class T> void __cdecl ReadBinaryValue(NiStream& stream, T& value);
struct LoadBinary_Class : public NiPSysModifier
{
    void BSPSysSimpleColorModifier_LoadBinary(NiStream& kStream);
};
struct MyIsEqual
{
    bool __thiscall NiPSysModifier_IsEqual(NiObject*);
};
struct IsEqual_Class
{
    unsigned char m_00[0x48];
    float m_48;
    float m_4c;
    float m_50;
    float m_54;
    float m_58;
    float m_5c;

    bool __thiscall BSPSysSimpleColorModifier_IsEqual(NiObject*);
};
void __cdecl DestroyPSysModifier(void);
void __cdecl operator delete(void* p, unsigned int size);
struct NiRefObject_View
{
    void DestroyPSysModifier();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct A51BF0Base
{
    static void* __cdecl operator new(unsigned int size);
};
struct BSWArray_Class : NiAVObject, A51BF0Base
{
    unsigned char m_data[19];

    BSWArray_Class();
};
extern NiFixedString g_kEmptyFixedString_011f49e0;
NiAVObject* __cdecl BSWArray_CreateObject();
struct CopyMembers_Class
{
    void CopyMembers_00a7b330(void* a, void* b);
};
struct CopyExtraDataMembers_Class
{
    void CopyExtraDataMembers(void* a, void* b);
};
struct GetAPoint_Class_00c62390
{
    void BSPSysArrayEmitter_GetAPoint(void*, void*);
};
struct ComputeVolumeInitialPositionAndVelocity_Class : GetAPoint_Class_00c62390
{
    void ForwardToBase(void* a, void* b, void* c);
};
template <class T> void ReadBinaryValue(NiStream&, T&);
struct LoadBinary_Class_00c63900 : NiPSysModifier
{
    void LoadModifierData(NiStream& arStream);
};
void __cdecl operator delete(void* p, unsigned int size);
struct DestroyPSysModifier_Class
{
    void __thiscall DestroyPSysModifier();
};
struct ScalarDeletingDestructor_Class_00c63a70
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct RegisterStreamables_Class_00c64500 : RegisterStreamables_Class_00c61490
{
    bool BSDecalPlacementVectorExtraData_RegisterStreamables(const void* arStream);
};
struct A46BB0Object
{
    bool IsEqual(A46BB0Object*);
};
int __cdecl __stricmp(const char*, const char*);
struct IsEqual_Class_00c64980 : A46BB0Object
{
    bool BSReference_IsEqual(A46BB0Object* apObject);
};
struct AssignInternedString_Class
{
    AssignInternedString_Class* AssignInternedString(unsigned int);
};
struct SetChild_Class
{
    char m_iWordAt00;
    char m_cByteAtOffset1;
    char m_cByteAtOffset2;
    char m_cByteAtOffset3;
    AssignInternedString_Class m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;
    AssignInternedString_Class* BSAttachPointPair_SetChild(unsigned int arChild);
};
void __cdecl operator delete(void* p, unsigned int size);
struct BSAttachPoints_Class_00c64e70
{
    void __thiscall BSAttachPoints_Class();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void* __cdecl Object_DispatchCommandFour(unsigned int size);
struct SpawnedObject_b9118
{
    char m00[0x60];
    SpawnedObject_b9118();
    static void* operator new(unsigned int size)
    {
        return Object_DispatchCommandFour(size);
    }
};
SpawnedObject_b9118* BSPSysSimpleColorModifier_CreateObject();
class C61330Base
{
  public:
    C61330Base(int iA, int iB);
    virtual ~C61330Base();

    int unk04;
};
class BSWArray_View : public C61330Base
{
  public:
    void Initialize();

    BSWArray_View(int iA, int iB);
    virtual ~BSWArray_View();
};
struct BSPSysArrayEmitter_sub
{
    void SetSize(unsigned int n);
    void NiTArray_NiPointer_NiAVObject_NiTMallocInterface_NiPointer_NiAVObject_SetAt(unsigned int n, unsigned int* p);
};
struct NiPSysVolumeEmitter_View
{
    unsigned int pad0[0x18];
    unsigned int* m_60;
    unsigned short pad1[1];
    unsigned short m_66;
    void NiPSysVolumeEmitter_CopyMembers(unsigned int pkDest, unsigned int kCloning);
    void BSPSysArrayEmitter_CopyMembers(unsigned int apDest, unsigned int arCloneData);
};
struct BSPSysArrayEmitter_Elem;
struct SetupArray_Item;
struct BSPSysArrayEmitter_Val
{
    float m_00;
    unsigned char m_04;
    unsigned char m_05;
    unsigned char m_06;
    unsigned char m_07;
    unsigned char m_08;
};
struct SetupArray_Item
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    void NiAVObject_Update(BSPSysArrayEmitter_Val* pVal);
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
    BSPSysArrayEmitter_Elem** m_a0;
    unsigned short unkA4;
    unsigned short m_a6;
};
struct SetupArray_Class
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual SetupArray_Item* v03();
};
struct SetupArray_Pad
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
};
struct BSPSysArrayEmitter_Pad5
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
};
struct BSPSysArrayEmitter_Sub
{
    void NiTArray_NiPointer_NiAVObject_NiTMallocInterface_NiPointer_NiAVObject_RemoveAll();
};
struct SetupArray_Class_00c62140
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
    SetupArray_Class* m_54;
    int unk58;
    BSPSysArrayEmitter_Sub m_5c;

    void BSPSysArrayEmitter_SetupArray();
    void BSPSysArrayEmitter_SetObjectPointers(BSPSysArrayEmitter_Elem* pObject);
};
struct NiTArray_NiPointer_NiAVObject_NiTMallocInterface_NiPointer_NiAVObject
{
    void* unk0;
    void* unk4;
    unsigned short m_8;
    unsigned short m_kPointA;
    unsigned short unk_c;
    unsigned short m_usTrailingValue;

    void SetSize(unsigned int arg);
    void NiTArray_NiPointer_NiAVObject_NiTMallocInterface_NiPointer_NiAVObject_SetAt(unsigned int arg1, unsigned int arg2);
    unsigned int NiTArray_NiPointer_NiAVObject_NiTMallocInterface_NiPointer_NiAVObject_Add(unsigned int arg);
};
struct NiTArray_NiPointer_NiAVObject_NiTMallocInterface_NiPointer_NiAVObject_Locals
{
    unsigned int value;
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
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
};
// BSParentVelocityModifier_Initialize: thiscall (this in ecx), 2 stack params (a1 pointer, unsigned short index).
class XVec12
{
  public:
    float m_00;
    float m_04;
    float m_08;
};
class XSub30
{
  public:
    unsigned int unk00;
    unsigned int ApplyScaled(XVec12* out);
};
class XItem12
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    void Subtract(unsigned int r, float f);
};
class XItem28
{
  public:
    unsigned int unk00, unk04, unk08, unk0c, unk10, unk14, unk18;
    void AddTo(XSub30* arg);
};
class XObj70
{
  public:
    unsigned int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    XItem12* m_20;
    unsigned int unk24, unk28, unk2c, unk30, unk34, unk38, unk3c, unk40, unk44, unk48, unk4c, unk50, unk54, unk58,
        unk5c, unk60, unk64, unk68, unk6c;
    XItem28* m_70;
};
class BSParentVelocityModifier_Initialize_Class
{
  public:
    unsigned int m_00, m_04, m_08, m_0c, m_10, m_14;
    float m_18;
    unsigned int m_1c;
    unsigned int m_20, m_24, m_28, m_2c;
    XSub30 m_30;
    void BSParentVelocityModifier_Initialize(XObj70* a1, unsigned short idx);
};
extern NiPoint3 NiPoint3_ZERO;
struct ResetVector_Class
{
    int pad[9];
    NiPoint3 v;
    void ResetVector();
};
void* __cdecl Object_DispatchCommandFour(unsigned int size);
struct PositionModifierObject_b9439
{
    char m00[0x3c];
    PositionModifierObject_b9439();
    static void* operator new(unsigned int size)
    {
        return Object_DispatchCommandFour(size);
    }
};
PositionModifierObject_b9439* CreatePositionModifierObject();
struct Pad32
{
    unsigned int a0, a1, a2, a3, a4, a5, a6, a7;
};
struct ArgObj
{
    void AddFirstEmpty(void* p);
};
struct NiPSysModifier_View
{
    void NiPSysModifier_GetViewerStrings(void* a);
    void BSParentVelocityModifier_GetViewerStrings(ArgObj* apStrings);
};
unsigned int __cdecl NiViewerStrings_NiGetViewerString_Title(unsigned int v);
unsigned int __cdecl NiGetViewerString_00a7d550(const char* name, float f);
struct NiFloatExtraData_Foo
{
    void* unk00;
    void* unk04;
    void* unk08;
    void* unk0c;
    unsigned short m_uiItemCount;
    void* m_entries[16];

    void __thiscall SaveBinary(int arg);
    void __thiscall BSDecalPlacementVectorExtraData_SaveBinary(int arStream);
};
extern "C" void __cdecl NiStreamSaveBinary_unsigned_short(int arg, void* object);
extern "C" void __cdecl NiPoint3_SaveBinary(int stream, void* pkValues, int uiNumValues);
class BSNodeReferences_target;
class BSNodeReferences_item
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    unsigned int m_18;
};
class BSNodeReferences_target
{
  public:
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
    virtual void v30(unsigned int value);
};
class SaveBinary_Class_00c64b90
{
  public:
    int unk00;
    int unk04;
    int unk08;
    BSNodeReferences_item** m_0c;
    int unk10;
    unsigned short m_14;
    void BSNodeReferences_SaveBinary(BSNodeReferences_target* arStream);
    void nullsub_3(BSNodeReferences_target* a1);
};
void __cdecl NiStreamSaveBinary_unsigned_int(BSNodeReferences_target* kStream, unsigned int* value);
struct BSAttachPointPair_View
{
    int unk00;
    void AssignInternedString(int a);
    void BSAttachPointPair_SetParent(int arParent);
};
struct DispatchStub_c64
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    void** m10;
    int unk14;
    unsigned short m18;
    void DispatchToItems(int a8, int cc);
};
struct ItemCallee_c64
{
    void BSAttachPoints_AddPair(int arParent, int arChild);
};
struct BSAttachPoints_VTable
{
    virtual void RegisterStreamables_v0();
    virtual void RegisterStreamables_v1();
    virtual void RegisterStreamables_v2();
    virtual void RegisterStreamables_v3();
    virtual void RegisterStreamables_v4();
    virtual void RegisterStreamables_v5();
    virtual void RegisterStreamables_v6();
    virtual void RegisterStreamables_v7();
    virtual void RegisterStreamables_v8(void* p);
};
struct RegisterStreamables_Class_00c65180
{
    unsigned char __thiscall NiExtraData_RegisterStreamables(BSAttachPoints_VTable* p);

    void* m_iWordAt00;
    void* m_iWordAt04;
    void* m_8;
    void* m_iThirdValue;
    void** m_10;
    int m_14;
    unsigned short m_18;

    unsigned char __thiscall VisitEntries(BSAttachPoints_VTable* p);
};
struct Point3ParameterData
{
    float unk00;
    float unk04;
    float unk08;
    float m_fXValue;
    float m_fYValue;
    float unk14;
    float unk18;
};
// The blk_00c60000_od.cpp overlay binds this clone constructor to the simple-color modifier constructor at 0x00c60240.
class SimpleColorModifierClone : public BSPSysSimpleColorModifier
{
  public:
    SimpleColorModifierClone();
};
// CloneObject 0x00c60670 copies the simple-color modifier via CopyMemberData 0x00c60700 in the same overlay.
class SimpleColorModifierCloner : public BSPSysSimpleColorModifier
{
  public:
    void CopyMemberData(SimpleColorModifierClone* pkDest, CloningProcess& kCloning);
    SimpleColorModifierClone* CloneObject(CloningProcess& kCloning);
};
struct NiIntegersExtraData_View
{
    int unk00;
    int unk04;
    int unk08;
    unsigned int unk0c;
    void GetViewerStrings(NiTPrimitiveArray<unsigned int>* pStrings);
    void AppendGlobalAndFormatValues(NiTPrimitiveArray<unsigned int>* values);
};
extern "C" void* BSWArray_ms_RTTI;
extern const char str_MUiSize[];
struct NiObject_GlobalObject;
char* __cdecl NiViewerStrings_NiGetViewerString_Title(NiObject_GlobalObject* value);
char* __cdecl NiGetViewerString_00a7d510(const char* format, unsigned int value);
struct Unused20
{
    int a, b, c, d, e, f, g, h;
};
struct C639a0Cls : MyIsEqual
{
    char pad[0x20];
    float m_20;
    bool __thiscall BSParentVelocityModifier_IsEqual(NiObject* apObject);
};

#include <xmmintrin.h>
extern float g_fZeroE36120_01011d78;
__forceinline void hkVector4::normalize()
{
    __m128 squared = _mm_mul_ps(m_vComponents, m_vComponents);
    __m128 sum = _mm_add_ss(_mm_shuffle_ps(squared, squared, 0x55), squared);
    sum = _mm_add_ss(_mm_shuffle_ps(squared, squared, 0xaa), sum);
    __m128 estimate = _mm_rsqrt_ss(sum);
    __m128 correction = _mm_sub_ss(_mm_set_ss(3.0f), _mm_mul_ss(_mm_mul_ss(sum, estimate), estimate));
    __m128 inverse = _mm_mul_ss(_mm_mul_ss(_mm_set_ss(0.5f), estimate), correction);
    inverse = _mm_andnot_ps(_mm_cmpeq_ss(sum, _mm_set_ss(g_fZeroE36120_01011d78)), inverse);
    m_vComponents = _mm_mul_ps(_mm_shuffle_ps(inverse, inverse, 0), m_vComponents);
}
struct InputRef
{
    const hkVector4* p;
    InputRef(const hkVector4* q) : p(q)
    {}
    operator const hkVector4*() const
    {
        return p;
    }
    const hkVector4* operator->() const
    {
        return p;
    }
};
struct TargetVector
{
    unsigned int unk00, unk04, unk08, unk0c;
    hkVector4 vector;
};
struct Holder
{
    TargetVector* hkaPose_accessBoneLocalSpace(int);
};
struct Entry
{
    Holder* holder;
    short index;
    short unk06;
    unsigned int unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24, unk28, unk2c;
    hkVector4 position;
    unsigned int unk40, unk44, unk48, unk4c;
};
extern float kFloat_0p001_01017d00, g_fBoneRotLimitEnabled, g_fBoneRotLimitDisabled, g_fZeroE36120_01011d78;
extern __m128 absMask_01017d10;
extern double kDouble_0p0174533;
struct Constraint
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
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6c;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7c;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8c;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9c;
    unsigned int unka0;
    unsigned int unka4;
    unsigned int unka8;
    unsigned int unkac;
    unsigned short unkb0;
    bool enabled;
    unsigned char unkb3;
    unsigned int unkb4;
    unsigned int unkb8;
    unsigned int unkbc;
    unsigned int unkc0;
    unsigned int unkc4;
    unsigned int unkc8;
    unsigned int unkcc;
    unsigned int unkd0;
    unsigned int unkd4;
    unsigned int unkd8;
    unsigned int unkdc;
    unsigned int unke0;
    unsigned int unke4;
    unsigned int unke8;
    unsigned int unkec;
    Entry entries[1];
    float bhkRagdollController_LimitBoneRot(unsigned int, InputRef);
};
// The shared SIMD union does not trigger MSVC's default GS heuristic.
// Preserve the original function's stack cookie.
#pragma strict_gs_check(on)
// @fnv 0x00c755e0
// src: XBOX_RETAIL_PDB 0x00c755e0
// pdb: bhkRagdollController::LimitBoneRot | bhkRagdollController.obj | retail, upstream name already matches, high
// pdb params: aeBone, arIKBoneRotLS
// pdb locals: fdiffAngle, curHeadTransfLS, flimitAngle, adjRot, newRot, newAxis
float Constraint::bhkRagdollController_LimitBoneRot(unsigned int aeBone, InputRef arIKBoneRotLS)
{
    float distance = 0.0f;
    __m128 oldPosition = entries[aeBone].position.m_vComponents;
    __m128 newPosition = arIKBoneRotLS->m_vComponents;
    __m128 difference = _mm_and_ps(_mm_sub_ps(newPosition, oldPosition), absMask_01017d10);
    __m128 epsilon;
    epsilon = _mm_set1_ps(kFloat_0p001_01017d00);
    if ((_mm_movemask_ps(_mm_cmple_ps(difference, epsilon)) & 7) != 7)
    {
        hkVector4 delta;
        delta.setMulInverse(arIKBoneRotLS, &entries[aeBone].position);
        distance = delta.hkQuaternion_getAngle();
        float limit = enabled ? g_fBoneRotLimitEnabled : g_fBoneRotLimitDisabled;
        if (distance > limit * kDouble_0p0174533)
        {
            distance = (float)(limit * kDouble_0p0174533);
            hkVector4 axis;
            delta.hkQuaternion_getAxis(&axis);
            axis.normalize();
            delta.hkQuaternion_setAxisAngle(&axis, distance);
        }
        {
            hkVector4 result;
            result.setMul(&delta, &entries[aeBone].position);
            result.hkQuaternion_normalize();
            TargetVector* target = entries[aeBone].holder->hkaPose_accessBoneLocalSpace(entries[aeBone].index);
            __m128 updated = result.m_vComponents;
            target->vector.m_vComponents = updated;
            entries[aeBone].position.m_vComponents = updated;
        }
    }
    return distance;
}

#pragma strict_gs_check(off)

static __forceinline __m128 cross3(__m128 a, __m128 b)
{
    __m128 first = _mm_mul_ps(_mm_shuffle_ps(a, a, 0xc9), _mm_shuffle_ps(b, b, 0xd2));
    __m128 second = _mm_mul_ps(_mm_shuffle_ps(a, a, 0xd2), _mm_shuffle_ps(b, b, 0xc9));
    return _mm_sub_ps(first, second);
}
static __forceinline __m128 dot4(__m128 a, __m128 b)
{
    __m128 p = _mm_mul_ps(a, b);
    __m128 s = _mm_add_ps(_mm_shuffle_ps(p, p, 0x4e), p);
    return _mm_add_ps(s, _mm_shuffle_ps(s, s, 0xb1));
}
static __forceinline __m128 blendXYZW(__m128 a, __m128 b)
{
    return _mm_shuffle_ps(a, _mm_unpackhi_ps(a, b), 0xc4);
}
// src: COMMUNITY 0x00c66320
inline void hkVector4::setMul(const hkVector4* a, const hkVector4* b)
{
    __m128 xyz = cross3(a->m_vComponents, b->m_vComponents);
    xyz = _mm_add_ps(xyz, _mm_mul_ps(_mm_shuffle_ps(a->m_vComponents, a->m_vComponents, 0xff), b->m_vComponents));
    xyz = _mm_add_ps(xyz, _mm_mul_ps(_mm_shuffle_ps(b->m_vComponents, b->m_vComponents, 0xff), a->m_vComponents));
    __m128 p = _mm_mul_ps(a->m_vComponents, b->m_vComponents);
    __m128 s = _mm_add_ss(_mm_shuffle_ps(p, p, 0x55), p);
    s = _mm_add_ss(_mm_shuffle_ps(p, p, 0xaa), s);
    __m128 w = _mm_sub_ps(p, _mm_shuffle_ps(s, s, 0));
    m_vComponents = blendXYZW(xyz, w);
}
// src: XBOX_DEBUG_PDB 0x005611c0 (was COMMUNITY)
inline void hkVector4::hkQuaternion_normalize()
{
    __m128 s = ::dot4(m_vComponents, m_vComponents);
    __m128 e = _mm_rsqrt_ss(s);
    __m128 correction = _mm_sub_ss(_mm_set_ss(3.0f), _mm_mul_ss(_mm_mul_ss(s, e), e));
    __m128 inverse = _mm_mul_ss(_mm_mul_ss(_mm_set_ss(0.5f), e), correction);
    inverse = _mm_andnot_ps(_mm_cmpeq_ss(s, _mm_set_ss(0.0f)), inverse);
    m_vComponents = _mm_mul_ps(_mm_shuffle_ps(inverse, inverse, 0), m_vComponents);
}
