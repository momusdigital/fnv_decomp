// fallout/misc/saveload/bgssaveloadreferencesmap.cpp: BGSSaveLoadReferencesMap, BGSCellNumericIDArrayMap (10 functions)

#include "bgssaveloadreferencesmap_decls.h"
#include "../../../../include/DummyPointerMap.h"

// @fnv 0x00852B60
// pdb: BGSSaveLoadReferencesMap::Clear | BGSSaveLoadReferencesMap.obj | retail, upstream name already matches, high
// pdb locals: it, pcellNumericIDArrayMap, iworldSpaceID
void BGSSaveLoadReferencesMap::Clear()
{
    MovedReferencesMap.RemoveAll();
    InteriorReferencesMap.Clear();
    void* position = WorldspaceReferencesMap.GetFirstPos();
    while (position)
    {
        struct WorldspaceReferences
        {
            BGSCellNumericIDArrayMap* referencesMap;
            unsigned int worldspaceID;
        } entry;
        entry.worldspaceID = 0;
        entry.referencesMap = 0;
        WorldspaceReferencesMap.GetNext(position, entry.worldspaceID, entry.referencesMap);
        delete entry.referencesMap;
    }
    WorldspaceReferencesMap.RemoveAll();
}

// @fnv 0x008528D0
// pdb: BGSCellNumericIDArrayMap::Clear | BGSSaveLoadReferencesMap.obj | retail, upstream name already matches, high
// pdb locals: it, pnumericIDArray, icellID
void BGSCellNumericIDArrayMap::Clear()
{
    void* position = GetFirstPos();
    while (position)
    {
        struct CellReferenceIDs
        {
            BSSimpleArray<unsigned int, 1024>* referenceIDs;
            unsigned int cellKey;
        } entry;
        entry.cellKey = 0;
        entry.referenceIDs = 0;
        GetNext(position, entry.cellKey, entry.referenceIDs);
        delete entry.referenceIDs;
    }
    RemoveAll();
}

// @fnv 0x00852D20
// pdb: BGSSaveLoadReferencesMap::LoadReferencesForCell | BGSSaveLoadReferencesMap.obj | debug, object-file gap fill, medium
// pdb params: apCell, apReconstructForms
// pdb locals: pcellNumericIDArrayMap, tempAutoEvent, icellID, pnumericIDArray, i
void BGSSaveLoadReferencesMap::LoadReferencesForCell(TESObjectCELL* cell, BGSReconstructFormsInAllFilesMap* forms)
{
    struct CellReferences
    {
        BGSCellNumericIDArrayMap* referencesMap;
        unsigned int cellKey;
    } cellReferences;
    cellReferences.referencesMap = 0;
    cellReferences.cellKey = 0;
    if (cell->IsCellInterior())
    {
        cellReferences.cellKey = cell->GetFormID();
        cellReferences.referencesMap = &InteriorReferencesMap;
    }
    else
    {
        cellReferences.cellKey = TESWorldSpace::BuildCellKey(cell->GetCellGridX(), cell->GetCellGridY());
        WorldspaceReferencesMap.GetAt(cell->GetParentWorldSpace()->GetFormID(), cellReferences.referencesMap);
    }
    if (cellReferences.referencesMap)
    {
        BSSimpleArray<unsigned int, 1024>* referenceIDs = 0;
        if (cellReferences.referencesMap->GetAt(cellReferences.cellKey, referenceIDs))
        {
            for (unsigned int index = 0; index < referenceIDs->GetSize(); ++index)
                ReconstructFormID(referenceIDs->GetAt(static_cast<int>(index)), forms);
            cellReferences.referencesMap->RemoveAt(cellReferences.cellKey);
            delete referenceIDs;
        }
    }
}

struct OL4A
{
    OL4A(int);
    ~OL4A();
    int d[4];
};
struct OL4C
{
    OL4C(int);
    ~OL4C();
    int d[4];
};
struct BGSSaveLoadReferencesMap_View3 // src: XBOX_RETAIL_PDB 0x82600cd0 (old: FUN_00852a70)
{
    OL4A a;
    BGSCellNumericIDArrayMap b;
    OL4C c;
    BGSSaveLoadReferencesMap_View3();
};
// Initializes members a and c with 0x25 and default-constructs b.
// @fnv 0x00852a70
// src: XBOX_RETAIL_PDB 0x82600cd0
// pdb: BGSSaveLoadReferencesMap::BGSSaveLoadReferencesMap | BGSSaveLoadReferencesMap.obj | retail, call graph, high
BGSSaveLoadReferencesMap_View3::BGSSaveLoadReferencesMap_View3() : a(0x25), c(0x25)
{}

extern "C" bool __cdecl Actor_AreReferencedValuesEqual(const unsigned int&, const unsigned int&);

// @fnv 0x00852a10
// pdb: BGSCellNumericIDArrayMap::RemoveReference | BGSSaveLoadReferencesMap.obj | retail, upstream name already matches, high
// pdb params: aiCellID, aiReferenceID
// pdb locals: pnumericIDArray, iindex
void BGSCellNumericIDArrayMap::RemoveReference(unsigned int aiCellID, unsigned int aiReferenceID)
{
    BSSimpleArray<unsigned int, 1024>* referenceIDs = 0;
    if (GetAt(aiCellID, referenceIDs))
    {
        unsigned int idx = referenceIDs->Find(aiReferenceID, 0, Actor_AreReferencedValuesEqual);
        if (idx != 0xFFFFFFFF)
        {
            referenceIDs->UpdateEntryValue(idx, 1);
        }
    }
}

// @fnv 0x00852810
// pdb: BGSCellNumericIDArrayMap::BGSCellNumericIDArrayMap | BGSSaveLoadReferencesMap.obj | retail, upstream name already matches, high
BGSCellNumericIDArrayMap::BGSCellNumericIDArrayMap() : NiTMap(0x25)
{}

struct FUN_00852cd0_shell
{
    void RemoveReferenceFromCell(unsigned int aiCellID, unsigned int aiReferenceID, NiPoint3 const& arPos);
};
// Looks up the numeric ID array for aiCellID and removes the reference keyed by the world coordinate of arPos.
// @fnv 0x00852cd0
// pdb: BGSSaveLoadReferencesMap::RemoveReference | BGSSaveLoadReferencesMap.obj | debug, object-file gap fill, medium
// pdb params: aiWorldSpaceID, aiReferenceID, arReferenceLocation
// pdb locals: pcellNumericIDArrayMap, icellKey
void FUN_00852cd0_shell::RemoveReferenceFromCell(unsigned int aiCellID, unsigned int aiReferenceID,
                                                 NiPoint3 const& arPos)
{
    BGSCellNumericIDArrayMap* pnumericIDArray = 0;
    if (((DummyPointerMap*)((char*)this + 0x20))->GetAt(aiCellID, (unsigned int&)pnumericIDArray))
    {
        unsigned int uiCoordKey;
        uiCoordKey = TESWorldSpace::GetKeyForWorldCoord(arPos);
        pnumericIDArray->RemoveReference(uiCoordKey, aiReferenceID);
    }
}

struct BGSSaveLoadReferencesMap_View4 // src: XBOX_RETAIL_PDB 0x82600e30 (old: FUN_00852c00_shell)
{
    void BGSSaveLoadReferencesMap_AddReference(unsigned int aiWorldSpaceID, unsigned int aiReferenceID, NiPoint3 const& arReferenceLocation);
};
// Looks up or creates the per-cell numeric ID map for aiCellID, then inserts aiReferenceID under the key derived from arPos.
// @fnv 0x00852c00
// src: XBOX_RETAIL_PDB 0x00852c00
// pdb: BGSSaveLoadReferencesMap::AddReference | BGSSaveLoadReferencesMap.obj | retail, call graph (shared callers), high
// pdb params: aiWorldSpaceID, aiReferenceID, arReferenceLocation
// pdb locals: pcellNumericIDArrayMap, icellKey
void BGSSaveLoadReferencesMap_View4::BGSSaveLoadReferencesMap_AddReference(unsigned int aiWorldSpaceID, unsigned int aiReferenceID, NiPoint3 const& arReferenceLocation)
{
    BGSCellNumericIDArrayMap* pNumericIDArray = 0;
    if (!((DummyPointerMap*)((char*)this + 0x20))->GetAt(aiWorldSpaceID, (unsigned int&)pNumericIDArray))
    {
        pNumericIDArray = new BGSCellNumericIDArrayMap;
        ((DummyPointerMap*)((char*)this + 0x20))->SetAt(aiWorldSpaceID, (unsigned int)pNumericIDArray);
    }
    int key = TESWorldSpace::GetKeyForWorldCoord(arReferenceLocation);
    pNumericIDArray->GetOrCreateEntryAdd(key, reinterpret_cast<void*>(aiReferenceID));
}

// Looks up or creates the cell's reference ID array, then adds the reference ID.
// @fnv 0x00852950
// pdb: BGSCellNumericIDArrayMap::AddReference | BGSSaveLoadReferencesMap.obj | debug, object-file gap fill, medium
// pdb params: aiCellID, aiReferenceID
// pdb locals: pnumericIDArray
unsigned int BGSCellNumericIDArrayMap::GetOrCreateEntryAdd(unsigned int aiKey, void* apValue)
{
    BSSimpleArray<unsigned int, 1024>* pEntry = 0;
    if (!GetAt(aiKey, pEntry))
    {
        pEntry = new BSSimpleArray<unsigned int, 1024>;
        SetAt(aiKey, pEntry);
    }
    return pEntry->Add(reinterpret_cast<unsigned int&>(apValue));
}

struct NiTPointerMap_View40 // src: XBOX_DEBUG_PDB 0x82b8bba0 (old: B852AE0MapB)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;

    ~NiTPointerMap_View40();
};

struct NiTPointerMap_View39 // src: XBOX_DEBUG_PDB 0x82b8b3f8 (old: B852AE0Base)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;

    ~NiTPointerMap_View39();
};

// BGSSaveLoadReferencesMap destructor
class BGSSaveLoadReferencesMap_View : public NiTPointerMap_View39 // src: XBOX_RETAIL_PDB 0x826007e8 (old: FUN_00852ae0)
{
  public:
    BGSCellNumericIDArrayMap m_kMapA;
    NiTPointerMap_View40 m_kMapB;

    void Clear();
    ~BGSSaveLoadReferencesMap_View();
};

// @fnv 0x00852ae0
// src: XBOX_RETAIL_PDB 0x826007e8
// pdb: BGSCellNumericIDArrayMap::AddReference | BGSSaveLoadReferencesMap.obj | retail, object-file run extension, low
// pdb note: debug build links it to BGSSaveLoadReferencesMap::~BGSSaveLoadReferencesMap
// pdb params: aiCellID, aiReferenceID
// pdb locals: pnumericIDArray
BGSSaveLoadReferencesMap_View::~BGSSaveLoadReferencesMap_View()
{
    Clear();
}

struct Loader2e40
{
    void* Modelloader_GetReferencedThis();
    void* BGSUnloadedFormBuffer_GetAdvancedBuffer();
};
struct Change2e40
{
    int key;
    Loader2e40 loader;
};
struct Changes2e40
{
    Change2e40* FUN_009a4250(unsigned int);
};
struct Host2e40
{
    Changes2e40* Modelloader_GetReferencedThis();
    void ApplyUnloadedChanges(TESObjectCELL*);
};
extern Host2e40* pSaveLoadGame; // src: XBOX_RETAIL_PDB 0x83077260 (old: DAT_011ddf38)
int __cdecl BGSSaveLoadInitialData_GetInitialDataType(unsigned int, int, int);
void __cdecl SaveGameWarning(const char*, ...);
struct Info2e40
{
    int unk00, unk04, cellID, x, y, unk14, unk18, unk1c, unk20, unk24, unk28, unk2c;
    Info2e40();
    bool ReferenceInitialData_GetOriginalLocationCellAndWorld(TESObjectCELL**, TESWorldSpace**);
};
void __cdecl BGSSaveLoadInitialData_LoadInitialDataStruct(void*, int, Info2e40*);
TESObjectCELL* __cdecl BGSSaveLoadInitialData_CreateReference(unsigned int, Info2e40*, bool);
struct Forms2e40
{
    void BGSReconstructFormsInAllFilesMap_AddReference(TESObjectCELL*, unsigned int, bool);
    void BGSReconstructFormsInAllFilesMap_AddReference_2(TESWorldSpace*, int, int, unsigned int, bool);
};
struct Target2e40
{
    void BGSSaveLoadReferencesMap_LoadChangedReference(unsigned int, Forms2e40*);
};
// @fnv 0x00852e40
// src: XBOX_PDB 0x00852e40
// pdb: BGSSaveLoadReferencesMap::LoadChangedReference | BGSSaveLoadReferencesMap.obj | retail, string-set bridge, high
// pdb params: aiRefID, apReconstructForms
// pdb locals: pchanges, refData, einitialDataType, pform, pcell, pworld
void Target2e40::BGSSaveLoadReferencesMap_LoadChangedReference(unsigned int aiRefID, Forms2e40* apReconstructForms)
{
    Change2e40* change = pSaveLoadGame->Modelloader_GetReferencedThis()->FUN_009a4250(aiRefID);
    if (change)
    {
        int iChangeType = BGSSaveLoadInitialData_GetInitialDataType(aiRefID, 0x3a, change->key);
        if (iChangeType != 5 && iChangeType != 6)
        {
            SaveGameWarning(
                "SAVELOAD: Ref %08X is in the references map but is neither a created reference or a moved reference",
                aiRefID);
            return;
        }
        if (!change->loader.Modelloader_GetReferencedThis())
        {
            SaveGameWarning(
                "SAVELOAD: Ref %08X is in the references map but there is no unloaded buffer for it in the changes map",
                aiRefID);
            return;
        }
        Info2e40 changeInfo;
        BGSSaveLoadInitialData_LoadInitialDataStruct(change->loader.BGSUnloadedFormBuffer_GetAdvancedBuffer(), iChangeType, &changeInfo);
        if (iChangeType == 5)
        {
            TESObjectCELL* cell = BGSSaveLoadInitialData_CreateReference(aiRefID, &changeInfo, false);
            if (cell)
                pSaveLoadGame->ApplyUnloadedChanges(cell);
        }
        else
        {
            TESObjectCELL* interior = 0;
            TESWorldSpace* world = 0;
            if (changeInfo.ReferenceInitialData_GetOriginalLocationCellAndWorld(&interior, &world))
            {
                if (interior)
                    apReconstructForms->BGSReconstructFormsInAllFilesMap_AddReference(interior, aiRefID, false);
                else
                    apReconstructForms->BGSReconstructFormsInAllFilesMap_AddReference_2(world, changeInfo.x, changeInfo.y, aiRefID, false);
            }
            else
            {
                SaveGameWarning("CELLS: Could not find cell or worldspace %08X for moved reference %08X",
                             changeInfo.cellID, aiRefID);
            }
        }
    }
}

// @fnv 0x00852870
// pdb: BGSCellNumericIDArrayMap::~BGSCellNumericIDArrayMap | BGSSaveLoadReferencesMap.obj | debug, upstream name already matches, high
BGSCellNumericIDArrayMap::~BGSCellNumericIDArrayMap()
{
    Clear();
}
