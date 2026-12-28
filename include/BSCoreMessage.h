#pragma once

// pdb: class BSCoreMessage, size 0x4, 0 members
class BSCoreMessage
{
public:
    virtual ~BSCoreMessage();
    virtual void vf01(int a);
    virtual void vf02();
    virtual int vf03();
    virtual void vf04();
    virtual BSCoreMessage* vf05(unsigned int auiTextID, unsigned int auiCaptionID,
                               const char* apcText, const char* apcCaption,
                               unsigned int aStyle);

    void BSCoreMessage_Destruct();
    void* ScalarDeletingDestructor(unsigned int flags);
};
