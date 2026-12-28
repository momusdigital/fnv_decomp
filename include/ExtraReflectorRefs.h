#pragma once

#include "BSExtraData.h"

// pdb: class ExtraReflectorRefs, size 0x14, bases: BSExtraData, 1 members
class ExtraReflectorRefs : public BSExtraData
{
public:
    struct Item
    {
        Item();

        unsigned int key;
        unsigned int val;
    };

    // BSSimpleList<Item*>: constructor 0x0096a2d0, destructor 0x0046ffb0 (0x00411be0, 0x00434af0).
    struct Node
    {
        Node();
        ~Node();
        void RemoveAll();

        Item* item;
        Node* next;

        bool IsEmpty_Class_008256d0();
        Item** GetItem_Class_006815c0();
        Node* BSstrcat_00726070();
        int srand_005ae380();
    };

    virtual ~ExtraReflectorRefs();
    virtual bool Compare(BSExtraData* extra);

    ExtraReflectorRefs();
    void Copy(BSExtraData* apExtra);

    Item* FindDecalReference(unsigned int key);
    bool ExtraReflectorRefs_Compare(BSExtraData* apCompare);
    void* __thiscall ExtraReflectorRefs_Destruct();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);

    Node list;
};
