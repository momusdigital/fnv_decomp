
// src/fallout_shared/region system/tesregiongrassobjectlist.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/region system/tesregiongrassobjectlist.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../include/Actor.h"

extern "C" void __cdecl Deallocate(void*);
struct Destroy_Class
{
    void __thiscall TESRegionGrassObjectList_View();
    void* __thiscall Destroy(unsigned int flags);
};
// @fnv 0x004f5df0
// pdb: TESRegionGrassObjectList::`scalar deleting destructor' | TESRegionGrassObjectList.obj | retail, vtable slot, high
void* __thiscall Destroy_Class::Destroy(unsigned int flags)
{
    TESRegionGrassObjectList_View();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct ListX
{
    ~ListX();
};
struct TESRegionGrassObjectList_View
{
    virtual ~TESRegionGrassObjectList_View();
    ListX f4;
    void TESRegionGrassObjectList_Clear();
};
// @fnv 0x004f5e20
// src: XBOX_DEBUG_PDB 0x004f5e20
// pdb: TESRegionGrassObjectList::~TESRegionGrassObjectList | TESRegionGrassObjectList.obj | debug, object-file gap fill, medium
TESRegionGrassObjectList_View::~TESRegionGrassObjectList_View()
{
    TESRegionGrassObjectList_Clear();
}

struct LH
{
    bool IsInList(Actor*&);
    void EraseActor(Actor*);
    bool TESRegionGrassObjectList_Add(Actor* apObject);
};

// @fnv 0x004f5e80
// src: XBOX_RETAIL_PDB 0x004f5e80
// pdb: TESRegionGrassObjectList::Add | TESRegionGrassObjectList.obj | retail, call graph (shared callers), high
// pdb params: apObject
bool LH::TESRegionGrassObjectList_Add(Actor* apObject)
{
    if (!apObject || ((LH*)((char*)this + 4))->IsInList(apObject))
        return false;
    EraseActor(apObject);
    return true;
}

struct TESRegionGrassObject;
struct SoundListView
{
    void AddTail(char* const&);
};
struct AddTailSimple_Class
{
    unsigned int iCount;
    void AddGrassObject(TESRegionGrassObject* apObject);
};
// Appends apObject to the list at offset 4 and increments the count at offset 0x10.
// @fnv 0x004f5ec0
// src: XBOX_RETAIL_PDB 0x004f5ec0
// pdb: TESRegionGrassObjectList::AddTailSimple | TESRegionGrassObjectList.obj | retail, call graph, high
// pdb params: apObject
void AddTailSimple_Class::AddGrassObject(TESRegionGrassObject* apObject)
{
    reinterpret_cast<SoundListView*>(reinterpret_cast<char*>(this) + 4)
        ->AddTail(reinterpret_cast<char* const&>(apObject));
    reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x10)[0]++;
}

struct CopyConstructGrassObjectList_src;

struct TESRegionGrassObjectList_node
{
    void* Make(int apCopyInto);
};

struct CopyConstructGrassObjectList_src
{
    int unk00;
    int unk04;
    TESRegionGrassObjectList_node* m_08;
};

struct TESRegionData_base
{
    int unk04;
    TESRegionData_base(CopyConstructGrassObjectList_src* p);
    virtual ~TESRegionData_base();
};

struct TESRegionDataGrass : TESRegionData_base
{
    void* m_08;
    TESRegionDataGrass(CopyConstructGrassObjectList_src* p);
    virtual ~TESRegionDataGrass();
};

// Initializes the base from p and stores the object returned by p->m_08->Make(0) in m_08.
// @fnv 0x004f16c0
// src: GUESS 0x004f16c0 (confidence: medium)
TESRegionDataGrass::TESRegionDataGrass(CopyConstructGrassObjectList_src* apSource) : TESRegionData_base(apSource)
{
    m_08 = apSource->m_08->Make(0);
}

struct ListItemBase
{
    virtual void v0();
    virtual void v1();
    virtual int v2(int arg);
};

struct ListHeadStub
{
    ListItemBase** GetItem_Class_006815c0();
    void RemoveHead();
};

// @fnv 0x004f5ef0
// src: XBOX_RETAIL_PDB 0x004f5ef0
// pdb: TESRegionGrassObjectList::Clear | TESRegionGrassObjectList.obj | retail, object-file run extension, high
// pdb locals: premove
void TESRegionGrassObjectList_View::TESRegionGrassObjectList_Clear()
{
    ListItemBase* cur;
    ListItemBase* item;
    cur = *((ListHeadStub*)((char*)this + 4))->GetItem_Class_006815c0();
    while (cur != 0)
    {
        ((ListHeadStub*)((char*)this + 4))->RemoveHead();
        if (*((unsigned char*)this + 0xc) != 0)
        {
            ListItemBase* tmp;
            tmp = cur;
            item = tmp;
            (item != 0) ? item->v2(1) : 0;
        }
        cur = *((ListHeadStub*)((char*)this + 4))->GetItem_Class_006815c0();
    }
    *((unsigned int*)((char*)this + 0x10)) = 0;
}

extern "C" void __cdecl Deallocate(void*);

struct Find_Class
{
    virtual void unk00();
    virtual int unk04();
    virtual void unk08();
    virtual int unk0c();
};

struct ListNodeX
{
    void** GetItem_Class_006815c0();
    ListNodeX* BSstrcat_00726070();
};

struct IntOpsX
{
    int GetFormID_0084e3a0_2();
};

struct TESRegionGrassObjectList
{
    Find_Class* __thiscall TESRegionGrassObjectList_Find(int aiFind, int aiParentFind);
};

// Walks the list from this+4 and returns the first object whose unk04 equals a1 and whose unk0c matches a2 (or is null when a2 < 0).
// @fnv 0x004f5f80
// src: XBOX_RETAIL_PDB 0x004f5f80
// pdb: TESRegionGrassObjectList::Find | TESRegionGrassObjectList.obj | retail, upstream name already matches, high
// pdb params: aiFind, aiParentFind
// pdb locals: pcurrent, pobj, ptest
Find_Class* TESRegionGrassObjectList::TESRegionGrassObjectList_Find(int aiFind, int aiParentFind)
{
    ListNodeX* it9 = (char*)this != 0 ? (ListNodeX*)((char*)this + 4) : 0;
    Find_Class* result = 0;
    Find_Class* obj;
    while (it9 != 0 && *it9->GetItem_Class_006815c0() != 0)
    {
        obj = (Find_Class*)*it9->GetItem_Class_006815c0();
        if (((IntOpsX*)(int)obj->unk04())->GetFormID_0084e3a0_2() == aiFind &&
            ((aiParentFind >= 0 && obj->unk0c() != 0 && ((IntOpsX*)(int)obj->unk0c())->GetFormID_0084e3a0_2() == aiParentFind) ||
             (aiParentFind < 0 && obj->unk0c() == 0)))
        {
            result = obj;
            break;
        }
        it9 = it9->BSstrcat_00726070();
    }
    return result;
}

struct VItem
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual Actor* v5(int arg);
};

struct VDel
{
    virtual void v0();
    virtual void v1();
    virtual ~VDel();
};

struct TargetList
{
    virtual ~TargetList();
    int unk04;
    int unk08;
    unsigned char unk0c;
    int unk10;
    TargetList(unsigned char flag);
};

struct Controller
{
    int unk00;
    ListNodeX list;
    int unk08;
    unsigned char unk0c;

    TargetList* CopyTargetList(TargetList* apCopyInto);
};

// @fnv 0x004f6060
// src: XBOX_RETAIL_PDB 0x004f6060
// pdb: TESRegionGrassObjectList::Copy | TESRegionGrassObjectList.obj | retail, object-file run extension, high
// pdb params: apCopyInto
// pdb locals: pcopy, pcurrent, pobjCopy
TargetList* Controller::CopyTargetList(TargetList* apCopyInto)
{
    ListNodeX* iter = this ? &list : 0;
    TargetList* result = apCopyInto ? apCopyInto : new TargetList(unk0c);
    Actor* actor2 = 0;

    while (iter != 0 && *iter->GetItem_Class_006815c0() != 0)
    {
        if (result->unk0c != 0)
        {
            actor2 = ((VItem*)*iter->GetItem_Class_006815c0())->v5(0);
            if (!((LH*)result)->TESRegionGrassObjectList_Add(actor2))
            {
                delete (VDel*)actor2;
            }
        }
        else
        {
            ((LH*)result)->TESRegionGrassObjectList_Add((Actor*)*iter->GetItem_Class_006815c0());
        }
        iter = iter->BSstrcat_00726070();
    }
    return result;
}
