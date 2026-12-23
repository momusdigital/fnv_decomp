

#include "layout_support.h"
#include "../../include/SETTING_VALUE.h"
#include "../../include/AutoMemHelper.h"
#include "../../include/DummyPointerMap.h"
#include "../../include/GameSettingCollection.h"
#include "../../include/SettingCollectionMap.h"

extern void __cdecl SettingCollectionList_Constructor();
extern void* INISettingCollection_vftable; // src: EXE 0x0101772c (old: DAT_0101772c)
struct INISettingCollection_View // src: XBOX_DEBUG_PDB 0x82527210 (confidence: medium) (old: FUN_0044f600_class)
{
    void* vtbl;
    void __thiscall SettingCollectionList_Constructor();
    void* __thiscall InitializeVtbl();
};
// @fnv 0x0044f600
void* __thiscall INISettingCollection_View::InitializeVtbl()
{
    SettingCollectionList_Constructor();
    vtbl = &INISettingCollection_vftable;
    return this;
}

extern "C" void __cdecl Deallocate(void*);
struct SettingCollectionList_View3 // src: XBOX_DEBUG_PDB 0x825272c0 (old: FUN_00877a10_Class)
{
    void __thiscall ForwardCall_00877a10();
};
struct INISettingCollection_View3 // src: XBOX_RETAIL_PDB 0x8229b950 (old: FUN_0044f620_class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls FUN_00877a10 on this, deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x0044f620
// src: XBOX_RETAIL_PDB 0x8229b950
void* __thiscall INISettingCollection_View3::ScalarDeletingDestructor(unsigned int flags)
{
    ((SettingCollectionList_View3*)this)->ForwardCall_00877a10();
    if (flags & 1)
        Deallocate(this);
    return this;
}

namespace fnv_0044f6d0 {
struct SettingCollectionList_View3 // src: XBOX_DEBUG_PDB 0x825272c0 (old: FUN_00877a10_Class)
{
    void __thiscall SettingCollectionList_Destructor();
    void* __thiscall SettingCollectionList_ScalarDeletingDestructor(unsigned int flags);
};
extern void __cdecl Deallocate(void*);
// Calls SettingCollectionList_Destructor, then deallocates this object if bit 0 of flags is set, and returns this.
// @fnv 0x0044f6d0
// src: XBOX_DEBUG_PDB 0x82527310
// pdb: SettingCollectionList<Setting>::`scalar deleting destructor' | ModelLoader.obj | debug, vtable slot, medium
void* __thiscall SettingCollectionList_View3::SettingCollectionList_ScalarDeletingDestructor(unsigned int flags)
{
    SettingCollectionList_Destructor();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}  // namespace fnv_0044f6d0

struct Setting_View14 // src: EXE 0x01012120 (old: FUN_00404920)
{
    Setting_View14(int, int);
    ~Setting_View14();
};
struct FUN_0040e0b0
{
    virtual void v0();
    virtual void v1(void*);
    static const void* vftable;
};
struct SettingT_View21 : Setting_View14 // src: XBOX_RETAIL_PDB 0x82266880 (old: FUN_0040c150)
{
    SettingT_View21(int a, int b);
};
// @fnv 0x0040c150
// src: XBOX_RETAIL_PDB 0x82266880
// pdb: SettingT<GameSettingCollection>::InitCollection | EffectItem.obj | retail, call graph, high
SettingT_View21::SettingT_View21(int aiArg1, int aiArg2) : Setting_View14(aiArg1, aiArg2)
{
    *(int*)this = (int)&FUN_0040e0b0::vftable;
    GameSettingCollection::Instance()->v1(this);
}

struct FUN_0040e130
{
    FUN_0040e130(int, float);
    ~FUN_0040e130();
    virtual void v0();
    virtual void v1(void*);
};
struct SettingT_View22 : FUN_0040e130 // src: XBOX_DEBUG_PDB 0x82527068 (confidence: medium) (old: FUN_0044f440)
{
    SettingT_View22(int a, float b);
    virtual void v0();
    virtual void v1(void*);
};
struct SettingT_View24 // src: XBOX_DEBUG_PDB 0x82527180 (confidence: medium) (old: FUN_0044f560)
{
    static void* __cdecl GetCollection();
    virtual void v0();
    virtual void v1(void*);
};
// @fnv 0x0044f440
// src: XBOX_DEBUG_PDB 0x82527068 (confidence: medium)
SettingT_View22::SettingT_View22(int aiValue, float afValue) : FUN_0040e130(aiValue, afValue)
{
    ((SettingT_View24*)SettingT_View24::GetCollection())->v1(this);
}

extern int _data_011c16bc;
extern char const str_010121d0[];
extern char const str_01012220[];


// Exe 0x00404de0: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct SettingOffset08View
{
    unsigned int __thiscall GetFlags();
};


struct TESGlobalMap
{
    void __thiscall SetAt(char const*, TESGlobal*);
};

void __cdecl SettingWarning(char const*, ...);


// @fnv 0x00404de0
// pdb: SettingCollectionMap<Setting>::Add | EffectItem.obj | retail, unique string literal, high
// pdb params: apSetting
// pdb locals: tempMemContext, pSetting
template <>
void __thiscall SettingCollectionMap<Setting>::AddSetting(Setting* apSetting)
{
    AutoMemHelper tempMemContext(9, true, str_01012220, 539);

    if (apSetting && reinterpret_cast<SettingOffset08View*>(apSetting)->GetFlags())
    {
        unsigned int key;
        if (reinterpret_cast<DummyPointerMap*>(reinterpret_cast<char*>(this) + 0x10c)
                ->GetAt(reinterpret_cast<SettingOffset08View*>(apSetting)->GetFlags(), key))
        {
            SettingWarning(str_010121d0, reinterpret_cast<SettingOffset08View*>(apSetting)->GetFlags());
        }
        else
        {
            reinterpret_cast<TESGlobalMap*>(reinterpret_cast<char*>(this) + 0x10c)
                ->SetAt(reinterpret_cast<char const*>(reinterpret_cast<SettingOffset08View*>(apSetting)->GetFlags()),
                        reinterpret_cast<TESGlobal*>(apSetting));
        }
    }
}

namespace fnv_00c335a0 {
#include <stdarg.h>

int C335A0Report(int iLevel, const char* pcFormat, va_list args);

// @fnv 0x00c335a0
// src: XBOX_RETAIL_PDB 0x00c335a0
// pdb: SettingWarning | Setting.obj | retail, call graph (shared callers), high
// pdb params: apMessage, ires
// pdb locals: varArgs
int SettingWarning(const char* pcFormat, ...)
{
    va_list args;
    va_start(args, pcFormat);
    int iResult = C335A0Report(1, pcFormat, args);
    va_end(args);
    return iResult;
}
}  // namespace fnv_00c335a0

struct SettingName
{
    char* FUN_0044ddc0();
};
struct SettingNode
{
    SettingName** FUN_006815c0();
    SettingNode* FUN_00726070();
};
struct SettingStore : SettingNode
{
    bool FUN_008256d0();
    void FUN_005ae3d0(SettingName**);
};
int __cdecl BSstricmp(const char*, const char*);
extern const char str_0101608c[];
struct Registry
{
    void AddSettingKey(SettingName*);
};
// @fnv 0x0044f770
// pdb: SettingCollectionList<Setting>::Add | ModelLoader.obj | retail, unique string literal, high
// pdb params: apSetting
// pdb locals: tempMemContext, pIter, pSetting
void Registry::AddSettingKey(SettingName* apSetting)
{
    AutoMemHelper scope(9, true, str_0101608c, 765);
    if (!((SettingStore*)((char*)this + 0x10c))->FUN_008256d0())
    {
        SettingNode* position = (SettingNode*)((char*)this + 0x10c);
        while (position)
        {
            SettingName* entry = *position->FUN_006815c0();
            if (BSstricmp((const char*)entry->FUN_0044ddc0(), (const char*)apSetting->FUN_0044ddc0()) == 0)
            {
                SettingWarning("DEFAULT: Setting key '%s' already used in list.\nSetting keys must be unique.\n",
                             (const char*)apSetting->FUN_0044ddc0());
                return;
            }
            position = position->FUN_00726070();
        }
    }
    ((SettingStore*)((char*)this + 0x10c))->FUN_005ae3d0(&apSetting);
}

extern const char str_0101608c[];

struct DataListEntry
{
    int* FUN_006815c0();
};
struct EntryEnumerator
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual bool v14(int data);
    bool FUN_00404d30();
    DataListEntry* SettingCollectionList_Setting_Head();
    DataListEntry* SettingCollectionList_Setting_Next(DataListEntry* apList);
    bool SettingCollectionList_Setting_ReadSettings();
};
// @fnv 0x0044f9c0
// src: XBOX_PDB 0x0044f9c0
// pdb: SettingCollectionList<Setting>::ReadSettings | ModelLoader.obj | retail, vtable slot, high
// pdb locals: bres, tempMemContext, pcur
bool EntryEnumerator::SettingCollectionList_Setting_ReadSettings()
{
    AutoMemHelper guard(9, true, str_0101608c, 0x357);
    bool succeeded = FUN_00404d30();
    if (succeeded)
    {
        DataListEntry* current = SettingCollectionList_Setting_Head();
        while (current != 0)
        {
            if (*current->FUN_006815c0() != 0)
            {
                succeeded = succeeded & v14(*current->FUN_006815c0());
            }
            current = SettingCollectionList_Setting_Next(current);
        }
    }
    return succeeded;
}

template <class T> class SettingCollection
{
  public:
    virtual ~SettingCollection();
    char path[260];
    void* handle;
};
class SettingCollectionList_View4 : public SettingCollection<Setting> // src: XBOX_DEBUG_PDB 0x825272c0 (old: FUN_0044f650)
{
  public:
    BSSimpleList<Setting*> settings;
    virtual ~SettingCollectionList_View4();
};
// Removes all entries from the settings list during destruction of the SettingCollection subclass.
// @fnv 0x0044f650
// src: XBOX_DEBUG_PDB 0x825272c0
// pdb: SettingCollectionList<Setting>::~SettingCollectionList<Setting> | ModelLoader.obj | debug, object-file run extension, low
SettingCollectionList_View4::~SettingCollectionList_View4()
{
    settings.RemoveAll();
}

class SettingCollection_View6 // src: XBOX_DEBUG_PDB 0x824a7a40 (old: FUN_00404d00_class)
{
  public:
    SettingCollection_View6();
    virtual ~SettingCollection_View6();
    char unk004[0x108];
};

class StrList
{
  public:
    StrList();
    void* m_pkHead;
    void* m_pkTail;
};

class SettingCollectionList_View5 : public SettingCollection_View6 // src: XBOX_DEBUG_PDB 0x82527358 (old: FUN_0044f700)
{
  public:
    StrList m_kList;

    SettingCollectionList_View5();
    virtual ~SettingCollectionList_View5();
};

// Default constructor for a container that holds a StrList member.
// @fnv 0x0044f700
// src: XBOX_DEBUG_PDB 0x82527358
SettingCollectionList_View5::SettingCollectionList_View5()
{}
