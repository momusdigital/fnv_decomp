#pragma once

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class NiNode;
class NiPoint3;

// pdb: class SeenData, size 0x24, 1 members
class SeenData
{
public:
    SeenData();

    virtual ~SeenData();
    virtual void AddToNode(NiNode* pNode, NiPoint3& kPos, bool bFlag);
    virtual unsigned short GetSaveSize(bool abRecursing);
    virtual void Save(BGSSaveFormBuffer* buffer);
    virtual void SeenData_SaveGame(bool abRecursing);
    virtual void LoadGame(BGSLoadFormBuffer* buffer);
    virtual void SeenData_LoadGame(unsigned short count);

    bool IsBitSet(unsigned int index);
    bool SetSeenBit(unsigned int index, bool set);
    bool HasEnoughSeenPoints(const NiPoint3& point, const NiPoint3& offset);
    void AttachMarkersForSeenData(NiNode* apDrawNode, const NiPoint3& aSeenStart, int abDrawSeen);
    void SaveFormData(void* buffer);
    void SetVtable();
    void* SeenData_ScalarDeletingDestructor(unsigned int flags);

    static void GetPositionForIndex(unsigned int index, NiPoint3& position);

    union
    {
        struct
        {
            unsigned int field_04;
            unsigned int field_08;
            unsigned int field_0c;
            unsigned int field_10;
            unsigned int field_14;
            unsigned int field_18;
            unsigned int field_1c;
            unsigned int field_20;
        };
        unsigned int m_uiSeenData[8];
    };
};
