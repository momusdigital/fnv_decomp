#include "../../include/BSSimpleArray.h"
#include "../../include/BSStringT.h"
// fallout_shared/tessaveloadgame.cpp: TESSaveLoadGame, NiTMapBase, Holder, ChangesMap and more (142 functions)

#include "../../include/NiTMallocInterface.h"
#include "../../include/NiTLargeArray.h"
#include "../../include/BSSimpleList.h"

#include "../../include/Actor.h"
#include "../../include/ArrowProjectile.h"
#include "../../include/MagicProjectile.h"
#include "../../include/NiTMap.h"
#include "../../include/NiTMapItem.h"
#include "../../include/NiTPointerMap.h"
#include "../../include/TESSaveLoadGame.h"
#include "../../include/ChangesMap.h"
#include "../../include/ExteriorCellNewReferencesMap.h"
#include "../../include/InteriorCellNewReferencesMap.h"
#include "../../include/NumericIDBufferMap.h"
#include "../../include/TESBoundObject.h"
#include "../../include/AutoMemContext.h"
#include "../../include/AutoMemHelper.h"
#include "../../include/NiTLargePrimitiveArray.h"
#include "../../include/SL.h"
#include "../../include/TESRaceForm.h"
#include "../../include/Type.h"
#include "../../include/IOManager.h"
#include "../../include/NiPoint3.h"
// In-class bodies of the former Point stand-in.
__forceinline NiPoint3::NiPoint3(float px, float py, float pz) : x(px), y(py), z(pz)
{}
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
#include "../../include/Setting.h"
#include "../../include/BSFile.h"
#include "../../include/DialoguePackage.h"
#include "../../include/EffectSetting.h"
#include "../../include/MobileObject.h"
#include "../../include/NiBinaryStream.h"
#include "../../include/NiPoint3.h"
#include "../../include/PlayerCharacter.h"
#include "../../include/TES.h"
#include "../../include/TESDataHandler.h"
#include "../../include/TESGlobal.h"
#include "../../include/TESObjectCELL.h"
#include "../../include/TESObjectREFR.h"
#include "../../include/TESPackage.h"

// Declarations for save/load operations absent from the shared headers.
// These extensions add no object data or virtual slots.
class SaveLoadTES : public TES
{
public:
    unsigned int GetLoadedCellCount();
    TESObjectCELL* GetLoadedCellByIndex(unsigned int);
    int GetSaveGridValueX();
    int GetSaveGridValueY();
};
class SaveLoadDataHandler : public TESDataHandler
{
public:
    TESObjectREFR* CreateSaveTestReference(TESBoundObject*, NiPoint3*, const NiPoint3&, void*, int, int, int);
    int GetSaveHeaderValue();
};

class SaveLoadPlayerCharacter : public PlayerCharacter
{
public:
    void FormatSaveLocation(void*);
    unsigned int GetElapsedPlaytime();
};

class SaveLoadCell : public TESObjectCELL
{
public:
    int HasSavedCellData();
    unsigned int GetCellResetTime();
};

// Save/load methods not yet declared by ChangesMap.h. This extension adds
// no data members or virtual slots; map storage and operations remain shared.
class SaveLoadChangesMap : public ChangesMap
{
public:
    ChangeData* QueueRemoveReferenceChange(unsigned int);
    ChangeData* ChangesMap_GetChanges(TESForm*);
    bool ChangesMap_RemoveChange(TESForm*, unsigned int);
    void* ChangesMap_AddChange(void*, unsigned int);
    void* DeleteThis(unsigned int);
};

class BSTaskManagerThread
{
public:
    void* table;
    char pad[0x2c];
    void* manager;
    void BSTaskThread(unsigned int, const char*);
    BSTaskManagerThread(void*, unsigned int);
};
extern void* BSTaskManagerThread__J_vtable[];
extern const char str_BSTaskManagerThread[];

// @fnv 0x008551f0
// src: XBOX_DEBUG_PDB 0x008551f0
// pdb: ChangesMap::RemoveChanges | TESSaveLoadGame.obj | debug, call graph (shared callers), high
// pdb params: apForm, abForceRemove
bool ChangesMap::HasFormChanges(TESForm* form, bool abForceRemove)
{
    return RemoveChanges(form->GetFormID(), abForceRemove);
}
// Looks up the change data under the given id and returns it, or null if absent.
// @fnv 0x00855100
// src: XBOX_DEBUG_PDB 0x00855100
// pdb: ChangesMap::GetChanges | TESSaveLoadGame.obj | debug, call graph (shared callers), high
// pdb params: aiFormID
// pdb locals: pchange
ChangeData* SaveLoadChangesMap::QueueRemoveReferenceChange(unsigned int aiFormID)
{
    ChangeData* result = 0;
    GetAt(aiFormID, result);
    return result;
}
// @fnv 0x00856c70
// src: XBOX_DEBUG_PDB 0x00856c70
// pdb: TESSaveLoadGame::RemoveChanges | TESSaveLoadGame.obj | debug, call graph, medium
// pdb params: apForm, abForceRemove
void TESSaveLoadGame::HasFormChanges(TESForm* form, bool clear)
{
    if (!form->IsTemporary())
        m_pChanges->HasFormChanges(form, clear);
}
// Removes the given TESForm from the deferred list if it is present.
// @fnv 0x0085a410
// src: XBOX_DEBUG_PDB 0x0085a410
// pdb: TESSaveLoadGame::RemoveFormFromDeferredDeletionList | TESSaveLoadGame.obj | debug, object-file gap fill, medium
// pdb params: apForm
void TESSaveLoadGame::FinalizeForm(TESForm* form)
{
    if (m_DeferredDeleteList.IsInList(form))
        m_DeferredDeleteList.Remove(form);
}
// Initializes the task manager thread: calls BSTaskThread with arg and str_BSTaskManagerThread, then stores BSTaskManagerThread__J_vtable in table and owner in manager.
// @fnv 0x00c3ee70
// src: XBOX_RETAIL_PDB 0x00c3ee70
// pdb: BSTaskManager<__int64>::BSTaskManager<__int64> | IOManager.obj | retail, unique string literal, high
// pdb params: aiNumInterfaceThreads, aiNumTaskThreads, aiNumTaskBuckets
// pdb locals: i
BSTaskManagerThread::BSTaskManagerThread(void* owner, unsigned int arg)
{
    BSTaskThread(arg, str_BSTaskManagerThread);
    table = BSTaskManagerThread__J_vtable;
    manager = owner;
}

struct IsKeyEqual_Class
{
    bool IsKeyEqual(unsigned int key1, unsigned int key2);
};
// @fnv 0x006b81d0
bool IsKeyEqual_Class::IsKeyEqual(unsigned int key1, unsigned int key2)
{
    return key1 == key2;
}

struct GetIndexForKey_Class
{
    unsigned int pad;
    unsigned int size;
    unsigned int GetIndexForKey(unsigned int key);
};
// @fnv 0x006c6a60
unsigned int GetIndexForKey_Class::GetIndexForKey(unsigned int key)
{
    return key % size;
}

// pdb: class ChangeData, size 0x8, 2 members
struct ChangeData
{
    ~ChangeData();
    void NotifyFormIDChanged(unsigned int);
    void ClearFormChangeFlags(unsigned int);
    void SetBuffer(void*);
    void* GetBuffer();
    unsigned int GetFlags();
    void SetFlags(unsigned int);
    void SetChange(unsigned int);
    unsigned int iFlags;
    void* pBuffer;
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 202
typedef char _sizecheck_ChangeData[sizeof(ChangeData) == 8 ? 1 : -1];
#endif
#line 203

extern TESSaveLoadGame* g_TESSaveLoadGame;
struct ChangesMap_Chg
{
    int a;
    int b;
    void* ChangeData_ScalarDtor(unsigned int);
};
// @fnv 0x00855220
// src: XBOX_RETAIL_PDB 0x00855220
// pdb: ChangesMap::RemoveChanges | TESSaveLoadGame.obj | retail, upstream name already matches, high
// pdb params: apForm, abForceRemove
bool ChangesMap::RemoveChanges(unsigned int aiFormID, bool abForceRemove)
{
    ChangesMap_Chg* pchange;
    if (g_TESSaveLoadGame->GetLoading())
        return false;
    pchange = (ChangesMap_Chg*)((SaveLoadChangesMap*)this)->QueueRemoveReferenceChange(aiFormID);
    if (pchange)
    {
        if (pchange->b == 0 || abForceRemove)
        {
            RemoveAt(aiFormID);
            ChangesMap_Chg* t1 = pchange;
            ChangesMap_Chg* t2 = t1;
            t2 ? t2->ChangeData_ScalarDtor(1) : 0;
        }
        return true;
    }
    return false;
}

extern int InteriorCellNewReferencesMap_vtable;
struct NiTPointerMap_unsigned_int_BSSimpleList_unsigned_int_NiTPointerMap_Dummy
{
    void NiTPointerMap_unsigned_int_BSSimpleList_unsigned_int_NiTPointerMap(int);
};

// @fnv 0x008552b0
// src: XBOX_RETAIL_PDB 0x008552b0
// pdb: InteriorCellNewReferencesMap::InteriorCellNewReferencesMap | TESSaveLoadGame.obj | retail, upstream name already matches, high
int* __fastcall InteriorCellNewReferencesMap_InteriorCellNewReferencesMap(NiTPointerMap_unsigned_int_BSSimpleList_unsigned_int_NiTPointerMap_Dummy* apObject)
{
    apObject->NiTPointerMap_unsigned_int_BSSimpleList_unsigned_int_NiTPointerMap(0x25);
    *(int*)apObject = (int)&InteriorCellNewReferencesMap_vtable;
    return (int*)apObject;
}

namespace fnv_ExteriorCellNewReferencesMap {
extern int InteriorCellNewReferencesMap_vtable;
struct NiTPointerMap_unsigned_int_BSSimpleList_unsigned_int_NiTPointerMap_Dummy
{
    void NiTPointerMap_unsigned_int_BSSimpleList_unsigned_int_NiTPointerMap(int);
};

// Calls NiTPointerMap_unsigned_int_BSSimpleList_unsigned_int_NiTPointerMap with 0x25, stores the address of InteriorCellNewReferencesMap_vtable into the object, and returns the object pointer.
// @fnv 0x008553e0
// src: XBOX_RETAIL_PDB 0x008553e0
// pdb: ExteriorCellNewReferencesMap::ExteriorCellNewReferencesMap | TESSaveLoadGame.obj | retail, upstream name already matches, high
int* __fastcall ExteriorCellNewReferencesMap_ExteriorCellNewReferencesMap(NiTPointerMap_unsigned_int_BSSimpleList_unsigned_int_NiTPointerMap_Dummy* apObject)
{
    apObject->NiTPointerMap_unsigned_int_BSSimpleList_unsigned_int_NiTPointerMap(0x25);
    *(int*)apObject = (int)&InteriorCellNewReferencesMap_vtable;
    return (int*)apObject;
}
}  // namespace fnv_ExteriorCellNewReferencesMap

namespace fnv_NumericIDBufferMap {
extern int InteriorCellNewReferencesMap_vtable;
struct NiTPointerMap_unsigned_int_BSSimpleList_unsigned_int_NiTPointerMap_Dummy
{
    void NiTPointerMap_unsigned_int_BSSimpleList_unsigned_int_NiTPointerMap(int);
};

// Calls NiTPointerMap_unsigned_int_BSSimpleList_unsigned_int_NiTPointerMap with 0x25, stores the address of InteriorCellNewReferencesMap_vtable into the object, and returns the object pointer.
// @fnv 0x00855550
// src: XBOX_RETAIL_PDB 0x00855550
// pdb: NumericIDBufferMap::NumericIDBufferMap | TESSaveLoadGame.obj | retail, upstream name already matches, high
int* __fastcall NumericIDBufferMap_NumericIDBufferMap(NiTPointerMap_unsigned_int_BSSimpleList_unsigned_int_NiTPointerMap_Dummy* apObject)
{
    apObject->NiTPointerMap_unsigned_int_BSSimpleList_unsigned_int_NiTPointerMap(0x25);
    *(int*)apObject = (int)&InteriorCellNewReferencesMap_vtable;
    return (int*)apObject;
}
}  // namespace fnv_NumericIDBufferMap

// @fnv 0x00856850
void __fastcall CopyByteToOffset80(char* pBuffer)
{
    pBuffer[0x80] = pBuffer[0x75];
}

struct SetMapItemKeyValue_ArgItem
{
    NiTMapItem<unsigned int, void*>* pkItem;
};
struct SetMapItemKeyValue_ArgKey
{
    unsigned int key;
};
struct SetMapItemKeyValue_ArgVal
{
    void* val;
};

// @fnv 0x00863840
void __fastcall SetMapItemKeyValue(void* pThis, SetMapItemKeyValue_ArgItem pkItem, SetMapItemKeyValue_ArgKey key, SetMapItemKeyValue_ArgVal val)
{
    pkItem.pkItem->m_key = key.key;
    pkItem.pkItem->m_val = val.val;
}

struct NiTLargePrimitiveArray_Add_Class
{
    unsigned int a, b, c;
    unsigned int cnt;
    void NiTLargePrimitiveArray_Add(const unsigned int& e);
};
// Appends the given element to the array at index cnt via SetAtGrow.
// @fnv 0x00863d90
// src: COMMUNITY 0x00863d90
void NiTLargePrimitiveArray_Add_Class::NiTLargePrimitiveArray_Add(const unsigned int& auiElement)
{
    ((NiTLargeArray<unsigned int, NiTMallocInterface<unsigned int> >*)this)->SetAtGrow(cnt, auiElement);
}

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
struct BSTaskThread_Elem
{
    void BSTaskThread_View();
};
struct ReleaseAndCleanup_Class
{
    char pad[0x44];
    volatile long a44;
    volatile long a48;
    unsigned int a4c;
    BSTaskThread_Elem** a50;
    bool ReleaseAndCleanup();
};
// If a48 is nonzero, decrements it; when it reaches zero, waits for a44 to equal a4c, then calls BSTaskThread_View on each of a4c elements and decrements a44.
// @fnv 0x00c3e7d0
bool ReleaseAndCleanup_Class::ReleaseAndCleanup()
{
    if (a48 == 0)
        return false;
    if (InterlockedDecrement(&a48) == 0)
    {
        while (a44 != a4c)
            Sleep(1);
        for (unsigned int i = 0; i < a4c; i++)
        {
            a50[i]->BSTaskThread_View();
            InterlockedDecrement(&a44);
        }
        {
            int u1, u2, u3;
        }
        return true;
    }
    return false;
}

namespace fnv_GetSaveSize_007065c0 {
struct Version_Class_008df040
{
    unsigned char Version(void);
};

extern TESSaveLoadGame* g_TESSaveLoadGame;

// @fnv 0x007065c0
// src: XBOX_DEBUG_PDB 0x007065c0
// pdb: Interface::GetSaveSize | Interface.obj | debug, call graph, high
// pdb locals: isize
unsigned short __cdecl Interface_GetSaveSize(void)
{
    unsigned short v = 0;
    v += 4;
    v += 4;
    if (((Version_Class_008df040*)g_TESSaveLoadGame)->Version() >= 0x5d)
        v += 1;
    return v;
}
}  // namespace fnv_GetSaveSize_007065c0


void _Deallocate(void* p);


// Calls InteriorCellNewReferencesMap_Destruct, then frees this with _Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x008552e0
// src: EXE 0x008552e0
// pdb: InteriorCellNewReferencesMap::`scalar deleting destructor' | TESSaveLoadGame.obj | retail, vtable slot, high
void* InteriorCellNewReferencesMap::ScalarDeletingDestructor(unsigned int flags)
{
    InteriorCellNewReferencesMap_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

// Compares the values at index 5 of two unsigned short arrays, returning -1, 1, or 0.
// @fnv 0x00855b60
int CompareByIndex5(unsigned short* ausLeft, unsigned short* ausRight)
{
    int result;
    if (ausLeft[5] > ausRight[5])
        result = -1;
    else
        result = (ausLeft[5] < ausRight[5]) ? 1 : 0;
    return result;
}

namespace fnv_DestroyBuffer {
extern "C" void __cdecl _Deallocate(void*);

struct DestroyBuffer_Class
{
    int m_kPointA;
    int m_kPointB;
    int m_iThirdValue;
    int m_iFourthElementInteger;
    int m_usTrailingValue;
    void* m_ptr;
    void DoIt(void* apBuffer);
};

// Deallocates arg via _Deallocate and sets m_ptr to null.
// @fnv 0x00858700
// src: XBOX_DEBUG_PDB 0x00858700
// pdb: TESSaveLoadGame::DestroyBuffer | TESSaveLoadGame.obj | debug, call graph, high
// pdb params: apBuffer
void DestroyBuffer_Class::DoIt(void* apBuffer)
{
    _Deallocate(apBuffer);
    m_ptr = 0;
}
}  // namespace fnv_DestroyBuffer

extern "C" void __cdecl FindSubstring(void*, void*);

// @fnv 0x00860e00
// src: XBOX_DEBUG_PDB 0x00860e00
// pdb: strpbrk | TESSaveLoadGame.obj | debug, object-file gap fill, medium
// pdb params: _Str, _Control
void strpbrk_00860e00(void* apFirst, void* apSecond)
{
    FindSubstring(apFirst, apSecond);
}

struct GetRangeBetweenEntries_Class
{
    char m_auiShapeKeys[0x5c];
    int* m_field5C;
    int __thiscall GetRangeBetweenEntries(int arg, int arg2);
};

// Returns the difference between the element at index arg+1 and the element at index arg in the array pointed to by m_field5C.
// @fnv 0x00861610
int __thiscall GetRangeBetweenEntries_Class::GetRangeBetweenEntries(int aiIndex, int aiUnused)
{
    return m_field5C[aiIndex + 1] - m_field5C[aiIndex];
}

struct Init_Class
{
    unsigned char m_0x74;
    unsigned char m_0x75;
    void Init();
};

// @fnv 0x008620f0
void Init_Class::Init()
{
    ((unsigned char*)this)[0x74] = 0;
    ((unsigned char*)this)[0x75] = 0x7d;
}

struct NiTPointerMap_unsigned_int_BSSimpleList_ExteriorCellReferenceData
{
    void* NiTPointerMap_unsigned_int_BSSimpleList_ExteriorCellReferenceData_View();
    void* DeleteThis(unsigned int flags);
};
void __fastcall DestroyInteriorCellNewReferencesMap(InteriorCellNewReferencesMap*, void*);
void _Deallocate(void* p);

// Calls NiTPointerMap_unsigned_int_BSSimpleList_ExteriorCellReferenceData_View, frees this with _Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x008634e0
// pdb: NiTPointerMap<unsigned int,BSSimpleList<ExteriorCellReferenceData *> *>::`scalar deleting destructor' | TESSaveLoadGame.obj | retail, vtable slot, high
void* NiTPointerMap_unsigned_int_BSSimpleList_ExteriorCellReferenceData::DeleteThis(unsigned int flags)
{
    NiTPointerMap_unsigned_int_BSSimpleList_ExteriorCellReferenceData_View();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

namespace fnv_ScalarDeletingDestructor {
extern "C" void __cdecl _Deallocate(void*);

struct NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_char_BSSimpleList_LoadFormHeader
{
    void DestroyMapAndRemoveAll_Class();
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls DestroyMapAndRemoveAll_Class, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00863540
// src: EXE 0x00863540
// pdb: NiTPointerMap<unsigned char,BSSimpleList<LoadFormHeader *> *>::`scalar deleting destructor' | TESSaveLoadGame.obj | retail, vtable slot, high
void* NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_char_BSSimpleList_LoadFormHeader::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyMapAndRemoveAll_Class();
    if (flags & 1)
        _Deallocate(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor

struct IsEqual_Class
{
    bool __thiscall IsEqual(unsigned char a, unsigned char b);
};

// @fnv 0x00863c90
bool __thiscall IsEqual_Class::IsEqual(unsigned char aucLeft, unsigned char aucRight)
{
    return aucLeft == aucRight;
}

struct ActorCombatGroup;

template <class T> class NiTMallocInterface;
#include "../../include/NiTMallocInterface.h"

extern int _NiTLargeArray_PAUFormAndFlags_vtable;

struct DestroyFormAndFlagsArray_Class
{
    int field0;
    ActorCombatGroup** field4;
    void __thiscall DestroyFormAndFlagsArray();
};

// Sets field0 to the address of _NiTLargeArray_PAUFormAndFlags_vtable, then deallocates field4 via NiTMallocInterface::Deallocate.
// @fnv 0x00863d60
// src: GUESS 0x00863d60 (confidence: high)
void __thiscall DestroyFormAndFlagsArray_Class::DestroyFormAndFlagsArray()
{
    field0 = reinterpret_cast<int>(&_NiTLargeArray_PAUFormAndFlags_vtable);
    NiTMallocInterface<ActorCombatGroup*>::Deallocate(field4);
}


// @fnv 0x00855130
// src: XBOX_DEBUG_PDB 0x00855130
// pdb: ChangesMap::GetChanges | TESSaveLoadGame.obj | debug, call graph (shared callers), high
// pdb params: apForm
ChangeData* SaveLoadChangesMap::ChangesMap_GetChanges(TESForm* apForm)
{
    return ((SaveLoadChangesMap*)this)->QueueRemoveReferenceChange(apForm->GetFormID());
}

struct NiTPointerMap_unsigned_int_ChangeData_View
{
    void __thiscall NiTPointerMap_unsigned_int_ChangeData();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

void __cdecl _Deallocate(void*);

// Calls NiTPointerMap_unsigned_int_ChangeData, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00863480
// src: EXE 0x00863480
// pdb: NiTPointerMap<unsigned int,ChangeData *>::`scalar deleting destructor' | TESSaveLoadGame.obj | retail, vtable slot, high
void* __thiscall NiTPointerMap_unsigned_int_ChangeData_View::ScalarDeletingDestructor(unsigned int flags)
{
    NiTPointerMap_unsigned_int_ChangeData();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct ModuloByDivisor_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int ModuloByDivisor(unsigned char a);
};

// @fnv 0x00863c70
int ModuloByDivisor_Class::ModuloByDivisor(unsigned char a)
{
    return a % (unsigned int)m_iWordAt04;
}

extern "C" void __cdecl _NiFreeAlias(void*);

struct LoadFormHeader;

// RTTI at vftable 0x01081f78 identifies the base map specialization, not NiTPointerMap.
template <>
void NiTMapBase<NiTPointerAllocator<unsigned int>, unsigned char, BSSimpleList<LoadFormHeader*>*>::RemoveAll()
{}

// @fnv 0x00863d30
template <>
NiTMapBase<NiTPointerAllocator<unsigned int>, unsigned char, BSSimpleList<LoadFormHeader*>*>::~NiTMapBase()
{
    RemoveAll();
    _NiFreeAlias(m_ppkHashTable);
}

namespace fnv_SaveGameDataOLD {
struct TESSaveLoadGameHelper
{
    void TESSaveLoadGame_SaveGameDataOLD(void*, int);
    void TESForm_SaveGameDataOLD(void* form, int flag);
};

extern TESSaveLoadGame* g_TESSaveLoadGame;

// Forwards the form and flag to the save/load game's SaveGameDataOLD handler.
// @fnv 0x00484ce0
// src: XBOX_DEBUG_PDB 0x00484ce0
// pdb: TESForm::SaveGameDataOLD | TESForm.obj | debug, call graph, medium
// pdb params: apData, aiSize
void TESSaveLoadGameHelper::TESForm_SaveGameDataOLD(void* form, int flag)
{
    ((TESSaveLoadGameHelper*)g_TESSaveLoadGame)->TESSaveLoadGame_SaveGameDataOLD(form, flag);
}
}  // namespace fnv_SaveGameDataOLD

namespace fnv_TESForm_LoadGameDataOLD {
struct LoadGameDataOLD_Class
{
    void __thiscall TESSaveLoadGame_LoadGameDataOLD(void* apData, unsigned int aiSize);
};

extern TESSaveLoadGame* g_TESSaveLoadGame;

struct TESForm_LoadGameDataOLD_Class
{
    void __thiscall TESForm_LoadGameDataOLD(void* buffer, unsigned int size);
};

// @fnv 0x00484d00
// src: XBOX_PDB 0x00484d00
void __thiscall TESForm_LoadGameDataOLD_Class::TESForm_LoadGameDataOLD(void* buffer, unsigned int size)
{
    reinterpret_cast<LoadGameDataOLD_Class*>(g_TESSaveLoadGame)->TESSaveLoadGame_LoadGameDataOLD(buffer, size);
}
}  // namespace fnv_TESForm_LoadGameDataOLD

struct SaveBuffer_Class
{
    void TESSaveLoadGame_WriteFile(int, int, int);
    void TESSaveLoadGame_SaveBuffer(int apFile, int apBuffer, int aiSize);
};

// Calls WriteFile with the three integer arguments a, b and c.
// @fnv 0x008586a0
// src: XBOX_DEBUG_PDB 0x008586a0
// pdb: TESSaveLoadGame::SaveBuffer | TESSaveLoadGame.obj | debug, call graph, high
// pdb params: apFile, apBuffer, aiSize
void SaveBuffer_Class::TESSaveLoadGame_SaveBuffer(int apFile, int apBuffer, int aiSize)
{
    TESSaveLoadGame_WriteFile(apFile, apBuffer, aiSize);
}

struct GetNextSaveNumber_Class
{
    void* m_00;
    void* m_04;
    void* m_08;
    void* m_0c;
    void* m_10;
    void* m_14;
    void* m_18;
    void* m_1c;
    void* m_20;
    void* m_24;
    void* m_28;
    void* m_2c;
    void* m_30;
    void* m_34;
    void* m_38;
    void* m_3c;
    void* m_40;
    void* m_44;
    void* m_48;
    void* m_4c;
    void* m_50;
    void* m_54;
    void* m_58;
    void* m_5c;
    void* m_60;
    void* m_64;
    void* m_68;
    void* m_6c;
    void* m_70;
    void* m_74;
    void* m_78;
    void* m_7c;
    void* m_80;
    void* m_84;
    void* m_88;
    int* m_8c;
    void InitMaxValue();
    int* __thiscall GetOrCreatePointer();
};

// Returns m_8c, calling InitMaxValue first to initialize it if it is null.
// @fnv 0x00862370
// src: XBOX_DEBUG_PDB 0x00862370
// pdb: TESSaveLoadGame::GetNextSaveNumber | TESSaveLoadGame.obj | debug, call graph, medium
int* __thiscall GetNextSaveNumber_Class::GetOrCreatePointer()
{
    if (m_8c == 0)
        InitMaxValue();
    return m_8c;
}

extern int _NiTPointerMap_IPAVChangeData_vtable;
struct ConstructChangeDataMap_Class
{
    void __thiscall ConstructChangeDataMapBase(int);
    void* __thiscall ConstructChangeDataMap(int);
};
// Calls ConstructChangeDataMapBase with a, stores the address of _NiTPointerMap_IPAVChangeData_vtable at this, and returns this.
// @fnv 0x00863360
// src: GUESS 0x00863360 (confidence: medium)
// pdb: NiTPointerMap<unsigned int,ChangeData *>::NiTPointerMap<unsigned int,ChangeData *> | TESSaveLoadGame.obj | debug, object-file run extension, low
// pdb params: uiHashSize
void* __thiscall ConstructChangeDataMap_Class::ConstructChangeDataMap(int a)
{
    ConstructChangeDataMapBase(a);
    *reinterpret_cast<void**>(this) = &_NiTPointerMap_IPAVChangeData_vtable;
    return this;
}

extern int _NiTPointerMap_IPAV_BSSimpleList_I_vtable;
struct NiTPointerMap_unsigned_int_BSSimpleList_unsigned_int_NiTPointerMap_Class
{
    int m;
    void __thiscall ConstructPointerMapBaseA_Class(int);
    int __thiscall NiTPointerMap_unsigned_int_BSSimpleList_unsigned_int_NiTPointerMap(int a);
};
// Calls ConstructPointerMapBaseA_Class with a, stores the address of _NiTPointerMap_IPAV_BSSimpleList_I_vtable in m, and returns this.
// @fnv 0x00863390
// src: EXE 0x00863390
// pdb: NiTPointerMap<unsigned int,BSSimpleList<unsigned int> *>::NiTPointerMap<unsigned int,BSSimpleList<unsigned int> *> | TESSaveLoadGame.obj | debug, object-file run extension, low
// pdb params: uiHashSize
int __thiscall NiTPointerMap_unsigned_int_BSSimpleList_unsigned_int_NiTPointerMap_Class::NiTPointerMap_unsigned_int_BSSimpleList_unsigned_int_NiTPointerMap(int a)
{
    ConstructPointerMapBaseA_Class(a);
    m = (int)&_NiTPointerMap_IPAV_BSSimpleList_I_vtable;
    return (int)this;
}

struct NiTPointerMap_unsigned_int_BSSimpleList_unsigned_int_NiTPointerMap_Class_008633f0
{
    void* p;
    void* NiTPointerMap_unsigned_int_void_NiTPointerMap(void* a);
    void ConstructPointerMapBaseC_Class(void* a);
};

extern void* NiTPointerMap_IPAX_vtable;

// Calls ConstructPointerMapBaseC_Class on a, sets p to the address of NiTPointerMap_IPAX_vtable, and returns this.
// @fnv 0x008633f0
// src: EXE 0x008633f0
// pdb: NiTPointerMap<unsigned int,void *>::NiTPointerMap<unsigned int,void *> | TESSaveLoadGame.obj | debug, object-file run extension, low
// pdb params: uiHashSize
void* NiTPointerMap_unsigned_int_BSSimpleList_unsigned_int_NiTPointerMap_Class_008633f0::NiTPointerMap_unsigned_int_void_NiTPointerMap(void* apArg)
{
    ConstructPointerMapBaseC_Class(apArg);
    p = &NiTPointerMap_IPAX_vtable;
    return this;
}

extern int _NiTPointerMap_EPAV_BSSimpleList_PAULoadFormHeader_vtable;

struct NiTPointerMap_unsigned_char_BSSimpleList_LoadFormHeader_NiTPointerMap_Class
{
    void* vfn_0;
    void ConstructPointerMapBaseD_Class(int a);
    NiTPointerMap_unsigned_char_BSSimpleList_LoadFormHeader_NiTPointerMap_Class* NiTPointerMap_unsigned_char_BSSimpleList_LoadFormHeader_NiTPointerMap(int a);
};

// Calls ConstructPointerMapBaseD_Class with a, sets vfn_0 to &_NiTPointerMap_EPAV_BSSimpleList_PAULoadFormHeader_vtable, and returns this.
// @fnv 0x00863420
// src: EXE 0x00863420
// pdb: NiTPointerMap<unsigned char,BSSimpleList<LoadFormHeader *> *>::NiTPointerMap<unsigned char,BSSimpleList<LoadFormHeader *> *> | TESSaveLoadGame.obj | debug, object-file run extension, low
// pdb params: uiHashSize
NiTPointerMap_unsigned_char_BSSimpleList_LoadFormHeader_NiTPointerMap_Class* NiTPointerMap_unsigned_char_BSSimpleList_LoadFormHeader_NiTPointerMap_Class::NiTPointerMap_unsigned_char_BSSimpleList_LoadFormHeader_NiTPointerMap(int a)
{
    ConstructPointerMapBaseD_Class(a);
    vfn_0 = &_NiTPointerMap_EPAV_BSSimpleList_PAULoadFormHeader_vtable;
    return this;
}

extern "C" void __cdecl NiTMapBase_DFALL_NiTMapItem_unsigned_int_BSSimpleList_ExpiredCellData_unsigned_int_BSSimpleList_ExpiredCellData_NiTMapBase_DFALL_NiTMapItem_unsigned_int_BSSimpleList_ExpiredCellData_unsigned_int_BSSimpleList_ExpiredCellData(int);
extern int _NiTMap_IPAV_BSSimpleList_PAUExpiredCellData_vtable;

struct InitWithGlobal_Class
{
    int __thiscall NiTMapBase_DFALL_NiTMapItem_unsigned_int_BSSimpleList_ExpiredCellData_unsigned_int_BSSimpleList_ExpiredCellData_NiTMapBase_DFALL_NiTMapItem_unsigned_int_BSSimpleList_ExpiredCellData_unsigned_int_BSSimpleList_ExpiredCellData(int);
    int __thiscall InitWithGlobal(int a);
};

// Calls NiTMapBase_DFALL_NiTMapItem_unsigned_int_BSSimpleList_ExpiredCellData_unsigned_int_BSSimpleList_ExpiredCellData_NiTMapBase_DFALL_NiTMapItem_unsigned_int_BSSimpleList_ExpiredCellData_unsigned_int_BSSimpleList_ExpiredCellData with a, stores the address of _NiTMap_IPAV_BSSimpleList_PAUExpiredCellData_vtable into this, and returns this.
// @fnv 0x00863450
// pdb: NiTMap<unsigned int,BSSimpleList<ExpiredCellData *> *>::NiTMap<unsigned int,BSSimpleList<ExpiredCellData *> *> | TESSaveLoadGame.obj | debug, object-file run extension, low
// pdb params: uiHashSize
int __thiscall InitWithGlobal_Class::InitWithGlobal(int a)
{
    NiTMapBase_DFALL_NiTMapItem_unsigned_int_BSSimpleList_ExpiredCellData_unsigned_int_BSSimpleList_ExpiredCellData_NiTMapBase_DFALL_NiTMapItem_unsigned_int_BSSimpleList_ExpiredCellData_unsigned_int_BSSimpleList_ExpiredCellData(a);
    *reinterpret_cast<int*>(this) = reinterpret_cast<int>(&_NiTMap_IPAV_BSSimpleList_PAUExpiredCellData_vtable);
    return reinterpret_cast<int>(this);
}

extern int NiTMapBase_V_NiTPointerAllocator_I_vtable;
struct MyMap
{
    void RemoveAll();
};
void __cdecl _NiFreeAlias(void*);
struct NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_ChangeData : MyMap
{
    int* vtbl;
    void* data;
    void* alias;
    void NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_ChangeData_dtor();
};
// @fnv 0x008636a0
// src: XBOX_DEBUG_PDB 0x008636a0
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,ChangeData *>::~NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,ChangeData *> | TESSaveLoadGame.obj | debug, call graph (shared callers), high
void NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_ChangeData::NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_ChangeData_dtor()
{
    vtbl = (int*)&NiTMapBase_V_NiTPointerAllocator_I_vtable;
    RemoveAll();
    _NiFreeAlias(alias);
}

struct SetFields04And08_Class
{
    void __thiscall SetFields04And08(int a, char b, int c);
};

// @fnv 0x00863cb0
// src: GUESS 0x00863cb0 (confidence: medium)
void __thiscall SetFields04And08_Class::SetFields04And08(int a, char b, int aiValue)
{
    ((char*)a)[4] = b;
    ((int*)a)[2] = aiValue;
}

struct LockFreePriorityQueue_Clear_Class
{
    void LockFreePriorityQueue_Clear();
};
void CancelAllTasks_00c3fce0(void*);
// @fnv 0x00c3e380
// src: XBOX_RETAIL_PDB 0x00c3e380
// pdb: IOManager::CancelAllTasks | IOManager.obj | retail, upstream name already matches, high
void IOManager::CancelAllTasks()
{
    CancelAllTasks_00c3fce0();
    ((LockFreePriorityQueue_Clear_Class**)((char*)this + 0x64))[0]->LockFreePriorityQueue_Clear();
}

class TESTopicInfo;
template <class T> class NiTMallocInterface;
namespace fnv_LoadForm {
struct ChangeData
{
    void NotifyFormIDChanged(unsigned int);
    void ClearFormChangeFlags(unsigned int);
    void SetBuffer(void*);
    void* GetBuffer();
    unsigned int GetFlags();
    void SetFlags(unsigned int);
    void SetChange(unsigned int);
    void* __vecDelDtor(unsigned int);
    unsigned int iFlags;
    void* pBuffer;
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 888
typedef char _sizecheck_ChangeData[sizeof(ChangeData) == 8 ? 1 : -1];
#endif
#line 889
struct LoadForm_Class : public TESSaveLoadGame
{
    bool TESSaveLoadGame_LoadForm(TESForm*);
};

struct TESActorBaseData_slg
{
    bool GetLoading();
};
struct LoadGameDataOLD_Class
{
    void TESSaveLoadGame_LoadGameDataOLD(void*, unsigned int);
};
struct ATM
{
    void QueryPerformanceCounter(int);
    void WaitForTasksDuringRendering();
};
struct BSCriticalSection_GlobalObject;
extern ATM g_kLoadFormLock;
extern TESSaveLoadGame* g_TESSaveLoadGame;
int __fastcall FNV_GetFormType(TESForm*);
struct TESForm_GetFormTypeString_Fake
{
    const char* TESForm_GetFormTypeString();
};
struct FormTypeInfo_s
{
    const char* pName;
    int a;
    int b;
};
extern FormTypeInfo_s g_aFormTypeDescriptionTable[];
int sprintf(char*, const char*, ...);
struct Flt
{
    operator unsigned int();
};
struct GridArray_s
{
    void* BSstrcat_00726070();
};
struct SLGStub
{
    unsigned int TESSaveLoadGame_CheckNewReference(TESForm*, unsigned int);
    void TESSaveLoadGame_SetCurrentVersion(unsigned char);
    void TESSaveLoadGame_LoadInitialData(TESForm*, unsigned int);
    void DestroyBuffer_Class(void*);
};
struct BufferHeader_s
{
    void LoadFormHeader_LoadFormHeader(void*, unsigned int, unsigned int);
    int a;
    int b;
    int c;
};
struct Revert_Class
{
    void Revert_004534f0(unsigned int);
};
struct SetLoaded_Class
{
    void SetLoaded_0046a010(bool);
};
struct FormV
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
    virtual void LoadGame(unsigned int, int);
};
void __fastcall CopyByteToOffset80(char*);
struct ConstructFormAndFlagsArray_Class
{
    ConstructFormAndFlagsArray_Class(int, int);
    char pad[0x18];
};
struct ConstructFormLoadRecord_Class
{
    ConstructFormLoadRecord_Class(TESForm*, unsigned int, int, unsigned char);
    char pad[0x10];
};
struct LoadFormHeader_s
{
    unsigned short size;
    unsigned char type;
    unsigned char version;
};

// @fnv 0x00858730
// src: XBOX_DEBUG_PDB 0x00858730
// pdb: TESSaveLoadGame::LoadForm | TESSaveLoadGame.obj | debug, upstream name already matches, high
// pdb params: apForm
// pdb locals: pchange, ptempbuffer, ibufferOverrun, iflags, isize, loadFormHeader, brestore, bufferHeader, pmessage
bool LoadForm_Class::TESSaveLoadGame_LoadForm(TESForm* apForm)
{
    if (!((TESActorBaseData_slg*)this)->GetLoading())
        return false;
    ChangeData* pchange2 = (ChangeData*)((SaveLoadChangesMap*)m_pChanges)->ChangesMap_GetChanges(apForm);
    if (pchange2)
    {
        void* ptempbuffer = ((GridArray_s*)pchange2)->BSstrcat_00726070();
        if (ptempbuffer)
        {
            int _ibufferOverrun;
            unsigned int iflags;
            unsigned int isize;
            BufferHeader_s bufferHeader4;
            bool brestore;
            LoadFormHeader_s formHeader;

            g_kLoadFormLock.QueryPerformanceCounter((int)"TESSaveLoadGame::LoadForm");
            *(void**)((char*)this + 0x14) = ptempbuffer;
            ((LoadGameDataOLD_Class*)g_TESSaveLoadGame)->TESSaveLoadGame_LoadGameDataOLD(&formHeader, 4);
            if (FNV_GetFormType(apForm) != formHeader.type)
            {
                char pmessageA[260];
                sprintf(
                    pmessageA,
                    "Load Error: Form with ID %08X was saved with form type %s, but currently has form type %s.  Its loading will be skipped.",
                    apForm->GetFormID(), g_aFormTypeDescriptionTable[formHeader.type].pName, ((TESForm_GetFormTypeString_Fake*)apForm)->TESForm_GetFormTypeString());
                m_pChanges->HasFormChanges(apForm, true);
                *(void**)((char*)this + 0x14) = 0;
                g_kLoadFormLock.WaitForTasksDuringRendering();
                return false;
            }
            isize = formHeader.size;
            iflags = *(Flt*)pchange2;
            iflags = ((SLGStub*)this)->TESSaveLoadGame_CheckNewReference(apForm, iflags);
            ((SLGStub*)this)->TESSaveLoadGame_SetCurrentVersion(formHeader.version);
            bufferHeader4.LoadFormHeader_LoadFormHeader(&formHeader, apForm->GetFormID(), iflags);
            ((EffectSetting*)this)->SetBoltSound((TESSound*)&bufferHeader4);
            brestore = ((TESActorBaseData_slg*)this)->GetLoading();
            ((Revert_Class*)this)->Revert_004534f0(1);
            ((SetLoaded_Class*)apForm)->SetLoaded_0046a010(true);
            ((SLGStub*)this)->TESSaveLoadGame_LoadInitialData(apForm, iflags);
            ((FormV*)apForm)->LoadGame(iflags, 0);
            ((Revert_Class*)this)->Revert_004534f0(brestore);
            ((EffectSetting*)this)->SetBoltSound(0);
            CopyByteToOffset80((char*)this);
            if (*(void**)((char*)this + 0x20) == 0)
                *(ConstructFormAndFlagsArray_Class**)((char*)this + 0x20) = new ConstructFormAndFlagsArray_Class(0x32, 0x32);
            (*(NiTLargeArray<TESTopicInfo*, NiTMallocInterface<TESTopicInfo*> >**)((char*)this + 0x20))
                ->Add((TESTopicInfo*)new ConstructFormLoadRecord_Class(apForm, iflags, 0, formHeader.version));
            _ibufferOverrun = *(char**)((char*)this + 0x14) - ((char*)ptempbuffer + isize + 4);
            ((SLGStub*)this)->DestroyBuffer_Class(ptempbuffer);
            ((TESRaceForm*)pchange2)->Initialize(0);
            if (*(unsigned int*)((char*)this + 0x54))
            {
                ((SaveLoadChangesMap*)m_pChanges)->ChangesMap_RemoveChange(apForm, *(unsigned int*)((char*)this + 0x54));
                *(unsigned int*)((char*)this + 0x54) = 0;
            }
            g_kLoadFormLock.WaitForTasksDuringRendering();
            return true;
        }
    }
    return false;
}
}  // namespace fnv_LoadForm

extern int _NiTPointerMap_IPAV_BSSimpleList_PAUExteriorCellReferenceData_vtable;
struct S8633
{
    void ConstructPointerMapBaseB_Class(int);
    S8633* NiTPointerMap_unsigned_int_BSSimpleList_ExteriorCellReferenceData_NiTPointerMap(int);
};
// Calls ConstructPointerMapBaseB_Class with a, sets the object's vtable pointer to _NiTPointerMap_IPAV_BSSimpleList_PAUExteriorCellReferenceData_vtable, and returns this.
// @fnv 0x008633c0
// src: EXE 0x008633c0
// pdb: NiTPointerMap<unsigned int,BSSimpleList<ExteriorCellReferenceData *> *>::NiTPointerMap<unsigned int,BSSimpleList<ExteriorCellReferenceData *> *> | TESSaveLoadGame.obj | debug, object-file run extension, low
// pdb params: uiHashSize
S8633* S8633::NiTPointerMap_unsigned_int_BSSimpleList_ExteriorCellReferenceData_NiTPointerMap(int a)
{
    ConstructPointerMapBaseB_Class(a);
    *(void**)this = (void*)&_NiTPointerMap_IPAV_BSSimpleList_PAUExteriorCellReferenceData_vtable;
    return this;
}

extern int NiTLargePrimitiveArray_I_vtable;
struct BaseStub
{
    void __thiscall ConstructLargeIntArray_Class(unsigned int, unsigned int);
};
struct NiTLargePrimitiveArray_unsigned_int : BaseStub
{
    NiTLargePrimitiveArray_unsigned_int(unsigned int, unsigned int);
};
// @fnv 0x008635a0
// src: XBOX_DEBUG_PDB 0x008635a0
// pdb: NiTLargePrimitiveArray<unsigned int>::NiTLargePrimitiveArray<unsigned int> | TESSaveLoadGame.obj | debug, call graph, high
// pdb params: uiMaxSize, uiGrowBy
NiTLargePrimitiveArray_unsigned_int::NiTLargePrimitiveArray_unsigned_int(unsigned int uiMaxSize, unsigned int uiGrowBy)
{
    ConstructLargeIntArray_Class(uiMaxSize, uiGrowBy);
    *(void**)this = (void*)&NiTLargePrimitiveArray_I_vtable;
}

namespace fnv_NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BSSimpleList_unsigned_int {
struct MyMap
{
    void RemoveAll();
    void NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BSSimpleList_unsigned_int_dtor();
};
void __cdecl _NiFree(void*);
extern int NiTMapBase_V_NiTPointerAllocator_I_vtable_01081f18;
// @fnv 0x008637a0
// src: XBOX_DEBUG_PDB 0x008637a0
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,BSSimpleList<unsigned int> *>::~NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,BSSimpleList<unsigned int> *> | TESSaveLoadGame.obj | debug, call graph (shared callers), high
void MyMap::NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BSSimpleList_unsigned_int_dtor()
{
    *(void**)this = (void*)&NiTMapBase_V_NiTPointerAllocator_I_vtable_01081f18;
    RemoveAll();
    _NiFree(*(void**)((char*)this + 8));
}
}  // namespace fnv_NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BSSimpleList_unsigned_int

namespace fnv_NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BSSimpleList_ExteriorCellReferenceData {
struct MyMap
{
    int m0;
    int m4;
    void RemoveAll();
};
void _NiFree(void*);
extern int NiTMapBase_V_NiTPointerAllocator_I_vtable_01081f38;
struct Holder : MyMap
{
    void* m8;
    void NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BSSimpleList_ExteriorCellReferenceData_dtor();
};
// @fnv 0x008638c0
// src: XBOX_DEBUG_PDB 0x008638c0
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,BSSimpleList<ExteriorCellReferenceData *> *>::~NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,BSSimpleList<ExteriorCellReferenceData *> *> | TESSaveLoadGame.obj | debug, call graph (shared callers), high
void Holder::NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BSSimpleList_ExteriorCellReferenceData_dtor()
{
    *(int*)this = (int)&NiTMapBase_V_NiTPointerAllocator_I_vtable_01081f38;
    RemoveAll();
    _NiFree(m8);
}
}  // namespace fnv_NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BSSimpleList_ExteriorCellReferenceData

// RTTI at vftable 0x01081f58 identifies this map base specialization.
// @fnv 0x008639c0
// src: XBOX_DEBUG_PDB 0x008639c0
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,void *>::~NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,void *> | TESSaveLoadGame.obj | debug, call graph (shared callers), high
template <>
NiTMapBase<NiTPointerAllocator<unsigned int>, unsigned int, void*>::~NiTMapBase()
{
    RemoveAll();
    _NiFreeAlias(m_ppkHashTable);
}




namespace fnv_ConstructLoadFormHeaderTables {
struct NiTPointerMap_unsigned_char_BSSimpleList_LoadFormHeader_NiTPointerMap_Class
{
    void* m_pVirtualFunctionTable;
    char m[0xc];
    NiTPointerMap_unsigned_char_BSSimpleList_LoadFormHeader_NiTPointerMap_Class(int);
};
struct ConstructLoadFormHeaderTables_Class
{
    NiTPointerMap_unsigned_char_BSSimpleList_LoadFormHeader_NiTPointerMap_Class* m_pVirtualFunctionTable;
    SL* m_pObject;
    ConstructLoadFormHeaderTables_Class();
};

// Allocates a NiTPointerMap_unsigned_char_BSSimpleList_LoadFormHeader_NiTPointerMap_Class with argument 0x25 and an SL, storing both in the object's fields.
// @fnv 0x00855660
// src: GUESS 0x00855660 (confidence: medium)
// pdb: SaveStats::SaveStats | TESSaveLoadGame.obj | debug, object-file run extension, low
ConstructLoadFormHeaderTables_Class::ConstructLoadFormHeaderTables_Class()
{
    m_pVirtualFunctionTable = new NiTPointerMap_unsigned_char_BSSimpleList_LoadFormHeader_NiTPointerMap_Class(0x25);
    m_pObject = new SL;
}
}  // namespace fnv_ConstructLoadFormHeaderTables

// pdb: class ContainerItemExtra, size 0xc (here 0x8), 5 members
struct ContainerItemExtra
{
    int m_iExtraID;
    char* m_pString;
};
// pdb: class TaskQueueInterface, size 0x10 (here 0x1), 4 members
struct TaskQueueInterface
{
    static void CopyStringToBuffer(char*, unsigned int, const char*);
};
struct G2
{
    void AddHead(int*);
};
unsigned int BSStringLength(const char*);
struct SaveStats
{
    void SetExtraDataString(int aiSize, const char* apDescription);
};
// @fnv 0x008558a0
// src: XBOX_RETAIL_PDB 0x008558a0
// pdb: SaveStats::AddExtraStat | TESSaveLoadGame.obj | retail, call graph, high
// pdb params: aiSize, apDescription
// pdb locals: tempMemContext, pextraStat, iDescLen
void SaveStats::SetExtraDataString(int aiSize, const char* apDescription)
{
    AutoMemHelper kHelper4(17, true, "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\TESSaveLoadGame.cpp",
                           615);
    ContainerItemExtra* pExtra;
    unsigned int uiSize;
    pExtra = new ContainerItemExtra;
    pExtra->m_iExtraID = aiSize;
    uiSize = BSStringLength(apDescription) + 1;
    pExtra->m_pString = static_cast<char*>(operator new(uiSize));
    TaskQueueInterface::CopyStringToBuffer(pExtra->m_pString, uiSize, apDescription);
    ((G2*)*(int**)((char*)this + 4))->AddHead((int*)&pExtra);
}

struct Init_Class_00857bd0
{
    void Init(unsigned int);
};
struct LoadNumericID_Class : Init_Class_00857bd0
{
    unsigned int GetNumericIDFromArray_Class(unsigned int);
    bool ValidateFormIDArray(unsigned int* apFormID, unsigned int aiSize);
};
void* __cdecl __memcpy(void* pDest, const void* pSrc, unsigned int uiSize);
// Copies aiSize bytes from the object's buffer into apFormID, remaps each form ID when talking, calls Init, and returns whether any nonzero ID became zero.
// @fnv 0x00857aa0
// src: XBOX_RETAIL_PDB 0x00857aa0
// pdb: TESSaveLoadGame::LoadNumericID | TESSaveLoadGame.obj | retail, call graph, high
// pdb params: apFormID, aiSize
// pdb locals: bforcedToZero, icount, i, iformID
bool LoadNumericID_Class::ValidateFormIDArray(unsigned int* apFormID, unsigned int aiSize)
{
    bool bforcedToZero = false;
    __memcpy(apFormID, *(void**)((char*)this + 0x14), aiSize);
    if (reinterpret_cast<MobileObject*>(this)->IsTalkingActivator())
    {
        unsigned int icount = aiSize / 4;
        for (unsigned int i = 0; i < icount; ++i)
        {
            unsigned int iformID = GetNumericIDFromArray_Class(apFormID[i]);
            if (apFormID[i] != 0 && iformID == 0)
                bforcedToZero = true;
            apFormID[i] = iformID;
        }
    }
    Init(aiSize);
    return bforcedToZero;
}

namespace fnv_SaveFinalData {
struct SaveStats_View
{
    void SaveStats(void*, const char*);
};
struct SaveBuffer_Class
{
    void TESSaveLoadGame_WriteFile(int, void**, int);
    void TESSaveLoadGame_SaveBuffer(int, void*, int);
};
struct CreateBuffer_Class
{
    void* TESSaveLoadGame_CreateBuffer(void*);
};
struct DestroyBuffer_Class_00858700
{
    void DestroyBuffer_Class(void*);
};
struct ProcessLists
{
    void* ProcessLists_GetSaveSize();
};
struct ProcessLists_View
{
    void SaveTempEffects();
};
extern int g_processLists_011e0e80_2;
struct SaveFinalData_Class
{
    void TESSaveLoadGame_SaveFinalData(int apFile);
};
// @fnv 0x00858570
// src: XBOX_RETAIL_PDB 0x00858570
// pdb: TESSaveLoadGame::SaveFinalData | TESSaveLoadGame.obj | retail, string-set bridge, high
// pdb params: apFile
// pdb locals: isize, ptempBuffer
void SaveFinalData_Class::TESSaveLoadGame_SaveFinalData(int apFile)
{
    void* ptempBuffer = ((ProcessLists*)&g_processLists_011e0e80_2)->ProcessLists_GetSaveSize();
    ((SaveBuffer_Class*)this)->TESSaveLoadGame_WriteFile(apFile, &ptempBuffer, 4);
    if (ptempBuffer)
    {
        if (*(void**)((char*)this + 0x44))
            ((SaveStats_View*)*(void**)((char*)this + 0x44))->SaveStats(ptempBuffer, "Temp Effects List");
        void* ptempBuffer2 = ((CreateBuffer_Class*)this)->TESSaveLoadGame_CreateBuffer(ptempBuffer);
        ((ProcessLists_View*)&g_processLists_011e0e80_2)->SaveTempEffects();
        ((SaveBuffer_Class*)this)->TESSaveLoadGame_SaveBuffer(apFile, ptempBuffer2, (int)ptempBuffer);
        ((DestroyBuffer_Class_00858700*)this)->DestroyBuffer_Class(ptempBuffer2);
    }
}
}  // namespace fnv_SaveFinalData

extern PlayerCharacter* _g_thePlayer;
int __cdecl Interface_GetTopMenuID();
int __cdecl Interface_GetMenuModeType();
struct GetSavingAllowed_Class
{
    bool __thiscall TESSaveLoadGame_GetSavingAllowed();
};
// @fnv 0x008616f0
// src: XBOX_RETAIL_PDB 0x008616f0
// pdb: TESSaveLoadGame::GetSavingAllowed | TESSaveLoadGame.obj | retail, upstream name already matches, high
// pdb locals: emenuEnum
bool __thiscall GetSavingAllowed_Class::TESSaveLoadGame_GetSavingAllowed()
{
    if (_g_thePlayer->GameSettingCollection_File() == 2 || _g_thePlayer->GameSettingCollection_File() == 1)
        return false;
    if (_g_thePlayer->GetUnderAIControl())
        return false;
    if (PlayerCharacter::UpdatePlayerStatus())
        return true;
    int emenuEnum = Interface_GetTopMenuID();
    if (emenuEnum != 0 && emenuEnum != 3)
        return false;
    emenuEnum = Interface_GetMenuModeType();
    if (emenuEnum != 0 && emenuEnum != 3)
        return false;
    return true;
}

namespace fnv_AddCreatedBaseObject {
extern TESDataHandler* g_dataHandler;
struct LH
{
    bool IsInList(int&);
};
struct G2
{
    void AddHead(int*);
};
void _FNV_Warning(const char*, ...);

struct AddCreatedBaseObject_Class
{
    void TESSaveLoadGame_AddCreatedBaseObject(TESForm* form);
};

// Warns if form is null or not created, otherwise adds its form ID to the list at offset 0x2c if not already present.
// @fnv 0x00861780
// src: XBOX_RETAIL_PDB 0x00861780
// pdb: TESSaveLoadGame::AddCreatedBaseObject | TESSaveLoadGame.obj | retail, string-set bridge, high
// pdb params: apForm
void AddCreatedBaseObject_Class::TESSaveLoadGame_AddCreatedBaseObject(TESForm* form)
{
    if (form == 0)
    {
        _FNV_Warning("SAVELOAD: Attempting to add null object to created base objects list.");
    }
    else if (!g_dataHandler->FormIDExists(form->GetFormID()))
    {
        _FNV_Warning("SAVELOAD: Attempting to add non-created form %08X to created base objects list.",
                     form->GetFormID());
    }
    else
    {
        int id = form->GetFormID();
        if (!((LH*)((char*)this + 0x2c))->IsInList(id))
        {
            int iFormIDToAdd = form->GetFormID();
            ((G2*)((char*)this + 0x2c))->AddHead(&iFormIDToAdd);
        }
    }
}
}  // namespace fnv_AddCreatedBaseObject

int __cdecl _FNV_Finite(double);
int __cdecl _FNV_IsNaN(double);
struct TESSaveLoadGame_vec
{
    float x, y, z;
};
struct IsInvalidPoint_Class
{
    bool __thiscall HasInvalidComponents(TESSaveLoadGame_vec* v);
};
// Returns true if any component of v is non-finite or NaN, otherwise false.
// @fnv 0x00862430
// src: XBOX_DEBUG_PDB 0x00862430
// pdb: TESSaveLoadGame::IsInvalidPoint | TESSaveLoadGame.obj | debug, object-file gap fill, medium
// pdb params: apPoint
bool __thiscall IsInvalidPoint_Class::HasInvalidComponents(TESSaveLoadGame_vec* pVec)
{
    if (!_FNV_Finite(pVec->x) || !_FNV_Finite(pVec->y) || !_FNV_Finite(pVec->z) || _FNV_IsNaN(pVec->x) ||
        _FNV_IsNaN(pVec->y) || _FNV_IsNaN(pVec->z))
        return true;
    return false;
}

class TESTopicInfo;
template <class T> class NiTMallocInterface;
namespace fnv_AddLoadingTopic {
void* __cdecl operator new(unsigned int);





struct AddLoadingTopic_slg : TESSaveLoadGame
{
    bool GetLoading();
    void AddLoadingTopic(TESTopicInfo*);
};

// When loading, lazily creates the topic array at this+0xb0 and adds pTopic to it.
// @fnv 0x008632a0
void AddLoadingTopic_slg::AddLoadingTopic(TESTopicInfo* pTopic)
{
    if (!GetLoading())
        return;
    if (!*((NiTLargePrimitiveArray<TESTopicInfo*>**)((char*)this + 0xb0)))
        *((NiTLargePrimitiveArray<TESTopicInfo*>**)((char*)this + 0xb0)) = new NiTLargePrimitiveArray<TESTopicInfo*>(0x4e20, 0x7d0);
    ((NiTLargeArray<TESTopicInfo*, NiTMallocInterface<TESTopicInfo*> >*)*(
         (NiTLargePrimitiveArray<TESTopicInfo*>**)((char*)this + 0xb0)))
        ->Add(pTopic);
}
}  // namespace fnv_AddLoadingTopic

struct WriteFile_slg : TESSaveLoadGame
{
    bool GetLoading();
    int TESSaveLoadGame_WriteFile(BSFile*, const char*, unsigned int);
};

// @fnv 0x00857b50
// src: XBOX_RETAIL_PDB 0x00857b50
// pdb: TESSaveLoadGame::WriteFile | TESSaveLoadGame.obj | retail, call graph, medium
// pdb params: apFile, apData, aiSize
int WriteFile_slg::TESSaveLoadGame_WriteFile(BSFile* file, const char* name, unsigned int size)
{
    if (GetLoading())
    {
        *(unsigned int*)((char*)this + 0x94) += size;
        return size;
    }
    int result = file->NiBinaryStream_Write(name, size);
    return result;
}

extern TESDataHandler* g_dataHandler;

struct GetNumericIDFromArray_Class
{
    unsigned int GetID(unsigned int aiFormIDIndex);
};
// @fnv 0x00861c00
// src: XBOX_DEBUG_PDB 0x00861c00
// pdb: TESSaveLoadGame::GetNumericIDFromArray | TESSaveLoadGame.obj | debug, call graph (shared callers), high
// pdb params: aiFormIDIndex
// pdb locals: iformID
unsigned int GetNumericIDFromArray_Class::GetID(unsigned int aiFormIDIndex)
{
    if (g_dataHandler->FormIDExists(aiFormIDIndex))
        return aiFormIDIndex;
    if (aiFormIDIndex > ((TESForm*)(*(void**)((char*)this + 0x78)))->GetFormID())
        return 0;
    unsigned int result = *((BSSimpleArray<unsigned int,1024>*)(*(void**)((char*)this + 0x78)))->GetAtPointer(aiFormIDIndex);
    return result;
}

namespace fnv_GetWorldSpaceIDFromArray {

struct GetWorldSpaceIDFromArray_Class
{
    unsigned int GetArrayValueChecked(unsigned short index);
};

// Returns 0 if index exceeds the form ID at this+0x7c, otherwise returns the element at index from the array at this+0x7c.
// @fnv 0x00861cd0
// src: XBOX_DEBUG_PDB 0x00861cd0
// pdb: TESSaveLoadGame::GetWorldSpaceIDFromArray | TESSaveLoadGame.obj | debug, object-file gap fill, medium
// pdb params: aiWorldSpaceIDIndex
// pdb locals: iformID
unsigned int GetWorldSpaceIDFromArray_Class::GetArrayValueChecked(unsigned short index)
{
    if (index > ((TESForm*)(*(unsigned int*)((char*)this + 0x7c)))->GetFormID())
        return 0;
    unsigned int result = *((BSSimpleArray<unsigned int,1024>*)(*(unsigned int*)((char*)this + 0x7c)))->GetAtPointer(index);
    return result;
}
}  // namespace fnv_GetWorldSpaceIDFromArray

void __cdecl memset(void*, int, unsigned int);
void* __cdecl _NiMalloc(unsigned int);
extern int NiTMapBase_V_NiTPointerAllocator_I_vtable;

struct ConstructChangeDataMapBase_Class
{
    void* m_pVTable;
    int m_iArrayLength;
    void* m_pData;
    int m_iDummy;
    ConstructChangeDataMapBase_Class(int iCount);
};

// Sets the vtable, stores iCount, allocates iCount*4 bytes and zeroes them into m_pData.
// @fnv 0x008635d0
// src: GUESS 0x008635d0 (confidence: medium)
// pdb: BSSimpleList<TESGlobal *>::ItemsInList | TESSaveLoadGame.obj | debug, object-file run extension, low
// pdb locals: uiItems, plist
ConstructChangeDataMapBase_Class::ConstructChangeDataMapBase_Class(int iCount)
{
    m_pVTable = &NiTMapBase_V_NiTPointerAllocator_I_vtable;
    m_iArrayLength = iCount;
    m_iDummy = 0;
    unsigned int uiSize = m_iArrayLength * 4;
    m_pData = _NiMalloc(uiSize);
    memset(m_pData, 0, m_iArrayLength * 4);
}

namespace fnv_NiTPointerMap_unsigned_int_ChangeData {
struct MyMap
{
    virtual ~MyMap();
    void RemoveAll();
};
struct NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_ChangeData
{
    ~NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_ChangeData();
};
struct NiTPointerMap_unsigned_int_ChangeData : public MyMap
{
    virtual ~NiTPointerMap_unsigned_int_ChangeData();
};
// Destructor that calls RemoveAll to clear the map's contents.
// @fnv 0x00863640
// src: XBOX_DEBUG_PDB 0x00863640
// pdb: NiTPointerMap<unsigned int,ChangeData *>::~NiTPointerMap<unsigned int,ChangeData *> | TESSaveLoadGame.obj | debug, call graph, medium
NiTPointerMap_unsigned_int_ChangeData::~NiTPointerMap_unsigned_int_ChangeData()
{
    RemoveAll();
}
}  // namespace fnv_NiTPointerMap_unsigned_int_ChangeData

namespace fnv_ConstructPointerMapBaseA {
extern int NiTMapBase_V_NiTPointerAllocator_I_vtable_01081f18;
void* __cdecl _NiMalloc(unsigned int);
void* __cdecl memset(void*, int, unsigned int);

struct ConstructPointerMapBaseA_Class
{
    int* vtbl;
    int count;
    void* data;
    int pad;
    ConstructPointerMapBaseA_Class(int n);
};

// Sets the vtable, stores the element count, allocates count*4 bytes and zero-fills them.
// @fnv 0x008636d0
// src: GUESS 0x008636d0 (confidence: low)
ConstructPointerMapBaseA_Class::ConstructPointerMapBaseA_Class(int aiCount)
{
    vtbl = &NiTMapBase_V_NiTPointerAllocator_I_vtable_01081f18;
    count = aiCount;
    pad = 0;
    unsigned int size = count << 2;
    data = _NiMalloc(size);
    memset(data, 0, count << 2);
}
}  // namespace fnv_ConstructPointerMapBaseA

namespace fnv_ConstructPointerMapBaseB {
void* __cdecl _NiMalloc(unsigned int);
void* __cdecl memset(void*, int, unsigned int);
extern int NiTMapBase_V_NiTPointerAllocator_I_vtable_01081f38;
struct ConstructPointerMapBaseB_Class
{
    void** vtbl;
    unsigned int count;
    void* buf;
    unsigned int m;
    ConstructPointerMapBaseB_Class(unsigned int n);
};
// Sets the vtable, stores the count, allocates count*4 bytes, and zeroes the buffer.
// @fnv 0x008637d0
// src: GUESS 0x008637d0 (confidence: low)
ConstructPointerMapBaseB_Class::ConstructPointerMapBaseB_Class(unsigned int auiCount)
{
    vtbl = (void**)&NiTMapBase_V_NiTPointerAllocator_I_vtable_01081f38;
    count = auiCount;
    m = 0;
    unsigned int uiSize = count << 2;
    buf = _NiMalloc(uiSize);
    memset(buf, 0, count << 2);
}
}  // namespace fnv_ConstructPointerMapBaseB

namespace fnv_NiTPointerMap_unsigned_int_BSSimpleList_ExteriorCellReferenceData {
extern int _NiTPointerMap_IPAV_BSSimpleList_PAUExteriorCellReferenceData_vtable;
struct MyMap
{
    void RemoveAll();
};
struct NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BSSimpleList_ExteriorCellReferenceData
{
    virtual ~NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BSSimpleList_ExteriorCellReferenceData();
};
struct NiTPointerMap_unsigned_int_BSSimpleList_ExteriorCellReferenceData_View : NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BSSimpleList_ExteriorCellReferenceData
{
    virtual ~NiTPointerMap_unsigned_int_BSSimpleList_ExteriorCellReferenceData_View();
};
// Destructor that calls RemoveAll on the map stored at the start of the object.
// @fnv 0x00863860
// src: XBOX_DEBUG_PDB 0x00863860
// pdb: NiTPointerMap<unsigned int,BSSimpleList<ExteriorCellReferenceData *> *>::~NiTPointerMap<unsigned int,BSSimpleList<ExteriorCellReferenceData *> *> | TESSaveLoadGame.obj | debug, call graph (shared callers), high
NiTPointerMap_unsigned_int_BSSimpleList_ExteriorCellReferenceData_View::~NiTPointerMap_unsigned_int_BSSimpleList_ExteriorCellReferenceData_View()
{
    ((MyMap*)this)->RemoveAll();
}
}  // namespace fnv_NiTPointerMap_unsigned_int_BSSimpleList_ExteriorCellReferenceData

void* __cdecl _NiMalloc(unsigned int);
void __cdecl memset(void*, int, unsigned int);
extern int NiTMapBase_V_NiTPointerAllocator_I_vtable_01081f58;

struct ConstructPointerMapBaseC_Class
{
    void* m_pVTable;
    unsigned int m_uiSize;
    void* m_pData;
    unsigned int m_uiCount;
    ConstructPointerMapBaseC_Class(unsigned int uiSize);
};

// Sets the vtable, stores uiSize, allocates uiSize*4 bytes for m_pData, zeroes them, and sets m_uiCount to 0.
// @fnv 0x008638f0
// src: GUESS 0x008638f0 (confidence: low)
ConstructPointerMapBaseC_Class::ConstructPointerMapBaseC_Class(unsigned int uiSize)
{
    m_pVTable = &NiTMapBase_V_NiTPointerAllocator_I_vtable_01081f58;
    m_uiSize = uiSize;
    m_uiCount = 0;
    unsigned int uiBytes = m_uiSize * 4;
    m_pData = _NiMalloc(uiBytes);
    memset(m_pData, 0, m_uiSize * 4);
}

namespace fnv_ConstructPointerMapBaseD {
void* __cdecl _NiMalloc(unsigned int);
void* __cdecl memset(void*, int, unsigned int);
extern int NiTMapBase_V_NiTPointerAllocator_I_vtable_01081f78;
struct ConstructPointerMapBaseD_Class
{
    void* pVTable;
    unsigned int ItemUpdateArray;
    void* pBuffer;
    void* pElement0;
    ConstructPointerMapBaseD_Class(unsigned int);
};
// Sets the vtable, stores count, allocates count*4 bytes, and zeroes the buffer.
// @fnv 0x008639f0
// src: GUESS 0x008639f0 (confidence: low)
// pdb: InventoryChanges::InitLoadGame | InventoryChanges.obj | retail, object-file run extension, low
// pdb locals: plist, pchange
ConstructPointerMapBaseD_Class::ConstructPointerMapBaseD_Class(unsigned int count)
{
    unsigned int uiSize;
    pVTable = &NiTMapBase_V_NiTPointerAllocator_I_vtable_01081f78;
    ItemUpdateArray = count;
    pElement0 = 0;
    uiSize = ItemUpdateArray * 4;
    pBuffer = _NiMalloc(uiSize);
    memset(pBuffer, 0, ItemUpdateArray * 4);
}
}  // namespace fnv_ConstructPointerMapBaseD

struct SumArrayUpToCount_Class
{
    int SumArrayUpToCount(unsigned int);
};
// Sums the int array at this+0x54 from index 0 through count inclusive and returns the total.
// @fnv 0x00c3e860
int SumArrayUpToCount_Class::SumArrayUpToCount(unsigned int count)
{
    int total = 0;
    for (unsigned int i = 0; i <= count; ++i)
        total = (*(int**)((char*)this + 0x54))[i] + total;
    return total;
}


void __cdecl _Deallocate(void* ptr);


// @fnv 0x00854ed0
// pdb: ChangesMap::`scalar deleting destructor' | TESSaveLoadGame.obj | retail, vtable slot, high
void* SaveLoadChangesMap::DeleteThis(unsigned int flags)
{
    this->ChangesMap::~ChangesMap();

    if (flags & 1)
        _Deallocate(this);

    return this;
}

struct FreeItemStorage_Class
{
    void FreeItemStorage();
    void* ChangeData_ScalarDtor(unsigned int flags);
};

void _Deallocate(void*);

// @fnv 0x00854fe0
// src: XBOX_DEBUG_PDB 0x00854fe0
// pdb: ChangeData::`scalar deleting destructor' | TESSaveLoadGame.obj | debug, call graph (shared callers), high
void* FreeItemStorage_Class::ChangeData_ScalarDtor(unsigned int flags)
{
    FreeItemStorage();
    if (flags & 1)
        _Deallocate(this);
    return this;
}


void _Deallocate(void*);


// @fnv 0x00855410
// src: EXE 0x00855410
// pdb: ExteriorCellNewReferencesMap::`scalar deleting destructor' | TESSaveLoadGame.obj | retail, vtable slot, high
void* ExteriorCellNewReferencesMap::ScalarDeletingDestructor(unsigned int flags)
{
    ExteriorCellNewReferencesMap_Destruct();

    if (flags & 1)
        _Deallocate(this);

    return this;
}


void __cdecl _Deallocate(void*);


// Calls NumericIDBufferMap_Destruct, then deallocates this when bit 0 of flags is set, and returns this.
// @fnv 0x00855580
// src: EXE 0x00855580
// pdb: NumericIDBufferMap::`scalar deleting destructor' | TESSaveLoadGame.obj | retail, vtable slot, high
void* NumericIDBufferMap::ScalarDeletingDestructor(unsigned int flags)
{
    NumericIDBufferMap_Destruct();

    if (flags & 1)
        _Deallocate(this);

    return this;
}

struct BaseS
{
    BaseS();
    char m_ucUnknownByte[12];
};

struct ReferenceData
{
    ReferenceData();
};

struct ConstructMovedReferenceData_Class
{
    int m_uiFilterValue;
    BaseS m_base;
    ReferenceData m_kMemberDescriptor;

    ConstructMovedReferenceData_Class();
};

// @fnv 0x00857320
// src: GUESS 0x00857320 (confidence: low)
// pdb: MovedReferenceData::MovedReferenceData | TESSaveLoadGame.obj | debug, object-file run extension, low
ConstructMovedReferenceData_Class::ConstructMovedReferenceData_Class() : m_uiFilterValue(0), m_base(), m_kMemberDescriptor()
{}

namespace fnv_CleanupLoadSave {
struct RefList
{
    void RemoveMatchingItem(int& value);
};

struct CleanupLoadSave_Class_008578b0
{
    char padding[0x70];
    RefList* pRefList;

    void ReleaseFile(BSFile* file, int type);
};

// @fnv 0x008578b0
// src: XBOX_DEBUG_PDB 0x008578b0
// pdb: TESSaveLoadGame::CleanupLoadSave | TESSaveLoadGame.obj | debug, call graph, medium
// pdb params: apFile, aeAction
// pdb locals: contentData, iresult
void CleanupLoadSave_Class_008578b0::ReleaseFile(BSFile* file, int type)
{
    if (!file)
        return;

    switch (type)
    {
    case 0:
    case 1:
    case 3:
        if (pRefList)
        {
            int value = reinterpret_cast<int>(file);
            pRefList->RemoveMatchingItem(value);
        }
        delete file;
        break;

    case 2:
        file->Close();
        break;
    }
}
}  // namespace fnv_CleanupLoadSave
namespace TESSaveLoadGame_fnv_anon {}

using namespace TESSaveLoadGame_fnv_anon;
namespace TESSaveLoadGame_fnv_anon {
class BSSimpleListTESRaceSize
{
  public:
    int GetSize();
};

class GlobalListNode : public BSSimpleListTESRaceSize
{
  public:
    TESGlobal** GetItem_ref_006815c0();
    GlobalListNode* BSstrcat_00726070_2();
};

class EmptyClass
{
};

class SaveStats
{
  public:
    void SetExtraDataString(int, char const*);
};

class SaveBuffer_Class
{
  public:
    void TESSaveLoadGame_SaveBuffer(int, int, int);
};

extern TESDataHandler* g_dataHandler;

} // namespace TESSaveLoadGame_fnv_anon

// @fnv 0x00858480
// src: XBOX_RETAIL_PDB 0x00858480
// pdb: TESSaveLoadGame::SaveGlobals | TESSaveLoadGame.obj | retail, string-set bridge, high
// pdb params: apFile
// pdb locals: pglobals, icount, isize, ptempBuffer, pglobal, iglobalID, fvalue
void ::TESSaveLoadGame::SaveGlobals(BSFile* apFile)
{
    GlobalListNode* pglobals4;
    unsigned short icount3;
    unsigned short isize9;
    void* ptempBuffer2;

    pglobals4 = (GlobalListNode*)TESSaveLoadGame_fnv_anon::g_dataHandler->GetTESGlobalList();
    icount3 = static_cast<unsigned short>(pglobals4->GetSize());
    isize9 = static_cast<unsigned short>(icount3 * 8 + 2);

    ptempBuffer2 = this->TESSaveLoadGame_CreateBuffer(isize9);
    this->TESSaveLoadGame_SaveGameDataOLD(&icount3, 2);

    while (pglobals4)
    {
        {
            TESGlobal* pglobal;
            unsigned int iglobalID2;
            float fvalue6;

            pglobal = *pglobals4->GetItem_ref_006815c0();
            if (pglobal)
            {
                iglobalID2 = pglobal->GetFormID();
                fvalue6 = pglobal->GetValue();
                this->TESSaveLoadGame_SaveNumericID(reinterpret_cast<int>(&iglobalID2), 4);
                this->TESSaveLoadGame_SaveGameDataOLD(&fvalue6, 4);
            }
        }
        pglobals4 = pglobals4->BSstrcat_00726070_2();
    }

    reinterpret_cast<TESSaveLoadGame_fnv_anon::SaveBuffer_Class*>(this)->TESSaveLoadGame_SaveBuffer(reinterpret_cast<int>(apFile),
                                                                       reinterpret_cast<int>(ptempBuffer2), isize9);

    this->DestroyBuffer_Class(ptempBuffer2);

    if (*reinterpret_cast<EmptyClass**>(reinterpret_cast<unsigned char*>(this) + 0x44))
    {
        reinterpret_cast<TESSaveLoadGame_fnv_anon::SaveStats*>(*reinterpret_cast<EmptyClass**>(reinterpret_cast<unsigned char*>(this) + 0x44))
            ->SetExtraDataString(isize9, "Global Variables");
    }
}

// The shared class lacks the deferred-deletion insertion method (0x0085a3d0).
// This extension adds no data or virtual slots.
class SaveLoadDeferredDeletions : public TESSaveLoadGame
{
public:
    void AddFormToList(TESForm*);
};

// @fnv 0x0085a3d0
// pdb: TESSaveLoadGame::AddFormToDeferredDeletionsList | TESSaveLoadGame.obj | retail, object-file run extension, low
// pdb params: apForm
void SaveLoadDeferredDeletions::AddFormToList(TESForm* apForm)
{
    if (!m_DeferredDeleteList.IsInList(apForm))
        m_DeferredDeleteList.AddHead(apForm);
}


namespace fnv_SaveNumericIDArrays {
class SaveLoadFormArrayAccess : public TESForm
{ // distinct from Arr: 0x00861d10 uses a TESForm-derived form-ID container (0x18-byte base), not the distant-tree array adapter.
  public:
    unsigned int* GetAt(int);
};

class SaveStats
{
  public:
    void SetExtraDataString(int, char const*);
};

class SaveBuffer_Class
{
  public:
    void TESSaveLoadGame_WriteFile(int, int, int);
};

int(_sprintf_s)(char*, int, char const*, ...);

// The shared class lacks the numeric-ID-array writer (0x00861d10).
// This extension uses its shared storage and adds no data or virtual slots.
class SaveLoadNumericIDArrays : public TESSaveLoadGame
{
public:
    void TESSaveLoadGame_SaveNumericIDArrays(BSFile*);
};

// @fnv 0x00861d10
// src: XBOX_RETAIL_PDB 0x00861d10
// pdb: TESSaveLoadGame::SaveNumericIDArrays | TESSaveLoadGame.obj | retail, string-set bridge, high
// pdb params: apFile
// pdb locals: isize, isize2, i, iformID, ptemp
void SaveLoadNumericIDArrays::TESSaveLoadGame_SaveNumericIDArrays(BSFile* apFile)
{
    unsigned int isize;
    unsigned int uiCount2;

    isize = ((SaveLoadFormArrayAccess*)m_pNumericIDArray)->GetFormID();
    ((SaveBuffer_Class*)this)->TESSaveLoadGame_WriteFile(reinterpret_cast<int>(apFile), reinterpret_cast<int>(&isize), 4);

    {
        unsigned int i;

        for (i = 0; i < isize; ++i)
        {
            unsigned int iformID;

            iformID = *((SaveLoadFormArrayAccess*)m_pNumericIDArray)->GetAt(i);
            ((SaveBuffer_Class*)this)->TESSaveLoadGame_WriteFile(reinterpret_cast<int>(apFile), reinterpret_cast<int>(&iformID), 4);
        }
    }

    uiCount2 = ((SaveLoadFormArrayAccess*)m_pWorldSpaceIDArray)->GetFormID();
    ((SaveBuffer_Class*)this)->TESSaveLoadGame_WriteFile(reinterpret_cast<int>(apFile), reinterpret_cast<int>(&uiCount2), 4);

    {
        unsigned int i;

        for (i = 0; i < uiCount2; ++i)
        {
            unsigned int iformID;

            iformID = *((SaveLoadFormArrayAccess*)m_pWorldSpaceIDArray)->GetAt(i);
            ((SaveBuffer_Class*)this)->TESSaveLoadGame_WriteFile(reinterpret_cast<int>(apFile), reinterpret_cast<int>(&iformID), 4);
        }
    }

    {
        char acBuffer[260];

        if (m_pSaveLoadStats)
        {
            (_sprintf_s)(acBuffer, 0x104, "Numeric ID Array(%i)", isize);
            ((SaveStats*)m_pSaveLoadStats)->SetExtraDataString(isize * 4 + 4, acBuffer);

            (_sprintf_s)(acBuffer, 0x104, "WorldSpace ID Array(%i)", uiCount2);
            ((SaveStats*)m_pSaveLoadStats)->SetExtraDataString(uiCount2 * 4 + 4, acBuffer);
        }
    }
}
}  // namespace fnv_SaveNumericIDArrays

// Exe 0x00861ea0: unit-local Interface view; declarations and layout are preserved.
struct TessaveloadgameInterfaceView
{
    static bool __cdecl IsGamePaused();
};

struct LLD_TESHelper
{
    void TESSaveLoadGame_StartLoadingSequence();
};

extern unsigned int g_uiLoadingSequenceStartTick;
extern int g_TES;

__declspec(dllimport) unsigned long __stdcall GetTickCount();

// @fnv 0x00861ea0
// src: COMMUNITY 0x00861ea0
// pdb: NiTPointerMap<unsigned char,BSSimpleList<LoadFormHeader *> *>::NiTPointerMap<unsigned char,BSSimpleList<LoadFormHeader *> *> | TESSaveLoadGame.obj | retail, object-file run extension, low
// pdb note: debug build links it to TESSaveLoadGame::StartLoadingSequence
// pdb params: uiHashSize
void LLD_TESHelper::TESSaveLoadGame_StartLoadingSequence()
{
    if (GetTickCount() > g_uiLoadingSequenceStartTick + 0xbb8)
    {
        if (!TessaveloadgameInterfaceView::IsGamePaused())
        {
            reinterpret_cast<TES*>(g_TES)->RefreshWorldState(1, 0, 0);
        }
    }
}

namespace fnv_SetMostRecentSaveGame {
struct SetMostRecentSaveGame_Class
{
    char padding[0x1C4];
    char* queuedWeaponPath;

    void TESSaveLoadGame_SetMostRecentSaveGame(BSFile* apFile);
};

void __cdecl _Deallocate(void* pointer);
int __cdecl BSStringLength(char const* string);
char* __cdecl AudStrStr(char const* string, char const* characters);
bool __fastcall TESAnimGroup_GetDecal(bool* object);

class TaskQueueInterface
{
  public:
    static void __cdecl CopyStringToBuffer(char* output, unsigned int capacity, char const* input);
};

// @fnv 0x00862150
// src: XBOX_RETAIL_PDB 0x00862150
// pdb: TESSaveLoadGame::SetMostRecentSaveGame | TESSaveLoadGame.obj | retail, upstream name already matches, high
// pdb params: apFile
// pdb locals: fileTime
void SetMostRecentSaveGame_Class::TESSaveLoadGame_SetMostRecentSaveGame(BSFile* apFile)
{
    if (queuedWeaponPath)
    {
        _Deallocate(queuedWeaponPath);
        queuedWeaponPath = 0;
    }

    if (apFile != 0)
    {
        if (TESAnimGroup_GetDecal(reinterpret_cast<bool*>(apFile)) != 0)
        {
            const char* currentPath = apFile->FileName();
            char* found = AudStrStr(currentPath, "\\");

            while (found)
            {
                currentPath = found + 1;
                found = AudStrStr(currentPath, "\\");
            }

            char queuedName[260];
            TaskQueueInterface::CopyStringToBuffer(queuedName, 260, currentPath);

            int queuedNameLength = BSStringLength(queuedName);
            queuedName[queuedNameLength - 4] = 0;

            int allocationSize = BSStringLength(queuedName) + 1;
            queuedWeaponPath = static_cast<char*>(::operator new(allocationSize));

            TaskQueueInterface::CopyStringToBuffer(queuedWeaponPath, allocationSize, queuedName);
        }
    }
}
}  // namespace fnv_SetMostRecentSaveGame

struct NiTPointerMap_unsigned_int_void
{
    void NiTPointerMap_unsigned_int_void_Destruct();
    void* ScalarDeletingDestructor(unsigned int flags);
};

void _Deallocate(void* ptr);

// Calls NiTPointerMap_unsigned_int_void_Destruct, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00863510
// src: EXE 0x00863510
// pdb: NiTPointerMap<unsigned int,void *>::`scalar deleting destructor' | TESSaveLoadGame.obj | retail, vtable slot, high
void* NiTPointerMap_unsigned_int_void::ScalarDeletingDestructor(unsigned int flags)
{
    NiTPointerMap_unsigned_int_void_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct DestroyExpiredCellDataMap_Class_00863ea0
{
    void DestroyExpiredCellDataMap_Class();
};

struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_BSSimpleList_ExpiredCellData_unsigned_int_BSSimpleList_ExpiredCellData : public DestroyExpiredCellDataMap_Class_00863ea0
{
    void* ScalarDeletingDestructor(unsigned int flags);
};

void __cdecl _Deallocate(void*);

// @fnv 0x00863570
// src: EXE 0x00863570
// pdb: NiTMap<unsigned int,BSSimpleList<ExpiredCellData *> *>::`scalar deleting destructor' | TESSaveLoadGame.obj | debug, vtable slot, medium
void* NiTMapBase_DFALL_NiTMapItem_unsigned_int_BSSimpleList_ExpiredCellData_unsigned_int_BSSimpleList_ExpiredCellData::ScalarDeletingDestructor(unsigned int flags)
{
    this->DestroyExpiredCellDataMap_Class();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct LockFreeQueue_NiPointer_IOTask_RemoveAll_holder
{
    void LockFreeQueue_NiPointer_IOTask_RemoveAll(int);
};

struct LockFreePriorityQueue_Clear_holder
{
    void LockFreePriorityQueue_Clear();
};

// Sets the count at offset 0xc to 0, then calls LockFreeQueue_NiPointer_IOTask_RemoveAll(0) on each of the first count elements of the array at offset 4.
// @fnv 0x00c3ea10
// src: COMMUNITY 0x00c3ea10
void LockFreePriorityQueue_Clear_holder::LockFreePriorityQueue_Clear()
{
    unsigned int i;
    *(int*)((char*)this + 0xc) = 0;
    for (i = 0; i < *(unsigned int*)((char*)this + 8); ++i)
    {
        ((LockFreeQueue_NiPointer_IOTask_RemoveAll_holder**)*(void**)((char*)this + 4))[i]->LockFreeQueue_NiPointer_IOTask_RemoveAll(0);
    }
}


// Destructor that calls DeleteAllEntries before the object is destroyed.
// @fnv 0x00854f00
// pdb: SaveGameFile::`scalar deleting destructor' | TESSaveLoadGame.obj | retail, object-file run extension, low
// pdb note: debug build links it to ChangesMap::~ChangesMap
ChangesMap::~ChangesMap()
{
    DeleteAllEntries();
}

struct ChangesMap_Form
{
    void* GetFormID_0084e3a0_2();
};
struct ChangesMap_Guard
{
    int unk00;
    ChangesMap_Guard(int memContext, int overridable, const char* file, int aiLine);
    ~ChangesMap_Guard();
};
struct ChangesMap_Node
{
    unsigned int unk00;
    unsigned int unk04;
    ChangesMap_Node();
    void ChangeData_AddChange(unsigned int a);
};

ChangesMap_Guard::ChangesMap_Guard(int memContext, int overridable, const char* file, int aiLine)
{}
ChangesMap_Guard::~ChangesMap_Guard()
{}
ChangesMap_Node::ChangesMap_Node()
{}

// Looks up a node for the form via GetAt_00853130, creates and registers one if missing, then calls ChangeData_AddChange with a2 and returns it.
// @fnv 0x00855010
// src: XBOX_DEBUG_PDB 0x00855010
// pdb: ChangesMap::AddChange | TESSaveLoadGame.obj | debug, call graph (shared callers), high
// pdb params: apForm, aiChange
// pdb locals: bfound, iformID, pchange, tempMemContext
void* SaveLoadChangesMap::ChangesMap_AddChange(void* pForm, unsigned int aiChange)
{
    void* out = reinterpret_cast<ChangesMap_Form*>(pForm)->GetFormID_0084e3a0_2();
    ChangesMap_Node* r1;
    {
        bool found = GetAt((unsigned int)out, (ChangeData*&)r1);
        if (!found)
        {
            ChangesMap_Guard g(0x11, 1, "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\TESSaveLoadGame.cpp",
                             0x104);
            r1 = new ChangesMap_Node;
            SetAt((unsigned int)out, (ChangeData*)r1);
        }
    }
    r1->ChangeData_AddChange(aiChange);
    return r1;
}

struct BSSimpleList_VATS_COMMAND_Cell
{
    void BSSimpleList_VATS_COMMAND_RemoveAll();
    unsigned int scalar_deleting_dtor_Class(int flags);
};


// @fnv 0x00855310
// src: XBOX_RETAIL_PDB 0x00855310
// pdb: InteriorCellNewReferencesMap::~InteriorCellNewReferencesMap | TESSaveLoadGame.obj | retail, upstream name already matches, high
// pdb locals: it, plist, iformID
InteriorCellNewReferencesMap::~InteriorCellNewReferencesMap()
{
    void* node7;
    unsigned int b8;
    BSSimpleList<unsigned int>* c3;

    node7 = GetFirstPos_004b9ba0();
    while (node7 != 0)
    {
        c3 = 0;
        b8 = 0;
        AddSwappedImpactData(&node7, &b8, &c3);
        if (c3 != 0)
        {
            ((BSSimpleList_VATS_COMMAND_Cell*)c3)->BSSimpleList_VATS_COMMAND_RemoveAll();
            BSSimpleList_VATS_COMMAND_Cell* t = (BSSimpleList_VATS_COMMAND_Cell*)c3;
            BSSimpleList_VATS_COMMAND_Cell* u = t;
            (u != 0) ? u->scalar_deleting_dtor_Class(1) : 0;
        }
    }
    RemoveAll_00438af0();
}

struct ApplyKeyWithFlags_ScopeLock
{
    unsigned int m_unk00;
    ApplyKeyWithFlags_ScopeLock(int memContext, int overridable, const char* file, int aiLine);
    ~ApplyKeyWithFlags_ScopeLock();
};

struct ApplyKeyWithFlags_Key
{
    ApplyKeyWithFlags_Key();
    unsigned int unk00;
    unsigned char unk04;
    unsigned char unk05;
    unsigned char unk06;
    unsigned char unk07;
    unsigned char unk08;
    unsigned char unk09;
    unsigned short unk0a;
};

struct ApplyKeyWithFlags_Owner
{
    void Apply(ApplyKeyWithFlags_Key* key);
};

struct ApplyKeyWithFlags_Class
{
    ApplyKeyWithFlags_Owner owner;
    void ApplyKeyWithFlags(ApplyKeyWithFlags_Key* src, unsigned short flags);
};

// Copies the key fields from src into a local key, stores flags into its unk0a, and applies it to owner under a scope lock.
// @fnv 0x00855970
// pdb: SaveStats::AddStats | TESSaveLoadGame.obj | retail, object-file run extension, low
// pdb params: apHeader, aiSize
// pdb locals: header, tempMemContext
void ApplyKeyWithFlags_Class::ApplyKeyWithFlags(ApplyKeyWithFlags_Key* pSrcKey, unsigned short flags)
{
    ApplyKeyWithFlags_ScopeLock lock(0x11, 1, "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\TESSaveLoadGame.cpp",
                          0x276);
    ApplyKeyWithFlags_Key key;
    *(unsigned int*)&key.unk05 = *(unsigned int*)&pSrcKey->unk05;
    key.unk00 = pSrcKey->unk00;
    key.unk04 = pSrcKey->unk04;
    key.unk09 = pSrcKey->unk09;
    key.unk0a = flags;
    owner.Apply(&key);
}

struct SubObj572
{
    void ReferenceData();
};

struct CreatedReferenceData
{
    unsigned int m_00;
    unsigned int m_04;
    SubObj572 m_08;
    CreatedReferenceData* CreatedReferenceData_CreatedReferenceData();
};

// Clears m_00 and m_04 to zero, calls ReferenceData on m_08, and returns this.
// @fnv 0x008572c0
// src: XBOX_DEBUG_PDB 0x008572c0
// pdb: CreatedReferenceData::CreatedReferenceData | TESSaveLoadGame.obj | debug, upstream name already matches, high
CreatedReferenceData* CreatedReferenceData::CreatedReferenceData_CreatedReferenceData()
{
    m_00 = 0;
    m_04 = 0;
    m_08.ReferenceData();
    return this;
}

class B8572F0Member
{
  public:
    B8572F0Member();

    int unk00;
    int unk04;
    int unk08;
};

class ReferenceData_View
{
  public:
    ReferenceData_View();

    int m_iArrayLength;
    B8572F0Member m_kFirst;
    B8572F0Member m_kSecond;
};

// @fnv 0x008572f0
// src: XBOX_DEBUG_PDB 0x008572f0
// pdb: ReferenceData::ReferenceData | TESSaveLoadGame.obj | debug, call graph (shared callers), high
ReferenceData_View::ReferenceData_View() : m_iArrayLength(0)
{}

class TESSaveLoadGame_View
{
  public:
    int* __thiscall TESSaveLoadGame_PrepForLoadSave(int*, int, int);
};
class CleanupLoadSave_Class
{
  public:
    void __thiscall ReleaseFile(int*, int);
};
class DeleteSaveGame_Class
{
  public:
    void __thiscall DeleteSaveGame(int* a, int b);
};

void __cdecl BSSystemFile_DeleteFileA(int);

// @fnv 0x00857950
// src: XBOX_DEBUG_PDB 0x00857950
// pdb: TESSaveLoadGame::DeleteSaveGame | TESSaveLoadGame.obj | debug, object-file gap fill, medium
// pdb params: apFile, sFileName
// pdb locals: pNewFile
void __thiscall DeleteSaveGame_Class::DeleteSaveGame(int* pObject, int b)
{
    int* p;
    if (pObject == 0)
        return;
    p = ((TESSaveLoadGame_View*)this)->TESSaveLoadGame_PrepForLoadSave(pObject, b, 3);
    if (p == 0)
        p = pObject;
    BSSystemFile_DeleteFileA((*(int(__thiscall**)(int*))(*(int**)p + 6))(p));
    ((CleanupLoadSave_Class*)this)->ReleaseFile(p, 3);
}

extern int FNV_RTTI_TESForm;
extern int _FNV_RTTI_TESObjectREFR;
extern int RTTI_TESObjectCELL;
extern "C" int __cdecl FNV_DynamicCast_00ec43fb(unsigned int a, unsigned int b, void* c, void* d, unsigned int e);

struct GetInitialDataSaveSize_Class
{
    int TESSaveLoadGame_GetInitialDataSaveSize(unsigned int apForm, unsigned int aiFlags);
};

// Calls FNV_DynamicCast_00ec43fb twice with FNV_RTTI_TESForm and _FNV_RTTI_TESObjectREFR/RTTI_TESObjectCELL, then returns a code derived from a2 and the results.
// @fnv 0x0085a450
// src: XBOX_RETAIL_PDB 0x0085a450
// pdb: TESSaveLoadGame::GetInitialDataSaveSize | TESSaveLoadGame.obj | retail, upstream name already matches, high
// pdb params: apForm, aiFlags
// pdb locals: pref, pcell
int GetInitialDataSaveSize_Class::TESSaveLoadGame_GetInitialDataSaveSize(unsigned int apForm, unsigned int aiFlags)
{
    int r1 = FNV_DynamicCast_00ec43fb(apForm, 0, &FNV_RTTI_TESForm, &_FNV_RTTI_TESObjectREFR, 0);
    if (r1 == 0)
    {
        int r2 = FNV_DynamicCast_00ec43fb(apForm, 0, &FNV_RTTI_TESForm, &RTTI_TESObjectCELL, 0);
        if (r2 != 0)
        {
            if ((aiFlags & 0) != 0)
                return 4;
            else
            {
                if ((aiFlags & 0) != 0)
                    return 6;
                else
                    return 0;
            }
        }
    }
    if (r1 != 0)
    {
        if ((aiFlags & 0) != 0)
            return 0x24;
        if ((aiFlags & 6) != 0)
        {
            if ((aiFlags & 0) != 0)
                return 0x2c;
            else
                return 0x1c;
        }
        if ((aiFlags & 0) != 0)
            return 4;
    }
    return 0;
}

struct TESSaveLoadGame_ref
{
    int BSFile_Tell();
};
struct TESSaveLoadGame_node
{
    void* GetFilename();
};
struct SaveStats_att
{
    void SetExtraDataString(int aiSize, const char* apDescription);
};
struct TESSaveLoadGame_mgr
{
    unsigned char GetCompiledFileCount();
    TESSaveLoadGame_node* GetCompiledFileByIndex(unsigned int i);
};
extern TESSaveLoadGame_mgr* g_dataHandler_011c3f2c_2;
unsigned char __cdecl BSstrlen(void* p);

struct SavePluginList_Class
{
    unsigned int m_00, m_04, m_08, m_0c, m_10, m_14, m_18, m_1c, m_20, m_24, m_28, m_2c, m_30, m_34, m_38, m_3c, m_40;
    int m_44;
    void TESSaveLoadGame_WriteFile(void* a, void* b, int c);
    void TESSaveLoadGame_SavePluginList(TESSaveLoadGame_ref* apFile);
};

// @fnv 0x0085b240
// src: XBOX_RETAIL_PDB 0x0085b240
// pdb: TESSaveLoadGame::SavePluginList | TESSaveLoadGame.obj | retail, string-set bridge, high
// pdb params: apFile
// pdb locals: icount, ipos, i, pfileName, pfile, ilength
void SavePluginList_Class::TESSaveLoadGame_SavePluginList(TESSaveLoadGame_ref* apFile)
{
    unsigned char i;
    unsigned char flag9 = g_dataHandler_011c3f2c_2->GetCompiledFileCount();
    int iStartPos = 0;
    unsigned char flagA;
    if (this->m_44 != 0)
    {
        iStartPos = apFile->BSFile_Tell();
    }
    TESSaveLoadGame_WriteFile(apFile, &flag9, 1);
    for (i = 0; i < flag9; i++)
    {
        TESSaveLoadGame_node* pNode = g_dataHandler_011c3f2c_2->GetCompiledFileByIndex(i);
        {
            void* pData = pNode->GetFilename();
            flagA = BSstrlen(pData);
            TESSaveLoadGame_WriteFile(apFile, &flagA, 1);
            TESSaveLoadGame_WriteFile(apFile, pData, flagA);
        }
    }
    if (this->m_44 != 0)
    {
        reinterpret_cast<SaveStats_att*>(this->m_44)
            ->SetExtraDataString(apFile->BSFile_Tell() - iStartPos, "Plugin List");
    }
}

struct NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_Collection
{
    unsigned int GetFormID_0084e3a0_2();
    unsigned int* NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(unsigned int index);
    unsigned short NiTLargePrimitiveArray_Add(const unsigned int& value);
};
struct AddWorldSpaceIDToArray_Class
{
    unsigned int unknown_0;
    unsigned int unknown_4;
    unsigned int unknown_8;
    unsigned int unknown_c;
    unsigned int unknown_10;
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
    NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_Collection* collection;
    unsigned short AddWorldSpaceIDToArray(unsigned int value);
};
// @fnv 0x00861c60
// src: XBOX_DEBUG_PDB 0x00861c60
// pdb: TESSaveLoadGame::AddWorldSpaceIDToArray | TESSaveLoadGame.obj | debug, object-file gap fill, medium
// pdb params: aiWorldSpaceID
// pdb locals: isize, i, iformID
unsigned short AddWorldSpaceIDToArray_Class::AddWorldSpaceIDToArray(unsigned int value)
{
    unsigned int count = collection->GetFormID_0084e3a0_2();
    for (unsigned int index = 0; index < count; ++index)
    {
        unsigned int currentValue = *collection->NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(index);
        if (currentValue == value)
            return static_cast<unsigned short>(index);
    }
    return collection->NiTLargePrimitiveArray_Add(value);
}

extern "C" char str_SAVELOADSavegameLoadingError[];
extern "C" void __cdecl Warning_005b5e40(char*, unsigned char, unsigned int);

struct SetCurrentVersion_Class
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
    unsigned char unk80;

    void __thiscall TESSaveLoadGame_SetCurrentVersion(unsigned char acVersion);
};

// If value is below 0x13, calls Warning with str_SAVELOADSavegameLoadingError, value and 0x13, then stores value in unk80.
// @fnv 0x00861ee0
// src: XBOX_DEBUG_PDB 0x00861ee0
// pdb: TESSaveLoadGame::SetCurrentVersion | TESSaveLoadGame.obj | debug, upstream name already matches, high
// pdb params: acVersion
void __thiscall SetCurrentVersion_Class::TESSaveLoadGame_SetCurrentVersion(unsigned char acVersion)
{
    if (acVersion < 0x13)
        Warning_005b5e40(str_SAVELOADSavegameLoadingError, acVersion, 0x13);

    unk80 = acVersion;
}

struct TESWorldSpace;

extern int g_TES;
extern TESBoundObject* g_pLockpickItem;
extern TESObjectREFR* TestAllCells_00861f20;
extern SaveLoadDataHandler* TESSaveLoadGame_TestAllCells;
extern int g_iTestAllCellsSaveCount;

int sprintf_s(char*, unsigned int, const char*, ...);

// @fnv 0x00861f20
// src: XBOX_RETAIL_PDB 0x00861f20
// pdb: TESSaveLoadGame::TestAllCells | TESSaveLoadGame.obj | retail, string-set bridge, high
// pdb params: aiControl
// pdb locals: icount, pobject, i, pcell, pos, pref, pfileName
void TESSaveLoadGame::TestAllCells(unsigned int aiControl)
{
    if (aiControl == 4 || aiControl == 5)
    {
        if (aiControl == 5)
        {
            TESBoundObject* pObj8;
            unsigned int kUiCount;
            unsigned int iA;
            TESObjectCELL* pCell9;
            unsigned int j3;
            TESObjectREFR* pRef3;
            float kPos[3];
            kUiCount = ((SaveLoadTES*)g_TES)->GetLoadedCellCount();
            if (((SaveLoadTES*)g_TES)->GetInteriorCell())
                kUiCount = 1;
            for (iA = 0; iA < kUiCount; iA++)
            {
                pCell9 = ((SaveLoadTES*)g_TES)->GetInteriorCell();
                if (!pCell9)
                    pCell9 = ((SaveLoadTES*)g_TES)->GetLoadedCellByIndex(iA);
                if (pCell9)
                    pCell9->SaveGameTest();
            }
            pObj8 = g_pLockpickItem;
            for (j3 = 0; j3 < 5; j3++)
            {
                pRef3 = TESSaveLoadGame_TestAllCells->CreateSaveTestReference(pObj8, ((const TESObjectREFR*)TestAllCells_00861f20)->GetPos(), TestAllCells_00861f20->GetAngleOnReference(),
                                               TestAllCells_00861f20->GetTarget(TestAllCells_00861f20->GetParentWorldSpace()), 0,
                                               0, 0);
                *(NiPoint3*)kPos = *((const TESObjectREFR*)pRef3)->GetPos();
                kPos[2] += 1000.0;
                pRef3->SetLocationOnReference(*(NiPoint3*)kPos);
            }
        }
        if (g_iTestAllCellsSaveCount % 50 == 0)
        {
            char acName[260];
            sprintf_s(acName, 260, "Test All Cells %i.ess", g_iTestAllCellsSaveCount);
            SaveGame(0, acName, true);
        }
        g_iTestAllCellsSaveCount++;
    }
}

struct Version_Class
{
    unsigned char Version();
};

extern Version_Class* g_TESSaveLoadGame_011de45c_2;

struct UseSaveGameBlocks_Class
{
    int unk00;
    bool TESSaveLoadGame_UseSaveGameBlocks();
};

// @fnv 0x00862110
// src: XBOX_DEBUG_PDB 0x00862110
// pdb: TESSaveLoadGame::UseSaveGameBlocks | TESSaveLoadGame.obj | debug, upstream name already matches, high
bool UseSaveGameBlocks_Class::TESSaveLoadGame_UseSaveGameBlocks()
{
    if (g_TESSaveLoadGame_011de45c_2->Version() >= 0x1f)
    {
        if (g_TESSaveLoadGame_011de45c_2->Version() < 0x5a)
        {
            return true;
        }
    }
    return false;
}

struct Rec8623
{
    void* form;
};

struct Map8623
{
    unsigned int Count();
    Rec8623** At(unsigned int index);
    void RemoveAt(unsigned int index);
};

void __cdecl DeleteRec8623(Rec8623* rec);

struct TESSL8623
{
    void* unk00;
    void* unk04;
    void* unk08;
    void* unk0c;
    void* unk10;
    void* unk14;
    void* unk18;
    void* unk1c;
    Map8623* m_changes;
    void TESSaveLoadGame_RemoveFormFromInitFormArray(void* form);
};

// Scans m_changes for the record whose form matches form, removes it from the map and deletes it.
// @fnv 0x008623a0
// src: XBOX_DEBUG_PDB 0x008623a0
// pdb: TESSaveLoadGame::RemoveFormFromInitFormArray | TESSaveLoadGame.obj | debug, upstream name already matches, high
// pdb params: apForm
// pdb locals: isize, i, pformAndFlags
void TESSL8623::TESSaveLoadGame_RemoveFormFromInitFormArray(void* form)
{
    if (m_changes != 0)
    {
        unsigned int count = m_changes->Count();
        for (unsigned int i = 0; i < count; i++)
        {
            Rec8623* rec = *m_changes->At(i);
            if (rec != 0 && rec->form == form)
            {
                m_changes->RemoveAt(i);
                Rec8623* del = rec;
                DeleteRec8623(del);
                return;
            }
        }
    }
}

struct NiTPointerMap_unsigned_int_BSSimpleList_unsigned_int_View
{
    void __thiscall NiTPointerMap_unsigned_int_BSSimpleList_unsigned_int();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls NiTPointerMap_unsigned_int_BSSimpleList_unsigned_int, then deletes this when flags has bit 0 set, and returns this.
// @fnv 0x008634b0
// src: EXE 0x008634b0
// pdb: NiTPointerMap<unsigned int,BSSimpleList<unsigned int> *>::`scalar deleting destructor' | TESSaveLoadGame.obj | retail, vtable slot, high
void* NiTPointerMap_unsigned_int_BSSimpleList_unsigned_int_View::ScalarDeletingDestructor(unsigned int flags)
{
    NiTPointerMap_unsigned_int_BSSimpleList_unsigned_int();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct DoNothingVirtual_Node
{
    DoNothingVirtual_Node* next;
    unsigned char key;
    int value;
};

struct DoNothingVirtual_Class
{
    virtual void vf00();
    virtual int vf04(int index);
    virtual bool vf08(int key, unsigned char nodeKey);
    virtual void vf0c(void* node, unsigned char key, int value);
    virtual void vf10();
    virtual void* vf14();

    int unk04;
    DoNothingVirtual_Node** nodes;
    int count;

    void __thiscall DoNothingVirtual(unsigned char key, int value);
};

// Empty inline virtual stub; the class's first vtable slot, defined with no body.
// @fnv 0x00863a60
// src: GUESS 0x00863a60 (confidence: low)
// pdb: InventoryChanges::SaveGame | InventoryChanges.obj | retail, object-file run extension, low
// pdb locals: icount, plist, itempStartPosition, iblockSize, pcount, pblockSize, iblockHeader, pchange, icurrentBufferPosition, pheader, pform, istartBufferPosition
inline void DoNothingVirtual_Class::vf00()
{}
inline int DoNothingVirtual_Class::vf04(int)
{
    return 0;
}
inline bool DoNothingVirtual_Class::vf08(int, unsigned char)
{
    return false;
}
inline void DoNothingVirtual_Class::vf0c(void*, unsigned char, int)
{}
inline void DoNothingVirtual_Class::vf10()
{}
inline void* DoNothingVirtual_Class::vf14()
{
    return 0;
}

// src: GUESS 0x00863a60 (confidence: low)
void __thiscall DoNothingVirtual_Class::DoNothingVirtual(unsigned char key, int value)
{
    int counter = this->vf04(key);
    DoNothingVirtual_Node* node = this->nodes[counter];
    int index = 0;

    while (node != 0)
    {
        ++index;

        if (this->vf08(key, node->key))
        {
            node->value = value;
            return;
        }

        node = node->next;
    }

    node = static_cast<DoNothingVirtual_Node*>(this->vf14());
    this->vf0c(node, key, value);
    node->next = this->nodes[counter];
    this->nodes[counter] = node;
    ++this->count;
}

struct FindValueByKey_Node
{
    FindValueByKey_Node* next;
    unsigned char key;
    int value;
};

struct FindValueByKey_Class
{
    virtual bool vf00();
    virtual int vf04(unsigned char key);
    virtual bool vf08(unsigned char key, unsigned char nodeKey);

    int unk04;
    FindValueByKey_Node** nodes;

    bool __thiscall FindValueByKey(unsigned char key, int* result);
};

// @fnv 0x00863b40
// pdb: InventoryChanges::InitLoadGame | InventoryChanges.obj | retail, object-file run extension, low
// pdb locals: plist, pchange
inline bool FindValueByKey_Class::vf00()
{
    return false;
}
inline int FindValueByKey_Class::vf04(unsigned char)
{
    return 0;
}
inline bool FindValueByKey_Class::vf08(unsigned char, unsigned char)
{
    return false;
}

// src: GUESS 0x00863b40 (confidence: medium)
bool __thiscall FindValueByKey_Class::FindValueByKey(unsigned char key, int* result)
{
    int counter = this->vf04(key);
    FindValueByKey_Node* node = this->nodes[counter];

    while (node != 0)
    {
        if (this->vf08(key, node->key))
        {
            *result = node->value;
            return true;
        }

        node = node->next;
    }

    return false;
}

struct InventoryChanges_Item
{
    InventoryChanges_Item* m_pkNext;
    unsigned char m_key;
    unsigned int m_val;
};

struct InventoryChanges_Map
{
    virtual void Vfn0() = 0;
    virtual unsigned int Hash(unsigned char key) = 0;
    unsigned int m_uiCount;
    InventoryChanges_Item** m_ppBuckets;
    void GetNextItem(InventoryChanges_Item*& item, unsigned char& key, unsigned int& val);
};

// Outputs the item's key and value, then advances item to the next chained item or the next non-empty bucket, or null.
// @fnv 0x00863bc0
// src: XBOX_RETAIL_PDB 0x00863bc0
// pdb: InventoryChanges::GetNextItem | InventoryChanges.obj | retail, upstream name already matches, high; only the method name matches, on a class other than the PDB class, so its parameter names are not applied
// pdb params (unverified): arIterator, arpItemChange, aiIterateFlags
// pdb locals (unverified): pcontainerObject, pbipedform, pweapon, pitemChange, icount, pboundObject
void InventoryChanges_Map::GetNextItem(InventoryChanges_Item*& item, unsigned char& key, unsigned int& val)
{
    InventoryChanges_Item* pkItem = item;
    unsigned int uiIndex;
    key = pkItem->m_key;
    val = pkItem->m_val;
    if (pkItem->m_pkNext != 0)
    {
        item = pkItem->m_pkNext;
        return;
    }
    uiIndex = Hash(pkItem->m_key);
    uiIndex++;
    for (; uiIndex < m_uiCount; uiIndex++)
    {
        pkItem = m_ppBuckets[uiIndex];
        if (pkItem != 0)
        {
            item = pkItem;
            return;
        }
    }
    item = 0;
}

class B63CD0MapBase
{
  public:
    virtual ~B63CD0MapBase();

    void RemoveAll();

    unsigned int m_uiHashSize;
    void** m_ppkHashTable;
    unsigned int m_uiCount;
};

class DestroyMapAndRemoveAll_Class : public B63CD0MapBase
{
  public:
    virtual ~DestroyMapAndRemoveAll_Class();
};

// Destructor that calls RemoveAll to clear the hash table entries.
// @fnv 0x00863cd0
// src: GUESS 0x00863cd0 (confidence: medium)
DestroyMapAndRemoveAll_Class::~DestroyMapAndRemoveAll_Class()
{
    RemoveAll();
}

// Resume
struct Resume_Class
{
    char pad_00[0x80];
    void(__thiscall* m_pFn)();
    bool ReleaseAndCleanup();
    void IOManager_Resume();
};

// Calls m_pFn if ReleaseAndCleanup returns true and m_pFn is non-null.
// @fnv 0x00c3e340
// src: XBOX_RETAIL_PDB 0x00c3e340
// pdb: IOManager::Resume | IOManager.obj | retail, upstream name already matches, high
// pdb locals: tempAutoEvent
void Resume_Class::IOManager_Resume()
{
    if (this->ReleaseAndCleanup() && this->m_pFn != 0)
    {
        this->m_pFn();
    }
}

class C3E3A0Table
{
  public:
    int IOManager_GetBucketForKey(__int64 aiKey);
};

// @fnv 0x00c3e3a0
// src: XBOX_DEBUG_PDB 0x00c3e3a0
// pdb: IOManager::GetBucketForKey | IOManager.obj | debug, upstream name already matches, high
// pdb params: aiKey
int C3E3A0Table::IOManager_GetBucketForKey(__int64 aiKey)
{
    unsigned char m_ucClipIdentifier = (unsigned char)(aiKey >> 16);
    return m_ucClipIdentifier * (((unsigned char)(aiKey >> 56) + 4) % 20);
}

// ScalarDeletingDestructor : thiscall member (1 stack parameter), /Od.
// Calls a member helper on this, then when the flag parameter has bit 0 set it
// hands this to the spawn heap manager, and finally returns this.

struct ScalarDeletingDestructor_Class
{
    void IOManager_View();
    ScalarDeletingDestructor_Class* ScalarDeletingDestructor(int iFlags);
};

struct SpawnHeap_cls
{
    void __thiscall MemoryManager_Deallocate(void* apMem);
};

extern "C" char g_memoryManager_011f6238_2;

// @fnv 0x00c3e3f0
// src: EXE 0x00c3e3f0
ScalarDeletingDestructor_Class* ScalarDeletingDestructor_Class::ScalarDeletingDestructor(int iFlags)
{
    this->IOManager_View();
    if (iFlags & 1)
        reinterpret_cast<SpawnHeap_cls*>(&g_memoryManager_011f6238_2)->MemoryManager_Deallocate(this);
    return this;
}

struct LockFreePriorityQueue_NiPointer_IOTask_Elem
{
    bool LockFreeQueue_NiPointer_IOTask_Pop(int arg);
};

struct LockFreePriorityQueue_NiPointer_IOTask_Container
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    LockFreePriorityQueue_NiPointer_IOTask_Elem** items;
    unsigned int count;
    bool LockFreePriorityQueue_NiPointer_IOTask_Pop(int arData);
};

// Iterates the container's items and returns true as soon as an item's LockFreeQueue_NiPointer_IOTask_Pop(arg) check succeeds, otherwise false.
// @fnv 0x00c3e420
// src: XBOX_RETAIL_PDB 0x00c3e420
// pdb: LockFreePriorityQueue<NiPointer<IOTask> >::Pop | IOManager.obj | retail, call graph, high
// pdb params: arData
// pdb locals: i, bresult
bool LockFreePriorityQueue_NiPointer_IOTask_Container::LockFreePriorityQueue_NiPointer_IOTask_Pop(int arData)
{
    for (unsigned int i = 0; i < count; i++)
    {
        int depth;
        int max;
        int node;
        int pos;
        int state;
        int str;
        int addr;
        int item;
        int src;
        int delta;
        int result;
        bool b = items[i]->LockFreeQueue_NiPointer_IOTask_Pop(arData);
        if (b)
        {
            v2();
            return true;
        }
    }
    return false;
}


// Deletes each ChangeData entry, then clears the map.
// @fnv 0x00854f60
// src: XBOX_RETAIL_PDB 0x00854f60
// pdb: ChangesMap::RemoveAllChanges | TESSaveLoadGame.obj | retail, vtable slot, high
// pdb locals: it, iformID, pchange
void ChangesMap::DeleteAllEntries()
{
    void* pkPos = GetFirstPos();
    while (pkPos)
    {
        ChangeData* pkChange = 0;
        unsigned int auiFormId = 0;
        GetNext(pkPos, auiFormId, pkChange);
        delete pkChange;
    }
    RemoveAll();
}

struct RefItem
{
    unsigned int unk00;
};

struct RefListNode
{
    RefItem*& Item();
    RefListNode* Next();
    void RemoveAll();
    ~RefListNode();
};


// Destructor: walks every entry of the map, deletes each RefItem and its RefListNode list, then clears the map.
// @fnv 0x00855440
// src: XBOX_RETAIL_PDB 0x00855440
// pdb: ExteriorCellNewReferencesMap::~ExteriorCellNewReferencesMap | TESSaveLoadGame.obj | retail, upstream name already matches, high
// pdb locals: it, plist, pdatalist, iformID, pdata
ExteriorCellNewReferencesMap::~ExteriorCellNewReferencesMap()
{
    void* pos = GetFirstPos();
    while (pos)
    {
        RefListNode* list = 0;
        unsigned int key = 0;
        GetNext(pos, key, (BSSimpleList<ExteriorCellReferenceData*>*&)list);
        RefListNode* node = list;
        if (list)
        {
            while (node)
            {
                RefItem* item = node->Item();
                if (item)
                    delete item;
                node = node->Next();
            }
            list->RemoveAll();
            delete list;
        }
    }
    RemoveAll();
}


// @fnv 0x008555b0
// src: XBOX_RETAIL_PDB 0x008555b0
// pdb: NumericIDBufferMap::~NumericIDBufferMap | TESSaveLoadGame.obj | retail, upstream name already matches, high
// pdb locals: it, pbuffer, iformID
NumericIDBufferMap::~NumericIDBufferMap()
{
    void* node7;
    unsigned int b8;
    void* c3;

    node7 = GetFirstPos_004b9ba0();
    while (node7 != 0)
    {
        c3 = 0;
        b8 = 0;
        AddSwappedImpactData(&node7, &b8, &c3);
        if (c3 != 0)
        {
            _Deallocate(c3);
        }
    }
    RemoveAll_00438af0();
}

struct CellItem;
struct OwnedBuffer
{
    void* m_pData;
    void* m_pBuffer;
};
struct DetailedActorPathHandler_List
{
    void* m_item;
    DetailedActorPathHandler_List* m_pkNext;
    ~DetailedActorPathHandler_List();
    void*& GetItem_Class_006815c0();
    DetailedActorPathHandler_List* BSstrcat_00726070();
    void RemoveAll();
};
struct DestroyMapAndLists_Class
{
    NiTMap<unsigned char, DetailedActorPathHandler_List*>* m_pMapObject;
    DetailedActorPathHandler_List* m_pEntries;
    void DestroyMapAndLists();
};
// Iterates the map's entries, deleting each list's items and the list, then deletes the map and frees the buffers in the second list.
// @fnv 0x00855730
// pdb: SaveStats::~SaveStats | TESSaveLoadGame.obj | debug, object-file run extension, low
// pdb locals: plist, it, cformType, pheaderList, pdata, pextraStat
void DestroyMapAndLists_Class::DestroyMapAndLists()
{
    void* posCur = m_pMapObject->GetFirstPos();
    while (posCur)
    {
        unsigned char key;
        DetailedActorPathHandler_List* pList;
        m_pMapObject->GetNext(posCur, key, pList);
        DetailedActorPathHandler_List* pIter_ = pList;
        if (pList)
        {
            while (pIter_)
            {
                CellItem* pItem = (CellItem*)pIter_->GetItem_Class_006815c0();
                pIter_ = pIter_->BSstrcat_00726070();
                if (pItem)
                    delete pItem;
            }
            pList->RemoveAll();
            delete pList;
        }
    }
    delete m_pMapObject;
    DetailedActorPathHandler_List* pIter = m_pEntries;
    if (m_pEntries)
    {
        while (pIter)
        {
            OwnedBuffer* pBuf = (OwnedBuffer*)pIter->GetItem_Class_006815c0();
            if (pBuf)
            {
                operator delete(pBuf->m_pBuffer);
                delete pBuf;
            }
            pIter = pIter->BSstrcat_00726070();
        }
        m_pEntries->RemoveAll();
        delete m_pEntries;
    }
}

extern const char str_DFallout3PlatformsCommonCodeFallout[];

struct GetItem_Class_006815c0
{
    unsigned int itemId;
    unsigned int flags;
    unsigned int next;
    GetItem_Class_006815c0();
};

struct BSSimpleList_VATS_COMMAND_View
{
    unsigned int first;
    unsigned int second;
    BSSimpleList_VATS_COMMAND_View();
    void BSSimpleList_ActiveEffect_Insert(GetItem_Class_006815c0*, int (*callback)(unsigned short*, unsigned short*));
};

struct ReferenceMap
{
    bool FindValueByKey(unsigned char id, BSSimpleList_VATS_COMMAND_View** out);
    void DoNothingVirtual(unsigned char id, BSSimpleList_VATS_COMMAND_View* entry);
};

struct AddReferenceRecord_Class
{
    ReferenceMap* references;
    void AddReferenceRecord(const GetItem_Class_006815c0* input);
};

// @fnv 0x00855a20
// pdb: SaveStats::AddStats | TESSaveLoadGame.obj | debug, object-file run extension, low
// pdb params: apHeader
// pdb locals: bfound, ckey, pheaderList, tempMemContext, pheader
void AddReferenceRecord_Class::AddReferenceRecord(const GetItem_Class_006815c0* apRecord)
{
    AutoMemHelper frame9(0x11, true, str_DFallout3PlatformsCommonCodeFallout, 0x286);
    GetItem_Class_006815c0* record = new GetItem_Class_006815c0;
    *record = *apRecord;
    unsigned char id8 = (unsigned char)record->flags;
    BSSimpleList_VATS_COMMAND_View* bucket6;
    bool found4 = references->FindValueByKey(id8, &bucket6);
    if (!found4)
    {
        bucket6 = new BSSimpleList_VATS_COMMAND_View;
        references->DoNothingVirtual(id8, bucket6);
    }
    bucket6->BSSimpleList_ActiveEffect_Insert(record, CompareByIndex5);
}

namespace SaveManager {
struct String
{
    unsigned int unk0, unk4;
    String();
    ~String();
};
struct Changes
{
    unsigned int unk0, unk4, unk8, unkc;
    Changes();
};
struct References
{
    unsigned int unk0, unk4, unk8, unkc;
    References();
};
struct Forms
{
    unsigned int unk0, unk4, unk8, unkc;
    Forms();
};
struct Entries
{
    unsigned int unk0, unk4, unk8, unkc;
    Entries();
};
struct Array
{
    unsigned int unk0, unk4, unk8, unkc, unk10, unk14;
    Array(unsigned int, unsigned int);
    void SetAtGrow(unsigned int, const unsigned int&);
};
struct Scope
{
    unsigned int unk0;
    Scope(int, int, const char*, int);
    ~Scope();
};
extern char str_DFallout3PlatformsCommonCodeFallout;
struct TESSaveLoadGame_Class;
extern TESSaveLoadGame_Class* g_TESSaveLoadGame_011de45c_2;
void ourMemset(void*, int, unsigned int);
struct TESSaveLoadGame_Class
{
    Changes* changes;
    unsigned int unk4;
    References* refs;
    Forms* forms;
    Forms* otherForms;
    unsigned int unk14;
    unsigned int unk18;
    bool b1c;
    char unk1d, unk1e, unk1f;
    unsigned int unk20;
    String s24;
    String s2c;
    String s34;
    String s3c;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    Entries* e58;
    Entries* e5c;
    Entries* e60;
    Entries* e64;
    String s68;
    unsigned int unk70;
    bool b74, b75;
    char unk76, unk77;
    Array* a78;
    Array* a7c;
    char unk80;
    bool b81;
    char unk82, unk83;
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
    bool bac, bad, bae, baf;
    unsigned int unkb0;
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
    unsigned int unkf0;
    unsigned int unkf4;
    unsigned int unkf8;
    unsigned int unkfc;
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
    TESSaveLoadGame_Class();
    void Init_Class();
    void CopyByteToOffset80();
};
// Initialises the save manager singleton: allocates changes, references, forms, entries and arrays, zeroes fields, and calls Init_Class and CopyByteToOffset80.
// @fnv 0x00856380
// src: XBOX_DEBUG_PDB 0x00856380
// pdb: TESSaveLoadGame::TESSaveLoadGame | TESSaveLoadGame.obj | debug, call graph, high
// pdb locals: tempMemContext
TESSaveLoadGame_Class::TESSaveLoadGame_Class()
    : unk4(0), refs(0), forms(0), unk14(0), unk18(0), b1c(false), unk20(0), unk44(0), unk50(0), unk54(0), unk70(0),
      b74(false), b75(false), b81(true), unk84(0), unk88(0), unk8c(0), unk90(0), unk94(0), unka8(0), bac(false),
      bad(false), bae(false), baf(false), unkb0(0), unk1c4(0)
{
    Scope scope(0x11, 1, &str_DFallout3PlatformsCommonCodeFallout, 0x35f);
    g_TESSaveLoadGame_011de45c_2 = this;
    changes = new Changes;
    refs = new References;
    forms = new Forms;
    otherForms = new Forms;
    e58 = new Entries;
    e5c = new Entries;
    e60 = new Entries;
    e64 = new Entries;
    a78 = new Array(100, 50);
    a78->SetAtGrow(0, 0);
    a7c = new Array(5, 1);
    a7c->SetAtGrow(0, 0);
    ourMemset(&unk98, 0, 16);
    Init_Class();
    CopyByteToOffset80();
}
}

namespace fnv_OwnedObject {
struct OwnedObject_OwnedObject
{
    virtual ~OwnedObject_OwnedObject();
    void ClearItems();
};
struct IntList
{
    unsigned int value;
    IntList* next;
    ~IntList();
    void BSSimpleList_VATS_COMMAND_RemoveAll();
};
struct DetailedActorPathHandler_List
{
    ~DetailedActorPathHandler_List();
    bool IsEmpty_Class_008256d0();
    OwnedObject_OwnedObject** GetItem_Class_006815c0();
    void RemoveMatchingItem(OwnedObject_OwnedObject**);
};
struct OwnedObject_Class
{
    ~OwnedObject_Class();
    OwnedObject_OwnedObject* field00;
    unsigned int field04;
    OwnedObject_OwnedObject* field08;
    OwnedObject_OwnedObject* field0c;
    OwnedObject_OwnedObject* field10;
    unsigned int field14;
    unsigned int field18;
    unsigned int field1c;
    unsigned int field20;
    IntList field24;
    IntList field2c;
    IntList field34;
    IntList field3c;
    unsigned int field44;
    unsigned int field48;
    unsigned int field4c;
    char* field50;
    unsigned int field54;
    OwnedObject_OwnedObject* field58;
    OwnedObject_OwnedObject* field5c;
    OwnedObject_OwnedObject* field60;
    OwnedObject_OwnedObject* field64;
    IntList field68;
    DetailedActorPathHandler_List* field70;
    unsigned int field74;
    OwnedObject_OwnedObject* field78;
    OwnedObject_OwnedObject* field7c;
    unsigned int field80;
    unsigned int field84;
    unsigned int field88;
    unsigned int field8c;
    unsigned int field90;
    unsigned int field94;
    unsigned int field98;
    unsigned int field9c;
    unsigned int fielda0;
    unsigned int fielda4;
    unsigned int fielda8;
    unsigned int fieldac;
    unsigned int fieldb0;
    unsigned int fieldb4;
    unsigned int fieldb8;
    unsigned int fieldbc;
    unsigned int fieldc0;
    unsigned int fieldc4;
    unsigned int fieldc8;
    unsigned int fieldcc;
    unsigned int fieldd0;
    unsigned int fieldd4;
    unsigned int fieldd8;
    unsigned int fielddc;
    unsigned int fielde0;
    unsigned int fielde4;
    unsigned int fielde8;
    unsigned int fieldec;
    unsigned int fieldf0;
    unsigned int fieldf4;
    unsigned int fieldf8;
    unsigned int fieldfc;
    unsigned int field100;
    unsigned int field104;
    unsigned int field108;
    unsigned int field10c;
    unsigned int field110;
    unsigned int field114;
    unsigned int field118;
    unsigned int field11c;
    unsigned int field120;
    unsigned int field124;
    unsigned int field128;
    unsigned int field12c;
    unsigned int field130;
    unsigned int field134;
    unsigned int field138;
    unsigned int field13c;
    unsigned int field140;
    unsigned int field144;
    unsigned int field148;
    unsigned int field14c;
    unsigned int field150;
    unsigned int field154;
    unsigned int field158;
    unsigned int field15c;
    unsigned int field160;
    unsigned int field164;
    unsigned int field168;
    unsigned int field16c;
    unsigned int field170;
    unsigned int field174;
    unsigned int field178;
    unsigned int field17c;
    unsigned int field180;
    unsigned int field184;
    unsigned int field188;
    unsigned int field18c;
    unsigned int field190;
    unsigned int field194;
    unsigned int field198;
    unsigned int field19c;
    unsigned int field1a0;
    unsigned int field1a4;
    unsigned int field1a8;
    unsigned int field1ac;
    unsigned int field1b0;
    unsigned int field1b4;
    unsigned int field1b8;
    unsigned int field1bc;
    unsigned int field1c0;
    void* field1c4;
};
// Destructor that deletes owned objects in fields, drains and deletes field70's list, frees field1c4, and cleans up the field24 and field2c lists.
// @fnv 0x00856870
OwnedObject_Class::~OwnedObject_Class()
{
    if (field00)
        delete field00;
    if (field08)
        delete field08;
    if (field0c)
        delete field0c;
    if (field10)
        delete field10;
    if (field50)
        delete field50;
    if (field58)
        delete field58;
    if (field5c)
        delete field5c;
    if (field60)
        delete field60;
    if (field64)
        delete field64;
    if (field78)
    {
        field78->ClearItems();
        delete field78;
    }
    if (field7c)
    {
        field7c->ClearItems();
        delete field7c;
    }
    if (field1c4)
        _Deallocate(field1c4);
    if (field70)
    {
        while (!field70->IsEmpty_Class_008256d0())
        {
            OwnedObject_OwnedObject* item = *field70->GetItem_Class_006815c0();
            field70->RemoveMatchingItem(&item);
            delete item;
        }
        delete field70;
    }
    field24.BSSimpleList_VATS_COMMAND_RemoveAll();
    field2c.BSSimpleList_VATS_COMMAND_RemoveAll();
}
}  // namespace fnv_OwnedObject

// Retained BSFile proxy: OpenSaveFile needs two-argument Seek at vtable offset 0x20;
// the shared BSFile declaration dispatches it at 0x14.
struct SaveFile
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual char* GetName();
    virtual void v1c();
    virtual void Seek(int, int);
    SaveFile(const char*, int, unsigned int, bool);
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
};
struct SaveSetting
{
    const char* String();
};
extern SaveSetting sLocalSavePath;
const char* PrepareScriptMessage(const char*, bool);
char* BSUtilities_GetPersonalPath();
int strcpy_s(char*, unsigned int, const char*);
int strcat_s(char*, unsigned int, const char*);
int sprintf_s(char*, unsigned int, const char*, ...);
char* strrchr_0040ab30(char*, int);
unsigned int BSStringLength(const char*);
extern "C" int _strnicmp(const char*, const char*, unsigned int);
char* AudStrStr(const char*, const char*);
int RenameFile(const char*, const char*);
// FileFinder::Exist (0x00456a20) is static; no shared FileFinder header exists yet.
int SavePathExists(const char*, char*, unsigned int, unsigned int);
extern "C" __declspec(dllimport) int __stdcall CreateDirectoryA(const char*, void*);
extern "C" __declspec(dllimport) int __stdcall DeleteFileA(const char*);
struct SaveOwner
{
    void TESSaveLoadGame_GenerateSaveGameFileName(char*);
    void DeleteSaveGame(SaveFile*, int);
    SaveFile* TESSaveLoadGame_PrepForLoadSave(SaveFile*, const char*, unsigned int);
};
// Builds the save file path from the name and settings, rotates .bak backups, then opens or seeks a SaveFile according to mode.
// @fnv 0x00857370
// src: XBOX_DEBUG_PDB 0x00857370
// pdb: TESSaveLoadGame::PrepForLoadSave | TESSaveLoadGame.obj | debug, call graph (shared callers), high
// pdb params: apFile, asFileName, aeAction
// pdb locals: contentData, sFileAndPath, pNewFile, eContentAction, pdisplayName, pfileName
SaveFile* SaveOwner::TESSaveLoadGame_PrepForLoadSave(SaveFile* apFile, const char* asFileName, unsigned int aeAction)
{
    SaveFile* result2;
    char pathX[260];
    if (apFile)
    {
        strcpy_s(pathX, 260, apFile->GetName());
    }
    else
    {
        char basename9[260];
        if (!asFileName)
            TESSaveLoadGame_GenerateSaveGameFileName(basename9);
        else
            strcpy_s(basename9, 260, asFileName);
        sprintf_s(pathX, 260, "%s%s%s.ess", BSUtilities_GetPersonalPath(), PrepareScriptMessage(sLocalSavePath.String(), false),
                  basename9);
        if (aeAction == 0)
        {
            char directory6[260];
            strcpy_s(directory6, 260, BSUtilities_GetPersonalPath());
            strcat_s(directory6, 260, PrepareScriptMessage(sLocalSavePath.String(), false));
            CreateDirectoryA(directory6, 0);
            int kBackupCount = 1;
            if (kBackupCount > 10)
                kBackupCount = 10;
            for (int backup = kBackupCount - 1; backup >= 0; --backup)
            {
                char destination3[260];
                char source_[260];
                strcpy_s(source_, 260, BSUtilities_GetPersonalPath());
                strcat_s(source_, 260, PrepareScriptMessage(sLocalSavePath.String(), false));
                strcat_s(source_, 260, basename9);
                for (int suffix = 0; suffix < backup; ++suffix)
                    strcat_s(source_, 260, ".bak");
                strcpy_s(destination3, 260, source_);
                strcat_s(destination3, 260, ".bak");
                if (backup == 0)
                    strcpy_s(source_, 260, pathX);
                if (SavePathExists(source_, 0, 0, -1))
                {
                    if (SavePathExists(destination3, 0, 0, -1))
                        DeleteFileA(destination3);
                    RenameFile(source_, destination3);
                }
            }
        }
    }
    switch (aeAction)
    {
    case 0:
        if (apFile)
        {
            unsigned int lengthX;
            char shortName[260];
            char* tail2 = strrchr_0040ab30(apFile->GetName(), 92) + 1;
            strcpy_s(shortName, 260, tail2);
            lengthX = BSStringLength(shortName);
            if (lengthX > 4 && !_strnicmp(shortName + lengthX - 4, ".ess", 4))
                shortName[lengthX - 4] = 0;
            DeleteSaveGame(apFile, 0);
            if (!_strnicmp(shortName, "Save ", 5) || AudStrStr(shortName, "autosave"))
                result2 = TESSaveLoadGame_PrepForLoadSave(0, 0, 0);
            else
                result2 = TESSaveLoadGame_PrepForLoadSave(0, shortName, 0);
        }
        else
        {
            result2 = new SaveFile(pathX, 1, 0x20000, false);
        }
        break;
    case 1: {
        result2 = new SaveFile(pathX, 0, 0x20000, false);
        result2->Seek(0, 0);
        break;
    }
    case 2:
        result2 = apFile;
        result2->Seek(0, 0);
        break;
    case 3:
        result2 = apFile;
        break;
    default:
        result2 = apFile;
        break;
    }
    return result2;
}

class C857A10Buffer
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    char* m_pcCursor;

    bool IsSwapping() const;
    unsigned int Swap32(unsigned int aiFormID);
    void Advance(unsigned int uiBytes);
    void TESSaveLoadGame_SaveNumericID(const unsigned int* apFormID, unsigned int aiSize);
};

// Copies uiSize>>2 32-bit values from puiData into the buffer, byte-swapping each when IsSwapping() is true and advancing the cursor by 4 per value.
// @fnv 0x00857a10
// src: XBOX_RETAIL_PDB 0x00857a10
// pdb: TESSaveLoadGame::SaveNumericID | TESSaveLoadGame.obj | retail, upstream name already matches, high
// pdb params: apFormID, aiSize
// pdb locals: icount, i, iformIDIndex
void C857A10Buffer::TESSaveLoadGame_SaveNumericID(const unsigned int* apFormID, unsigned int aiSize)
{
    unsigned int ItemUpdateArray = aiSize >> 2;
    for (unsigned int i = 0; i < ItemUpdateArray; i++)
    {
        unsigned int uiValue;
        if (IsSwapping())
            uiValue = Swap32(apFormID[i]);
        else
            uiValue = apFormID[i];
        __memcpy(m_pcCursor, &uiValue, 4);
        Advance(4);
    }
}

namespace ChangeValidation {
struct Form;
struct World;
struct Process;
extern NiPoint3 ZERO_011f426c;
extern char _FNV_RTTI_TESObjectREFR, FNV_RTTI_TESForm, RTTI_TESObjectCELL, RTTI_Actor;
void* __cdecl FNV_DynamicCast_00ec43fb(void*, int, void*, void*, int);
int __cdecl FloatToInt(float);
void __cdecl Warning_005b5e40(const char*);
struct Base
{
    void* ExtraDataList_GetContainerChanges();
};
struct World
{
    TESObjectCELL* GetCellFromCellCoord(int, int);
};
struct Process
{
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05c();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06c();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07c();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08c();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09c();
    virtual void v0a0();
    virtual void v0a4();
    virtual void v0a8();
    virtual void v0ac();
    virtual void v0b0();
    virtual void v0b4();
    virtual void v0b8();
    virtual void v0bc();
    virtual void v0c0();
    virtual void v0c4();
    virtual void v0c8();
    virtual void v0cc();
    virtual void v0d0();
    virtual void v0d4();
    virtual void v0d8();
    virtual void v0dc();
    virtual void v0e0();
    virtual void v0e4();
    virtual void v0e8();
    virtual void v0ec();
    virtual void v0f0();
    virtual void v0f4();
    virtual void v0f8();
    virtual void v0fc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12c();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13c();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14c();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15c();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v16c();
    virtual void v170();
    virtual void v174();
    virtual void v178();
    virtual void v17c();
    virtual void v180();
    virtual void v184();
    virtual void v188();
    virtual void v18c();
    virtual void v190();
    virtual void v194();
    virtual void v198();
    virtual void v19c();
    virtual void v1a0();
    virtual void v1a4();
    virtual void v1a8();
    virtual void v1ac();
    virtual void v1b0();
    virtual void v1b4();
    virtual void v1b8();
    virtual void v1bc();
    virtual void v1c0();
    virtual void v1c4();
    virtual void v1c8();
    virtual void v1cc();
    virtual void v1d0();
    virtual void v1d4();
    virtual void v1d8();
    virtual void v1dc();
    virtual void v1e0();
    virtual void v1e4();
    virtual void v1e8();
    virtual void v1ec();
    virtual void v1f0();
    virtual void v1f4();
    virtual void v1f8();
    virtual void v1fc();
    virtual void v200();
    virtual void v204();
    virtual void v208();
    virtual void* v20c();
    void* GetPackageThatIsRunning();
};
extern TESObjectREFR* g_thePlayer_011dea3c_2;
struct Changes
{
    unsigned int TESSaveLoadGame_CheckNewReference(Form*, unsigned int);
    unsigned int TESSaveLoadGame_CheckFlags(Form*, unsigned int);
};
// Adjusts the flags of a form based on its cell or reference, clearing or setting bits for cell bounds, actor process, dialogue package and editor location.
// @fnv 0x008591b0
// src: XBOX_RETAIL_PDB 0x008591b0
// pdb: TESSaveLoadGame::CheckFlags | TESSaveLoadGame.obj | retail, call graph, high
// pdb params: apForm, aiFlags
// pdb locals: pcell, pref, ixCoord, iyCoord, pactor, pdialogue, pworld, loc, icellX, icellY
unsigned int Changes::TESSaveLoadGame_CheckFlags(Form* form, unsigned int aiFlags)
{
    aiFlags = TESSaveLoadGame_CheckNewReference(form, aiFlags);
    TESObjectREFR* reference = (TESObjectREFR*)FNV_DynamicCast_00ec43fb(form, 0, &FNV_RTTI_TESForm, &_FNV_RTTI_TESObjectREFR, 0);
    TESObjectCELL* cell = (TESObjectCELL*)FNV_DynamicCast_00ec43fb(form, 0, &FNV_RTTI_TESForm, &RTTI_TESObjectCELL, 0);
    if (cell)
    {
        if ((aiFlags & 0x80000000) && !((SaveLoadCell*)cell)->HasSavedCellData())
            aiFlags &= 0x7fffffff;
        if (!cell->IsCellInterior())
        {
            aiFlags &= ~0u;
            int x = cell->GetCellGridX();
            int y = cell->GetCellGridY();
            if (x <= 127 && x >= -128 && y <= 127 && y >= -128)
                aiFlags &= ~0u;
            else
                aiFlags |= 0;
        }
    }
    else if (reference)
    {
        aiFlags &= ~0u;
        if ((aiFlags & 0x20) && (!reference->BSFile_GetDevice() || !((Base*)reference->BSFile_GetDevice())->ExtraDataList_GetContainerChanges()))
            aiFlags &= ~0x20u;
        Actor* actor = (Actor*)FNV_DynamicCast_00ec43fb(reference, 0, &_FNV_RTTI_TESObjectREFR, &RTTI_Actor, 0);
        if (actor)
        {
            if (aiFlags & 0)
            {
                if (!((Process*)actor->BSShaderNoLightingProperty_GetBaseTexture()) || !((Process*)actor->BSShaderNoLightingProperty_GetBaseTexture())->v20c())
                    aiFlags &= ~0u;
            }
            else if (((Process*)actor->BSShaderNoLightingProperty_GetBaseTexture()) && ((Process*)actor->BSShaderNoLightingProperty_GetBaseTexture())->v20c())
                aiFlags |= 0;
            aiFlags &= ~0u;
            if (((Process*)actor->BSShaderNoLightingProperty_GetBaseTexture()) && ((Process*)actor->BSShaderNoLightingProperty_GetBaseTexture())->GetPackageThatIsRunning())
                aiFlags |= actor->GetZero(((Process*)actor->BSShaderNoLightingProperty_GetBaseTexture())->GetPackageThatIsRunning());
            if (aiFlags & 0)
            {
                DialoguePackage* package = dynamic_cast<DialoguePackage*>((TESPackage*)actor->MobileObject_GetCurrentPackage());
                if (package)
                {
                    if ((Actor*)package->First() != actor)
                        aiFlags &= ~0u;
                    else
                        aiFlags |= 0;
                }
            }
            if (actor->Actor_CheckShouldSaveHavokData(aiFlags))
                aiFlags |= 4;
            else if (!actor->HasHealth(false))
                aiFlags &= ~4u;
        }
        aiFlags &= ~0u;
        if (!(aiFlags & 0) && (aiFlags & 6) && !reference->GetRefPersists_005653d0() && reference != g_thePlayer_011dea3c_2)
        {
            MobileObject* movableSlot1 = 0;
            if (reference->IsActor())
                movableSlot1 = (MobileObject*)reference;
            TESObjectCELL* editorCellSlot11 = movableSlot1 ? (TESObjectCELL*)movableSlot1->Unk_A6() : 0;
            World* worldSlot0 = movableSlot1 ? (World*)movableSlot1->Unk_A5() : 0;
            if (worldSlot0 || editorCellSlot11)
            {
                NiPoint3 position = movableSlot1 ? movableSlot1->GetEditorPosition() : ZERO_011f426c;
                if (editorCellSlot11)
                {
                    if (editorCellSlot11 != reference->GetParentCell())
                        aiFlags |= 0;
                }
                else if (worldSlot0)
                {
                    if (worldSlot0 && worldSlot0 != (World*)reference->TESObjectREFR_GetWorldSpace())
                        aiFlags |= 0;
                    else
                    {
                        int columnSlot12 = FloatToInt(position.x) >> 12;
                        int rowSlot22 = FloatToInt(position.y) >> 12;
                        editorCellSlot11 = worldSlot0->GetCellFromCellCoord(columnSlot12, rowSlot22);
                        if (editorCellSlot11 != reference->GetParentCell())
                            aiFlags |= 0;
                    }
                }
            }
            else if (reference->GetParentCell() && !reference->GetParentCell()->IsCellInterior())
            {
                if (movableSlot1)
                    Warning_005b5e40("EDITOR: Actor does not have an editor location.  This should never happen.");
                NiPoint3 locationSlot24 = reference->GetEditorPosition();
                int column2Slot10 = FloatToInt(locationSlot24.x) >> 12;
                int row2Slot1 = FloatToInt(locationSlot24.y) >> 12;
                worldSlot0 = (World*)reference->TESObjectREFR_GetWorldSpace();
                editorCellSlot11 = worldSlot0->GetCellFromCellCoord(column2Slot10, row2Slot1);
                if (editorCellSlot11 != reference->GetParentCell())
                    aiFlags |= 0;
            }
        }
    }
    return aiFlags;
}
}

namespace fnv_BuildChangesString {
struct SaveForm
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
    virtual unsigned short GetSaveSize(unsigned int);
};
struct SaveProcess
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
    virtual void slota4();
    virtual void slota8();
    virtual void slotac();
    virtual void slotb0();
    virtual void slotb4();
    virtual void slotb8();
    virtual void slotbc();
    virtual void slotc0();
    virtual void slotc4();
    virtual void slotc8();
    virtual void slotcc();
    virtual void slotd0();
    virtual void slotd4();
    virtual void slotd8();
    virtual void slotdc();
    virtual void slote0();
    virtual void slote4();
    virtual void slote8();
    virtual void slotec();
    virtual void slotf0();
    virtual void slotf4();
    virtual void slotf8();
    virtual void slotfc();
    virtual void slot100();
    virtual void slot104();
    virtual void slot108();
    virtual void slot10c();
    virtual void slot110();
    virtual void slot114();
    virtual void slot118();
    virtual void slot11c();
    virtual void slot120();
    virtual void slot124();
    virtual void slot128();
    virtual void slot12c();
    virtual void slot130();
    virtual void slot134();
    virtual void slot138();
    virtual void slot13c();
    virtual void slot140();
    virtual void slot144();
    virtual void slot148();
    virtual void slot14c();
    virtual void slot150();
    virtual void slot154();
    virtual void slot158();
    virtual void slot15c();
    virtual void slot160();
    virtual void slot164();
    virtual void slot168();
    virtual void slot16c();
    virtual void slot170();
    virtual void slot174();
    virtual void slot178();
    virtual void slot17c();
    virtual void slot180();
    virtual void slot184();
    virtual void slot188();
    virtual void slot18c();
    virtual void slot190();
    virtual void slot194();
    virtual void slot198();
    virtual void slot19c();
    virtual void slot1a0();
    virtual void slot1a4();
    virtual void slot1a8();
    virtual void slot1ac();
    virtual void slot1b0();
    virtual void slot1b4();
    virtual void slot1b8();
    virtual void slot1bc();
    virtual void slot1c0();
    virtual void slot1c4();
    virtual void slot1c8();
    virtual void slot1cc();
    virtual void slot1d0();
    virtual void slot1d4();
    virtual void slot1d8();
    virtual void slot1dc();
    virtual void slot1e0();
    virtual void slot1e4();
    virtual void slot1e8();
    virtual void slot1ec();
    virtual void slot1f0();
    virtual void slot1f4();
    virtual void slot1f8();
    virtual void slot1fc();
    virtual void slot200();
    virtual void slot204();
    virtual void slot208();
    virtual TESPackage* GetRunOncePackage();
    virtual void slot210();
    virtual void slot214();
    virtual void slot218();
    virtual void slot21c();
    virtual void slot220();
    virtual void slot224();
    virtual void slot228();
    virtual TESPackage* GetInterruptPackage();
    int GetNext_0045cd60();
};
struct SaveTrespass
{
    TESPackage* ExtraDataList_GetTrespassPackage();
};
// This save-report method is not yet declared in Actor.h.
// The extension adds no data members or virtual slots.
class SaveLoadActor : public Actor
{
public:
    const char* GetPackageTypeName();
};
struct SaveQuest
{
    void* GetScriptLocalData();
};
extern const int FNV_RTTI_TESForm, _FNV_RTTI_TESObjectREFR, RTTI_MobileObject, RTTI_Actor, RTTI_TESQuest;
void* FNV_DynamicCast_00ec43fb(void*, int, const void*, const void*, int);
int BSstrcpy(char*, unsigned int, const char*);
int strcat_s_00406d50(char*, unsigned int, const char*);
int BSsprintf(char*, unsigned int, const char*, ...);
unsigned int BSstrlen(const char*);
struct SaveFormatter
{
    unsigned int TESSaveLoadGame_CheckFlags(SaveForm*, unsigned int);
    unsigned short TESSaveLoadGame_GetInitialDataSaveSize(SaveForm*, unsigned int);
    void TESSaveLoadGame_BuildChangesString(char*, SaveForm*, unsigned int, unsigned char, bool);
};
// Builds a text report of a form's save change flags, listing each set flag with its size delta or a detailed flag name.
// @fnv 0x0085b320
// src: XBOX_RETAIL_PDB 0x0085b320
// pdb: TESSaveLoadGame::BuildChangesString | TESSaveLoadGame.obj | retail, unique string literal, high
// pdb params: apString, apForm, aiFlags, acFormType, abVerbose
// pdb locals: tempString, pmob, pref, pactor, ibaseSaveSize, type, pquest, iformID, iflags, ppackage, isaveSize
void SaveFormatter::TESSaveLoadGame_BuildChangesString(char* apString, SaveForm* form, unsigned int aiFlags, unsigned char acFormType,
                                      bool abVerbose)
{
    BSstrcpy(apString, 500, "");
    if (form)
        aiFlags = TESSaveLoadGame_CheckFlags(form, aiFlags);
    unsigned short baseSize = 0;
    if (!abVerbose && form)
        baseSize = form->GetSaveSize(0);
    TESObjectREFR* refr = static_cast<TESObjectREFR*>(FNV_DynamicCast_00ec43fb(form, 0, &FNV_RTTI_TESForm, &_FNV_RTTI_TESObjectREFR, 0));
    MobileObject* mobile2 = static_cast<MobileObject*>(FNV_DynamicCast_00ec43fb(form, 0, &FNV_RTTI_TESForm, &RTTI_MobileObject, 0));
    Actor* actor = static_cast<Actor*>(FNV_DynamicCast_00ec43fb(form, 0, &FNV_RTTI_TESForm, &RTTI_Actor, 0));
    {
        char text[50];
        if (mobile2)
        {
            int level = -1;
            if (((SaveProcess*)mobile2->GetCurrentAIProcess()))
                level = ((SaveProcess*)mobile2->GetCurrentAIProcess())->GetNext_0045cd60();
            switch (level)
            {
            case -1:
                if (abVerbose)
                    BSsprintf(text, 50, "Process Level: None\r\n");
                else
                    BSsprintf(text, 50, "None(%i)", baseSize);
                break;
            case 3:
                if (abVerbose)
                    BSsprintf(text, 50, "Process Level: Low\r\n");
                else
                    BSsprintf(text, 50, "Low(%i)", baseSize);
                break;
            case 2:
                if (abVerbose)
                    BSsprintf(text, 50, "Process Level: Middle Low\r\n");
                else
                    BSsprintf(text, 50, "Mid Low(%i)", baseSize);
                break;
            case 1:
                if (abVerbose)
                    BSsprintf(text, 50, "Process Level: Middle High\r\n");
                else
                    BSsprintf(text, 50, "Mid High(%i)", baseSize);
                break;
            case 0:
                if (abVerbose)
                    BSsprintf(text, 50, "Process Level: High\r\n");
                else
                    BSsprintf(text, 50, "High(%i)", baseSize);
                break;
            }
            if (!abVerbose)
            {
                while (BSstrlen(text) < 25)
                    strcat_s_00406d50(text, 50, " ");
                strcat_s_00406d50(text, 50, " ");
            }
            strcat_s_00406d50(apString, 500, text);
        }
        else if (baseSize && !abVerbose)
        {
            BSsprintf(text, 50, "Base(%i)", baseSize);

            while (BSstrlen(text) < 25)
                strcat_s_00406d50(text, 50, " ");
            strcat_s_00406d50(text, 50, " ");
            strcat_s_00406d50(apString, 500, text);
        }
        if (aiFlags & 0x1)
        {
            if (abVerbose)
                strcat_s_00406d50(apString, 500, "CHANGE_FORM_FLAGS\r\n");
            else
            {
                BSsprintf(text, 50, "Form Flags(%i)", form ? form->GetSaveSize(0x1) - baseSize : 0);

                while (BSstrlen(text) < 25)
                    strcat_s_00406d50(text, 50, " ");
                strcat_s_00406d50(text, 50, " ");
                strcat_s_00406d50(apString, 500, text);
            }
        }
        if (acFormType == 42 || acFormType == 43)
        {
            if (aiFlags & 0x0)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGE_ACTOR_BASE_HEALTH\r\n");
                else
                {
                    BSsprintf(text, 50, "Base Health(%i)", form ? form->GetSaveSize(0x0) - baseSize : 0);

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
            if (aiFlags & 0x0)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGE_ACTOR_BASE_ATTRIBUTES\r\n");
                else
                {
                    BSsprintf(text, 50, "Base Attributes(%i)", form ? form->GetSaveSize(0x0) - baseSize : 0);

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
            if (aiFlags & 0x2)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGE_ACTOR_BASE_DATA\r\n");
                else
                {
                    BSsprintf(text, 50, "Base Data(%i)", form ? form->GetSaveSize(0x2) - baseSize : 0);

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
            if (aiFlags & 0x10)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGE_ACTOR_BASE_SPELLLIST\r\n");
                else
                {
                    BSsprintf(text, 50, "Spell List(%i)", form ? form->GetSaveSize(0x10) - baseSize : 0);

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
            if (aiFlags & 0x0)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGE_ACTOR_BASE_FACTIONS\r\n");
                else
                {
                    BSsprintf(text, 50, "Factions(%i)", form ? form->GetSaveSize(0x0) - baseSize : 0);

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
            if (aiFlags & 0x0)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGE_ACTOR_BASE_MODIFIERS\r\n");
                else
                {
                    BSsprintf(text, 50, "Base Modifiers(%i)", form ? form->GetSaveSize(0x0) - baseSize : 0);

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
            if (aiFlags & 0x0)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGE_ACTOR_BASE_AIDATA\r\n");
                else
                {
                    BSsprintf(text, 50, "AI Data(%i)", form ? form->GetSaveSize(0x0) - baseSize : 0);

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
            if (aiFlags & 0x20)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGE_ACTOR_BASE_FULLNAME\r\n");
                else
                {
                    BSsprintf(text, 50, "Full Name(%i)", form ? form->GetSaveSize(0x20) - baseSize : 0);

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
            if (acFormType == 42)
            {
                if (aiFlags & 0x200)
                {
                    if (abVerbose)
                        strcat_s_00406d50(apString, 500, "CHANGE_NPC_SKILLS\r\n");
                    else
                    {
                        BSsprintf(text, 50, "Skills(%i)", form ? form->GetSaveSize(0x200) - baseSize : 0);

                        while (BSstrlen(text) < 25)
                            strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(apString, 500, text);
                    }
                }
                if (aiFlags & 0x0)
                {
                    if (abVerbose)
                        strcat_s_00406d50(apString, 500, "CHANGE_NPC_COMBATSTYLE\r\n");
                    else
                    {
                        BSsprintf(text, 50, "Combat Style(%i)", form ? form->GetSaveSize(0x0) - baseSize : 0);

                        while (BSstrlen(text) < 25)
                            strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(apString, 500, text);
                    }
                }
                if (aiFlags & 0x0)
                {
                    if (abVerbose)
                        strcat_s_00406d50(apString, 500, "CHANGE_NPC_FAME\r\n");
                    else
                    {
                        BSsprintf(text, 50, "Fame(%i)", form ? form->GetSaveSize(0x0) - baseSize : 0);

                        while (BSstrlen(text) < 25)
                            strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(apString, 500, text);
                    }
                }
            }
            else if (acFormType == 43)
            {
                if (aiFlags & 0x200)
                {
                    if (abVerbose)
                        strcat_s_00406d50(apString, 500, "CHANGE_CREATURE_SKILLS\r\n");
                    else
                    {
                        BSsprintf(text, 50, "Skills(%i)", form ? form->GetSaveSize(0x200) - baseSize : 0);

                        while (BSstrlen(text) < 25)
                            strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(apString, 500, text);
                    }
                }
                if (aiFlags & 0x0)
                {
                    if (abVerbose)
                        strcat_s_00406d50(apString, 500, "CHANGE_CREATURE_COMBATSTYLE\r\n");
                    else
                    {
                        BSsprintf(text, 50, "Combat Style(%i)", form ? form->GetSaveSize(0x0) - baseSize : 0);

                        while (BSstrlen(text) < 25)
                            strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(apString, 500, text);
                    }
                }
            }
        }
        else if (acFormType == 71)
        {
            if (aiFlags & 0x2)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGE_QUEST_FLAGS\r\n");
                else
                {
                    BSsprintf(text, 50, "Quest Flags(%i)", form ? form->GetSaveSize(0x2) - baseSize : 0);

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
            if (aiFlags & 0x80000000)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGE_QUEST_STAGES\r\n");
                else
                {

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
            if (aiFlags & 0x40000000)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGE_QUEST_SCRIPT\r\n");
                else
                {
                    SaveQuest* quest = static_cast<SaveQuest*>(FNV_DynamicCast_00ec43fb(form, 0, &FNV_RTTI_TESForm, &RTTI_TESQuest, 0));
                    if (!quest || quest->GetScriptLocalData())
                    {
                        BSsprintf(text, 50, "Quest Script(%i)", form ? form->GetSaveSize(0x40000000) - baseSize : 0);
                    }
                    else if (form)
                    {
                        BSsprintf(text, 50, "Quest Script(No longer has script locals)");
                    }

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
        }
        else if (acFormType == 70)
        {
            if (aiFlags & 0x80000000)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGE_TOPIC_SAIDONCE\r\n");
                else
                {

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
        }
        else if (acFormType == 73)
        {
            if (aiFlags & 0x80000000)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGE_PACKAGE_NEVER_RUN\r\n");
                else
                {
                    BSsprintf(text, 50, "Never Run Flag(%i)", form ? form->GetSaveSize(0x80000000) - baseSize : 0);

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
            if (aiFlags & 0x40000000)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGE_PACKAGE_WAITING\r\n");
                else
                {
                    BSsprintf(text, 50, "Waiting Flag(%i)", form ? form->GetSaveSize(0x40000000) - baseSize : 0);

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
        }
        else if (acFormType == 57)
        {
            if (aiFlags & 0x2)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGE_CELL_FLAGS\r\n");
                else
                {
                    BSsprintf(text, 50, "Cell Flags(%i)", form ? form->GetSaveSize(0x2) - baseSize : 0);

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
            if ((aiFlags & 0) && (aiFlags & 0))
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGE_CELL_CREATED\r\n");
                else
                {
                    BSsprintf(text, 50, "Cell Created(%i)", form ? TESSaveLoadGame_GetInitialDataSaveSize(form, 0x0) : 0);

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
            if (aiFlags & 0x80000000)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGE_CELL_SEENDATA\r\n");
                else
                {
                    BSsprintf(text, 50, "Seen Data(%i)", form ? form->GetSaveSize(0x80000000) - baseSize : 0);

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
            if (aiFlags & 0x40000000)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGE_CELL_DETACHTIME\r\n");
                else
                {
                    BSsprintf(text, 50, "Detach Time(%i)", form ? form->GetSaveSize(0x40000000) - baseSize : 0);

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
            if (aiFlags & 0x8)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGE_CELL_OWNERSHIP\r\n");
                else
                {
                    BSsprintf(text, 50, "Ownership(%i)", form ? form->GetSaveSize(0x8) - baseSize : 0);

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
            if (aiFlags & 0x4)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGE_CELL_FULLNAME\r\n");
                else
                {
                    BSsprintf(text, 50, "Full Name(%i)", form ? form->GetSaveSize(0x4) - baseSize : 0);

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
        }
        else if (acFormType == 8)
        {
            if (aiFlags & 0x2)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGE_FACTION_FLAGS\r\n");
                else
                {
                    BSsprintf(text, 50, "Faction Flags(%i)", form ? form->GetSaveSize(0x2) - baseSize : 0);

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
            if (aiFlags & 0x4)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGE_FACTION_REACTIONS\r\n");
                else
                {
                    BSsprintf(text, 50, "Faction Reactions(%i)", form ? form->GetSaveSize(0x4) - baseSize : 0);

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
        }
        else if (acFormType == 25)
        {
            if (aiFlags & 0x20)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGE_BOOK_TEACHES_SKILL\r\n");
                else
                {
                    BSsprintf(text, 50, "Book Skill(%i)", form ? form->GetSaveSize(0x20) - baseSize : 0);

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
        }
        else if (acFormType == 58 || acFormType == 59 || acFormType == 60 || acFormType == 61 || acFormType == 62 || acFormType == 63 || acFormType == 105 ||
                 acFormType == 64)
        {
            if (aiFlags & 0x0)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGE_CREATED_NEW_REFERENCE\r\n");
                else
                {
                    BSsprintf(text, 50, "Created(%i)", form ? TESSaveLoadGame_GetInitialDataSaveSize(form, 0x0) : 0);

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
            if (aiFlags & 0x0)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGEFLAG_REFR_CELL_CHANGED\r\n");
                else
                {
                    BSsprintf(text, 50, "Cell Changed(%i)", form ? form->GetSaveSize(0x0) - baseSize : 0);

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
            if (aiFlags & 0x2)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGE_REFR_MOVE\r\n");
                else
                {
                    BSsprintf(text, 50, "Moved(%i)", form ? TESSaveLoadGame_GetInitialDataSaveSize(form, 0x2) : 0);

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
            if (aiFlags & 0x4)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGE_REFR_HAVOK_MOVE\r\n");
                else
                {
                    if (aiFlags & 2)
                    {
                        BSsprintf(text, 50, "Havok Moved(%i)", form ? form->GetSaveSize(0x4) - baseSize : 0);
                    }
                    else
                    {
                        BSsprintf(text, 50, "Havok Moved(%i)",
                                     form ? TESSaveLoadGame_GetInitialDataSaveSize(form, 4) + form->GetSaveSize(4) - baseSize : 0);
                    }

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
            if (aiFlags & 0x0)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGEFLAG_REFR_HAD_HAVOK_MOVE_FLAG\r\n");
                else
                {
                    BSsprintf(text, 50, "Had Havok Move Flag(%i)", 0);

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
            if (aiFlags & 0x0)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGE_REFR_OBLIVION_FLAG\r\n");
                else
                {
                    if (aiFlags & 6)
                    {
                        BSsprintf(text, 50, "Oblivion Flag(0)");
                    }
                    else
                    {
                        BSsprintf(text, 50, "Oblivion Flag(%i)", form ? TESSaveLoadGame_GetInitialDataSaveSize(form, 0x0) : 0);
                    }

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
            if (aiFlags & 0x10000000)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGE_REFR_ANIMATION\r\n");
                else
                {
                    BSsprintf(text, 50, "Animation(%i)", form ? form->GetSaveSize(0x10000000) - baseSize : 0);

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
            if (aiFlags & 0x10)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGE_REFR_SCALE\r\n");
                else
                {
                    BSsprintf(text, 50, "Scale(%i)", form ? form->GetSaveSize(0x10) - baseSize : 0);

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
            if (aiFlags & 0x0)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGE_REFR_ALL_EXTRA\r\n");
                else
                {
                    BSsprintf(text, 50, "All Extra(%i)", form ? form->GetSaveSize(0x0) - baseSize : 0);

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
            if (aiFlags & 0x0)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGE_REFR_DISABLE_STATE\r\n");
                else
                {
                    if (refr)
                    {
                        if (refr->GetDisabled_00440da0_2())
                        {
                            BSsprintf(text, 50, "Disabled(%i)", form ? form->GetSaveSize(0x0) - baseSize : 0);
                        }
                        else
                        {
                            BSsprintf(text, 50, "Enabled(%i)", form ? form->GetSaveSize(0x0) - baseSize : 0);
                        }
                    }
                    else
                    {
                        BSsprintf(text, 50, "Disabled/Enabled(%i)", form ? form->GetSaveSize(0x0) - baseSize : 0);
                    }

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
            if (aiFlags & 0x0)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGE_REFR_EXTRA_LEVELED_CREATURE\r\n");
                else
                {
                    BSsprintf(text, 50, "Leveled Creature(%i)", form ? form->GetSaveSize(0x0) - baseSize : 0);

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
            if (aiFlags & 0x20)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGE_REFR_INVENTORY\r\n");
                else
                {
                    BSsprintf(text, 50, "Inventory(%i)", form ? form->GetSaveSize(0x20) - baseSize : 0);

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
            if (aiFlags & 0x0)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGE_REFR_EXTRA_SCRIPT\r\n");
                else
                {
                    BSsprintf(text, 50, "Script(%i)", form ? form->GetSaveSize(0x0) - baseSize : 0);

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
            if (aiFlags & 0x0)
            {
                if (abVerbose)
                    strcat_s_00406d50(apString, 500, "CHANGE_REFR_EXTRA_SAVEDMOVEMENTDATA\r\n");
                else
                {
                    BSsprintf(text, 50, "Movement Extra(%i)", form ? form->GetSaveSize(0x0) - baseSize : 0);

                    while (BSstrlen(text) < 25)
                        strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(text, 50, " ");
                    strcat_s_00406d50(apString, 500, text);
                }
            }
            if (acFormType == 59 || acFormType == 60)
            {
                if (aiFlags & 0x0)
                {
                    if (abVerbose)
                        strcat_s_00406d50(apString, 500, "CHANGE_ACTOR_EQUIPMENT\r\n");
                    else
                    {
                        BSsprintf(text, 50, "Equipment(%i)", form ? form->GetSaveSize(0x0) - baseSize : 0);

                        while (BSstrlen(text) < 25)
                            strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(apString, 500, text);
                    }
                }
                if (aiFlags & 0x200000)
                {
                    if (abVerbose)
                        strcat_s_00406d50(apString, 500, "CHANGE_ACTOR_DAMAGE_MODIFIERS\r\n");
                    else
                    {
                        BSsprintf(text, 50, "Damage Modifiers(%i)",
                                     form ? form->GetSaveSize(0x200000) - baseSize : 0);

                        while (BSstrlen(text) < 25)
                            strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(apString, 500, text);
                    }
                }
                if (aiFlags & 0x800000)
                {
                    if (abVerbose)
                        strcat_s_00406d50(apString, 500, "CHANGE_ACTOR_PERMANENT_MODIFIERS\r\n");
                    else
                    {
                        BSsprintf(text, 50, "Script Modifiers(%i)",
                                     form ? form->GetSaveSize(0x800000) - baseSize : 0);

                        while (BSstrlen(text) < 25)
                            strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(apString, 500, text);
                    }
                }
                if (aiFlags & 0x100000)
                {
                    if (abVerbose)
                        strcat_s_00406d50(apString, 500, "CHANGE_ACTOR_TEMP_MODIFIERS\r\n");
                    else
                    {
                        BSsprintf(text, 50, "Temp Modifiers(%i)", form ? form->GetSaveSize(0x100000) - baseSize : 0);

                        while (BSstrlen(text) < 25)
                            strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(apString, 500, text);
                    }
                }
                if (aiFlags & 0x0)
                {
                    unsigned int packageID = 0;
                    if (actor && ((SaveProcess*)actor->BSShaderNoLightingProperty_GetBaseTexture()) && ((SaveProcess*)actor->BSShaderNoLightingProperty_GetBaseTexture())->GetRunOncePackage())
                        packageID = ((SaveProcess*)actor->BSShaderNoLightingProperty_GetBaseTexture())->GetRunOncePackage()->GetFormID_0084e3a0_2();
                    if (abVerbose)
                    {
                        BSsprintf(text, 50, "CHANGE_ACTOR_RUNONCE_PACKAGE %08X\r\n", packageID);
                    }
                    else
                    {
                        BSsprintf(text, 50, "Run Once %08X(%i)", packageID,
                                     form ? form->GetSaveSize(0x0) - baseSize : 0);

                        while (BSstrlen(text) < 25)
                            strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(text, 50, " ");
                    }
                    strcat_s_00406d50(apString, 500, text);
                }
                if (aiFlags & 0x0)
                {
                    unsigned int packageID = 0;
                    if (actor && ((SaveTrespass*)actor->BSFile_GetDevice()) && ((SaveTrespass*)actor->BSFile_GetDevice())->ExtraDataList_GetTrespassPackage())
                        packageID = ((SaveTrespass*)actor->BSFile_GetDevice())->ExtraDataList_GetTrespassPackage()->GetFormID_0084e3a0_2();
                    if (abVerbose)
                    {
                        BSsprintf(text, 50, "CHANGE_ACTOR_EXTRA_TRESPASS_PACKAGE %08X\r\n", packageID);
                    }
                    else
                    {
                        BSsprintf(text, 50, "Trespass %08X(%i)", packageID,
                                     form ? form->GetSaveSize(0x0) - baseSize : 0);

                        while (BSstrlen(text) < 25)
                            strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(text, 50, " ");
                    }
                    strcat_s_00406d50(apString, 500, text);
                }
                if (aiFlags & 0x0)
                {
                    unsigned int packageID = 0;
                    if (actor && ((SaveProcess*)actor->BSShaderNoLightingProperty_GetBaseTexture()) && ((SaveProcess*)actor->BSShaderNoLightingProperty_GetBaseTexture())->GetInterruptPackage())
                        packageID = ((SaveProcess*)actor->BSShaderNoLightingProperty_GetBaseTexture())->GetInterruptPackage()->GetFormID_0084e3a0_2();
                    if (abVerbose)
                    {
                        BSsprintf(text, 50, "CHANGE_ACTOR_INTERRUPT_PACKAGE %08X\r\n", packageID);
                    }
                    else
                    {
                        char packageName2[264];
                        unsigned int packageFlags = 0;
                        if (aiFlags & 0)
                            packageFlags = packageFlags;
                        BSstrcpy(packageName2, 260, "Interrupt");
                        if (actor && ((SaveLoadActor*)actor)->GetPackageTypeName())
                            BSstrcpy(packageName2, 260, ((SaveLoadActor*)actor)->GetPackageTypeName());
                        BSsprintf(text, 50, "%s %08X(%i)", packageName2, packageID,
                                     form ? form->GetSaveSize(packageFlags) - baseSize : 0);

                        while (BSstrlen(text) < 25)
                            strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(text, 50, " ");
                    }
                    strcat_s_00406d50(apString, 500, text);
                }
                if (aiFlags & 0x0)
                {
                    if (abVerbose)
                        strcat_s_00406d50(apString, 500, "CHANGE_ACTOR_NONSAVED_PACKAGE\r\n");
                    else
                    {
                        BSsprintf(text, 50, "Non-saved Package(%i)", form ? form->GetSaveSize(0x0) - baseSize : 0);

                        while (BSstrlen(text) < 25)
                            strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(apString, 500, text);
                    }
                }
                if (aiFlags & 0x80000)
                {
                    if (abVerbose)
                        strcat_s_00406d50(apString, 500, "CHANGE_ACTOR_DISPOSITION_MODIFIERS\r\n");
                    else
                    {
                        BSsprintf(text, 50, "Disp Modifiers(%i)", form ? form->GetSaveSize(0x80000) - baseSize : 0);

                        while (BSstrlen(text) < 25)
                            strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(apString, 500, text);
                    }
                }
                if (aiFlags & 0x0)
                {
                    if (abVerbose)
                        strcat_s_00406d50(apString, 500, "CHANGE_ACTOR_EXTRA_OBLIVION_ENTRY\r\n");
                    else
                    {
                        BSsprintf(text, 50, "Oblivion Entry(%i)", form ? form->GetSaveSize(0x0) - baseSize : 0);

                        while (BSstrlen(text) < 25)
                            strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(apString, 500, text);
                    }
                }
                if (aiFlags & 0x0)
                {
                    if (abVerbose)
                        strcat_s_00406d50(apString, 500, "CHANGE_ACTOR_EXTRA_INVESTMENTGOLD\r\n");
                    else
                    {
                        BSsprintf(text, 50, "Investment Gold(%i)", form ? form->GetSaveSize(0x0) - baseSize : 0);

                        while (BSstrlen(text) < 25)
                            strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(apString, 500, text);
                    }
                }
                if (aiFlags & 0x400)
                {
                    if (abVerbose)
                        strcat_s_00406d50(apString, 500, "CHANGE_ACTOR_LIFESTATE\r\n");
                    else
                    {
                        unsigned int oldSize = form ? form->GetSaveSize(aiFlags & 4) : 0;
                        unsigned int changeFlags2 = (aiFlags & 4) + 1024;
                        BSsprintf(text, 50, "Life State(%i)", form ? form->GetSaveSize(changeFlags2) - oldSize : 0);

                        while (BSstrlen(text) < 25)
                            strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(apString, 500, text);
                    }
                }
                if (aiFlags & 0x0)
                {
                    if (abVerbose)
                        strcat_s_00406d50(apString, 500, "CHANGE_ACTOR_EXTRA_PERSUASION\r\n");
                    else
                    {
                        BSsprintf(text, 50, "Persuasion(%i)", form ? form->GetSaveSize(0x0) - baseSize : 0);

                        while (BSstrlen(text) < 25)
                            strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(apString, 500, text);
                    }
                }
                if (acFormType == 59)
                {
                    if (aiFlags & 0x0)
                    {
                        if (abVerbose)
                            strcat_s_00406d50(apString, 500, "CHANGE_CHARACTER_EXTRA_CRIMEGOLD\r\n");
                        else
                        {
                            BSsprintf(text, 50, "Crime Gold(%i)", form ? form->GetSaveSize(0x0) - baseSize : 0);

                            while (BSstrlen(text) < 25)
                                strcat_s_00406d50(text, 50, " ");
                            strcat_s_00406d50(text, 50, " ");
                            strcat_s_00406d50(apString, 500, text);
                        }
                    }
                }
            }
            else
            {
                if (aiFlags & 0x0)
                {
                    if (abVerbose)
                        strcat_s_00406d50(apString, 500, "CHANGE_MAPMARKER_EXTRA_FLAGS\r\n");
                    else
                    {
                        BSsprintf(text, 50, "Map Marker Flags(%i)", form ? form->GetSaveSize(0x0) - baseSize : 0);

                        while (BSstrlen(text) < 25)
                            strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(apString, 500, text);
                    }
                }
                if (aiFlags & 0x0)
                {
                    if (abVerbose)
                        strcat_s_00406d50(apString, 500, "CHANGE_OBJECT_EXTRA_MAGIC\r\n");
                    else
                    {
                        BSsprintf(text, 50, "Extra Magic(%i)", form ? form->GetSaveSize(0x0) - baseSize : 0);

                        while (BSstrlen(text) < 25)
                            strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(apString, 500, text);
                    }
                }
                if (aiFlags & 0x1000)
                {
                    if (abVerbose)
                        strcat_s_00406d50(apString, 500, "CHANGE_OBJECT_EXTRA_LOCK\r\n");
                    else
                    {
                        BSsprintf(text, 50, "Lock(%i)", form ? form->GetSaveSize(0x1000) - baseSize : 0);

                        while (BSstrlen(text) < 25)
                            strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(apString, 500, text);
                    }
                }
                if (aiFlags & 0x0)
                {
                    if (abVerbose)
                        strcat_s_00406d50(apString, 500, "CHANGE_OBJECT_EXTRA_OWNER\r\n");
                    else
                    {
                        BSsprintf(text, 50, "Owner(%i)", form ? form->GetSaveSize(0x0) - baseSize : 0);

                        while (BSstrlen(text) < 25)
                            strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(apString, 500, text);
                    }
                }
                if (aiFlags & 0x0)
                {
                    if (abVerbose)
                        strcat_s_00406d50(apString, 500, "CHANGE_OBJECT_EXTRA_GLOBAL\r\n");
                    else
                    {
                        BSsprintf(text, 50, "Global Owner(%i)", form ? form->GetSaveSize(0x0) - baseSize : 0);

                        while (BSstrlen(text) < 25)
                            strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(apString, 500, text);
                    }
                }
                if (aiFlags & 0x0)
                {
                    if (abVerbose)
                        strcat_s_00406d50(apString, 500, "CHANGE_OBJECT_EXTRA_RANK\r\n");
                    else
                    {
                        BSsprintf(text, 50, "Rank Owner(%i)", form ? form->GetSaveSize(0x0) - baseSize : 0);

                        while (BSstrlen(text) < 25)
                            strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(apString, 500, text);
                    }
                }
                if (aiFlags & 0x0)
                {
                    if (abVerbose)
                        strcat_s_00406d50(apString, 500, "CHANGEFLAG_OBJECT_DROPPED_NON_QUEST_ITEM\r\n");
                    else
                    {
                        BSsprintf(text, 50, "Dropped Item Flag(%i)", form ? form->GetSaveSize(0x0) - baseSize : 0);

                        while (BSstrlen(text) < 25)
                            strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(apString, 500, text);
                    }
                }
                if (aiFlags & 0x200000)
                {
                    if (abVerbose)
                        strcat_s_00406d50(apString, 500, "CHANGE_OBJECT_EMPTY\r\n");
                    else
                    {
                        BSsprintf(text, 50, "Empty Flag(%i)", form ? form->GetSaveSize(0x200000) - baseSize : 0);

                        while (BSstrlen(text) < 25)
                            strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(apString, 500, text);
                    }
                }
                if (!refr || (refr->BGSSaveFormBuffer_GetForm() && refr->BGSSaveFormBuffer_GetForm()->GetFormType_00401170() == 28))
                {
                    if (aiFlags & 0x20000)
                    {
                        if (abVerbose)
                            strcat_s_00406d50(apString, 500, "CHANGE_DOOR_EXTRA_TELEPORT\r\n");
                        else
                        {
                            BSsprintf(text, 50, "Teleport(%i)", form ? form->GetSaveSize(0x20000) - baseSize : 0);

                            while (BSstrlen(text) < 25)
                                strcat_s_00406d50(text, 50, " ");
                            strcat_s_00406d50(text, 50, " ");
                            strcat_s_00406d50(apString, 500, text);
                        }
                    }
                }
                if (aiFlags & 0x800000)
                {
                    if (abVerbose)
                        strcat_s_00406d50(apString, 500, "CHANGE_OPEN_STATE\r\n");
                    else
                    {
                        BSsprintf(text, 50, "Open State(%i)", form ? form->GetSaveSize(0x800000) - baseSize : 0);

                        while (BSstrlen(text) < 25)
                            strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(apString, 500, text);
                    }
                }
                if (aiFlags & 0x400000)
                {
                    if (abVerbose)
                        strcat_s_00406d50(apString, 500, "CHANGE_OPEN_DEFAULT_STATE\r\n");
                    else
                    {
                        BSsprintf(text, 50, "Default Open State(%i)",
                                     form ? form->GetSaveSize(0x400000) - baseSize : 0);

                        while (BSstrlen(text) < 25)
                            strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(text, 50, " ");
                        strcat_s_00406d50(apString, 500, text);
                    }
                }
            }
        }
    }
}
}  // namespace fnv_BuildChangesString

struct SaveMetadataFile
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void Seek(unsigned int offset, unsigned int origin);
    bool TESAnimGroup_GetDecal();
};
struct SaveTimestamp
{
    unsigned short year, month, weekday, day, hour, minute, second, milliseconds;
};
struct SaveFormatSetting
{
    const char* String();
};
extern SaveFormatSetting sMenuDisplayLevelString;
extern SaveFormatSetting sMenuDisplayDayString;
extern unsigned int kSeekFromStart;
int strcpy_s(char*, unsigned int, const char*);
struct SaveMetadataReader
{
    SaveMetadataFile* TESSaveLoadGame_PrepForLoadSave(const char*, int, int);
    void ReleaseFile(SaveMetadataFile*, int);
    void* TESSaveLoadGame_LoadHeader(SaveMetadataFile*, int);
    int TESSaveLoadGame_ReadSaveGameDataOLD(const char*, void*, unsigned int*, char*, unsigned short*, char*, float*, SaveTimestamp*,
                    unsigned int*, unsigned int*);
    int TESSaveLoadGame_GetSaveGameDataOLD(const char*, unsigned int*, char*, char*, char*, char*, char*, char*, unsigned int*, bool);
};
// Reads save metadata from a file or supplied object, formats level, time, playtime and date strings, and returns the parse result.
// @fnv 0x008600b0
// src: XBOX_DEBUG_PDB 0x008600b0
// pdb: TESSaveLoadGame::GetSaveGameDataOLD | TESSaveLoadGame.obj | debug, unique string literal, high
// pdb params: apFile, apSaveGameNumber, apPlayerName, apLevel, apLocationName, apDay, apFileDate, apTotalPlayingTime, apScreenShotHeight, abSkipPrep
// pdb locals: itotalPlayingTime, ptexture, isize, fgameDate, pNewFile, fileDate, ilevel, inumSeconds, inumMinutes, inumHours
int SaveMetadataReader::TESSaveLoadGame_GetSaveGameDataOLD(const char* apFile, unsigned int* apSaveGameNumber, char* apPlayerName, char* apLevel,
                                         char* apLocationName, char* apDay, char* apFileDate, char* apTotalPlayingTime,
                                         unsigned int* apScreenShotHeight, bool abSkipPrep)
{
    SaveMetadataFile* entryB = 0;
    if (!abSkipPrep)
        entryB = TESSaveLoadGame_PrepForLoadSave(apFile, 0, 2);
    else
        entryB = (SaveMetadataFile*)apFile;
    void* object4 = 0;
    if (entryB && entryB->TESAnimGroup_GetDecal())
        object4 = TESSaveLoadGame_LoadHeader(entryB, 0);
    if (!object4)
    {
        if (apSaveGameNumber)
            *apSaveGameNumber = 0;
        if (apPlayerName)
            strcpy_s(apPlayerName, 300, "");
        if (apLevel)
            strcpy_s(apLevel, 300, "");
        if (apLocationName)
            strcpy_s(apLocationName, 300, "");
        if (apDay)
            strcpy_s(apDay, 300, "");
        if (apFileDate)
            strcpy_s(apFileDate, 300, "");
        if (apTotalPlayingTime)
            strcpy_s(apTotalPlayingTime, 300, "");
        if (apScreenShotHeight)
            *apScreenShotHeight = 0;
        if (!abSkipPrep)
            ReleaseFile(entryB, 2);
        return false;
    }
    unsigned short count = 0;
    float time = 0.0f;
    SaveTimestamp time6;
    unsigned int time_;
    int result_ = TESSaveLoadGame_ReadSaveGameDataOLD(apFile, object4, apSaveGameNumber, apPlayerName, &count, apLocationName, &time, &time6, &time_, apScreenShotHeight);
    if (apLevel)
        sprintf_s(apLevel, 300, "%s %i", sMenuDisplayLevelString.String(), count);
    if (apDay)
        sprintf_s(apDay, 300, "%s %i", sMenuDisplayDayString.String(), (unsigned int)time);
    if (apTotalPlayingTime)
    {
        unsigned int countTmp = time_ / 3600000;
        time_ -= countTmp * 3600000;
        unsigned int time4 = time_ / 60000;
        time_ -= time4 * 60000;
        unsigned int second7 = time_ / 1000;
        sprintf_s(apTotalPlayingTime, 300, "%02i:%02i:%02i", countTmp, time4, second7);
    }
    if (apFileDate)
        sprintf_s(apFileDate, 300, "%d/%d/%02d %02d:%02d", time6.month, time6.day, time6.year, time6.hour, time6.minute);
    entryB->Seek(0, kSeekFromStart);
    if (!abSkipPrep)
        ReleaseFile(entryB, 2);
    return result_;
}

namespace SaveThumbnail {
struct Identity
{
    unsigned int a, b, c, d;
};
struct File
{
    Identity GetLastWriteTime();
};
struct Game
{
    unsigned char Version();
};
extern Game* g_TESSaveLoadGame_011de45c_2;
extern Setting sMenuDisplayUnknownLocationString;
void BSstrcpy(char*, unsigned int, const char*);
void* ourMemset(void*, int, unsigned int);
struct PixelFormat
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
};
extern PixelFormat kScreenshotPixelFormat_011aa2e8;
struct PixelData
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
    static void* operator new(unsigned int);
    static void operator delete(void* memory, unsigned int size);
    PixelData(unsigned int, unsigned int, const PixelFormat&, unsigned int, unsigned int);
    void* NiPixelData_GetPixels(unsigned int, unsigned int);
};
struct Preferences
{
    int format, mipmap, alpha;
    Preferences();
};
struct FixedString
{
    const char* value;
    FixedString(const char*);
    ~FixedString();
    const char* BSstrnicmp();
};
extern const char str_SaveGameTexture[];
struct Texture
{
    void NiRefObject_IncRefCount();
};
Texture* NiSourceTexture_Create(PixelData*, const char*, const Preferences&);
struct Reader
{
    void* TESSaveLoadGame_CreateBuffer(unsigned int);
    void ReadFromStream_Thunk(File*, void*, unsigned int);
    void DestroyBuffer_Class(void*);
    void TESSaveLoadGame_LoadGameDataOLD(void*, unsigned int);
    void Init_Class_00857bd0(unsigned int);
    Texture* TESSaveLoadGame_ReadSaveGameDataOLD(File*, unsigned int, unsigned int*, char*, unsigned short*, char*, float*, Identity*,
                         unsigned int*, unsigned int*);
};
// Reads a texture record from the file: flags, name, level, location, game time, identity and image data, builds a PixelData and returns the created Texture.
// @fnv 0x00860390
// src: XBOX_RETAIL_PDB 0x00860390
// pdb: TESSaveLoadGame::ReadSaveGameDataOLD | TESSaveLoadGame.obj | retail, string-set bridge, high
// pdb params: apFile, aiSize, apSaveGameNumber, apPlayerName, apLevel, apLocationName, apGameDate, apFileDate, apTotalPlayingTime, apScreenShotHeight
// pdb locals: itotalPlayingTime, localTime, ptexture, iscreenshotSize, clength, ptempBuffer, fgameDate, ilevel, isavegameNumber, iwidth, pixelFormat, ppixelData, prefs, iheight
Texture* Reader::TESSaveLoadGame_ReadSaveGameDataOLD(File* apFile, unsigned int aiSize, unsigned int* apSaveGameNumber, char* apPlayerName,
                             unsigned short* apLevel, char* apLocationName, float* apGameDate, Identity* apFileDate,
                             unsigned int* apTotalPlayingTime, unsigned int* apScreenShotHeight)
{
    void* buffer5 = TESSaveLoadGame_CreateBuffer(aiSize);
    ReadFromStream_Thunk(apFile, buffer5, aiSize);
    if (g_TESSaveLoadGame_011de45c_2->Version() >= 56)
    {
        unsigned int flagsValue;
        TESSaveLoadGame_LoadGameDataOLD(&flagsValue, 4);
        if (apSaveGameNumber)
            *apSaveGameNumber = flagsValue;
    }
    if (g_TESSaveLoadGame_011de45c_2->Version() < 56 && apSaveGameNumber)
        *apSaveGameNumber = 0;
    unsigned char length3;
    TESSaveLoadGame_LoadGameDataOLD(&length3, 1);
    if (apPlayerName)
        TESSaveLoadGame_LoadGameDataOLD(apPlayerName, length3);
    else
        Init_Class_00857bd0(length3);
    unsigned short levelValue6 = 0;
    if (g_TESSaveLoadGame_011de45c_2->Version() >= 52)
        TESSaveLoadGame_LoadGameDataOLD(&levelValue6, 2);
    if (apLevel)
        *apLevel = levelValue6;
    TESSaveLoadGame_LoadGameDataOLD(&length3, 1);
    if (apLocationName)
    {
        if (length3)
            TESSaveLoadGame_LoadGameDataOLD(apLocationName, length3);
        else
            BSstrcpy(apLocationName, 300, sMenuDisplayUnknownLocationString.String_00403df0());
    }
    else if (length3)
        Init_Class_00857bd0(length3);
    float time;
    TESSaveLoadGame_LoadGameDataOLD(&time, 4);
    if (apGameDate)
        *apGameDate = time;
    unsigned int count3 = 0;
    if (g_TESSaveLoadGame_011de45c_2->Version() >= 29)
        TESSaveLoadGame_LoadGameDataOLD(&count3, 4);
    if (apTotalPlayingTime)
        *apTotalPlayingTime = count3;
    Identity id8;
    ourMemset(&id8, 0, 16);
    if (g_TESSaveLoadGame_011de45c_2->Version() >= 56)
        TESSaveLoadGame_LoadGameDataOLD(&id8, 16);
    if (g_TESSaveLoadGame_011de45c_2->Version() < 56)
        id8 = apFile->GetLastWriteTime();
    if (apFileDate)
        *apFileDate = id8;
    Texture* texture4 = 0;
    unsigned int dataSize;
    TESSaveLoadGame_LoadGameDataOLD(&dataSize, 4);
    if (dataSize)
    {
        if (apScreenShotHeight)
        {
            unsigned int width;
            TESSaveLoadGame_LoadGameDataOLD(&width, 4);
            unsigned int height8;
            TESSaveLoadGame_LoadGameDataOLD(&height8, 4);
            *apScreenShotHeight = height8;
            if (g_TESSaveLoadGame_011de45c_2->Version() < 46)
                Init_Class_00857bd0(36);
            PixelFormat format = kScreenshotPixelFormat_011aa2e8;
            PixelData* pixels3 = new PixelData(width, width, format, 1, 1);
            TESSaveLoadGame_LoadGameDataOLD(pixels3->NiPixelData_GetPixels(0, 0), width * height8 * 3);
            Preferences preferences;
            preferences.format = 2;
            preferences.alpha = 0;
            preferences.mipmap = 0;
            texture4 = NiSourceTexture_Create(pixels3, FixedString(str_SaveGameTexture).BSstrnicmp(), preferences);
            texture4->NiRefObject_IncRefCount();
        }
        else
            Init_Class_00857bd0(dataSize);
    }
    DestroyBuffer_Class(buffer5);
    return texture4;
}
}

namespace fnv_ParseSaveName {
struct SaveFilePath
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual const char* Path();
};
extern const char* __cdecl strrchr_0040ab30(const char*, int);
extern const char* __cdecl AudStrStr(const char*, const char*);
extern int __cdecl CompareStringPrefix(const char*, const char*, unsigned int);
extern void* __cdecl BSstrncpy(void*, const void*, unsigned int);
extern int __cdecl SLStrToLong(const char*);
extern unsigned int __cdecl BSstrlen(const char*);
extern int __cdecl BSsprintf(char*, unsigned int, const char*, ...);
extern int __cdecl BSstrcpy(char*, unsigned int, const char*);
struct SavePrefix
{
    const char* String_00403df0();
};
extern SavePrefix sMenuDisplayLevelString_011d2028;
extern const char str_PlayingTime[], kSaveNameFieldSeparator[], str_Save[], g_movieDelims[], kTwoStringFormat[], str_Ess[];
struct SaveNameParser
{
    bool ParseSaveName(SaveFilePath*, int*, char*, char*);
};
// Parses a save file name into an optional save number, location string and play time, returning false when the name does not match the expected format.
// @fnv 0x008607e0
bool SaveNameParser::ParseSaveName(SaveFilePath* file, int* piNumber, char* location, char* playingTime)
{
    char buffer[260];
    {
        const char* filename = strrchr_0040ab30(file->Path(), '\\') + 1;
        const char* time = AudStrStr(filename, str_PlayingTime);
        const char* separator_2 = AudStrStr(filename, kSaveNameFieldSeparator);
        if (!time || !separator_2 || CompareStringPrefix(filename, str_Save, 5))
            return false;
        if (piNumber)
        {
            unsigned int length = separator_2 - (filename + 5);
            BSstrncpy(buffer, filename + 5, length);
            buffer[length] = 0;
            *piNumber = SLStrToLong(buffer);
        }
        if (location || playingTime)
        {
            const char* previous4 = 0;
            const char* last2 = 0;
            const char* cursor = filename;
            while ((cursor = AudStrStr(cursor + 1, g_movieDelims)) != 0)
            {
                previous4 = last2;
                last2 = cursor;
            }
            if (!previous4 || !last2)
                return false;
            if (location)
            {
                char locationBuffer[260];
                previous4 += 2;
                unsigned int length = BSstrlen(filename);
                while (*previous4 != ' ' && previous4 < filename + length)
                    previous4++;
                length = last2 - previous4;
                BSstrncpy(locationBuffer, previous4, length);
                locationBuffer[length] = 0;
                BSsprintf(location, 255, kTwoStringFormat, sMenuDisplayLevelString_011d2028.String_00403df0(), locationBuffer);
            }
            if (playingTime)
            {
                BSstrcpy(playingTime, 255, time + 13);
                char* extension = (char*)AudStrStr(playingTime, str_Ess);
                if (extension)
                    *extension = 0;
                for (unsigned int index = 0; index < BSstrlen(playingTime); index++)
                    if (playingTime[index] == '.')
                        playingTime[index] = ':';
            }
        }
    }
    return true;
}
}  // namespace fnv_ParseSaveName

namespace fnv_GenerateSaveGameFileName {
// Unit-local view of BSStringT for 0x00860ae0 (namespace fnv_GenerateSaveGameFileName): built on the shared BSStringT, that code does not compile or does not match.
template <class T> struct TESSaveLoadGame_BSStringT
{
    T* data;
    unsigned short length, capacity;
    TESSaveLoadGame_BSStringT();
    ~TESSaveLoadGame_BSStringT();
    const T* Modelloader_GetReferencedThis();
};
extern SaveLoadPlayerCharacter* g_thePlayer_011dea3c_2;
struct SaveSetting
{
    const char* String_00403df0();
};
extern SaveSetting sLocalSavePath_011c3f74;
extern const char g_emptyTopicInfoPrompt_01011584[], kSaveNumberSuffixFormat[], str_SaveLevelPlayingTime[], kInvalidSaveFileNameChars[], str_Ess_010806b8[];
extern int __cdecl BSstrcpy(char*, unsigned int, const char*);
extern int __cdecl BSsprintf(char*, unsigned int, const char*, ...);
extern char* __cdecl strpbrk_00860e00(char*, const char*);
extern const char* __cdecl ConvertFromUni(const char*, int);
extern const char* __cdecl BSUtilities_GetPersonalPath();
extern int __cdecl FileFinder_Exist(const char*, int, int, int);
struct SaveNamer
{
    int GetOrCreatePointer();
    void TESSaveLoadGame_GenerateSaveGameFileName(char*);
};
// @fnv 0x00860ae0
// src: XBOX_DEBUG_PDB 0x00860ae0
// pdb: TESSaveLoadGame::GenerateSaveGameFileName | TESSaveLoadGame.obj | debug, unique string literal, high
// pdb params: apFileName
// pdb locals: iAttempt, bUniqueName, sMapName, sTempName, pPlayerName, sLocationName, sSuffix, itotalPlayingTime, pstring, inumSeconds, pinvalidCharacter, sFileAndPath, inumMinutes, inumHours
void SaveNamer::TESSaveLoadGame_GenerateSaveGameFileName(char* apFileName)
{
    char suffix_[5];
    const char* location;
    const char* name;
    char filename[260];
    if (!apFileName)
        return;
    {
        bool available9 = true;
        TESSaveLoadGame_BSStringT<char> locationString9;
        unsigned int counter = 0;
        unsigned int hours;
        unsigned int minutes5;
        name = g_thePlayer_011dea3c_2->TESObjectREFR_GetFullName();
        g_thePlayer_011dea3c_2->FormatSaveLocation(&locationString9);
        location = locationString9.Modelloader_GetReferencedThis();
        if (!location)
        {
            if ((TESForm*)((TESObjectREFR*)g_thePlayer_011dea3c_2)->GetParentCell())
                location = g_thePlayer_011dea3c_2->GetParentCell()->GetName();
            else
                location = g_emptyTopicInfoPrompt_01011584;
        }

        do
        {
            if (counter == 0)
                BSstrcpy(suffix_, 5, g_emptyTopicInfoPrompt_01011584);
            else
                BSsprintf(suffix_, 5, kSaveNumberSuffixFormat, counter + 1);
            unsigned int elapsed4 = g_thePlayer_011dea3c_2->GetElapsedPlaytime();
            hours = elapsed4 / 3600000;
            elapsed4 -= hours * 3600000;
            minutes5 = elapsed4 / 60000;
            elapsed4 -= minutes5 * 60000;
            unsigned int seconds = elapsed4 / 1000;
            char fullPath[260];
            BSsprintf(filename, 260, str_SaveLevelPlayingTime, GetOrCreatePointer(), name, location,
                         g_thePlayer_011dea3c_2->GetLevel(), hours, minutes5, seconds, suffix_);
            char* bad3 = 0;
            char* cursorA = filename;
            while ((bad3 = strpbrk_00860e00(cursorA, kInvalidSaveFileNameChars)) != 0)
            {
                if (*bad3 == '"')
                    *bad3 = 39;
                else
                    *bad3 = ' ';
                cursorA = bad3 + 1;
            }
            BSsprintf(fullPath, 260, str_Ess_010806b8, BSUtilities_GetPersonalPath(), ConvertFromUni(sLocalSavePath_011c3f74.String_00403df0(), 0),
                         filename);
            available9 = !FileFinder_Exist(fullPath, 0, 0, -1);
            counter++;
        } while (!available9);
        BSstrcpy(apFileName, 260, filename);
    }
}
}  // namespace fnv_GenerateSaveGameFileName


unsigned int BSStringLength(const char*);
extern char* g_pSaveHeaderSignature;
extern const char g_quicksaveName[];
extern const char str_Autosave[];
extern const char headerLabel[];
int CompareSaveName(const char*, const char*);
extern SaveLoadPlayerCharacter* headerPlayer;
struct CalendarHeader
{
    unsigned int GetDaysPassed();
    double GetHours();
};
extern CalendarHeader g_calendar;
struct TimeHeader
{
    unsigned short year, month, dayOfWeek, day, hour, minute, second, milliseconds;
};
extern "C" __declspec(dllimport) void __stdcall GetLocalTime(TimeHeader*);
extern "C" __declspec(dllimport) void __stdcall GetSystemTime(void*);
struct PixelHeader
{
    virtual ~PixelHeader();
    int GetRangeBetweenEntries(int, int);
    void* NiPixelData_GetPixels(int, int);
};
struct IOHeader
{
    void IOManager_Resume();
    void IOManager_Pause();
};
extern IOHeader* reloadAudio_01202d98;
PixelHeader* CaptureHeader(int*, int*, int);
int Renderer_GetScreenHeight();
int Renderer_GetScreenWidth();
struct HeaderLog
{
    void Log(unsigned int, const char*);
};
struct SaveHeader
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
    HeaderLog* log;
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
    unsigned char version, revision;
    unsigned short unk76;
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
    void Init();
    void Reset();
    void Write(void*, const void*, unsigned int);
    bool GetLoading();
    unsigned int NextSave();
    void TESSaveLoadGame_SaveHeader(void* apFile, const char* apFileName);
};
// @fnv 0x00861130
// src: XBOX_RETAIL_PDB 0x00861130
// pdb: TESSaveLoadGame::SaveHeader | TESSaveLoadGame.obj | retail, string-set bridge, high
// pdb params: apFile, apFileName
// pdb locals: localTime, itotalPlayingTime, iscreenshotSize, iwidth, ipixSize, isize, fgameDate, pPlayerName, ppixelData, mapname, iheight, pLocationName, cLocationNameLength, cPlayerNameLength, ilevel, inewHeight, finverseAspectRatio, inextSaveNumber, izero
void SaveHeader::TESSaveLoadGame_SaveHeader(void* apFile, const char* apFileName)
{
    Init();
    Reset();
    Write(apFile, g_pSaveHeaderSignature, BSStringLength(g_pSaveHeaderSignature));
    Write(apFile, &version, 1);
    Write(apFile, &revision, 1);
    if (!unka8)
    {
        GetSystemTime(&unk98);
        unka8 = revision;
    }
    Write(apFile, &unk98, 16);
    Write(apFile, &unka8, 4);
    const char* _c = headerPlayer->GetFullName();
    unsigned char _f = BSStringLength(_c) + 1;
    unsigned short _b2 = headerPlayer->GetLevel();
    BSStringT<char> _local2;
    headerPlayer->FormatSaveLocation(&_local2);
    const char* _h = _local2;
    if (!_h)
        _h = headerPlayer->GetParentCell()->GetName();
    unsigned char _c0 = 0;
    if (_h)
        _c0 = BSStringLength(_h) + 1;
    float _b = g_calendar.GetDaysPassed() + g_calendar.GetHours() / 24.0;
    TimeHeader _n;
    GetLocalTime(&_n);
    unsigned int _image = 0;
    int _ap = 256;
    int _cb_ = 256;
    PixelHeader* _g = 0;
    unsigned int _a = 0;
    if (!GetLoading())
    {
        reloadAudio_01202d98->IOManager_Resume();
        _g = CaptureHeader(&_ap, &_cb_, 0);
        reloadAudio_01202d98->IOManager_Pause();
        if (_g)
        {
            _a = _g->GetRangeBetweenEntries(0, 0);
            _image = _a + 8;
        }
    }
    else
    {
        float aspect = (float)Renderer_GetScreenHeight() / Renderer_GetScreenWidth();
        int scaledHeight = (int)aspect * _cb_;
        _image = _ap * scaledHeight * 3 + 8;
    }
    unsigned int _play3 = headerPlayer->GetElapsedPlaytime();
    unsigned int _heading = _f + _c0 + _image + 36;
    Write(apFile, &_heading, 4);
    if (!GetLoading() && (!apFileName || (!CompareSaveName(apFileName, "quicksave") && !CompareSaveName(apFileName, "autosave"))))
    {
        unsigned int saveNumber = NextSave();
        Write(apFile, &saveNumber, 4);
        unk8c = unk8c + 1;
    }
    else
    {
        unsigned int saveNumberZero = 0;
        Write(apFile, &saveNumberZero, 4);
    }
    Write(apFile, &_f, 1);
    Write(apFile, _c, _f);
    Write(apFile, &_b2, 2);
    Write(apFile, &_c0, 1);
    if (_h)
        Write(apFile, _h, _c0);
    Write(apFile, &_b, 4);
    Write(apFile, &_play3, 4);
    Write(apFile, &_n, 16);
    Write(apFile, &_image, 4);
    if (!GetLoading())
    {
        if (_g)
        {
            Write(apFile, &_ap, 4);
            Write(apFile, &_cb_, 4);
            Write(apFile, _g->NiPixelData_GetPixels(0, 0), _a);
            delete _g;
        }
    }
    else
        unk94 = unk94 + _image;
    if (log)
        log->Log(_heading, "Save Game Header");
}

struct NumericArray
{
    unsigned int GetFormID_0084e3a0_2();
    unsigned int* NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(unsigned int index);
    unsigned int NiTLargePrimitiveArray_Add(const unsigned int& value);
};
struct AddNumericIDToArray_Class
{
    unsigned int FindOrAddValue(unsigned int aiFormID);
};
// @fnv 0x00861b70
// src: XBOX_RETAIL_PDB 0x00861b70
// pdb: TESSaveLoadGame::AddNumericIDToArray | TESSaveLoadGame.obj | retail, call graph (shared callers), high
// pdb params: aiFormID
// pdb locals: isize, i, iformID
unsigned int AddNumericIDToArray_Class::FindOrAddValue(unsigned int aiFormID)
{
    if (::g_dataHandler->FormIDExists(aiFormID))
    {
        return aiFormID;
    }
    unsigned int count = (*(NumericArray**)((char*)this + 0x78))->GetFormID_0084e3a0_2();
    for (unsigned int index = 0; index < count; ++index)
    {
        unsigned int current = *(*(NumericArray**)((char*)this + 0x78))->NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(index);
        if (current == aiFormID)
        {
            return index;
        }
    }
    return (*(NumericArray**)((char*)this + 0x78))->NiTLargePrimitiveArray_Add(aiFormID);
}

struct EffectSetting_GetLight_Class
{
    void* EffectSetting_GetLight();
};
struct Stub8622Ext
{
    void LoadSaveFiles();
    void TESSaveLoadGame_GetSaveGameDisplayData(int apFile, unsigned int* apSaveGameNumber, int apFileName, int apLevel, int apTotalPlayingTime);
    void DeleteAllItems();
};
struct Stub8622Lt
{
    void* GetOwner8622();
};
bool __fastcall IsEmpty_Class_008256d0(void* node);
void* __fastcall BSstrcat_00726070(void* node);
struct Stub8622Self : GetNextSaveNumber_Class
{
    int* InitMaxValue();
};
// Walks the node chain, tracks the largest value returned by GetSaveGameDisplayData, then calls Init and CopyByteToOffset80 and stores nMax+1 in m_8c.
// @fnv 0x008622a0
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned char,BSSimpleList<LoadFormHeader *> *>::SetAt | TESSaveLoadGame.obj | retail, object-file run extension, low
// pdb params: key, val
// pdb locals: pkItem, uiIndex, uiDepth
int* Stub8622Self::InitMaxValue()
{
    void* apTargetLight = ((EffectSetting_GetLight_Class*)this)->EffectSetting_GetLight();
    bool bHadNull = false;
    if (!apTargetLight)
    {
        ((Stub8622Ext*)this)->LoadSaveFiles();
        apTargetLight = ((EffectSetting_GetLight_Class*)this)->EffectSetting_GetLight();
        bHadNull = true;
    }
    unsigned int nMax = 0;
    unsigned int nValue;
    while (apTargetLight && !IsEmpty_Class_008256d0(apTargetLight))
    {
        ((Stub8622Ext*)this)->TESSaveLoadGame_GetSaveGameDisplayData(*(int*)((Stub8622Lt*)apTargetLight)->GetOwner8622(), &nValue, 0, 0, 0);
        if (nValue > nMax)
        {
            nMax = nValue;
        }
        apTargetLight = BSstrcat_00726070(apTargetLight);
    }
    if (bHadNull)
    {
        ((Stub8622Ext*)this)->DeleteAllItems();
    }
    ((Init_Class*)this)->Init();
    CopyByteToOffset80((char*)this);
    return m_8c = (int*)(nMax + 1);
}

struct NiMatrix3_View
{
    float x, y, z;
    NiMatrix3_View();
};
struct Extra624
{
    void* BaseExtraList_GetExtraData(unsigned char);
    void* ExtraDataList_GetStartingWorldOrCell();
};
// Retained for the repair routine: slot 0xA4 returns bool here, whereas
// shared MobileObject::Unk_A4 returns void and cannot supply that condition.
struct Ref624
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
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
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
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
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
    virtual void v3a();
    virtual void v3b();
    virtual void v3c();
    virtual void v3d();
    virtual void v3e();
    virtual void v3f();
    virtual bool IsActor();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v4a();
    virtual void v4b();
    virtual void v4c();
    virtual void v4d();
    virtual void v4e();
    virtual void v4f();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v5a();
    virtual NiMatrix3_View GetStartingAngle();
    virtual NiMatrix3_View GetStartingPosition();
    virtual void v5d();
    virtual void v5e();
    virtual void v5f();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v6a();
    virtual void v6b();
    virtual void v6c();
    virtual void v6d();
    virtual void v6e();
    virtual void v6f();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v7a();
    virtual void v7b();
    virtual void v7c();
    virtual const NiMatrix3_View& GetPosition();
    virtual void v7e();
    virtual void v7f();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v8a();
    virtual void v8b();
    virtual void v8c();
    virtual void v8d();
    virtual void v8e();
    virtual void v8f();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v9a();
    virtual void v9b();
    virtual void v9c();
    virtual void v9d();
    virtual void v9e();
    virtual void v9f();
    virtual void va0();
    virtual void va1();
    virtual void va2();
    virtual void va3();
    virtual bool HasStartingLocation();
    virtual void* GetStartingWorld();
    virtual void* GetStartingCell();
    const NiMatrix3_View& GetAngleOnReference_00430830();
    unsigned int GetFormID_0084e3a0_2();
    Extra624* BSFile_GetDevice();
    void TESObjectREFR_SetLocationOnReference(const NiMatrix3_View&);
    void TESObjectREFR_SetAngleOnReferenceZ(float);
    void TESObjectREFR_SetAngleOnReference(NiMatrix3_View);
};
struct Repair624
{
    bool HasInvalidComponents(NiMatrix3_View*);
    void TESSaveLoadGame_SafetyCheckReferencePositionAndAngle(Ref624* apRef);
};
void __cdecl TESObjectREFR_MoveRefToNewSpace(Ref624*, void*, void*);
void __cdecl FNV_Warning(const char*, ...);
extern const char str_SAVELOADCorruptLocationFoundLoading[];
extern const char str_SAVELOADCorruptAngleFoundLoading[];
extern int _FNV_RTTI_TESWorldSpace;
extern NiMatrix3_View ZERO_011f426c;
// @fnv 0x008624e0
// src: XBOX_DEBUG_PDB 0x008624e0
// pdb: TESSaveLoadGame::SafetyCheckReferencePositionAndAngle | TESSaveLoadGame.obj | debug, upstream name already matches, high
// pdb params: apRef
// pdb locals: loc, angle, pactor, pcell, pworld, pstartingWorldOrCell
void Repair624::TESSaveLoadGame_SafetyCheckReferencePositionAndAngle(Ref624* apRef)
{
    if (apRef)
    {
        NiMatrix3_View rotation;
        NiMatrix3_View position;
        rotation = apRef->GetPosition();
        position = apRef->GetAngleOnReference_00430830();
        if (HasInvalidComponents(&rotation))
        {
            FNV_Warning(str_SAVELOADCorruptLocationFoundLoading, apRef->GetFormID_0084e3a0_2());
            Ref624* actor = 0;
            if (apRef->IsActor())
                actor = apRef;
            if (actor && actor->HasStartingLocation())
            {
                void* cell = actor ? actor->GetStartingCell() : 0;
                void* world = actor ? actor->GetStartingWorld() : 0;
                if (cell || world)
                {
                    apRef->TESObjectREFR_SetLocationOnReference(actor->GetStartingPosition());
                    apRef->TESObjectREFR_SetAngleOnReferenceZ(actor->GetStartingAngle().z);
                    TESObjectREFR_MoveRefToNewSpace(apRef, cell, world);
                }
            }
            else if (apRef->BSFile_GetDevice()->BaseExtraList_GetExtraData(15))
            {
                NiMatrix3_View startRotation = apRef->GetStartingPosition();
                NiMatrix3_View uiTimestamp = apRef->GetStartingAngle();
                apRef->TESObjectREFR_SetLocationOnReference(startRotation);
                apRef->TESObjectREFR_SetAngleOnReference(uiTimestamp);
                void* form = apRef->BSFile_GetDevice()->ExtraDataList_GetStartingWorldOrCell();
                if (form)
                {
                    void* parentCell = (void*)FNV_DynamicCast_00ec43fb((unsigned int)form, 0, &FNV_RTTI_TESForm, &RTTI_TESObjectCELL, 0);
                    void* parentWorld = (void*)FNV_DynamicCast_00ec43fb((unsigned int)form, 0, &FNV_RTTI_TESForm, &_FNV_RTTI_TESWorldSpace, 0);
                    if (parentCell || parentWorld)
                        TESObjectREFR_MoveRefToNewSpace(apRef, parentCell, parentWorld);
                }
            }
            else
            {
                apRef->TESObjectREFR_SetLocationOnReference(ZERO_011f426c);
            }
        }
        if (HasInvalidComponents(&position))
        {
            FNV_Warning(str_SAVELOADCorruptAngleFoundLoading, apRef->GetFormID_0084e3a0_2());
            apRef->TESObjectREFR_SetAngleOnReference(ZERO_011f426c);
        }
    }
}

struct ExpiredCellCoordinates
{
    int x;
    int y;
};
struct ExpiredCellList
{
    ExpiredCellCoordinates* item;
    ExpiredCellList* next;
    ExpiredCellList();
    ~ExpiredCellList();
    ExpiredCellCoordinates** GetItem_Class_006815c0();
    ExpiredCellList* BSstrcat_00726070();
    void AddHead_005ae3d0(ExpiredCellCoordinates*&);
    void RemoveHead();
};
struct ExpiredChangeData
{
    unsigned int flags;
    void* buffer;
    unsigned int Modelloader_GetReferencedThis();
    char* BSstrcat_00726070();
    void Initialize_006ecd40(void*);
    void SetQuantity_Class(unsigned int);
};
struct ExpiredCellMap
{
    void* vtable;
    unsigned int hashSize;
    void* buckets;
    unsigned int count;
    ExpiredCellMap(unsigned int);
    ~ExpiredCellMap();
    void* GetFirstPos_004b9ba0();
    void AddSwappedImpactData(void*&, unsigned int&, ExpiredCellList*&);
    bool GetAt_00853130(unsigned int, ExpiredCellList*&);
    void NiTMapBase_DFALL_NiTMapItem_unsigned_int_CombatThreat_unsigned_int_CombatThreat_SetAt(unsigned int, ExpiredCellList*);
    void RemoveAll_00438af0();
};
struct ExpiredWorld
{
    unsigned int GetFormID_0084e3a0_2();
};
struct ExpiredReference
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual ~ExpiredReference();
    unsigned int GetFormType_00401170();
    TESObjectCELL* GetParentCell_008d6f30_2();
};
struct ExpiredSaveHeader
{
    unsigned short size;
    unsigned char type;
    unsigned char version;
};
struct ExpiredCellSmall
{
    unsigned short world;
    signed char x;
    signed char y;
};
struct ExpiredCellLarge
{
    unsigned short world;
    short x;
    short y;
};
struct ExpiredMove
{
    unsigned int parent;
    float x;
    float y;
    float z;
    float rotationX;
    float rotationY;
    float rotationZ;
    ExpiredMove();
};
struct ExpiredMoveWithFlags
{
    unsigned int flags;
    unsigned int unknown;
    unsigned int parent;
    float x;
    float y;
    float z;
    float rotationX;
    float rotationY;
    float rotationZ;
    ExpiredMoveWithFlags();
};
struct ExpiredMoveWithExtra
{
    unsigned int flags;
    unsigned int unknown04;
    unsigned int unknown08;
    unsigned int unknown0c;
    unsigned int parent;
    float x;
    float y;
    float z;
    float rotationX;
    float rotationY;
    float rotationZ;
    ExpiredMoveWithExtra();
};
struct ExpiredCalendar
{
    unsigned int GetHoursPassed();
};
extern ExpiredCalendar g_calendar_011de7b8_2;
unsigned int __cdecl TESObjectCELL_GetHoursToRespawnCell();
ExpiredReference* __cdecl TESForm_GetFormByNumericID(unsigned int);
struct ExpiredSaveLoadGame
{
    ChangesMap* changes;
    void* unknown04;
    void* unknown08;
    void* unknown0c;
    void* unknown10;
    void* currentBuffer;
    bool GetVersion();
    void ExtraDismemberedLimbs_SetEaten(bool);
    void TESSaveLoadGame_LoadGameDataOLD(void*, unsigned int);
    void TESSaveLoadGame_SaveGameDataOLD(void*, unsigned int);
    unsigned int GetArrayValueChecked(unsigned short);
    unsigned int GetNumericIDFromArray_Class(unsigned int);
    void* TESSaveLoadGame_CreateBuffer(unsigned int);
    void ResetReferencePosition(ExpiredReference*, bool);
    void PurgeExpiredCellChanges();
};
// Disables save loading, collects expired cell change records into a map, removes matching change entries, frees the map, and restores the previous enabled state.
// @fnv 0x008627b0
void ExpiredSaveLoadGame::PurgeExpiredCellChanges()
{
    bool wasEnabled = GetVersion();
    ExtraDismemberedLimbs_SetEaten(false);
    ExpiredCellMap expired(37);
    unsigned int currentTime = g_calendar_011de7b8_2.GetHoursPassed();
    void* position = changes->GetFirstPos();
    while (position)
    {
        ExpiredChangeData* i = 0;
        unsigned int e = 0;
        changes->GetNext(position, e, (ChangeData*&)i);
        unsigned int j = i->Modelloader_GetReferencedThis();
        ExpiredCellCoordinates p;
        p.x = 0x7fffffff;
        p.y = 0x7fffffff;
        if (j & 0x40000000)
        {
            unsigned int resetTime = 0;
            if (i->BSstrcat_00726070())
            {
                currentBuffer = i->BSstrcat_00726070();
                ExpiredSaveHeader header;
                ((ExpiredSaveLoadGame*)g_TESSaveLoadGame)->TESSaveLoadGame_LoadGameDataOLD(&header, 4);
                if (header.type == 0x39 && header.version >= 0x5b)
                {
                    if (j & 0)
                    {
                        ExpiredCellSmall cell;
                        ((ExpiredSaveLoadGame*)g_TESSaveLoadGame)->TESSaveLoadGame_LoadGameDataOLD(&cell, 4);
                        e = GetArrayValueChecked(cell.world);
                        p.x = cell.x;
                        p.y = cell.y;
                    }
                    else if (j & 0)
                    {
                        ExpiredCellLarge cell;
                        ((ExpiredSaveLoadGame*)g_TESSaveLoadGame)->TESSaveLoadGame_LoadGameDataOLD(&cell, 6);
                        e = GetArrayValueChecked(cell.world);
                        p.x = cell.x;
                        p.y = cell.y;
                    }
                    TESSaveLoadGame_LoadGameDataOLD(&resetTime, 4);
                }
                currentBuffer = 0;
            }
            else
            {
                ExpiredReference* form = TESForm_GetFormByNumericID(e);
                if (form && form->GetFormType_00401170() == 0x39)
                {
                    TESObjectCELL* cell = (TESObjectCELL*)form;
                    resetTime = ((SaveLoadCell*)cell)->GetCellResetTime();
                    if (!cell->IsCellInterior())
                    {
                        e = ((ExpiredWorld*)cell->GetParentWorldSpace())->GetFormID_0084e3a0_2();
                        p.x = cell->GetCellGridX();
                        p.y = cell->GetCellGridY();
                    }
                }
            }
            if (resetTime && currentTime - resetTime > TESObjectCELL_GetHoursToRespawnCell())
            {
                ExpiredCellCoordinates* storedCoordinates = 0;
                if (p.x != 0x7fffffff)
                {
                    storedCoordinates = new ExpiredCellCoordinates;
                    __memcpy(storedCoordinates, &p, 8);
                    ExpiredCellList* cells = 0;
                    if (!expired.GetAt_00853130(e, cells))
                    {
                        cells = new ExpiredCellList;
                        expired.NiTMapBase_DFALL_NiTMapItem_unsigned_int_CombatThreat_unsigned_int_CombatThreat_SetAt(e, cells);
                    }
                    cells->AddHead_005ae3d0(storedCoordinates);
                }
                else
                {
                    expired.NiTMapBase_DFALL_NiTMapItem_unsigned_int_CombatThreat_unsigned_int_CombatThreat_SetAt(e, 0);
                }
            }
        }
    }
    position = changes->GetFirstPos();
    while (position)
    {
        ExpiredChangeData* s = 0;
        unsigned int f = 0;
        changes->GetNext(position, f, (ChangeData*&)s);
        unsigned int cf = s->Modelloader_GetReferencedThis();
        unsigned int a = 0;
        int q = 0x7fffffff;
        int i = 0x7fffffff;
        ExpiredReference* h = 0;
        unsigned int eb = 0;
        ExpiredSaveHeader p;
        p.size = 0;
        if (s->BSstrcat_00726070())
        {
            currentBuffer = s->BSstrcat_00726070();
            ((ExpiredSaveLoadGame*)g_TESSaveLoadGame)->TESSaveLoadGame_LoadGameDataOLD(&p, 4);
            eb = p.type;
            if (eb == 0x3a || eb == 0x3b || eb == 0x3c || eb == 0x3d || eb == 0x3e || eb == 0x3f || eb == 0x69 ||
                eb == 0x40)
            {
                if (cf & 0)
                {
                    ExpiredMoveWithFlags move;
                    ((ExpiredSaveLoadGame*)g_TESSaveLoadGame)->TESSaveLoadGame_LoadGameDataOLD(&move, 0x24);
                    a = move.parent;
                    q = (int)move.x >> 12;
                    i = (int)move.y >> 12;
                }
                else if (cf & 6)
                {
                    if (cf & 0)
                    {
                        ExpiredMoveWithExtra move;
                        ((ExpiredSaveLoadGame*)g_TESSaveLoadGame)->TESSaveLoadGame_LoadGameDataOLD(&move, 0x2c);
                        a = move.parent;
                        q = (int)move.x >> 12;
                        i = (int)move.y >> 12;
                    }
                    else
                    {
                        ExpiredMove move;
                        ((ExpiredSaveLoadGame*)g_TESSaveLoadGame)->TESSaveLoadGame_LoadGameDataOLD(&move, 0x1c);
                        a = move.parent;
                        q = (int)move.x >> 12;
                        i = (int)move.y >> 12;
                    }
                }
                a = GetNumericIDFromArray_Class(a);
            }
            currentBuffer = 0;
        }
        else
        {
            ExpiredReference* form = TESForm_GetFormByNumericID(f);
            if (form)
            {
                eb = form->GetFormType_00401170();
                if (eb == 0x3a || eb == 0x3b || eb == 0x3c || eb == 0x3d || eb == 0x3e || eb == 0x3f || eb == 0x69 ||
                    eb == 0x40)
                {
                    h = form;
                    TESObjectCELL* cell = h->GetParentCell_008d6f30_2();
                    if (cell)
                    {
                        if (cell->IsCellInterior())
                        {
                            a = cell->GetFormID_0084e3a0_2();
                            q = 0;
                            i = 0;
                        }
                        else
                        {
                            a = ((ExpiredWorld*)cell->GetParentWorldSpace())->GetFormID_0084e3a0_2();
                            q = cell->GetCellGridX();
                            i = cell->GetCellGridY();
                        }
                    }
                }
            }
        }
        if (a && q != 0x7fffffff && i != 0x7fffffff)
        {
            ExpiredCellList* cells = 0;
            if (expired.GetAt_00853130(a, cells))
            {
                bool reset = false;
                if (!cells)
                {
                    reset = true;
                }
                else
                {
                    while (cells && *cells->GetItem_Class_006815c0())
                    {
                        ExpiredCellCoordinates* coordinates = *cells->GetItem_Class_006815c0();
                        if (coordinates && coordinates->x == q && coordinates->y == i)
                        {
                            reset = true;
                            break;
                        }
                        cells = cells->BSstrcat_00726070();
                    }
                }
                if (reset)
                {
                    if ((cf & 4) && !(cf & 0) && !(cf & 2))
                    {
                        if (cf == 4)
                        {
                            changes->RemoveChanges(f, true);
                        }
                        else
                        {
                            if (s->BSstrcat_00726070())
                            {
                                char* b = s->BSstrcat_00726070();
                                unsigned int l = 0;
                                cf &= ~4;
                                cf = cf;
                                if (cf & 0)
                                {
                                    cf = cf;
                                    l = 0x2c;
                                }
                                else
                                {
                                    l = 0x1c;
                                }
                                p.size -= l;
                                unsigned int ba = p.size;
                                if (cf & 0)
                                    p.size += 4;
                                void* k = TESSaveLoadGame_CreateBuffer(p.size + 4);
                                ((ExpiredSaveLoadGame*)g_TESSaveLoadGame)->TESSaveLoadGame_SaveGameDataOLD(&p, 4);
                                if (cf & 0)
                                {
                                    unsigned int storedWorld = a;
                                    ((ExpiredSaveLoadGame*)g_TESSaveLoadGame)->TESSaveLoadGame_SaveGameDataOLD(&storedWorld, 4);
                                }
                                TESSaveLoadGame_SaveGameDataOLD(b + l + 4, ba);
                                _Deallocate(b);
                                s->Initialize_006ecd40(k);
                                s->SetQuantity_Class(cf);
                                currentBuffer = 0;
                            }
                            else if (h)
                            {
                                ((SaveLoadChangesMap*)changes)->ChangesMap_RemoveChange((TESForm*)h, 4);
                            }
                        }
                        if (h)
                            ResetReferencePosition(h, false);
                    }
                    if ((eb == 0x3b || eb == 0x3c) && ::g_dataHandler->FormIDExists(f))
                    {
                        changes->RemoveChanges(f, true);
                        if (h)
                        {
                            delete h;
                            h = 0;
                        }
                    }
                    if (eb == 0x3a || eb == 0x3d || eb == 0x3e || eb == 0x3f || eb == 0x69 || eb == 0x40)
                    {
                        if (cf & 0)
                        {
                            changes->RemoveChanges(f, true);
                            if (h)
                            {
                                delete h;
                                h = 0;
                            }
                        }
                    }
                }
            }
        }
    }
    position = expired.GetFirstPos_004b9ba0();
    while (position)
    {
        ExpiredCellList* p = 0;
        unsigned int j = 0;
        expired.AddSwappedImpactData(position, j, p);
        if (p)
        {
            ExpiredCellList* node = p;
            while (node && *node->GetItem_Class_006815c0())
            {
                delete *node->GetItem_Class_006815c0();
                node->RemoveHead();
            }
            delete p;
        }
    }
    expired.RemoveAll_00438af0();
    ExtraDismemberedLimbs_SetEaten(wasEnabled);
}

// NiTMap destructor: remove all entries, then the base map destructor frees the hash table.

class F3740MapBase
{
  public:
    virtual ~F3740MapBase();
    void RemoveAll();

    unsigned int m_uiHashSize;
    void** m_ppkHashTable;
    unsigned int m_uiCount;
};

class NiTPointerMap_unsigned_int_BSSimpleList_unsigned_int : public F3740MapBase
{
  public:
    virtual ~NiTPointerMap_unsigned_int_BSSimpleList_unsigned_int();
};

// Destructor that calls RemoveAll to clear the hash table entries.
// @fnv 0x00863740
// src: XBOX_DEBUG_PDB 0x00863740
// pdb: NiTPointerMap<unsigned int,BSSimpleList<unsigned int> *>::~NiTPointerMap<unsigned int,BSSimpleList<unsigned int> *> | TESSaveLoadGame.obj | debug, call graph (shared callers), high
NiTPointerMap_unsigned_int_BSSimpleList_unsigned_int::~NiTPointerMap_unsigned_int_BSSimpleList_unsigned_int()
{
    RemoveAll();
}

struct RequestValue
{
    unsigned int first, second;
};
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(volatile long* dest, long exch,
                                                                           long comparand);

struct BSTaskManager_int64_RequeueTask_Req
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    volatile long m_0c;
    RequestValue value;
};

class BSTaskManager___int64
{
  public:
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
// @fnv 0x00c3e690
    virtual bool v18(BSTaskManager_int64_RequeueTask_Req* apRequest)
    {
        return false;
    }
    void BSTaskManager_int64_RemoveTask(BSTaskManager_int64_RequeueTask_Req* p);
    bool BSTaskManager_int64_RequeueTask(BSTaskManager_int64_RequeueTask_Req* p, RequestValue value);
};

// src: XBOX_PDB 0x00c3e690
bool BSTaskManager___int64::BSTaskManager_int64_RequeueTask(BSTaskManager_int64_RequeueTask_Req* p, RequestValue value)
{
    long v = p->m_0c;
    if (v == 0)
    {
        p->value = value;
        return true;
    }
    else if (v < 3)
    {
        bool ok = InterlockedCompareExchange(&p->m_0c, 2, v) == v;
        if (ok)
        {
            BSTaskManager_int64_RemoveTask(p);
            p->value = value;
            bool ok2 = InterlockedCompareExchange(&p->m_0c, 0, 2) == 2;
            if (ok2)
            {
                v18(p);
            }
            return true;
        }
    }
    return false;
}

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);

extern unsigned char g_bPauseSleepEnabled;

// Exe 0x00c3e750: unit-local ArrSI view; declarations and layout are preserved.
struct TessaveloadgameOffset08View
{
    void __thiscall BSTaskThread_Sleep();
};

struct IOManager_DoSleep_Class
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
    volatile long a44;
    volatile long a48;
    unsigned int a4c;
    TessaveloadgameOffset08View** a50;

    bool __thiscall IOManager_DoSleep();
};

// Sets g_bPauseSleepEnabled to 0; if the increment of a48 reaches 1, waits for a44 to clear, then calls Pause on each a50 element and increments a44.
// @fnv 0x00c3e750
// src: COMMUNITY 0x00c3e750
bool __thiscall IOManager_DoSleep_Class::IOManager_DoSleep()
{
    unsigned int index;

    {
        unsigned int index;
    }

    {
        unsigned int index;
    }

    {
        unsigned int index;
    }

    g_bPauseSleepEnabled = 0;

    if (InterlockedIncrement(&this->a48) == 1)
    {
        while (this->a44 != 0)
        {
            Sleep(1);
        }

        for (index = 0; index < this->a4c; ++index)
        {
            this->a50[index]->BSTaskThread_Sleep();
            InterlockedIncrement(&this->a44);
        }

        return true;
    }

    return false;
}

struct Cmd61
{
    void* m_iWordAt00;
    int m_iWordAt04;
    int m_8;
};
struct Node61
{
    Cmd61** GetItem_Class_006815c0();
};
Node61* __fastcall BSstrcat_00726070(Node61* p);
struct List61 : Node61
{
    void RemoveMatchingItem(Cmd61* const& c);
};
struct Map61
{
    bool GetAt_00853130(const char* k, List61*& v) const;
};
class Own61
{
  public:
    int pad[4];
    Map61* m_10;
    void* RemoveCommand(const char* key, int a, int b);
};
// Looks up key in m_10, scans the list for a command matching a and b, removes and deletes it, and returns its stored pointer.
// @fnv 0x00861640
// pdb: TESSaveLoadGame::GetCreatedExteriorCellFormID | TESSaveLoadGame.obj | debug, object-file run extension, low
// pdb params: aiWorldSpaceID, aiCellX, aiCellY
// pdb locals: bfound, plist, pdataList, pdata, icellID
void* Own61::RemoveCommand(const char* key, int a, int b)
{
    List61* list;
    if (!m_10)
        return 0;
    {
        bool found;
        Node61* it;
        found = m_10->GetAt_00853130(key, list);
        if (!found)
            return 0;
        it = list;
        while (it)
        {
            Cmd61* cmd = *it->GetItem_Class_006815c0();
            if (cmd && a == cmd->m_iWordAt04 && b == cmd->m_8)
            {
                void* r = cmd->m_iWordAt00;
                list->RemoveMatchingItem(cmd);
                delete cmd;
                return r;
            }
            it = BSstrcat_00726070(it);
        }
    }
    return 0;
}

extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(volatile long*, long, long);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
struct ObjA
{
    int unk00, unk04;
    volatile long count;
    void BSTask_int64_DecRefCount();
};
struct Ptr
{
    ObjA* p;
};
struct Node
{
    Node* next;
    Ptr value;
};
struct Queue
{
    virtual void a();
    virtual void b();
    virtual void c();
    virtual void dec();
    Node* head;
    Node* tail;
};
struct Worker
{
    Queue* queue;
    volatile unsigned long* hazardHead;
    volatile unsigned long* hazardNext;
    void UpdateReferenceState(Node*);
    bool TryDequeue(Ptr* output);
};
// Pops the queue head with hazard-pointer protection, copies its value into output, retires the node and returns whether an item was dequeued.
// @fnv 0x00c3ea60
bool Worker::TryDequeue(Ptr* output)
{
    Node* volatile head = 0;
    while (true)
    {
        head = queue->head;
        *hazardHead = (unsigned long)head;
        if (head != queue->head)
            continue;
        int A2;
        int A5Kz9;
        int A;
        (void)&A2;
        (void)&A5Kz9;
        (void)&A;
        Node* tailNode = queue->tail;
        Node* volatile next = head->next;
        *hazardNext = (unsigned long)next;
        if (head != queue->head)
            continue;
        if (!next)
        {
            *hazardHead = 0;
            if (output->p != 0)
            {
                if (output->p)
                    output->p->BSTask_int64_DecRefCount();
                output->p = 0;
                if (output->p)
                {
                    ObjA* object = output->p;
                    InterlockedIncrement(&object->count);
                }
            }
            return false;
        }
        if (head == tailNode)
        {
            Node* value2 = next;
            Node* volatile* location = &queue->tail;
            bool success3 =
                InterlockedCompareExchange((volatile long*)location, (long)value2, (long)tailNode) == (long)tailNode;
            continue;
        }
        {
            Ptr* source = &next->value;
            ObjA* object;
            int A5KzC;
            int A5KzF;
            int A9Qx9;
            (void)&A5KzC;
            (void)&A5KzF;
            (void)&A9Qx9;
            if (output->p != source->p)
            {
                if (output->p)
                    output->p->BSTask_int64_DecRefCount();
                output->p = source->p;
                if (output->p)
                {
                    object = output->p;
                    InterlockedIncrement(&object->count);
                }
            }
        }
        {
            Node* expected = head;
            Node* value = next;
            Node* volatile* location4 = &queue->head;
            bool successTmp =
                InterlockedCompareExchange((volatile long*)location4, (long)value, (long)expected) == (long)expected;
            if (successTmp)
            {
                int A5KzC;
                int A5KzF;
                int A9Qx9;
                (void)&A5KzC;
                (void)&A5KzF;
                (void)&A9Qx9;
                queue->dec();
                {
                    Ptr* output = &next->value;
                    ObjA* obj2;
                    if (output->p != 0)
                    {
                        if (output->p)
                            output->p->BSTask_int64_DecRefCount();
                        output->p = 0;
                        if (output->p)
                        {
                            obj2 = output->p;
                            InterlockedIncrement(&obj2->count);
                        }
                    }
                }
                break;
            }
        }
    }
    *hazardHead = 0;
    *hazardNext = 0;
    UpdateReferenceState(head);
    return true;
}

namespace fnv_RemoveChange {
struct ChangesMap_Chg
{
    void* ChangeData_ScalarDtor(unsigned int);
};

struct TESActorBaseData_GlobalObj
{
    bool GetCanBeAllRaces();
};
extern TESActorBaseData_GlobalObj* g_TESSaveLoadGame_011de45c_2;

struct ImageSpaceManager_RefCalls
{
    void ChangeData_RemoveChange(unsigned int flags);
    int Modelloader_GetReferencedThis();
};

struct ChangesMap_FormCalls
{
    unsigned int GetFormID_0084e3a0_2();
};

}  // namespace fnv_RemoveChange

// @fnv 0x00855150
// src: XBOX_DEBUG_PDB 0x00855150
// pdb: ChangesMap::RemoveChange | TESSaveLoadGame.obj | debug, upstream name already matches, high
// pdb params: apForm, aiChange
// pdb locals: pchange
bool SaveLoadChangesMap::ChangesMap_RemoveChange(TESForm* form, unsigned int aiChange)
{
    if (fnv_RemoveChange::g_TESSaveLoadGame_011de45c_2->GetCanBeAllRaces())
    {
        return false;
    }
    TESObjectREFR* ref = (TESObjectREFR*)ChangesMap_GetChanges(form);
    if (ref != 0)
    {
        ((fnv_RemoveChange::ImageSpaceManager_RefCalls*)ref)->ChangeData_RemoveChange(aiChange);
        if (((fnv_RemoveChange::ImageSpaceManager_RefCalls*)ref)->Modelloader_GetReferencedThis() == 0)
        {
            this->RemoveAt(((fnv_RemoveChange::ChangesMap_FormCalls*)form)->GetFormID_0084e3a0_2());
            TESObjectREFR* a4 = ref;
            TESObjectREFR* b = a4;
            (void)(b ? ((fnv_RemoveChange::ChangesMap_Chg*)b)->ChangeData_ScalarDtor(1) : (void*)0);
        }
        return true;
    }
    return false;
}


namespace fnv_SaveCreatedBaseObjects {
class FormX
{
  public:
    virtual void v0(), v1(), v2(), v3(), v4(), v5(), v6(), v7(), v8(), v9(), v10();
    virtual void F2c();
    unsigned int GetGlobalValue();
    void* GetGlobalPointer();
    char GetFormType_00401170();
    unsigned int GetFormID_0084e3a0_2();
    void TESForm_FreeFormBuffer();
};
extern "C" void* __cdecl FNV_DynamicCast_00ec43fb(void* p, long off, void* src, void* dst, int isRef);
extern char FNV_RTTI_TESForm, RTTI_TESBoundObject, RTTI_SpellItem, RTTI_TESEnchantableForm;
class EnchX
{
  public:
    FormX* BSstrcat_00726070();
};
FormX* TESForm_GetFormByNumericID(unsigned int id);
void Warning_005b5e40(const char* fmt, ...);
struct ListX
{
    bool FormIDExists_00469860(unsigned int id);
};
extern ListX* g_pkList;

struct GetItem_Class_006815c0
{
    unsigned int uiID;
    char cType;
    char c5, c6, c7, c8, c9;
    unsigned short usSize;
    GetItem_Class_006815c0();
};

typedef GetItem_Class_006815c0 EntryX;
struct ChangesX
{
    void AddReferenceRecord(EntryX* p);
};
struct NodeX
{
    unsigned int* GetItem_Class_006815c0();
    NodeX* BSstrcat_00726070();
};
struct BufX;
class SelfX
{
  public:
    char pad[0x2c];
    NodeX m2c;
    char pad2[0x44 - 0x2c - 1];
    ChangesX* m44;
    void TESSaveLoadGame_WriteFile(BufX* pBuf, void* p, unsigned int n);
    void TESSaveLoadGame_SaveCreatedBaseObjects(BufX* apFile);
};
// @fnv 0x00861820
// src: XBOX_RETAIL_PDB 0x00861820
// pdb: TESSaveLoadGame::SaveCreatedBaseObjects | TESSaveLoadGame.obj | retail, string-set bridge, high
// pdb params: apFile
// pdb locals: icount, plist, iformID, pform, pbound, penchantable, pspell, ilength, penchant, header
void SelfX::TESSaveLoadGame_SaveCreatedBaseObjects(BufX* apFile)
{
    unsigned int uiCount_ggbd = 0;
    NodeX* pkNode_dhyats = &m2c;
    while (pkNode_dhyats)
    {
        unsigned int uiID = *pkNode_dhyats->GetItem_Class_006815c0();
        FormX* pkForm = TESForm_GetFormByNumericID(uiID);
        if (pkForm)
        {
            FormX* pkBound = (FormX*)FNV_DynamicCast_00ec43fb(pkForm, 0, &FNV_RTTI_TESForm, &RTTI_TESBoundObject, 0);
            FormX* pkSpell = (FormX*)FNV_DynamicCast_00ec43fb(pkForm, 0, &FNV_RTTI_TESForm, &RTTI_SpellItem, 0);
            EnchX* pkEnch_db = (EnchX*)FNV_DynamicCast_00ec43fb(pkForm, 0, &FNV_RTTI_TESForm, &RTTI_TESEnchantableForm, 0);
            if (pkEnch_db && !pkEnch_db->BSstrcat_00726070())
            {
                pkNode_dhyats = pkNode_dhyats->BSstrcat_00726070();
                continue;
            }
            if (pkEnch_db && pkEnch_db->BSstrcat_00726070() &&
                g_pkList->FormIDExists_00469860(pkEnch_db->BSstrcat_00726070()->GetFormID_0084e3a0_2()))
                uiCount_ggbd++;
            if (pkBound || pkSpell)
                uiCount_ggbd++;
        }
        pkNode_dhyats = pkNode_dhyats->BSstrcat_00726070();
    }
    TESSaveLoadGame_WriteFile(apFile, &uiCount_ggbd, 4);
    if (!uiCount_ggbd)
        return;
    pkNode_dhyats = &m2c;
    while (pkNode_dhyats)
    {
        unsigned int uiFormID_wk = *pkNode_dhyats->GetItem_Class_006815c0();
        FormX* pkObj = TESForm_GetFormByNumericID(uiFormID_wk);
        if (pkObj)
        {
            FormX* pkBoundObj_ai = (FormX*)FNV_DynamicCast_00ec43fb(pkObj, 0, &FNV_RTTI_TESForm, &RTTI_TESBoundObject, 0);
            FormX* pkSpellItem = (FormX*)FNV_DynamicCast_00ec43fb(pkObj, 0, &FNV_RTTI_TESForm, &RTTI_SpellItem, 0);
            if (pkBoundObj_ai || pkSpellItem)
            {
                EnchX* pkEnchForm_siup = (EnchX*)FNV_DynamicCast_00ec43fb(pkObj, 0, &FNV_RTTI_TESForm, &RTTI_TESEnchantableForm, 0);
                if (pkEnchForm_siup)
                {
                    FormX* pkEnchItem = pkEnchForm_siup->BSstrcat_00726070();
                    if (!pkEnchItem)
                    {
                        Warning_005b5e40(
                            "SAVELOAD: Enchantable item %08X with no enchantment exists in the created base objects list.",
                            uiFormID_wk);
                        pkNode_dhyats = pkNode_dhyats->BSstrcat_00726070();
                        continue;
                    }
                    if (g_pkList->FormIDExists_00469860(pkEnchItem->GetFormID_0084e3a0_2()))
                    {
                        pkEnchItem->F2c();
                        unsigned int uiEnchSize = pkEnchItem->GetGlobalValue();
                        TESSaveLoadGame_WriteFile(apFile, pkEnchItem->GetGlobalPointer(), uiEnchSize);
                        if (m44)
                        {
                            EntryX kEnchEntry;
                            kEnchEntry.cType = pkEnchItem->GetFormType_00401170();
                            kEnchEntry.uiID = pkEnchItem->GetFormID_0084e3a0_2();
                            kEnchEntry.usSize = (unsigned short)uiEnchSize;
                            *(unsigned int*)&kEnchEntry.c5 = 0;
                            m44->AddReferenceRecord(&kEnchEntry);
                        }
                        pkEnchItem->TESForm_FreeFormBuffer();
                    }
                }
                pkObj->F2c();
                unsigned int uiSize = pkObj->GetGlobalValue();
                TESSaveLoadGame_WriteFile(apFile, pkObj->GetGlobalPointer(), uiSize);
                if (m44)
                {
                    EntryX kEntry;
                    kEntry.cType = pkObj->GetFormType_00401170();
                    kEntry.uiID = uiFormID_wk;
                    kEntry.usSize = (unsigned short)uiSize;
                    *(unsigned int*)&kEntry.c5 = 0;
                    m44->AddReferenceRecord(&kEntry);
                }
                pkObj->TESForm_FreeFormBuffer();
            }
        }
        pkNode_dhyats = pkNode_dhyats->BSstrcat_00726070();
    }
}
}  // namespace fnv_SaveCreatedBaseObjects

// @fnv 0x00863960
// src: XBOX_DEBUG_PDB 0x00863960
// pdb: NiTPointerMap<unsigned int,void *>::~NiTPointerMap<unsigned int,void *> | TESSaveLoadGame.obj | debug, call graph (shared callers), high
template <>
NiTPointerMap<unsigned int, void*>::~NiTPointerMap()
{
    RemoveAll();
}


class Init_Class_00863f00
{
  public:
    virtual ~Init_Class_00863f00();

    void RemoveAll_00438af0();
};

class DestroyExpiredCellDataMap_Class : public Init_Class_00863f00
{
  public:
    virtual ~DestroyExpiredCellDataMap_Class();
};

// Calls RemoveAll_00438af0 before returning.
// @fnv 0x00863ea0
// src: GUESS 0x00863ea0 (confidence: medium)
DestroyExpiredCellDataMap_Class::~DestroyExpiredCellDataMap_Class()
{
    RemoveAll_00438af0();
}

namespace fnv_GetSaveSize {
struct RegionListSize
{
    int srand_005ae380();
};
struct RegionList
{
    int unk00;
    RegionListSize entries;
};
extern TESDataHandler* g_dataHandler_011c3f2c_2;
// Returns 2 plus eight times the value returned by the region-list entry-count method.
// @fnv 0x004f12b0
// src: XBOX_DEBUG_PDB 0x004f12b0
// pdb: TESRegion::GetSaveSize | TESRegion.obj | debug, call graph, high
// pdb locals: plist, isize
unsigned short TESDataHandler_RegionList_GetSaveSize()
{
    unsigned short v = 0;
    v += 2;
    RegionList* q = (RegionList*)g_dataHandler_011c3f2c_2->GetRegionList();
    v += q->entries.srand_005ae380() * 8;
    return v;
}
}  // namespace fnv_GetSaveSize

namespace fnv_SaveGlobalData {
extern SaveLoadDataHandler* g_dataHandler_011c3f2c_2;
extern SaveLoadTES* g_TES_011dea10;
extern PlayerCharacter* g_thePlayer_011dea3c_2;
void __cdecl ProgramFlow(const char* s);
struct Global58030
{
    unsigned short __thiscall GetTotalSize();
    void __thiscall ProcessLists_SaveGame_Crimes();
};
extern Global58030 g_processLists_011e0e80_2;
struct Sky58030
{
    unsigned short __thiscall Sky_GetSaveSize();
    void __thiscall Sky_SaveGame();
};
Sky58030* __cdecl Sky_GetInstance();
unsigned short __cdecl Interface_GetSaveSize();
void __cdecl SaveMenuTabStates();
unsigned short __cdecl TESDataHandler_RegionList_GetSaveSize();
void __cdecl TESRegion_SaveGame();
struct Field58030
{
    void __thiscall SaveStats(int aiSize, const char* apDescription);
};
struct Host58030
{
    char unk00[0x44];
    Field58030* f44;
    void __thiscall TESSaveLoadGame_WriteFile(int a, void* p, int n);
    void __thiscall SaveGlobals(int a);
    int __thiscall TESSaveLoadGame_CreateBuffer(int aiSize);
    void __thiscall TESSaveLoadGame_SaveBuffer(int apFile, int apBuffer, int aiSize);
    void __thiscall DestroyBuffer_Class(int apBuffer);
    void __thiscall TESSaveLoadGame_SaveCreatedBaseObjects(int apFile);
    void __thiscall TESSaveLoadGame_SaveGlobalData(int apFile);
};

// Writes save data for the player, world, process lists, sky, HUD, interface, and regions into the save stream.
// @fnv 0x00858030
// src: XBOX_RETAIL_PDB 0x00858030
// pdb: TESSaveLoadGame::SaveGlobalData | TESSaveLoadGame.obj | retail, upstream name already matches, high
// pdb params: apFile
// pdb locals: pcell, icurrentGridY, iworldspaceID, isize, inextID, icurrentGridX, itargetCount, ilocationID, playerLocation, pworld, ptempBuffer
void __thiscall Host58030::TESSaveLoadGame_SaveGlobalData(int apFile)
{
    int v48;

    int v444;
    int v405;
    int v3c4;
    int v38;
    int v34;
    TESForm* pCell_;
    int v2c;
    int v282;
    unsigned short w4;
    int v20;
    int v1c;
    int v182;
    int v14;
    float vec[3];
    TESForm* pWorld;

    v20 = g_dataHandler_011c3f2c_2->GetSaveHeaderValue();
    TESSaveLoadGame_WriteFile(apFile, &v20, 4);
    v282 = ((TESForm*)g_TES_011dea10->GetHitSound())->GetFormID_0084e3a0_2();
    TESSaveLoadGame_WriteFile(apFile, &v282, 4);
    v1c = g_TES_011dea10->GetSaveGridValueX();
    v2c = g_TES_011dea10->GetSaveGridValueY();
    TESSaveLoadGame_WriteFile(apFile, &v1c, 4);
    TESSaveLoadGame_WriteFile(apFile, &v2c, 4);

    pWorld = (TESForm*)g_thePlayer_011dea3c_2->GetParentWorldSpace();
    pCell_ = (TESForm*)((TESObjectREFR*)g_thePlayer_011dea3c_2)->GetParentCell();
    if (pWorld == 0 && pCell_ == 0)
        ProgramFlow("Player has no worldspace or parent cell, cannot save.");
    v14 = 0;
    if (pWorld != 0)
        v14 = pWorld->GetFormID_0084e3a0_2();
    else if (pCell_ != 0)
        v14 = pCell_->GetFormID_0084e3a0_2();
    *(NiPoint3*)vec = *((TESObjectREFR*)g_thePlayer_011dea3c_2)->GetPos();
    TESSaveLoadGame_WriteFile(apFile, &v14, 4);
    TESSaveLoadGame_WriteFile(apFile, &vec, 12);
    SaveGlobals(apFile);

    w4 = g_TES_011dea10->GetSaveSize();
    TESSaveLoadGame_WriteFile(apFile, &w4, 2);
    if (w4 != 0)
    {
        if (f44 != 0)
            f44->SaveStats(w4, "TES Class");
        v34 = TESSaveLoadGame_CreateBuffer(w4);
        g_TES_011dea10->SaveGame();
        TESSaveLoadGame_SaveBuffer(apFile, v34, w4);
        DestroyBuffer_Class(v34);
    }

    w4 = g_processLists_011e0e80_2.GetTotalSize();
    TESSaveLoadGame_WriteFile(apFile, &w4, 2);
    if (w4 != 0)
    {
        if (f44 != 0)
            f44->SaveStats(w4, "Process Lists Class");
        v38 = TESSaveLoadGame_CreateBuffer(w4);
        g_processLists_011e0e80_2.ProcessLists_SaveGame_Crimes();
        TESSaveLoadGame_SaveBuffer(apFile, v38, w4);
        DestroyBuffer_Class(v38);
    }

    w4 = Sky_GetInstance()->Sky_GetSaveSize();
    TESSaveLoadGame_WriteFile(apFile, &w4, 2);
    if (w4 != 0)
    {
        if (f44 != 0)
            f44->SaveStats(w4, "Sky/Weather");
        v3c4 = TESSaveLoadGame_CreateBuffer(w4);
        Sky_GetInstance()->Sky_SaveGame();
        TESSaveLoadGame_SaveBuffer(apFile, v3c4, w4);
        DestroyBuffer_Class(v3c4);
    }

    v182 = 0;
    TESSaveLoadGame_WriteFile(apFile, &v182, 4);
    TESSaveLoadGame_SaveCreatedBaseObjects(apFile);
    w4 = 0;
    TESSaveLoadGame_WriteFile(apFile, &w4, 2);
    if (w4 != 0)
    {
        if (f44 != 0)
            f44->SaveStats(w4, "HUD Reticle");
        v405 = TESSaveLoadGame_CreateBuffer(w4);
        TESSaveLoadGame_SaveBuffer(apFile, v405, w4);
        DestroyBuffer_Class(v405);
    }

    w4 = Interface_GetSaveSize();
    TESSaveLoadGame_WriteFile(apFile, &w4, 2);
    if (w4 != 0)
    {
        if (f44 != 0)
            f44->SaveStats(w4, "Interface");
        v444 = TESSaveLoadGame_CreateBuffer(w4);
        SaveMenuTabStates();
        TESSaveLoadGame_SaveBuffer(apFile, v444, w4);
        DestroyBuffer_Class(v444);
    }

    w4 = TESDataHandler_RegionList_GetSaveSize();
    TESSaveLoadGame_WriteFile(apFile, &w4, 2);
    if (w4 != 0)
    {
        if (f44 != 0)
            f44->SaveStats(w4, "Regions");
        v48 = TESSaveLoadGame_CreateBuffer(w4);
        TESRegion_SaveGame();
        TESSaveLoadGame_SaveBuffer(apFile, v48, w4);
        DestroyBuffer_Class(v48);
    }
}
}  // namespace fnv_SaveGlobalData

#include "../../include/MEM_CONTEXT.h"
extern const char str_DFallout3PlatformsCommonCodeFallout[];
extern const char str_CouldNotCreateSaveBufferOutOfMemory[];
void* __cdecl operator new(unsigned int);
extern "C" void __cdecl ProgramFlow(const char*);

struct SaveMemory
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    void* buffer;
    void* TESSaveLoadGame_CreateBuffer(unsigned int);
};

// Allocates size bytes with operator new and calls ProgramFlow if the returned pointer is null.
// @fnv 0x00858600
// src: XBOX_DEBUG_PDB 0x00858600
// pdb: TESSaveLoadGame::CreateBuffer | TESSaveLoadGame.obj | debug, upstream name already matches, high
// pdb params: aiSize
// pdb locals: tempMemContext
void* SaveMemory::TESSaveLoadGame_CreateBuffer(unsigned int aiSize)
{
    AutoMemContext context(MEM_CONTEXT_MEM_CONTEXT_SAVELOAD, true, str_DFallout3PlatformsCommonCodeFallout, 0x103a);
    buffer = operator new(aiSize);
    if (!buffer)
        ProgramFlow(str_CouldNotCreateSaveBufferOutOfMemory);
    return buffer;
}

struct DeleteForm_Class
{
    ChangesMap* changes;
    void* unknown_04;
    void* unknown_08;
    void* unknown_0C;
    void* unknown_10;
    void* unknown_14;
    void* unknown_18;
    void* unknown_1C;
    void* unknown_20;
    void* unknown_24;
    void* unknown_28;
    void* unknown_2C;
    void* unknown_30;
    BSSimpleList<BGSNote*> deferred;
    void TESSaveLoadGame_DeleteForm(TESForm*);
};

extern void __cdecl Warning_005b5e40(const char*);
extern const char str_FORMSDeleteFormWasCalledButTheGameIs[];
extern int __cdecl FNV_DynamicCast_00ec43fb(void*, int, const void*, const void*, int);
extern const char g_emptyTopicInfoPrompt_01011584[];
struct TESDataHandler_IDSource
{
    int GetNextID(unsigned int);
};
struct TESActorBaseData_FormCall
{
    bool GetCanBeAllRaces();
    void TESForm_RemoveFromDataStructures();
};
struct TESSaveLoadGame_FormIdOne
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
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56();
    virtual void slot57();
    virtual void slot58();
    virtual void slot59();
    virtual void slot60();
    virtual void slot61();
    virtual void slot62();
    virtual void slot63();
    virtual void slot64();
    virtual void slot65();
    virtual void slot66();
    virtual void slot67();
    virtual void slot68();
    virtual void slot69();
    virtual void slot70();
    virtual void slot71();
    virtual void slot72();
    virtual void slot73();
    virtual void SetFormID(unsigned int);
};
struct TESSaveLoadGame_FormIdTwo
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
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56();
    virtual void slot57();
    virtual void slot58();
    virtual void slot59();
    virtual void slot60();
    virtual void slot61();
    virtual void slot62();
    virtual void slot63();
    virtual void slot64();
    virtual void slot65();
    virtual void slot66();
    virtual void slot67();
    virtual void slot68();
    virtual void slot69();
    virtual void slot70();
    virtual void slot71();
    virtual void slot72();
    virtual void slot73();
    virtual void SetFormID(unsigned int, unsigned int);
};
struct TESSaveLoadGame_FormSlot77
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
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56();
    virtual void slot57();
    virtual void slot58();
    virtual void slot59();
    virtual void slot60();
    virtual void slot61();
    virtual void slot62();
    virtual void slot63();
    virtual void slot64();
    virtual void slot65();
    virtual void slot66();
    virtual void slot67();
    virtual void slot68();
    virtual void slot69();
    virtual void slot70();
    virtual void slot71();
    virtual void slot72();
    virtual void slot73();
    virtual void slot74();
    virtual void slot75();
    virtual void slot76();
    virtual void Call(unsigned int);
};
struct TESSaveLoadGame_DeferredAdd
{
    void AddHead_005ae3d0(BGSNote**);
};
// Checks form changes, assigns an ID, and for non-temporary non-cell forms calls methods and adds the form to deferred if absent.
// @fnv 0x0085a2e0
// src: XBOX_RETAIL_PDB 0x0085a2e0
// pdb: TESSaveLoadGame::DeleteForm | TESSaveLoadGame.obj | retail, string-set bridge, high
// pdb params: apForm
// pdb locals: pcell
void DeleteForm_Class::TESSaveLoadGame_DeleteForm(TESForm* form)
{
    if (!reinterpret_cast<TESActorBaseData_FormCall*>(this)->GetCanBeAllRaces())
        Warning_005b5e40(str_FORMSDeleteFormWasCalledButTheGameIs);
    changes->HasFormChanges(form, true);
    int bIsCell = FNV_DynamicCast_00ec43fb(form, 0, &typeid(TESForm), &typeid(TESObjectCELL), 0);
    if (form->IsTemporary() || bIsCell)
    {
        reinterpret_cast<TESSaveLoadGame_FormIdOne*>(form)->SetFormID(
            reinterpret_cast<TESDataHandler_IDSource*>(g_dataHandler_011c3f2c_2)->GetNextID(1));
    }
    else
    {
        reinterpret_cast<TESSaveLoadGame_FormIdTwo*>(form)->SetFormID(0, 1);
        reinterpret_cast<TESActorBaseData_FormCall*>(form)->TESForm_RemoveFromDataStructures();
        reinterpret_cast<TESSaveLoadGame_FormSlot77*>(form)->Call(reinterpret_cast<unsigned int>(g_emptyTopicInfoPrompt_01011584));
        if (!deferred.IsInList(reinterpret_cast<BGSNote*&>(form)))
            reinterpret_cast<TESSaveLoadGame_DeferredAdd*>(&deferred)->AddHead_005ae3d0(reinterpret_cast<BGSNote**>(&form));
    }
}

extern "C" int __cdecl sprintf(char*, const char*, ...);
extern char* g_pSaveHeaderSignature;
extern unsigned int kSeekFromStart;
extern int g_iSeekFromCurrent;
extern const char str_CON[];
extern const char str_SaveGameVersionIsAndCurrentVersionIs[];
extern "C" int __cdecl CompareStringPrefix(const char*, const char*, unsigned int);
void __cdecl ourMemset(void*, int, unsigned int);
unsigned int BSStringLength(const char*);
void __fastcall CopyByteToOffset80(char*);
struct SaveLoadManager
{
    unsigned char Version();
    void Revert_004534f0(unsigned int);
};
struct InventoryMenuSetting
{
    const char* String_00403df0();
};
extern InventoryMenuSetting sYes;
extern InventoryMenuSetting sNo;
char __cdecl Interface_CreateModalMessageMenu(const char*, int, int, const char*, const char*, int);
struct SaveHeaderReader
{
    unsigned int unknown00;
    unsigned int unknown04;
    unsigned int unknown08;
    unsigned int unknown0c;
    unsigned int unknown10;
    unsigned int unknown14;
    unsigned int unknown18;
    unsigned int unknown1c;
    unsigned int unknown20;
    unsigned int unknown24;
    unsigned int unknown28;
    unsigned int unknown2c;
    unsigned int unknown30;
    unsigned int unknown34;
    unsigned int unknown38;
    unsigned int unknown3c;
    unsigned int unknown40;
    unsigned int unknown44;
    unsigned int unknown48;
    unsigned int unknown4c;
    unsigned int unknown50;
    unsigned int unknown54;
    unsigned int unknown58;
    unsigned int unknown5c;
    unsigned int unknown60;
    unsigned int unknown64;
    unsigned int unknown68;
    unsigned int unknown6c;
    unsigned int unknown70;
    unsigned char majorVersion;
    unsigned char minorVersion;
    unsigned short unknown76;
    unsigned int unknown78;
    unsigned int unknown7c;
    unsigned int unknown80;
    unsigned int unknown84;
    unsigned int unknown88;
    unsigned int unknown8c;
    unsigned int fileOffset;
    unsigned int unknown94;
    unsigned char identifier[16];
    unsigned int identifierTail;
    unsigned int ReadFromStream(NiBinaryStream*, void*, unsigned int);
    unsigned int TESSaveLoadGame_LoadHeader(NiBinaryStream* apFile, bool abFullLoad);
};
// Reads header data from the stream, may seek to 0xd000, and checks the loaded version fields.
// @fnv 0x00860e20
// src: XBOX_RETAIL_PDB 0x00860e20
// pdb: TESSaveLoadGame::LoadHeader | TESSaveLoadGame.obj | retail, upstream name already matches, high
// pdb params: apFile, abFullLoad
// pdb locals: isize, pheaderString, pmessage, iresult
unsigned int SaveHeaderReader::TESSaveLoadGame_LoadHeader(NiBinaryStream* apFile, bool abFullLoad)
{
    char header[260];
    fileOffset = 0;
    if (!ReadFromStream(apFile, header, BSStringLength(g_pSaveHeaderSignature)))
        return 0;
    if (header[0])
    {
        if (CompareStringPrefix(header, str_CON, 4) == 0)
        {
            ((BSFile*)apFile)->Seek(0xd000, kSeekFromStart);
            fileOffset = 0xd000;
            ReadFromStream(apFile, header, BSStringLength(g_pSaveHeaderSignature));
        }
        if (CompareStringPrefix(header, g_pSaveHeaderSignature, BSStringLength(g_pSaveHeaderSignature)) != 0)
            return 0;
    }
    else
    {
        ((BSFile*)apFile)->Seek(0, kSeekFromStart);
    }
    {
        unsigned int result;
        ReadFromStream(apFile, &majorVersion, 1);
        ReadFromStream(apFile, &minorVersion, 1);
        CopyByteToOffset80(reinterpret_cast<char*>(this));
        if (reinterpret_cast<SaveLoadManager*>(::g_TESSaveLoadGame)->Version() >= 0x52)
        {
            if (abFullLoad)
            {
                ReadFromStream(apFile, identifier, 16);
                ReadFromStream(apFile, &identifierTail, 4);
            }
            else
            {
                ((BSFile*)apFile)->Seek(20, g_iSeekFromCurrent);
            }
        }
        if (reinterpret_cast<SaveLoadManager*>(::g_TESSaveLoadGame)->Version() < 0x52 && abFullLoad)
        {
            ourMemset(identifier, 255, 16);
            identifierTail = -1;
        }
        ReadFromStream(apFile, &result, 4);
        if (majorVersion || (abFullLoad && minorVersion != 125 && minorVersion < 19))
        {
            char messageBuffer[520];
            (sprintf)(messageBuffer, str_SaveGameVersionIsAndCurrentVersionIs, majorVersion, minorVersion, 0, 125);
            reinterpret_cast<SaveLoadManager*>(::g_TESSaveLoadGame)->Revert_004534f0(1);
            char response = Interface_CreateModalMessageMenu(messageBuffer, 1, 5, sYes.String_00403df0(), sNo.String_00403df0(), 0);
            reinterpret_cast<SaveLoadManager*>(::g_TESSaveLoadGame)->Revert_004534f0(0);
            if (response == 2)
                result = -1;
        }
        return result;
    }
}

struct SaveGameFile56
{
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void Vf(int, int);
    virtual int Vg();
    unsigned int BSFile_Tell();
};


struct SettingString
{
    const char* GetString();
};

class Setting_GlobalObject;
extern Setting_GlobalObject sCantSaveNow;

bool __cdecl QueueUIMessage(const char*, int, const char*, const char*, float, bool);

struct LoadGameDataOLD_Class
{
    void TESSaveLoadGame_LoadGameDataOLD(void*, unsigned int);
};

struct Pause_Class
{
    void IOManager_Pause();
};

struct IOManager;
extern const char str_Autosave[];
extern const char sKarmaMinorLostImage_default[];
extern const char str_DFallout3PlatformsCommonCodeFallout[];
extern unsigned int kSeekFromStart;

int __cdecl BSstrcmp(const char*, const char*);
void __fastcall IOManager_Resume(IOHeader*);
extern "C" void* GetFormByNumericID_004839c0(unsigned int);
void* __fastcall BSstrcat_ref(void*);
int __fastcall RenderEffect_ref(void*);

struct Rec56
{
    int a;
    char b;
    char c0;
    char c1;
    char c2;
    char c3;
    char d;
    char unk0A;
    char unk0B;
    Rec56();
};

union WordBuf
{
    unsigned int u;
    struct
    {
        char b0;
        char b1;
        char b2;
        char b3;
    };
};

struct Obj44
{
    int unk00;
    int unk04;
    Obj44();
    ~Obj44();
    void SaveStats_PrintStats(int);
};

struct FormObj : public SaveGameFile56
{
    void BSFile_Flush();
};

struct GetFormType_Class
{
    char GetFormType_00401170();
};

struct Obj56
{
    virtual void Va();
    virtual void Vb();
    virtual void Vc();
    virtual void Vd();
    virtual void Ve();
    virtual void Vf();
    virtual void Vg2();
    virtual void Vh();
    virtual void Vi();
    virtual void Vj();
    virtual void Vk();
    virtual void Vl();
    virtual void Vm();
    virtual void Vn();
    virtual void Vo();
    virtual void Vp();
    virtual void Vq();
    virtual void Vr();
    virtual void Vs();
    virtual void Vt();
    virtual unsigned short Vu(int);
    virtual void Vv();
    virtual void Vw(int);
};

struct TESActorBaseData_slg
{
    bool GetLoading();
};

struct Version_Class_008df040
{
    char Version();
};

struct Cls56
{
    ChangesMap* m_00;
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
    Obj44* m_44;
    bool TESSaveLoadGame_GetSavingAllowed();
    void TESSaveLoadGame_SaveGlobalData(FormObj*);
    void TESSaveLoadGame_SetMostRecentSaveGame(FormObj*);
    unsigned short TESSaveLoadGame_GetInitialDataSaveSize(Obj56*, int);
    void TESSaveLoadGame_SaveInitialData(Obj56*, int);
    void* TESSaveLoadGame_CreateBuffer(int);
    void DestroyBuffer_Class(void*);
    bool TESSaveLoadGame_SaveGame(int, int, unsigned char);
};

// Checks the path when saving, writes the header and plugin list, processes map entries, and releases the file when saving.
// @fnv 0x00856ca0
// src: XBOX_RETAIL_PDB 0x00856ca0
// pdb: TESSaveLoadGame::SaveGame | TESSaveLoadGame.obj | retail, upstream name already matches, high
// pdb params: pFile, apFileName, abLogStats
// pdb locals: izero, iformCount, iseekBackOffset, inumericIDArrayOffset, tempMemContext, pNewFile, it, iformID, pchange, header, iflags, bufferHeader, pform, isize, ptempBuffer, pfileName
bool Cls56::TESSaveLoadGame_SaveGame(int pFile, int apFileName, unsigned char abLogStats)
{
    void* mapPos;
    FormObj* pForm;
    AutoMemContext helper(static_cast<MEM_CONTEXT>(0x11), true, str_DFallout3PlatformsCommonCodeFallout, 0x466);
    int filePos2;
    int seekPos;
    int recs;
    int rTmp;

    if (!((TESActorBaseData_slg*)this)->GetLoading() && !TESSaveLoadGame_GetSavingAllowed())
    {
        if (apFileName == 0 || BSstrcmp((const char*)apFileName, str_Autosave) != 0)
        {
            QueueUIMessage(((SettingString*)&sCantSaveNow)->GetString(), 0, sKarmaMinorLostImage_default, 0, 2.0f, false);
            return false;
        }
    }
    ((Pause_Class*)reloadAudio_01202d98)->IOManager_Pause();
    ((::ExpiredSaveLoadGame*)this)->PurgeExpiredCellChanges();
    pForm = 0;
    if (!((TESActorBaseData_slg*)this)->GetLoading())
    {
        pForm = (FormObj*)((::SaveOwner*)this)->TESSaveLoadGame_PrepForLoadSave((::SaveFile*)pFile, (const char*)apFileName, 0);
    }
    if (abLogStats)
    {
        m_44 = new Obj44();
    }
    ((::Init_Class*)this)->Init();
    ::CopyByteToOffset80((char*)this);
    ((::SaveHeader*)this)->TESSaveLoadGame_SaveHeader(pForm, (const char*)apFileName);
    ((::SavePluginList_Class*)this)->TESSaveLoadGame_SavePluginList((::TESSaveLoadGame_ref*)pForm);
    seekPos = 0;
    if (!((TESActorBaseData_slg*)this)->GetLoading())
    {
        seekPos = (int)pForm->BSFile_Tell();
    }
    rTmp = 0;
    ((::SaveBuffer_Class*)this)->TESSaveLoadGame_WriteFile((int)pForm, (int)&rTmp, 4);
    ((::SaveBuffer_Class*)this)->TESSaveLoadGame_WriteFile((int)pForm, (int)&rTmp, 4);
    TESSaveLoadGame_SaveGlobalData(pForm);
    recs = 0;
    mapPos = m_00->GetFirstPos();
    while (mapPos)
    {
        void* value1 = 0;
        unsigned int mapKey = 0;
        m_00->GetNext(mapPos, mapKey, (ChangeData*&)value1);
        if (mapKey && value1)
        {
            m_14 = (int)BSstrcat_ref(value1);
            int refVal = RenderEffect_ref(value1);
            Rec56 recData;
            recData.a = (int)mapKey;
            *(int*)&recData.c0 = refVal;
            recData.d = ((Version_Class_008df040*)this)->Version();
            if (m_14)
            {
                WordBuf wordBuf;
                ((LoadGameDataOLD_Class*)g_TESSaveLoadGame)->TESSaveLoadGame_LoadGameDataOLD(&wordBuf, 4);
                recData.b = wordBuf.b2;
                recData.d = wordBuf.b3;
                ((::SaveBuffer_Class*)g_TESSaveLoadGame)->TESSaveLoadGame_WriteFile((int)pForm, (int)&recData, 10);
                recs++;
                ((::SaveBuffer_Class*)this)->TESSaveLoadGame_WriteFile((int)pForm, (int)&wordBuf, 2);
                if ((unsigned short)wordBuf.u)
                {
                    ((::SaveBuffer_Class*)this)->TESSaveLoadGame_WriteFile((int)pForm, m_14, (unsigned short)wordBuf.u);
                }
                if (m_44)
                {
                    ((::ApplyKeyWithFlags_Class*)m_44)->ApplyKeyWithFlags((::ApplyKeyWithFlags_Key*)&recData, (unsigned short)wordBuf.u);
                }
                m_14 = 0;
            }
            else
            {
                Obj56* obj = (Obj56*)GetFormByNumericID_004839c0(mapKey);
                if (obj)
                {
                    recData.b = ((GetFormType_Class*)obj)->GetFormType_00401170();
                    *(int*)&recData.c0 = ((::ChangeValidation::Changes*)this)
                                             ->TESSaveLoadGame_CheckFlags((::ChangeValidation::Form*)obj, *(int*)&recData.c0);
                    ((::SaveBuffer_Class*)g_TESSaveLoadGame)->TESSaveLoadGame_WriteFile((int)pForm, (int)&recData, 10);
                    recs++;
                    ((EffectSetting*)this)->SetHitSound((TESSound*)&recData);
                    unsigned short soundVal = obj->Vu(*(int*)&recData.c0);
                    soundVal += TESSaveLoadGame_GetInitialDataSaveSize(obj, *(int*)&recData.c0);
                    ((::SaveBuffer_Class*)this)->TESSaveLoadGame_WriteFile((int)pForm, (int)&soundVal, 2);
                    if (soundVal)
                    {
                        void* tempObj = TESSaveLoadGame_CreateBuffer(soundVal);
                        TESSaveLoadGame_SaveInitialData(obj, *(int*)&recData.c0);
                        obj->Vw(*(int*)&recData.c0);
                        ((::SaveBuffer_Class*)this)->TESSaveLoadGame_SaveBuffer((int)pForm, (int)tempObj, soundVal);
                        DestroyBuffer_Class(tempObj);
                    }
                    ((EffectSetting*)this)->SetHitSound(0);
                    if (m_44)
                    {
                        ((::ApplyKeyWithFlags_Class*)m_44)->ApplyKeyWithFlags((::ApplyKeyWithFlags_Key*)&recData, soundVal);
                    }
                }
            }
        }
    }
    ((::fnv_SaveFinalData::SaveFinalData_Class*)this)->TESSaveLoadGame_SaveFinalData((int)pForm);
    filePos2 = 0;
    if (!((TESActorBaseData_slg*)this)->GetLoading())
    {
        filePos2 = (int)pForm->BSFile_Tell();
    }
    ((::fnv_SaveNumericIDArrays::SaveLoadNumericIDArrays*)this)->TESSaveLoadGame_SaveNumericIDArrays((::BSFile*)pForm);
    if (!((TESActorBaseData_slg*)this)->GetLoading())
    {
        pForm->Vf(seekPos, (int)kSeekFromStart);
        ((::SaveBuffer_Class*)this)->TESSaveLoadGame_WriteFile((int)pForm, (int)&filePos2, 4);
        ((::SaveBuffer_Class*)this)->TESSaveLoadGame_WriteFile((int)pForm, (int)&recs, 4);
    }
    if (m_44)
    {
        int vcallRes = pForm->Vg();
        m_44->SaveStats_PrintStats(vcallRes);
        delete m_44;
        m_44 = 0;
    }
    if (!((TESActorBaseData_slg*)this)->GetLoading())
    {
        pForm->BSFile_Flush();
        TESSaveLoadGame_SetMostRecentSaveGame(pForm);
        ((::fnv_CleanupLoadSave::CleanupLoadSave_Class_008578b0*)this)->ReleaseFile((::BSFile*)pForm, 0);
    }
    IOManager_Resume(reloadAudio_01202d98);
    return true;
}

namespace SaveInitialData85A520 {
extern NiPoint3 ZERO_011f426c;
class SaveForm85A520
{
  public:
    virtual void v00();
    unsigned int GetFormID_0084e3a0_2();
};
struct SaveExtra85A520
{
    TESObjectCELL* ExtraDataList_GetPersistentCell();
};
struct SaveProcess85A520
{
    int GetNext_0045cd60();
};
struct SaveEffect85A520
{
    unsigned int GetProjectileType();
};
struct SaveMagic85A520
{
    SaveEffect85A520* GetSection_00825c00();
};
// Missing shared getter at 0x00586150; this extension adds no data or virtual slots.
class SaveLoadMagicProjectile : public MagicProjectile
{
public:
    SaveMagic85A520* GetSaveMagicItem();
};

struct LocationRecord85A520
{
    unsigned int cell;
    NiPoint3 position;
    NiPoint3 rotation;
    LocationRecord85A520();
};
struct ReferenceRecord85A520
{
    int type;
    unsigned int base;
    LocationRecord85A520 savedLocation;
    ReferenceRecord85A520();
};
struct MoveRecord85A520
{
    unsigned int cell;
    NiPoint3 editorPosition;
    LocationRecord85A520 savedLocation;
    MoveRecord85A520();
};
struct SmallCellRecord85A520
{
    unsigned short id;
    unsigned char x, y;
};
struct LargeCellRecord85A520
{
    unsigned short id, x, y;
};
struct SaveStream85A520
{
    void TESSaveLoadGame_SaveGameDataOLD(void*, int);
};
extern "C" void* _FNV_DynamicCast(void*, int, void*, void*, int);
extern int FNV_RTTI_TESForm;
extern int _FNV_RTTI_TESObjectREFR;
extern int RTTI_TESObjectCELL;
extern int RTTI_MobileObject;
extern int RTTI_ArrowProjectile;
extern int RTTI_MagicProjectile;
extern int RTTI_Actor;
extern const char str_SAVELOADErrorSavingReferenceNon[];
extern const char str_SAVELOADErrorSavingReference[];
extern const char str_SAVELOADErrorSavingActorActorHasA_01080ae8[];
extern const char str_SAVELOADErrorSavingActorActorHasA[];
extern const char str_SAVELOADActorDoesNotHaveAnEditor[];
extern const char str_SAVELOADReferenceInAnOblivionPlane[];
namespace SaveWarning85A520 {
void __cdecl Warning_005b5e40(const char*, ...);
}
struct SaveHandler85A520
{
    unsigned short AddWorldSpaceIDToArray(unsigned int);
    unsigned int FindOrAddValue(unsigned int);
    void TESSaveLoadGame_SaveInitialData(SaveForm85A520*, unsigned int);
};
// When flags & 6 is nonzero, writes the parent's position, rotation, and resolved cell ID as a 28-byte record.
// @fnv 0x0085a520
// src: XBOX_RETAIL_PDB 0x0085a520
// pdb: TESSaveLoadGame::SaveInitialData | TESSaveLoadGame.obj | retail, upstream name already matches, high
// pdb params: apForm, aiFlags
// pdb locals: pcell, refData, pref, pworld, cellData, pmob, pmagicProjectile, parrowProjectile, createdData, movedData, pactor, oblivionRefData
void SaveHandler85A520::TESSaveLoadGame_SaveInitialData(SaveForm85A520* form, unsigned int aiFlags)
{
    TESObjectREFR* parent = (TESObjectREFR*)_FNV_DynamicCast(form, 0, &FNV_RTTI_TESForm, &_FNV_RTTI_TESObjectREFR, 0);
    if (!parent)
    {
        TESObjectCELL* cell = (TESObjectCELL*)_FNV_DynamicCast(form, 0, &FNV_RTTI_TESForm, &RTTI_TESObjectCELL, 0);
        if (cell)
        {
            if (aiFlags & 0)
            {
                SmallCellRecord85A520 small;
                small.id = AddWorldSpaceIDToArray(((SaveForm85A520*)cell->GetParentWorldSpace())->GetFormID_0084e3a0_2());
                small.x = (unsigned char)cell->GetCellGridX();
                small.y = (unsigned char)cell->GetCellGridY();
                ((SaveStream85A520*)::g_TESSaveLoadGame_011de45c_2)->TESSaveLoadGame_SaveGameDataOLD(&small, 4);
            }
            else if (aiFlags & 0)
            {
                LargeCellRecord85A520 large;
                large.id = AddWorldSpaceIDToArray(((SaveForm85A520*)cell->GetParentWorldSpace())->GetFormID_0084e3a0_2());
                large.x = cell->GetCellGridX();
                large.y = cell->GetCellGridY();
                ((SaveStream85A520*)::g_TESSaveLoadGame_011de45c_2)->TESSaveLoadGame_SaveGameDataOLD(&large, 6);
            }
        }
        return;
    }
    LocationRecord85A520 savedLocation;
    TESObjectCELL* pRef = parent->GetParentCell();
    SaveForm85A520* world = 0;
    if (pRef)
        world = (SaveForm85A520*)pRef->GetParentWorldSpace();
    if (world)
        savedLocation.cell = FindOrAddValue(world->GetFormID_0084e3a0_2());
    else if (pRef)
        savedLocation.cell = FindOrAddValue(pRef->GetFormID_0084e3a0_2());
    else
    {
        if (!parent->GetRefPersists_005653d0())
            SaveWarning85A520::Warning_005b5e40(str_SAVELOADErrorSavingReferenceNon, parent->GetFormID_0084e3a0_2());
        if (parent->GetRefPersists_005653d0() && !((SaveExtra85A520*)parent->BSFile_GetDevice())->ExtraDataList_GetPersistentCell())
            SaveWarning85A520::Warning_005b5e40(str_SAVELOADErrorSavingReference, parent->GetFormID_0084e3a0_2());
        MobileObject* mobile = (MobileObject*)_FNV_DynamicCast(parent, 0, &_FNV_RTTI_TESObjectREFR, &RTTI_MobileObject, 0);
        if (mobile && ((SaveProcess85A520*)mobile->GetCurrentAIProcess()))
        {
            if (((SaveProcess85A520*)mobile->GetCurrentAIProcess())->GetNext_0045cd60() == 0)
                SaveWarning85A520::Warning_005b5e40(str_SAVELOADErrorSavingActorActorHasA_01080ae8, parent->GetFormID_0084e3a0_2());
            else if (((SaveProcess85A520*)mobile->GetCurrentAIProcess())->GetNext_0045cd60() == 1)
                SaveWarning85A520::Warning_005b5e40(str_SAVELOADErrorSavingActorActorHasA, parent->GetFormID_0084e3a0_2());
        }
    }
    savedLocation.position = *(const NiPoint3*)parent->GetPos();
    savedLocation.rotation = *(const NiPoint3*)parent->GetAngleOnReference_00430830();
    if (aiFlags & 0)
    {
        ReferenceRecord85A520 world;
        if (parent->BGSSaveFormBuffer_GetForm())
            world.base = FindOrAddValue((unsigned int)parent->BGSSaveFormBuffer_GetForm()->GetFormID_0084e3a0_2());
        world.savedLocation = savedLocation;
        ArrowProjectile* savedLocation =
            (ArrowProjectile*)_FNV_DynamicCast(parent, 0, &_FNV_RTTI_TESObjectREFR, &RTTI_ArrowProjectile, 0);
        MagicProjectile* pRef =
            (MagicProjectile*)_FNV_DynamicCast(parent, 0, &_FNV_RTTI_TESObjectREFR, &RTTI_MagicProjectile, 0);
        if (parent->GetRefPersists_005653d0())
        {
            world.type = 3;
            if (world.savedLocation.cell == 0)
            {
                TESObjectCELL* persistent = ((SaveExtra85A520*)parent->BSFile_GetDevice())->ExtraDataList_GetPersistentCell();
                SaveForm85A520* pWorld = (SaveForm85A520*)persistent->GetParentWorldSpace();
                world.savedLocation.cell = FindOrAddValue(pWorld->GetFormID_0084e3a0_2());
            }
        }
        else if (savedLocation)
            world.type = 1;
        else if (pRef)
        {
            world.type = 2;
            world.base = FindOrAddValue(((SaveLoadMagicProjectile*)pRef)->GetSaveMagicItem()->GetSection_00825c00()->GetProjectileType());
        }
        ((SaveStream85A520*)::g_TESSaveLoadGame_011de45c_2)->TESSaveLoadGame_SaveGameDataOLD(&world, 36);
    }
    else if (aiFlags & 6)
    {
        if (aiFlags & 0)
        {
            MoveRecord85A520 cellA;
            MobileObject* actor = 0;
            if (parent->IsActor())
                actor = (MobileObject*)parent;
            SaveForm85A520* move = actor ? (SaveForm85A520*)actor->Unk_A6() : 0;
            SaveForm85A520* cellB = actor ? (SaveForm85A520*)actor->Unk_A5() : 0;
            if (cellB || move)
            {
                cellA.editorPosition = actor ? actor->GetEditorPosition() : ZERO_011f426c;
                if (cellB)
                    cellA.cell = FindOrAddValue(cellB->GetFormID_0084e3a0_2());
                else if (move)
                    cellA.cell = FindOrAddValue(move->GetFormID_0084e3a0_2());
            }
            else
            {
                Actor* point = (Actor*)_FNV_DynamicCast(parent, 0, &_FNV_RTTI_TESObjectREFR, &RTTI_Actor, 0);
                if (point)
                    SaveWarning85A520::Warning_005b5e40(str_SAVELOADActorDoesNotHaveAnEditor);
                cellA.editorPosition = parent->GetEditorPosition();
                cellA.cell = 0;
                if (parent->GetParentCell())
                {
                    if (parent->GetParentCell()->IsCellInterior())
                        cellA.cell = FindOrAddValue(parent->GetParentCell()->GetFormID_0084e3a0_2());
                    else if (parent->GetParentCell()->GetParentWorldSpace())
                        cellA.cell = FindOrAddValue(((SaveForm85A520*)parent->GetParentCell()->GetParentWorldSpace())->GetFormID_0084e3a0_2());
                }
            }
            cellA.savedLocation = savedLocation;
            ((SaveStream85A520*)::g_TESSaveLoadGame_011de45c_2)->TESSaveLoadGame_SaveGameDataOLD(&cellA, 44);
        }
        else
            ((SaveStream85A520*)::g_TESSaveLoadGame_011de45c_2)->TESSaveLoadGame_SaveGameDataOLD(&savedLocation, 28);
    }
    else if (aiFlags & 0)
    {
        TESObjectCELL* world = parent->GetParentCell();
        unsigned int id;
        SaveForm85A520* p = (SaveForm85A520*)parent->TESObjectREFR_GetWorldSpace();
        if (p)
            id = FindOrAddValue(p->GetFormID_0084e3a0_2());
        else if (world)
            id = FindOrAddValue(world->GetFormID_0084e3a0_2());
        else
            SaveWarning85A520::Warning_005b5e40(str_SAVELOADReferenceInAnOblivionPlane, parent->GetName(), parent->GetFormID_0084e3a0_2());
        ((SaveStream85A520*)::g_TESSaveLoadGame_011de45c_2)->TESSaveLoadGame_SaveGameDataOLD(&id, 4);
    }
}

}

namespace ChangeReport {

struct Form
{

    virtual void slot0();

    virtual void slot4();

    virtual void slot8();

    virtual void slotc();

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

    virtual void slota4();

    virtual void slota8();

    virtual void slotac();

    virtual void slotb0();

    virtual void slotb4();

    virtual void slotb8();

    virtual void slotbc();

    virtual void slotc0();

    virtual void slotc4();

    virtual void slotc8();

    virtual void slotcc();

    virtual void slotd0();

    virtual void slotd4();

    virtual void slotd8();

    virtual void slotdc();

    virtual void slote0();

    virtual void slote4();

    virtual void slote8();

    virtual void slotec();

    virtual void slotf0();

    virtual void slotf4();

    virtual void slotf8();

    virtual void slotfc();

    virtual void slot100();

    virtual void slot104();

    virtual void slot108();

    virtual void slot10c();

    virtual void slot110();

    virtual void slot114();

    virtual void slot118();

    virtual void slot11c();

    virtual void slot120();

    virtual void slot124();

    virtual void slot128();

    virtual void slot12c();

    virtual const char* Name();
};
struct FullName
{
    const char* TESModel_GetModel();
};
struct NamedForm
{
    const char* TESObjectREFR_GetFullName();
};

struct Entry
{
    unsigned int id;
    unsigned char type, flags0, flags1, flags2, flags3, version;
    unsigned short size;
};

struct Node
{
    Entry** GetItem_Class_006815c0();
    Node* BSstrcat_00726070();
};

struct Unknown
{
    unsigned int size, value;
};
struct UnknownNode
{
    Unknown** GetItem_Class_006815c0();
    UnknownNode* BSstrcat_00726070();
};

// Exe 0x00855ba0: unit-local Map view; declarations and layout are preserved.
struct TessaveloadgameMapView
{
    void* GetFirstPos_004b9ba0();
    void GetNextItem(void**, unsigned char*, Node**);
};

struct File
{
    unsigned int unk0, unk4, unk8, unkc, unk10;
    File(const char*, int, int, int);
    ~File();
    int Modelloader_GetReferencedThis();
};

struct Stats
{
    int count, total;
    unsigned short smallest, largest;
    Stats();
};

extern Type g_FormTypeInfoTable[];

struct Manager
{
    void TESSaveLoadGame_BuildChangesString(char*, Form*, unsigned int, unsigned char, int);
};
extern Manager* g_TESSaveLoadGame_011de45c_2;

int BSstrcpy(char*, unsigned int, const char*);
int strcat_s_00406d50(char*, unsigned int, const char*);
int BSsprintf(char*, unsigned int, const char*, ...);
int FileFinder_Exist(const char*, int, int, int);
void BSSystemFile_DeleteFileA(const char*);
unsigned int BSstrlen(const char*);
Form* TESForm_GetFormByNumericID(unsigned int);
int BSstrcmp(const char*, const char*);

extern char str_Txt;

extern char str_Changes;

extern char str_Name;

extern char kSaveStatsFourthColumnTitle;

extern char str_Flags;

extern char str_Size;

extern char str_FormID;

extern char kSaveStatsHeaderRowFormat;

extern char str_Form;

extern char str_Buffer;

extern char ammoStringFormat;

extern char str_S;

extern char RTTI_TESFullName;

extern char g_emptyTopicInfoPrompt_01011584;

extern char kSaveStatsEntryRowFormat;

extern char str_NOTLOADED;

extern char str_TotalNumTotalSizeMinSizeMaxSize_010805d8;

extern char str_ExtraStats;

extern char kSaveStatsSizeValueFormat;

extern char str_TotalNumTotalSizeMinSizeMaxSize;

struct Main
{
    TessaveloadgameMapView* map;
    UnknownNode* others;
    void SaveStats_WriteFile(File*, const char*);
    void SaveStats_PrintStats(const char*);
};

// Writes per-type form counts and size statistics, unknown-entry sizes and values, and overall totals to a file.
// @fnv 0x00855ba0
// src: XBOX_RETAIL_PDB 0x00855ba0
// pdb: SaveStats::PrintStats | TESSaveLoadGame.obj | retail, string-set bridge, high
// pdb params: apFileName
// pdb locals: plist, message, StatFile, totalStats, szFileName, it, header, cformType, pheaderList, stats, uiLen, pheader, string, pfullName, pname, pref, pform, pextraStat
void Main::SaveStats_PrintStats(const char* apFileName)
{

    char pathSlot0[260];
    BSstrcpy(pathSlot0, 260, apFileName);
    strcat_s_00406d50(pathSlot0, 260, &str_Txt);
    if (FileFinder_Exist(pathSlot0, 0, 0, -1))
        BSSystemFile_DeleteFileA(pathSlot0);

    File fileSlot15(pathSlot0, 1, 2, 0);
    if (fileSlot15.Modelloader_GetReferencedThis())
        return;

    Stats allSlot12;
    char buffer[520];
    BSsprintf(buffer, 520, &kSaveStatsHeaderRowFormat, &str_FormID, &str_Size, &str_Flags, &kSaveStatsFourthColumnTitle, &str_Name,
                 &str_Changes);
    SaveStats_WriteFile(&fileSlot15, buffer);

    void* position = map->GetFirstPos_004b9ba0();
    while (position)
    {
        Node* listSlot16;
        unsigned char type;
        map->GetNextItem(&position, &type, &listSlot16);
        Node* node = listSlot16;
        char typeNameSlot0[10];

        if (!type)
            BSsprintf(typeNameSlot0, 10, &str_Form);
        else if (type == 121)
            BSsprintf(typeNameSlot0, 10, &str_Buffer);
        else
            BSsprintf(typeNameSlot0, 10, &ammoStringFormat, g_FormTypeInfoTable[type].name);

        BSsprintf(buffer, 520, &str_S, typeNameSlot0);
        unsigned __int64 lengthSlot33 = BSstrlen(buffer);
        SaveStats_WriteFile(&fileSlot15, buffer);
        Stats statsSlot13;

        while (node)
        {
            Entry* entry = *node->GetItem_Class_006815c0();
            if (entry)
            {
                Form* formSlot19 = TESForm_GetFormByNumericID(entry->id);
                if (entry->size > statsSlot13.largest)
                    statsSlot13.largest = entry->size;
                if (entry->size < statsSlot13.smallest)
                    statsSlot13.smallest = entry->size;
                statsSlot13.total += entry->size;
                statsSlot13.count++;

                char descriptionSlot0[500];
                g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_BuildChangesString(descriptionSlot0, formSlot19, *(unsigned int*)&entry->flags0, entry->type,
                                           0);
                const char* name = 0;
                FullName* fullSlot10 = (FullName*)::SaveInitialData85A520::_FNV_DynamicCast(
                    formSlot19, 0, &::SaveInitialData85A520::FNV_RTTI_TESForm, &RTTI_TESFullName, 0);
                NamedForm* namedSlot10 = (NamedForm*)::SaveInitialData85A520::_FNV_DynamicCast(
                    formSlot19, 0, &::SaveInitialData85A520::FNV_RTTI_TESForm, &::SaveInitialData85A520::_FNV_RTTI_TESObjectREFR, 0);

                if (formSlot19)
                {
                    if (namedSlot10)
                        name = namedSlot10->TESObjectREFR_GetFullName();
                    if (fullSlot10 && (!name || !BSstrcmp(name, &g_emptyTopicInfoPrompt_01011584)))
                        name = fullSlot10->TESModel_GetModel();
                    if (!name || !BSstrcmp(name, &g_emptyTopicInfoPrompt_01011584))
                        name = formSlot19->Name();
                    BSsprintf(buffer, 520, &kSaveStatsEntryRowFormat, entry->id, entry->size, *(unsigned int*)&entry->flags0,
                                 entry->version, name, descriptionSlot0);
                }
                else
                    BSsprintf(buffer, 520, &kSaveStatsEntryRowFormat, entry->id, entry->size, *(unsigned int*)&entry->flags0,
                                 entry->version, &str_NOTLOADED, descriptionSlot0);

                SaveStats_WriteFile(&fileSlot15, buffer);
            }

            node = node->BSstrcat_00726070();
        }

        BSsprintf(buffer, 520, &str_TotalNumTotalSizeMinSizeMaxSize_010805d8, typeNameSlot0, statsSlot13.count, typeNameSlot0, statsSlot13.total,
                     typeNameSlot0, statsSlot13.smallest, typeNameSlot0, statsSlot13.largest, typeNameSlot0,
                     (float)statsSlot13.total / statsSlot13.count);
        SaveStats_WriteFile(&fileSlot15, buffer);

        if (statsSlot13.largest > allSlot12.largest)
            allSlot12.largest = statsSlot13.largest;
        if (statsSlot13.smallest < allSlot12.smallest)
            allSlot12.smallest = statsSlot13.smallest;
        allSlot12.total += statsSlot13.total;
        allSlot12.count += statsSlot13.count;
    }

    SaveStats_WriteFile(&fileSlot15, &str_ExtraStats);
    UnknownNode* unknownNodeSlot24 = others;
    while (unknownNodeSlot24)
    {
        Unknown* unknown = *unknownNodeSlot24->GetItem_Class_006815c0();
        if (unknown)
        {
            BSsprintf(buffer, 520, &kSaveStatsSizeValueFormat, unknown->size, unknown->value);
            SaveStats_WriteFile(&fileSlot15, buffer);
            allSlot12.total += unknown->size;
        }
        unknownNodeSlot24 = unknownNodeSlot24->BSstrcat_00726070();
    }

    BSsprintf(buffer, 520, &str_TotalNumTotalSizeMinSizeMaxSize, allSlot12.count, allSlot12.total, allSlot12.smallest, allSlot12.largest,
                 (float)allSlot12.total / allSlot12.count);
    SaveStats_WriteFile(&fileSlot15, buffer);
}

}

class FormMethods77
{
  public:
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
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void SetID(unsigned int, int);
    int unk04, unk08, unk0c, unk10, unk14;
    void SetLoaded_0046a010(int);
};
struct CreatedForm77
{
    virtual void v00();
    int unk04, unk08, unk0c, unk10, unk14;
};
struct NPC77 : CreatedForm77
{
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
    int unke0;
    int unke4;
    int unke8;
    int unkec;
    int unkf0;
    int unkf4;
    int unkf8;
    int unkfc;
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
    NPC77();
};
struct Creature77 : CreatedForm77
{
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
    int unke0;
    int unke4;
    int unke8;
    int unkec;
    int unkf0;
    int unkf4;
    int unkf8;
    int unkfc;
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
    Creature77();
};
struct Projectile77 : CreatedForm77
{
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
    Projectile77();
};
struct Missile77 : CreatedForm77
{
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
    Missile77();
};
struct Beam77 : CreatedForm77
{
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
    Beam77();
};
struct Flame77 : CreatedForm77
{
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
    Flame77();
};

void* operator new(unsigned int);
void operator delete(void*);
enum MEM_CONTEXT;

extern const char str_DFallout3PlatformsCommonCodeFallout[];
void __cdecl Warning_005b5e40(const char*, unsigned int, unsigned int);
void __cdecl Warning_005b5e40(const char*, int, unsigned int, unsigned int, unsigned int);
struct Record77
{
    int type;
    unsigned int object, location;
};
struct Save77
{
    void TESSaveLoadGame_DeleteForm(TESForm*);
    TESForm* TESSaveLoadGame_CreateReference(unsigned int, Record77*);
};
// Looks up or creates a TESForm from the record and initializes it according to its type.
// @fnv 0x00859a90
// src: XBOX_DEBUG_PDB 0x00859a90
// pdb: TESSaveLoadGame::CreateReference | TESSaveLoadGame.obj | debug, upstream name already matches, high
// pdb params: aiFormID, apCreatedData
// pdb locals: pbound, tempMemContext, pform, pref, pmagicProjectile
TESForm* Save77::TESSaveLoadGame_CreateReference(unsigned int aiFormID, Record77* apCreatedData)
{
    AutoMemContext scope6(static_cast<MEM_CONTEXT>(49), true, str_DFallout3PlatformsCommonCodeFallout, 0x133b);
    TESForm* pForm = (TESForm*)::TESForm_GetFormByNumericID(aiFormID);
    TESBoundObject* bound28 = 0;
    if (apCreatedData->type != 2)
    {
        bound28 = dynamic_cast<TESBoundObject*>((TESForm*)::TESForm_GetFormByNumericID(apCreatedData->object));
        if (!bound28)
        {
            Warning_005b5e40("SAVELOAD: Bound object %08X no longer exists.  Reference %08X will not be created.",
                         apCreatedData->object, aiFormID);
            return 0;
        }
    }
    if (pForm)
    {
        TESObjectREFR* reference = dynamic_cast<TESObjectREFR*>(pForm);
        if (!reference || (apCreatedData->type != 0 && apCreatedData->type != 3) || reference->BGSSaveFormBuffer_GetForm() != bound28)
        {
            TESSaveLoadGame_DeleteForm(pForm);
            pForm = 0;
        }
    }
    if (!pForm)
    {
        if (apCreatedData->type == 0 || apCreatedData->type == 3)
        {
            switch (bound28->GetFormType_00401170())
            {
            case 42:
                pForm = (TESForm*)new NPC77;
                break;
            case 43:
                pForm = (TESForm*)new Creature77;
                break;
            default:
                pForm = (TESForm*)new TESObjectREFR;
                break;
            }
            TESObjectREFR* reference = dynamic_cast<TESObjectREFR*>(pForm);
            reference->TESObjectREFR_SetObjectReference(bound28);
            ((FormMethods77*)pForm)->SetID(aiFormID, 1);
        }
        else if (apCreatedData->type == 1)
        {
            pForm = (TESForm*)new Projectile77;
            TESObjectREFR* reference = dynamic_cast<TESObjectREFR*>(pForm);
            reference->TESObjectREFR_SetObjectReference(bound28);
            ((FormMethods77*)pForm)->SetID(aiFormID, 1);
        }
        else if (apCreatedData->type == 2)
        {
            TESForm* projectile = 0;
            switch (apCreatedData->object)
            {
            case 0:
                projectile = (TESForm*)new Missile77;
                break;
            case 3:
                projectile = (TESForm*)new Beam77;
                break;
            case 1:
                projectile = (TESForm*)new Flame77;
                break;
            }
            pForm = projectile;
            ((FormMethods77*)pForm)->SetID(aiFormID, 1);
        }
        else
            Warning_005b5e40(
                "FORMS: Invalid created reference type %i for form %08X with bound object %08X in location %08X",
                apCreatedData->type, aiFormID, apCreatedData->object, apCreatedData->location);
    }
    if (pForm)
        ((FormMethods77*)pForm)->SetLoaded_0046a010(1);
    return pForm;
}
