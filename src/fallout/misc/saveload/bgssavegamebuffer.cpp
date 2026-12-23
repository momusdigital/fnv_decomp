// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout/misc/saveload/bgssavegamebuffer.cpp

#include "../../../../include/BGSSaveFormBuffer.h"
#include "../../../../include/BGSSaveGameBuffer.h"
#include "../../../../include/BGSSaveLoadManager.h"
#include "../../../../include/NiQuaternion.h"
#include "../../../../include/TESForm.h"
#include "../../../../include/NiMatrix3.h"

// The shared interface does not declare buffer growth; keep only that operation here.
class BGSSaveGameBufferGrowth : public BGSSaveGameBuffer
{
public:
    void GrowBuffer();
};

struct DoorTeleportData_View10 // src: XBOX_RETAIL_PDB 0x82291178 (old: FUN_0043aa40_shell)
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    void __thiscall DoorTeleportData_SaveGame(BGSSaveFormBuffer* apBuffer);
};

// Writes three ranges of this object (offsets 4, 0x10, 0x1c) and the form at m_00 into the save buffer.
// @fnv 0x0043aa40
// src: XBOX_RETAIL_PDB 0x82291178
// pdb: DoorTeleportData::SaveGame | TeleportData.obj | debug, object-file gap fill, medium
// pdb params: apSaveGameBuffer
void DoorTeleportData_View10::DoorTeleportData_SaveGame(BGSSaveFormBuffer* apBuffer)
{
    apBuffer->SaveData((void*)((char*)this + 4), 0xc, 0);
    apBuffer->SaveData((void*)((char*)this + 0x10), 0xc, 0);
    apBuffer->SaveData((void*)((char*)this + 0x1c), 1, 0);
    apBuffer->SerializeFormData((void*)this->m_00, 0);
}

extern BGSSaveLoadManager* pSaveLoadManager; // src: XBOX_RETAIL_PDB 0x8307746c (old: DAT_011de134)

struct BGSSaveLoadFile // src: XBOX_RETAIL_PDB 0x825f5b08 (old: FUN_00846330_shell)
{
    void __thiscall BGSSaveLoadFile_Write(int a, int b);
};

// @fnv 0x00865c80
// pdb: BGSSaveGameBuffer::Save | BGSSaveGameBuffer.obj | debug, call graph, medium
// pdb params: apFile, aiSize
void BGSSaveGameBuffer::Save(SaveLoadFile* a1, unsigned int a2)
{
    if (pSaveLoadManager->InterfaceManager_GetMenuMode())
    {
        if (a2)
        {
            ((BGSSaveLoadFile*)a1)->BGSSaveLoadFile_Write(0, a2);
        }
    }
    else
    {
        if (pBuffer && a2)
        {
            ((BGSSaveLoadFile*)a1)->BGSSaveLoadFile_Write((int)pBuffer, a2);
        }
    }
}

void __cdecl _fnv_call_845cc0(const char* fmt, unsigned int value);

// @fnv 0x00865f60
// src: XBOX_PDB 0x00865f60
// pdb: BGSSaveGameBuffer::SaveVariableSizedValue | BGSSaveGameBuffer.obj | retail, call graph, high
// pdb params: aiVariableValue
// pdb locals: cvalue, svalue, ivalue
void BGSSaveGameBuffer::SaveVariableSizedValue(unsigned int aiVariableValue)
{
    unsigned char cvalue3;
    unsigned short svalue9;
    unsigned int ivalue;

    if (aiVariableValue < 0x40)
    {
        cvalue3 = (unsigned char)(aiVariableValue << 2);
        WriteAtOffset(&cvalue3, 1, 0);
    }
    else if (aiVariableValue < 0x4000)
    {
        svalue9 = (unsigned short)((aiVariableValue << 2) | 1);
        WriteAtOffset(&svalue9, 2, 0);
    }
    else if (aiVariableValue < 0x40000000)
    {
        ivalue = (aiVariableValue << 2) | 2;
        WriteAtOffset(&ivalue, 4, 0);
    }
    else
    {
        _fnv_call_845cc0("SAVELOAD: Variable-sized value %08X is too large to be stored.", aiVariableValue);
    }
}

struct FalloutRadio_FORadioReceiver_View5 // src: XBOX_DEBUG_PDB 0x82b5bc48 (old: FUN_00835f10_shell)
{
    void __thiscall DynamicRadio_Save(BGSSaveFormBuffer* apBuffer);
};

// Writes the object's pointer to the save buffer, then saves four consecutive one-byte fields at offsets 0x1c through 0x1f.
// @fnv 0x00835f10
// src: COMMUNITY 0x00835f10
// pdb: FalloutRadio::FORadioReceiver::SaveGame | FalloutRadio.obj | debug, object-file gap fill, medium
// pdb params: apSaveGameBuffer
void __thiscall FalloutRadio_FORadioReceiver_View5::DynamicRadio_Save(BGSSaveFormBuffer* apBuffer)
{
    apBuffer->SerializeFormData(*(void**)this, 0);
    apBuffer->SaveData((char*)this + 0x1c, 1, 0);
    apBuffer->SaveData((char*)this + 0x1d, 1, 0);
    apBuffer->SaveData((char*)this + 0x1e, 1, 0);
    apBuffer->SaveData((char*)this + 0x1f, 1, 0);
}

struct SandBoxChoiceListItem_View2 // src: XBOX_DEBUG_PDB 0x82dd8bf0 (old: FUN_009f3850_shell)
{
    void* m_00;
    int m_04;
    int m_08;
    int m_0c;
    void __thiscall SandBoxChoiceListItem_SaveGame(BGSSaveFormBuffer* apSaveGameBuffer);
};

// @fnv 0x009f3850
// src: XBOX_PDB 0x009f3850
// pdb: SandBoxChoiceListItem::SaveGame | SandBoxPackage.obj | debug, upstream name already matches, high
// pdb params: apSaveGameBuffer
void __thiscall SandBoxChoiceListItem_View2::SandBoxChoiceListItem_SaveGame(BGSSaveFormBuffer* apSaveGameBuffer)
{
    apSaveGameBuffer->SaveData(&m_04, 4, 0);
    apSaveGameBuffer->SaveData(&m_08, 4, 0);
    apSaveGameBuffer->SaveData(&m_0c, 4, 0);
    apSaveGameBuffer->SerializeFormData(m_00, 0);
}

struct PathingNode_View4 // src: XBOX_RETAIL_PDB 0x824c8fb0 (old: FUN_006e2350_shell)
{
    void __thiscall PathingNode_SaveGame(BGSSaveFormBuffer* apBuffer);
};

// @fnv 0x006e2350
// src: XBOX_RETAIL_PDB 0x824c8fb0
// pdb: PathingNode::SaveGame | PathingNode.obj | retail, object-file run extension, low
// pdb params: apSaveGameBuffer
void __thiscall PathingNode_View4::PathingNode_SaveGame(BGSSaveFormBuffer* apBuffer)
{
    apBuffer->SaveData(this, 4, 0);
    apBuffer->SaveData((char*)this + 0x2c, 12, 0);
    apBuffer->SerializeFormData(*(void**)((char*)this + 0x38), 0);
    ((void(__thiscall*)(void*, BGSSaveFormBuffer*))(*(void***)(*(void***)((char*)this + 4))))((char*)this + 4,
                                                                                              apBuffer);
}

struct VirtualPathingNode_View14 // src: XBOX_RETAIL_PDB 0x824d8fd0 (old: FUN_006f50b0_shell)
{
    int m_00;
    int m_04;
    void __thiscall VirtualPathingNode_Save(BGSSaveFormBuffer* apBuffer);
};

// Saves 4 bytes of this object, saves the pointer at offset 0x2c, then calls the virtual save on the sub-object at offset 4.
// @fnv 0x006f50b0
// src: COMMUNITY 0x006f50b0
// pdb: VirtualPathingNode::SaveGame | VirtualPathingNode.obj | retail, object-file run extension, low
// pdb params: apSaveGameBuffer
void __thiscall VirtualPathingNode_View14::VirtualPathingNode_Save(BGSSaveFormBuffer* apBuffer)
{
    apBuffer->SaveData(this, 4, 0);
    apBuffer->SerializeFormData(*(void**)((char*)this + 0x2c), 0);
    ((void(__thiscall*)(VirtualPathingNode_View14*, BGSSaveFormBuffer*))(*(void**)(*(void**)((char*)this + 4))))(
        (VirtualPathingNode_View14*)((char*)this + 4), apBuffer);
}

struct Flt
{
    operator unsigned int();
};

struct DialogueResponse_View7 // src: XBOX_RETAIL_PDB 0x825ed838 (old: FUN_0083d690_shell)
{
    void __thiscall DialogueResponse_SaveGame(BGSSaveFormBuffer* apBuffer);
};

// @fnv 0x0083d690
// src: COMMUNITY 0x0083d690
// pdb: DialogueResponse::SaveGame | DialogueResponse.obj | debug, object-file gap fill, medium
// pdb params: apSaveGameBuffer
void __thiscall DialogueResponse_View7::DialogueResponse_SaveGame(BGSSaveFormBuffer* apBuffer)
{
    apBuffer->SaveString((const char*)((Flt*)this)->operator unsigned int(), 0);
    apBuffer->SaveString((const char*)((Flt*)((char*)this + 0x10))->operator unsigned int(), 0);
    apBuffer->SaveData((char*)this + 8, 4, 0);
    apBuffer->SaveData((char*)this + 0xc, 4, 0);
    apBuffer->SaveData((char*)this + 0x24, 1, 0);
    apBuffer->SerializeFormData(*(void**)((char*)this + 0x18), 0);
    apBuffer->SerializeFormData(*(void**)((char*)this + 0x1c), 0);
    apBuffer->SerializeFormData(*(void**)((char*)this + 0x20), 0);
}

struct TESSaveLoadGame_View30 // src: XBOX_RETAIL_PDB 0x826026a8 (old: FUN_00857bd0)
{
    void __thiscall Init(unsigned int);
};
void* __cdecl __memcpy(void* a1, const void* a2, unsigned int a3);
struct TESSaveLoadGame_View27 // src: XBOX_RETAIL_PDB 0x82605c50 (old: FUN_008579b0_shell)
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    void __thiscall TESSaveLoadGame_SaveGameDataOLD(void* apData, unsigned int aiSize);
};
// Copies a2 bytes from a1 into the buffer at this+0x14, then calls Init with a2.
// @fnv 0x008579b0
// src: XBOX_PDB 0x008579b0
// pdb: TESSaveLoadGame::SaveGameDataOLD | TESSaveLoadGame.obj | retail, upstream name already matches, high
// pdb params: apData, aiSize
void __thiscall TESSaveLoadGame_View27::TESSaveLoadGame_SaveGameDataOLD(void* apData, unsigned int aiSize)
{
    __memcpy(*(void**)((char*)this + 0x14), apData, aiSize);
    ((TESSaveLoadGame_View30*)this)->Init(aiSize);
}

// Writes size bytes from data into the buffer at the given offset, using the buffer's stored base position.
// @fnv 0x00865570
// pdb: BGSSaveGameBuffer::SaveDataToBuffer | BGSLoadGameSubBuffer.obj | debug, call graph, medium
// pdb params: apData, aiSize, abDirectSave
void BGSSaveGameBuffer::WriteAtOffset(void* data, unsigned int size, unsigned int offset)
{
    SaveData(data, size, iBufferPosition, (unsigned char)offset);
}

void __cdecl _Deallocate(void*);
// Restores the base vtable and deallocates pBuffer.
// @fnv 0x00865c10
// pdb: BGSSaveGameBuffer::~BGSSaveGameBuffer | BGSSaveGameBuffer.obj | debug, upstream name already matches, high
BGSSaveGameBuffer::~BGSSaveGameBuffer()
{
    void* p = pBuffer;
    _Deallocate(p);
}

void __cdecl ForwardToShell(BGSSaveLoadFile*, void*, int);
// @fnv 0x00865c40
// pdb: BGSSaveGameBuffer::Save | BGSSaveGameBuffer.obj | retail, upstream name already matches, high
// pdb params: apFile
void BGSSaveGameBuffer::Save(SaveLoadFile* apFile)
{
    ForwardToShell((BGSSaveLoadFile*)apFile, &iBufferPosition, 4);
    Save(apFile, iBufferPosition);
}

struct BGSNumericIDIndex // src: XBOX_DEBUG_PDB 0x82b83b40 (old: Dummy84eaf0)
{
    void __thiscall ClearNumericIDIndex();
    void __thiscall BGSNumericIDIndex_SetNumericID(unsigned int);
    int m_auiShapeKeys;
};
// @fnv 0x00865db0
// pdb: BGSSaveGameBuffer::SaveFormID | BGSSaveGameBuffer.obj | retail, call graph, high
// pdb params: aiFormID, aiUnusuedMetaDataArg
// pdb locals: formIDIndex
void BGSSaveGameBuffer::SerializeFormData(unsigned int aiFormID, unsigned int aiUnusuedMetaDataArg)
{
    BGSNumericIDIndex p;
    p.ClearNumericIDIndex();
    p.BGSNumericIDIndex_SetNumericID(aiFormID);
    WriteAtOffset(&p, 3, 0);
}

namespace fnv_00865df0 {
struct BGSNumericIDIndex // src: XBOX_DEBUG_PDB 0x82b83b40 (old: Dummy84eaf0)
{
    void __thiscall ClearNumericIDIndex();
};
struct PackedFormID : BGSNumericIDIndex
{
    unsigned m_iOwnerObjectOffset;
    void __thiscall BGSNumericIDIndex_SetNumericID(unsigned);
};
}  // namespace fnv_00865df0

// @fnv 0x00865df0
// pdb: BGSSaveGameBuffer::SaveFormID | BGSSaveGameBuffer.obj | retail, call graph, high
// pdb params: aiFormID, aiUnusuedMetaDataArg
// pdb locals: formIDIndex
void BGSSaveGameBuffer::SerializeFormData(TESForm* apForm, unsigned aiUnusuedMetaDataArg)
{
    unsigned formID;
    fnv_00865df0::PackedFormID formIDIndex;
    formID = apForm ? apForm->TESForm_GetFormID() : 0;
    formIDIndex.ClearNumericIDIndex();
    formIDIndex.BGSNumericIDIndex_SetNumericID(formID);
    WriteAtOffset(&formIDIndex, 3, 0);
}

// @fnv 0x00865e50
void BGSSaveGameBuffer::SaveData(void* data, unsigned int size, unsigned int offset)
{
    WriteAtOffset(data, size, 0);
}

// Builds a NiQuaternion from aMatrix and writes its 16 bytes into the save buffer.
// @fnv 0x00865ee0
// pdb: BGSSaveGameBuffer::SaveData | BGSSaveGameBuffer.obj | debug, object-file run extension, low
// pdb params: apData, aiSize, aiUnusuedMetaDataArg
// pdb locals: quat, apSaveGameBuffer
void BGSSaveGameBuffer::SaveData(NiMatrix3* aMatrix, unsigned int aiUnused1, unsigned int aiUnused2)
{
    NiQuaternion quat;
    BGSSaveFormBuffer* pkBuffer;
    quat.FromRotationMatrix(*aMatrix);
    pkBuffer = (BGSSaveFormBuffer*)this;
    pkBuffer->SaveData(&quat, 16, 0);
}

// Appends a single '#' character at iBufferPosition and returns the previous position.
// @fnv 0x00865f20
// src: XBOX_PDB 0x00865f20
// pdb: BGSSaveGameBuffer::StartVariableSizedValue | BGSSaveGameBuffer.obj | retail, upstream name already matches, high
// pdb locals: cvalue, iposition
unsigned int BGSSaveGameBuffer::StartVariableSizedValue()
{
    char cvalue;
    unsigned int iposition;
    iposition = iBufferPosition;
    cvalue = 0x23;
    SaveData(&cvalue, 1, iBufferPosition, 0);
    return iposition;
}

struct MenuTopic_View6 // src: XBOX_DEBUG_PDB 0x82b68f18 (old: FUN_0083fb10_shell)
{
    void __thiscall MenuTopic_SaveGame(BGSSaveFormBuffer* apSaveGameBuffer);
};

// @fnv 0x0083fb10
// src: XBOX_DEBUG_PDB 0x0083fb10
// pdb: MenuTopic::SaveGame | MenuTopic.obj | debug, call graph, high
// pdb params: apSaveGameBuffer
void __thiscall MenuTopic_View6::MenuTopic_SaveGame(BGSSaveFormBuffer* apSaveGameBuffer)
{
    apSaveGameBuffer->SaveString((const char*)(unsigned int)*(Flt*)this, 0);
    apSaveGameBuffer->SaveData((char*)this + 8, 1, 0);
    apSaveGameBuffer->SaveData((char*)this + 0x24, 1, 0);
    apSaveGameBuffer->SaveData((char*)this + 0x25, 1, 0);
    apSaveGameBuffer->SaveData((char*)this + 9, 1, 0);
    apSaveGameBuffer->SaveData((char*)this + 0xa, 1, 0);
    apSaveGameBuffer->SerializeFormData(*(void**)((char*)this + 0x14), 0);
    apSaveGameBuffer->SerializeFormData(*(void**)((char*)this + 0x28), 0);
    apSaveGameBuffer->SerializeFormData(*(void**)((char*)this + 0x1c), 0);
    apSaveGameBuffer->SerializeFormData(*(void**)((char*)this + 0x18), 0);
}

unsigned int __cdecl _strlen(const char*);
// Writes a string to the save buffer: computes its length, writes the 2-byte length, then the string bytes if non-empty.
// @fnv 0x00865e70
// src: XBOX_RETAIL_PDB 0x00865e70
// pdb: BGSSaveGameBuffer::SaveString | BGSSaveGameBuffer.obj | retail, call graph, high
// pdb params: apString, aiUnusuedMetaDataArg
// pdb locals: stempLength, slength
void BGSSaveGameBuffer::SaveString(const char* apString, int aiUnusuedMetaDataArg)
{
    unsigned short usLength = apString ? _strlen(apString) : 0;
    unsigned short usSavedLength = usLength;
    WriteAtOffset(&usLength, 2, 0);
    if (usSavedLength)
        WriteAtOffset((void*)apString, usSavedLength, 0);
}

// @fnv 0x00865ff0
// src: XBOX_RETAIL_PDB 0x8260cdb0 (was XBOX_PDB)
// pdb: BGSSaveGameBuffer::SaveVariableSizedValue | BGSSaveGameBuffer.obj | retail, call graph, high
// pdb params: aiVariableValue
// pdb locals: cvalue, svalue, ivalue
void BGSSaveGameBuffer::BGSSaveGameBuffer_SaveVariableSizedValue(unsigned int aiVariableValue, unsigned int aiPosition)
{
    if (aiVariableValue < 0x40)
    {
        char value8 = static_cast<char>(aiVariableValue << 2);
        this->SaveData(&value8, 1, aiPosition, 0);
    }
    else if (aiVariableValue < 0x4000)
    {
        this->ShiftBuffer(aiPosition, 1);
        unsigned short value16 = static_cast<unsigned short>((aiVariableValue << 2) | 1);
        this->SaveData(reinterpret_cast<char*>(&value16), 2, aiPosition, 0);
    }
    else if (aiVariableValue < 0x40000000)
    {
        this->ShiftBuffer(aiPosition, 3);
        unsigned int value32 = (aiVariableValue << 2) | 2;
        this->SaveData(reinterpret_cast<char*>(&value32), 4, aiPosition, 0);
    }
    else
    {
        _fnv_call_845cc0("SAVELOAD: Variable-sized value %08X is too large to be stored.", aiVariableValue);
    }
}

// @fnv 0x00847dd0
// src: XBOX_DEBUG_PDB 0x00847dd0
// pdb: BGSSaveFormBuffer::~BGSSaveFormBuffer | BGSSaveLoadGame.obj | debug, call graph, high
void BGSSaveGameBuffer::BGSSaveFormBuffer_dtor()
{
    BGSSaveGameBuffer::~BGSSaveGameBuffer();
}

void* __cdecl FUN_00401460(void* a1, const void* a2, unsigned int a3);

// Grows the buffer to fit the data and optional terminator, then updates its position and debug overhead.
// @fnv 0x00865ce0
// pdb: BGSSaveGameBuffer::SaveData | BGSSaveGameBuffer.obj | retail, upstream name already matches, medium
// pdb note: debug build links it to BGSSaveGameBuffer::SaveDataToBuffer
// pdb params: apData, aiSize, aiUnusuedMetaDataArg
void BGSSaveGameBuffer::SaveData(void* pSource, unsigned int uiLength, unsigned int a3, unsigned int a4)
{
    int iTerminator = ((unsigned char)a4 == 0);

    while (a3 + uiLength + iTerminator > iBufferSize)
    {
        static_cast<BGSSaveGameBufferGrowth*>(this)->GrowBuffer();
    }

    if (!pSaveLoadManager->InterfaceManager_GetMenuMode())
    {
        FUN_00401460(pBuffer + a3, pSource, uiLength);
    }

    if ((unsigned char)a4 == 0)
    {
        if (!pSaveLoadManager->InterfaceManager_GetMenuMode())
        {
            pBuffer[a3 + uiLength] = 0x7c;
        }

        if (a3 == iBufferPosition)
        {
            iDebugOverhead += 1;
        }
    }

    if (a3 + uiLength + iTerminator > iBufferPosition)
    {
        iBufferPosition = a3 + uiLength + iTerminator;
    }
}

// Interface dispatch: when owned by a menu item, refresh it directly; otherwise refresh the item its owner reports.

class TESForm_View32;

class MagicTarget_View4 // src: XBOX_RETAIL_PDB 0x825d7380 (old: F54C0Interface)
{
  public:
    virtual void Unk00();
    virtual TESForm_View32* GetItem();
    virtual void Unk08();
    virtual bool IsItem();

    void RefreshItem();
};

class F54C0ItemBase
{
  public:
    virtual ~F54C0ItemBase();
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
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
};

class TESForm_View32 : public F54C0ItemBase, public MagicTarget_View4 // src: XBOX_DEBUG_PDB 0x824a09f0 (old: F54C0Item)
{
  public:
    void Refresh();
};

class F54C0OwnerBase
{
  public:
    virtual ~F54C0OwnerBase();
    int unk04;
    int unk08;
};

class F54C0Owner : public F54C0OwnerBase, public MagicTarget_View4
{
};

// If this is an item, refreshes it directly; otherwise gets the owner's item and refreshes that.
// @fnv 0x008254c0
// pdb: MagicTarget::GetMagicTargetFormID | MagicTarget.obj | retail, call graph, high
// pdb locals: pnonactorTarget, pactor
void MagicTarget_View4::RefreshItem()
{
    F54C0Owner* pkOwner;
    TESForm_View32* pkItem;

    if (IsItem())
    {
        pkItem = static_cast<TESForm_View32*>(this);
        pkItem->Refresh();
    }
    else
    {
        pkOwner = static_cast<F54C0Owner*>(this);
        pkOwner->GetItem()->Refresh();
    }
}
