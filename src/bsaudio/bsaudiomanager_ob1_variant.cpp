#include "../../include/NiTMapItem.h"
#include "../../include/Setting.h"
#include "../../include/NiPointer.h"
#include "../../include/NiPoint3.h"
// In-class bodies of the former Point stand-in.
inline NiPoint3 NiPoint3::operator-() const
{
    return NiPoint3(-x, -y, -z);
}

__forceinline NiPoint3 NiPoint3::operator*(float scalar) const
{
    return NiPoint3(scalar * x, scalar * y, scalar * z);
}

__forceinline NiPoint3 NiPoint3::operator/(float scalar) const
{
    float inverse = 1.0f / scalar;
    return NiPoint3(x * inverse, y * inverse, z * inverse);
}

inline bool NiPoint3::operator==(const NiPoint3& other) const
{
    return other.x == x && other.y == y && other.z == z;
}
#include "../../include/BSAudioManagerThread.h"
#include "../../include/BSGameSound.h"
#include "../../include/NP.h"
#include "../../include/NavMeshPtr.h"
#include "../../include/NiAVObject.h"
#include "../../include/NiRefObject.h"
#include "../../include/AutoMemContext.h"
#include "../../include/NiPoint3.h"
// LocalVec3: unit-local copy of the former shared stand-in Vec3. Same layout as NiPoint3/CVec3; this unit's code depends on the stand-in's own overload set and inline bodies (its own NiPoint3/CVec3 bodies differ), so the shared class cannot replace it.
#include "../../include/NiPoint3.h"
class Allocator;
class Elem16;
struct Mat;
struct Matrix4;
class NiPoint3;

struct LocalVec3
{
public:
    union
    {
        float x;
        unsigned int xb;
    };
    union
    {
        float y;
        unsigned int yb;
    };
    union
    {
        float z;
        unsigned int zb;
    };

    LocalVec3();
    // Keep the implicit copy constructor trivial for by-value calls.
    LocalVec3(float x, float y = 0.0f, float z = 0.0f);
    LocalVec3(const float* data);

    __forceinline LocalVec3& operator=(const LocalVec3& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }

    LocalVec3 operator+(const LocalVec3& other) const;
    LocalVec3 operator-(const LocalVec3& other) const;
    NiPoint3 operator-(const NiPoint3& other) const;
    LocalVec3 operator-() const;
    LocalVec3 operator*(float scale) const;
    LocalVec3 operator*(double scale) const;
    LocalVec3& operator+=(const LocalVec3& other);
    LocalVec3& operator*=(float scale);
    LocalVec3& operator/=(float scale);
    bool operator==(const LocalVec3& other) const;
    bool operator!=(const LocalVec3& other) const;
    float& operator[](int index);
    float& operator[](unsigned int index);

    LocalVec3* Self();
    void Set(float x, float y, float z);
    void AssignOutput(const LocalVec3& other);
    LocalVec3 Neg() const;
    LocalVec3 Add(const LocalVec3& other) const;
    LocalVec3 Added(const LocalVec3& other) const;
    LocalVec3& AddTo(const LocalVec3& other);
    LocalVec3 AddVector(const LocalVec3& other);
    LocalVec3 AddVector(const LocalVec3& other) const;
    void Subtract(const LocalVec3& other);
    LocalVec3 Scale(float scale) const;
    LocalVec3 ApplyScaled(float scale);
    LocalVec3 ApplyScaled(float scale) const;
    LocalVec3 ScaleSwizzled(float scale);
    LocalVec3 ScaleSwizzled(float scale) const;
    void ScaleByInverse(float scale);
    void Normalize();
    void Unitize();
    LocalVec3 Cross(const LocalVec3& other) const;
    float Dot(const LocalVec3& other) const;
    float DotProduct(const LocalVec3& other);
    float DotProduct(const LocalVec3& other) const;
    float DotProduct(const LocalVec3* other) const;
    float Length() const;
    float LengthSquared() const;
    float GetSquaredXYLength();
    float GetSquaredXYLength() const;
    Elem16& expand(Allocator& allocator);

    void SetComponents(float x, float y, float z);
    bool Equal_00439090(const LocalVec3* other);
    bool HasEqualComponents(const LocalVec3* other);
    bool HasEqualComponents(const LocalVec3* other) const;
    bool HasEqualComponents(const char* other);
    void ScaleComponents(float scale);
    LocalVec3 ProjectileLaunched_00439e90(const LocalVec3& other);
    LocalVec3 ProjectileLaunched_00439e90(const LocalVec3& other) const;
    void SubtractIntoVector();
    LocalVec3 SubtractIntoVector(const LocalVec3& other);
    LocalVec3 SubtractIntoVector(const LocalVec3& other) const;
    LocalVec3 SubtractIntoVector(LocalVec3* other);
    LocalVec3 SubtractIntoVector(const LocalVec3* other);
    void SubtractIntoVector(LocalVec3* output, const LocalVec3* other);
    LocalVec3* SubtractIntoVector(void* output, void* other);
    void UpdateObjectLighting_Class(float x, int y, int z);
    void UpdateObjectLighting_Class(float x, unsigned int y, unsigned int z);
    float NiPoint3_UnitizeGetLength();
    float Length_00457990();
    float Length_00457990() const;
    void Unitize_004a0c10();
    float BSMultiBound_QShape();
    float BSMultiBound_QShape() const;
    LocalVec3 NiPoint3_Cross(const LocalVec3& pt) const;
    LocalVec3 Divide_0053d280_2(float divisor);
    float NiPoint3_XYLength();
    float NiPoint3_XYLength() const;
    void AddTo_0063c8a0(const LocalVec3* other);
    void AddTo_0063c8a0(void* other);
    void GetItem_Class_006815c0();
    float CVec3_Distance(LocalVec3* cVec);
    float CVec3_Distance(const LocalVec3& cVec) const;
    LocalVec3 TransformPointByMatrix4(const Mat& cTransform);
    LocalVec3 TransformPointByMatrix4(const Matrix4* cTransform);
    void CVec3_Normalize();
    LocalVec3 Compute(void* other);
    LocalVec3 Compute(const LocalVec3& other) const;
    float DotProduct_Class(void* other);
    LocalVec3& AddComponents(void* other);
    void DestroyMonitorStreamStringMap();
    void ConstructEmptyArray_Class();
};
#include "../../include/NiPoint3.h"
#include "../../include/IOManager.h"
#include "../../include/BSSemaphore_adf080.h"
#include "../../include/BSAudioManager.h"
#include "../../include/BSAudio.h"
#include "../../include/GO.h"
#include "../../include/MemoryManager.h"
#include "../../include/AudioLoadTask.h"

__forceinline NiPoint3::NiPoint3(float ax, float ay, float az) : x(ax), y(ay), z(az)
{}

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
inline void NiRefObject::IncRefCount()
{
    InterlockedIncrement((long*)&m_uiRefCount);
}
inline void NiRefObject::AcquireReference()
{
    InterlockedIncrement((long*)&m_uiRefCount);
}
inline void NiRefObject::DecRef()
{
    if (InterlockedDecrement((long*)&m_uiRefCount) == 0)
        DeleteThis();
}

template <class T> inline NiPointer<T>::NiPointer(T* pkNew)
{
    m_pObject = pkNew;
    if (m_pObject)
        ((NiRefObject*)m_pObject)->IncRefCount();
}
template <> inline NiPointer<NiRefObject>::~NiPointer()
{
    if (m_pObject != 0)
        m_pObject->DecRefCount();
}

inline NavMeshPtr::NavMeshPtr(RefObject* ptr)
{
    m_pObject = (NavMesh*)ptr;
    if (m_pObject)
        ((NiRefObject*)m_pObject)->IncRefCount();
}
inline NavMeshPtr::NavMeshPtr(const NavMeshPtr& ptr)
{
    m_pObject = ptr.m_pObject;
    if (m_pObject)
        ((NiRefObject*)m_pObject)->IncRefCount();
}
inline NavMeshPtr::~NavMeshPtr()
{
    if (m_pObject)
        ((NiRefObject*)m_pObject)->DecRef();
}

inline NP::NP(NiAVObject* object)
{
    p = object;
    if (p)
        ((NiRefObject*)p)->IncRefCount();
}
__forceinline NP::NP(RefObject* object) : p(object)
{
    if (p)
        ((NiRefObject*)p)->AcquireReference();
}

extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(void*, long, long*);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void*, unsigned long);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
inline void BSAudioManager_BSSemaphore::Signal()
{
    ReleaseSemaphore(semaphore, 1, 0);
    InterlockedIncrement(&count);
}
inline void BSAudioManager_BSSemaphore::Wait()
{
    WaitForSingleObject(semaphore, 0xffffffff);
    InterlockedDecrement(&count);
}
inline LocalVec3::LocalVec3()
{}
void __cdecl NiObjectGarbage_Add(NiAVObject* apObject);

// src/bsaudio/bsaudiomanager_ob1_variant.cpp - flag-variant unit created 2026-10-24 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /Od /Oy- /GS /EHsc /Gy /Ob1 (unit src/bsaudio/bsaudiomanager.cpp lists /MT /Od /Oy- /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/bsaudio/bsaudiomanager.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/bsaudio/bsaudiomanager.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.
extern "C" int __cdecl ConvertFloatToInt(int);
int __cdecl abs_0072fa80(int param_1);

struct BSSoundHandle_View
{
    int m_uiSoundResourceID;
    int pad;
    int eState;
    bool __thiscall BSSoundHandle_FadeInPlay(int aiMilliseconds);
};
struct SetConditions_Class
{
    void SetConditions(float fval, int param);
};
struct BSAudioManager_SetBalance_Class
{
    bool __thiscall BSAudioManager_SetBalance(int arg1, int arg2);
};
struct BSAudioManager_SetOrientation_Class
{
    bool BSAudioManager_SetOrientation(float f1, float f2, float f3, float f4);
};
struct QueuedFileEntry_View
{
    bool __thiscall QueuedFileEntry_GetDescription(char* apDescription, unsigned int aiBufferSize, const char* apFileEntryTypeDescription);
};
struct GetDescription_Class : QueuedFileEntry_View
{
    bool __thiscall AudioLoadTask_GetDescription(char* apDescription, unsigned int aiBufferSize);
};
struct UnMuteAllOfType_Class_00adcaa0
{
    void BSAudioManager_UnMuteAllOfType(int aiTargetType, int aiFadeTimeMS);
};
struct BSAudio_View
{
    void UnMuteType(int param_2, int param_3);
};
struct UnPauseAllOfType_Class_00adcc10
{
    void __thiscall BSAudioManager_UnPauseAllOfType(int, int);
};
struct UnPauseAllOfType_Class
{
    void __thiscall BSAudio_UnPauseAllOfType(int param1, bool param2);
};
struct Init_Class_00ae5f70
{
    int f0;
    char f4;
    int f8;
};
struct Init_Class
{
    Init_Class_00ae5f70* __thiscall Init(Init_Class_00ae5f70* p, int a2, int a3, int a4, int a5, int a6, int a7);
};
int __cdecl BSAudioManager_CompareUnsignedValues(unsigned int* a, unsigned int* b);
extern int iAudioCacheSize;
extern int g_iAudioCacheSizeInK;
extern int g_bAD6F40DefaultEnabled;
struct GetAudioCacheSizeInK_Class
{
    int __thiscall _BSAudioManager_AudioCacheSize();
};
extern int AudioLoadTask_vtable;
struct QueuedFileLoad_Base
{
    QueuedFileLoad_Base();
    ~QueuedFileLoad_Base();
};
struct AudioLoadTask_Class : QueuedFileLoad_Base
{
    void __thiscall AudioLoadTask_Destruct();
};
struct SoundMessageRecord;
// AudioMessageStack::Push (0x00ae75f0) uses this 16-byte count/bottomless/top/limit layout.
// pdb: class AudioMessageStack, size 0x10, 4 members
struct AudioMessageStack
{
    void Push(SoundMessageRecord*);
    void PushOne(SoundMessageRecord*);
    SoundMessageRecord* Pop();
    void SetBottomless(bool);
    void* __vecDelDtor(unsigned int);
    unsigned int iCount;
    bool bBottomless; // src: XBOX_RETAIL_PDB +0x4 (old: m_bBottomless)
    char _pad_5[3];
    SoundMessageRecord* pTop;
    unsigned int iTimeLastAllocated; // src: XBOX_RETAIL_PDB +0xc (old: m_uiStackLimit)
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 343
typedef char _sizecheck_AudioMessageStack[sizeof(AudioMessageStack) == 16 ? 1 : -1];
#endif
#line 344
struct ConstructBottomlessStack_Class_00ae7510 : public AudioMessageStack
{
    void ConstructBottomlessStack_Class();
};
struct ConstructBottomlessStack_Class : public AudioMessageStack
{
    ConstructBottomlessStack_Class();
};
extern MemoryManager* g_memoryManager;
struct BSAudioManager_Class_00ad93f0_2
{
    void __thiscall BSAudioManager_Class_00ad93f0(void);
};
struct ScalarDeletingDestructor_Class : GetDescription_Class
{
    void* ScalarDeletingDestructor(unsigned int flags);
};
template <typename T> struct AudioPointerAllocator
{
    void __thiscall Deallocate(void*);
};
struct ClearAndFreeEntry_Class
{
    char _p[12];
    AudioPointerAllocator<unsigned int> alloc;
    void __thiscall ClearAndFreeEntry(void* p);
};
struct Helper
{
    void __thiscall NiTPointerListBase_NiTPointerAllocator_unsigned_int_ShadowSceneLight_Remove(void*);
};
struct BSAudioDefinition
{
    BSAudioDefinition();
};
struct ConstructSoundInfo_Class
{
    unsigned int m_uiSoundID;
    float m_fSoundVolume;
    int _08;
    unsigned int m_uiValueAt0C;
    unsigned int m_uiPlaybackFlags;
    bool m_bValueAt14;
    char _pad[3];
    BSAudioDefinition _18;
    ConstructSoundInfo_Class();
};
extern Setting fDefaultMasterVolume;
extern Setting fDefaultFootVolume;
extern Setting fDefaultVoiceVolume;
extern Setting fDefaultEffectsVolume;
extern Setting fDefaultMusicVolume;
extern Setting fDefaultRadioVolume;
struct BSAudioManager_AudioVolumes
{
    float fVal[6];
    float fMult[6];
};
struct InitializeAudio_Class
{
    void InitAudioVolumes();
};
struct HasMatchingEntry_Class
{
    bool __thiscall HasMatchingEntry(unsigned int mask);
};
struct ClearPausedType_Class
{
    bool __thiscall ClearPausedType(int param_2, unsigned char param_3);
};
struct SoundEmitter;
struct SoundMessageRecord;
struct blob4
{
    char b[4];
};
struct blob12
{
    char b[12];
};

extern BSAudio* audioInstance_011f6d98;
extern char $SG6265[];
struct SynchVoiceStates_Class
{
    void __thiscall BSAudioManager_SynchVoiceStates();
};
struct Process_Class
{
    void __thiscall BSAudioManager_Process();
};
struct Update_Class
{
    unsigned char _pad[0x134];
    bool m_bUISoundsEnabled;
    void __thiscall BSAudioManager_Update(bool);
};
struct BADC7D0Item
{
    unsigned int m_uiKey;
};
class BADC7D0Map
{
  public:
    bool GetAt(unsigned int uiKey, BADC7D0Item*& pkItem);
};
class BADC7D0Cache
{
  public:
    bool BSAudioManager_IsValid(unsigned int aiSoundID);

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
    BADC7D0Map m_kUnsortedGeometryList;
};
struct CritSecA
{
    int unk[6];
};
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CritSecA* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CritSecA* cs);
struct ObjEntry
{
    char unk0[0x144];
    int m_144;
    int m_148;
};
struct ObjNode
{
    ObjNode* m_pNext;
    int unk4;
    ObjEntry* m_pEntryObject;
};
struct ObjRegistry
{
    char unk0[0x94];
    ObjNode* m_pHead;
    char unk98[0xdc - 0x98];
    CritSecA m_kCS;

    bool BSAudioManager_IsInCache(int aiSoundHash, bool abFuzzy);
};
extern "C" void __cdecl Warning_005b5e40(const char* msg, int value);
extern int iAudioCacheSize;
extern int g_iAudioCacheSizeInK;
extern int g_bAD6F40DefaultEnabled;
struct AudioCacheOwner
{
    void BSAudioManager_SetCacheEnabled(int abEnableCache);
    void BSAudioManager_SetAudioCacheSizeInK(int aiNewSize);
};
struct AE6DE0Slot
{
    void* m_pResource;
    unsigned short m_usState;
    unsigned short unk06;
};
class AE6DE0Table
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
    AE6DE0Slot* m_pkSlots;
    unsigned int m_uiSlotCount;

    bool AddSlot(void* pvData, bool bPrimary);
};
extern "C" int __cdecl StandardizeDataPath(int apFileName, char* apStandardizedFileName, unsigned int aiOutSize);
class BaseObj_b5112
{
  public:
    virtual void vfn_0000();
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    unsigned int m_1c;
    unsigned int m_20;
    unsigned int m_24;
    unsigned int m_28;
    unsigned int m_2c;

    BaseObj_b5112(int aValue);
    ~BaseObj_b5112();
    void SetupBuffer(char* apFileName);
    void SetMode(int aeArchiveTypeIndex);
};
class AudioLoadTask_View : public BaseObj_b5112
{
  public:
    virtual void vfn_0000();
    int m_30;
    int m_34;

    AudioLoadTask_View(int apSound);
};

struct AudioHelper7390
{
    void __thiscall NiTPointerListBase_NiTPointerAllocator_unsigned_int_ShadowSceneLight_Remove();
};
AudioHelper7390* __stdcall QInstance(AudioLoadTask*);
struct Assign_Ptr
{
    void* p;
    Assign_Ptr& operator=(const Assign_Ptr& rhs);
};
struct CopyFrom_Msg
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    Assign_Ptr ptr10;
    union
    {
        float f14[3];
        unsigned short s14[5];
    };
    CopyFrom_Msg& CopyFrom(const CopyFrom_Msg& rhs);
};
struct AE8470Item;
struct AE8470List
{
    AE8470Item* m_pkItem;
    AE8470List* m_pkNext;

    void SortList(int(__cdecl* pfnCompare)(AE8470Item*, AE8470Item*));
};
struct SortValuesByComparison_Class
{
    void __thiscall SortValuesByComparison(int* values, int(__cdecl* compare)(int, int), int count);
};

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* plAddend);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* plAddend);


extern NiPoint3 ZERO_011f426c;

class DetectRefPtr
{
  public:
    DetectRefPtr(NiRefObject* pkObject = 0) : m_pPointer(pkObject)
    {
        if (m_pPointer)
            m_pPointer->IncRefCount();
    }
    DetectRefPtr(const DetectRefPtr& kPtr) : m_pPointer(kPtr.m_pPointer)
    {
        if (m_pPointer)
            m_pPointer->IncRefCount();
    }
    ~DetectRefPtr()
    {
        if (m_pPointer)
            m_pPointer->DecRefCount();
    }
    NiRefObject* m_pPointer;
};

class DetectOwner
{
  public:
    bool BSAudioManager_ComposeMessage(int aMsg, int aiID, int aiData, int apPointerData, DetectRefPtr aspSmartPointerData, NiPoint3 aVector);
    bool BSAudioManager_Pause(int aiSoundID);
};

// @fnv 0x00adb590
// src: XBOX_RETAIL_PDB 0x00adb590
// pdb: BSAudioManager::Pause | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: aiSoundID
bool DetectOwner::BSAudioManager_Pause(int aiSoundID)
{
    BSAudioManager_ComposeMessage(3, aiSoundID, 0, 0, DetectRefPtr(0), ZERO_011f426c);
    return false;
}

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct NiAVObjPtr
{
    NiRefObject* m_pObject;
    NiAVObjPtr(NiRefObject* p = 0)
    {
        m_pObject = p;
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    ~NiAVObjPtr();
};

struct BSAudioMgr : BSAudioManager
{
    bool IsPlaying(unsigned int);
    void PostMsg(int aMsg, unsigned int aiID, int aiData, int apPointerData, NiAVObjPtr aspSmartPointerData, NiPoint3 aVector);
    void BSAudioManager_FadeInPlay(int aiID, int aiMilliseconds);
};

// @fnv 0x00adc670
// src: XBOX_RETAIL_PDB 0x00adc670
// pdb: BSAudioManager::FadeInPlay | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: aiID, aiMilliseconds
void BSAudioMgr::BSAudioManager_FadeInPlay(int aiID, int aiMilliseconds)
{
    if (IsPlaying(aiID))
        return;
    PostMsg(7, aiID, 0, 0, 0, NiPoint3::ZERO);
    PostMsg(1, aiID, 0, 0, 0, NiPoint3::ZERO);
    PostMsg(0xb, aiID, 0, aiMilliseconds, 0, NiPoint3::ZERO);
}

struct BSAudioManager_Entry
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int m_iValue;

    int GetValue() const
    {
        return m_iValue;
    }
};

struct BSAudioManager_MapItem
{
    BSAudioManager_MapItem* m_pkNext;
    unsigned int m_key;
    BSAudioManager_Entry* m_val;
};

struct GetDuration_Map
{
    virtual unsigned int KeyToHashIndex(unsigned int key) const;
    virtual bool IsKeysEqual(unsigned int a, unsigned int b) const;
    unsigned int m_uiHashSize;
    BSAudioManager_MapItem** m_ppkHashTable;
    unsigned int m_uiCount;

    bool GetAt(unsigned int key, BSAudioManager_Entry*& val) const
    {
        unsigned int uiIndex = KeyToHashIndex(key);
        BSAudioManager_MapItem* pkItem = m_ppkHashTable[uiIndex];
        while (pkItem)
        {
            if (IsKeysEqual(pkItem->m_key, key))
            {
                val = pkItem->m_val;
                return true;
            }
            pkItem = pkItem->m_pkNext;
        }
        return false;
    }
};

class BSAudioManager_View
{
  public:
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

    GetDuration_Map m_kFormatEntries;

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

    CritSecA m_kCS;

    int BSAudioManager_GetDuration(unsigned int aiSoundID);
};

// @fnv 0x00adc830
// src: XBOX_RETAIL_PDB 0x00adc830
// pdb: BSAudioManager::GetDuration | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: aiSoundID
// pdb locals: si, iretValue
int BSAudioManager_View::BSAudioManager_GetDuration(unsigned int aiSoundID)
{
    int iValue = 0;
    BSAudioManager_Entry* pkEntry = 0;
    EnterCriticalSection(&m_kCS);
    m_kFormatEntries.GetAt(aiSoundID, pkEntry);
    LeaveCriticalSection(&m_kCS);
    iValue = pkEntry ? pkEntry->GetValue() : 0;
    return iValue;
}

extern void* __cdecl NiMalloc(unsigned int);
extern void* __cdecl fnv_zlib_memset(void*, int, unsigned int);
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void*);
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
struct FontManager_TextDoc
{
    int state, count, data;
    FontManager_TextDoc();
    ~FontManager_TextDoc();
};
struct MessageStackMember : AudioMessageStack
{
    MessageStackMember();
    ~MessageStackMember();
};
struct SoundMapBase
{
    virtual ~SoundMapBase();
    unsigned int count, capacity;
    void* entries;
    SoundMapBase(unsigned int = 37);
};
struct SoundMap : SoundMapBase
{
    virtual ~SoundMap();
};
struct PointerMapBase
{
    virtual ~PointerMapBase();
    unsigned int capacity;
    void* entries;
    unsigned int count;
    PointerMapBase(unsigned int size = 37);
};
struct PointerMap : PointerMapBase
{
    PointerMap() : PointerMapBase(37)
    {}
    virtual ~PointerMap();
};
struct CachedPointerMapBase
{
    virtual ~CachedPointerMapBase();
    unsigned int capacity;
    void* entries;
    unsigned int count;
    CachedPointerMapBase(unsigned int size = 37)
    {
        capacity = size;
        count = 0;
        unsigned int bytes = capacity * sizeof(void*);
        entries = NiMalloc(bytes);
        unsigned int clearBytes = capacity * sizeof(void*);
        void* clearEntries = entries;
        fnv_zlib_memset(clearEntries, 0, clearBytes);
    }
};
struct CachedPointerMap : CachedPointerMapBase
{
    CachedPointerMap() : CachedPointerMapBase(37)
    {}
    virtual ~CachedPointerMap();
};
struct TaskMapBase
{
    virtual void Release();
    unsigned int count, capacity;
    void* entries;
    TaskMapBase(unsigned int = 37);
};
struct TaskMap : TaskMapBase
{
    virtual void Release();
};
struct AudioList
{
    void* head;
    void* tail;
    unsigned int count;
    AudioList()
    {
        count = 0;
        head = 0;
        tail = 0;
    }
};
struct AudioCriticalSection
{
    int debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount;
    AudioCriticalSection()
    {
        InitializeCriticalSection(this);
    }
};
struct BSAudioManager_Class
{
    virtual void Update();
    unsigned int state, enabled;
    FontManager_TextDoc channels[2];
    MessageStackMember incoming, outgoing, freeMessages;
    SoundMap sounds;
    PointerMap activeSounds;
    CachedPointerMap cachedSounds;
    TaskMap tasks;
    AudioList pending;
    unsigned int pendingFlags, unknownA4;
    float elapsed;
    AudioCriticalSection messageLock, soundLock, cacheLock, taskLock, listenerLock;
    AudioList completed;
    unsigned long lastTick;
    bool precacheCompleted, updating;
    unsigned int unknown138, unknown13C;
    float volume140, volume144, volume148, volume14C, volume150, volume154;
    float volume158, volume15C, volume160, volume164, volume168, volume16C;
    unsigned int unknown170;
    bool muted, paused;
    unsigned int unknown178, unknown17C, initialized;
    BSAudioManager_Class();
};
// @fnv 0x00ad90e0
// src: XBOX_DEBUG_PDB 0x00ad90e0
// pdb: BSAudioManager::BSAudioManager | BSAudioManager.obj | debug, object-file gap fill, medium
BSAudioManager_Class::BSAudioManager_Class()
{
    unknown138 = 0;
    volume140 = 0.0f;
    volume144 = 0.0f;
    volume148 = 0.0f;
    volume14C = 0.0f;
    volume150 = 0.0f;
    volume154 = 0.0f;
    volume158 = 0.0f;
    volume15C = 0.0f;
    volume160 = 0.0f;
    volume164 = 0.0f;
    volume168 = 0.0f;
    volume16C = 0.0f;
    precacheCompleted = false;
    unknownA4 = 0;
    initialized = 1;
    state = 0;
    enabled = 1;
    pendingFlags = 0;
    unknown13C = 0;
    unknown170 = 0;
    updating = false;
    unknownA4 = 0;
    elapsed = 0.0f;
    lastTick = GetTickCount();
    muted = false;
    paused = false;
}

extern "C" void* __cdecl _fnv_zlib_memset_00ec61c0(void*, int, unsigned);
struct PoolX
{
    void* Game_DoHeapAlloc(unsigned n);
};
extern PoolX g_memoryManager_011f6238_2;
struct StrSetX
{
    int a;
    char buf[4];
};
extern StrSetX g_str_bEnableAudio;
extern char g_empty_g_bAD6F40DefaultEnabled[];
struct Ent8
{
    int a, b;
    static void* operator new[](unsigned n)
    {
        return g_memoryManager_011f6238_2.Game_DoHeapAlloc(n);
    }
};
struct ConstructSoundMessage_Class
{
    int m[8];
    ConstructSoundMessage_Class();
    static void* operator new(unsigned n)
    {
        return g_memoryManager_011f6238_2.Game_DoHeapAlloc(n);
    }
};
struct BSAudioManagerThread_View
{
    int m[19];
    BSAudioManagerThread_View();
    static void* operator new(unsigned n)
    {
        return g_memoryManager_011f6238_2.Game_DoHeapAlloc(n);
    }
};
struct ListX
{
    int m0;
    void Push(ConstructSoundMessage_Class* apMsg);
};
struct MgrX
{
    char p0[0x24];
    ListX l24;
    int p28[3];
    ListX l34;
    int p38[4];
    char b48;
    char p49[0xa4 - 0x49];
    int ma4;
    char pa8[0x13c - 0xa8];
    BSAudioManagerThread_View* m13c;
    char p140[0x178 - 0x140];
    Ent8* m178;
    unsigned m17c;
    void InitAudioVolumes();
    void BSAudioManager_Initialize();
};
inline const unsigned char* GetName()
{
    const unsigned char* r = &g_str_bEnableAudio ? (unsigned char*)g_str_bEnableAudio.buf
                                             : (g_empty_g_bAD6F40DefaultEnabled[0] = 0, (unsigned char*)g_empty_g_bAD6F40DefaultEnabled);
    return r;
}
inline void ClearX(void* p, unsigned n)
{
    _fnv_zlib_memset_00ec61c0(p, 0, n);
}
inline void DbgX()
{
    const char* a;
    const char* b;
    const char* c;
    const char* d;
    const char* e;
    const char* f;
}
// @fnv 0x00ad9640
// src: XBOX_RETAIL_PDB 0x00ad9640
// pdb: BSAudioManager::Initialize | BSAudioManager.obj | retail, upstream name already matches, high
// pdb locals: initialMessageCount, i
void MgrX::BSAudioManager_Initialize()
{
    if (!*GetName())
        return;
    // ? (unsigned char*)g_str_bEnableAudio.buf : (g_empty_g_bAD6F40DefaultEnabled[0] = 0, (unsigned char*)g_empty_g_bAD6F40DefaultEnabled);
    {
        ma4 = 0;
        m17c = 8;
        m178 = new Ent8[m17c];
        ClearX(m178, m17c * 8);
        InitAudioVolumes();
        unsigned uiCount2 = 0x100;
        unsigned i;
        for (i = 0; i < uiCount2; i++)
            l24.Push(new ConstructSoundMessage_Class);
        *(char*)&p28[0] = 1;
        unsigned j2;
        for (j2 = 0; j2 < uiCount2; j2++)
            l34.Push(new ConstructSoundMessage_Class);
        *(char*)&p38[0] = 1;
        b48 = 0;
        m13c = new BSAudioManagerThread_View;
        DbgX();
    }
}

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);

extern const NiPoint3 NiPoint3_ZERO;

struct RefPointer
{
    NiRefObject* m_pObject;

    RefPointer(NiRefObject* object) throw() : m_pObject(object)
    {
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    RefPointer(const RefPointer&) throw();
    ~RefPointer() throw();
};

struct AudioMessageSender
{
    void __thiscall BSAudioManager_ComposeMessage(int aMsg, int aiID, unsigned short aiData, int apPointerData, RefPointer aspSmartPointerData,
                                 NiPoint3 aVector);
};

struct BSAudioManagerCall : AudioMessageSender
{
    bool __thiscall BSAudioManager_SetStaticAttenuation(unsigned int aiSoundID, unsigned short aiStaticAttenutation);
};

// @fnv 0x00adb720
// src: XBOX_RETAIL_PDB 0x00adb720
// pdb: BSAudioManager::SetStaticAttenuation | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: aiSoundID, aiStaticAttenutation
bool __thiscall BSAudioManagerCall::BSAudioManager_SetStaticAttenuation(unsigned int aiSoundID, unsigned short aiStaticAttenutation)
{
    aiStaticAttenutation = aiStaticAttenutation > 10000 ? 10000 : aiStaticAttenutation;
    BSAudioManager_ComposeMessage(0x21, aiSoundID, aiStaticAttenutation, 0, RefPointer(0), NiPoint3_ZERO);
    return false;
}

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);

struct RefPointer405
{
    NiRefObject* object;
    RefPointer405(NiRefObject* value) : object(value)
    {
        if (object)
            object->IncRefCount();
    }
    RefPointer405(const RefPointer405& other) : object(other.object)
    {
        if (object)
            object->IncRefCount();
    }
    ~RefPointer405()
    {
        if (object)
            object->DecRef();
    }
};


extern "C" NiPoint3 _NiPoint3_ZERO;

struct SetModFrequency_Class
{
    void BSAudioManager_ComposeMessage(int aMsg, int aiID, int aiData, int apPointerData, RefPointer405 aspSmartPointerData, NiPoint3 aVector);
    bool BSAudioManager_SetModFrequency(int aiSoundID, float afNewFrequency);
};

// @fnv 0x00adb850
// src: XBOX_RETAIL_PDB 0x00adb850
// pdb: BSAudioManager::SetModFrequency | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: aiSoundID, afNewFrequency
bool SetModFrequency_Class::BSAudioManager_SetModFrequency(int aiSoundID, float afNewFrequency)
{
    BSAudioManager_ComposeMessage(0x42, aiSoundID, static_cast<int>(afNewFrequency * 1000.0), 0, RefPointer405(0), _NiPoint3_ZERO);
    return false;
}

namespace fnv_PauseAllOfType {
extern long(__stdcall* g_pfnInterlockedIncrement)(volatile long*);

struct BSAudioManager_Ptr
{
    NiRefObject* m_p;
    __forceinline BSAudioManager_Ptr(NiRefObject* p = 0)
    {
        m_p = p;
        if (m_p)
            m_p->IncRefCount();
    }
    __forceinline BSAudioManager_Ptr(const BSAudioManager_Ptr& other)
    {
        m_p = other.m_p;
        if (m_p)
            m_p->IncRefCount();
    }
    __forceinline ~BSAudioManager_Ptr()
    {}
};

extern NiPoint3 NiPoint3_ZERO;

struct PauseAllOfType_Class
{
    void BSAudioManager_ComposeMessage(int aMsg, int aiID, int aiData, int apPointerData, BSAudioManager_Ptr aspSmartPointerData, NiPoint3 aVector);
    void BSAudioManager_PauseAllOfType(int aiType, bool abExactMatch);
};

// @fnv 0x00adcb20
// src: XBOX_RETAIL_PDB 0x00adcb20
// pdb: BSAudioManager::PauseAllOfType | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: aiType, abExactMatch
void PauseAllOfType_Class::BSAudioManager_PauseAllOfType(int aiType, bool abExactMatch)
{
    if (abExactMatch)
        BSAudioManager_ComposeMessage(0x1c, 0, aiType, 0, BSAudioManager_Ptr(0), NiPoint3_ZERO);
    else
        BSAudioManager_ComposeMessage(0x1a, 0, aiType, 0, BSAudioManager_Ptr(0), NiPoint3_ZERO);
}
}  // namespace fnv_PauseAllOfType

struct IdentifierState
{
    unsigned int uiID;
    bool m_bLooping;
    unsigned int uiState;
    IdentifierState()
    {
        uiID = 0xffffffff;
        m_bLooping = false;
        uiState = 0;
    }
    IdentifierState(const IdentifierState& r)
    {
        uiID = r.uiID;
        m_bLooping = r.m_bLooping;
        uiState = r.uiState;
    }
    ~IdentifierState()
    {}
};
typedef bool(__cdecl* FileCB)(const char*, char*, unsigned int*, unsigned int*);
inline bool AudioXReady(BSAudio* audio)
{
    return audio->bAudioEnabled;
}

inline BSAudio* GetAudioX()
{
    BSAudio* p = (BSAudio*)audioInstance_011f6d98;
    return p;
}
struct GetSoundHandleByNumericID_Class
{
    IdentifierState __thiscall BSAudioManager_GetSoundHandleByFilename(char*, unsigned int, unsigned int);
    IdentifierState __thiscall BSAudioManager_GetSoundHandleByNumericID(const char* aiBaseID, unsigned int aiTypeFlags);
};
// @fnv 0x00ae5870
// src: XBOX_RETAIL_PDB 0x00ae5870
// pdb: BSAudioManager::GetSoundHandleByNumericID | BSAudioManager.obj | retail, call graph, high
// pdb params: aiBaseID, aiTypeFlags
// pdb locals: filename, pSettingsContext, returnHandle, isoundTypeFlags, pfncallback
IdentifierState GetSoundHandleByNumericID_Class::BSAudioManager_GetSoundHandleByNumericID(const char* aiBaseID, unsigned int aiTypeFlags)
{
    unsigned int uiFileFlags_hk = 0;
    if (!AudioXReady(GetAudioX()))
        return IdentifierState();
    FileCB pfnCB_fi = (FileCB)GetAudioX()->pfnIDCallback;
    unsigned int uiExtra_mh = 0;
    char acPath_kmt[260];
    if (!pfnCB_fi || !pfnCB_fi(aiBaseID, acPath_kmt, &uiFileFlags_hk, &uiExtra_mh))
        return IdentifierState();
    if ((uiFileFlags_hk & 1) && (aiTypeFlags & 2))
    {
        aiTypeFlags &= ~2;
        aiTypeFlags |= 1;
    }
    if (uiFileFlags_hk & 0x8000000)
    {
        aiTypeFlags |= 0x8000000;
        aiTypeFlags |= 1;
        aiTypeFlags &= ~2;
    }
    if (uiFileFlags_hk & 0x2000000)
    {
        aiTypeFlags |= 0x2000000;
        aiTypeFlags &= ~0x10;
    }
    else if (uiFileFlags_hk & 0x4000000)
    {
        aiTypeFlags |= 0x4000000;
        aiTypeFlags &= ~0x10;
    }
    IdentifierState kHandle_nhzv = BSAudioManager_GetSoundHandleByFilename(acPath_kmt, aiTypeFlags, uiExtra_mh);
    return kHandle_nhzv;
}

extern int BSAudioManager_vtable, _NiTPointerMap_HV_NiPointer_VNiAVObject_vtable, SoundMapRoot_vtable;
extern int _NiTPointerMap_HPAVBSSoundInfo_vtable, _NiTMapBase_V_NiTPointerAllocator_I_vtable_010a3390, _NiTPointerMap_HPAVBSGameSound_vtable, _NiTMapBase_V_NiTPointerAllocator_I_vtable;
extern "C" void __cdecl NiFree_00aa10f0(void*);
extern "C" void __cdecl DestroyTileItemList_Class();
void __stdcall DestroyThreeVectorArray_Helper(void*, unsigned int, int, void(__cdecl*)());
struct StackView
{
    int offset_00, offset_04, offset_08, offset_0c;
    void SoundMessageStack_Clear();
    ~StackView()
    {
        SoundMessageStack_Clear();
    }
};
struct FramePair
{
    int offset_00, offset_04;
};
template <int N> inline void ReserveFrame();
template <> inline void ReserveFrame<0>()
{}
template <> inline void ReserveFrame<1>()
{
    FramePair frame;
    (void)&frame;
}
template <> inline void ReserveFrame<2>()
{
    FramePair frame, other;
    (void)&frame;
    (void)&other;
}
template <int Pad> struct ListCleanup
{
    ~ListCleanup()
    {
        ReserveFrame<Pad>();
    }
};
template <int Pad> struct ListView : ListCleanup<Pad>
{
    int offset_00, offset_04, offset_08;
    void NiTPointerList_BSSoundMessage_Destruct();
    ~ListView()
    {
        NiTPointerList_BSSoundMessage_Destruct();
    }
};
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);
struct CSView
{
    int offset_00, offset_04, offset_08, offset_0c, offset_10, offset_14;
    ~CSView()
    {
        DeleteCriticalSection(this);
    }
};
template <int* V, int Pad> struct ContainerBase
{
    int offset_04;
    void* offset_08;
    int offset_0c;
    void ClearAll();
    virtual ~ContainerBase()
    {
        ReserveFrame<Pad>();
        ClearAll();
        NiFree_00aa10f0(offset_08);
    }
};
template <int* V, int* B, int Pad = 1> struct ContainerView : ContainerBase<B, Pad>
{
    virtual ~ContainerView()
    {
        ClearAll();
    }
};
struct ArrayEntry
{
    int offset_00, offset_04, offset_08;
    ~ArrayEntry();
};
struct BSAudioManager_Class_00ad93f0
{
    int offset_04, offset_08;
    ArrayEntry offset_0c[2];
    StackView offset_24, offset_34, offset_44;
    ContainerView<&_NiTPointerMap_HPAVBSGameSound_vtable, &_NiTMapBase_V_NiTPointerAllocator_I_vtable> offset_54;
    ContainerView<&_NiTPointerMap_HPAVBSSoundInfo_vtable, &_NiTMapBase_V_NiTPointerAllocator_I_vtable_010a3390, 2> offset_64;
    ContainerView<&_NiTPointerMap_HPAVBSSoundInfo_vtable, &_NiTMapBase_V_NiTPointerAllocator_I_vtable_010a3390> offset_74;
    ContainerView<&_NiTPointerMap_HV_NiPointer_VNiAVObject_vtable, &SoundMapRoot_vtable> offset_84;
    ListView<1> offset_94;
    int offset_a0, offset_a4, offset_a8;
    CSView offset_ac, offset_c4, offset_dc, offset_f4, offset_10c;
    ListView<0> offset_124;
    virtual ~BSAudioManager_Class_00ad93f0();
};
// @fnv 0x00ad93f0
// src: XBOX_DEBUG_PDB 0x00ad93f0
// pdb: BSAudioManager::~BSAudioManager | BSAudioManager.obj | debug, object-file gap fill, medium
BSAudioManager_Class_00ad93f0::~BSAudioManager_Class_00ad93f0()
{}

// 0x00ad9870 -- BSAudioManager::Update
extern int g_bAD6F40DefaultEnabled;

struct H70
{
    char* v;
};
inline void operator delete[](void* p)
{
    ((MemoryManager*)&g_memoryManager)->Deallocate(p);
}

class SetObj_70
{
  public:
    void* m_pVtbl;
    char m_cValue;
    char& GetPtr()
    {
        return this ? m_cValue : (*(char*)&g_bAD6F40DefaultEnabled = 0, *(char*)&g_bAD6F40DefaultEnabled);
    }
};
extern SetObj_70 bEnableAudioCache;

inline BSAudio* GetAudio70()
{
    return audioInstance_011f6d98;
}
inline bool IsMultiThreaded70(BSAudio* p)
{
    return p->bMultiThread;
}

class MemMgr70
{
  public:
    void __thiscall Deallocate(void* p)
    {
        DeallocateAlias(p);
    }
    void __thiscall DeallocateAlias(void* p);
};
extern MemMgr70* g_memMgr70;

struct BSSoundInfo70
{
    int m_iWordAt00;
    int m_iWordAt04;
    void BSSoundInfo();
    ~BSSoundInfo70()
    {
        BSSoundInfo();
    }
    void operator delete(void* p)
    {
        ((MemoryManager*)&g_memoryManager)->Deallocate(p);
    }
};

struct BSSoundMsg70
{
    int m_iWordAt00;
    void BSSoundMessage_View();
    ~BSSoundMsg70()
    {
        BSSoundMessage_View();
    }
    void operator delete(void* p)
    {
        ((MemoryManager*)&g_memoryManager)->Deallocate(p);
    }
};

struct BSSoundMsgV70
{
    int m_iWordAt04;
    int GetID() const
    {
        return m_iWordAt04;
    }
    virtual ~BSSoundMsgV70();
};

inline void Free70(void* const& p)
{
    ((MemoryManager*)&g_memoryManager)->Deallocate(p);
}

struct StackNode70
{
    StackNode70* next;
    StackNode70* prev;
    BSSoundMsg70* value;
};
struct SndStack70
{
    StackNode70* head;
    StackNode70* tail;
    unsigned int count;
    bool IsEmpty()
    {
        return count == 0;
    }
    BSSoundMsg70* __thiscall RemoveHead()
    {
        StackNode70* node = head;
        head = head->next;
        if (head)
            head->prev = 0;
        else
            tail = 0;
        BSSoundMsg70* value = node->value;
        node->value = 0;
        ((AudioPointerAllocator<unsigned int>*)&count)->Deallocate(node);
        --count;
        return value;
    }
};

struct MapNode70
{
    MapNode70* next;
    int key;
    void* value;
};
struct MsgQueue70
{
    virtual void v0();
    virtual unsigned int Hash(int);
    virtual bool Equal(int, int);
    virtual void v3();
    virtual void ClearValue(MapNode70*);
    virtual void v5();
    virtual void DeleteItem(MapNode70*);
    unsigned int m_uiItemCount;
    MapNode70** m_items;
    unsigned int size;
    void __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_XMLStorage_GetNext(void** pos, int* key, void** value)
    {
        MapNode70* node = (MapNode70*)*pos;
        *key = node->key;
        *value = node->value;
        if (node->next)
            *pos = node->next;
        else
        {
            unsigned int index = Hash(node->key);
            for (++index; index < m_uiItemCount; ++index)
            {
                node = m_items[index];
                if (node)
                {
                    *pos = node;
                    return;
                }
            }
            *pos = 0;
        }
    }
    bool __thiscall RemoveAt(int key)
    {
        unsigned int index = Hash(key);
        MapNode70* node = m_items[index];
        if (node)
        {
            if (Equal(key, node->key))
            {
                m_items[index] = node->next;
                ClearValue(node);
                DeleteItem(node);
                --size;
                return true;
            }
            else
            {
                MapNode70* prev = node;
                MapNode70* current = prev->next;
                while (current && !Equal(key, current->key))
                {
                    prev = current;
                    current = current->next;
                }
                if (current)
                {
                    prev->next = current->next;
                    ClearValue(current);
                    DeleteItem(current);
                    --size;
                    return true;
                }
            }
        }
        return false;
    }
    bool __thiscall GetAt(int key, BSSoundInfo70** out)
    {
        unsigned int index = Hash(key);
        MapNode70** bucket = &m_items[index];
        MapNode70* node = *bucket;
        while (node)
        {
            int nodeKey = node->key;
            bool equal = Equal(key, nodeKey);
            if (equal)
            {
                BSSoundInfo70* info = (BSSoundInfo70*)node->value;
                *out = info;
                return true;
            }
            node = node->next;
        }
        return false;
    }
    void __thiscall ClearAll();
    void* First()
    {
        for (unsigned int i = 0; i < m_uiItemCount; i++)
            if (m_items[i])
                return m_items[i];
        return 0;
    }
};

struct InfoQueue70
{
    virtual void v0();
    virtual unsigned int Hash(int);
    virtual bool Equal(int, int);
    virtual void v3();
    virtual void ClearValue(MapNode70*);
    virtual void v5();
    virtual void DeleteItem(MapNode70*);
    unsigned int m_uiItemCount;
    MapNode70** m_items;
    unsigned int size;
    void __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_XMLStorage_GetNext(void** pos, int* key, void** value)
    {
        MapNode70* node = (MapNode70*)*pos;
        *key = node->key;
        *value = node->value;
        if (node->next)
            *pos = node->next;
        else
        {
            unsigned int index = Hash(node->key);
            for (++index; index < m_uiItemCount; ++index)
            {
                node = m_items[index];
                if (node)
                {
                    *pos = node;
                    return;
                }
            }
            *pos = 0;
        }
    }
    bool __thiscall RemoveAt(int key)
    {
        unsigned int index = Hash(key);
        MapNode70* node = m_items[index];
        if (node)
        {
            if (Equal(key, node->key))
            {
                m_items[index] = node->next;
                ClearValue(node);
                DeleteItem(node);
                --size;
                return true;
            }
            else
            {
                MapNode70* prev = node;
                MapNode70* current = prev->next;
                while (current && !Equal(key, current->key))
                {
                    prev = current;
                    current = current->next;
                }
                if (current)
                {
                    prev->next = current->next;
                    ClearValue(current);
                    DeleteItem(current);
                    --size;
                    return true;
                }
            }
        }
        return false;
    }
    bool __thiscall GetAt(int key, BSSoundInfo70** out)
    {
        unsigned int index = Hash(key);
        MapNode70** bucket = &m_items[index];
        MapNode70* node = *bucket;
        while (node)
        {
            bool equal = Equal(key, node->key);
            if (equal)
            {
                *out = (BSSoundInfo70*)node->value;
                return true;
            }
            node = node->next;
        }
        return false;
    }
    void __thiscall ClearAll();
    void* First()
    {
        MapNode70* current;
        MapNode70* previous;
        for (unsigned int i = 0; i < m_uiItemCount; i++)
            if (m_items[i])
                return m_items[i];
        return 0;
    }
};

class AudioMgr70
{
  public:
    bool IsEmpty1()
    {
        return m_0c.count == 0;
    }
    bool IsEmpty2()
    {
        return m_18.count == 0;
    }

    void __thiscall BSAudioManager_Update(bool);
    void __thiscall BSAudioManager_SetVoiceState(int, int);
    void __thiscall AddToCache(int);
    void BSAudioManager_Shutdown();

    int m_00;
    int unk004;
    int unk008;
    SndStack70 m_0c;
    SndStack70 m_18;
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
    MsgQueue70 m_54;
    InfoQueue70 m_64;
    InfoQueue70 m_74;
    MsgQueue70 m_84;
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
    BSSoundMsgV70* m_13c;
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
    H70 m_178;
};

// @fnv 0x00ad9870
// src: XBOX_RETAIL_PDB 0x00ad9870
// pdb: BSAudioManager::Shutdown | BSAudioManager.obj | retail, upstream name already matches, high
// pdb locals: ikey, ptmp, plookup, pMsg, mapIt, bcacheState, pdel, it, psound
void AudioMgr70::BSAudioManager_Shutdown()
{
    if (!IsMultiThreaded70(GetAudio70()))
    {
        BSAudioManager_Update(false);
        BSAudioManager_Update(false);
        BSAudioManager_Update(false);
    }

    BSSoundMsg70* pInfo = 0;
    while (!m_0c.IsEmpty())
    {
        pInfo = m_0c.RemoveHead();
        delete pInfo;
    }
    while (!m_18.IsEmpty())
    {
        pInfo = m_18.RemoveHead();
        delete pInfo;
    }
    pInfo = 0;
    if (m_13c)
    {
        delete m_13c;
        m_13c = 0;
    }

    BSSoundMsgV70* pMsg = 0;
    int iVal7 = 0;
    void* pFirst5 = m_54.First();
    while (pFirst5)
    {
        m_54.NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_XMLStorage_GetNext(&pFirst5, &iVal7, (void**)&pMsg);
        m_54.RemoveAt(pMsg->GetID());
        BSAudioManager_SetVoiceState(pMsg->GetID(), 0);
        BSSoundMsgV70* pDelete3 = pMsg;
        delete pDelete3;
    }

    m_84.ClearAll();
    void* pFound4 = m_74.First();
    BSSoundInfo70* pOut9 = 0;
    BSSoundInfo70* pDel;
    iVal7 = 0;
    while (pFound4)
    {
        m_74.NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_XMLStorage_GetNext(&pFound4, &iVal7, (void**)&pDel);
        while (m_64.GetAt(iVal7, &pOut9))
        {
            while (m_64.RemoveAt(iVal7))
            {
            }
            delete pOut9;
        }
        delete pDel;
    }
    m_74.ClearAll();

    char cSave3 = bEnableAudioCache.GetPtr();
    bEnableAudioCache.GetPtr() = 0;
    AddToCache(0);
    bEnableAudioCache.GetPtr() = cSave3;

    delete[] m_178.v;
}

extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* hHandle,
                                                                             unsigned long dwMilliseconds);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* pValue);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* pValue);

struct AudioObjectPtr
{
    NiAVObject* m_pObject;

    AudioObjectPtr(NiAVObject* pkObject = 0) : m_pObject(pkObject)
    {
        int scratch;
        if (m_pObject)
            m_pObject->NiRefObject::IncRefCount();
    }

    ~AudioObjectPtr()
    {
        if (m_pObject)
            InterlockedDecrement((volatile long*)&m_pObject->m_uiRefCount);
    }
};

struct BSAudioThread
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
    BSAudioManager_BSSemaphore m_kRelease;
    int unk38;
    BSAudioManager_BSSemaphore m_kWait;
    int unk44;
    bool m_bSignalled;

    void WaitForSound()
    {
        m_kWait.Wait();
    }

    void ReleaseSemaphoreAndIncrement();
};

struct BSAudioManager_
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
    BSAudioThread* m_pAudioThread;

    void BSAudioManager_SuspendAudioThread();
    void BSAudioManager_ComposeMessage(int aMsg, int aiID, int aiData, int apPointerData, AudioObjectPtr aspSmartPointerData, NiPoint3 aVector);
};

// @fnv 0x00ada020
// src: XBOX_RETAIL_PDB 0x00ada020
// pdb: BSAudioManager::SuspendAudioThread | BSAudioManager.obj | retail, upstream name already matches, high
void BSAudioManager_::BSAudioManager_SuspendAudioThread()
{
    if (m_pAudioThread)
        m_pAudioThread->ReleaseSemaphoreAndIncrement();

    BSAudioManager_ComposeMessage(0x35, 0, 0, 0, 0, NiPoint3::ZERO);

    if (m_pAudioThread)
        m_pAudioThread->WaitForSound();
}

namespace fnv_PlayAfter {
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();

struct NiPtrB4E0
{
    NiRefObject* m_pObject;
    NiPtrB4E0(NiRefObject* p = 0)
    {
        m_pObject = p;
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    NiPtrB4E0(const NiPtrB4E0&);
    ~NiPtrB4E0();
};

struct BSAudioMgrB4E0
{
    bool IsPlaying(unsigned int);
    void PostMsg(int aMsg, unsigned int aiID, unsigned int aiData, int apPointerData, NiPtrB4E0 aspSmartPointerData, NiPoint3 aVector);
    bool BSAudioManager_PlayAfter(unsigned int aiSoundID, unsigned int aiDelay, int aiPlayFlags);
};

inline unsigned int AddDelayB4E0(unsigned int delay)
{
    unsigned int t = GetTickCount();
    return t + delay;
}

// @fnv 0x00adb4e0
// src: XBOX_RETAIL_PDB 0x00adb4e0
// pdb: BSAudioManager::PlayAfter | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: aiSoundID, aiDelay, aiPlayFlags
bool BSAudioMgrB4E0::BSAudioManager_PlayAfter(unsigned int aiSoundID, unsigned int aiDelay, int)
{
    if (IsPlaying(aiSoundID))
        return true;
    if (aiDelay > 0x2710)
        aiDelay = 0x2710;
    PostMsg(5, aiSoundID, AddDelayB4E0(aiDelay), 0, NiPtrB4E0(), NiPoint3_ZERO);
    return true;
}
}  // namespace fnv_PlayAfter

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);

inline long NiAtomicIncrementB7C0(long& lValue)
{
    return InterlockedIncrement(&lValue);
}
inline long NiAtomicDecrementB7C0(long& lValue)
{
    return InterlockedDecrement(&lValue);
}



class MessageSenderB7C0
{
  public:
    bool BSAudioManager_ComposeMessage(int aMsg, unsigned int aiID, int aiData, int apPointerData,
                      NiPointer<NiRefObject> aspSmartPointerData, NiPoint3 aVector);
    bool BSAudioManager_SetFrequency(unsigned int aiSoundID, float afNewFrequency);
};

// @fnv 0x00adb7c0
// src: XBOX_DEBUG_PDB 0x00adb7c0
// pdb: BSAudioManager::SetFrequency | BSAudioManager.obj | debug, upstream name already matches, high
// pdb params: aiSoundID, afNewFrequency
bool MessageSenderB7C0::BSAudioManager_SetFrequency(unsigned int aiSoundID, float afNewFrequency)
{
    BSAudioManager_ComposeMessage(0x13, aiSoundID, (int)(afNewFrequency * 1000.0), 0, 0, NiPoint3::ZERO);
    return false;
}

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);


template <class T> struct NiPointer_audio
{
    NiPointer_audio(T* pObject = 0) : m_pObject(pObject)
    {
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    ~NiPointer_audio()
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
    }
    T* m_pObject;
};
typedef NiPointer_audio<NiRefObject> NiRefObjectPtr_audio;
struct FadeOut_Class
{
    bool BSAudioManager_ComposeMessage(int aMsg, int aiID, int aiData, int apPointerData, NiRefObjectPtr_audio aspSmartPointerData, NiPoint3 aVector);
    void BSAudioManager_FadeOut(int aiID, int aiMilliseconds, unsigned int aiFollowUpAction);
};
// @fnv 0x00adc560
// src: XBOX_RETAIL_PDB 0x00adc560
// pdb: BSAudioManager::FadeOut | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: aiID, aiMilliseconds, aiFollowUpAction
void FadeOut_Class::BSAudioManager_FadeOut(int aiID, int aiMilliseconds, unsigned int aiFollowUpAction)
{
    BSAudioManager_ComposeMessage(9, aiID, 0, aiMilliseconds, 0, NiPoint3((float)aiFollowUpAction, 0.0f, 0.0f));
}

struct BSAudioManager_Item
{
    BSAudioManager_Item* m_pkNext;
    unsigned int m_uiKey;
    BADC7D0Item* m_pkVal;
};
class NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_int_Map
{
  public:
    virtual ~NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_int_Map();
    virtual unsigned int KeyToHashIndex(unsigned int uiKey) const;
    virtual bool IsKeysEqual(unsigned int uiKey1, unsigned int uiKey2) const;
    unsigned int m_uiHashSize;
    BSAudioManager_Item** m_ppkHashTable;
    bool GetAt(unsigned int uiKey, BADC7D0Item*& pkVal) const
    {
        unsigned int uiIndex = KeyToHashIndex(uiKey);
        BSAudioManager_Item* pkItem = m_ppkHashTable[uiIndex];
        while (pkItem)
        {
            if (IsKeysEqual(uiKey, pkItem->m_uiKey))
            {
                pkVal = pkItem->m_pkVal;
                return true;
            }
            pkItem = pkItem->m_pkNext;
        }
        return false;
    }
};
struct BSAudioManager_Loaded : BADC7D0Item
{
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    bool m_bLoadComplete;
    bool IsLoaded() const
    {
        return m_bLoadComplete;
    }
};
struct BSAudioManager_Cache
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
    NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_int_Map m_kUnsortedGeometryList;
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
    CritSecA m_kCS;
    bool BSAudioManager_IsPlaying(unsigned int aiSoundID);
};
// @fnv 0x00adc910
// src: XBOX_RETAIL_PDB 0x00adc910
// pdb: BSAudioManager::IsPlaying | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: aiSoundID
// pdb locals: si, bretValue
bool BSAudioManager_Cache::BSAudioManager_IsPlaying(unsigned int aiSoundID)
{
    BADC7D0Item* pkItem = 0;
    EnterCriticalSection(&m_kCS);
    bool bResult;
    if (m_kUnsortedGeometryList.GetAt(aiSoundID, pkItem))
        bResult = pkItem && static_cast<BSAudioManager_Loaded*>(pkItem)->IsLoaded();
    else
        bResult = false;
    LeaveCriticalSection(&m_kCS);
    return bResult;
}

// pdb: structure ScrapHeapBuffer, size 0x8 (here 0x10), 2 members
struct ScrapHeapBuffer
{
    int unk00, unk04, unk08;
    int used;
    int GetUsed()
    {
        return used;
    }
};

template <class TKey, class TValue> struct BSMapBase
{
    struct Item
    {
        Item* next;
        TKey key;
        TValue value;
    };
    virtual unsigned int Hash(TKey key);
    virtual bool Equal(TKey first, TKey second);
    unsigned int bucketCount;
    Item** buckets;
    unsigned int count;
    bool __thiscall GetAt(TKey key, TValue& value)
    {
        unsigned int bucket = Hash(key);
        Item* item = buckets[bucket];
        while (item)
        {
            if (Equal(key, item->key))
            {
                value = item->value;
                return true;
            }
            item = item->next;
        }
        return false;
    }
};

struct GetSoundType_Class
{
    int unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C;
    int unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk3C;
    int unk40, unk44, unk48, unk4C, unk50, unk54, unk58, unk5C, unk60;
    BSMapBase<unsigned long, ScrapHeapBuffer*> heaps;
    int unk74, unk78, unk7C, unk80, unk84, unk88, unk8C, unk90;
    int unk94, unk98, unk9C, unkA0, unkA4, unkA8, unkAC, unkB0;
    int unkB4, unkB8, unkBC, unkC0;
    CritSecA criticalSection;
    int __thiscall BSAudioManager_GetSoundType(unsigned long aiSoundID);
};

// @fnv 0x00adc9a0
// src: XBOX_DEBUG_PDB 0x00adc9a0
// pdb: BSAudioManager::GetSoundType | BSAudioManager.obj | debug, upstream name already matches, high
// pdb params: aiSoundID
// pdb locals: si, iretValue
int __thiscall GetSoundType_Class::BSAudioManager_GetSoundType(unsigned long aiSoundID)
{
    int uStack2 = 0;
    ScrapHeapBuffer* iStack_c;
    EnterCriticalSection(&criticalSection);
    if (heaps.GetAt(aiSoundID, iStack_c))
    {
        uStack2 = iStack_c == 0 ? 0 : iStack_c->GetUsed();
    }
    else
    {
        uStack2 = 0;
    }
    LeaveCriticalSection(&criticalSection);
    return uStack2;
}

typedef bool(__cdecl* AudioFileResolverD570)(const char* pcName, char* pcPath, unsigned int* puiFlags,
                                             unsigned int* puiExtra);

inline bool AudioSystemReadyD570(BSAudio* audio)
{
    return audio->bAudioEnabled;
}
inline AudioFileResolverD570 AudioSystemResolverD570(BSAudio* audio)
{
    return (AudioFileResolverD570)audio->pfnNameCallback;
}

extern BSAudio* g_pkAudioSystemD570;
inline BSAudio* GetAudioSystemD570()
{
    return g_pkAudioSystemD570;
}

class AudioManagerD570
{
  public:
    void Precache_00add6f0(const char* apFilenameToCache, unsigned int aiFlags, unsigned int apSettingsContext);
    void BSAudioManager_Precache(const char* apToCache, unsigned int aiFlags);
};

// @fnv 0x00add570
// src: XBOX_RETAIL_PDB 0x00add570
// pdb: BSAudioManager::Precache | BSAudioManager.obj | retail, call graph, high
// pdb params: apToCache, aiFlags
// pdb locals: filename, pSettingsContext, isoundTypeFlags, pfncallback
void AudioManagerD570::BSAudioManager_Precache(const char* apToCache, unsigned int aiFlags)
{
    unsigned int uiFlagsCopy = aiFlags;
    AudioFileResolverD570 pfnResolve = AudioSystemResolverD570(GetAudioSystemD570());
    unsigned int uiExtra = 0;
    {
        char acPath[264];
        if (!AudioSystemReadyD570(GetAudioSystemD570()) || !pfnResolve || !pfnResolve(apToCache, acPath, &uiFlagsCopy, &uiExtra))
            return;
        Precache_00add6f0(acPath, aiFlags, uiExtra);
    }
}

extern "C" int __cdecl strcpy_s(char* dst, unsigned int size, const char* src);
extern "C" unsigned int __cdecl ComputeSoundNameHash_00ae9d80(const char* path);
struct SndHandleQ
{
    int m_uiSoundID;
    char bFlag;
    int iData;
    SndHandleQ(int id) : m_uiSoundID(id), bFlag(0), iData(0)
    {}
    ~SndHandleQ()
    {}
};
struct SoundQ3
{
    int unk0;
    int m_uiSoundID;
    int iFlags;
    int iExtra;
    char pad10[0x174 - 0x10];
    int iA;
    int iB;
    void CalculateHashes(int);
    void SetAB(int a, int b)
    {
        iA = a;
        iB = b;
    }
    void SetExtra(int e)
    {
        iExtra = e;
    }
};
typedef void(__cdecl* PfnA_Q)(SndHandleQ*, int, int*);
typedef bool(__cdecl* PfnB_Q)(int, int*, int*);
// BSAudio.h lacks the typed virtual callback and sound-creation signatures.
struct AudioQ3
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual PfnB_Q GetPfnB();
    virtual SoundQ3* Create(const char*);
    virtual void Normalize(char*);
    bool bReady;
    char pad5[0x2c - 5];
    PfnA_Q pfnA;
    bool IsReady() const
    {
        return bReady;
    }
    PfnA_Q GetPfnA() const
    {
        return pfnA;
    }
};
inline AudioQ3* GetAudioQ3()
{
    return (AudioQ3*)audioInstance_011f6d98;
}
struct OwnerQ3 : ObjRegistry
{
    char padf4[0x180 - 0xf4];
    int m_iNextID;
    void Precache_00add960(SoundQ3*);
    void Precache_00add6f0(const char* apFilenameToCache, int aiFlags, int apSettingsContext);
};
// @fnv 0x00add6f0
// src: XBOX_RETAIL_PDB 0x00add6f0
// pdb: BSAudioManager::Precache | BSAudioManager.obj | retail, call graph (shared callers), high
// pdb params: apToCache, aiFlags
// pdb locals: filename, pSettingsContext, isoundTypeFlags, pfncallback
void OwnerQ3::Precache_00add6f0(const char* apFilenameToCache, int aiFlags, int apSettingsContext)
{
    if (!apFilenameToCache || !GetAudioQ3()->IsReady())
        return;
    int iFlags9 = aiFlags;
    int iID_2 = m_iNextID++;
    SndHandleQ kHandle3(iID_2);
    char acPath3[0x104];
    strcpy_s(acPath3, 0x104, apFilenameToCache);
    GetAudioQ3()->Normalize(acPath3);
    unsigned int uiHash3 = ComputeSoundNameHash_00ae9d80(acPath3);
    if (BSAudioManager_IsInCache(uiHash3, true))
        return;
    SoundQ3* pSound7 = GetAudioQ3()->Create(apFilenameToCache);
    pSound7->m_uiSoundID = iID_2;
    pSound7->iFlags = iFlags9;
    pSound7->CalculateHashes(0);
    PfnA_Q pfnA = GetAudioQ3()->GetPfnA();
    int iExtraTmp = 0;
    if (pfnA)
        pfnA(&kHandle3, apSettingsContext, &iExtraTmp);
    PfnB_Q pfnB4 = GetAudioQ3()->GetPfnB();
    int a9 = 0;
    int b2 = 0;
    if (pfnB4 && pfnB4(apSettingsContext, &a9, &b2))
        pSound7->SetAB(a9, b2);
    pSound7->SetExtra(iExtraTmp);
    Precache_00add960(pSound7);
}

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern float kFloat_38;

// The shared NiPoint3 does not declare the single-int initialization overload.
// Its three-float overload adds argument temporaries in UpdateMovingSounds.
struct Pos3
{
    float x, y, z;
    Pos3()
    {}
    Pos3(int) : x(kFloat_38), y(0.0f), z(0.0f)
    {}
};

inline Pos3& AudioObjectPosition(NiAVObject* object)
{
    return (Pos3&)object->m_kWorld.m_Translate;
}
struct MgrT
{
    virtual void vfn_0();
    virtual void vfn_1();
    virtual void vfn_2();
    virtual Pos3* vfn_3();
};

struct EvtT
{
    virtual void vfn_0();
    virtual bool vfn_1();
    virtual void vfn_2();
    virtual void vfn_3();
    virtual void vfn_4();
    virtual void vfn_5();
    virtual void vfn_6();
    virtual void vfn_7();
    virtual void vfn_8();
    virtual void vfn_9();
    virtual void vfn_10();
    virtual void vfn_11();
    virtual void vfn_12();
    virtual void vfn_13();
    virtual void vfn_14();
    virtual void vfn_15();
    virtual void vfn_16();
    virtual void vfn_17();
    virtual void vfn_18();
    virtual void vfn_19(Pos3 p);
    int GetID() const
    {
        return f4;
    }
    int GetFlags() const
    {
        return f8;
    }
    bool HasFlag20000() const
    {
        return (f10 & 0x20000) != 0;
    }
    int f4;
    int f8;
    int fc;
    int f10;
};

struct Ptr
{
    NiAVObject* m_p;
    Ptr(NiAVObject* p = 0) : m_p(p)
    {
        if (m_p)
            m_p->AcquireReference();
    }
    __forceinline ~Ptr()
    {
        if (m_p)
            m_p->DecRef();
    }
    operator NiAVObject*() const
    {
        return m_p;
    }
    NiAVObject* operator->() const
    {
        return m_p;
    }
    NiAVObject* Get() const
    {
        return m_p;
    }
    bool IsValid() const
    {
        return m_p != 0;
    }
    void DebugCheck() const
    {
        int a, b;
    }
    void Reset_Class_0066b0d0(NiAVObject* p);
};

extern "C" double g_dMaxDeathPushBackT8;
extern float kFloat_38;

inline BSAudio* AudioInstanceT()
{
    return audioInstance_011f6d98;
}
inline MgrT* AudioListenerT(BSAudio* audio)
{
    return (MgrT*)audio->pListener;
}

struct MapItem54
{
    MapItem54* next;
    unsigned int key;
    EvtT* val;
};

struct M54
{
    virtual void vfn_0();
    virtual unsigned int KeyToHashIndex(unsigned int key);
    virtual bool IsKeysEqual(unsigned int k1, unsigned int k2);
    unsigned int m_uiHashSize;
    MapItem54** m_ppkHashTable;
    unsigned int m_uiCount;
    int unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C;
    bool GetAt(unsigned int n, EvtT** out)
    {
        unsigned int idx = KeyToHashIndex(n);
        MapItem54* item = m_ppkHashTable[idx];
        while (item)
        {
            if (IsKeysEqual(n, item->key))
            {
                *out = item->val;
                return true;
            }
            item = item->next;
        }
        return false;
    }
};

struct MapItem84
{
    MapItem84* next;
    unsigned int key;
    Ptr val;
};

struct M84
{
    virtual void vfn_0();
    virtual unsigned int KeyToHashIndex(unsigned int key);
    virtual bool IsKeysEqual(unsigned int k1, unsigned int k2);
    virtual void vfn_3();
    virtual void ClearValue(MapItem84* item);
    virtual void vfn_5();
    virtual void DeleteItem(MapItem84* item);
    unsigned int n;
    MapItem84** data;
    unsigned int m_uiCount;
    void GetNext(void** out, unsigned int* pn, Ptr* psp)
    {
        MapItem84* item = (MapItem84*)*out;
        *pn = item->key;
        if (item->next)
        {
            *out = item->next;
            return;
        }
        unsigned int idx = KeyToHashIndex(item->key);
        for (++idx; idx < n; ++idx)
        {
            item = data[idx];
            if (item)
            {
                *out = item;
                return;
            }
        }
        *out = 0;
    }
    bool RemoveAt(unsigned int key)
    {
        unsigned int idx = KeyToHashIndex(key);
        MapItem84* item = data[idx];
        if (item)
        {
            if (IsKeysEqual(key, item->key))
            {
                data[idx] = item->next;
                ClearValue(item);
                DeleteItem(item);
                --m_uiCount;
                return true;
            }
            else
            {
                MapItem84* prev = item;
                MapItem84* curr = prev->next;
                while (curr && !IsKeysEqual(key, curr->key))
                {
                    prev = curr;
                    curr = curr->next;
                }
                if (curr)
                {
                    prev->next = curr->next;
                    ClearValue(curr);
                    DeleteItem(curr);
                    --m_uiCount;
                    return true;
                }
            }
        }
        return false;
    }
    void* FindFirst()
    {
        for (unsigned int k = 0; k < n; k++)
            if (data[k])
                return data[k];
        return 0;
    }
};

struct UpdateMovingSounds_Class
{
    int unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C;
    int unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk3C;
    int unk40, unk44, unk48, unk4C, unk50;
    M54 m54;
    M84 m84;
    void BSAudioManager_UpdateMovingSounds();
    void BSAudioManager_ComposeMessage(int, int, int, int, Ptr, Pos3);
};

// @fnv 0x00adea90
// src: XBOX_RETAIL_PDB 0x00adea90
// pdb: BSAudioManager::UpdateMovingSounds | BSAudioManager.obj | retail, upstream name already matches, high
// pdb locals: pObj, listPos, delta, ikey, loc, plookup, mapIt, irefCount
void UpdateMovingSounds_Class::BSAudioManager_UpdateMovingSounds()
{
    EvtT* pEvt = 0;
    Ptr sp8;
    if (!AudioListenerT(AudioInstanceT()))
        return;
    Pos3 pos4 = *(AudioListenerT(AudioInstanceT()))->vfn_3();
    Pos3 unusedPos;
    Pos3 n3;
    void* objTmp = m84.FindFirst();
    unsigned int v2 = 0;
    unsigned int val4 = 0;
    while (objTmp)
    {
        pEvt = 0;
        m84.GetNext(&objTmp, &v2, &sp8);
        m54.GetAt(v2, &pEvt);
        val4 = sp8.IsValid() ? sp8->NiRefObject::GetRefCount() : 0;
        if (pEvt && (pEvt->vfn_1() || pEvt->HasFlag20000()) && sp8 && val4 > 2)
        {
            unusedPos = AudioObjectPosition(sp8.Get());
            if (pEvt->GetFlags() & 4)
                unusedPos.z = (float)(unusedPos.z + g_dMaxDeathPushBackT8);
            pEvt->vfn_19(unusedPos);
        }
        else if (pEvt == 0)
        {
            m84.RemoveAt(v2);
            if (sp8)
            {
                Ptr g(sp8.Get());
                sp8.DebugCheck();
                NiObjectGarbage_Add(sp8);
                sp8.Reset_Class_0066b0d0(0);
            }
        }
        else if (!sp8)
        {
            BSAudioManager_ComposeMessage(9, pEvt->GetID(), 0, 1000, 0, Pos3(0));
            m84.RemoveAt(v2);
            if (sp8)
            {
                Ptr p(sp8.Get());
                NiObjectGarbage_Add(sp8);
                sp8.Reset_Class_0066b0d0(0);
            }
        }
    }
}

namespace fnv_PositionListener {
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);


template <class T> struct NiPointer_audio
{
    NiPointer_audio(T* pObject = 0) : m_pObject(pObject)
    {
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    ~NiPointer_audio()
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
    }
    T* m_pObject;
};
typedef NiPointer_audio<NiRefObject> NiRefObjectPtr_audio;
struct PositionListener_Class
{
    bool BSAudioManager_ComposeMessage(int aMsg, int aiID, int aiData, int apPointerData, NiRefObjectPtr_audio aspSmartPointerData, NiPoint3 aVector);
    void BSAudioManager_PositionListener(NiPoint3 aNewPosition);
};
// @fnv 0x00adef80
// src: XBOX_RETAIL_PDB 0x00adef80
// pdb: BSAudioManager::PositionListener | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: aNewPosition
void PositionListener_Class::BSAudioManager_PositionListener(NiPoint3 aNewPosition)
{
    BSAudioManager_ComposeMessage(0x38, 0, 0, 0, 0, aNewPosition);
}
}  // namespace fnv_PositionListener

template <class T> inline NiPointer<T>::NiPointer()
{
    m_pObject = 0;
    if (m_pObject)
        ((NiRefObject*)m_pObject)->AcquireReference();
}
template <class T> inline NiPointer<T>::NiPointer(const NiPointer& rhs) : m_pObject(rhs.m_pObject)
{
    if (m_pObject)
        ((NiRefObject*)m_pObject)->AcquireReference();
}
template <> inline NiPointer<NiAVObject>::~NiPointer()
{
    if (m_pObject)
        ((NiRefObject*)m_pObject)->DecRef();
}
template <class T> inline NiPointer<T>& NiPointer<T>::operator=(T* pkNew)
{
    if (m_pObject != pkNew)
    {
        if (m_pObject)
            ((NiRefObject*)m_pObject)->DecRef();
        m_pObject = pkNew;
        if (m_pObject)
            ((NiRefObject*)m_pObject)->AcquireReference();
    }
    return *this;
}
template <class T> inline T* NiPointer<T>::operator->() const { return m_pObject; }
template <class T> inline NiPointer<T>::operator T*() const { return m_pObject; }

namespace fnv_ProcessMessage {
struct BSAudioManager_AudioListener;

typedef unsigned int UInt32;
typedef unsigned short UInt16;
typedef unsigned char UInt8;
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall DebugBreak();

struct MemoryManagerAllocHelper
{
    void* __thiscall Allocate(unsigned int);
};
extern MemoryManager _g_memoryManager;

namespace AudioLoadTask_AudioTask {
class AudioLoadTask_View : public BaseObj_b5112
{
  public:
    virtual void vfn_0000();
    int m_30;
    unsigned int m_34;
    AudioLoadTask_View(int apSound);
    static __forceinline void* operator new(unsigned int size)
    {
        return ((MemoryManagerAllocHelper*)&_g_memoryManager)->Allocate(size);
    }
    static __forceinline void operator delete(void* memory)
    {
        _g_memoryManager.Deallocate(memory);
    }
};
}

extern const NiPoint3 NiPoint3_ZERO;
extern double kDouble_3500;
extern char str_SoundIsTryingToLoadNoFilename[];
extern Setting fDialogueFadeDecibels;
extern Setting fDialogueFadeSecondsIn;
extern Setting fDialogueFadeSecondsOut;
static __forceinline float& ProcessMessage_00adf080_11(Setting* setting)
{
    return setting ? setting->uValue.f : (*(float*)&g_bAD6F40DefaultEnabled = 0.0f);
}

struct BSAudioManager_AudioTls
{
    unsigned int unk000;
    unsigned int unk004;
    unsigned int unk008;
    unsigned int unk00c;
    unsigned int unk010;
    unsigned int unk014;
    unsigned int unk018;
    unsigned int unk01c;
    unsigned int unk020;
    unsigned int unk024;
    unsigned int unk028;
    unsigned int unk02c;
    unsigned int unk030;
    unsigned int unk034;
    unsigned int unk038;
    unsigned int unk03c;
    unsigned int unk040;
    unsigned int unk044;
    unsigned int unk048;
    unsigned int unk04c;
    unsigned int unk050;
    unsigned int unk054;
    unsigned int unk058;
    unsigned int unk05c;
    unsigned int unk060;
    unsigned int unk064;
    unsigned int unk068;
    unsigned int unk06c;
    unsigned int unk070;
    unsigned int unk074;
    unsigned int unk078;
    unsigned int unk07c;
    unsigned int unk080;
    unsigned int unk084;
    unsigned int unk088;
    unsigned int unk08c;
    unsigned int unk090;
    unsigned int unk094;
    unsigned int unk098;
    unsigned int unk09c;
    unsigned int unk0a0;
    unsigned int unk0a4;
    unsigned int unk0a8;
    unsigned int unk0ac;
    unsigned int unk0b0;
    unsigned int unk0b4;
    unsigned int unk0b8;
    unsigned int unk0bc;
    unsigned int unk0c0;
    unsigned int unk0c4;
    unsigned int unk0c8;
    unsigned int unk0cc;
    unsigned int unk0d0;
    unsigned int unk0d4;
    unsigned int unk0d8;
    unsigned int unk0dc;
    unsigned int unk0e0;
    unsigned int unk0e4;
    unsigned int unk0e8;
    unsigned int unk0ec;
    unsigned int unk0f0;
    unsigned int unk0f4;
    unsigned int unk0f8;
    unsigned int unk0fc;
    unsigned int unk100;
    unsigned int unk104;
    unsigned int unk108;
    unsigned int unk10c;
    unsigned int unk110;
    unsigned int unk114;
    unsigned int unk118;
    unsigned int unk11c;
    unsigned int unk120;
    unsigned int unk124;
    unsigned int unk128;
    unsigned int unk12c;
    unsigned int unk130;
    unsigned int unk134;
    unsigned int unk138;
    unsigned int unk13c;
    unsigned int unk140;
    unsigned int unk144;
    unsigned int unk148;
    unsigned int unk14c;
    unsigned int unk150;
    unsigned int unk154;
    unsigned int unk158;
    unsigned int unk15c;
    unsigned int unk160;
    unsigned int unk164;
    unsigned int unk168;
    unsigned int unk16c;
    unsigned int unk170;
    unsigned int unk174;
    unsigned int unk178;
    unsigned int unk17c;
    unsigned int unk180;
    unsigned int unk184;
    unsigned int unk188;
    unsigned int unk18c;
    unsigned int unk190;
    unsigned int unk194;
    unsigned int unk198;
    unsigned int unk19c;
    unsigned int unk1a0;
    unsigned int unk1a4;
    unsigned int unk1a8;
    unsigned int unk1ac;
    unsigned int unk1b0;
    unsigned int unk1b4;
    unsigned int unk1b8;
    unsigned int unk1bc;
    unsigned int unk1c0;
    unsigned int unk1c4;
    unsigned int unk1c8;
    unsigned int unk1cc;
    unsigned int unk1d0;
    unsigned int unk1d4;
    unsigned int unk1d8;
    unsigned int unk1dc;
    unsigned int unk1e0;
    unsigned int unk1e4;
    unsigned int unk1e8;
    unsigned int unk1ec;
    unsigned int unk1f0;
    unsigned int unk1f4;
    unsigned int unk1f8;
    unsigned int unk1fc;
    unsigned int unk200;
    unsigned int unk204;
    unsigned int unk208;
    unsigned int unk20c;
    unsigned int unk210;
    unsigned int unk214;
    unsigned int unk218;
    unsigned int unk21c;
    unsigned int unk220;
    unsigned int unk224;
    unsigned int unk228;
    unsigned int unk22c;
    unsigned int unk230;
    unsigned int unk234;
    unsigned int unk238;
    unsigned int unk23c;
    unsigned int unk240;
    unsigned int unk244;
    unsigned int unk248;
    unsigned int unk24c;
    unsigned int unk250;
    unsigned int unk254;
    unsigned int unk258;
    unsigned int unk25c;
    unsigned int unk260;
    unsigned int unk264;
    unsigned int unk268;
    unsigned int unk26c;
    unsigned int unk270;
    unsigned int unk274;
    unsigned int unk278;
    unsigned int unk27c;
    unsigned int unk280;
    unsigned int unk284;
    unsigned int unk288;
    unsigned int unk28c;
    unsigned int unk290;
    unsigned int unk294;
    unsigned int unk298;
    unsigned int unk29c;
    unsigned int unk2a0;
    unsigned int unk2a4;
    unsigned int unk2a8;
    unsigned int unk2ac;
    unsigned int unk2b0;
    UInt32 m_uiMemoryContext;
};
extern __declspec(thread) BSAudioManager_AudioTls ProcessMessage_00adf080_3;
static __forceinline UInt32 ProcessMessage_00adf080_6()
{
    return ProcessMessage_00adf080_3.m_uiMemoryContext;
}
static __forceinline void ProcessMessage_00adf080_7(UInt32 context)
{
    ProcessMessage_00adf080_3.m_uiMemoryContext = context;
}

} // namespace fnv_ProcessMessage
__forceinline AutoMemContext::AutoMemContext(int value)
{
    iOldMemContext = (MEM_CONTEXT)fnv_ProcessMessage::ProcessMessage_00adf080_6();
    fnv_ProcessMessage::ProcessMessage_00adf080_7(value);
}
__forceinline AutoMemContext::~AutoMemContext()
{
    fnv_ProcessMessage::ProcessMessage_00adf080_7(iOldMemContext);
}
namespace fnv_ProcessMessage {


typedef ::NiPointer<NiAVObject> BSAudioManager_AudioRef;
inline bool AudioPointersEqual(const BSAudioManager_AudioRef& left, const BSAudioManager_AudioRef& right)
{
    return left.m_pObject == right.m_pObject;
}


enum BSAudioManager_AudioMessageType
{
    ProcessMessage_00adf080_2 = 1,
    BSAudioManager_ProcessMessage = 66
};
struct SoundMessageRecord
{
    BSAudioManager_AudioMessageType type;
    int id;
    int argument1;
    UInt32 argument2;
    BSAudioManager_AudioRef object;
    union
    {
        float floats[3];
        UInt16 shorts[5];
    };
    __forceinline void SetObject(BSAudioManager_AudioRef value)
    {
        object = value;
    }
    __forceinline BSAudioManager_AudioMessageType GetType() const
    {
        return type;
    }
    __forceinline int GetID() const
    {
        return id;
    }
    __forceinline int GetArgument1() const
    {
        return argument1;
    }
    __forceinline UInt32 GetArgument2() const
    {
        return argument2;
    }
    __forceinline void SetArgument1(int value)
    {
        argument1 = value;
    }
    __forceinline void SetArgument2(UInt32 value)
    {
        argument2 = value;
    }
    __forceinline UInt16 GetShort(unsigned int index) const
    {
        return shorts[index];
    }
    __forceinline NiPoint3 GetAudioPosition() const
    {
        return NiPoint3(floats[0], floats[1], floats[2]);
    }
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 3214
typedef char ProcessMessage_00adf080_9[sizeof(SoundMessageRecord) == 0x20 ? 1 : -1];
#endif
#line 3215

struct BSAudioManager_AudioMessageNode
{
    BSAudioManager_AudioMessageNode* next;
    BSAudioManager_AudioMessageNode* previous;
    SoundMessageRecord* data;
};
struct BSAudioManager_AudioNodeAllocator
{
    BSAudioManager_AudioMessageNode* __thiscall NiGeometry_AddProperty();
};
struct BSAudioManager_AudioMessageList
{
    BSAudioManager_AudioMessageNode* first;
    BSAudioManager_AudioMessageNode* last;
    BSAudioManager_AudioNodeAllocator allocator;
    void __thiscall AddItem(SoundMessageRecord* const&);
    void __thiscall NewItem_00a11db0(BSAudioManager_AudioMessageNode*);
    __forceinline void AddHead(SoundMessageRecord* const& message)
    {
        BSAudioManager_AudioMessageNode* node = allocator.NiGeometry_AddProperty();
        node->data = message;
        NewItem_00a11db0(node);
    }
    __forceinline BSAudioManager_AudioMessageNode* GetHead() const
    {
        return first;
    }
    __forceinline SoundMessageRecord*& GetNext(BSAudioManager_AudioMessageNode*& position)
    {
        SoundMessageRecord*& data = position->data;
        position = position->next;
        return data;
    }
};

} // namespace fnv_ProcessMessage

__forceinline unsigned int BSGameSound::GetID() const
{
    return iSoundID;
}
__forceinline void BSGameSound::SetID(unsigned int value)
{
    iSoundID = value;
}
__forceinline unsigned int BSGameSound::GetFlags() const
{
    return iSoundTypeFlags;
}
__forceinline void BSGameSound::SetFlags(unsigned int value)
{
    iSoundTypeFlags = value;
}
__forceinline void* BSGameSound::GetResource144() const
{
    return (void*)iSoundHash;
}
__forceinline void* BSGameSound::GetResource148() const
{
    return (void*)iDirectoryHash;
}
__forceinline bool BSGameSound::SameResource144(void* value) const
{
    return value == (void*)iSoundHash;
}
__forceinline bool BSGameSound::SameResource148(void* value) const
{
    return value == (void*)iDirectoryHash && iDirectoryHash != 0;
}
__forceinline bool BSGameSound::Ready800() const
{
    return (iStateFlags & 0x800) != 0;
}
__forceinline bool BSGameSound::Ready100() const
{
    return (iStateFlags & 0x100) != 0;
}
__forceinline bool BSGameSound::Pending1() const
{
    return (iStateFlags & 1) != 0;
}
__forceinline bool BSGameSound::Stopped10() const
{
    return (iStateFlags & 0x10) != 0;
}
__forceinline bool BSGameSound::Alternate0c() const
{
    return (iModifierFlags & 1) != 0;
}
__forceinline bool BSGameSound::Alternate1000() const
{
    return (iSoundTypeFlags & 0x1000) != 0;
}
__forceinline bool BSGameSound::Random40() const
{
    return (iSoundTypeFlags & 0x40) != 0;
}
__forceinline bool BSGameSound::SpecialCategory() const
{
    return (iSoundTypeFlags & 0x10) || (iSoundTypeFlags & 0x4000000) || (iSoundTypeFlags & 0x2000000);
}
__forceinline void BSGameSound::Set1000(bool b)
{
    iStateFlags = b ? (iStateFlags | 0x1000) : (iStateFlags & ~0x1000);
}
__forceinline void BSGameSound::Set10(bool b)
{
    iStateFlags = b ? (iStateFlags | 0x10) : (iStateFlags & ~0x10);
}
__forceinline void BSGameSound::Set200(bool b)
{
    iStateFlags = b ? (iStateFlags | 0x200) : (iStateFlags & ~0x200);
}
__forceinline void BSGameSound::Set10000(bool b)
{
    iStateFlags = b ? (iStateFlags | 0x10000) : (iStateFlags & ~0x10000);
}
__forceinline void BSGameSound::Set2000(bool b)
{
    iStateFlags = b ? (iStateFlags | 0x2000) : (iStateFlags & ~0x2000);
}
__forceinline void BSGameSound::SetRandom40(bool b)
{
    b ? iSoundTypeFlags |= 0x40 : iSoundTypeFlags &= ~0x40;
}
__forceinline void BSGameSound::SetRandomPercent(unsigned char value)
{
    iFreqVariance = value;
}
__forceinline unsigned char BSGameSound::GetRandomPercent() const
{
    return iFreqVariance;
}
__forceinline void BSGameSound::SetAttenuation18(unsigned short value)
{
    iStaticAttenuation = value;
    v3c(fCurrentVolume);
}
__forceinline void BSGameSound::SetAttenuation1a(unsigned short value)
{
    iReverbAttenuation = value;
    v3c(fCurrentVolume);
}
__forceinline void BSGameSound::SetAttenuation1c(unsigned short value)
{
    iSystemAttenuation = value;
    v3c(fCurrentVolume);
}
__forceinline void BSGameSound::SetFade20(double value)
{
    iFaderAttenuation = (unsigned short)value;
    v3c(fCurrentVolume);
}
__forceinline void BSGameSound::SetFade1c(double fraction)
{
    iSystemAttenuation = (unsigned short)(fraction * fnv_ProcessMessage::kDouble_3500);
    v3c(fCurrentVolume);
}
__forceinline void BSGameSound::SetAttenuation20(unsigned short value)
{
    iFaderAttenuation = value;
    v3c(fCurrentVolume);
}
__forceinline void BSGameSound::RefreshVolume()
{
    v3c(fCurrentVolume);
}
__forceinline void BSGameSound::Set164(unsigned int value)
{
    fnCompletionCallback = (void*)value;
}
__forceinline void BSGameSound::Set168(unsigned int value)
{
    fnPlayedCallback = (void*)value;
}
__forceinline void BSGameSound::Set16c(int value)
{
    pSoundCompletionContext = (void*)value;
}
__forceinline void BSGameSound::Set170(int value)
{
    pSoundPlayContext = (void*)value;
}
__forceinline void BSGameSound::Set188(int value)
{
    iPriority = value;
}
__forceinline void BSGameSound::SetFrequencyScale(float scale)
{
    iModSamplesPerSecond = (unsigned short)(iSamplesPerSecond * scale);
}
__forceinline void BSGameSound::Set28(int value)
{
    fBeginTime = (float)(value * 0.09375);
}
__forceinline void BSGameSound::Set2c(unsigned short value)
{
    fEndTime = (float)(value * 0.09375);
}
__forceinline void BSGameSound::Set15c(int value)
{
    iSynchStartTime = value;
    iSoundTypeFlags |= 0x1000000;
}
__forceinline void BSGameSound::Clear15c()
{
    iSynchStartTime = 0;
    iSoundTypeFlags &= ~0x1000000;
}
__forceinline void BSGameSound::Set8000(bool b)
{
    iStateFlags = b ? (iStateFlags | 0x8000) : (iStateFlags & ~0x8000);
}
__forceinline void BSGameSound::SetReferenceVector(::NiPoint3 value)
{
    vBeamEnd = value;
    Set8000(true);
}
__forceinline void BSGameSound::QueueTail(SoundMessageRecord* message)
{
    ((fnv_ProcessMessage::BSAudioManager_AudioMessageList*)QueuedMessages)->AddItem((fnv_ProcessMessage::SoundMessageRecord* const&)message);
}
__forceinline void BSGameSound::QueueHead(SoundMessageRecord* message)
{
    ((fnv_ProcessMessage::BSAudioManager_AudioMessageList*)QueuedMessages)->AddHead((fnv_ProcessMessage::SoundMessageRecord* const&)message);
}

namespace fnv_ProcessMessage {

template <class TVAL> struct BSAudioManager_AudioMapItem
{
    BSAudioManager_AudioMapItem* next;
    UInt32 key;
    TVAL val;
};
template <class TVAL> struct BSAudioManager_AudioMap
{
    typedef BSAudioManager_AudioMapItem<TVAL> Item;
    virtual ~BSAudioManager_AudioMap();
    virtual UInt32 KeyToHashIndex(UInt32 key);
    virtual bool IsKeysEqual(UInt32 key1, UInt32 key2);
    virtual void SetValue(Item* item, UInt32 key, TVAL val);
    virtual void ClearValue(Item* item);
    virtual Item* NewItem();
    virtual void DeleteItem(Item* item);
    UInt32 size;
    Item** buckets;
    UInt32 count;
    inline bool GetAt(UInt32 key, TVAL& val)
    {
        UInt32 index = KeyToHashIndex(key);
        Item* item = buckets[index];
        while (item)
        {
            if (IsKeysEqual(key, item->key))
            {
                val = item->val;
                return true;
            }
            item = item->next;
        }
        return false;
    }
    inline void SetAt(UInt32 key, TVAL val)
    {
        UInt32 index = KeyToHashIndex(key);
        Item* item = buckets[index];
        UInt32 depth = 0;
        while (item)
        {
            depth++;
            if (IsKeysEqual(key, item->key))
            {
                item->val = val;
                return;
            }
            item = item->next;
        }
        item = NewItem();
        SetValue(item, key, val);
        item->next = buckets[index];
        buckets[index] = item;
        count++;
    }
    inline bool RemoveAt(UInt32 key)
    {
        UInt32 index = KeyToHashIndex(key);
        Item* item = buckets[index];
        if (item)
        {
            if (IsKeysEqual(key, item->key))
            {
                buckets[index] = item->next;
                ClearValue(item);
                DeleteItem(item);
                count--;
                return true;
            }
            else
            {
                Item* prev = item;
                Item* cur = prev->next;
                while (cur && !IsKeysEqual(key, cur->key))
                {
                    prev = cur;
                    cur = cur->next;
                }
                if (cur)
                {
                    prev->next = cur->next;
                    ClearValue(cur);
                    DeleteItem(cur);
                    count--;
                    return true;
                }
            }
        }
        return false;
    }
    __forceinline Item* GetFirst() const
    {
        for (UInt32 i = 0; i < size; i++)
            if (buckets[i])
                return buckets[i];
        return 0;
    }
    inline void GetNext(Item*& pos, UInt32& key, TVAL& val)
    {
        Item* item = pos;
        key = item->key;
        val = item->val;
        if (item->next)
        {
            pos = item->next;
            return;
        }
        UInt32 i = KeyToHashIndex(item->key);
        for (++i; i < size; i++)
        {
            item = buckets[i];
            if (item)
            {
                pos = item;
                return;
            }
        }
        pos = 0;
    }
};
typedef BSAudioManager_AudioMap<BSGameSound*> BSAudioManager_AudioSoundMap;
typedef BSAudioManager_AudioMap<BSAudioManager_AudioRef> BSAudioManager_AudioRefMap;
typedef BSAudioManager_AudioMapItem<BSGameSound*> BSAudioManager_AudioSoundItem;
typedef BSAudioManager_AudioMapItem<BSAudioManager_AudioRef> BSAudioManager_AudioRefItem;

extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(void* semaphore, long count, long* previous);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* handle, unsigned long milliseconds);

} // namespace fnv_ProcessMessage

// src: COMMUNITY 0x00ae7ac0
inline void BSAudioManagerThread::ExitThread()
{
    waiting48 = true;
    workSemaphore3c.Signal();
    ExitCurrentThread(0, 0);
}
// src: COMMUNITY 0x00ae7a50
inline void BSAudioManagerThread::Suspended()
{
    waiting48 = true;
    workSemaphore3c.Signal();
    doneSemaphore30.Wait();
    waiting48 = false;
}

namespace fnv_ProcessMessage {

struct BSAudioManager_AudioListener
{
    virtual void v00();
    virtual void v04();
    virtual void v08(const NiPoint3&);
};

extern IOManager* reloadAudio_01202d98;

struct BSRandom
{
    unsigned int state[624];
    unsigned int index;
    unsigned int seed;
    unsigned int mode;
    BSRandom();
    UInt32 __thiscall UnsignedInt(UInt32);
};
static __forceinline float ProcessMessage_00adf080_10(float minimum, float maximum)
{
    static BSRandom generator;
    UInt32 random = generator.UnsignedInt(0xffffffff);
    return (float)(minimum + random * (maximum - minimum) / 4294967296.0);
}

static __forceinline BSAudio* ProcessMessage()
{
    return audioInstance_011f6d98;
}
static __forceinline bool ProcessMessage_00adf080_8(BSAudio* audio)
{
    return audio->bMultiThread;
}
static __forceinline BSAudioManager_AudioListener* ProcessMessage_00adf080_4(BSAudio* audio)
{
    return (BSAudioManager_AudioListener*)audio->pListener;
}
static __forceinline UInt32 ProcessMessage_00adf080_5()
{
    return GetCurrentThreadId();
}



} // namespace fnv_ProcessMessage

// @fnv 0x00adf080
// src: XBOX_RETAIL_PDB 0x00adf080
// pdb: BSAudioManager::ProcessMessage | BSAudioManager.obj | retail, string-set bridge, high
// pdb params: apMsg
// pdb locals: ptmpSoundPtr, tempMemContext, uicurrentTime, bresetList, ikey, mapIt, pCachedSound, bneedsNameResolved, pTask, psoundcontext, spobj, spobjTest, bsetAtListener, pqueuedMsg, bmaskMatch, fcurrentFreq, fvariance, uiendTime, uistartTime, inewMsg, uidelay, uitargetAttenuation, imillibels, iTargetType ...
bool BSAudioManager::ProcessMessage_00adf080(::SoundMessageRecord* apMsg)
{
    using namespace fnv_ProcessMessage;
    AutoMemContext m_uiMemoryContext(11);
    BSGameSound* pkSound = 0;
    UInt32 now = fnv_ProcessMessage::GetTickCount();
    bool bWasPlaying = false;
    BSAudioManager_AudioSoundItem* pkItem;
    UInt32 uId;
    {
        switch (reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetType())
        {
        case 37: {
            pkSound = (BSGameSound*)reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument2();
            if (!fnv_ProcessMessage::reloadAudio_01202d98)
            {
                BSAudioManager_ComposeMessage(37, reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument2(), BSAudioManager_AudioRef(),
                             fnv_ProcessMessage::NiPoint3_ZERO);
            }
            else if (pkSound)
            {
                bool alternate = !pkSound->CalculateHashes(0);
                BSGameSound* prior = 0;
                if (!(pkSound->GetFlags() & 0x10000))
                    prior = BSAudioManager_GetFromCache(pkSound->GetResource144(), pkSound->GetResource148(), pkSound->GetFlags());
                if (!prior)
                {
                    if (!pkSound->pFilename[0])
                        ::Warning_005b5e40(str_SoundIsTryingToLoadNoFilename, (int)pkSound->pFilename);
                    AudioLoadTask_AudioTask::AudioLoadTask_View* task = new AudioLoadTask_AudioTask::AudioLoadTask_View((int)pkSound);
                    pkSound->Set1000(true);
                    fnv_ProcessMessage::reloadAudio_01202d98->AddTask((QIOTask*)task);
                    (*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).SetAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), pkSound);
                }
                else
                {
                    prior->iSoundTypeFlags = pkSound->GetFlags();
                    if (!alternate && prior->SameResource144(pkSound->GetResource144()))
                    {
                        delete pkSound;
                    }
                    else if (prior->SameResource148(pkSound->GetResource148()))
                    {
                        Precache_00add960(pkSound);
                    }
                    pkSound = prior;
                    pkSound->SetID(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID());
                    (*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).SetAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), pkSound);
                    BSAudioManager_SetVoiceState(pkSound->GetID(), pkSound);
                }
            }
            break;
        }
        case 38: {
            if ((*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), pkSound) && pkSound)
            {
                pkSound->Set10(true);
                pkSound->Set200(false);
            }
            break;
        }
        case 58: {
            if ((*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), pkSound) && pkSound)
            {
                int value = reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1();
                pkSound->Set164(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument2());
                pkSound->Set16c(value);
            }
            break;
        }
        case 59: {
            if ((*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), pkSound) && pkSound)
            {
                int value = reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1();
                pkSound->Set168(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument2());
                pkSound->Set170(value);
            }
            break;
        }
        case 39: {
            BSAudioManager_AudioRef incoming;
            incoming.operator=(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->object);
            BSAudioManager_AudioRef previous;
            if ((*reinterpret_cast<BSAudioManager_AudioRefMap*>(MovingRefrList)).GetAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), previous))
            {
                (*reinterpret_cast<BSAudioManager_AudioRefMap*>(MovingRefrList)).RemoveAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID());
                if (previous->NiRefObject::GetRefCount() == 1)
                    NiObjectGarbage_Add(previous);
                previous = 0;
            }
            (*reinterpret_cast<BSAudioManager_AudioRefMap*>(MovingRefrList)).SetAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), incoming);
            reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->SetObject(0);
            break;
        }
        case 64: {
            if ((*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), pkSound) && pkSound)
            {
                bool enabled = reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1();
                if (enabled)
                    pkSound->SetFlags(pkSound->GetFlags() | 0x40000);
                else
                    pkSound->SetFlags(pkSound->GetFlags() & ~0x40000);
            }
            break;
        }
        case 63: {
            if ((*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), pkSound) && pkSound)
            {
                if (pkSound->Ready800() && pkSound->Ready100())
                {
                    pkSound->Seek(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1());
                }
                else
                {
                    fnv_ProcessMessage::SoundMessageRecord* queued = reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(GetFreeQueueMessage());
                    *queued = *reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg);
                    pkSound->QueueTail((::SoundMessageRecord*)queued);
                }
            }
            break;
        }
        case 1: {
            if ((*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), pkSound) && pkSound)
            {
                if (pkSound->Ready800() && pkSound->Ready100())
                {

                    if (!pkSound->CanPlayNow(0, fCurrentGamehour))
                        pkSound->Set10000(true);
                    if ((pkSound->GetFlags() & iMuteMask) && !(pkSound->GetFlags() & 0x800))
                        pkSound->SetAttenuation1c(10000);
                    if (bDialogueFade && !(pkSound->GetFlags() & 0x20) && !(pkSound->GetFlags() & 4) &&
                        !(pkSound->GetFlags() & 0x800) && !(pkSound->GetFlags() & 0x100000))
                    {
                        pkSound->SetAttenuation20((UInt16)(ProcessMessage_00adf080_11(&fDialogueFadeDecibels) * 100.0));
                    }
                    if (pkSound->Random40())
                    {
                        float frequency = pkSound->v68();
                        float variation = (float)(pkSound->GetRandomPercent() / 100.0);
                        frequency += ProcessMessage_00adf080_10(0.0f, (float)(2.0 * variation)) - variation;
                        pkSound->v64(frequency);
                    }
                    if (pkSound->Alternate0c() || pkSound->Alternate1000())
                        pkSound->SetFlagAndApplyValue(bListenerUnderwater);
                    pkSound->RefreshVolume();
                    pkSound->v30(false);
                    bool paused = false;
                    if (HasMatchingEntry(pkSound->GetFlags()))
                        paused = true;
                    if (paused && !(pkSound->GetFlags() & 0x400000) && !(pkSound->GetFlags() & 0x2000) &&
                        !(pkSound->GetFlags() & 0x1000))
                    {
                        pkSound->v34();
                    }
                    else if (paused && (pkSound->GetFlags() & 0x400000))
                    {
                        pkSound->SetFlagAndApplyValue(true);
                    }
                    else if (paused && !pkSound->SpecialCategory() &&
                             ((pkSound->GetFlags() & 0x2000) || (pkSound->GetFlags() & 0x1000)))
                    {
                        pkSound->v38();
                        pkSound->Set10(true);
                    }
                    pkSound->Set2000(true);
                    BSAudioManager_SetVoiceState(pkSound->GetID(), pkSound);
                }
                else if (pkSound->Pending1())
                {
                    fnv_ProcessMessage::SoundMessageRecord* queued = reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(GetFreeQueueMessage());
                    *queued = *reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg);
                    pkSound->QueueTail((::SoundMessageRecord*)queued);
                }
                else
                {
                    BSAudioManager_ComposeMessage(1, reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument2(),
                                 BSAudioManager_AudioRef(), fnv_ProcessMessage::NiPoint3_ZERO);
                }
            }
            break;
        }
        case 2: {
            if ((*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), pkSound) && pkSound)
            {
                if (pkSound->Ready800() && pkSound->Ready100())
                {
                    pkSound->v30(true);
                    BSAudioManager_SetVoiceState(pkSound->GetID(), pkSound);
                }
                else
                {
                    fnv_ProcessMessage::SoundMessageRecord* queued = reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(GetFreeQueueMessage());
                    *queued = *reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg);
                    pkSound->QueueTail((::SoundMessageRecord*)queued);
                }
            }
            break;
        }
        case 3: {
            if ((*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), pkSound) && pkSound)
            {
                if (pkSound->Ready800() && pkSound->Ready100())
                {
                    pkSound->v34();
                    BSAudioManager_SetVoiceState(pkSound->GetID(), pkSound);
                }
                else
                {
                    fnv_ProcessMessage::SoundMessageRecord* queued = reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(GetFreeQueueMessage());
                    *queued = *reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg);
                    pkSound->QueueTail((::SoundMessageRecord*)queued);
                }
            }
            break;
        }
        case 4: {
            if ((*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), pkSound) && pkSound)
            {
                if (pkSound->Ready800() && pkSound->Ready100())
                {
                    pkSound->v38();
                    BSAudioManager_SetVoiceState(pkSound->GetID(), pkSound);
                }
                else
                {
                    fnv_ProcessMessage::SoundMessageRecord* queued = reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(GetFreeQueueMessage());
                    *queued = *reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg);
                    pkSound->QueueTail((::SoundMessageRecord*)queued);
                }
            }
            break;
        }
        case 5: {
            if ((UInt32)reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1() <= now)
            {
                if ((*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), pkSound) && pkSound)
                {
                    if (pkSound->Ready800() && pkSound->Ready100())
                    {

                        if (!pkSound->CanPlayNow(0, fCurrentGamehour))
                            pkSound->Set10000(true);
                        if ((pkSound->GetFlags() & iMuteMask) && !(pkSound->GetFlags() & 0x800))
                            pkSound->SetAttenuation1c(10000);
                        if (bDialogueFade && !(pkSound->GetFlags() & 0x20) && !(pkSound->GetFlags() & 4) &&
                            !(pkSound->GetFlags() & 0x800) && !(pkSound->GetFlags() & 0x100000))
                        {
                            pkSound->SetAttenuation20((UInt16)(ProcessMessage_00adf080_11(&fDialogueFadeDecibels) * 100.0));
                        }
                        if (pkSound->Random40())
                        {
                            float frequency = pkSound->v68();
                            float variation = (float)(pkSound->GetRandomPercent() / 100.0);
                            frequency += ProcessMessage_00adf080_10(0.0f, (float)(2.0 * variation)) - variation;
                            pkSound->v64(frequency);
                        }
                        if (pkSound->Alternate0c() || pkSound->Alternate1000())
                            pkSound->SetFlagAndApplyValue(bListenerUnderwater);
                        pkSound->RefreshVolume();
                        if (!pkSound->IsPaused())
                            pkSound->v30(false);
                        bool paused = false;
                        if (HasMatchingEntry(pkSound->GetFlags()))
                            paused = true;
                        if (paused && !(pkSound->GetFlags() & 0x400000) && !(pkSound->GetFlags() & 0x2000) &&
                            !(pkSound->GetFlags() & 0x1000))
                        {
                            pkSound->v34();
                        }
                        else if (paused && (pkSound->GetFlags() & 0x400000))
                        {
                            pkSound->SetFlagAndApplyValue(true);
                        }
                        else if (paused && !pkSound->SpecialCategory() &&
                                 ((pkSound->GetFlags() & 0x2000) || (pkSound->GetFlags() & 0x1000)))
                        {
                            pkSound->v38();
                            pkSound->Set10(true);
                        }
                        pkSound->Set2000(true);
                        BSAudioManager_SetVoiceState(pkSound->GetID(), pkSound);
                    }
                    else
                    {
                        BSAudioManager_ComposeMessage(1, reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument2(),
                                     BSAudioManager_AudioRef(), fnv_ProcessMessage::NiPoint3_ZERO);
                    }
                }
            }
            else
            {
                BSAudioManager_ComposeMessage(5, reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument2(), BSAudioManager_AudioRef(),
                             fnv_ProcessMessage::NiPoint3_ZERO);
            }
            break;
        }
        case 6: {
            break;
        }
        case 9: {
            if ((*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), pkSound) && pkSound)
            {
                if (pkSound->Ready800() && pkSound->Ready100())
                {
                    if (reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1() == 0)
                    {
                        reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->SetArgument1(now);
                        reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->SetArgument2(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument2() + now);
                    }
                    UInt32 start = reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1();
                    int uiEndTime = reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument2();
                    if (now >= uiEndTime)
                    {
                        pkSound->SetAttenuation1c(10000);
                        pkSound->Set200(false);
                        int followup = (UInt32)reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetAudioPosition().x;
                        if (followup > 0)
                            BSAudioManager_ComposeMessage(followup, pkSound->GetID(), 0, 0, BSAudioManager_AudioRef(), fnv_ProcessMessage::NiPoint3_ZERO);
                    }
                    else if (now < uiEndTime)
                    {
                        pkSound->Set200(true);
                        pkSound->SetFade1c(1.0 - (double)(uiEndTime - now) / (uiEndTime - start));
                        BSAudioManager_ComposeMessage(9, pkSound->GetID(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument2(),
                                     BSAudioManager_AudioRef(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetAudioPosition());
                    }
                    pkSound->RefreshVolume();
                    BSAudioManager_SetVoiceState(pkSound->GetID(), pkSound);
                }
                else
                {
                    if (now >= reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument2())
                    {
                        pkSound->SetAttenuation1c(10000);
                        pkSound->Set200(false);
                        int followup = (UInt32)reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetAudioPosition().x;
                        if (followup > 0)
                            BSAudioManager_ComposeMessage(followup, pkSound->GetID(), 0, 0, BSAudioManager_AudioRef(), fnv_ProcessMessage::NiPoint3_ZERO);
                    }
                    else
                    {
                        BSAudioManager_ComposeMessage(9, pkSound->GetID(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument2(),
                                     BSAudioManager_AudioRef(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetAudioPosition());
                    }
                }
            }
            break;
        }
        case 11: {
            if ((*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), pkSound) && pkSound)
            {
                if (pkSound->Ready800() && pkSound->Ready100())
                {
                    if (reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1() == 0)
                    {
                        reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->SetArgument1(now);
                        reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->SetArgument2(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument2() + now);
                    }
                    UInt32 start = reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1();
                    int uiEndTime = reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument2();
                    if (now >= uiEndTime)
                    {
                        pkSound->SetAttenuation1c(0);
                        pkSound->Set200(false);
                    }
                    else if (now < uiEndTime)
                    {
                        pkSound->Set200(true);
                        pkSound->SetFade1c((double)(uiEndTime - now) / (uiEndTime - start));
                        BSAudioManager_ComposeMessage(11, reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument2(),
                                     BSAudioManager_AudioRef(), fnv_ProcessMessage::NiPoint3_ZERO);
                    }
                    pkSound->RefreshVolume();
                    BSAudioManager_SetVoiceState(pkSound->GetID(), pkSound);
                }
                else if (pkSound->Ready800() && now >= reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument2())
                {
                    pkSound->SetAttenuation1c(0);
                    pkSound->Set200(false);
                    BSAudioManager_ComposeMessage(8, reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument2(),
                                 BSAudioManager_AudioRef(), fnv_ProcessMessage::NiPoint3_ZERO);
                }
                else
                {
                    BSAudioManager_ComposeMessage(11, reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument2(),
                                 BSAudioManager_AudioRef(), fnv_ProcessMessage::NiPoint3_ZERO);
                }
            }
            break;
        }
        case 13: {
            bDialogueFade = reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID() != 0;
            UInt32 duration = bDialogueFade ? (UInt32)(ProcessMessage_00adf080_11(&fDialogueFadeSecondsOut) * 1000.0)
                                       : (UInt32)(ProcessMessage_00adf080_11(&fDialogueFadeSecondsIn) * 1000.0);
            BSAudioManager_AudioSoundItem* iterator = (*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetFirst();
            UInt32 soundHandle;
            while (iterator)
            {
                (*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetNext(iterator, soundHandle, pkSound);
                if (!(pkSound->GetFlags() & 0x20) && !(pkSound->GetFlags() & 4) && !(pkSound->GetFlags() & 0x800) &&
                    !(pkSound->GetFlags() & 0x100000))
                {
                    if (bDialogueFade)
                    {
                        BSAudioManager_ComposeMessage(10, pkSound->GetID(), now, now + duration, BSAudioManager_AudioRef(),
                                     NiPoint3(ProcessMessage_00adf080_11(&fDialogueFadeDecibels), 0.0f, 0.0f));
                    }
                    else
                    {
                        BSAudioManager_ComposeMessage(12, pkSound->GetID(), now, now + duration, BSAudioManager_AudioRef(),
                                     NiPoint3(ProcessMessage_00adf080_11(&fDialogueFadeDecibels), 0.0f, 0.0f));
                    }
                }
            }
            break;
        }
        case 10: {
            if ((*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), pkSound) && pkSound)
            {
                if (pkSound->Ready800() && pkSound->Ready100())
                {
                    UInt32 attenuation = (UInt32)(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetAudioPosition().x * 100.0);
                    UInt32 start = reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1();
                    int uiEndTime = reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument2();
                    if (now >= uiEndTime)
                    {
                        pkSound->SetAttenuation20((UInt16)attenuation);
                    }
                    else if (now < uiEndTime)
                    {
                        pkSound->SetFade20((1.0 - (double)(uiEndTime - now) / (uiEndTime - start)) * attenuation);
                        BSAudioManager_ComposeMessage(10, pkSound->GetID(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument2(),
                                     BSAudioManager_AudioRef(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetAudioPosition());
                    }
                    pkSound->RefreshVolume();
                    BSAudioManager_SetVoiceState(pkSound->GetID(), pkSound);
                }
                else if (!pkSound->Stopped10())
                {
                    BSAudioManager_ComposeMessage(10, pkSound->GetID(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument2(),
                                 BSAudioManager_AudioRef(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetAudioPosition());
                }
            }
            break;
        }
        case 12: {
            if ((*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), pkSound) && pkSound)
            {
                if (pkSound->Ready800() && pkSound->Ready100())
                {
                    UInt32 attenuation = (UInt32)(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetAudioPosition().x * 100.0);
                    UInt32 start = reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1();
                    int uiEndTime = reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument2();
                    if (now >= uiEndTime)
                    {
                        pkSound->SetAttenuation20(0);
                    }
                    else if (now < uiEndTime)
                    {
                        pkSound->SetFade20((double)(uiEndTime - now) / (uiEndTime - start) * attenuation);
                        BSAudioManager_ComposeMessage(12, reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument2(),
                                     BSAudioManager_AudioRef(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetAudioPosition());
                    }
                    BSAudioManager_SetVoiceState(pkSound->GetID(), pkSound);
                }
                else if (!pkSound->Stopped10())
                {
                    BSAudioManager_ComposeMessage(12, reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument2(),
                                 BSAudioManager_AudioRef(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetAudioPosition());
                }
            }
            break;
        }
        case 14: {
            pkItem = (*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetFirst();
            while (pkItem)
            {
                (*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetNext(pkItem, uId, pkSound);
                if (pkSound)
                    pkSound->RefreshVolume();
            }
            break;
        }
        case 15: {
            break;
        }
        case 16: {
            if ((*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), pkSound) && pkSound)
            {
                if (pkSound->Ready800() && pkSound->Ready100())
                {
                    pkSound->v3c((float)(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1() / 1000.0));
                    BSAudioManager_SetVoiceState(pkSound->GetID(), pkSound);
                }
                else if (!pkSound->Stopped10())
                {
                    BSAudioManager_ComposeMessage(16, reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1(), 0, BSAudioManager_AudioRef(), fnv_ProcessMessage::NiPoint3_ZERO);
                }
            }
            break;
        }
        case 17: {
            break;
        }
        case 18: {
            break;
        }
        case 19: {
            if ((*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), pkSound) && pkSound)
            {
                pkSound->v64((float)(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1() / 1000.0));
            }
            break;
        }
        case 66: {
            if ((*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), pkSound) && pkSound)
            {
                pkSound->SetFrequencyScale((float)(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1() / 1000.0));
            }
            break;
        }
        case 20: {
            if ((*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), pkSound) && pkSound)
            {
                pkSound->SetRandom40(true);
                pkSound->SetRandomPercent((UInt8)reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1());
            }
            break;
        }
        case 21: {
            break;
        }
        case 22: {
            break;
        }
        case 7: {
            if ((*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), pkSound) && pkSound)
            {
                if (pkSound->Ready800() && pkSound->Ready100())
                {
                    pkSound->SetAttenuation1c(10000);
                }
                else
                {
                    fnv_ProcessMessage::SoundMessageRecord* queued = reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(GetFreeQueueMessage());
                    *queued = *reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg);
                    pkSound->QueueHead((::SoundMessageRecord*)queued);
                }
            }
            break;
        }
        case 8: {
            if ((*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), pkSound) && pkSound)
            {
                if (pkSound->Ready800() && pkSound->Ready100())
                {
                    pkSound->SetAttenuation1c(0);
                }
                else
                {
                    fnv_ProcessMessage::SoundMessageRecord* queued = reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(GetFreeQueueMessage());
                    *queued = *reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg);
                    pkSound->QueueHead((::SoundMessageRecord*)queued);
                }
            }
            break;
        }
        case 23: {
            break;
        }
        case 24: {
            UInt32 uiThreshold = reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID();
            UInt32 mask = reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1();
            iMuteMask |= mask;
            int duration = reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument2();
            BSAudioManager_AudioSoundItem* iterator = (*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetFirst();
            UInt32 soundHandle;
            while (iterator)
            {
                (*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetNext(iterator, soundHandle, pkSound);
                if ((pkSound->GetFlags() & mask) && !(pkSound->GetFlags() & 0x800) && !(pkSound->GetFlags() & 0x100000))
                {
                    if (duration && uiThreshold > 5000)
                    {
                        BSAudioManager_ComposeMessage(9, pkSound->GetID(), now, now + duration, BSAudioManager_AudioRef(), fnv_ProcessMessage::NiPoint3_ZERO);
                    }
                    else if (duration)
                    {
                        duration = duration;
                    }
                    else
                    {
                        pkSound->SetFlagAndApplyValue(true);
                        pkSound->RefreshVolume();
                    }
                }
            }
            break;
        }
        break;
        case 25: {
            UInt32 mask = reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1();
            iMuteMask &= ~mask;
            int duration = reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument2();
            BSAudioManager_AudioSoundItem* iterator = (*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetFirst();
            UInt32 soundHandle;
            while (iterator)
            {
                (*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetNext(iterator, soundHandle, pkSound);
                if ((pkSound->GetFlags() & mask) && !(pkSound->GetFlags() & 0x800) && !(pkSound->GetFlags() & 0x100000))
                {
                    if (duration)
                    {
                        BSAudioManager_ComposeMessage(11, pkSound->GetID(), now, now + duration, BSAudioManager_AudioRef(), fnv_ProcessMessage::NiPoint3_ZERO);
                    }
                    else
                    {
                        pkSound->SetFlagAndApplyValue(false);
                        pkSound->RefreshVolume();
                    }
                }
            }
            break;
        }
        break;
        case 26: {
            UInt32 mask = reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1();
            AddSlot((void*)mask, false);
            BSAudioManager_AudioSoundItem* iterator = (*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetFirst();
            UInt32 soundHandle;
            while (iterator)
            {
                (*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetNext(iterator, soundHandle, pkSound);
                if (pkSound->IsPlaying() && (pkSound->GetFlags() & mask) && !(pkSound->GetFlags() & 0x800) &&
                    !(pkSound->GetFlags() & 0x100000) && !(pkSound->GetFlags() & 0x400000))
                {
                    pkSound->v34();
                }
                else if ((pkSound->GetFlags() & mask) && (pkSound->GetFlags() & 0x400000))
                {
                    pkSound->SetFlagAndApplyValue(true);
                }
            }
            break;
        }
        break;
        case 27: {
            UInt32 mask = reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1();
            BSAudioManager_AudioSoundItem* iterator = (*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetFirst();
            UInt32 soundHandle;
            while (iterator)
            {
                (*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetNext(iterator, soundHandle, pkSound);
                if (!pkSound->Stopped10() && pkSound->IsPaused() && (pkSound->GetFlags() & mask) &&
                    !(pkSound->GetFlags() & 0x800) && !(pkSound->GetFlags() & 0x100000) &&
                    !(pkSound->GetFlags() & 0x400000))
                {
                    pkSound->v30(false);
                }
                else if ((pkSound->GetFlags() & mask) && (pkSound->GetFlags() & 0x400000))
                {
                    pkSound->SetFlagAndApplyValue(false);
                }
            }
            ClearPausedType(mask, 0);
            break;
        }
        break;
        case 28: {
            UInt32 mask = reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1();
            BSAudioManager_AudioSoundItem* iterator = (*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetFirst();
            UInt32 soundHandle;
            AddSlot((void*)mask, true);
            while (iterator)
            {
                (*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetNext(iterator, soundHandle, pkSound);
                if (!pkSound->HasStatusFlag0x80000() && pkSound->IsPlaying() && (pkSound->GetFlags() & mask) == mask &&
                    !(pkSound->GetFlags() & 0x800) && !(pkSound->GetFlags() & 0x100000) &&
                    !(pkSound->GetFlags() & 0x400000) && !(pkSound->GetFlags() & 0x2000) &&
                    !(pkSound->GetFlags() & 0x1000) && !pkSound->Stopped10())
                {
                    pkSound->v34();
                }
                else if ((pkSound->GetFlags() & mask) == mask &&
                         ((pkSound->GetFlags() & 0x400000) || (pkSound->GetFlags() & 0x1000) ||
                          (pkSound->GetFlags() & 0x2000)))
                {
                    pkSound->SetFlagAndApplyValue(true);
                }
            }
            break;
        }
        break;
        case 29: {
            UInt32 mask = reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1();
            BSAudioManager_AudioSoundItem* iterator = (*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetFirst();
            UInt32 soundHandle;
            while (iterator)
            {
                (*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetNext(iterator, soundHandle, pkSound);
                if (!pkSound->Stopped10() && pkSound->IsPaused() && (pkSound->GetFlags() & mask) == mask &&
                    !(pkSound->GetFlags() & 0x800) && !(pkSound->GetFlags() & 0x100000) &&
                    !(pkSound->GetFlags() & 0x400000) && !(pkSound->GetFlags() & 0x1000) &&
                    !(pkSound->GetFlags() & 0x2000) && !(pkSound->GetFlags() & 0x1000))
                {
                    pkSound->v30(false);
                }
                else if ((pkSound->GetFlags() & mask) == mask &&
                         ((pkSound->GetFlags() & 0x400000) || (pkSound->GetFlags() & 0x1000) ||
                          (pkSound->GetFlags() & 0x1000) || (pkSound->GetFlags() & 0x2000)))
                {
                    pkSound->SetFlagAndApplyValue(false);
                }
            }
            ClearPausedType(mask, 1);
            break;
        }
        break;
        case 30: {
            if ((*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), pkSound) && pkSound)
            {
                NiPoint3 value = reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetAudioPosition();
                if (pkSound->Ready800() && pkSound->Ready100())
                {
                    pkSound->v4c((const ::NiPoint3&)value);
                }
                else
                {
                    fnv_ProcessMessage::SoundMessageRecord* queued4 = 0;
                    BSAudioManager_AudioMessageList* kQueued = (BSAudioManager_AudioMessageList*)pkSound->QueuedMessages;
                    BSAudioManager_AudioMessageNode* iterator = 0;
                    bool foundTmp = false;
                    iterator = kQueued->GetHead();
                    while (iterator && !foundTmp)
                    {
                        queued4 = kQueued->GetNext(iterator);
                        if (queued4 && queued4->GetType() == 30)
                        {
                            *queued4 = *reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg);
                            foundTmp = true;
                        }
                    }
                    if (!foundTmp)
                    {
                        queued4 = reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(GetFreeQueueMessage());
                        *queued4 = *reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg);
                        pkSound->QueueHead((::SoundMessageRecord*)queued4);
                    }
                }
            }
            break;
        }
        case 31: {
            if ((*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), pkSound) && pkSound)
            {
                NiPoint3 value = reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetAudioPosition();
                if (pkSound->Ready800() && pkSound->Ready100())
                {
                    pkSound->SetReferenceVector((const ::NiPoint3&)value);
                }
                else if (!pkSound->Stopped10())
                {
                    BSAudioManager_AudioRef object;
                    object.operator=(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->object);
                    BSAudioManager_ComposeMessage(31, reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument2(), object,
                                 reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetAudioPosition());
                    reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->SetObject(0);
                }
            }
            break;
        }
        case 32: {
            break;
        }
        case 33: {
            if ((*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), pkSound) && pkSound)
            {
                UInt16 value = (UInt16)reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1();
                pkSound->SetAttenuation18(value);
            }
            break;
        }
        case 34: {
            if ((*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), pkSound) && pkSound)
            {
                UInt16 value = (UInt16)reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1();
                pkSound->SetAttenuation1a(value);
            }
            break;
        }
        case 35: {
            if ((*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), pkSound) && pkSound)
            {
                float duration = (float)(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument2() / 1000.0);
                if (pkSound->Ready800() && pkSound->Ready100())
                {
                    pkSound->v5c((float)(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1() / 1000.0), duration);
                }
                else if (!pkSound->Stopped10())
                {
                    BSAudioManager_ComposeMessage(35, reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument2(),
                                 BSAudioManager_AudioRef(), fnv_ProcessMessage::NiPoint3_ZERO);
                }
            }
            break;
        }
        case 36: {
            if ((*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), pkSound) && pkSound)
            {
                if (pkSound->Ready800() && pkSound->Ready100())
                {
                    pkSound->v60(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetShort(0), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetShort(1), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetShort(2), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetShort(3),
                                 reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetShort(4));
                }
                else
                {
                    BSAudioManager_SetAttenuationCurve(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetShort(0), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetShort(1), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetShort(2),
                                 reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetShort(3), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetShort(4));
                }
            }
            break;
        }
        case 40: {
            NiPoint3 origin;
            BSAudioManager_AudioRef object;
            BSAudioManager_AudioRefItem* iterator = (*reinterpret_cast<BSAudioManager_AudioRefMap*>(MovingRefrList)).GetFirst();
            UInt32 uiID;
            while (iterator)
            {
                (*reinterpret_cast<BSAudioManager_AudioRefMap*>(MovingRefrList)).GetNext(iterator, uiID, object);
                (*reinterpret_cast<BSAudioManager_AudioRefMap*>(MovingRefrList)).RemoveAt(uiID);
                if (object->NiRefObject::GetRefCount() == 1)
                    NiObjectGarbage_Add(object);
                object.operator=(0);
                (*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetAt(uiID, pkSound);
                if (pkSound)
                {
                    pkSound->v38();
                    pkSound->Set10(true);
                    pkSound->Set200(false);
                }
            }
            break;
        }
        case 41: {
            NiPoint3 navPos;
            BSAudioManager_AudioRef target;
            target.operator=(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->object);
            BSAudioManager_AudioRef object;
            int mask = reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument2();
            BSAudioManager_AudioRefItem* aPos = (*reinterpret_cast<BSAudioManager_AudioRefMap*>(MovingRefrList)).GetFirst();
            UInt32 uiID;
            while (aPos)
            {
                (*reinterpret_cast<BSAudioManager_AudioRefMap*>(MovingRefrList)).GetNext(aPos, uiID, object);
                if (AudioPointersEqual(object, target))
                {
                    (*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetAt(uiID, pkSound);
                    if (pkSound)
                    {
                        if (!mask || (mask && (mask & pkSound->GetFlags())))
                            pkSound->v38();
                        if ((pkSound->GetFlags() && 0x2000000) || (pkSound->GetFlags() && 0x4000000))
                            pkSound->SetFlags(pkSound->GetFlags() | 0x100);
                    }
                }
            }
            break;
        }
        case 42: {
            UInt32 mask = reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1();
            BSAudioManager_AudioSoundItem* iterator = (*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetFirst();
            UInt32 soundHandle;
            while (iterator)
            {
                (*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetNext(iterator, soundHandle, pkSound);
                if ((pkSound->GetFlags() & mask) && !(pkSound->GetFlags() & 0x800) && !(pkSound->GetFlags() & 0x100000))
                {
                    pkSound->v38();
                    pkSound->Set200(false);
                    pkSound->Set10(true);
                }
            }
            break;
        }
        case 43: {
            break;
        }
        case 44: {
            break;
        }
        case 45: {
            break;
        }
        case 46: {
            break;
        }
        case 47: {
            break;
        }
        case 48: {
            break;
        }
        case 49: {
            break;
        }
        case 50: {
            break;
        }
        case 51: {
            pkSound = (BSGameSound*)reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument2();
            if (pkSound)
            {
                AddToCache(pkSound);
                delete pkSound;
            }
            break;
        }
        case 52: {
            (*reinterpret_cast<AudioMessageStack*>(GarbageMessages)).Push(apMsg);
            if (ProcessMessage_00adf080_8(ProcessMessage()) && ProcessMessage_00adf080_5() == dwAudioThreadID && pUpdateThread)
            {
                ::audioInstance_011f6d98->bMultiThread = false;
                pUpdateThread->ExitThread();
            }
            break;
        }
        case 53: {
            (*reinterpret_cast<AudioMessageStack*>(GarbageMessages)).Push(apMsg);
            if (ProcessMessage_00adf080_8(ProcessMessage()) && ProcessMessage_00adf080_5() == dwAudioThreadID && pUpdateThread)
            {
                ::audioInstance_011f6d98->bMultiThread = false;
                LeaveCriticalSection(&(*reinterpret_cast<CritSecA*>(ProcessingCritSection)));
                pUpdateThread->Suspended();
                EnterCriticalSection(&(*reinterpret_cast<CritSecA*>(ProcessingCritSection)));
                bWasPlaying = true;
            }
            else if (ProcessMessage_00adf080_5() != dwAudioThreadID)
            {
                DebugBreak();
            }
            break;
        }
        break;
        case 54: {
            break;
        }
        case 55: {
            BSAudioManager_AudioSoundItem* iterator = (*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetFirst();
            UInt32 soundHandle;
            while (iterator)
            {
                (*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetNext(iterator, soundHandle, pkSound);
                if (!pkSound->Stopped10() && (pkSound->Alternate0c() || pkSound->Alternate1000()))
                    pkSound->SetFlagAndApplyValue(bListenerUnderwater);
            }
            break;
        }
        break;
        case 56: {
            NiPoint3 value = reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetAudioPosition();
            if (ProcessMessage_00adf080_4(ProcessMessage()))
            {
                ProcessMessage_00adf080_4(ProcessMessage())->v08(value);
                bListenerMoved = true;
            }
            break;
        }
        case 57: {
            if ((*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), pkSound) && pkSound)
            {
                if (pkSound->Ready800() && pkSound->Ready100())
                {
                    pkSound->v48(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1());
                }
                else if (!pkSound->Stopped10())
                {
                    BSAudioManager_ComposeMessage(57, reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1(), 0, BSAudioManager_AudioRef(), fnv_ProcessMessage::NiPoint3_ZERO);
                }
            }
            break;
        }
        case 65: {
            if ((*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), pkSound) && pkSound)
                pkSound->Set188(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1());
            break;
        }
        case 60: {
            if ((*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), pkSound) && pkSound)
            {
                if (pkSound->Ready100())
                {
                    pkSound->Set15c(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1());
                }
                else if (!pkSound->Stopped10())
                {
                    BSAudioManager_ComposeMessage(60, reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument2(),
                                 BSAudioManager_AudioRef(), fnv_ProcessMessage::NiPoint3_ZERO);
                }
            }
            break;
        }
        case 61: {
            if ((*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), pkSound) && pkSound)
            {
                if (pkSound->Ready100())
                {
                    pkSound->Clear15c();
                }
                else if (!pkSound->Stopped10())
                {
                    BSAudioManager_ComposeMessage(61, reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1(), reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument2(),
                                 BSAudioManager_AudioRef(), fnv_ProcessMessage::NiPoint3_ZERO);
                }
            }
            break;
        }
        case 62: {
            if ((*reinterpret_cast<BSAudioManager_AudioSoundMap*>(SoundList)).GetAt(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetID(), pkSound) && pkSound)
            {
                pkSound->Set28(reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument1());
                pkSound->Set2c((UInt16)reinterpret_cast<fnv_ProcessMessage::SoundMessageRecord*>(apMsg)->GetArgument2());
            }
            break;
        }
        }
    }
    return bWasPlaying;
}


namespace fnv_Run {
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* apValue);








inline unsigned int GetCurrentTime7050()
{
    return GetTickCount();
}

extern unsigned int g_uiLastLoopSoundResource;
extern unsigned int g_uiLastLoopSoundTime;



} // namespace fnv_Run

// @fnv 0x00ae7050
// src: XBOX_RETAIL_PDB 0x00ae7050
// pdb: AudioLoadTask::Run | BSAudioManager.obj | retail, upstream name already matches, high
// pdb locals: bopenResult, bToCache
void AudioLoadTask::Run()
{
    using namespace fnv_Run;
    bool bLoopSound = (static_cast<BSGameSound*>(SoundAssetTmp)->GetFlags() & 0x8000) != 0;
    bool bResult = false;

    if (static_cast<BSGameSound*>(SoundAssetTmp)->GetResource144() == 0 && static_cast<BSGameSound*>(SoundAssetTmp)->GetResource148() != 0)
    {
        static_cast<BSGameSound*>(SoundAssetTmp)->CalculateHashes(true);
        if (BSAudioManager::GetRandomGenerator().BSAudioManager_IsInCache((unsigned int)static_cast<BSGameSound*>(SoundAssetTmp)->GetResource144(), false))
        {
            if (bLoopSound)
            {
                delete static_cast<BSGameSound*>(SoundAssetTmp);
            }
            else
            {
                static_cast<BSGameSound*>(SoundAssetTmp)->Set200(false);
                static_cast<BSGameSound*>(SoundAssetTmp)->Set1000(false);
                static_cast<BSGameSound*>(SoundAssetTmp)->Set10(true);
            }
            return;
        }
    }

    if (bLoopSound && g_uiLastLoopSoundResource == (unsigned int)static_cast<BSGameSound*>(SoundAssetTmp)->GetResource144() && GetCurrentTime7050() - g_uiLastLoopSoundTime < 1000)
    {
        delete static_cast<BSGameSound*>(SoundAssetTmp);
        return;
    }

    bResult = static_cast<BSGameSound*>(SoundAssetTmp)->v24();
    if (bLoopSound)
    {
        if (bResult)
        {
            g_uiLastLoopSoundResource = (unsigned int)static_cast<BSGameSound*>(SoundAssetTmp)->GetResource144();
            g_uiLastLoopSoundTime = ::GetTickCount();
            BSAudioManager::GetRandomGenerator().BSAudioManager_ComposeMessage(0x33, 0, 0, (unsigned int)SoundAssetTmp, 0, NiPoint3_ZERO);
        }
        else
        {
            delete static_cast<BSGameSound*>(SoundAssetTmp);
        }
    }
}


extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);

extern MemoryManager _g_memoryManager;

struct SoundMessageRecord
{
    int unk00;
    int unk04;
    int unk08;
    SoundMessageRecord* pNext;

    void __thiscall BSSoundMessage_View();
    ~SoundMessageRecord()
    {
        int a;
        int b;
        int c;
        int d;
        BSSoundMessage_View();
    }
    static void operator delete(void* p)
    {
        _g_memoryManager.Deallocate(p);
    }
};

inline void AudioMessageStack::PushOne(SoundMessageRecord* param_2)
{
    SoundMessageRecord* top = pTop;
    param_2->pNext = top;
    pTop = param_2;
    iCount = iCount + 1;
}


inline unsigned int NowA()
{
    unsigned int tick = GetTickCount();
    return tick;
}

// @fnv 0x00ae75f0
// src: XBOX_RETAIL_PDB 0x00ae75f0
// pdb: AudioMessageStack::Push | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: apMsg
void AudioMessageStack::Push(SoundMessageRecord* apMsg)
{
    if (apMsg != 0)
    {
        if (this->bBottomless && this->iCount > 0x200)
        {
            if ((unsigned int)(NowA() - this->iTimeLastAllocated) > 0x3E8)
            {
                delete apMsg;
                return;
            }
        }
        PushOne(apMsg);
    }
}

namespace fnv_AudioMessageStack_Pop {
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);


template <class T> struct NiPointer_audio
{
    NiPointer_audio(T* pObject = 0) : m_pObject(pObject)
    {
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    ~NiPointer_audio()
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
    }
    T* m_pObject;
};
typedef NiPointer_audio<NiRefObject> NiRefObjectPtr_audio;
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();

extern MemoryManager g_memoryManager_011f6238_2;
struct ConstructSoundMessage_Class
{
    ConstructSoundMessage_Class()
    {
        m_uiID = 0;
        m_uiValue1 = 0;
        m_uiState = 0;
        m_pNext = 0;
        m_fPlaybackVolume = 0.0f;
        m_fFrequency = 0.0f;
        m_fPan = 0.0f;
    }
    static void* operator new(unsigned int uiSize)
    {
        return g_memoryManager_011f6238_2.Game_DoHeapAlloc(uiSize);
    }
    static void operator delete(void* p)
    {
        g_memoryManager_011f6238_2.Deallocate(p);
    }
    ConstructSoundMessage_Class* GetNext() const
    {
        return m_pNext;
    }
    unsigned int m_uiID;
    unsigned int m_uiValue1;
    unsigned int m_uiState;
    ConstructSoundMessage_Class* m_pNext;
    NiRefObjectPtr_audio m_spSound;
    float m_fPlaybackVolume;
    float m_fFrequency;
    float m_fPan;
};
struct AudioMessageStack_Pop_Pool
{
    unsigned int m_uiCount;
    bool m_bCanGrow;
    ConstructSoundMessage_Class* pAudioItems;
    unsigned int m_uiLastAlloc;
    ConstructSoundMessage_Class* AudioMessageStack_Pop();
};
// @fnv 0x00ae76b0
// src: COMMUNITY 0x00ae76b0
ConstructSoundMessage_Class* AudioMessageStack_Pop_Pool::AudioMessageStack_Pop()
{
    ConstructSoundMessage_Class* pkNode = 0;
    if (pAudioItems)
    {
        pkNode = pAudioItems;
        pAudioItems = pAudioItems->GetNext();
        pkNode->m_pNext = 0;
        m_uiCount--;
    }
    else if (m_bCanGrow)
    {
        pkNode = new ConstructSoundMessage_Class;
        pkNode->m_pNext = 0;
        m_uiLastAlloc = GetTickCount();
    }
    return pkNode;
}
}  // namespace fnv_AudioMessageStack_Pop

namespace fnv_BSSimpleList {
extern "C" void* __cdecl _alloca(unsigned int);

struct MemoryManagerAllocHelper
{
    void* __thiscall Allocate(unsigned int size);
    void __thiscall Deallocate(void* block);
};
extern MemoryManagerAllocHelper _g_memoryManager;

// Unit-local view of BSSimpleList for 0x00ae81e0 (namespace fnv_BSSimpleList): built on the shared BSSimpleList, that code does not compile or does not match.
template <class T> struct BSSimpleList_BSSimpleList
{
    T m_item;
    BSSimpleList_BSSimpleList<T>* m_pkNext;

    BSSimpleList_BSSimpleList(const T& item)
    {
        m_item = item;
        m_pkNext = 0;
    }
    ~BSSimpleList_BSSimpleList()
    {
        RemoveAll();
    }
    static void* operator new(unsigned int size)
    {
        return _g_memoryManager.Allocate(size);
    }
    static void operator delete(void* block)
    {
        _g_memoryManager.Deallocate(block);
    }

    int Count()
    {
        int count = 0;
        BSSimpleList_BSSimpleList<T>* iterA = this;
        while (iterA)
        {
            if (iterA->m_item)
                count++;
            iterA = iterA->m_pkNext;
        }
        return count;
    }
    void RemoveAll()
    {
        while (m_pkNext)
        {
            BSSimpleList_BSSimpleList<T>* next = m_pkNext->m_pkNext;
            m_pkNext->m_pkNext = 0;
            delete m_pkNext;
            m_pkNext = next;
        }
        m_item = 0;
    }
    void SetItem(T item)
    {
        if (!item)
            return;
        m_item = item;
    }
    void SortList(int(__cdecl* cmp)(T, T))
    {
        BSSimpleList_BSSimpleList<T>* current = this;
        BSSimpleList_BSSimpleList<T>* previous = 0;
        if (current)
        {
            int count = current->Count();
            bool swapped = true;
            while (count && swapped)
            {
                swapped = false;
                while (current)
                {
                    if (previous)
                    {
                        T item = current->m_item;
                        T prevItem = previous->m_item;
                        if (cmp(prevItem, item) > 0)
                        {
                            current->SetItem(prevItem);
                            previous->SetItem(item);
                            swapped = true;
                        }
                    }
                    previous = current;
                    current = current->m_pkNext;
                }
                count--;
            }
        }
    }
// src: GUESS 0x00ae8550 (confidence: high)
    void SortValuesByComparison(T* arr, int(__cdecl* cmp)(T, T), int count)
    {
        int gap = 0;
        int left = 0;
        int right = count - 1;
        for (gap = 1; gap <= (right - left) / 9; gap = 3 * gap + 1)
        {
        }
        for (; gap > 0; gap /= 3)
        {
            for (int i = left + gap; i <= right; i++)
            {
                int j = i;
                T value = arr[i];
                while (j >= left + gap && cmp(value, arr[j - gap]) < 0)
                {
                    arr[j] = arr[j - gap];
                    j -= gap;
                }
                arr[j] = value;
            }
        }
    }
    void BSSimpleList_00ae81e0_2(int(__cdecl* cmp)(T, T));
};

// @fnv 0x00ae81e0
// src: GUESS 0x00ae81e0 (confidence: low)
template <> void BSSimpleList_BSSimpleList<unsigned char*>::BSSimpleList_00ae81e0_2(int(__cdecl* cmp)(unsigned char*, unsigned char*))
{
    unsigned char** arr5;
    BSSimpleList_BSSimpleList<unsigned char*>* node2;
    int i;
    BSSimpleList_BSSimpleList<unsigned char*>* prev6;
    int j;
    int _num;
    _num = Count();
    arr5 = (unsigned char**)_alloca(_num * 4 + 4);
    if (!arr5)
    {
        SortList(cmp);
        return;
    }
    node2 = this;
    for (i = 0; i < _num; i++, node2 = node2->m_pkNext)
        arr5[i] = node2->m_item;
    SortValuesByComparison(arr5, cmp, _num);
    RemoveAll();
    node2 = this;
    prev6 = 0;
    for (j = 0; j < _num; j++)
    {
        if (j > 0)
        {
            node2 = new BSSimpleList_BSSimpleList<unsigned char*>(arr5[j]);
        }
        else
        {
            node2->m_item = arr5[j];
            node2->m_pkNext = 0;
        }
        if (prev6)
            prev6->m_pkNext = node2;
        prev6 = node2;
    }
}
}  // namespace fnv_BSSimpleList

void __cdecl NiFree8F70(void* pvMem);


extern MemoryManager g_kMemoryManager8F70;



class MapBase8F70
{
  public:
    static void operator delete(void* pvMem)
    {
        g_kMemoryManager8F70.Deallocate(pvMem);
    }
    virtual ~MapBase8F70()
    {
        RemoveAll();
        NiFree8F70(m_ppkHashTable);
    }
    virtual unsigned int KeyToHashIndex(const char* key) const;
    virtual bool IsKeysEqual(const char* key1, const char* key2) const;
    virtual void SetValue(NiTMapItem<const char*, void*>* pkItem, const char* key, void* val);
    virtual void ClearValue(NiTMapItem<const char*, void*>* pkItem);
    virtual NiTMapItem<const char*, void*>* NewItem();
    virtual void DeleteItem(NiTMapItem<const char*, void*>* pkItem);
    void RemoveAll()
    {
        for (unsigned int i = 0; i < m_uiHashSize; i++)
        {
            while (m_ppkHashTable[i])
            {
                NiTMapItem<const char*, void*>* pkSave = m_ppkHashTable[i];
                m_ppkHashTable[i] = m_ppkHashTable[i]->m_pkNext;
                ClearValue(pkSave);
                DeleteItem(pkSave);
            }
        }
        m_uiCount = 0;
    }
    unsigned int m_uiHashSize;
    NiTMapItem<const char*, void*>** m_ppkHashTable;
    unsigned int m_uiCount;
};
class DeleteGameSoundMap_Class : public MapBase8F70
{
// @fnv 0x00ae8f70
// src: GUESS 0x00ae8f70 (confidence: medium)
  public:
    __forceinline DeleteGameSoundMap_Class()
    {}
    virtual ~DeleteGameSoundMap_Class()
    {
        RemoveAll();
    }
};

void* MakeMap8F70()
{
    return new DeleteGameSoundMap_Class;
}

void __cdecl NiFree9060(void* pvMem);


extern MemoryManager g_kMemoryManager9060;



class MapBase9060
{
  public:
    static void operator delete(void* pvMem)
    {
        g_kMemoryManager9060.Deallocate(pvMem);
    }
    virtual ~MapBase9060()
    {
        RemoveAll();
        NiFree9060(m_ppkHashTable);
    }
    virtual unsigned int KeyToHashIndex(const char* key) const;
    virtual bool IsKeysEqual(const char* key1, const char* key2) const;
    virtual void SetValue(NiTMapItem<const char*, void*>* pkItem, const char* key, void* val);
    virtual void ClearValue(NiTMapItem<const char*, void*>* pkItem);
    virtual NiTMapItem<const char*, void*>* NewItem();
    virtual void DeleteItem(NiTMapItem<const char*, void*>* pkItem);
    void RemoveAll()
    {
        for (unsigned int i = 0; i < m_uiHashSize; i++)
        {
            while (m_ppkHashTable[i])
            {
                NiTMapItem<const char*, void*>* pkSave = m_ppkHashTable[i];
                m_ppkHashTable[i] = m_ppkHashTable[i]->m_pkNext;
                ClearValue(pkSave);
                DeleteItem(pkSave);
            }
        }
        m_uiCount = 0;
    }
    unsigned int m_uiHashSize;
    NiTMapItem<const char*, void*>** m_ppkHashTable;
    unsigned int m_uiCount;
};
class DeleteSoundInfoMap_Class : public MapBase9060
{
// @fnv 0x00ae9060
// src: GUESS 0x00ae9060 (confidence: medium)
  public:
    __forceinline DeleteSoundInfoMap_Class()
    {}
    virtual ~DeleteSoundInfoMap_Class()
    {
        RemoveAll();
    }
};

void* MakeMap9060()
{
    return new DeleteSoundInfoMap_Class;
}





// @fnv 0x00adcc10
// src: XBOX_RETAIL_PDB 0x00adcc10
// pdb: BSAudioManager::UnPauseAllOfType | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: aiType, abExactMatch
void UnPauseAllOfType_Class_00adcc10::BSAudioManager_UnPauseAllOfType(int aiType, int abExactMatch)
{
    if ((unsigned char)abExactMatch)
        ((BSAudioManager*)this)->BSAudioManager_ComposeMessage(0x1d, 0, aiType, 0, 0, NiPoint3_ZERO);
    else
        ((BSAudioManager*)this)->BSAudioManager_ComposeMessage(0x1b, 0, aiType, 0, 0, NiPoint3_ZERO);
}

namespace fnv_StopAudioThread {
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* hHandle,
                                                                             unsigned long dwMilliseconds);

struct NiAVObjPtr
{
    NiRefObject* m_pObject;
    NiAVObjPtr(NiRefObject* p = 0)
    {
        int m_uiChunkSize;
        m_pObject = p;
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    ~NiAVObjPtr();
};

struct AudioThreadA0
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
    BSAudioManager_BSSemaphore m_kDone;

    void __thiscall ReleaseSemaphoreAndIncrement();
    void __thiscall StopAndCloseHandle();

    void WaitDone()
    {
        BSAudioManager_BSSemaphore* pSem = &m_kDone;
        WaitForSingleObject(pSem->semaphore, 0xFFFFFFFF);
        InterlockedDecrement(&pSem->count);
    }
};

struct BSAudioMgrA0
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
    AudioThreadA0* m_pAudioThread;

    void BSAudioManager_ComposeMessage(int aMsg, unsigned int aiID, int aiData, int apPointerData, NiAVObjPtr aspSmartPointerData, NiPoint3 aVector);
    void BSAudioManager_StopAudioThread();
};

// @fnv 0x00ada0f0
// src: XBOX_RETAIL_PDB 0x00ada0f0
// pdb: BSAudioManager::StopAudioThread | BSAudioManager.obj | retail, upstream name already matches, high
void BSAudioMgrA0::BSAudioManager_StopAudioThread()
{
    if (m_pAudioThread != 0)
    {
        m_pAudioThread->ReleaseSemaphoreAndIncrement();
    }
    BSAudioManager_ComposeMessage(0x34, 0, 0, 0, 0, NiPoint3::ZERO);
    if (m_pAudioThread != 0)
    {
        m_pAudioThread->WaitDone();
        m_pAudioThread->StopAndCloseHandle();
    }
}
}  // namespace fnv_StopAudioThread

namespace fnv_SynchVoiceStates {
inline void Dead8()
{
    int a[8];
}
inline void Dead5()
{
    int a[5];
}
inline void Dead2()
{
    int a[2];
}
extern MemoryManager g_memoryManager_011f6238_2;
struct BSSoundInfo
{
    int m0;
    int Get() const
    {
        return m0;
    }
    ~BSSoundInfo();
    void operator delete(void* p)
    {
        g_memoryManager_011f6238_2.Deallocate(p);
    }
};
struct MapQ
{
    void* vt;
    unsigned int m_uiHashSize;
    void** m_ppkHashTable;
    unsigned int m_uiCount;
    bool IsEmpty() const
    {
        return m_uiCount == 0;
    }
    void* GetFirstPos() const
    {
        for (unsigned int i = 0; i < m_uiHashSize; i++)
        {
            if (m_ppkHashTable[i])
                return m_ppkHashTable[i];
        }
        return 0;
    }
    void NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_XMLStorage_GetNext(void*& kPos, unsigned int& key, BSSoundInfo*& val) const;
    bool GetAt(unsigned int key, BSSoundInfo*& val) const;
    bool RemoveAt(unsigned int key);
    void InsertOrUpdate(unsigned int key, BSSoundInfo* val);
    void ClearAll();
};
struct OwnerQ
{
    char p00[0x64];
    MapQ m64;
    MapQ m74;
    char p84[0x40];
    CritSecA cs;
    void BSAudioManager_SynchVoiceStates();
};
// @fnv 0x00ada330
// src: XBOX_RETAIL_PDB 0x00ada330
// pdb: BSAudioManager::SynchVoiceStates | BSAudioManager.obj | retail, upstream name already matches, high
// pdb locals: btest, ikey, ptmp, pdel, it
void OwnerQ::BSAudioManager_SynchVoiceStates()
{
    EnterCriticalSection(&cs);
    if (!m74.IsEmpty())
    {
        BSSoundInfo* SoundAssetTmp;
        void* kPos = m74.GetFirstPos();
        SoundAssetTmp = 0;
        while (kPos)
        {
            unsigned int uiID;
            BSSoundInfo* pVal;
            m74.NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_XMLStorage_GetNext(kPos, uiID, pVal);
            while (m64.GetAt(uiID, SoundAssetTmp))
            {
                while (m64.RemoveAt(uiID))
                    ;
                delete SoundAssetTmp;
            }
            Dead8();
            if (pVal->Get())
                m64.InsertOrUpdate(uiID, pVal);
            else
                delete pVal;
        }
        m74.ClearAll();
    }
    bool bReport = false;
    if (bReport && !m64.IsEmpty())
    {
        Dead5();
        void* pos = m64.GetFirstPos();
        Dead2();
        while (pos)
        {
            unsigned int uiID;
            BSSoundInfo* pVal;
            m64.NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_XMLStorage_GetNext(pos, uiID, pVal);
            Warning_005b5e40("AUDIO: ID %i Still In Map", uiID);
        }
        m74.ClearAll();
    }
    LeaveCriticalSection(&cs);
}
}  // namespace fnv_SynchVoiceStates

namespace fnv_FreeMessage {
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);

// Unit-local view of NiPointer for 0x00adad80 (namespace fnv_FreeMessage): built on the shared NiPointer, that code does not compile or does not match.
template <class T> struct BSAudioManager_NiPointer
{
    T* object;
    BSAudioManager_NiPointer(T* p);
    BSAudioManager_NiPointer();
    BSAudioManager_NiPointer(T* p, int);
    ~BSAudioManager_NiPointer()
    {
        if (object)
        {
            T* value = object;
            if (!InterlockedDecrement(reinterpret_cast<volatile long*>(&value->m_uiRefCount)))
                value->DeleteThis();
        }
    }
    BSAudioManager_NiPointer& operator=(const BSAudioManager_NiPointer&);
    BSAudioManager_NiPointer& operator=(T*);
    bool IsSet() const
    {
        return object != 0;
    }
};
struct NP501 : BSAudioManager_NiPointer<NiAVObject>
{
    NP501(NiAVObject* p) : BSAudioManager_NiPointer<NiAVObject>(p, 0)
    {}
    ~NP501();
};

// Xbox AudioMessageStack::Push takes BSSoundMessage*: this is the sound record cleared at 0x00adad80.
struct BSSoundMessage
{
    unsigned int id, type, data, flags;
    BSAudioManager_NiPointer<NiAVObject> node;
    NiPoint3 position;
    void SetObj(NP501 sp);
    __forceinline void Reset(NiPoint3 pt, BSAudioManager_NiPointer<NiAVObject> sp);
};
struct FreeList501
{
    void Push(BSSoundMessage*);
};
struct Manager501
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20;
    FreeList501 messages;
    void BSAudioManager_FreeMessage(BSSoundMessage*);
};
template <class T> inline BSAudioManager_NiPointer<T>::BSAudioManager_NiPointer(T* p)
{
    object = p;
    int dq[2];
    if (object)
    {
        T* value = object;
        InterlockedIncrement(reinterpret_cast<volatile long*>(&value->m_uiRefCount));
    }
}
template <class T> inline BSAudioManager_NiPointer<T>::BSAudioManager_NiPointer(T* p, int)
{
    object = p;
    if (object)
    {
        T* value = object;
        InterlockedIncrement(reinterpret_cast<volatile long*>(&value->m_uiRefCount));
    }
}
template <class T> inline BSAudioManager_NiPointer<T>::BSAudioManager_NiPointer()
{
    object = 0;
    if (object)
    {
        int dq[2];
        T* value = object;
        InterlockedIncrement(reinterpret_cast<volatile long*>(&value->m_uiRefCount));
    }
}
inline void BSSoundMessage::SetObj(NP501 sp)
{
    node = sp;
    int dq2[2];
}
__forceinline void BSSoundMessage::Reset(NiPoint3 pt, BSAudioManager_NiPointer<NiAVObject> sp)
{
    int dqB[2];
    id = 0;
    type = 0;
    data = 0;
    flags = 0;
    node = sp;
    position.x = pt.x;
    position.y = pt.y;
    position.z = pt.z;
}
// @fnv 0x00adad80
// src: XBOX_RETAIL_PDB 0x00adad80
// pdb: BSAudioManager::FreeMessage | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: apMsgToFree
// pdb locals: spAVObject
void Manager501::BSAudioManager_FreeMessage(BSSoundMessage* apMsgToFree)
{
    BSAudioManager_NiPointer<NiAVObject> old;
    old = apMsgToFree->node;
    if (old.IsSet())
    {
        apMsgToFree->SetObj(0);
        NiObjectGarbage_Add(old.object);
        old = static_cast<NiAVObject*>(0);
    }
    apMsgToFree->Reset(NiPoint3::ZERO, 0);
    messages.Push(apMsgToFree);
}
}  // namespace fnv_FreeMessage

namespace fnv_FreeQueueMessage {
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

// Unit-local view of NiPointer for 0x00adafa0 (namespace fnv_FreeQueueMessage): built on the shared NiPointer, that code does not compile or does not match.
template <class T> class FreeQueueMessage_NiPointer
{
  public:
    T* p;
    FreeQueueMessage_NiPointer(T* q = 0) : p(q)
    {
        if (p)
            p->NiRefObject::IncRefCount();
    }
    FreeQueueMessage_NiPointer(const FreeQueueMessage_NiPointer& q) : p(q.p)
    {
        if (p)
            p->NiRefObject::IncRefCount();
    }
    ~FreeQueueMessage_NiPointer()
    {
        if (p)
            p->DecRef();
    }
    FreeQueueMessage_NiPointer& operator=(const FreeQueueMessage_NiPointer& q)
    {
        if (p != q.p)
        {
            if (q.p)
                q.p->NiRefObject::IncRefCount();
            if (p)
                p->DecRef();
            p = q.p;
        }
        return *this;
    }
    FreeQueueMessage_NiPointer& operator=(T* q)
    {
        if (p != q)
        {
            T* old = p;
            p = q;
            if (p)
                p->NiRefObject::IncRefCount();
            if (old)
                old->DecRef();
        }
        return *this;
    }
    bool operator!=(T* q) const
    {
        return p != q;
    }
};


extern NiPoint3 ZERO_011f426c;
struct MessageA
{
    int a, b, c, d;
    FreeQueueMessage_NiPointer<NiAVObject> obj;
    NiPoint3 pos;
    __forceinline void SetObj(NP ptr)
    {
        obj = reinterpret_cast<const FreeQueueMessage_NiPointer<NiAVObject>&>(ptr);
    }
    __forceinline void Reset(NiPoint3 position, FreeQueueMessage_NiPointer<NiAVObject> empty)
    {
        a = 0;
        b = 0;
        c = 0;
        d = 0;
        obj = empty;
        pos.x = position.x;
        pos.y = position.y;
        pos.z = position.z;
    }
};
struct StackA
{
    void Push(MessageA*);
};
struct HostA
{
    int u00, u04, u08, u0c, u10, u14, u18, u1c, u20, u24, u28, u2c, u30;
    StackA stack;
    void BSAudioManager_FreeQueueMessage(MessageA*);
};
// @fnv 0x00adafa0
// src: XBOX_RETAIL_PDB 0x00adafa0
// pdb: BSAudioManager::FreeQueueMessage | BSAudioManager.obj | retail, call graph, high
// pdb params: apMsgToFree
// pdb locals: spAVObject
void HostA::BSAudioManager_FreeQueueMessage(MessageA* apMsgToFree)
{
    FreeQueueMessage_NiPointer<NiAVObject> object;
    object = apMsgToFree->obj;
    if (object != 0)
    {
        apMsgToFree->SetObj((NiAVObject*)0);
        NiObjectGarbage_Add(object.p);
        object = (NiAVObject*)0;
    }
    apMsgToFree->Reset(ZERO_011f426c, 0);
    stack.Push(apMsgToFree);
}
}  // namespace fnv_FreeQueueMessage

namespace fnv_ComposeMessage {
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(thread) int tls_state;
inline void Dead1()
{
    int a[1];
}
inline void Dead2()
{
    int a[2];
}

inline bool Ready()
{
    BSAudio* a = (BSAudio*)audioInstance_011f6d98;
    bool b = a->bInitialized;
    return b;
}
inline void SetState(int s)
{
    tls_state = s;
}
struct StateGuard
{
    int m_00;
    StateGuard(int s) : m_00(s)
    {
        tls_state = 11;
    }
    ~StateGuard()
    {
        Dead1();
        SetState(m_00);
    }
};

struct Record
{
    int m_00, m_04, m_08, m_0c;
    NavMeshPtr m_10;
    float m_14, m_18, m_1c;
    void Set(int a, int b, int c, int d, NavMeshPtr n, NiPoint3 p)
    {
        m_00 = a;
        m_04 = b;
        m_08 = c;
        m_0c = d;
        m_10 = n;
        m_14 = p.x;
        m_18 = p.y;
        m_1c = p.z;
        Dead2();
    }
};
struct ListView
{
    char m_00[12];
    void AddItem(const void*);
};
struct Host
{
    int m_00, m_04, m_08;
    ListView m_0c[13];
    char m_a8[4];
    CritSecA m_ac;
    Record* AudioMessageStack_Pop();
    void BSAudioManager_ComposeMessage(int, int, int, int, NavMeshPtr, NiPoint3);
};
// @fnv 0x00adb1a0
// src: XBOX_RETAIL_PDB 0x00adb1a0
// pdb: BSAudioManager::ComposeMessage | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: aMsg, aiID, aiData, apPointerData, aspSmartPointerData, aVector
// pdb locals: tempMemContext, pmsg
void Host::BSAudioManager_ComposeMessage(int aMsg, int aiID, int aiData, int apPointerData, NavMeshPtr aspSmartPointerData, NiPoint3 aVector)
{
    if (Ready())
    {
        StateGuard guard(tls_state);
        EnterCriticalSection(&m_ac);
        Record* result2 = AudioMessageStack_Pop();
        if (result2)
        {
            result2->Set(aMsg, aiID, aiData, apPointerData, aspSmartPointerData, aVector);
            m_0c[m_04].AddItem(&result2);
        }
        LeaveCriticalSection(&m_ac);
    }
    return;
}
}  // namespace fnv_ComposeMessage

namespace fnv_Play {
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

extern NiPoint3 ZERO_011f426c;
struct Host
{
    bool BSAudioManager_IsPlaying(unsigned int);
    void BSAudioManager_ComposeMessage(int, int, int, int, NavMeshPtr, NiPoint3);
    bool BSAudioManager_Play(unsigned int aiSoundID, bool abLoopPlayback);
};
// @fnv 0x00adb3e0
// src: XBOX_RETAIL_PDB 0x00adb3e0
// pdb: BSAudioManager::Play | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: aiSoundID, abLoopPlayback
bool Host::BSAudioManager_Play(unsigned int aiSoundID, bool abLoopPlayback)
{
    if (BSAudioManager_IsPlaying(aiSoundID))
        return true;
    if (abLoopPlayback)
        BSAudioManager_ComposeMessage(0x2d, aiSoundID, 0, 0, (::RefObject*)0, ZERO_011f426c);
    BSAudioManager_ComposeMessage(1, aiSoundID, 0, 0, (::RefObject*)0, ZERO_011f426c);
    return true;
}
}  // namespace fnv_Play

namespace fnv_Stop {
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long* plAddend);


extern NiPoint3 ZERO_011f426c;  // NiPoint3::ZERO


struct BSAudioManager_Handler
{
    bool BSAudioManager_ComposeMessage(int aMsg, int aiID, int aiData, int apPointerData, NiPointer<NiRefObject> aspSmartPointerData,
                      NiPoint3 aVector);
    bool BSAudioManager_Stop(int aiSoundID);
};

// @fnv 0x00adb610
// src: XBOX_RETAIL_PDB 0x00adb610
// pdb: BSAudioManager::Stop | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: aiSoundID
bool BSAudioManager_Handler::BSAudioManager_Stop(int aiSoundID)
{
    BSAudioManager_ComposeMessage(4, aiSoundID, 0, 0, 0, ZERO_011f426c);
    return false;
}
}  // namespace fnv_Stop

namespace fnv_StopMovingSounds {
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);


template <class T> struct NiPointer_audio
{
    NiPointer_audio(T* pObject = 0) : m_pObject(pObject)
    {
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    ~NiPointer_audio()
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
    }
    T* m_pObject;
};
typedef NiPointer_audio<NiRefObject> NiRefObjectPtr_audio;
extern NiPoint3 ZERO_011f426c;
struct StopMovingSounds_Class
{
    bool BSAudioManager_ComposeMessage(int aMsg, int aiID, int aiData, int apPointerData, NiRefObjectPtr_audio aspSmartPointerData, NiPoint3 aVector);
    void BSAudioManager_StopMovingSounds(NiRefObject* apObj, float afFadeSeconds, int aiFlags);
};
// @fnv 0x00adb690
// src: XBOX_RETAIL_PDB 0x00adb690
// pdb: BSAudioManager::StopMovingSounds | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: apObj, afFadeSeconds, aiFlags
void StopMovingSounds_Class::BSAudioManager_StopMovingSounds(NiRefObject* apObj, float afFadeSeconds, int aiFlags)
{
    BSAudioManager_ComposeMessage(0x29, 0, (int)(afFadeSeconds * 1000.0), aiFlags, apObj, ZERO_011f426c);
}
}  // namespace fnv_StopMovingSounds

namespace fnv_SetPosition {
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* lpAddend);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* lpAddend);


struct SetPosition_Class
{
    bool BSAudioManager_ComposeMessage(int aMsg, int aiID, int aiData, int apPointerData, NiPointer<NiRefObject> aspSmartPointerData, NiPoint3 aVector);
    bool BSAudioManager_SetPosition(int aiSoundID, float afX, float afY, float afZ);
};

// @fnv 0x00adb970
// src: XBOX_RETAIL_PDB 0x00adb970
// pdb: BSAudioManager::SetPosition | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: aiSoundID, afX, afY, afZ
bool SetPosition_Class::BSAudioManager_SetPosition(int aiSoundID, float afX, float afY, float afZ)
{
    NiPoint3 kPos;
    kPos.x = afX;
    kPos.y = afY;
    kPos.z = afZ;
    BSAudioManager_ComposeMessage(0x1e, aiSoundID, 0, 0, NiPointer<NiRefObject>(0), kPos);
    return false;
}
}  // namespace fnv_SetPosition

namespace fnv_SetBeamEnd {
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);


struct AudioManagerTarget
{
    void BSAudioManager_ComposeMessage(int, unsigned int, int, unsigned int, NiPointer<NiAVObject>, NiPoint3);
    bool BSAudioManager_SetBeamEnd(unsigned int aiSoundID, float afX, float afY, float afZ);
};
// @fnv 0x00adb9f0
// src: XBOX_RETAIL_PDB 0x00adb9f0
// pdb: BSAudioManager::SetBeamEnd | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: aiSoundID, afX, afY, afZ
bool AudioManagerTarget::BSAudioManager_SetBeamEnd(unsigned int aiSoundID, float afX, float afY, float afZ)
{
    NiPoint3 position(afX, afY, afZ);
    BSAudioManager_ComposeMessage(31, aiSoundID, 0, 0, NiPointer<NiAVObject>(), position);
    return false;
}
}  // namespace fnv_SetBeamEnd

namespace fnv_SetMinMax {
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);


template <class T> struct NiPointer_audio
{
    NiPointer_audio(T* pObject = 0) : m_pObject(pObject)
    {
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    ~NiPointer_audio()
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
    }
    T* m_pObject;
};
typedef NiPointer_audio<NiRefObject> NiRefObjectPtr_audio;
extern NiPoint3 ZERO_011f426c;
struct SetMinMax_Class
{
    bool BSAudioManager_ComposeMessage(int aMsg, int aiID, int aiData, int apPointerData, NiRefObjectPtr_audio aspSmartPointerData, NiPoint3 aVector);
    void BSAudioManager_SetMinMax(int aiSoundID, float afMin, float afMax);
};
// @fnv 0x00adba70
// src: XBOX_RETAIL_PDB 0x00adba70
// pdb: BSAudioManager::SetMinMax | BSAudioManager.obj | retail, call graph, high
// pdb params: aiSoundID, afMin, afMax
void SetMinMax_Class::BSAudioManager_SetMinMax(int aiSoundID, float afMin, float afMax)
{
    BSAudioManager_ComposeMessage(0x23, aiSoundID, (unsigned int)(afMin * 1000.0), (unsigned int)(afMax * 1000.0), 0, ZERO_011f426c);
}
}  // namespace fnv_SetMinMax

namespace fnv_SetAttenuationCurve {
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
inline void Dead1()
{
    int a[1];
}
inline void Dead2()
{
    int a[2];
}
inline void Dead6()
{
    int a[6];
}
inline void Dead8()
{
    int a[8];
}
extern __declspec(thread) int g_tlsMemContext;

extern NiPoint3 NiPoint3_ZERO;

struct BSSoundMessage_View
{
    int type;
    int id;
    int data0;
    int data1;
    NP node;
    union
    {
        float position[3];
        unsigned short values[5];
    };
    __forceinline BSSoundMessage_View(int soundId, NP src, NiPoint3 zero) : node((::RefObject*)0)
    {
        type = 0x24;
        id = soundId;
        data0 = 0;
        data1 = 0;
        reinterpret_cast<NiPointer<NiAVObject>&>(node) = reinterpret_cast<const NiPointer<NiAVObject>&>(src);
        position[0] = zero.x;
        position[1] = zero.y;
        position[2] = zero.z;
    }
    ~BSSoundMessage_View();
    BSSoundMessage_View& CopyFrom(const BSSoundMessage_View& rhs);
    __forceinline void SetValue(int index, unsigned short value)
    {
        values[index] = value;
    }
};

__forceinline const BSSoundMessage_View& Pass(const BSSoundMessage_View& m)
{
    return m;
}
__forceinline int GetCtx()
{
    return g_tlsMemContext;
}
__forceinline void SetCtx(int value)
{
    g_tlsMemContext = value;
}

struct Queue12
{
    int unk00, unk04, unk08;
    void AddItem(const void*);
};

__forceinline bool IsThreaded()
{
    BSAudio* audio = (BSAudio*)audioInstance_011f6d98;
    return audio->bInitialized;
}
struct AudioOwner
{
    int unk00;
    int queueIndex;
    int unk08;
    Queue12 queue0, queue1, queue2, queue3, queue4, queue5, queue6, queue7, queue8, queue9, queue10, queue11, queue12;
    int unkA8;
    CritSecA critical;
    BSSoundMessage_View* AudioMessageStack_Pop();
    void BSAudioManager_SetAttenuationCurve(int aiSoundID, unsigned short aiPt1, unsigned short aiPt2, unsigned short aiPt3, unsigned short aiPt4, unsigned short aiPt5);
};

// @fnv 0x00adbb30
// src: XBOX_RETAIL_PDB 0x00adbb30
// pdb: BSAudioManager::SetAttenuationCurve | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: aiSoundID, aiPt1, aiPt2, aiPt3, aiPt4, aiPt5
// pdb locals: pcurve, tempMemContext, pmsg
void AudioOwner::BSAudioManager_SetAttenuationCurve(int aiSoundID, unsigned short aiPt1, unsigned short aiPt2, unsigned short aiPt3, unsigned short aiPt4,
                              unsigned short aiPt5)
{
    unsigned short contour[5];
    contour[0] = aiPt1 <= 100 ? aiPt1 : 100;
    contour[1] = aiPt2 <= 100 ? aiPt2 : 100;
    contour[2] = aiPt3 <= 100 ? aiPt3 : 100;
    contour[3] = aiPt4 <= 100 ? aiPt4 : 100;
    contour[4] = aiPt5 <= 100 ? aiPt5 : 100;
    if (IsThreaded())
    {
        AutoMemContext context(11);
        EnterCriticalSection(&critical);
        BSSoundMessage_View* message = AudioMessageStack_Pop();
        message->CopyFrom(static_cast<const BSSoundMessage_View&>(BSSoundMessage_View(aiSoundID, (::RefObject*)0, NiPoint3_ZERO)));
        Dead6();
        message->SetValue(0, contour[0]);
        message->SetValue(1, contour[1]);
        message->SetValue(2, contour[2]);
        message->SetValue(3, contour[3]);
        message->SetValue(4, contour[4]);
        (&queue0)[queueIndex].AddItem(&message);
        LeaveCriticalSection(&critical);
        Dead2();
    }
}
}  // namespace fnv_SetAttenuationCurve

namespace fnv_SetReverbAttenuation {
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);


template <class T> struct NiPointer_audio
{
    NiPointer_audio(T* pObject = 0) : m_pObject(pObject)
    {
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    ~NiPointer_audio()
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
    }
    T* m_pObject;
};
typedef NiPointer_audio<NiRefObject> NiRefObjectPtr_audio;
extern NiPoint3 ZERO_011f426c;
struct SetReverbAttenuation_Class
{
    bool BSAudioManager_ComposeMessage(int aMsg, int aiID, int aiData, int apPointerData, NiRefObjectPtr_audio aspSmartPointerData, NiPoint3 aVector);
    void BSAudioManager_SetReverbAttenuation(int aiSoundID, unsigned short aiReverbAtt);
};
// @fnv 0x00adbec0
// src: XBOX_RETAIL_PDB 0x00adbec0
// pdb: BSAudioManager::SetReverbAttenuation | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: aiSoundID, aiReverbAtt
void SetReverbAttenuation_Class::BSAudioManager_SetReverbAttenuation(int aiSoundID, unsigned short aiReverbAtt)
{
    BSAudioManager_ComposeMessage(0x22, aiSoundID, aiReverbAtt, 0, 0, ZERO_011f426c);
}
}  // namespace fnv_SetReverbAttenuation

namespace fnv_Release {
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);


template <class T> struct NiPointer_audio
{
    NiPointer_audio(T* pObject = 0) : m_pObject(pObject)
    {
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    ~NiPointer_audio()
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
    }
    T* m_pObject;
};
typedef NiPointer_audio<NiRefObject> NiRefObjectPtr_audio;
extern NiPoint3 ZERO_011f426c;
struct Release_Class
{
    bool BSAudioManager_ComposeMessage(int aMsg, int aiID, int aiData, int apPointerData, NiRefObjectPtr_audio aspSmartPointerData, NiPoint3 aVector);
    bool BSAudioManager_Release(int aiSoundID);
};
// @fnv 0x00adbf50
// src: XBOX_RETAIL_PDB 0x00adbf50
// pdb: BSAudioManager::Release | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: aiSoundID
bool Release_Class::BSAudioManager_Release(int aiSoundID)
{
    BSAudioManager_ComposeMessage(0x26, aiSoundID, 0, 0, 0, ZERO_011f426c);
    return true;
}
}  // namespace fnv_Release

namespace fnv_SetCompletionCallback {
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);

extern NiPoint3 ZERO_011f426c;


struct SetCompletionCallback_Class
{
    bool BSAudioManager_ComposeMessage(int aMsg, int aiID, int aiData, int apPointerData, NiPointer<NiRefObject> aspSmartPointerData,
                      NiPoint3 aVector);
    bool BSAudioManager_SetCompletionCallback(int aiSoundID, int apfnCallback, int apSoundContext);
};
// @fnv 0x00adbfd0
// src: XBOX_RETAIL_PDB 0x00adbfd0
// pdb: BSAudioManager::SetCompletionCallback | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: aiSoundID, apfnCallback, apSoundContext
bool SetCompletionCallback_Class::BSAudioManager_SetCompletionCallback(int aiSoundID, int apfnCallback, int apSoundContext)
{
    BSAudioManager_ComposeMessage(0x3a, aiSoundID, apSoundContext, apfnCallback, 0, ZERO_011f426c);
    return true;
}
}  // namespace fnv_SetCompletionCallback

namespace fnv_SetPlayCallback {
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);


template <class T> struct NiPointer_audio
{
    NiPointer_audio(T* pObject = 0) : m_pObject(pObject)
    {
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    ~NiPointer_audio()
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
    }
    T* m_pObject;
};
typedef NiPointer_audio<NiRefObject> NiRefObjectPtr_audio;
extern NiPoint3 ZERO_011f426c;
struct SetPlayCallback_Class
{
    bool BSAudioManager_ComposeMessage(int aMsg, int aiID, int aiData, int apPointerData, NiRefObjectPtr_audio aspSmartPointerData, NiPoint3 aVector);
    bool BSAudioManager_SetPlayCallback(int aiSoundID, int apfnCallback, int apSoundContext);
};
// @fnv 0x00adc050
// src: XBOX_RETAIL_PDB 0x00adc050
// pdb: BSAudioManager::SetPlayCallback | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: aiSoundID, apfnCallback, apSoundContext
bool SetPlayCallback_Class::BSAudioManager_SetPlayCallback(int aiSoundID, int apfnCallback, int apSoundContext)
{
    BSAudioManager_ComposeMessage(0x3b, aiSoundID, apSoundContext, apfnCallback, 0, ZERO_011f426c);
    return true;
}
}  // namespace fnv_SetPlayCallback

namespace fnv_SetVolume {
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);


template <class T> struct NiPointer_audio
{
    NiPointer_audio(T* pObject = 0) : m_pObject(pObject)
    {
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    ~NiPointer_audio()
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
    }
    T* m_pObject;
};
typedef NiPointer_audio<NiRefObject> NiRefObjectPtr_audio;
extern NiPoint3 ZERO_011f426c;
struct SetVolume_Class
{
    bool BSAudioManager_ComposeMessage(int aMsg, int aiID, int aiData, int apPointerData, NiRefObjectPtr_audio aspSmartPointerData, NiPoint3 aVector);
    bool BSAudioManager_SetVolume(int aiSoundID, float afNewVolume);
};
// @fnv 0x00adc0d0
// src: XBOX_RETAIL_PDB 0x00adc0d0
// pdb: BSAudioManager::SetVolume | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: aiSoundID, afNewVolume
bool SetVolume_Class::BSAudioManager_SetVolume(int aiSoundID, float afNewVolume)
{
    BSAudioManager_ComposeMessage(0x10, aiSoundID, (int)(afNewVolume * 1000.0), 0, 0, ZERO_011f426c);
    return true;
}
}  // namespace fnv_SetVolume

namespace fnv_VolumeChanged {
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);


template <class T> struct NiPointer_audio
{
    NiPointer_audio(T* pObject = 0) : m_pObject(pObject)
    {
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    ~NiPointer_audio()
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
    }
    T* m_pObject;
};
typedef NiPointer_audio<NiRefObject> NiRefObjectPtr_audio;
extern NiPoint3 ZERO_011f426c;
struct VolumeChanged_Class
{
    bool BSAudioManager_ComposeMessage(int aMsg, int aiID, int aiData, int apPointerData, NiRefObjectPtr_audio aspSmartPointerData, NiPoint3 aVector);
    void BSAudioManager_SetRadioVolume();
};
// @fnv 0x00adc160
// src: XBOX_RETAIL_PDB 0x00adc160
// pdb: BSAudioManager::VolumeChanged | BSAudioManager.obj | retail, call graph (shared callers), high
void VolumeChanged_Class::BSAudioManager_SetRadioVolume()
{
    BSAudioManager_ComposeMessage(0xe, 0, 0, 0, 0, ZERO_011f426c);
}
}  // namespace fnv_VolumeChanged

namespace fnv_SetObjectToFollow {
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);


template <class T> struct NiPointer_audio
{
    NiPointer_audio(T* pObject = 0) : m_pObject(pObject)
    {
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    ~NiPointer_audio()
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
    }
    T* m_pObject;
};
typedef NiPointer_audio<NiRefObject> NiRefObjectPtr_audio;
extern NiPoint3 ZERO_011f426c;
struct SetObjectToFollow_Class
{
    bool BSAudioManager_ComposeMessage(int aMsg, int aiID, int aiData, int apPointerData, NiRefObjectPtr_audio aspSmartPointerData, NiPoint3 aVector);
    void BSAudioManager_SetObjectToFollow(int aiID, NiRefObject* apObj);
};
// @fnv 0x00adc1e0
// src: XBOX_RETAIL_PDB 0x00adc1e0
// pdb: BSAudioManager::SetObjectToFollow | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: aiID, apObj
void SetObjectToFollow_Class::BSAudioManager_SetObjectToFollow(int aiID, NiRefObject* apObj)
{
    BSAudioManager_ComposeMessage(0x27, aiID, 0, 0, apObj, ZERO_011f426c);
}
}  // namespace fnv_SetObjectToFollow

namespace fnv_SetSynchStartTime {
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);


template <class T> struct NiPointer_audio
{
    NiPointer_audio(T* pObject = 0) : m_pObject(pObject)
    {
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    ~NiPointer_audio()
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
    }
    T* m_pObject;
};
typedef NiPointer_audio<NiRefObject> NiRefObjectPtr_audio;
extern NiPoint3 ZERO_011f426c;
struct SetSynchStartTime_Class
{
    bool BSAudioManager_ComposeMessage(int aMsg, int aiID, int aiData, int apPointerData, NiRefObjectPtr_audio aspSmartPointerData, NiPoint3 aVector);
    void BSAudioManager_SetSynchStartTime(int aiSoundID, int aiStartTime);
};
// @fnv 0x00adc360
// src: XBOX_RETAIL_PDB 0x00adc360
// pdb: BSAudioManager::SetSynchStartTime | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: aiSoundID, aiStartTime
void SetSynchStartTime_Class::BSAudioManager_SetSynchStartTime(int aiSoundID, int aiStartTime)
{
    BSAudioManager_ComposeMessage(0x3c, aiSoundID, aiStartTime, aiStartTime, 0, ZERO_011f426c);
}
}  // namespace fnv_SetSynchStartTime

namespace fnv_ClearSynchStartTime {
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);


template <class T> struct NiPointer_audio
{
    NiPointer_audio(T* pObject = 0) : m_pObject(pObject)
    {
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    ~NiPointer_audio()
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
    }
    T* m_pObject;
};
typedef NiPointer_audio<NiRefObject> NiRefObjectPtr_audio;
extern NiPoint3 ZERO_011f426c;
struct ClearSynchStartTime_Class
{
    bool BSAudioManager_ComposeMessage(int aMsg, int aiID, int aiData, int apPointerData, NiRefObjectPtr_audio aspSmartPointerData, NiPoint3 aVector);
    void BSAudioManager_ClearSynchStartTime(int aiSoundID);
};
// @fnv 0x00adc3e0
// src: XBOX_DEBUG_PDB 0x00adc3e0
// pdb: BSAudioManager::ClearSynchStartTime | BSAudioManager.obj | debug, upstream name already matches, high
// pdb params: aiSoundID
void ClearSynchStartTime_Class::BSAudioManager_ClearSynchStartTime(int aiSoundID)
{
    BSAudioManager_ComposeMessage(0x3d, aiSoundID, 0, 0, 0, ZERO_011f426c);
}
}  // namespace fnv_ClearSynchStartTime

namespace fnv_SetPriority {
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);


template <class T> struct NiPointer_audio
{
    NiPointer_audio(T* pObject = 0) : m_pObject(pObject)
    {
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    ~NiPointer_audio()
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
    }
    T* m_pObject;
};
typedef NiPointer_audio<NiRefObject> NiRefObjectPtr_audio;
extern NiPoint3 ZERO_011f426c;
struct SetPriority_Class
{
    bool BSAudioManager_ComposeMessage(int aMsg, int aiID, int aiData, int apPointerData, NiRefObjectPtr_audio aspSmartPointerData, NiPoint3 aVector);
    void BSAudioManager_SetPriority(int aiSoundID, int aiPriority);
};
// @fnv 0x00adc460
// src: XBOX_RETAIL_PDB 0x00adc460
// pdb: BSAudioManager::SetPriority | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: aiSoundID, aiPriority
void SetPriority_Class::BSAudioManager_SetPriority(int aiSoundID, int aiPriority)
{
    BSAudioManager_ComposeMessage(0x41, aiSoundID, aiPriority, 0, 0, ZERO_011f426c);
}
}  // namespace fnv_SetPriority

namespace fnv_SetTimeConstraints {
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long* plAddend);


extern NiPoint3 ZERO_011f426c;  // NiPoint3::ZERO


struct BSAudioManager_Handler
{
    bool BSAudioManager_ComposeMessage(int aMsg, int aiID, int aiData, int apPointerData, NiPointer<NiRefObject> aspSmartPointerData,
                      NiPoint3 aVector);
    void BSAudioManager_SetTimeConstraints(int aiSoundID, bool aiStart, bool aiStop);
};

// @fnv 0x00adc4e0
// src: XBOX_RETAIL_PDB 0x00adc4e0
// pdb: BSAudioManager::SetTimeConstraints | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: aiSoundID, aiStart, aiStop
void BSAudioManager_Handler::BSAudioManager_SetTimeConstraints(int aiSoundID, bool aiStart, bool aiStop)
{
    BSAudioManager_ComposeMessage(0x3e, aiSoundID, aiStart, aiStop, 0, ZERO_011f426c);
}
}  // namespace fnv_SetTimeConstraints

namespace fnv_FadeIn {
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);


template <class T> struct NiPointer_audio
{
    NiPointer_audio(T* pObject = 0) : m_pObject(pObject)
    {
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    ~NiPointer_audio()
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
    }
    T* m_pObject;
};
typedef NiPointer_audio<NiRefObject> NiRefObjectPtr_audio;
extern NiPoint3 ZERO_011f426c;
struct FadeIn_Class
{
    bool BSAudioManager_ComposeMessage(int aMsg, int aiID, int aiData, int apPointerData, NiRefObjectPtr_audio aspSmartPointerData, NiPoint3 aVector);
    void BSAudioManager_FadeIn(int aiID, int aiMilliseconds, int aiFollowUpAction);
};
// @fnv 0x00adc5f0
// src: XBOX_DEBUG_PDB 0x00adc5f0
// pdb: BSAudioManager::FadeIn | BSAudioManager.obj | debug, upstream name already matches, high
// pdb params: aiID, aiMilliseconds, aiFollowUpAction
void FadeIn_Class::BSAudioManager_FadeIn(int aiID, int aiMilliseconds, int aiFollowUpAction)
{
    BSAudioManager_ComposeMessage(0xb, aiID, 0, aiMilliseconds, 0, ZERO_011f426c);
}
}  // namespace fnv_FadeIn

namespace fnv_MuteAllOfType {
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);


template <class T> struct NiPointer_audio
{
    NiPointer_audio(T* pObject = 0) : m_pObject(pObject)
    {
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    ~NiPointer_audio()
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
    }
    T* m_pObject;
};
typedef NiPointer_audio<NiRefObject> NiRefObjectPtr_audio;
extern NiPoint3 ZERO_011f426c;
struct MuteAllOfType_Class
{
    bool BSAudioManager_ComposeMessage(int aMsg, int aiID, int aiData, int apPointerData, NiRefObjectPtr_audio aspSmartPointerData, NiPoint3 aVector);
    void BSAudioManager_MuteAllOfType(int aiTargetType, int aiFadeTimeMS, int aiMillibels);
};
// @fnv 0x00adca20
// src: XBOX_RETAIL_PDB 0x00adca20
// pdb: BSAudioManager::MuteAllOfType | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: aiTargetType, aiFadeTimeMS, aiMillibels
void MuteAllOfType_Class::BSAudioManager_MuteAllOfType(int aiTargetType, int aiFadeTimeMS, int aiMillibels)
{
    BSAudioManager_ComposeMessage(0x18, aiMillibels, aiTargetType, aiFadeTimeMS, 0, ZERO_011f426c);
}
}  // namespace fnv_MuteAllOfType

namespace fnv_UnMuteAllOfType {
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);


template <class T> struct NiPointer_audio
{
    NiPointer_audio(T* pObject = 0) : m_pObject(pObject)
    {
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    ~NiPointer_audio()
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
    }
    T* m_pObject;
};
typedef NiPointer_audio<NiRefObject> NiRefObjectPtr_audio;
extern NiPoint3 ZERO_011f426c;
struct UnMuteAllOfType_Class
{
    bool BSAudioManager_ComposeMessage(int aMsg, int aiID, int aiData, int apPointerData, NiRefObjectPtr_audio aspSmartPointerData, NiPoint3 aVector);
    void BSAudioManager_UnMuteAllOfType(int aiTargetType, int aiFadeTimeMS);
};
// @fnv 0x00adcaa0
// src: XBOX_RETAIL_PDB 0x00adcaa0
// pdb: BSAudioManager::UnMuteAllOfType | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: aiTargetType, aiFadeTimeMS
void UnMuteAllOfType_Class::BSAudioManager_UnMuteAllOfType(int aiTargetType, int aiFadeTimeMS)
{
    BSAudioManager_ComposeMessage(0x19, 0, aiTargetType, aiFadeTimeMS, 0, ZERO_011f426c);
}
}  // namespace fnv_UnMuteAllOfType

namespace fnv_KillAllOfType {
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);


template <class T> struct NiPointer_audio
{
    NiPointer_audio(T* pObject = 0) : m_pObject(pObject)
    {
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    ~NiPointer_audio()
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
    }
    T* m_pObject;
};
typedef NiPointer_audio<NiRefObject> NiRefObjectPtr_audio;
extern NiPoint3 ZERO_011f426c;
struct KillAllOfType_Class
{
    bool BSAudioManager_ComposeMessage(int aMsg, int aiID, int aiData, int apPointerData, NiRefObjectPtr_audio aspSmartPointerData, NiPoint3 aVector);
    void BSAudioManager_KillAllOfType(int aiTargetType, int aiFadeTimeMS);
};
// @fnv 0x00adcd00
// src: XBOX_RETAIL_PDB 0x00adcd00
// pdb: BSAudioManager::KillAllOfType | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: aiTargetType, aiFadeTimeMS
void KillAllOfType_Class::BSAudioManager_KillAllOfType(int aiTargetType, int aiFadeTimeMS)
{
    BSAudioManager_ComposeMessage(0x2a, 0, aiTargetType, aiFadeTimeMS, 0, ZERO_011f426c);
}
}  // namespace fnv_KillAllOfType

#include <math.h>
namespace fnv_ProcessSoundUpdates {
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern "C" double __cdecl fabs(double);

struct SoundPtr
{
    NiRefObject* ptr;
    __forceinline SoundPtr(NiRefObject* value = 0) : ptr(value)
    {
        if (ptr)
            ptr->IncRefCount();
    }
    __forceinline ~SoundPtr()
    {
        if (ptr)
            ptr->DecRef();
    }
    SoundPtr& Assign(const SoundPtr&);
    SoundPtr& Reset_Class_0066b0d0(NiRefObject* value)
    {
        if (ptr != value)
        {
            if (ptr)
                ptr->DecRef();
            ptr = value;
            if (ptr)
                ptr->IncRefCount();
        }
        return *this;
    }
};
struct Message
{
    unsigned int type;
    unsigned int Type()
    {
        return type;
    }
};
struct MsgNode
{
    MsgNode* next;
    MsgNode* prev;
    Message* value;
};
struct AudioPoolLock
{
    void Lock(const char*);
    void Unlock();
};
extern AudioPoolLock poolLock;
extern MsgNode* poolFree;
void ReplenishPool();
struct NodePoolView
{
    unsigned int count;
    ~NodePoolView()
    {}
    MsgNode* AddHead()
    {
        poolLock.Lock(0);
        if (!poolFree)
            ReplenishPool();
        MsgNode* item = poolFree;
        MsgNode* next = item->next;
        poolFree = next;
        item->value = 0;
        item->next = 0;
        item->prev = 0;
        poolLock.Unlock();
        return item;
    }
    void Deallocate(MsgNode*);
};
struct AudioListBase
{
    MsgNode* head;
    MsgNode* tail;
    NodePoolView pool;
    ~AudioListBase()
    {
        NiTPointerList_BSSoundMessage_Destruct();
    }
    void NiTPointerList_BSSoundMessage_Destruct()
    {
        MsgNode* item = head;
        while (item)
        {
            MsgNode* old = item;
            item = item->next;
            old->value = 0;
            pool.Deallocate(old);
        }
        pool.count = 0;
        head = 0;
        tail = 0;
    }
};
struct FontManager_TextDoc : AudioListBase
{
    FontManager_TextDoc();
    ~FontManager_TextDoc()
    {}
    Message* RemoveHead()
    {
        MsgNode* item = head;
        head = head->next;
        if (head)
            head->prev = 0;
        else
            tail = 0;
        Message* value = item->value;
        item->value = 0;
        pool.Deallocate(item);
        --pool.count;
        return value;
    }
    void NewItem_00a11db0(MsgNode* item)
    {
        item->next = 0;
        item->prev = tail;
        if (tail)
            tail->next = item;
        else
            head = item;
        tail = item;
        ++pool.count;
    }
    Message*& GetNext(MsgNode*& item)
    {
        Message*& value = item->value;
        item = item->next;
        return value;
    }
    MsgNode* NewNode()
    {
        return pool.AddHead();
    }
    __forceinline bool Empty()
    {
        return pool.count == 0;
    }
    __forceinline void Push(Message* const& message)
    {
        MsgNode* node = pool.AddHead();
        node->value = message;
        NewItem_00a11db0(node);
    }
};
struct GameSound
{
    virtual ~GameSound();
    virtual bool Playing();
    virtual void v08();
    virtual bool Paused();
    virtual void v10();
    virtual void Pause(bool);
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void Prepare();
    virtual void v2c();
    virtual void Resume(bool);
    virtual void v34();
    virtual void Stop();
    virtual void v3c();
    virtual void v40();
    virtual void Update(int);
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void SetVolume(float);
    virtual float GetVolume();
    unsigned int id, flags, unk0c, state;
    unsigned int unk014;
    unsigned int unk018;
    unsigned int unk01c;
    unsigned int unk020;
    unsigned int unk024;
    unsigned int unk028;
    unsigned int unk02c;
    unsigned int unk030;
    unsigned int unk034;
    unsigned int unk038;
    unsigned int unk03c;
    unsigned int unk040;
    unsigned int unk044;
    unsigned int unk048;
    unsigned int unk04c;
    unsigned int unk050;
    unsigned int unk054;
    unsigned int unk058;
    unsigned int unk05c;
    unsigned int unk060;

    unsigned int unk064;
    unsigned int unk068;
    unsigned int unk06c;
    unsigned int unk070;
    unsigned int unk074;
    unsigned int unk078;
    unsigned int unk07c;
    unsigned int unk080;
    unsigned int unk084;
    unsigned int unk088;
    unsigned int unk08c;
    unsigned int unk090;

    unsigned int unk094;
    unsigned int unk098;
    unsigned int unk09c;
    unsigned int unk0a0;
    unsigned int unk0a4;
    unsigned int unk0a8;
    unsigned int unk0ac;
    unsigned int unk0b0;
    unsigned int unk0b4;
    unsigned int unk0b8;
    unsigned int unk0bc;
    unsigned int unk0c0;
    unsigned int unk0c4;
    unsigned int unk0c8;
    unsigned int unk0cc;
    unsigned int unk0d0;
    unsigned int unk0d4;
    unsigned int unk0d8;
    unsigned int unk0dc;
    unsigned int unk0e0;
    unsigned int unk0e4;
    unsigned int unk0e8;
    unsigned int unk0ec;
    unsigned int unk0f0;
    unsigned int unk0f4;
    unsigned int unk0f8;
    unsigned int unk0fc;
    unsigned int unk100;
    unsigned int unk104;
    unsigned int unk108;
    unsigned int unk10c;
    unsigned int unk110;
    unsigned int unk114;
    unsigned int unk118;
    unsigned int unk11c;
    unsigned int unk120;
    unsigned int unk124;
    unsigned int unk128;
    unsigned int unk12c;
    unsigned int unk130;
    unsigned int unk134;
    unsigned int unk138;
    float duration;
    unsigned int unk140;
    unsigned int unk144;
    unsigned int unk148;
    unsigned int unk14c;
    float position;
    unsigned int unk154;
    unsigned int unk158;
    unsigned int unk15c;
    unsigned int delay;
    void(__cdecl* callback)(unsigned int, bool);
    unsigned int unk168, callbackArg;
    unsigned int unk170;
    unsigned int unk174;
    unsigned int unk178;
    unsigned int unk17c;
    unsigned int unk180;
    unsigned int unk184;
    unsigned int unk188;
    FontManager_TextDoc messages;
    __forceinline bool Has(unsigned int mask)
    {
        return (state & mask) != 0;
    }
    __forceinline bool Flag(unsigned int mask)
    {
        return (flags & mask) != 0;
    }
    __forceinline void Mark(unsigned int mask, bool enabled)
    {
        state = enabled ? state | mask : state & ~mask;
    }
    __forceinline bool HasMessages()
    {
        return !messages.Empty();
    }
    bool CanPlayNow(unsigned int, float);
    bool Looping()
    {
        return (flags & 0x10) || (flags & 0x4000000) || (flags & 0x2000000);
    }
    bool HasSoundFlagTwo();
    bool CanStartPlayback();
    unsigned int ID()
    {
        return id;
    }
    unsigned int Delay()
    {
        return delay;
    }
    unsigned int Flags()
    {
        return flags;
    }
    float Position()
    {
        return position;
    }
    float Duration()
    {
        return duration;
    }
    void SetDelay(unsigned int value)
    {
        delay = value;
    }
    void SetRange(bool enabled)
    {
        state = enabled ? state | 0x10000 : state & ~0x10000;
    }
    void SetStopped(bool enabled)
    {
        state = enabled ? state | 0x10 : state & ~0x10;
    }
    void(__cdecl* Callback())(unsigned int, bool)
    {
        return callback;
    }
    unsigned int CallbackArg()
    {
        return callbackArg;
    }
};
struct SoundEntry
{
    SoundEntry* next;
    unsigned int key;
    SoundPtr value;
};
struct SoundMap
{
    virtual void v00();
    virtual unsigned int Hash(unsigned int);
    virtual bool Equal(unsigned int, unsigned int);
    virtual void v0c();
    virtual void Clear(SoundEntry*);
    virtual void v14();
    virtual void Free(SoundEntry*);
    unsigned int capacity;
    SoundEntry** entries;
    unsigned int count;
    SoundEntry* First()
    {
        for (unsigned int index = 0; index < capacity; index++)
            if (entries[index])
                return entries[index];
        return 0;
    }
    void NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_XMLStorage_GetNext(SoundEntry** position, unsigned int* key, GameSound** sound)
    {
        SoundEntry* item = *position;
        *key = item->key;
        *sound = (GameSound*)item->value.ptr;
        if (item->next)
            *position = item->next;
        else
        {
            unsigned int index = Hash(item->key);
            ++index;
            for (; index < capacity; ++index)
            {
                item = entries[index];
                if (item)
                {
                    *position = item;
                    return;
                }
            }
            *position = 0;
        }
    }
    bool RemoveAt(unsigned int key)
    {
        unsigned int hash = Hash(key);
        SoundEntry* first = entries[hash];
        if (first)
        {
            if (Equal(key, first->key))
            {
                entries[hash] = first->next;
                Clear(first);
                Free(first);
                --count;
                return true;
            }
            SoundEntry* previous = first;
            SoundEntry* current = first->next;
            while (current && !Equal(key, current->key))
            {
                previous = current;
                current = current->next;
            }
            if (current)
            {
                previous->next = current->next;
                Clear(current);
                Free(current);
                --count;
                return true;
            }
        }
        return false;
    }
    bool LookupValue(unsigned int key, SoundPtr* result)
    {
        unsigned int hash = Hash(key);
        SoundEntry* item = entries[hash];
        while (item)
        {
            if (Equal(key, item->key))
            {
                result->Assign(item->value);
                return true;
            }
            item = item->next;
        }
        return false;
    }
};
struct AudioDevice
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void Update();
};
inline AudioDevice* GetAudioDevice(BSAudio* audio)
{
    return (AudioDevice*)audio->pListener;
}
extern BSAudio* audioInstance;
inline BSAudio* Instance()
{
    return audioInstance;
}
extern float g_fGlobalTimeMultiplier;

extern unsigned int ZERO_011f426c, g_fZeroVectorY, g_fZeroVectorZ;
void __cdecl NiObjectGarbage_Add(NiRefObject*);
inline void SafeDelete(GameSound* value)
{
    delete value;
}
struct AudioUpdate
{
    unsigned int unk000;
    unsigned int unk004;
    unsigned int unk008;
    unsigned int unk00c;
    unsigned int unk010;
    unsigned int unk014;
    unsigned int unk018;
    unsigned int unk01c;
    unsigned int unk020;
    unsigned int unk024;
    unsigned int unk028;
    unsigned int unk02c;
    unsigned int unk030;
    unsigned int unk034;
    unsigned int unk038;
    unsigned int unk03c;
    unsigned int unk040;
    unsigned int unk044;
    unsigned int unk048;
    unsigned int unk04c;
    unsigned int unk050;
    SoundMap sounds;

    unsigned int unk064;
    unsigned int unk068;
    unsigned int unk06c;
    unsigned int unk070;
    unsigned int unk074;
    unsigned int unk078;
    unsigned int unk07c;
    unsigned int unk080;
    SoundMap nodes;

    unsigned int unk094;
    unsigned int unk098;
    unsigned int unk09c;
    unsigned int unk0a0;
    unsigned int unk0a4;
    float range;
    unsigned int unk0ac;
    unsigned int unk0b0;
    unsigned int unk0b4;
    unsigned int unk0b8;
    unsigned int unk0bc;
    unsigned int unk0c0;
    unsigned int unk0c4;
    unsigned int unk0c8;
    unsigned int unk0cc;
    unsigned int unk0d0;
    unsigned int unk0d4;
    unsigned int unk0d8;
    unsigned int unk0dc;
    unsigned int unk0e0;
    unsigned int unk0e4;
    unsigned int unk0e8;
    unsigned int unk0ec;
    unsigned int unk0f0;
    unsigned int unk0f4;
    unsigned int unk0f8;
    unsigned int unk0fc;
    unsigned int unk100;
    unsigned int unk104;
    unsigned int unk108;
    unsigned int unk10c;
    unsigned int unk110;
    unsigned int unk114;
    unsigned int unk118;
    unsigned int unk11c;
    unsigned int unk120;
    unsigned int unk124;
    unsigned int unk128;
    unsigned int unk12c;
    unsigned int lastTick;
    unsigned char unk134, dirty, unk136, unk137;
    unsigned int unk138;
    unsigned int unk13c;
    unsigned int unk140;
    unsigned int unk144;
    unsigned int unk148;
    unsigned int unk14c;
    unsigned int unk150;
    unsigned int unk154;
    unsigned int unk158;
    unsigned int unk15c;
    unsigned int unk160;
    unsigned int unk164;
    unsigned int unk168;
    unsigned int unk16c;
    unsigned int unk170;
    unsigned int unk174;
    unsigned int unk178;
    unsigned int unk17c;
    unsigned int unk180;
    bool forceVolume;
    void AddToCache(GameSound*);
    bool ProcessMessage_00adf080(Message*);
    void BSAudioManager_FreeQueueMessage(Message*);
    void BSAudioManager_SetVoiceState(unsigned int, GameSound*);
    void BSAudioManager_UpdateMovingSounds();
    void BSAudioManager_ProcessSoundUpdates();
};
// @fnv 0x00adddd0
// src: XBOX_RETAIL_PDB 0x00adddd0
// pdb: BSAudioManager::ProcessSoundUpdates | BSAudioManager.obj | retail, upstream name already matches, high
// pdb locals: bprocessResult, iLastUpdateTime, ikey, plookup, ftimeScale, ffrequencyDelta, spobj, mapIt, fcurrentFrequency, newDistance, bslowing, bbattleSound, ptmpMessage, pmsgQueue, tmpQueue, it, inewDelay, pcompCallback, psound
void AudioUpdate::BSAudioManager_ProcessSoundUpdates()
{
    NiPoint3 origin41;
    GameSound* sound1;
    SoundEntry* entry24;
    unsigned int cursor5;
    unsigned int previousVal4 = lastTick;
    float difference5 = 0.0f;
    float volume2 = 1.0f;
    if (!GetAudioDevice(Instance()))
        return;
    lastTick = GetTickCount() - previousVal4;
    float target2 = g_fGlobalTimeMultiplier;
    if (target2 < 0.25)
        target2 = 0.25f;
    if (forceVolume)
        target2 = 1.0f;
    SoundPtr node2A = 0;
    {
        bool result = true;
        sound1 = 0;
        *(unsigned int*)&origin41.x = ZERO_011f426c;
        *(unsigned int*)&origin41.y = g_fZeroVectorY;
        *(unsigned int*)&origin41.z = g_fZeroVectorZ;
        cursor5 = 0;
        entry24 = sounds.First();
        while (entry24)
        {
            sounds.NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_XMLStorage_GetNext(&entry24, &cursor5, &sound1);
            if (sound1->Has(1) && !sound1->Has(0x800) && sound1->Has(0x100))
            {
                sound1->Prepare();
                AddToCache(sound1);
                if (sound1->Has(0x800) && sound1->Has(0x100) && sound1->HasMessages())
                {
                    Message* message10 = 0;
                    FontManager_TextDoc* source9 = &sound1->messages;
                    FontManager_TextDoc temporary;
                    MsgNode* item9 = 0;
                    while (!source9->Empty())
                    {
                        temporary.Push(source9->RemoveHead());
                    }
                    item9 = temporary.head;
                    while (item9)
                    {
                        message10 = temporary.GetNext(item9);
                        if (message10)
                        {
                            if (message10->Type() == 30)
                                ProcessMessage_00adf080(message10);
                        }
                    }
                    while (!temporary.Empty())
                    {
                        message10 = temporary.RemoveHead();
                        result = ProcessMessage_00adf080(message10);
                        BSAudioManager_FreeQueueMessage(message10);
                        message10 = 0;
                    }
                }
            }
            if (sound1->Has(1) && sound1->Has(0x800) && sound1->Has(0x100))
            {
                if (!sound1->Has(0x10000) && !sound1->CanPlayNow(0, range))
                {
                    sound1->SetRange(true);
                }
                else if (sound1->Has(0x10000) && sound1->CanPlayNow(0, range))
                {
                    sound1->SetRange(false);
                }
                sound1->Update(0);
            }
            if (sound1->Has(0x2000) && !sound1->Playing())
            {
                if ((sound1->Flags() & 0x100) && !sound1->Paused() && sound1->Has(0x800))
                {
                    sound1->SetStopped(true);
                }
            }
            if (sound1->Has(0x10) && !sound1->Has(0x200) && !sound1->Has(0x1000))
            {
                if (sound1->Delay() > 0)
                {
                    unsigned int remaining = sound1->Delay() > lastTick ? sound1->Delay() - lastTick : 0;
                    sound1->SetDelay(remaining);
                }
            }
            if (sound1->Has(0x10) && !sound1->Has(0x200) && !sound1->Has(0x1000) && sound1->Delay() == 0)
            {
                sound1->Update(0);
                void(__cdecl * callback)(unsigned int, bool) = sound1->Callback();
                if (callback)
                {
                    callback(sound1->CallbackArg(), sound1->Has(0x100));
                }
                sounds.RemoveAt(sound1->ID());
                nodes.LookupValue(sound1->ID(), &node2A);
                nodes.RemoveAt(sound1->ID());
                if (node2A.ptr)
                {
                    NiObjectGarbage_Add(node2A.ptr);
                    node2A.Reset_Class_0066b0d0(0);
                }
                if (sound1->HasMessages())
                {
                    Message* message10 = 0;
                    FontManager_TextDoc* source9 = &sound1->messages;
                    while (source9 && !source9->Empty())
                    {
                        message10 = source9->RemoveHead();
                        BSAudioManager_FreeQueueMessage(message10);
                        message10 = 0;
                    }
                }
                BSAudioManager_SetVoiceState(sound1->ID(), 0);
                GameSound* doomed = sound1;
                delete doomed;
                sound1 = 0;
                continue;
            }
            else if (sound1->Has(0x800))
                BSAudioManager_SetVoiceState(sound1->ID(), sound1);
            if ((sound1->HasSoundFlagTwo() || sound1->CanStartPlayback()) && !sound1->Flag(0x100) && !sound1->Has(0x20000) &&
                sound1->Playing() && sound1->Looping() && !sound1->Flag(0x2000000) &&
                sound1->Position() > sound1->Duration() * 1.05)
            {
                sound1->Stop();
                sound1->Pause(true);
            }
            else if (sound1->Has(0x20000) && !sound1->Paused() && sound1->Position() < sound1->Duration())
            {
                sound1->Pause(false);
                sound1->Resume(true);
            }
            volume2 = sound1->GetVolume();
            difference5 = target2 - volume2;
            bool fixed9 = sound1->Flag(0x80);
            bool increase = difference5 < 0.0;
            if ((float)fabs(difference5) > 0.01f && (!fixed9 || increase) && sound1->Has(0x800))
            {
                if (!(sound1->Flags() & 0x400000))
                {
                    if (!(sound1->Flags() & 0x100000))
                    {
                        if (!(sound1->Flags() & 0x800))
                        {
                            if (!(sound1->Flags() & 0x20))
                            {
                                if (!(sound1->Flags() & 0x200000))
                                    sound1->SetVolume(target2);
                            }
                        }
                    }
                }
            }
        }
    }
    dirty = false;
    BSAudioManager_UpdateMovingSounds();
    GetAudioDevice(Instance())->Update();
    lastTick = GetTickCount();
}
}  // namespace fnv_ProcessSoundUpdates

namespace fnv_GetSoundHandleByFilename {
// reconstruction of 0x00ae5a50
extern "C" char g_memoryManager_011f6238_2;  // MemoryManager singleton
extern "C" Setting fAudioDebugDelay;  // Setting object
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern "C" void __cdecl Warning_v(const char*, ...);

inline float& GetSoundHandleByFilename_00ae5a50_5()
{
    return &fAudioDebugDelay ? fAudioDebugDelay.uValue.f : (*(float*)&g_bAD6F40DefaultEnabled = 0.0f, *(float*)&g_bAD6F40DefaultEnabled);
}


extern "C" NiPoint3 ZERO_011f426c;

struct BSAudioManager_R
{
    int f0;
    char f4;
    int f8;
    inline BSAudioManager_R(int id) : f0(id), f4(0), f8(0)
    {}
    inline BSAudioManager_R(const BSAudioManager_R& r) : f0(r.f0), f4(r.f4), f8(r.f8)
    {}
    ~BSAudioManager_R()
    {}
};

struct MemoryManager_MemPool
{
    void* Game_DoHeapAlloc(unsigned int);
};

struct BSAudioManager_Sub18
{
    char* name;
    char nameBuf[260];
    char* source;
    char sourceBuf[260];
    float f210;
    float f214;
    NiPoint3 position;
    int f224;
    float f228;
    float f22c;
    int f230;
    int f234;
    int f238;
    inline void ConstructAudioDefinition()
    {
        nameBuf[0] = 0;
        sourceBuf[0] = 0;
        name = nameBuf;
        source = sourceBuf;
        f210 = 0.0f;
        f214 = 0.0f;
        position = ZERO_011f426c;
        f224 = 0;
        f228 = 0.0f;
        f22c = 0.0f;
        f230 = 0;
        f234 = 0;
        f238 = 0;
    }
};

struct BSAudioManager_Msg
{
    int f0;
    int unk04;
    int unk08;
    int fC;
    int f10;
    char f14;

    BSAudioManager_Sub18 sub18;
    inline void SetC(int v)
    {
        fC = v;
    }
    inline void Set10(int v)
    {
        f10 = v;
    }
    inline void Set14(char v)
    {
        f14 = v;
    }
    inline BSAudioManager_Msg(int id)
    {
        sub18.ConstructAudioDefinition();
        f0 = id;
        SetC(0);
        Set10(0);
        Set14(0);
    }
    static inline void* operator new(unsigned int n)
    {
        return ((MemoryManager_MemPool*)&g_memoryManager_011f6238_2)->Game_DoHeapAlloc(n);
    }
};

struct BSAudioManager_PtrArg
{
    NiRefObject* m_p;
    inline BSAudioManager_PtrArg(NiRefObject* p) : m_p(p)
    {
        if (m_p)
        {
            NiRefObject* ref = m_p;
            InterlockedIncrement((long*)&ref->m_uiRefCount);
        }
    }
    inline BSAudioManager_PtrArg(const BSAudioManager_PtrArg& rhs) : m_p(rhs.m_p)
    {
        if (m_p)
        {
            NiRefObject* ref = m_p;
            InterlockedIncrement((long*)&ref->m_uiRefCount);
        }
    }
    inline ~BSAudioManager_PtrArg()
    {
        if (m_p)
            InterlockedDecrement((long*)&m_p->m_uiRefCount);
    }
};

struct BSAudioManager_Sound10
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
    virtual int v11();
};

struct BSAudioManager_Sound
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06(int);
    int m_04;
    int m_08;
    unsigned int m_0c;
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
    unsigned int m_160;
    int unk164;
    int unk168;
    int unk16c;
    int unk170;
    unsigned int m_174;
    unsigned int m_178;
    inline void SetFreq(unsigned int v)
    {
        m_160 = v;
    }
    inline void SetMeta(unsigned int v)
    {
        m_0c = v;
    }
    inline int ID()
    {
        return m_04;
    }
    inline void SetPair(unsigned int a, unsigned int b)
    {
        m_174 = a;
        m_178 = b;
    }
};

// BSAudio.h declares these virtual slots as void-returning, without the creation argument.
struct BSAudioManager_AudioBig
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void* v04();
    virtual BSAudioManager_Sound* v05(char*);
    inline bool IsMT()
    {
        return bMultiThread;
    }
    inline void* Get10()
    {
        return m_10;
    }
    inline void* GetCallback()
    {
        return m_2c;
    }
    bool bMultiThread;
    int unk08;
    int unk0c;
    void* m_10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    void* m_2c;
};

inline BSAudioManager_AudioBig* GetSoundHandleByFilename_00ae5a50_6()
{
    return (BSAudioManager_AudioBig*)audioInstance_011f6d98;
}
inline bool GetSoundHandleByFilename_00ae5a50_4()
{
    BSAudioManager_AudioBig* pa = (BSAudioManager_AudioBig*)audioInstance_011f6d98;
    return pa->bMultiThread;
}
inline void* GetSoundHandleByFilename_00ae5a50_2()
{
    BSAudioManager_AudioBig* pa = (BSAudioManager_AudioBig*)audioInstance_011f6d98;
    return pa->m_10;
}
inline void* GetSoundHandleByFilename_00ae5a50_3()
{
    BSAudioManager_AudioBig* pa = (BSAudioManager_AudioBig*)audioInstance_011f6d98;
    return pa->m_2c;
}

struct BSAudioManager_AudioMapNode
{
    BSAudioManager_AudioMapNode* next;
    int key;
    BSAudioManager_Msg* value;
};
struct NiTMapBase_NiTPointerAllocator_unsigned_int_int_int_MsgStack
{
    virtual void Destroy();
    virtual unsigned int Hash(int key);
    virtual bool Equal(int key, int other);
    virtual void SetValue(BSAudioManager_AudioMapNode*, int, BSAudioManager_Msg*);
    virtual void ClearValue(BSAudioManager_AudioMapNode*);
    virtual BSAudioManager_AudioMapNode* NewNode();
    unsigned int hashSize;
    BSAudioManager_AudioMapNode** buckets;
    unsigned int count;
    inline void InsertOrUpdate(int key, BSAudioManager_Msg* value)
    {
        unsigned int hash = Hash(key);
        BSAudioManager_AudioMapNode* node = buckets[hash];
        unsigned int scanned = 0;
        for (; node; node = node->next)
        {
            ++scanned;
            if (Equal(key, node->key))
            {
                node->value = value;
                return;
            }
        }
        node = NewNode();
        SetValue(node, key, value);
        node->next = buckets[hash];
        buckets[hash] = node;
        ++count;
    }
};

struct BSAudioManager_Mgr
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
    NiTMapBase_NiTPointerAllocator_unsigned_int_int_int_MsgStack stack;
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
    CritSecA m_cs;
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
    int m_180;

    BSAudioManager_R BSAudioManager_GetSoundHandleByFilename(char* apFilename, int aiTypeFlags, void* apSettingsContext);
    void BSAudioManager_ComposeMessage(int, int, int, void*, BSAudioManager_PtrArg, NiPoint3);
};

typedef int(__cdecl* GetSoundHandleByFilename)(BSAudioManager_R*, void*, int*);
typedef bool(__cdecl* GetSoundHandleByFilename_00ae5a50)(void*, int*, int*);

// @fnv 0x00ae5a50
// src: XBOX_RETAIL_PDB 0x00ae5a50
// pdb: BSAudioManager::GetSoundHandleByFilename | BSAudioManager.obj | retail, string-set bridge, high
// pdb params: apFilename, aiTypeFlags, apSettingsContext
// pdb locals: pfnApplySettings, psoundInfo, pNewSound, returnHandle, ibegin, ithisSoundID, iadjustFlags, imodFlags, iend, pfnLoopPointsCallback
BSAudioManager_R BSAudioManager_Mgr::BSAudioManager_GetSoundHandleByFilename(char* apFilename, int aiTypeFlags, void* apSettingsContext)
{
    if (!GetSoundHandleByFilename_00ae5a50_6()->IsMT())
    {
        return BSAudioManager_R(-1);
    }
    int iID4 = this->m_180++;
    if (!*apFilename)
    {
        Warning_v("Trying to create a sound with no filename\n");
        return BSAudioManager_R(-1);
    }
    if (!(aiTypeFlags & 1) && !(aiTypeFlags & 2))
    {
        Warning_v("Audio: Attempting to init %s without defining it as a 2D or 3D sound.", apFilename);
        aiTypeFlags |= 1;
    }
    BSAudioManager_Sound* local1417 = (*(BSAudioManager_AudioBig* volatile*)&audioInstance_011f6d98)->v05(apFilename);
    local1417->m_08 = aiTypeFlags;
    local1417->m_04 = iID4;
    local1417->SetFreq((unsigned int)(GetSoundHandleByFilename_00ae5a50_5() * 1000.0));
    if (GetSoundHandleByFilename_00ae5a50_6()->Get10())
    {
        local1417->v06(((BSAudioManager_Sound10*)GetSoundHandleByFilename_00ae5a50_6()->Get10())->v11());
    }
    BSAudioManager_R result300(iID4);
    EnterCriticalSection(&this->m_cs);
    BSAudioManager_Msg* local12 = 0;
    local12 = new BSAudioManager_Msg(iID4);
    this->stack.InsertOrUpdate(iID4, local12);
    LeaveCriticalSection(&this->m_cs);
    int iResult3 = 0;
    int iOut5 = 0;
    void* local141 = GetSoundHandleByFilename_00ae5a50_6()->GetCallback();
    if (apSettingsContext && local141)
    {
        iResult3 = ((GetSoundHandleByFilename)local141)(&result300, apSettingsContext, &iOut5);
    }
    local1417->SetMeta(iOut5);
    if (iResult3)
    {
        if (iResult3 & 0x8000000)
        {
            aiTypeFlags &= ~2;
            aiTypeFlags |= 1;
            aiTypeFlags |= 0x8000000;
        }
        if ((iResult3 & 0x10) || (iResult3 & 0x2000000) || (iResult3 & 0x4000000))
        {
            aiTypeFlags &= ~0x6000010;
            aiTypeFlags |= iResult3 & 0x6000010;
        }
        local1417->m_08 = aiTypeFlags;
    }
    BSAudioManager_ComposeMessage(0x25, local1417->ID(), 0, local1417, BSAudioManager_PtrArg((NiRefObject*)0), ZERO_011f426c);
    if (apSettingsContext && local141)
    {
        iResult3 = ((GetSoundHandleByFilename)local141)(&result300, apSettingsContext, 0);
    }
    void* local14 = (*(BSAudioManager_AudioBig* volatile*)&audioInstance_011f6d98)->v04();
    int iA2 = 0;
    int local13 = 0;
    if (local14)
    {
        if (((GetSoundHandleByFilename_00ae5a50)local14)(apSettingsContext, &iA2, &local13))
        {
            local1417->SetPair(iA2, local13);
        }
    }
    return result300;
}
}  // namespace fnv_GetSoundHandleByFilename

namespace fnv_SoundMessageStack_Clear {
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);


struct MemoryManager_Pool
{
    void MemoryManager_Deallocate(void* apMem);
};
extern MemoryManager_Pool g_memoryManager_011f6238_2;
struct BSSoundMessage_View
{
    ~BSSoundMessage_View()
    {
        if (m_pReferencedObject)
            NiObjectGarbage_Add(m_pReferencedObject);
    }
    static void operator delete(void* p)
    {
        g_memoryManager_011f6238_2.MemoryManager_Deallocate(p);
    }
    BSSoundMessage_View* GetNext() const
    {
        return m_pNext;
    }
    int unk00;
    int unk04;
    int unk08;
    BSSoundMessage_View* m_pNext;
    NiPointer<NiAVObject> m_pReferencedObject;
    float unk14;
    float unk18;
    float unk1C;
};
struct SoundMessageStack_Clear_List
{
    unsigned int m_uiCount;
    int unk04;
    BSSoundMessage_View* m_pHead;
    void SoundMessageStack_Clear();
};
// @fnv 0x00ae7550
// src: COMMUNITY 0x00ae7550
// pdb: AudioMessageStack::~AudioMessageStack | BSAudioManager.obj | retail, object-file run extension, low
// pdb locals: ptmp
void SoundMessageStack_Clear_List::SoundMessageStack_Clear()
{
    BSSoundMessage_View* pkNode = 0;
    while (m_pHead)
    {
        pkNode = m_pHead;
        m_pHead = m_pHead->GetNext();
        m_uiCount--;
        pkNode->m_pNext = 0;
        delete pkNode;
    }
}
}  // namespace fnv_SoundMessageStack_Clear

namespace fnv_DeleteSoundObjectMap {
extern char _NiTPointerMap_HV_NiPointer_VNiAVObject_vtable;
extern char SoundMapRoot_vtable;

void __cdecl NiFree_00aa10f0(int value);

struct DeleteSoundObjectMap_Pool
{
    void __thiscall MemoryManager_Deallocate(void* apMem);
};
extern DeleteSoundObjectMap_Pool g_memoryManager_011f6238_2;

struct DeleteSoundObjectMap_Guard
{
    int unk00;
    inline DeleteSoundObjectMap_Guard()
    {}
    inline ~DeleteSoundObjectMap_Guard()
    {}
};

struct DeleteSoundObjectMap_Class
{
    void* m_vptr;
    int unk04;
    int m_08;

    void __thiscall ClearAll();
    DeleteSoundObjectMap_Class* DeleteSoundObjectMap(unsigned int aFlags);
};

// @fnv 0x00ae9150
// src: GUESS 0x00ae9150 (confidence: high)
DeleteSoundObjectMap_Class* DeleteSoundObjectMap_Class::DeleteSoundObjectMap(unsigned int aFlags)
{
    int u1;
    int u2;
    int u3;
    m_vptr = &_NiTPointerMap_HV_NiPointer_VNiAVObject_vtable;
    {
        DeleteSoundObjectMap_Guard guard;
        ClearAll();
    }
    m_vptr = &SoundMapRoot_vtable;
    ClearAll();
    NiFree_00aa10f0(m_08);
    if (aFlags & 1)
    {
        g_memoryManager_011f6238_2.MemoryManager_Deallocate(this);
    }
    return this;
}
}  // namespace fnv_DeleteSoundObjectMap

struct SetFrequencyVariance_Class
{
    bool BSAudioManager_SetFrequencyVariance(int aiSoundID, bool aiFreqVariance);
};
// @fnv 0x00adb8e0
// src: XBOX_RETAIL_PDB 0x00adb8e0
// pdb: BSAudioManager::SetFrequencyVariance | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: aiSoundID, aiFreqVariance
bool SetFrequencyVariance_Class::BSAudioManager_SetFrequencyVariance(int aiSoundID, bool aiFreqVariance)
{
    ((DetectOwner*)this)->BSAudioManager_ComposeMessage(0x14, aiSoundID, aiFreqVariance, 0, DetectRefPtr(0), ZERO_011f426c);
    return false;
}

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);

template <class T> struct BSAudioManager_NiPointerA
{
    T* m_pObject;
    ~BSAudioManager_NiPointerA()
    {}
    BSAudioManager_NiPointerA(T* pObject = 0)
    {
        m_pObject = pObject;
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
};
struct BSAudioManager_SoundOwnerA
{
    void BSAudioManager_ComposeMessage(unsigned int aMsg, int aiID, int aiData, int apPointerData,
                      BSAudioManager_NiPointerA<NiRefObject> aspSmartPointerData, NiPoint3 aVector);
    void BSAudioManager_Seek(int aiSoundID, int aiMilliseconds);
};
// @fnv 0x00adc260
// src: XBOX_DEBUG_PDB 0x00adc260
// pdb: BSAudioManager::Seek | BSAudioManager.obj | debug, upstream name already matches, high
// pdb params: aiSoundID, aiMilliseconds
void BSAudioManager_SoundOwnerA::BSAudioManager_Seek(int aiSoundID, int aiMilliseconds)
{
    BSAudioManager_ComposeMessage(0x3f, aiSoundID, aiMilliseconds, 0, 0, ZERO_011f426c);
}

struct SetListenerUnderwater_Class
{
    void* unk00;
    void* unk04;
    void* unk08;
    void* unk0C;
    void* unk10;
    void* unk14;
    void* unk18;
    void* unk1C;
    void* unk20;
    void* unk24;
    void* unk28;
    void* unk2C;
    void* unk30;
    void* unk34;
    void* unk38;
    void* unk3C;
    void* unk40;
    void* unk44;
    void* unk48;
    void* unk4C;
    void* unk50;
    void* unk54;
    void* unk58;
    void* unk5C;
    void* unk60;
    void* unk64;
    void* unk68;
    void* unk6C;
    void* unk70;
    void* unk74;
    void* unk78;
    void* unk7C;
    void* unk80;
    void* unk84;
    void* unk88;
    void* unk8C;
    void* unk90;
    void* unk94;
    void* unk98;
    void* unk9C;
    void* unkA0;
    void* unkA4;
    void* unkA8;
    void* unkAC;
    void* unkB0;
    void* unkB4;
    void* unkB8;
    void* unkBC;
    void* unkC0;
    void* unkC4;
    void* unkC8;
    void* unkCC;
    void* unkD0;
    void* unkD4;
    void* unkD8;
    void* unkDC;
    void* unkE0;
    void* unkE4;
    void* unkE8;
    void* unkEC;
    void* unkF0;
    void* unkF4;
    void* unkF8;
    void* unkFC;
    void* unk100;
    void* unk104;
    void* unk108;
    void* unk10C;
    void* unk110;
    void* unk114;
    void* unk118;
    void* unk11C;
    void* unk120;
    void* unk124;
    void* unk128;
    void* unk12C;
    void* unk130;
    void* unk134;
    void* unk138;
    void* unk13C;
    void* unk140;
    void* unk144;
    void* unk148;
    void* unk14C;
    void* unk150;
    void* unk154;
    void* unk158;
    void* unk15C;
    void* unk160;
    void* unk164;
    void* unk168;
    void* unk16C;
    void* unk170;
    unsigned char unk174;
    unsigned char m_bState;
    void BSAudioManager_SetListenerUnderwater(unsigned char abIsUnderwater);
};

// @fnv 0x00adeff0
// src: XBOX_RETAIL_PDB 0x00adeff0
// pdb: BSAudioManager::SetListenerUnderwater | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: abIsUnderwater
void SetListenerUnderwater_Class::BSAudioManager_SetListenerUnderwater(unsigned char abIsUnderwater)
{
    if (abIsUnderwater != m_bState)
    {
        m_bState = abIsUnderwater;
        ((DetectOwner*)this)->BSAudioManager_ComposeMessage(0x37, 0, 0, 0, DetectRefPtr(0), ZERO_011f426c);
    }
}

struct Param2Ada;

extern __declspec(thread) int g_tlsMemContext;
extern float kFloat_nan;
extern double kSharedDoubleConstant;
extern float kFloat_m1_01012054;
extern Setting bUseAudioDebugInformation;
extern "C" void* _fnv_zlib_memset(void*, int, unsigned int);
int __cdecl _strcpy_s_00ec65a6(char*, unsigned int, const char*);

struct DebugInit
{
    void ConstructAudioDefinition();
    void DestroyAudioDefinition();
};
struct DebugInfo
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
    char* pSelf;
    char name[0x104];
    float f210, f214, f218, f21c, f220;
    int unk224, unk228, unk22c;
    int i230, i234, i238;
    void SetName(Param2Ada* sound);
    __forceinline DebugInfo()
    {
        ((DebugInit*)this)->ConstructAudioDefinition();
    }
    __forceinline ~DebugInfo()
    {
        ((DebugInit*)this)->DestroyAudioDefinition();
    }
};
struct InfoHead
{
    int d0;
    float d4, d8;
    int d12, d16;
    bool d20;
};
struct SoundDtor
{
    void BSSoundInfo();
};
struct DebugPlain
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
    char* pSelf;
    char name[0x104];
    float f210, f214, f218, f21c, f220;
    int unk224, unk228, unk22c;
    int i230, i234, i238;
    void ConstructAudioDefinition();
};

struct SoundInfoWrap
{
    ConstructSoundInfo_Class head;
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
    __forceinline ~SoundInfoWrap()
    {
        ((SoundDtor*)this)->BSSoundInfo();
    }
};
struct TempInfo
{
    int b0;
    float b4, b8;
    int b12, b16;
    bool b20;
    DebugPlain debug;
    __forceinline TempInfo(bool debug3, float debug4, int debugB, int debugRoll4, int debug_2)
    {
        debug.ConstructAudioDefinition();
        b0 = debugB;
        b4 = 1.0f;
        b8 = debug4;
        b12 = debugRoll4;
        b16 = debug_2;
        b20 = debug3;
    }
    __forceinline ~TempInfo()
    {
        ((SoundDtor*)this)->BSSoundInfo();
    }
};
struct SoundInfoOps
{
    void AssignFrom(TempInfo*);
};
struct Sub18Ada
{
    void CopyAudioDefinition(DebugInfo* arg);
};
struct EntryInfo : InfoHead
{
    Sub18Ada sub;
    __forceinline void SetDebug(DebugInfo src)
    {
        sub.CopyAudioDefinition(&src);
    }
    __forceinline void Assign(SoundInfoWrap* info)
    {
        d0 = info->head.m_uiSoundID;
        d4 = info->head.m_fSoundVolume;
        d8 = *(float*)&info->head._08;
        d12 = info->head.m_uiValueAt0C;
        d16 = info->head.m_uiPlaybackFlags;
        d20 = info->head.m_bValueAt14;
    }
};
struct Mgr74Ada
{
    bool GetAt(int, EntryInfo**);
    void InsertOrUpdate(int, void*);
};
struct BSSoundInfoC
{
    InfoHead head;
    DebugPlain debug;
    BSSoundInfoC(SoundInfoWrap*);
};
struct AllocatorAda
{
    void* Game_DoHeapAlloc(unsigned int);
};
inline void* operator new(unsigned int n)
{
    return ((AllocatorAda*)&g_memoryManager)->Game_DoHeapAlloc(n);
}
inline void operator delete(void* p)
{
    g_memoryManager->Deallocate(p);
}
struct MemContext
{
    int saved;
    __forceinline MemContext()
    {
        int tlsTemp = g_tlsMemContext;
        saved = tlsTemp;
        g_tlsMemContext = 11;
    }
    __forceinline ~MemContext()
    {
        int restore = saved;
        g_tlsMemContext = restore;
    }
};
__forceinline void LockCS(CritSecA* p)
{
    int a, b;
    EnterCriticalSection(p);
}
__forceinline void UnlockCS(CritSecA* p)
{
    int a, b, c;
    LeaveCriticalSection(p);
}
struct Param2Ada
{
    virtual void s0();
    virtual bool v4();
    virtual void s2();
    virtual void s3();
    virtual float v10();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual float* v54(LocalVec3* arg);
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    unsigned short w18;
    unsigned short w1a;
    unsigned short w1c;
    unsigned short w1e;
    int unk20, unk24, unk28, unk2c, unk30;
    short unk34;
    char name[0x104];
    float f13c;
    float f140;
    int unk144, unk148, unk14c;
    float f150;
    __forceinline int Read14()
    {
        return f14;
    }
    __forceinline int Read08()
    {
        return f08;
    }
    __forceinline int Read04()
    {
        return f04;
    }
    __forceinline float Get150()
    {
        return f150;
    }
    __forceinline float Get140()
    {
        return f140;
    }
    __forceinline float Get13c()
    {
        return f13c;
    }
    __forceinline float Read150()
    {
        float t9a0 = f150;
        return (t9a0 > 3.4028234663852886e+37) ? kFloat_m1_01012054 : Get150();
    }
    __forceinline float Read140()
    {
        float t9a4 = f140;
        return (t9a4 > 3.4028234663852886e+37) ? kFloat_m1_01012054 : Get140();
    }
    __forceinline float Read13c()
    {
        float t9a8 = f13c;
        return (t9a8 > 3.4028234663852886e+37) ? kFloat_m1_01012054 : Get13c();
    }
    __forceinline unsigned short Read18()
    {
        return w18;
    }
    __forceinline unsigned short Read1c()
    {
        return w1c;
    }
    __forceinline unsigned short Read1e()
    {
        return w1e;
    }
    bool HasSoundFlagTwo();
    bool CanStartPlayback();
};

__forceinline void DebugInfo::SetName(Param2Ada* sound)
{
    if (sound->name)
    {
        char* dst = pSelf;
        _strcpy_s_00ec65a6(dst, 0x104, sound->name);
    }
    else
    {
        char* dst = pSelf;
        _strcpy_s_00ec65a6(dst, 0x104, "NotTESSound");
    }
}
__forceinline bool ReadDebugSetting()
{
    char* pSel = &bUseAudioDebugInformation ? (char*)&bUseAudioDebugInformation.uValue.i : (*(char*)& g_bAD6F40DefaultEnabled = 0, (char*)&g_bAD6F40DefaultEnabled);
    return *(bool*)pSel;
}
struct ThisClsAda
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
    Mgr74Ada mgr;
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
    CritSecA cs;
    void BSAudioManager_SetVoiceState(int aiID, Param2Ada* apSound);
};
// @fnv 0x00ada5d0
// src: XBOX_RETAIL_PDB 0x00ada5d0
// pdb: BSAudioManager::SetVoiceState | BSAudioManager.obj | retail, string-set bridge, high
// pdb params: aiID, apSound
// pdb locals: newInfo, poldInfo, poldDebugInfo, buseDebugInfo, tempMemContext, pnewInfo, pDebugInfo
void ThisClsAda::BSAudioManager_SetVoiceState(int aiID, Param2Ada* apSound)
{
    MemContext context4_2;
    SoundInfoWrap info15;
    DebugInfo descB_;
    DebugInfo debug4;
    void* pSavedB = 0;
    bool flag11_2 = ReadDebugSetting();
    if (apSound)
    {
        ((SoundInfoOps*)&info15)
            ->AssignFrom(
                &TempInfo(apSound->v4(), apSound->v10(), apSound->Read04(), apSound->Read08(), apSound->Read14()));
        if (flag11_2)
        {
            _fnv_zlib_memset(&descB_, 0, 0x23c);
            if (descB_.pSelf != descB_.name)
                descB_.pSelf = descB_.name;
            descB_.SetName(apSound);
            if (apSound->HasSoundFlagTwo() || apSound->CanStartPlayback())
            {
                descB_.f220 = apSound->Read150();
                descB_.f218 = apSound->v54(&LocalVec3())[0];
                descB_.f21c = apSound->v54(&LocalVec3())[1];
                descB_.f210 = apSound->Read140();
                descB_.f214 = apSound->Read13c();
            }
            else
            {
                descB_.f220 = 0.0f;
                descB_.f218 = 0.0f;
                descB_.f21c = 0.0f;
                descB_.f210 = 0.0f;
                descB_.f214 = 0.0f;
            }
            descB_.i230 = apSound->Read18();
            descB_.i234 = apSound->Read1c();
            descB_.i238 = apSound->Read1e();
        }
    }
    LockCS(&cs);
    EntryInfo* pInfo = 0;
    if (mgr.GetAt(aiID, &pInfo))
    {
        if (flag11_2)
            pInfo->SetDebug(descB_);
        pInfo->Assign(&info15);
    }
    else
    {
        pSavedB = new BSSoundInfoC(&info15);
        if (flag11_2)
            ((EntryInfo*)pSavedB)->SetDebug(descB_);
        mgr.InsertOrUpdate(aiID, pSavedB);
    }
    UnlockCS(&cs);
}

struct SoundOwnerA
{
    void BSAudioManager_ComposeMessage(unsigned int aMsg, int aiID, bool aiData, int apPointerData, NiAVObjPtr aspSmartPointerData, NiPoint3 aVector);
    void BSAudioManager_SetAtListener(int aiSoundID, bool abSetAtListener);
};
// @fnv 0x00adc2e0
// src: XBOX_RETAIL_PDB 0x00adc2e0
// pdb: BSAudioManager::SetAtListener | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: aiSoundID, abSetAtListener
void SoundOwnerA::BSAudioManager_SetAtListener(int aiSoundID, bool abSetAtListener)
{
    BSAudioManager_ComposeMessage(0x40, aiSoundID, abSetAtListener, 0, 0, ZERO_011f426c);
}

inline void DeadN()
{
    int a[4];
}
struct SoundQ4
{
    virtual ~SoundQ4();
    int unk04;
    unsigned int uiFlags;
    int unk0C;
    unsigned int uiFlags2;
    char pad14[0x36 - 0x14];
    char cEnabled;
    char pad37[0x144 - 0x37];
    unsigned int uiID;
    int iAlt;
    unsigned int GetFlags() const
    {
        return uiFlags;
    }
    unsigned int GetID() const
    {
        return uiID;
    }
    int GetAlt() const
    {
        return iAlt;
    }
    void SetFlag1000(bool b)
    {
        uiFlags2 = b ? (uiFlags2 | 0x1000) : (uiFlags2 & ~0x1000);
    }
};
struct WrapQ4
{
    char pad[0x30];
    SoundQ4* SoundAssetTmp;
    SoundQ4* GetSoundByEditorID() const
    {
        return SoundAssetTmp;
    }
};
struct NodeQ4
{
    NodeQ4* pNext;
    int unk4;
    WrapQ4* pData;
};
typedef AudioLoadTask_View TaskQ4;
struct TaskListQ4
{
    NodeQ4* pHead;
    void AddItem(TaskQ4* const&);
};

extern IOManager* reloadAudio_01202d98;
inline bool AudioReadyQ4(const BSAudio* audio)
{
    return audio->bAudioEnabled;
}
inline BSAudio* GetAudioQ4()
{
    return (BSAudio*)audioInstance_011f6d98;
}
struct OwnerQ4 : ObjRegistry
{
    char padf4[0x10c - 0xf4];
    CritSecA m_kCS2;
    TaskListQ4 m_kTasks;
    void Precache_00add960(SoundQ4* apToCache);
};
// @fnv 0x00add960
// src: XBOX_RETAIL_PDB 0x00add960
// pdb: BSAudioManager::Precache | BSAudioManager.obj | retail, call graph (shared callers), high
// pdb params: apToCache, aiFlags
// pdb locals: filename, pSettingsContext, isoundTypeFlags, pfncallback
void OwnerQ4::Precache_00add960(SoundQ4* apToCache)
{
    if (AudioReadyQ4(GetAudioQ4()) && apToCache->cEnabled && !(apToCache->GetFlags() & 0x10000) &&
        !BSAudioManager_IsInCache(apToCache->GetID(), false))
    {
        TaskQ4* pTask;
        EnterCriticalSection(&m_kCS2);
        bool bFound;
        NodeQ4* e = m_kTasks.pHead;
        bFound = false;
        while (e)
        {
            WrapQ4* pWrap = e->pData;
            if (pWrap->GetSoundByEditorID()->GetID() == apToCache->GetID() && pWrap->GetSoundByEditorID()->GetAlt() == apToCache->GetAlt())
            {
                bFound = true;
                break;
            }
            e = e ? e->pNext : 0;
        }
        if (bFound)
        {
            LeaveCriticalSection(&m_kCS2);
            delete apToCache;
            return;
        }
        apToCache->uiFlags = apToCache->GetFlags() | 0x8000;
        DeadN();
        // allow-raw-new: matches the original
        pTask = new TaskQ4((int)apToCache);
        apToCache->SetFlag1000(true);
        reloadAudio_01202d98->AddTask((QIOTask*)pTask);
        m_kTasks.AddItem(pTask);
        LeaveCriticalSection(&m_kCS2);
    }
    else
    {
        delete apToCache;
    }
}

inline void DeadM()
{
    int a[7];
}
extern "C" int __cdecl rand();
struct SoundQ
{
    virtual ~SoundQ();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void Copy(SoundQ*, int);
    unsigned int pad04;
    unsigned int flags;
    char pad0c[0x144 - 0xc];
    unsigned int id;
    int p148;
};
struct NodeQ
{
    NodeQ* next;
    int p4;
    SoundQ* sound;
};
struct SndFactQ
{
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual SoundQ* Create(int);
};
struct SoundListQ
{
    NodeQ* head;
    int p4;
    unsigned int count;
    NodeQ* GetHead() const
    {
        return head;
    }
    void NiTPointerListBase_RemovePos_0(NodeQ*& pNode);
    void _NiTListBase_AddHead(SoundQ* const& SoundAssetTmp);
};
struct OwnerQ2
{
    char pad[0x94];
    SoundListQ list;
    unsigned int total;
    char more[0x38];
    CritSecA cs;
    SoundQ* BSAudioManager_GetFromCache(unsigned int aiSoundHash, int aiDirectoryHash, unsigned int aiFlagsToApply);
};
inline SndFactQ* GetFQ()
{
    return (SndFactQ*)audioInstance_011f6d98;
}
inline SoundQ* NewSoundQ()
{
    return GetFQ()->Create(0);
}
inline unsigned int GetFlagsQ(SoundQ* s)
{
    return s->flags;
}
inline bool IsIDQ(SoundQ* s, unsigned int id)
{
    return id == s->id;
}
inline bool IsAltQ(SoundQ* s, int alt)
{
    return alt == s->p148 && s->p148 != 0;
}
// @fnv 0x00add1e0
// src: XBOX_RETAIL_PDB 0x00add1e0
// pdb: BSAudioManager::GetFromCache | BSAudioManager.obj | retail, upstream name already matches, high
// pdb params: aiSoundHash, aiDirectoryHash, aiFlagsToApply
// pdb locals: brandomize, lastMatch, pretValue, pcloseMatchAlternate, iter, pcloseMatch, altMatch, pSoundCopy
SoundQ* OwnerQ2::BSAudioManager_GetFromCache(unsigned int aiSoundHash, int aiDirectoryHash, unsigned int aiFlagsToApply)
{
    bool bRandom5 = false;
    if (aiDirectoryHash && !aiSoundHash)
        bRandom5 = true;
    EnterCriticalSection(&cs);
    NodeQ* pNodeB = list.GetHead();
    DeadN();
    NodeQ* pPrev_ = 0;
    NodeQ* pSavedPrev = 0;
    SoundQ* pResult = 0;
    SoundQ* pMatch = 0;
    SoundQ* pSaved = 0;
    while (pNodeB)
    {
        SoundQ* SoundAssetTmp = pNodeB->sound;
        if (IsIDQ(SoundAssetTmp, aiSoundHash))
        {
            pResult = NewSoundQ();
            pResult->flags = aiFlagsToApply;
            pResult->Copy(SoundAssetTmp, 1);
            pResult->flags = aiFlagsToApply;
            list.NiTPointerListBase_RemovePos_0(pNodeB);
            if (!(GetFlagsQ(SoundAssetTmp) & 0x20000000))
                list._NiTListBase_AddHead(SoundAssetTmp);
            else
                delete SoundAssetTmp;
            LeaveCriticalSection(&cs);
            DeadM();
            return pResult;
        }
        else if (IsAltQ(SoundAssetTmp, aiDirectoryHash))
        {
            if (pMatch && bRandom5 && rand() % 3 == 0)
            {
                pSaved = pMatch;
                pSavedPrev = pPrev_;
            }
            pMatch = SoundAssetTmp;
            pPrev_ = pNodeB;
        }
        pNodeB = pNodeB ? pNodeB->next : 0;
    }
    if (bRandom5 && pSaved && pMatch && rand() % 2 == 0)
    {
        pMatch = pSaved;
        pPrev_ = pSavedPrev;
    }
    if (pMatch)
    {
        list.NiTPointerListBase_RemovePos_0(pPrev_);
        list._NiTListBase_AddHead(pMatch);
        pResult = NewSoundQ();
        pResult->flags = aiFlagsToApply;
        pResult->Copy(pMatch, 1);
        pResult->flags = aiFlagsToApply;
    }
    LeaveCriticalSection(&cs);
    return pResult;
}

extern "C" void* __cdecl _alloca(unsigned int);
extern "C" char* __cdecl strcpy(char*, const char*);
extern "C" int __cdecl sprintf(char*, const char*, ...);
extern "C" char* __cdecl strcat(char*, const char*);
extern "C" char* __cdecl strstr(const char*, const char*);
extern char str_Page[];
extern char str_3DOnly[];
extern char str_2DOnly[];
extern char str_2DRadiusOnly[];
extern char str_VoicesOnly[];
extern char str_FootstepsOnly[];
extern char str_SystemOnly[];
extern char str_RegionOnly[];
extern char str_AnimationDrivenOnly[];
extern char str_BeamEmitterOnly[];
extern char str_StoppedOrSilentOnly[];
extern char str_IDIsPlaying[];
extern char str_DistSTSYD[];
extern char str_2DSTSY[];
extern char str_2DRADIUSDistSTSYD[];
extern char str_ERRORSTSY[];
extern char kSoundStatusFormat[];
extern char str_Stopped[];
extern char str_Playing[];
extern char str_Play[];
extern char str_Stop[];
extern char kDebugStringDelimiter[];
inline void* operator new[](unsigned int size) throw()
{
    return g_memoryManager_011f6238_2.Game_DoHeapAlloc(size);
}
struct SoundNode;
struct DebugList
{
    SoundNode* item;
    DebugList* next;
    static void* operator new(unsigned int n)
    {
        return g_memoryManager_011f6238_2.Game_DoHeapAlloc(n);
    }
    DebugList()
    {
        item = 0;
        next = 0;
    }
    DebugList(SoundNode* const& value)
    {
        item = value;
        next = 0;
    }
    void AddTail(SoundNode* const& value)
    {
        if (!value)
            return;
        DebugList* tail = this;
        while (tail->next)
            tail = tail->next;
        if (tail->item)
            tail->next = new DebugList(value);
        else
            tail->item = value;
    }
    static void operator delete(void* block)
    {
        ((MemoryManager*)&g_memoryManager)->Deallocate(block);
    }
    ~DebugList()
    {
        RemoveAll();
    }
    int Count()
    {
        int result = 0;
        DebugList* entry = this;
        while (entry)
        {
            if (entry->item)
                ++result;
            entry = entry->next;
        }
        return result;
    }
    void RemoveAll()
    {
        while (next)
        {
            DebugList* following = next->next;
            next->next = 0;
            delete next;
            next = following;
        }
        item = 0;
    }
    void SetItem(SoundNode* value)
    {
        if (!value)
            return;
        item = value;
    }
    void SortNodes(int(__cdecl* compare)(SoundNode*, SoundNode*))
    {
        DebugList* cursor = this;
        DebugList* prior = 0;
        if (cursor)
        {
            int left = Count();
            bool changed = true;
            while (left && changed)
            {
                changed = false;
                while (cursor)
                {
                    if (prior)
                    {
                        SoundNode* value = cursor->item;
                        SoundNode* previous = prior->item;
                        if (compare(previous, value) > 0)
                        {
                            cursor->SetItem(previous);
                            prior->SetItem(value);
                            changed = true;
                        }
                    }
                    prior = cursor;
                    cursor = cursor->next;
                }
                --left;
            }
        }
    }
    void SortItemsRecursive(SoundNode** items, int(__cdecl* compare)(SoundNode*, SoundNode*), int count)
    {
        int step = 0;
        int first = 0;
        int last = count - 1;
        for (step = 1; step <= (last - first) / 9; step = step * 3 + 1)
        {
        }
        for (; step > 0; step /= 3)
        {
            for (int index = first + step; index <= last; ++index)
            {
                int at = index;
                SoundNode* value = items[index];
                while (at >= first + step && compare(value, items[at - step]) < 0)
                {
                    items[at] = items[at - step];
                    at -= step;
                }
                items[at] = value;
            }
        }
    }
// src: GUESS 0x00ae81e0 (confidence: low)
    void BSSimpleList_00ae81e0_2(int(__cdecl* compare)(SoundNode*, SoundNode*))
    {
        SoundNode** items;
        DebugList* node;
        int index;
        DebugList* previous;
        int output;
        int count;
        count = Count();
        items = (SoundNode**)_alloca(count * 4 + 4);
        if (!items)
        {
            SortNodes(compare);
            return;
        }
        node = this;
        for (index = 0; index < count; ++index, node = node->next)
            items[index] = node->item;
        SortItemsRecursive(items, compare, count);
        RemoveAll();
        node = this;
        previous = 0;
        for (output = 0; output < count; ++output)
        {
            if (output > 0)
                node = new DebugList(items[output]);
            else
            {
                node->item = items[output];
                node->next = 0;
            }
            if (previous)
                previous->next = node;
            previous = node;
        }
    }
};
struct SoundNode
{
    static void* operator new(unsigned int size) throw()
    {
        return g_memoryManager_011f6238_2.Game_DoHeapAlloc(size);
    }
    SoundNode()
    {
        index = 0;
        description = 0;
    }
    SoundNode(unsigned int n, char* text)
    {
        index = n;
        description = text;
    }
    unsigned int index;
    char* description;
};
int __cdecl BSAudioManager_CompareUnsignedValues(unsigned int*, unsigned int*);
struct SoundDebugDescription
{
    char* message;
    char messageBuffer[260];
    char* fullName;
    char fullNameBuffer[260];
    float volume;
    float frequency;
    unsigned int unknown218;
    unsigned int unknown21c;
    float attenuation;
    unsigned int unknown224;
    unsigned int unknown228;
    unsigned int unknown22c;
    unsigned int currentTime;
    unsigned int maxTime;
    unsigned int duration;
    SoundDebugDescription()
    {
        messageBuffer[0] = 0;
        fullNameBuffer[0] = 0;
        message = messageBuffer;
        fullName = fullNameBuffer;
        volume = 0.0f;
        frequency = 0.0f;
        unknown218 = *(unsigned int*)&NiPoint3_ZERO.x;
        unknown21c = *(unsigned int*)&NiPoint3_ZERO.y;
        attenuation = NiPoint3_ZERO.z;
        unknown224 = 0;
        unknown228 = 0;
        unknown22c = 0;
        currentTime = 0;
        maxTime = 0;
        duration = 0;
    }
    ~SoundDebugDescription()
    {
        message = 0;
        fullName = 0;
        volume = 0.0f;
        frequency = 0.0f;
        unknown224 = 0;
        unknown228 = 0;
        unknown22c = 0;
        currentTime = 0;
        maxTime = 0;
        duration = 0;
    }
    SoundDebugDescription& __thiscall CopyAudioDefinition(const SoundDebugDescription& other)
    {
        messageBuffer[0] = 0;
        fullNameBuffer[0] = 0;
        if (other.message)
        {
            const char* source = other.message;
            char* dest = message;
            strcpy(dest, source);
        }
        if (other.fullName)
        {
            const char* source = other.fullName;
            char* dest = fullName;
            strcpy(dest, source);
        }
        volume = other.volume;
        frequency = other.frequency;
        unknown218 = other.unknown218;
        unknown21c = other.unknown21c;
        attenuation = other.attenuation;
        unknown224 = other.unknown224;
        unknown228 = other.unknown228;
        unknown22c = other.unknown22c;
        currentTime = other.currentTime;
        maxTime = other.maxTime;
        duration = other.duration;
        return *this;
    }
    char* GetName()
    {
        return fullName;
    }
};
struct SoundRecord
{
    unsigned int id;
    unsigned int unknown04;
    unsigned int unknown08;
    unsigned int flags;
    unsigned int unknown10;
    bool isPlaying;
    unsigned int GetID()
    {
        unsigned int value = id;
        return value;
    }
    unsigned int GetFlags()
    {
        return flags;
    }
    bool IsPlaying()
    {
        return isPlaying;
    }
    SoundDebugDescription __thiscall GetPayload();
};
struct SoundMapItem
{
    SoundMapItem* next;
    unsigned int key;
    SoundRecord* value;
};
struct SoundEntries
{
    virtual void Destroy();
    virtual unsigned int Hash(unsigned int);
    unsigned int count;
    SoundMapItem** data;
    SoundMapItem* GetFirst()
    {
        for (unsigned int i = 0; i < count; ++i)
        {
            if (data[i] != 0)
                return data[i];
        }
        return 0;
    }
    void __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_XMLStorage_GetNext(SoundMapItem** position, unsigned int* key, SoundRecord** value)
    {
        SoundMapItem* entry = *position;
        *key = entry->key;
        *value = entry->value;
        if (entry->next)
        {
            *position = entry->next;
            return;
        }
        unsigned int index = Hash(entry->key);
        for (++index; index < count; ++index)
        {
            entry = data[index];
            if (entry)
            {
                *position = entry;
                return;
            }
        }
        *position = 0;
    }
};
struct AudioSystem
{
    unsigned int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    unsigned int unk20, unk24, unk28, unk2c, unk30, unk34, unk38, unk3c;
    unsigned int unk40, unk44, unk48, unk4c, unk50, unk54, unk58, unk5c, unk60;
    SoundEntries sounds;
    unsigned int unk70, unk74, unk78, unk7c, unk80, unk84, unk88, unk8c;
    unsigned int unk90, unk94, unk98, unk9c, unka0, unka4, unka8, unkac;
    unsigned int unkb0, unkb4, unkb8, unkbc, unkc0;
    CritSecA criticalSection;
    DebugList* __thiscall BSAudioManager_GetDebugString(unsigned int);
};
// @fnv 0x00ae5ff0
// src: XBOX_DEBUG_PDB 0x00ae5ff0
// pdb: BSAudioManager::GetDebugString | BSAudioManager.obj | debug, unique string literal, high
// pdb params: aiPage
// pdb locals: pdbgInfo, icount, bSilent, ikey, tAtt, ptmp, tmp, pList, pstr, itypeMask, tmpString, it, isndID, point
DebugList* AudioSystem::BSAudioManager_GetDebugString(unsigned int aiPage)
{
    DebugList* head8 = new DebugList;
    unsigned int filterFlags_2 = ~0u;
    reinterpret_cast<SynchVoiceStates_Class*>(this)->BSAudioManager_SynchVoiceStates();
    bool includeSpecial = false;
    char* buffer_ = 0;
    char _copy[260];
    char* last2;
    SoundRecord* currentSound6;
    char formatted[260];
    if (aiPage < 99)
    {
        buffer_ = new char[260];
        sprintf(buffer_, str_Page, aiPage + 1);
        if (aiPage == 1)
        {
            strcat(buffer_, str_3DOnly);
            filterFlags_2 = 2;
        }
        else if (aiPage == 2)
        {
            strcat(buffer_, str_2DOnly);
            filterFlags_2 = 1;
        }
        else if (aiPage == 3)
        {
            strcat(buffer_, str_2DRadiusOnly);
            filterFlags_2 = 0x08000000;
        }
        else if (aiPage == 4)
        {
            strcat(buffer_, str_VoicesOnly);
            filterFlags_2 = 4;
        }
        else if (aiPage == 5)
        {
            strcat(buffer_, str_FootstepsOnly);
            filterFlags_2 = 8;
        }
        else if (aiPage == 6)
        {
            strcat(buffer_, str_SystemOnly);
            filterFlags_2 = 0x20;
        }
        else if (aiPage == 7)
        {
            strcat(buffer_, str_RegionOnly);
            filterFlags_2 = 0x1000;
        }
        else if (aiPage == 8)
        {
            strcat(buffer_, str_AnimationDrivenOnly);
            filterFlags_2 = 0x40000000;
        }
        else if (aiPage == 9)
        {
            strcat(buffer_, str_BeamEmitterOnly);
            filterFlags_2 = 0x10000000;
        }
        else if (aiPage == 10)
        {
            strcat(buffer_, str_StoppedOrSilentOnly);
            includeSpecial = true;
        }
        head8->AddTail(new SoundNode(0, buffer_));
        buffer_ = new char[260];
        sprintf(buffer_, str_IDIsPlaying);
        head8->AddTail(new SoundNode(1, buffer_));
    }
    else if (aiPage == 99)
    {
        filterFlags_2 = 0x800;
    }
    EnterCriticalSection(&criticalSection);
    SoundMapItem* current = sounds.GetFirst();
    SoundDebugDescription description;
    int entries4 = 1;
    unsigned int nextIndex4;
    unsigned int soundID2 = 0;
    int totalTime3 = 0;
    for (; current != 0 && entries4 < 20;)
    {
        sounds.NiTMapBase_NiTPointerAllocator_unsigned_int_char_const_XMLStorage_GetNext(&current, &nextIndex4, &currentSound6);
        buffer_ = new char[260];
        totalTime3 = 0;
        if (currentSound6 != 0)
        {
            description.CopyAudioDefinition(currentSound6->GetPayload());
            totalTime3 = (unsigned int)totalTime3 > description.currentTime ? totalTime3 : description.currentTime;
            totalTime3 = (unsigned int)totalTime3 > description.maxTime ? totalTime3 : description.maxTime;
            totalTime3 = (unsigned int)totalTime3 > description.duration ? totalTime3 : description.duration;
        }
        if (((includeSpecial && currentSound6 && (!currentSound6->IsPlaying() || totalTime3 > 3000)) ||
             (!includeSpecial && currentSound6 && currentSound6->IsPlaying() && totalTime3 <= 3000)) &&
            (filterFlags_2 & currentSound6->GetFlags()))
        {
            description.CopyAudioDefinition(currentSound6->GetPayload());
            soundID2 = currentSound6->GetID();
            if (nextIndex4 != soundID2)
                soundID2 = soundID2;
            if (description.fullName != 0)
            {
                if (description.fullName != description.fullNameBuffer)
                {
                    description.fullName = description.fullNameBuffer;
                }
                strcpy_s(_copy, 260, description.GetName());
                last2 = strstr(_copy, kDebugStringDelimiter);
                while (last2 && strstr(last2 + 1, kDebugStringDelimiter))
                {
                    last2++;
                    last2 = strstr(last2, kDebugStringDelimiter);
                }
                if (last2 && last2[1] != 0)
                {
                    strcpy_s(description.GetName(), 260, last2);
                }
                else
                {
                    delete[] buffer_;
                    continue;
                }
                if (currentSound6->GetFlags() & 2)
                {
                    sprintf(formatted, str_DistSTSYD, soundID2, description.fullName,
                            (currentSound6->IsPlaying() ? str_Play : str_Stop), (double)description.attenuation,
                            (double)description.volume, (double)description.frequency, description.currentTime,
                            description.maxTime, description.duration);
                }
                else if ((currentSound6->GetFlags() & 1) && !(currentSound6->GetFlags() & 0x8000000))
                {
                    sprintf(formatted, str_2DSTSY, soundID2, description.fullName,
                            (currentSound6->IsPlaying() ? str_Play : str_Stop), description.currentTime,
                            description.maxTime);
                }
                else if ((currentSound6->GetFlags() & 1) && (currentSound6->GetFlags() & 0x8000000))
                {
                    sprintf(formatted, str_2DRADIUSDistSTSYD, soundID2, description.fullName,
                            (currentSound6->IsPlaying() ? str_Play : str_Stop), (double)description.attenuation,
                            (double)description.volume, (double)description.frequency, description.currentTime,
                            description.maxTime, description.duration);
                }
                else
                {
                    sprintf(formatted, str_ERRORSTSY, soundID2, description.fullName,
                            (currentSound6->IsPlaying() ? str_Play : str_Stop), description.currentTime,
                            description.maxTime);
                }
                strcpy_s(buffer_, 260, formatted);
            }
            else
            {
                sprintf(formatted, kSoundStatusFormat, soundID2, currentSound6->IsPlaying() ? str_Playing : str_Stopped);
                strcat(buffer_, formatted);
            }
            head8->AddTail(new SoundNode(soundID2 + 2, buffer_));
            ++entries4;
        }
    }
    LeaveCriticalSection(&criticalSection);
    head8->BSSimpleList_00ae81e0_2((int(__cdecl*)(SoundNode*, SoundNode*))BSAudioManager_CompareUnsignedValues);
    return head8;
}
