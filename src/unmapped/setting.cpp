
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "layout_support.h"
#include "../../include/SETTING_VALUE.h"
#include "../../include/AutoMemHelper.h"
#include "../../include/DummyPointerMap.h"
#include "../../include/GameSettingCollection.h"
#include "../../include/SettingCollectionMap.h"

extern void __cdecl ConstructEmptySetting_Class();
extern void* INISettingCollection_vtable;
struct InitializeVtbl_Class
{
    void* vtbl;
    void __thiscall ConstructEmptySetting_Class();
    void* __thiscall InitializeVtbl();
};
// @fnv 0x0044f600
void* __thiscall InitializeVtbl_Class::InitializeVtbl()
{
    ConstructEmptySetting_Class();
    vtbl = &INISettingCollection_vtable;
    return this;
}

extern "C" void __cdecl Deallocate(void*);
struct SettingCollection_Setting_View
{
    void __thiscall ForwardToCollectionBase();
};
struct SettingCollection_Setting
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls ForwardToCollectionBase on this, deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x0044f620
// src: EXE 0x0044f620
void* __thiscall SettingCollection_Setting::ScalarDeletingDestructor(unsigned int flags)
{
    ((SettingCollection_Setting_View*)this)->ForwardToCollectionBase();
    if (flags & 1)
        Deallocate(this);
    return this;
}

namespace fnv_ScalarDeletingDestructor {
struct SettingCollection_Setting_View
{
    void __thiscall DestroySettingCollectionList_Class();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
extern void __cdecl Deallocate(void*);
// Calls DestroySettingCollectionList_Class, then deallocates this object if bit 0 of flags is set, and returns this.
// @fnv 0x0044f6d0
// src: EXE 0x0044f6d0
// pdb: SettingCollectionList<Setting>::`scalar deleting destructor' | ModelLoader.obj | debug, vtable slot, medium
void* __thiscall SettingCollection_Setting_View::ScalarDeletingDestructor(unsigned int flags)
{
    DestroySettingCollectionList_Class();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor

struct Setting_View
{
    Setting_View(int, int);
    ~Setting_View();
};
struct ConstructGameFloatSetting_Class
{
    virtual void v0();
    virtual void v1(void*);
    static const void* vftable;
};
struct SettingT_GameSettingCollection : Setting_View
{
    SettingT_GameSettingCollection(int a, int b);
};
// @fnv 0x0040c150
// src: XBOX_RETAIL_PDB 0x0040c150
// pdb: SettingT<GameSettingCollection>::InitCollection | EffectItem.obj | retail, call graph, high
SettingT_GameSettingCollection::SettingT_GameSettingCollection(int aiArg1, int aiArg2) : Setting_View(aiArg1, aiArg2)
{
    *(int*)this = (int)&ConstructGameFloatSetting_Class::vftable;
    GameSettingCollection::Instance()->v1(this);
}

struct InitializeFloatSetting_Class
{
    InitializeFloatSetting_Class(int, float);
    ~InitializeFloatSetting_Class();
    virtual void v0();
    virtual void v1(void*);
};
struct ConstructRegisteredFloatSetting_Class : InitializeFloatSetting_Class
{
    ConstructRegisteredFloatSetting_Class(int a, float b);
    virtual void v0();
    virtual void v1(void*);
};
struct GetCollection_Class
{
    static void* __cdecl GetCollection();
    virtual void v0();
    virtual void v1(void*);
};
// @fnv 0x0044f440
// src: GUESS 0x0044f440 (confidence: medium)
ConstructRegisteredFloatSetting_Class::ConstructRegisteredFloatSetting_Class(int aiValue, float afValue) : InitializeFloatSetting_Class(aiValue, afValue)
{
    ((GetCollection_Class*)GetCollection_Class::GetCollection())->v1(this);
}

extern int g_uiSharedDword;
extern char const str_DEFAULTSettingKeyAlreadyUsedInMap[];
extern char const str_BSMainSettingH[];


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
// src: XBOX_RETAIL_PDB 0x00404de0
// pdb: SettingCollectionMap<Setting>::Add | EffectItem.obj | retail, unique string literal, high
// pdb params: apSetting
// pdb locals: tempMemContext, pSetting
template <>
void __thiscall SettingCollectionMap<Setting>::AddSetting(Setting* apSetting)
{
    AutoMemHelper tempMemContext(9, true, str_BSMainSettingH, 539);

    if (apSetting && reinterpret_cast<SettingOffset08View*>(apSetting)->GetFlags())
    {
        unsigned int key;
        if (reinterpret_cast<DummyPointerMap*>(reinterpret_cast<char*>(this) + 0x10c)
                ->GetAt(reinterpret_cast<SettingOffset08View*>(apSetting)->GetFlags(), key))
        {
            SettingWarning(str_DEFAULTSettingKeyAlreadyUsedInMap, reinterpret_cast<SettingOffset08View*>(apSetting)->GetFlags());
        }
        else
        {
            reinterpret_cast<TESGlobalMap*>(reinterpret_cast<char*>(this) + 0x10c)
                ->SetAt(reinterpret_cast<char const*>(reinterpret_cast<SettingOffset08View*>(apSetting)->GetFlags()),
                        reinterpret_cast<TESGlobal*>(apSetting));
        }
    }
}

namespace fnv_SettingWarning {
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
}  // namespace fnv_SettingWarning

struct SettingName
{
    char* GetFlags_0044ddc0_2();
};
struct SettingNode
{
    SettingName** GetItem_Class_006815c0();
    SettingNode* BSstrcat_00726070();
};
struct SettingStore : SettingNode
{
    bool IsEmpty_Class_008256d0();
    void AddHead_005ae3d0(SettingName**);
};
int __cdecl BSstricmp(const char*, const char*);
extern const char g_ac5E0200SourceFile[];
struct Registry
{
    void AddSettingKey(SettingName*);
};
// @fnv 0x0044f770
// src: XBOX_RETAIL_PDB 0x0044f770
// pdb: SettingCollectionList<Setting>::Add | ModelLoader.obj | retail, unique string literal, high
// pdb params: apSetting
// pdb locals: tempMemContext, pIter, pSetting
void Registry::AddSettingKey(SettingName* apSetting)
{
    AutoMemHelper scope(9, true, g_ac5E0200SourceFile, 765);
    if (!((SettingStore*)((char*)this + 0x10c))->IsEmpty_Class_008256d0())
    {
        SettingNode* position = (SettingNode*)((char*)this + 0x10c);
        while (position)
        {
            SettingName* entry = *position->GetItem_Class_006815c0();
            if (BSstricmp((const char*)entry->GetFlags_0044ddc0_2(), (const char*)apSetting->GetFlags_0044ddc0_2()) == 0)
            {
                SettingWarning("DEFAULT: Setting key '%s' already used in list.\nSetting keys must be unique.\n",
                             (const char*)apSetting->GetFlags_0044ddc0_2());
                return;
            }
            position = position->BSstrcat_00726070();
        }
    }
    ((SettingStore*)((char*)this + 0x10c))->AddHead_005ae3d0(&apSetting);
}

extern const char g_ac5E0200SourceFile[];

struct DataListEntry
{
    int* GetItem_Class_006815c0();
};
struct EntryEnumerator
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual bool v14(int data);
    bool GetFirstPos();
    DataListEntry* SettingCollectionList_Setting_Head();
    DataListEntry* SettingCollectionList_Setting_Next(DataListEntry* apList);
    bool SettingCollectionList_Setting_ReadSettings();
};
// @fnv 0x0044f9c0
// src: XBOX_RETAIL_PDB 0x0044f9c0
// pdb: SettingCollectionList<Setting>::ReadSettings | ModelLoader.obj | retail, vtable slot, high
// pdb locals: bres, tempMemContext, pcur
bool EntryEnumerator::SettingCollectionList_Setting_ReadSettings()
{
    AutoMemHelper guard(9, true, g_ac5E0200SourceFile, 0x357);
    bool succeeded = GetFirstPos();
    if (succeeded)
    {
        DataListEntry* current = SettingCollectionList_Setting_Head();
        while (current != 0)
        {
            if (*current->GetItem_Class_006815c0() != 0)
            {
                succeeded = succeeded & v14(*current->GetItem_Class_006815c0());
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
class DestroySettingCollectionList_Class : public SettingCollection<Setting>
{
  public:
    BSSimpleList<Setting*> settings;
    virtual ~DestroySettingCollectionList_Class();
};
// Removes all entries from the settings list during destruction of the SettingCollection subclass.
// @fnv 0x0044f650
// src: GUESS 0x0044f650 (confidence: high)
// pdb: SettingCollectionList<Setting>::~SettingCollectionList<Setting> | ModelLoader.obj | debug, object-file run extension, low
DestroySettingCollectionList_Class::~DestroySettingCollectionList_Class()
{
    settings.RemoveAll();
}

class ConstructSettingCollection_Class
{
  public:
    ConstructSettingCollection_Class();
    virtual ~ConstructSettingCollection_Class();
    char unk004[0x108];
};

class StrList
{
  public:
    StrList();
    void* m_pkHead;
    void* m_pkTail;
};

class ConstructEmptySetting_Class : public ConstructSettingCollection_Class
{
  public:
    StrList m_kList;

    ConstructEmptySetting_Class();
    virtual ~ConstructEmptySetting_Class();
};

// Default constructor for a container that holds a StrList member.
// @fnv 0x0044f700
// src: GUESS 0x0044f700 (confidence: low)
ConstructEmptySetting_Class::ConstructEmptySetting_Class()
{}
