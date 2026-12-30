
// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/world/commandqueue/hkpphysicscommandmachine.cpp

struct CommandFlags
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    short unk10;
    unsigned char flags12;
};
struct CommandObject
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
    CommandFlags* state30;
};
struct CommandRecord
{
    unsigned char tag;
    CommandObject* x;
    int y;
    int unk0C;
};

void hkpWorldOperationUtil_removeConstraintFromCriticalLockedIsland(int, CommandObject*);
void hkpWorldOperationUtil_addConstraintToCriticalLockedIsland(int, CommandObject*);
static __declspec(noinline) void SetOwnerStateFlags(int a, CommandObject* x, int b)
{
    hkpWorldOperationUtil_addConstraintToCriticalLockedIsland(a, x);
    x->state30->flags12 |= (unsigned char)b;
}

static __forceinline void AddFwd(int a, const volatile int& y, CommandObject* x)
{
    SetOwnerStateFlags(a, x, y);
}
// Iterates a range of CommandRecord entries and dispatches each by tag to AddFwd or FUN_00cb3da0, stopping on an unknown tag.
// @fnv 0x00df25f0
// src: HAVOK_LIB 0x00df25f0
// pdb: hkPhysicsCommandMachineProcess | hkpPhysicsCommandMachine.obj | retail, upstream name already matches, high
// pdb params: world, begin, size
// pdb locals: assertBuf, ostr
void hkPhysicsCommandMachineProcess(int world, CommandRecord* begin, int size)
{
    CommandRecord* pEnd = (CommandRecord*)((char*)begin + size);
    if (begin < pEnd)
    {
        int ctx = *(int*)&world;
        do
        {
            switch (begin->tag)
            {
            case 0: {
                CommandObject* x;
                AddFwd(ctx, begin->y, x = begin->x);
            }
            break;
            case 1:
                hkpWorldOperationUtil_removeConstraintFromCriticalLockedIsland(ctx, begin->x);
                break;
            default:
                return;
            }
        } while (++begin < pEnd);
    }
}
