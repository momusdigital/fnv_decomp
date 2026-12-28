#include "../../include/BSStringT.h"

// src/staging/blk_00820000_od_decl_variant.cpp - declaration variant unit created 2026-10-24 by decl_variants.py for paused function 0x0083d8b0: the skeleton of src/staging/blk_00820000_od.cpp
// with declarations corrected to what the original code does (layout_support.h: BSStringT(); ~BSStringT(); -> BSStringT(); BSStringT(const BSStringT&); ~BSStrin). Move the function to its real unit once
// that unit declares it this way.

// src/staging/blk_00820000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.
#include <windows.h>
// Keep the legacy support enum separate from the shared MagicCaster enum.
#include "../../include/layout_support_decl_blk_00820000_od.h"
#include "../../include/ActiveEffect.h"
#include "../../include/Actor.h"
#include "../../include/BGSLoadFormBuffer.h"
#include "../../include/BGSLoadGameBuffer.h"
#include "../../include/BGSSaveFormBuffer.h"
#include "../../include/BSAudio.h"
// The former list stand-in bound its destructor to 0x008373f0, the float-list destructor in falloutradio.
#include "../../include/BSSimpleList.h"
#include "../../include/BSSoundHandle.h"
#include "../../include/CBSAStream.h"
#include "../../include/EffectSetting.h"
#include "../../include/GO.h"
#include "../../include/MagicProjectile.h"
#include "../../include/MobileObject.h"
#include "../../include/RecursiveLock.h"
#include "../../include/SL.h"
#include "../../include/TESForm.h"
#include "../../include/TESIdleForm.h"
#include "../../include/TESObject.h"
#include "../../include/TESObjectREFR.h"
#include "../../include/TESQuest.h"
#include "../../include/TESSound.h"
#include "../../include/TESTopic.h"
#include "../../include/TESTopicInfo.h"
struct BoltShaderProperty_SetBoltsRadius_Class
{
    void __thiscall BoltShaderProperty_SetBoltsRadius(float value);
};
struct TESObjectWEAP_GetFiringRumbleRightMotorStrength_Class
{
    float TESObjectWEAP_GetFiringRumbleRightMotorStrength() const;
};
struct GetValue_Class
{
    float GetValue() const;
};
struct IsFlag200Set_Class
{
    bool IsFlag200Set();
};
struct hkQuaternion_View
{
    void __thiscall GetItem_ref_006815c0();
    void __thiscall SetFromRotation_00cb26e0(int);
    hkQuaternion_View* __thiscall hkQuaternion_hkQuaternion(int a);
};
extern int _NiTPointerMap_IPAVBSSoundHandle_vtable;
void __cdecl InitArray(int);
struct InitializeWithGlobal_Class
{
    int* m_p;
    void InitArray(int);
    InitializeWithGlobal_Class* InitializeWithGlobal(int a);
};
extern "C" void* CAsyncStream_vtable;
struct SetAsyncStreamVtable_Class
{
    void SetAsyncStreamVtable();
};
void __fastcall NiCriticalSection_Lock(void*);
struct CBSAStream_Lock_Class
{
    void CBSAStream_Lock();
};
void __fastcall NiCriticalSection_Lock(void*);
struct ConstructScopedLock_Class
{
    void* p;
    void* __thiscall ConstructScopedLock(void* v);
};
struct IsFlagSet_Class
{
    int __thiscall IsFlagSet();
};
extern "C" void __stdcall ReceiveConnection(int, int, int);
struct ReceiveConnectionAt104_Class
{
    void ReceiveConnection_Thunk(int a, int b);
};
struct FORadioStation_Class
{
    int m_kPointA;
    int m_kPointB;
    int m_iThirdValue;
    int m_iFourthElementInteger;
    void StationState();
    void FORadioStation();
};
struct FalloutRadio_StationState_View
{
    void LoadGame(BGSLoadFormBuffer*);
};
struct FalloutRadio_FORadioStation
{
    void FalloutRadio_FORadioStation_LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};
extern int g_aiDefaultMaterialSoundNames[];
extern int g_aiLoadedMaterialSoundNames[];
int __cdecl ImpactMixer_GetMaterialSoundName(int index);
extern "C" void __cdecl ImpactMixer_InitFootsteps();
extern unsigned char g_bFootstepSoundsInitialized;
void ResetFootstepSounds();
extern "C" void* _NiTPointerMap_HI_vtable;
struct NiTPointerMap_int_unsigned_int_NiTPointerMap_Class
{
    void* m_ptr;
    void InitBuffer(int);
    void* NiTPointerMap_int_unsigned_int_NiTPointerMap(int a);
};
struct S7010
{
    unsigned int Length();
};
struct TESTopic_View
{
    unsigned int TESTopic_HasDummyPrompt();
};
extern "C" void* __cdecl _NiFreeAlias(void*);
extern void* NiTMapBase_V_NiTPointerAllocator_I_vtable;
struct DestroySoundHandleMapBase_Class
{
    void DestroySoundHandleMapBase();
};
struct BSSimpleArray_BGSBodyPart_1024
{
    ~BSSimpleArray_BGSBodyPart_1024();
};
struct BSSimpleArray_char_1024
{
    ~BSSimpleArray_char_1024();
};
struct DestroyEmptyHolder_Class
{
    BSSimpleArray_char_1024 a;
    int pad[3];
    BSSimpleArray_BGSBodyPart_1024 b;
    ~DestroyEmptyHolder_Class();
};
void* __cdecl _NiMalloc(unsigned int);
void* __cdecl memset(void*, int, unsigned int);
struct InitArray_Class
{
    void* __thiscall InitArray(int size);
};
void __cdecl Deallocate(void*);
struct CUnknown
{
    void __thiscall DestroyBSAReader();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
extern int CBSAReader_vtable;
extern int CBSAReader_vtable_0107cd6c;
extern int CBSAReader_vtable_0107cdac;
extern "C" void __fastcall CAsyncReader(void*);
struct DestroyBSAReader_Class
{
    void* vtbl;
    int a;
    int b;
    int c;
    int d;
    void __thiscall DestroyBSAReader();
};
struct SaveGame_Class
{
    void __thiscall RadioEntry_Save(BGSLoadFormBuffer* buffer);
    void __thiscall RadioEntry_Data_Save(BGSLoadFormBuffer* buffer);
};
struct QueuedFileEntry
{
    char RadioConvTask_GetFileIndex();
};
void __cdecl Deallocate(void*);
struct NiTMapBase_NiTPointerAllocator_unsigned_int_int_unsigned_int
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
    void __thiscall DestroyImpactIntMapBase();
};
struct ConstructImpactHandle_Class
{
    BSSoundHandle a;
    BSSoundHandle b;
    ConstructImpactHandle_Class();
};
// pdb: class Date, size 0x4 (here 0x1), 2 members
struct Date
{
    ~Date();
};
struct DestroyImpactHandle_Class
{
    Date a;
    int b;
    int c;
    Date d;
    ~DestroyImpactHandle_Class();
};
void __cdecl Deallocate(void*);
struct DialogueResponse_Class_0083c750
{
    void __thiscall DialogueResponse_View();
    void* __thiscall DeleteDialogueResponse(unsigned int flags);
};
TESForm* __cdecl GetFormByNumericID(TESForm* p);
struct RefreshObjectRef_Class
{
    void RefreshObjectRef(int a);
};
// pdb: structure WeatherEntry, size 0xc, 3 members
struct WeatherEntry
{
    int pWeather; // src: XBOX_RETAIL_PDB +0x0 (old: a)
    int uiChance; // src: XBOX_RETAIL_PDB +0x4 (old: b)
    int pChanceVar; // src: XBOX_RETAIL_PDB +0x8 (old: c)
    WeatherEntry();
};
struct G2
{
    void AddHead(WeatherEntry**);
};
struct AddWeatherEntry_Class
{
    void __thiscall AddWeatherEntry(int a, int b, int c);
};
bool GetSoundLoopPoints(TESSound* self, int* outA, int* outB);
struct SndItem
{
    TESObject* obj;
    BSSoundHandle first;
    BSSoundHandle second;
    bool active;
};
int __fastcall FNV_GetFormType(TESForm*);
struct ContNode
{
    SndItem** GetItem_ref();
};
bool __fastcall IsEmpty_Class_008256d0(ContNode*);
ContNode* __fastcall BSstrcat_00726070(ContNode*);
struct Q
{
    ~Q();
};
struct FalloutRadio_StationState
{
    Q* m_p;
    int m_iWordAt04;
    unsigned int m_uiCommandId;
    int m_uiItemCount;
    int m_10;
    int m_14;
    ContNode m_kNode;
    void UpdateSoundItems(int);
};
void* __cdecl operator new(unsigned int);
TESForm* __cdecl GetFormByID(unsigned int formID);
struct DialogueResponse_Class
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
    DialogueResponse_Class();
    void DialogueResponse_LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};
struct DialogueResponseList
{
    DialogueResponse_Class* item;
    DialogueResponseList* next;
    void AddTail(DialogueResponse_Class* const& data);
};
struct DialogueItem_shell
{
    DialogueResponseList responses;
    unsigned int unk08;
    TESTopicInfo* topicInfo;
    TESTopic* topic;
    TESQuest* quest;
    unsigned int speaker;
    DialogueResponse_Class* GetResponseByIndex(short id);
    void SelectResponse(DialogueResponse_Class* response);
    void DialogueItem_LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};
struct ListX
{
    ~ListX();
};
struct StationState_Class
{
    Q* a;
    Q* b;
    int pad[4];
    ListX c;
    ~StationState_Class();
};
struct MagicTarget_View
{
    int* vtbl;
    unsigned char flag4;
    unsigned char flag5;
    SL sl;

    MagicTarget_View();
};
extern int MagicTarget_vtable;
struct AssociatedItemEffect
{
    ~AssociatedItemEffect();
};
struct DestroyNightEyeEffect_Class : AssociatedItemEffect
{
    ~DestroyNightEyeEffect_Class();
};
struct BE
{
    void* vtable;
    void* field_04;
    void* field_08;

    BE(unsigned char value);
    ~BE();
};
struct BCaster_S
{
    void* vtable;
    void* field_04;
    void* field_08;

    BCaster_S();
    ~BCaster_S();
};
extern int NonActorMagicCaster_vtable;
extern int NonActorMagicCaster_vtable_0107be80;
extern int g_uiSharedDword;
struct ConstructNonActorMagicCaster_Class : BE
{
    BCaster_S m_caster;
    int m_18;
    int m_1c;
    int m_20;

    ConstructNonActorMagicCaster_Class();
};
extern int OpenEffect_vtable;
struct MagicCaster;
struct MagicItem;
struct EffectItem;
struct OpenEffect : ActiveEffect
{
    OpenEffect(MagicCaster* caster, MagicItem* item, EffectItem* effect);
};
struct TurnUndeadEffect_View
{
    unsigned char _pad[0x4c];
    TurnUndeadEffect_View(int a, int b, int c);
};
TurnUndeadEffect_View* ConstructTurnUndeadEffect(int a, int b, int c);
struct ConstructVampirismEffect_Class
{
    unsigned char m_data[0x48];
    __fastcall ConstructVampirismEffect_Class(int, int, int);
};
void* __cdecl VampirismEffect_Instantiate(int apCaster, int apSpell, int apEffect);
struct NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BSSoundHandle_GlobalObject
{
    ~NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BSSoundHandle_GlobalObject();
    NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BSSoundHandle_GlobalObject* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BSSoundHandle_Ext : DestroySoundHandleMapBase_Class
{
    DestroySoundHandleMapBase_Class* ScalarDeletingDestructor(unsigned int flags);
};
struct ScalarDeletingDestructor_Class : public SetAsyncStreamVtable_Class
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl Deallocate(void*);
struct DestroyAsyncStream_Class_0082f260
{
    void __thiscall DestroyAsyncStream();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct ForwardToMember_Class
{
    char m_00[0x14];
    IsFlagSet_Class m_14;
    int ForwardToMember();
};
typedef void(__stdcall* QueryInterfaceViaReaderBase_callback)(void*, int, int);
void __stdcall QueryInterfaceViaReaderBase(void* object, int a, int b);
struct AddRefViaReaderBase_Class
{
    virtual void AddRefViaReaderBase_virtual0();
    virtual void __stdcall AddRefViaReaderBase_virtual1();
};
void __stdcall AddRefViaReaderBase(void* p);
struct NiTMapBase_NiTPointerAllocator_unsigned_int_int_unsigned_int_GlobalObject
{
    ~NiTMapBase_NiTPointerAllocator_unsigned_int_int_unsigned_int_GlobalObject();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

TESForm* __cdecl GetFormByNumericID_004839c0(unsigned int formID);
struct LoadGame_Class
{
    void __thiscall DialogueResponse_LoadGame(BGSLoadGameBuffer* apLoadGameBuffer);
};
struct Str6a70
{
    Str6a70& __thiscall operator=(char const*);
};
TESForm* __cdecl GetFormByNumericID_004839c0(unsigned int formID);
extern void* FNV_RTTI_TESForm;
struct MenuTopic
{
    void __thiscall ExtraInfoGeneralTopic_Data_LoadGame(BGSLoadGameBuffer* apLoadGameBuffer);
};
// ConstructTwoArrayHolder - 0x00822440, 99 bytes.
//
// The constructor of the game class that owns
//   +0x00  BSSimpleArray<void*, 0xEAA>   (vftable 0x0107b84c, ctor 0x00822600,
//                                          dtor 0x00822630)
//   +0x10  BSSimpleArray<int, 0xEAA>     (vftable 0x01016024, ctor 0x00438660,
//                                          dtor 0x00438690)
//   +0x20  int                           (zeroed by the constructor)
//
// The class itself is NOT polymorphic: the original's constructor never writes
// a vftable pointer of its own, the vtable at +0x00 comes from the
// BSSimpleArray<void*> MEMBER constructor at 0x00822600.  The matching
// destructor is 0x008224b0; it destroys the members in reverse order
// (0x00438690 at +0x10 first, then 0x00822630 at +0x00).
//
// The original's code:
//   push ebp / mov ebp,esp / push -1 / push __ehhandler$ / mov eax,fs:[0] /
//   push eax / push ecx / mov eax,[__security_cookie] / xor eax,ebp /
//   push eax / lea eax,[ebp-0xc] / mov fs:[0],eax
//   mov  [ebp-0x10],ecx                 ; the /Od home slot of `this`
//   mov  ecx,[ebp-0x10] / call 0x822600 ; BSSimpleArray<void*> ctor
//   mov  dword ptr [ebp-4],0           ; EH state variable
//   mov  ecx,[ebp-0x10] / add ecx,0x10 / call 0x438660 ; BSSimpleArray<int> ctor
//   mov  eax,[ebp-0x10] / mov dword ptr [eax+0x20],0
//   mov  dword ptr [ebp-4],-1          ; EH state variable
//   mov  eax,[ebp-0x10] / mov ecx,[ebp-0xc] / mov fs:[0],ecx /
//   pop ecx / mov esp,ebp / pop ebp / ret
//
// The class name has to carry the ConstructTwoArrayHolder tag (the constructor's mangled
// name is the only symbol the checker can find), so the destructor is DECLARED
// but never defined: an undefined destructor is never emitted into the object
// file, which keeps exactly ONE defined function symbol carrying the tag.
// Stand-in for BSSimpleArray<void*, 0xEAA>.
struct FnvSimpleArrayPtr
{
    void** m_ppVirtualMethodTable;
    void* m_pBuffer;
    unsigned int m_uiLogicalSize;
    unsigned int m_iReservedSize;
    FnvSimpleArrayPtr();
    ~FnvSimpleArrayPtr();
};
// Stand-in for BSSimpleArray<int, 0xEAA>.
struct FnvSimpleArrayInt
{
    void** m_ppVirtualMethodTable;
    int* m_pBuffer;
    unsigned int m_uiLogicalSize;
    unsigned int m_iReservedSize;
    FnvSimpleArrayInt();
    ~FnvSimpleArrayInt();
};
struct ConstructTwoArrayHolder_Class
{
    FnvSimpleArrayPtr m_arrPtr;  // +0x00
    FnvSimpleArrayInt m_arrInt;  // +0x10
    int m_unk20;                 // +0x20
    ConstructTwoArrayHolder_Class();
    ~ConstructTwoArrayHolder_Class();
};
struct PrimaryBase_b5774
{
    virtual ~PrimaryBase_b5774();
    unsigned int unk04;
    unsigned int unk08;
};
struct SecondaryBase_b5774
{
    virtual void Vslot00()
    {}
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    ~SecondaryBase_b5774();
};
struct GlobalMgr_b5774
{
    bool TESDataHandler_GetClearingData();
};
extern GlobalMgr_b5774* g_dataHandler_011c3f2c_2;
struct Holder_b5774
{
    void Release();
};
class NonActorMagicCaster : public PrimaryBase_b5774, public SecondaryBase_b5774
{
  public:
    Holder_b5774* m_20;
    virtual ~NonActorMagicCaster();
    void Cleanup();
};
struct BSExtraData_A
{
    unsigned char unk04;
    int unk08;
    BSExtraData_A(unsigned char c);
    virtual ~BSExtraData_A();
};
struct MagicTarget_B
{
    unsigned char unk04;
    unsigned char unk05;
    int unk08;
    int unk0c;
    MagicTarget_B();
    virtual ~MagicTarget_B();
};
struct NonActorMagicTarget_P
{
    int unk00;
    int unk04;
    NonActorMagicTarget_P();
};
struct NonActorMagicTarget : BSExtraData_A, MagicTarget_B
{
    int unk1c;
    NonActorMagicTarget_P unk20;
    NonActorMagicTarget();
    virtual ~NonActorMagicTarget();
};
struct DataHandler
{
    TESSound* LookupSound(unsigned int aiSearchID);
};
extern DataHandler* g_dataHandler;
int strcpy_s(char* dest, unsigned int size, const char* src);
unsigned int __cdecl SoundFlagsToAudioFlags(unsigned int flags);
bool GetSoundPathAndFlags(unsigned int formID, char* path, unsigned int* flags, TESSound** outSound);
struct DestroySoundHandleMapBase_Base
{
    virtual ~DestroySoundHandleMapBase_Base();
};
struct DestroySoundHandleMap_Class : public DestroySoundHandleMapBase_Base
{
    void RemoveAll();
    virtual ~DestroySoundHandleMap_Class();
};
extern "C" void __cdecl BSstrcpy(char*, unsigned int, const char*);
extern "C" void* __cdecl FileFinder_GetFile(const char*, int, int, int);
struct FNVHandle
{
    virtual ~FNVHandle();
    bool TESAnimGroup_GetDecal();
};
struct CAsyncStream_View
{
    CAsyncStream_View();
    virtual ~CAsyncStream_View();
};
struct BSCriticalSection
{
    BSCriticalSection();
    ~BSCriticalSection();
    unsigned int state00;
    unsigned int state04;
    unsigned int state08;
    unsigned int state0c;
    unsigned int state10;
    unsigned int state14;
    unsigned int state18;
    unsigned int state1c;
    unsigned int state20;
};
struct CBSAStream_View : CAsyncStream_View
{
    char path[0x104];
    FNVHandle* handle;
    BSCriticalSection lock;
    unsigned __int64 counter;
    CBSAStream_View(const char* pathName);
    virtual ~CBSAStream_View();
};
extern int kSeekFromStart;
struct ProbeTarget
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14(int a, int b);
    bool TESAnimGroup_GetDecal();
};
class CBSAStream_Seek_Class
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
    ProbeTarget* m_108;
    unsigned int unk10C;
    unsigned int unk110;
    unsigned int unk114;
    unsigned int unk118;
    unsigned int unk11C;
    unsigned int unk120;
    unsigned int unk124;
    __int64 m_128;
    __int64 m_130;

  public:
    int CBSAStream_Seek(__int64 value);
};
struct StreamLock
{
    void* m_cs;
    StreamLock(void* cs);
    ~StreamLock();
};
struct StreamFile
{
    bool IsValid();
    unsigned int Read(void* buffer, unsigned int size);
};
struct ArchiveStream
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
    StreamFile* file;
    int lock;
    int unk110;
    int unk114;
    int unk118;
    int unk11C;
    int unk120;
    int unk124;
    __int64 size;
    __int64 pos;
    int CBSAStream_Read(void* buffer, unsigned int count, int unused, unsigned int* bytesRead);
};
// DestroyFAMThread_Class @ 0x0082f6c0 (size 150)
// Base-object destructor of a thread-like class: clears the "running" flag bit,
// signals the object at +0x34, waits for the worker thread to leave, closes its
// handle, then runs the base class destructor.
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* hObject);
void __cdecl BSSleep(int auiMSec);
struct BSThread_View
{
    virtual ~BSThread_View();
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
};
struct DestroyFAMThread_Class : BSThread_View
{
    void* unk30;
    int unk34;
    int unk38;
    unsigned int unk3C;

    void CopyAndSleep(void* arg);
    virtual ~DestroyFAMThread_Class();
};
extern unsigned int g_pkAudioMediaThreads;
void __cdecl TESFile_FreeDecompressedBuffer(unsigned int p);
struct FalloutAudioMedia
{
    virtual int unk00(int a);
};
void __cdecl FalloutAudioMedia_Shutdown();
int __stdcall Runtime_ReturnZero(int unused);
// PlayWeaponSound v2 (worker11): pack types reused; extra callees via shell classes
struct Entry
{
    BSSoundHandle ch0;
    BSSoundHandle ch1;
    void* f18;
    unsigned int f1c;
    float f20;
    bool __thiscall IsValid();
};
struct BSAudioShell
{
    NiPoint3 __thiscall BSAudio_GetListenerPosition();
    BSSoundHandle __thiscall BSAudio_GetSoundHandleByFilename(const char* name);
};
struct Weap
{
    TESSound* __thiscall TESObjectWEAP_GetAttackSound(bool v);
    void* __thiscall GetPointerByFlag(bool v);
    TESSound* __thiscall GetValueByFlag(bool v);
};
struct VObj1d0
{
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void v005();
    virtual void v006();
    virtual void v007();
    virtual void v008();
    virtual void v009();
    virtual void v010();
    virtual void v011();
    virtual void v012();
    virtual void v013();
    virtual void v014();
    virtual void v015();
    virtual void v016();
    virtual void v017();
    virtual void v018();
    virtual void v019();
    virtual void v020();
    virtual void v021();
    virtual void v022();
    virtual void v023();
    virtual void v024();
    virtual void v025();
    virtual void v026();
    virtual void v027();
    virtual void v028();
    virtual void v029();
    virtual void v030();
    virtual void v031();
    virtual void v032();
    virtual void v033();
    virtual void v034();
    virtual void v035();
    virtual void v036();
    virtual void v037();
    virtual void v038();
    virtual void v039();
    virtual void v040();
    virtual void v041();
    virtual void v042();
    virtual void v043();
    virtual void v044();
    virtual void v045();
    virtual void v046();
    virtual void v047();
    virtual void v048();
    virtual void v049();
    virtual void v050();
    virtual void v051();
    virtual void v052();
    virtual void v053();
    virtual void v054();
    virtual void v055();
    virtual void v056();
    virtual void v057();
    virtual void v058();
    virtual void v059();
    virtual void v060();
    virtual void v061();
    virtual void v062();
    virtual void v063();
    virtual void v064();
    virtual void v065();
    virtual void v066();
    virtual void v067();
    virtual void v068();
    virtual void v069();
    virtual void v070();
    virtual void v071();
    virtual void v072();
    virtual void v073();
    virtual void v074();
    virtual void v075();
    virtual void v076();
    virtual void v077();
    virtual void v078();
    virtual void v079();
    virtual void v080();
    virtual void v081();
    virtual void v082();
    virtual void v083();
    virtual void v084();
    virtual void v085();
    virtual void v086();
    virtual void v087();
    virtual void v088();
    virtual void v089();
    virtual void v090();
    virtual void v091();
    virtual void v092();
    virtual void v093();
    virtual void v094();
    virtual void v095();
    virtual void v096();
    virtual void v097();
    virtual void v098();
    virtual void v099();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void* VCall1d0();
};
struct VObj148
{
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void v005();
    virtual void v006();
    virtual void v007();
    virtual void v008();
    virtual void v009();
    virtual void v010();
    virtual void v011();
    virtual void v012();
    virtual void v013();
    virtual void v014();
    virtual void v015();
    virtual void v016();
    virtual void v017();
    virtual void v018();
    virtual void v019();
    virtual void v020();
    virtual void v021();
    virtual void v022();
    virtual void v023();
    virtual void v024();
    virtual void v025();
    virtual void v026();
    virtual void v027();
    virtual void v028();
    virtual void v029();
    virtual void v030();
    virtual void v031();
    virtual void v032();
    virtual void v033();
    virtual void v034();
    virtual void v035();
    virtual void v036();
    virtual void v037();
    virtual void v038();
    virtual void v039();
    virtual void v040();
    virtual void v041();
    virtual void v042();
    virtual void v043();
    virtual void v044();
    virtual void v045();
    virtual void v046();
    virtual void v047();
    virtual void v048();
    virtual void v049();
    virtual void v050();
    virtual void v051();
    virtual void v052();
    virtual void v053();
    virtual void v054();
    virtual void v055();
    virtual void v056();
    virtual void v057();
    virtual void v058();
    virtual void v059();
    virtual void v060();
    virtual void v061();
    virtual void v062();
    virtual void v063();
    virtual void v064();
    virtual void v065();
    virtual void v066();
    virtual void v067();
    virtual void v068();
    virtual void v069();
    virtual void v070();
    virtual void v071();
    virtual void v072();
    virtual void v073();
    virtual void v074();
    virtual void v075();
    virtual void v076();
    virtual void v077();
    virtual void v078();
    virtual void v079();
    virtual void v080();
    virtual void v081();
    virtual void* VCall148();
};
struct ProcResult
{
    bool __thiscall HasEffect(int v);
};
struct Cell
{
    bool __thiscall GetSeenData();
    bool __thiscall GetFakeExterior_00454b10();
};
struct Player
{
    Cell* __thiscall GetParentCell_008d6f30_2();
    VObj148* __thiscall BSShaderNoLightingProperty_GetBaseTexture();
};
struct ListObj
{
    NiPoint3* __thiscall NiAVObject_GetWorldTranslate();
};
struct SettingObj
{
    float* __thiscall Float_00403e20();
};
bool __cdecl ImpactMixer_GetGunshotsInitialized();
bool __fastcall PlayerCharacter_IsActually3rdPerson(void* p);
void* __cdecl BSAudio_QInstance();
unsigned int __cdecl Cmd_GetSessionTime_Execute();
bool __cdecl FalloutAudio_SoundDistanceTest(void* snd, NiPoint3 pos, float v);
extern Player* g_thePlayer_011dea3c_2;
extern NiPoint3 ZERO_011f426c;
extern const float g_fPrjMaxDistance_01016970;
extern SettingObj fWeaponInteriorNearVolumeMod;
extern SettingObj fWeaponInteriorFarVolumeMod;
extern SettingObj fWeaponInteriorNearAttenuationMod;
extern SettingObj fWeaponInteriorFarAttenuationMod;
extern Entry g_akGunshotSlots[20];
void __cdecl ImpactMixer_PlayGunshot(Weap* a0, VObj1d0* a1, ListObj* aOriginNode, bool abPlayer);
class B3B6B0MapBase
{
  public:
    virtual ~B3B6B0MapBase();

    void RemoveAll();

    unsigned int m_uiHashSize;
    void** m_ppkHashTable;
    unsigned int m_uiCount;
};
class DestroyImpactIntMap_Class : public B3B6B0MapBase
{
  public:
    virtual ~DestroyImpactIntMap_Class();
};
struct ApplyMaskedOffset_Class
{
    int m_00;

    int ApplyMaskedOffset(int aValue);
};
struct EffectTime
{
    unsigned int unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C, unk30, unk34;
    float time38;
    unsigned int unk3C, unk40, unk44;
    float time48;
    void AdvanceParticleTimes(float);
};
struct EffectHandle
{
    EffectTime* Modelloader_GetReferencedThis();
};
struct SpellTimes
{
    float GetActorRadius();
    float NiPSysSpawnModifier_GetLifeSpan();
};
struct EffectCollection
{
    unsigned int unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C;
    unsigned int GetFlags_0044ddc0_2();
    EffectHandle* BSSimpleArray_NiAVObject_1024_GetAt(unsigned int);
};
float PrjMax_00404010(float, float);
struct MagicShaderHitEffect
{
    unsigned int unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unk24;
    bool reset;
    unsigned int unk2C;
    SpellTimes* spell;
    float time;
    EffectCollection effects;
    EffectHandle active;
    void MagicShaderHitEffect_ResetAlphaTimer();
};
// Minimal declarations for the process list and its polymorphic entries.
#include "../../include/MobileObjectProcessArray.h"
struct ProcessRegistry
{
    MobileObjectProcessArray* GetPosition_00717e50();
};
extern ProcessRegistry g_processLists_011e0e80_2;
extern Actor* g_thePlayer;
struct CasterUpdate : BE, BCaster_S
{
    void UpdateCasters();
};
unsigned int __cdecl GetFlagMask(unsigned int auiFlags);
unsigned int __cdecl ApplySoundFormToGameSound(BSSoundHandle* apSound, void* apForm, unsigned int* apFlags);
class Thread82F
{
  public:
    virtual void vfn00();
    virtual void vfn04();
    virtual void vfn08();
    virtual void vfn0C();
    virtual void vfn10();
    virtual void vfn14();
    virtual void vfn18();
    virtual unsigned int GetPosition();

    bool IsRunning();
};
class Stream82F
{
  public:
    unsigned __int64 GetStreamPosition(unsigned __int64* puiPosition);

    void* m_ppVirtualMethodTable;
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
    Thread82F* m_pBackgroundLoadThread;
    int unk10C;
    int unk110;
    int unk114;
    int unk118;
    int unk11C;
    int unk120;
    int unk124;
    unsigned __int64 m_uiPosition;
};
struct AudGuid
{
    unsigned long d0;
    unsigned long d1;
    unsigned long d2;
    unsigned long d3;
};
extern "C" __declspec(dllimport) long __stdcall CoInitializeEx(void* reserved, unsigned long flags);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* handle, unsigned long ms);
struct IAudUnk
{
    virtual long __stdcall QueryInterface(const AudGuid& iid, void** out);
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
};
struct IAudGraph : IAudUnk
{
    virtual long __stdcall AddFilter(IAudUnk* filter, const wchar_t* name);
};
struct IAudBuilder : IAudUnk
{
    virtual long __stdcall v0C();
    virtual long __stdcall v10();
    virtual long __stdcall v14();
    virtual long __stdcall v18();
    virtual long __stdcall v1C();
    virtual long __stdcall v20();
    virtual long __stdcall v24();
    virtual long __stdcall v28();
    virtual long __stdcall v2C();
    virtual long __stdcall Render(IAudUnk* pin);
};
struct IAudDispatch : IAudUnk
{
    virtual long __stdcall d0C();
    virtual long __stdcall d10();
    virtual long __stdcall d14();
    virtual long __stdcall d18();
};
struct IAudBasicAudio : IAudDispatch
{
    virtual long __stdcall put_Volume(long volume);
};
struct IAudControl : IAudDispatch
{
    virtual long __stdcall Run();
    virtual long __stdcall Pause();
    virtual long __stdcall Stop();
};
struct IAudPosition : IAudDispatch
{
    virtual long __stdcall get_Duration(double* len);
    virtual long __stdcall put_CurrentPosition(double t);
    virtual long __stdcall get_CurrentPosition(double* t);
};
struct IAudEvent : IAudDispatch
{
    virtual long __stdcall e1C();
    virtual long __stdcall GetEvent(long* code, long* p1, long* p2, long timeout);
    virtual long __stdcall e24();
    virtual long __stdcall e28();
    virtual long __stdcall e2C();
    virtual long __stdcall FreeEventParams(long code, long p1, long p2);
};
struct AudMediaType
{
    AudGuid majortype;
    AudGuid subtype;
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
    AudMediaType();
    ~AudMediaType();
};
struct AudReader
{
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
    AudReader(char* path);
    virtual ~AudReader();
    bool IsOpen();
};
struct AudPinBase
{
    virtual void p00();
    int unk04;
    int unk08;
};
struct AudPin : AudPinBase, IAudUnk
{
};
struct AudFilterBase
{
    virtual void f00();
    virtual void f04();
    virtual void f08();
    virtual void f0C();
    virtual void f10();
    virtual void f14();
    virtual void f18();
    virtual AudPin* GetPin(int index);
    int unk04;
    int unk08;
};
struct AudFilter : AudFilterBase, IAudUnk
{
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
    AudFilter(AudReader* reader, AudMediaType* mt, long* hr);
};
struct AudSetting
{
    int* Get();
};
struct AudTimer
{
    unsigned int GetTime();
    bool IsPaused();
    void Reset();
};
AudTimer* __cdecl AudGetTimer();
unsigned int __cdecl AudMin(unsigned int a, unsigned int b);
void __cdecl AudLock();
void __cdecl AudUnlock();
void __cdecl AudStrCpy(char* dst, unsigned int size, const char* src);
void __cdecl AudPrint(const char* fmt, ...);
int __cdecl AudStrStr(char* s, const char* sub);
float __cdecl AudTargetVolume(int type, float value);
float __cdecl AudToDecibel(float value);
extern AudSetting iMusicSynchOverride;
extern int g_iMediaRequestCounter;
extern double kDouble_0p0001;
extern void* g_hMediaThreadEvent;
extern unsigned char g_bMediaPaused;
extern AudGuid kMediaMajorTypeGuid;
extern AudGuid kMediaSubTypeGuid;
extern AudGuid kCLSIDFilterGraph;
extern AudGuid kIIDGraphCreateInterface;
extern AudGuid kIIDGraphBuilder;
extern AudGuid kIIDBasicAudio;
extern AudGuid kIIDMediaControl;
extern AudGuid kIIDMediaSeeking;
extern AudGuid kIIDMediaEvent;
extern float g_fMediaChannel0Volume;
extern float g_fMediaBaseVolume_0;
extern float g_fMediaChannel0TargetVolume;
extern float g_fMediaAttenuation_0;
extern char g_ucMediaChannel0Flags;
extern int g_iMediaChannel0Type;
extern unsigned int g_uiMediaStartTime_0;
extern unsigned int g_uiMediaChannel0Position;
extern unsigned int g_uiMediaDuration_0;
extern unsigned int g_uiMediaTotalLength_0;
extern unsigned int g_uiMediaChannel0FadeTime;
extern unsigned int g_uiMediaChannel0FadeEnd;
extern unsigned int g_uiMediaUpdateTime_0;
extern int g_iMediaChannel0ID;
extern char g_acQueuedMediaPath_0[];
extern float g_fMediaChannel1Volume;
extern float g_fMediaBaseVolume_1;
extern float g_fMediaChannel1TargetVolume;
extern float g_fMediaAttenuation_1;
extern char g_ucMediaChannel1Flags;
extern int g_iMediaChannel1Type;
extern unsigned int g_uiMediaStartTime_1;
extern unsigned int g_uiMediaChannel1Position;
extern unsigned int g_uiMediaDuration_1;
extern unsigned int g_uiMediaTotalLength_1;
extern unsigned int g_uiMediaChannel1FadeTime;
extern unsigned int g_uiMediaChannel1FadeEnd;
extern unsigned int g_uiMediaUpdateTime_1;
extern int g_iMediaChannel1ID;
extern char g_acQueuedMediaPath_1[];
int __cdecl FalloutAudioMedia_ThreadProc(int* input);
struct ReleaseViaReaderBase_Target
{
    virtual void unk00();
    virtual void unk04();
    virtual void __stdcall unk08();
};
void __stdcall CallVirtualOnContainedNode(char* a1);
struct SoundEntry
{
    TESSound* form;
};
struct SoundListNode
{
    SoundEntry** Data();
    SoundListNode* Next();
};
struct SoundQueue
{
    void SaveGame(BGSSaveFormBuffer* buffer);
};
struct SoundTimer
{
    SoundQueue* m_queue;
    int unk04;
    unsigned int m_uiStartTime;
    int m_fAnimationDuration;
    unsigned char m_flag10;
    unsigned char m_flag11;
    int unk14;
    SoundListNode m_kNode;
    void RadioEntry_Data_Save(BGSSaveFormBuffer* buffer);
};

// These declarations name the existing BSStringT ABI accessors omitted from
// the supplied class declaration; they add no storage or replacement bodies.
struct StringAccess530
{
    unsigned int BSStringT_char_Length();
    char* ApplyMaskedOffset(unsigned int);
};
struct BraceString530 : BSStringT<char>
{
    BSStringT<char> BSStringT_char_RemoveCurlyContent();
};
// @fnv 0x0083d8b0
// src: XBOX_RETAIL_PDB 0x0083d8b0
// pdb: BSStringT<char>::RemoveCurlyContent | DialogueResponse.obj | retail, call graph, high
// pdb locals: destiter, sCulled, chariter, bInCurlys
BSStringT<char> BraceString530::BSStringT_char_RemoveCurlyContent()
{
    unsigned int output6 = 0;  // next output character
    int depth_ = 0;            // nesting depth
    unsigned int index4;       // input character index
    BSStringT<char> result;
    result.Set(String(), 0);
    for (index4 = 0; index4 < ((StringAccess530*)this)->BSStringT_char_Length(); ++index4)
    {
        if (String()[index4] == '{')
        {
            ++depth_;
        }
        else if (String()[index4] == '}')
        {
            depth_ = depth_ == 0 ? 0 : depth_ - 1;
        }
        if (depth_ == 0)
        {
            if (String()[index4] != '}')
            {
                *((StringAccess530*)&result)->ApplyMaskedOffset(output6) = String()[index4];
                ++output6;
            }
        }
    }
    if (output6 < ((StringAccess530*)&result)->BSStringT_char_Length())
    {
        *((StringAccess530*)&result)->ApplyMaskedOffset(output6) = 0;
    }
    result.SetLength(output6);
    return result;
}
