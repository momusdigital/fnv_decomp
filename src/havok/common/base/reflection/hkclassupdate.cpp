
// src/havok/common/base/reflection/hkclassupdate.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/base/reflection/hkclassupdate.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../include/BSAudio.h"

BSAudio* hkMemoryRouter_getInstance();
struct TypeNode;
struct VisitMap
{
    unsigned int LookupHashEntry(TypeNode*, int);
    void hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(Allocator*, TypeNode*, unsigned int);
};
struct Member
{
    void* type;
    TypeNode* getClass();
};
struct TypeNode
{
    TypeNode* hkClass_getParent();
    int GetNumDeclaredMembers_00d46f70();
    Member* GetDeclaredMember_00d46f80(int);
};
// Walks a type node and its members, skipping nodes whose visited flags intersect mask, marking them visited, and invoking callback on each member.
// @fnv 0x00e04af0
// pdb: `anonymous namespace'::walkMembers | hkClassUpdate.obj | retail, object-file run extension, low
// pdb params: klass, updateFlagFromClass, walkingFlag, memberCallback
void __cdecl VisitTypeMembers(TypeNode* node, VisitMap* visited, unsigned int mask, void(__cdecl* callback)(Member*))
{
    for (;;)
    {
        unsigned int flags = visited->LookupHashEntry(node, 0);
        if (mask & flags)
            return;
        BSAudio* audio = hkMemoryRouter_getInstance();
        visited->hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(reinterpret_cast<Allocator*>(audio->pListener), node, flags | mask);
        for (int i = 0; i < node->GetNumDeclaredMembers_00d46f70(); ++i)
        {
            Member* member = node->GetDeclaredMember_00d46f80(i);
            TypeNode* child = member->getClass();
            if (child)
                VisitTypeMembers(child, visited, mask, callback);
            callback(member);
        }
        if (!node->hkClass_getParent())
            return;
        node = node->hkClass_getParent();
    }
}

namespace fnv_UpdateClassVersion1Inplace {
struct Allocator;
BSAudio* hkMemoryRouter_getInstance();
struct TypeNode;
struct VisitMap
{
    unsigned int LookupHashEntry(TypeNode*, int);
    void hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(Allocator*, TypeNode*, unsigned int);
};
struct Member
{
    int unk00;
    void* type;
    TypeNode* GetClass();
};
struct TypeNode
{
    TypeNode* hkClass_getParent();
    int GetNumDeclaredMembers_00d46f70();
    Member* GetDeclaredMember_00d46f80(int);
};
struct Property
{
    int unk00, unk04, unk08, unk0C;
    short unk10;
    unsigned short offset;
};
struct Registry
{
    Property* hkClass_getMemberByName(const char*);
};
extern Registry g_kClassTypeDescriptor;
extern char str_HasVtable[], str_NumImplementedInterfaces[];
// Marks a type node as visited, resets an offset field up the ancestor chain, bumps a count, then recurses into member types and the parent node.
// @fnv 0x00e04bb0
// src: GUESS 0x00e04bb0 (confidence: high)
// pdb: `anonymous namespace'::updateClassVersion1Inplace | hkClassUpdate.obj | retail, unique string literal, high
// pdb params: classInOut, updateFlagFromClass
void anonymous_namespace_updateClassVersion1Inplace(TypeNode* classInOut, VisitMap* updateFlagFromClass)
{
    unsigned int flags = updateFlagFromClass->LookupHashEntry(classInOut, 0);
    if (!(flags & 1))
    {
        BSAudio* audio = hkMemoryRouter_getInstance();
        updateFlagFromClass->hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(reinterpret_cast<Allocator*>(audio->pListener), classInOut, flags | 1);
        unsigned int offset = g_kClassTypeDescriptor.hkClass_getMemberByName(str_HasVtable)->offset;
        TypeNode* ancestor = classInOut;
        while (ancestor->hkClass_getParent())
        {
            *reinterpret_cast<int*>(reinterpret_cast<char*>(ancestor) + offset) = 0;
            ancestor = ancestor->hkClass_getParent();
        }
        if (*reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(ancestor) + offset))
        {
            unsigned int countOffset = g_kClassTypeDescriptor.hkClass_getMemberByName(str_NumImplementedInterfaces)->offset;
            ++*reinterpret_cast<int*>(reinterpret_cast<char*>(ancestor) + countOffset);
        }
        *reinterpret_cast<int*>(reinterpret_cast<char*>(ancestor) + offset) = 0;
        for (int i = 0; i < classInOut->GetNumDeclaredMembers_00d46f70(); ++i)
        {
            Member* member = classInOut->GetDeclaredMember_00d46f80(i);
            if (member->type)
                anonymous_namespace_updateClassVersion1Inplace(member->GetClass(), updateFlagFromClass);
        }
        if (classInOut->hkClass_getParent())
            anonymous_namespace_updateClassVersion1Inplace(classInOut->hkClass_getParent(), updateFlagFromClass);
    }
}
}  // namespace fnv_UpdateClassVersion1Inplace

void __cdecl anonymous_namespace_updateClassVersion1Inplace(void* classInOut, void* updateFlagFromClass);
void __cdecl VisitTypeMembers(void* registry, void* context, int size, void(__cdecl* func)(void*));
void __cdecl UpgradeTypeTagBytes(void* data);
void __cdecl UpdateStateFlags(void* data);

extern void* g_E04D30Last;

// Stand-in for the file-static E04D30Finish: its body here is a placeholder; only its
// existence as a static function (which MSVC calls with the argument in eax) matters.
static __declspec(noinline) void E04D30Finish(void* registry)
{
    g_E04D30Last = registry;
}

// Registers context handlers by level: at level 1 runs VisitTypeNode and records registry, and below 4/5 registers size-2 and size-8 handlers.
// @fnv 0x00e04d30
// pdb: hkClass::updateMetadataInplace | hkClassUpdate.obj | retail, object-file run extension, low
// pdb params: c, updated, sourceVersion
void __cdecl RegisterContextHandlers(void* registry, void* context, int level)
{
    if (level == 1)
    {
        anonymous_namespace_updateClassVersion1Inplace(registry, context);
        E04D30Finish(registry);
    }
    if (level < 4)
        VisitTypeMembers(registry, context, 2, UpgradeTypeTagBytes);
    if (level < 5)
        VisitTypeMembers(registry, context, 8, UpdateStateFlags);
}

struct TraverseNode
{
    const char* getName_00d46d40();
    char* GetDeclaredMember_00d46f80(int index) const;
};
struct TypeDefinition
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    unsigned short unk10;
    unsigned short fieldOffset;
};
struct TypeRegistry
{
    TypeDefinition* getMember(int memberIndex);
};
extern TypeRegistry hkClassMemberClass;
extern const char str_hkpConstraintInstance[];
int __cdecl hkString_strCmp(const char*, const char*);

// Marks the node visited and, when its name matches str_hkpConstraintInstance, writes 0x19 at the selected member offset.
// @fnv 0x00e04cc0
// src: GUESS 0x00e04cc0 (confidence: low)
// pdb: `anonymous namespace'::updateConstraintInstance300 | hkClassUpdate.obj | retail, object-file run extension, low
// pdb params: classInOut, updateFlagFromClass
static __declspec(noinline) void __cdecl E04D30Finish_00e04cc0(TraverseNode* node, VisitMap* visited)
{
    unsigned int flags = visited->LookupHashEntry(reinterpret_cast<TypeNode*>(node), 0);
    if ((flags & 4) == 0)
    {
        BSAudio* audio = hkMemoryRouter_getInstance();
        visited->hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(reinterpret_cast<Allocator*>(audio->pListener), reinterpret_cast<TypeNode*>(node), flags | 4);
        if (hkString_strCmp(node->getName_00d46d40(), str_hkpConstraintInstance) == 0)
        {
            char* member = node->GetDeclaredMember_00d46f80(2);
            TypeDefinition* type = hkClassMemberClass.getMember(4);
            member[type->fieldOffset] = 0x19;
        }
    }
}

void CallTraversal(TraverseNode* node, VisitMap* visited)
{
    E04D30Finish_00e04cc0(node, visited);
}

struct ParentNodeView : TypeNode
{
    const char* name;
    TypeNode* parent;

    TypeNode* hkClass_getParent();
};

// @fnv 0x00d46d60
// src: XBOX_PDB 0x00d46d60
TypeNode* ParentNodeView::hkClass_getParent()
{
    return parent;
}
