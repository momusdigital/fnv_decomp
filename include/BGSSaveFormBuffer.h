#pragma once

#include "BGSSaveGameBuffer.h"
#include "FormChangeMask.h"

struct BGSChangeFlags;
class TESBoundObject;

// pdb: class BGSSaveFormBuffer, size 0x24, bases: BGSSaveGameBuffer, 2 members
class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
public:
    virtual TESForm* GetForm();
    virtual TESObjectREFR* GetReference();
    virtual Actor* GetActor();

#pragma pack(push, 1)
    struct BGSSaveLoadFormHeader
    {
        unsigned char formID[3];
        unsigned int changeFlags;
        unsigned char formInfo;
        unsigned char version;
    };
#pragma pack(pop)

    BGSSaveLoadFormHeader Header;
    unsigned char _unverified_HeaderTail[3];
    TESForm* pForm;

    BGSSaveFormBuffer();
    ~BGSSaveFormBuffer();

    using BGSSaveGameBuffer::Save;
    void Save(SaveLoadFile* apFile);
    void SetHeader(unsigned int formID, FormChangeMask changeFlags, int formType, unsigned char version);
    void SetHeader(unsigned int formID, FormChangeMask changeFlags, int formType, int version);
    void SetHeader(unsigned int formID, FormChangeMask changeFlags, int formType, unsigned int version);
    BGSChangeFlags GetChangeFlags();
    FormChangeMask GetChangeFlags(unsigned int flags);
    void SetChangeFlags(FormChangeMask changeFlags);
    void NotifyFormIDChanged(int formID);
    void ClearFormChangeFlags(int flags);
    int GetFormType();
    unsigned char GetVersion();
    void SetForm(TESForm* form);
    unsigned int GetFormIdentifier();
    void InitFormEntry(unsigned int formID, unsigned int changeFlags, unsigned int formType,
                       unsigned char version);
    void InitFormEntry(unsigned int formID, unsigned int changeFlags, unsigned int formType,
                       int version);
    void InitFormEntry(unsigned int formID, unsigned int changeFlags, unsigned int formType,
                       unsigned int version);
    void InitFormEntry(unsigned int formID, FormChangeMask changeFlags, int formType,
                       int version);
    void InitFormEntry(unsigned int formID, FormChangeMask changeFlags, int formType,
                       unsigned int version);
    void InitFormEntry(unsigned int formID, FormChangeMask changeFlags, TESBoundObject* base,
                       void* context);

    void SerializeFormData(void* form, int flags);
    void SaveData(void* data, int size, int flags);
    void SaveData(void* data, unsigned int size, int flags);
    void SaveData(void* data, unsigned short size, unsigned short value);
    void SaveData(const void* data, unsigned int size, int flags);
    void SaveQuaternion(void* data, unsigned int size, int flags = 0);
    void SaveIfChanged(BGSSaveFormBuffer* buffer);
    unsigned int GetPos();
    unsigned int GetSize();
    void SetChunk(unsigned int aiVariableValue, unsigned int aiPosition);
    TESObjectREFR* GetFormAsReference();
    Actor* GetActorReference();

    BGSChangeFlags FUN_00428110();
    void TESReactionForm_SaveGame(BGSSaveFormBuffer* buffer);
    void FUN_0050f9c0(TESForm* form);
    void BGSSaveFormBuffer_RemoveChange(int aiFlags);
    void BGSSaveFormBuffer_RemoveChange(unsigned int aiFlags);
    unsigned int TESForm_GetFormID();
    void BGSSaveGameBuffer_SaveFormID(unsigned int aiFormID, int aiUnusuedMetaDataArg);
    void BGSSaveGameBuffer_SaveFormID(unsigned int value, unsigned int flags);
    void BGSSaveGameBuffer_SaveFormID_2(void* form, int flags = 0);
    void BGSSaveGameBuffer_SaveData(void* data, unsigned int size, int flags = 0);
    unsigned int StartVariableSizedValue();
    void SaveVariableSizedValue(unsigned int value);
    void BGSSaveGameBuffer_SaveVariableSizedValue(int aiVariableValue, unsigned int aiPosition);
};
