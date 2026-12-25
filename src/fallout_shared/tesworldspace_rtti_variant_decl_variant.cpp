
// src/fallout_shared/tesworldspace_rtti_variant_decl_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/fallout_shared/tesworldspace_rtti_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)
#include "../../include/TESWorldSpace.h"
#include "../../include/TESObjectCELL.h"
#include "../../include/NiTPointerMap.h"
// Extends the shared layout only with clone methods absent from TESWorldSpace.h.
struct WorldSpaceCloneMethods : TESWorldSpace
{
    TESForm* TESForm_CreateDuplicateForm(bool, TESFile*);
    void TESWorldSpace_AddPersistentReferences();
    TESWorldSpace* TESWorldSpace_CreateDuplicateForm(bool abCreateEditorID, TESFile* apCopyMap);
};
// @fnv 0x00584e60
// src: XBOX_PDB 0x00584e60
// pdb: TESWorldSpace::CreateDuplicateForm | TESWorldSpace.obj | retail, upstream name already matches, high
// pdb params: abCreateEditorID, apCopyMap
// pdb locals: pdupworld, pcell, it, key, pdupcell
TESWorldSpace* WorldSpaceCloneMethods::TESWorldSpace_CreateDuplicateForm(bool abCreateEditorID, TESFile* apCopyMap)
{
    TESWorldSpace* world = dynamic_cast<TESWorldSpace*>(TESForm_CreateDuplicateForm(abCreateEditorID, apCopyMap));
    world->cellMap->RemoveAll();
    void* position = cellMap->GetFirstPos();
    while (position)
    {
        TESForm* form2 = 0;
        unsigned int key;
        cellMap->GetNext(position, key, reinterpret_cast<TESObjectREFR*&>(form2));
        if (form2)
        {
            TESObjectCELL* cell3 = dynamic_cast<TESObjectCELL*>(form2->CreateForm(0, apCopyMap));
            if (cell3)
            {
                cell3->SetAltered(true);
                world->AddCell(cell3);
            }
        }
    }
    TESObjectCELL* persistent3 = GetInteriorCell();
    if (persistent3)
    {
        TESObjectCELL* copy = dynamic_cast<TESObjectCELL*>(persistent3->CreateForm(0, apCopyMap));
        if (copy)
        {
            world->pPersistentCell = copy;
            copy->SetAltered(true);
        }
    }
    static_cast<WorldSpaceCloneMethods*>(world)->TESWorldSpace_AddPersistentReferences();
    return world;
}
