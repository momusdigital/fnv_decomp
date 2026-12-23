#pragma once

#include "BSExtraData.h"

class BSExtraDataEx;
class ReflectedReferenceRecord;
class TESForm;
class TESObjectREFR;

// pdb: class ExtraReflectedRefs, size 0x14, bases: BSExtraData, 1 members
class ExtraReflectedRefs : public BSExtraData
{
public:
    // BSSimpleList<ReflectedReferenceRecord*>: constructor 0x0096a2d0, destructor 0x0046ffb0 (0x00411b40, 0x00434560).
    struct ListX
    {
        ListX();
        ~ListX();
        void RemoveAll();
        bool FUN_008256d0();
        void** FUN_006815c0();
        ListX* GetNext();

        ReflectedReferenceRecord* item;
        unsigned int next;
    };

    virtual ~ExtraReflectedRefs();
    virtual bool Compare(BSExtraData*);

    ExtraReflectedRefs();
    void ExtraReflectedRefs_Destructor();
    void* ExtraReflectedRefs_ScalarDeletingDestructor(unsigned int);
    void InitItem(TESForm*);
    void Copy(BSExtraData*);
    void Copy(BSExtraDataEx* apSource);
    void ClearReferenceData();
    ReflectedReferenceRecord* GetRefData(TESObjectREFR*);
    void RemoveReference(TESObjectREFR*);
    void AssignReferencedObject(TESObjectREFR*, unsigned int);

    ListX RefList;
};
