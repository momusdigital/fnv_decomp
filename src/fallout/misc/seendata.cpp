// fallout/misc/seendata.cpp: SeenData and IntSeenData (25 functions)
#include "../../../include/NiColorA.h"

#include "../../../include/BGSLoadFormBuffer.h"
#include "../../../include/NiPoint3.h"
#include "../../../include/SeenData.h"
#include "../../../include/IntSeenData.h"
#include "seendata_decls.h"
#include "../../../include/BGSSaveFormBuffer.h"
#include "../../../include/TESSaveLoadGameGlobals.h"

// @fnv 0x0087a0e0
// src: XBOX_DEBUG_PDB 0x0087a0e0
// pdb: SeenData::LoadGame | SeenData.obj | debug, vtable slot, medium
// pdb params: apLoadGameBuffer
void SeenData::LoadGame(BGSLoadFormBuffer* buffer)
{
    buffer->ReadTypedData(static_cast<void*>(m_uiSeenData), 0x20u);
}

// @fnv 0x00879940
// src: XBOX_RETAIL_PDB 0x00879940
// pdb: SeenData::SeenData | SeenData.obj | retail, upstream name already matches, high
SeenData::SeenData()
{
    memset(m_uiSeenData, 0, 0x20);
}

// Sets position from the index's row/column scaled by g_fSeenDataPointSpacing when index < g_uiSeenDataPointCount, otherwise to FLT_MAX.
// @fnv 0x00879bd0
void SeenData::GetPositionForIndex(unsigned int index, NiPoint3& position)
{
    float remainder;
    float quotient;

    if (index < g_uiSeenDataPointCount)
    {
        remainder = static_cast<float>(index % 16);
        quotient = static_cast<float>(index >> 4);
        position = NiPoint3(g_fSeenDataPointSpacing * remainder, g_fSeenDataPointSpacing * quotient, 0.0f);
    }
    else
    {
        position = NiPoint3(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F);
    }
}

// @fnv 0x0087a570
// src: XBOX_RETAIL_PDB 0x0087a570
// pdb: IntSeenData::LoadGame | SeenData.obj | retail, vtable slot, high
// pdb params: aiCount
void IntSeenData::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    struct LoadCursor
    {
        unsigned int count;
        IntSeenData* section;
    } cursor;
    cursor.count = apLoadGameBuffer->ReadElementCount();
    cursor.section = this;
    for (unsigned int index = 0; index < cursor.count; ++index)
    {
        apLoadGameBuffer->ReadTypedData(&cursor.section->cSectionX, 1u);
        apLoadGameBuffer->ReadTypedData(&cursor.section->cSectionY, 1u);
        cursor.section->SeenData::LoadGame(apLoadGameBuffer);
        if (index < cursor.count - 1)
            cursor.section->pNextSection = new IntSeenData(char(0), char(0));
        cursor.section = cursor.section->pNextSection;
    }
}

// Tests whether the bit at index aiBit is set in the bit array stored at offset 4 of this object.
// @fnv 0x008799f0
bool SeenData::IsBitSet(unsigned int aiBit)
{
    unsigned int iIndex = aiBit >> 5;
    unsigned int iWhichBit = aiBit - (iIndex << 5);
    if ((1 << iWhichBit) & m_uiSeenData[iIndex])
        return true;
    else
        return false;
}

// Reads the bit at idx from the bit array, sets or clears it depending on set, and returns the previous bit value.
// @fnv 0x00879a40
// src: COMMUNITY 0x00879a40
bool SeenData::SetSeenBit(unsigned int auiIndex, bool set)
{
    unsigned int aWord;
    unsigned int bBit;
    aWord = auiIndex >> 5;
    bBit = auiIndex - (aWord << 5);
    {
        bool old = (1 << bBit) & m_uiSeenData[aWord] ? true : false;
        if (set)
            m_uiSeenData[aWord] |= 1 << bBit;
        else
            m_uiSeenData[aWord] &= ~(1 << bBit);
        return old;
    }
}

struct SettingT_GCol
{
    float* Float();
};
extern SettingT_GCol fSeenDataUpdateRadius_011ca094;
// @fnv 0x00879bb0
float GetRuntimeFloatSetting37()
{
    return *fSeenDataUpdateRadius_011ca094.Float();
}

struct SettingT_GameSettingCollection_GlobalObject2
{
    int* Int();
};
extern SettingT_GameSettingCollection_GlobalObject2 iNumBitsForFullySeen;
float __cdecl GetRuntimeFloatSetting37();

// @fnv 0x00879ad0
bool SeenData::HasEnoughSeenPoints(const NiPoint3& aPoint, const NiPoint3& aOffset)
{
    int iSeenCount = 0;
    for (unsigned int uiIndex = 0; uiIndex < g_uiSeenDataPointCount; uiIndex++)
    {
        if (!IsBitSet(uiIndex))
        {
            // The original uses the out-of-line point initializer without a default constructor call.
            float diffStorage[3];
            reinterpret_cast<NiPoint3*>(diffStorage)->GetItem_Class_006815c0();
            SeenData::GetPositionForIndex(uiIndex, *reinterpret_cast<NiPoint3*>(diffStorage));
            reinterpret_cast<NiPoint3*>(diffStorage)->AddTo_0063c8a0(aOffset);
            {
                NiPoint3 delta = *reinterpret_cast<const NiPoint3*>(diffStorage) - aPoint;
                if (static_cast<const NiPoint3&>(delta).Length() < GetRuntimeFloatSetting37())
                {
                    SetSeenBit(uiIndex, true);
                    iSeenCount++;
                }
            }
        }
        else
        {
            iSeenCount++;
        }
    }
    return iSeenCount >= *iNumBitsForFullySeen.Int();
}

int __cdecl TruncateFloatToInt(float);

// Quantizes pos.x and pos.y to multiples of g_fSeenDataPointSpacing within their 4096-unit cells and sets pos.z to 0.
// @fnv 0x00879ca0
void SnapToGridCell(NiPoint3& pos)
{
    int cellY;
    int subX;
    int cellX;
    int iSubCellY;
    subX = TruncateFloatToInt(pos.x) >> 12;
    cellX = TruncateFloatToInt(pos.y) >> 12;
    cellY = (int)(TruncateFloatToInt(pos.x - (subX << 12)) / g_fSeenDataPointSpacing);
    iSubCellY = (int)(TruncateFloatToInt(pos.y - (cellX << 12)) / g_fSeenDataPointSpacing);
    pos.x = (subX << 12) + cellY * g_fSeenDataPointSpacing;
    pos.y = (cellX << 12) + iSubCellY * g_fSeenDataPointSpacing;
    pos.z = 0.0f;
}

// @fnv 0x00879d90
// src: XBOX_PDB 0x00879d90
float SeenData_GetSeenPosSize()
{
    return g_fSeenDataPointSpacing;
}

// Returns the save size for this object: a fixed 0x20 bytes, ignoring the recursion flag.
// @fnv 0x0087a030
unsigned short SeenData::GetSaveSize(bool abRecursing)
{
    unsigned short isize = 0;
    isize += 0x20;
    return isize;
}


TESSaveLoadGame* g_TESSaveLoadGame;

// @fnv 0x0087a090
// src: XBOX_DEBUG_PDB 0x0087a090
// pdb: SeenData::LoadGame | SeenData.obj | debug, vtable slot, medium
// pdb params: acCount
void __thiscall SeenData::SeenData_LoadGame(unsigned short)
{
    g_TESSaveLoadGame->ReadTypedData(m_uiSeenData, 0x20);
}

// Calls SaveData on the buffer with this+4 and a size of 0x20.
// @fnv 0x0087a0c0
// src: XBOX_DEBUG_PDB 0x0087a0c0
// pdb: SeenData::SaveGame | SeenData.obj | debug, vtable slot, medium
// pdb params: apSaveGameBuffer
void __thiscall SeenData::SaveFormData(void* buf)
{
    ((BGSSaveFormBuffer*)buf)->SaveData(m_uiSeenData, 0x20, 0);
}

void __cdecl _Deallocate(void*);
// @fnv 0x00879970
// src: EXE 0x00879970
// pdb: SeenData::`scalar deleting destructor' | SeenData.obj | retail, vtable slot, high
void* SeenData::SeenData_ScalarDeletingDestructor(unsigned int flags)
{
    SetVtable();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

namespace fnv_SaveGame {
extern TESSaveLoadGame* g_TESSaveLoadGame;
}  // namespace fnv_SaveGame

// Passes the seen-data array and size 0x20 to TESSaveLoadGame::SaveGameDataOLD.
// @fnv 0x0087a060
// src: XBOX_DEBUG_PDB 0x0087a060
// pdb: SeenData::SaveGame | SeenData.obj | debug, vtable slot, medium
// pdb params: abRecursing
void SeenData::SeenData_SaveGame(bool abRecursing)
{
    fnv_SaveGame::g_TESSaveLoadGame->TESSaveLoadGame_SaveGameDataOLD(&field_04, 0x20);
}

void _Deallocate(void*);
// Calls IntSeenData::~IntSeenData, then if the low bit of flags is set deallocates this, and returns this.
// @fnv 0x0087a140
// src: EXE 0x0087a140
// pdb: IntSeenData::`scalar deleting destructor' | SeenData.obj | retail, vtable slot, high
void* IntSeenData::ScalarDeletingDestructor(unsigned int flags)
{
    IntSeenData::~IntSeenData();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

// Saves each node's bytes at offsets 0x24 and 0x25 and its linked data to the buffer, then writes the node count at the recorded position.
// @fnv 0x0087a4e0
// src: XBOX_RETAIL_PDB 0x0087a4e0
// pdb: IntSeenData::SaveGame | SeenData.obj | retail, vtable slot, high
// pdb params: abRecursing
// pdb locals: icount, pseen
void IntSeenData::SaveToBuffer(BGSSaveFormBuffer* apSaveGameBuffer)
{
    unsigned int icount = 0;
    unsigned int icountPosition = apSaveGameBuffer->StartVariableSizedValue();
    IntSeenData* pNode = this;
    while (pNode)
    {
        apSaveGameBuffer->SaveData(&pNode->cSectionX, 1, 0);
        apSaveGameBuffer->SaveData(&pNode->cSectionY, 1, 0);
        pNode->SaveFormData(apSaveGameBuffer);
        pNode = pNode->pNextSection;
        ++icount;
    }
    apSaveGameBuffer->BGSSaveGameBuffer_SaveVariableSizedValue(icount, icountPosition);
}

// @fnv 0x008799a0
void SeenData::SetVtable()
{
    *(void**)this = &SeenData_vtable;
}

namespace fnv_LoadGame {
extern int g_uiSharedDword;

class SaveManager
{
};

extern SaveManager* g_TESSaveLoadGame_011de45c_2;


}  // namespace fnv_LoadGame

// @fnv 0x0087a3e0
// src: XBOX_RETAIL_PDB 0x0087a3e0
// pdb: IntSeenData::LoadGame | SeenData.obj | retail, vtable slot, high
// pdb params: aiCount
void IntSeenData::SeenData_LoadGame(unsigned short aiCount)
{
    SeenData::SeenData_LoadGame(0xffff);

    if (aiCount == 0xffff)
        reinterpret_cast<TESSaveLoadGame*>(fnv_LoadGame::g_TESSaveLoadGame_011de45c_2)->ReadTypedData(&aiCount, 2);

    reinterpret_cast<TESSaveLoadGame*>(fnv_LoadGame::g_TESSaveLoadGame_011de45c_2)->ReadTypedData(&cSectionX, 1);
    reinterpret_cast<TESSaveLoadGame*>(fnv_LoadGame::g_TESSaveLoadGame_011de45c_2)->ReadTypedData(&cSectionY, 1);

    aiCount--;

    if (aiCount > 0)
    {
        pNextSection = new IntSeenData(char(0), char(0));

        pNextSection->SeenData_LoadGame(aiCount);
    }
}

struct Marker
{
    void SetTranslate_004bc1f0(float, float, float);
};
Marker* __cdecl CreateSquareLines(float, NiColorA*, int);
struct Parent
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void Attach(Marker*, int);
};
// @fnv 0x00879f20
// src: XBOX_RETAIL_PDB 0x00879f20
// pdb: SeenData::DrawSeenData | SeenData.obj | retail, vtable slot, high
// pdb params: apDrawNode, aSeenStart, abDrawSeen
// pdb locals: fhalfsize, drawcolor, i, prect, seencoord
void SeenData::AttachMarkersForSeenData(NiNode* apDrawNode, const NiPoint3& aSeenStart, int abDrawSeen)
{
    if (apDrawNode)
    {
        NiColorA effectColor(1.0f, 0.0f, 0.0f, 0.0f);
        float half = g_fSeenDataPointSpacing / 2.0;
        for (unsigned int i3 = 0; i3 < g_uiSeenDataPointCount; i3++)
        {
            if (IsBitSet(i3))
            {
                // The original uses the out-of-line point initializer without a default constructor call.
                float positionStorage[3];
                reinterpret_cast<NiPoint3*>(positionStorage)->GetItem_Class_006815c0();
                SeenData::GetPositionForIndex(i3, *reinterpret_cast<NiPoint3*>(positionStorage));
                reinterpret_cast<NiPoint3*>(positionStorage)->AddTo_0063c8a0(aSeenStart);
                Marker* marker3 = CreateSquareLines(g_fSeenDataPointSpacing, &effectColor, 1);
                reinterpret_cast<Parent*>(apDrawNode)->Attach(marker3, 1);
                marker3->SetTranslate_004bc1f0(reinterpret_cast<NiPoint3*>(positionStorage)->x + half, reinterpret_cast<NiPoint3*>(positionStorage)->y + half, reinterpret_cast<NiPoint3*>(positionStorage)->z);
            }
        }
    }
}

// Computes the section centre, attaches its markers, then forwards the position and flag to the next section.
// @fnv 0x0087a200
// src: XBOX_RETAIL_PDB 0x0087a200
// pdb: IntSeenData::DrawSeenData | SeenData.obj | retail, vtable slot, high
// pdb params: apDrawNode, aSeenStart, abDrawSeen
// pdb locals: sectionstart, isectionx, isectiony
void IntSeenData::AddToNode(NiNode* apDrawNode, NiPoint3& aSeenStart, bool abDrawSeen)
{
    int iX = cSectionX;
    int iY = cSectionY;
    NiPoint3 kTargetCenter((float)((iX << 12) + 2048), (float)((iY << 12) + 2048), aSeenStart.z);
    AttachMarkersForSeenData(apDrawNode, kTargetCenter, abDrawSeen);
    if (pNextSection)
        pNextSection->AddToNode(apDrawNode, aSeenStart, abDrawSeen);
}

// Computes the save size, including the section count and any following sections.
// @fnv 0x0087a2a0
// src: XBOX_RETAIL_PDB 0x0087a2a0
// pdb: IntSeenData::GetSaveSize | SeenData.obj | retail, upstream name already matches, high
// pdb params: abRecursing
// pdb locals: isize
unsigned short IntSeenData::GetSaveSize(bool abRecursing)
{
    unsigned short usSize = 0;
    usSize += SeenData::GetSaveSize(false);
    if (!abRecursing)
        usSize += 2;
    usSize += 1;
    usSize += 1;
    if (pNextSection)
        usSize += pNextSection->GetSaveSize(true);
    return usSize;
}

struct SaveDataWriter
{
    void TESSaveLoadGame_SaveGameDataOLD(void* apData, unsigned int aiSize);
};
extern SaveDataWriter* g_TESSaveLoadGame_011de45c_2;

// Writes the section's two bytes and, when not recursing, the section count, then recurses into the next section.
// @fnv 0x0087a330
// src: XBOX_RETAIL_PDB 0x0087a330
// pdb: IntSeenData::SaveGame | SeenData.obj | retail, vtable slot, high
// pdb params: abRecursing
// pdb locals: icount, pseen
void IntSeenData::SeenData_SaveGame(bool abRecursing)
{
    IntSeenData* pSection;
    SeenData::SeenData_SaveGame(false);
    if (!abRecursing)
    {
        unsigned short usSectionCount;
        usSectionCount = 1;
        pSection = this;
        while ((pSection = pSection->pNextSection) != 0)
        {
            ++usSectionCount;
        }
        g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_SaveGameDataOLD(&usSectionCount, 2);
    }
    g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_SaveGameDataOLD(&cSectionX, 1);
    g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_SaveGameDataOLD(&cSectionY, 1);
    if (pNextSection)
    {
        pNextSection->SeenData_SaveGame(true);
    }
}

extern float g_fSeenDataPointSpacing;
// Converts a world position into cell-local x/y offsets, dividing by g_fSeenDataPointSpacing, using centered or grid-aligned cell origins.
// @fnv 0x00879da0
// pdb: SeenData::GetPosForCoord | SeenData.obj | debug, object-file run extension, low
// pdb params: aCoord, abInterior, aiOutX, aiOutY
// pdb locals: isecty, isectx, icellx, icelly
void WorldToCellOffset(const NiPoint3& position, bool centered, int& x, int& y)
{
    if (centered)
    {
        int cellX = (TruncateFloatToInt(position.x) - 2048) >> 12;
        int cellY = (TruncateFloatToInt(position.y) - 2048) >> 12;
        x = TruncateFloatToInt(position.x) - ((cellX << 12) + 2048);
        x /= (int)g_fSeenDataPointSpacing;
        y = TruncateFloatToInt(position.y) - ((cellY << 12) + 2048);
        y /= (int)g_fSeenDataPointSpacing;
    }
    else
    {
        int gridX = TruncateFloatToInt(position.x) >> 12;
        int gridY = TruncateFloatToInt(position.y) >> 12;
        x = TruncateFloatToInt(position.x) - (gridX << 12);
        x /= (int)g_fSeenDataPointSpacing;
        y = TruncateFloatToInt(position.y) - (gridY << 12);
        y /= (int)g_fSeenDataPointSpacing;
    }
}

// Deletes the following sections; SeenData's destructor destroys the base part.
// @fnv 0x0087a170
// src: XBOX_DEBUG_PDB 0x0087a170
// pdb: IntSeenData::~IntSeenData | SeenData.obj | debug, upstream name already matches, high
IntSeenData::~IntSeenData()
{
    delete pNextSection;
}
