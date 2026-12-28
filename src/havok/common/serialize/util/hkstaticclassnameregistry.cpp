
// src/havok/common/serialize/util/hkstaticclassnameregistry.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/serialize/util/hkstaticclassnameregistry.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct SlotEntry
{
    int unk00;
    SlotEntry* Key();
};

int __cdecl MatchSlotKey(void* p, SlotEntry* key);

struct hkStaticClassNameRegistry_View
{
    int unk00;
    int unk04;
    int unk08;
    SlotEntry** m_slots;

    void ResetSlots();
    SlotEntry* FindSlotByKey(void* className);
};

// Resets the slot table, then scans m_slots for the first entry whose Key matches p via MatchSlotKey and returns it, or 0 if none match.
// @fnv 0x00db7ae0
// src: XBOX_RETAIL_PDB 0x00db7ae0
// pdb: hkStaticClassNameRegistry::getClassByName | hkStaticClassNameRegistry.obj | retail, vtable slot, high
// pdb params: className
SlotEntry* hkStaticClassNameRegistry_View::FindSlotByKey(void* className)
{
    ResetSlots();
    int i = 0;
    if (m_slots[i] != 0)
    {
        do
        {
            SlotEntry* key = m_slots[i]->Key();
            if (MatchSlotKey(className, key) == 0)
            {
                return m_slots[i];
            }
            i++;
        } while (m_slots[i] != 0);
    }
    return 0;
}

// pdb: class hkStaticClassNameRegistry, size 0x18, bases: hkClassNameRegistry, 4 members
struct hkStaticClassNameRegistry // src: EXE 0x010d6014 (vtable; old: ConstructStaticClassNameRegistry)
{
    virtual void v0();
    unsigned short unk04;
    unsigned short unk06;
    int m_name; // src: XBOX_RETAIL_PDB +0x8 (old: unk08)
    int m_classes; // src: XBOX_RETAIL_PDB +0xc (old: unk0c)
    int m_classVersion; // src: XBOX_RETAIL_PDB +0x10 (old: unk10)
    int m_ready; // src: XBOX_RETAIL_PDB +0x14 (old: unk14)
    hkStaticClassNameRegistry(int a, int b, int c);
};
// Initializes the object: sets unk06 to 1, stores a, b and c into unk0c, unk10 and unk08, and clears unk14.
// @fnv 0x00db7b40
// src: GUESS 0x00db7b40 (confidence: high)
hkStaticClassNameRegistry::hkStaticClassNameRegistry(int aiValue1, int aiValue2, int aiValue3)
{
    unk06 = 1;
    m_classes = aiValue1;
    m_classVersion = aiValue2;
    m_ready = 0;
    m_name = aiValue3;
}

struct hkStaticClassNameRegistry_Array
{
    void** data;
    int count;
    int capacity;
};

struct hkMemoryRouter_getInstance_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    void* unk10;
};

struct getClasses_Class
{
    int unk00;
    int unk04;
    int unk08;
    void** unk0c;
    int unk10;
    int unk14;
    void EnsureInitialized();
    void AppendToArray(hkStaticClassNameRegistry_Array* classes);
};

void* hkMemoryRouter_getInstance();
void __cdecl hkArrayUtil__reserve(void* mem, hkStaticClassNameRegistry_Array* array, int numElem, int sizeElem);

// Appends the null-terminated pointer list in unk0c to the array p, growing its capacity via the memory manager when needed.
// @fnv 0x00db7b70
// src: XBOX_RETAIL_PDB 0x00db7b70
// pdb: hkStaticClassNameRegistry::getClasses | hkStaticClassNameRegistry.obj | retail, vtable slot, high
// pdb params: classes
void getClasses_Class::AppendToArray(hkStaticClassNameRegistry_Array* classes)
{
    this->EnsureInitialized();

    int count = 0;
    while (this->unk0c[count] != 0)
        count++;

    hkMemoryRouter_getInstance_Class* tls = (hkMemoryRouter_getInstance_Class*)hkMemoryRouter_getInstance();
    void* memmgr = tls->unk10;
    int oldCount = classes->count;
    int iCapacity = classes->capacity;
    int iNeeded = count + oldCount;
    iCapacity &= 0x3fffffff;
    if (iCapacity < iNeeded)
    {
        int iNewCapacity = (iNeeded >= iCapacity * 2) ? iNeeded : iCapacity * 2;
        hkArrayUtil__reserve(memmgr, classes, iNewCapacity, 4);
    }
    classes->count += count;

    void** ppDest = classes->data + oldCount;
    for (int i = 0; this->unk0c[i] != 0; i++)
        ppDest[i] = this->unk0c[i];
}

struct GetValue_FnvCpu_FUN_CpuObject
{
    unsigned int unk00;
    unsigned int unk04;
    int value;
    int GetValue();
};
// @fnv 0x00db7a70
// src: GUESS 0x00db7a70 (confidence: low)
int GetValue_FnvCpu_FUN_CpuObject::GetValue()
{
    return value;
}
