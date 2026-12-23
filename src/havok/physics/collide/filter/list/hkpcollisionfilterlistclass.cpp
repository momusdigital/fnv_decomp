
// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/collide/filter/list/hkpcollisionfilterlistclass.cpp

struct hkpCollisionFilterList_View2;

struct NotifyTarget
{
    virtual void Slot00();
    virtual void Slot04();
    virtual void Notify(void*, unsigned short);
};

struct NotifyRoot
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    NotifyTarget* target;
};

struct hkpCollisionFilterList_View2 // src: XBOX_RETAIL_PDB 0x82b07fd0 (old: FUN_00e012f0_class)
{
    int unk00;
    unsigned short m4;
    unsigned short unk06;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    hkpCollisionFilterList_View2* InitialiseAndNotify(unsigned int flags);
};

extern "C" void __cdecl hkpCollisionFilterList_Destructor();
typedef void(__thiscall* InitialiseFunction)(hkpCollisionFilterList_View2*);
extern "C" NotifyRoot* __cdecl hkMemoryRouter_getInstance();

// Calls hkpCollisionFilterList_Destructor on this, then if flags has bit 0 set, notifies the target from FUN_00c85750 with this and m4, and returns this.
// @fnv 0x00e012f0
// pdb: hkpCollisionFilterList::`scalar deleting destructor' | hkpCollisionFilterListClass.obj | retail, vtable slot, high
hkpCollisionFilterList_View2* hkpCollisionFilterList_View2::InitialiseAndNotify(unsigned int flags)
{
    reinterpret_cast<InitialiseFunction>(hkpCollisionFilterList_Destructor)(this);
    if (flags & 1)
    {
        NotifyRoot* root = hkMemoryRouter_getInstance();
        root->target->Notify(this, m4);
    }
    return this;
}
