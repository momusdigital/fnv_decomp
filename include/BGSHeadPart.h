#pragma once

#include "TESForm.h"
#include "TESFullName.h"
#include "TESModelTextureSwap.h"
#include "BSSimpleList.h"

// pdb: class BGSHeadPart, size 0x50, bases: TESForm, TESFullName, TESModelTextureSwap, 2 members
class BGSHeadPart : public TESForm, public TESFullName, public TESModelTextureSwap
{
public:
    BGSHeadPart();

    virtual ~BGSHeadPart();
    virtual void InitializeComponent();
    virtual void ClearData();
    virtual bool LoadForm(TESFile* modInfo);
    virtual void SaveForm(void);
    virtual void InitItem(void);
    virtual void CopyFrom(const TESForm* form);
    virtual bool Compare(TESForm* form);

    void ResetFormData();
    bool Load(TESFile* file);
    void InitializeHeadPart();
    void AddExtraPart(BGSHeadPart* apPart);
    BSSimpleList<BGSHeadPart*>* GetExtraParts();
    void* GetExtraPartList();
    unsigned char IsPlayable_005e7a60();
    void BGSHeadPart_ClearData();
    bool BGSHeadPart_Load(TESFile* file);
    void BGSHeadPart_AddExtraPart(BGSHeadPart* apPart);
    void BGSHeadPart_InitItem();
    void BGSHeadPart_Copy(TESForm* form);
    bool BGSHeadPart_Compare(TESForm* form);

    unsigned char cFlags;
    unsigned char padding[3];
    BSSimpleList<BGSHeadPart*> ExtraParts; // src: XBOX_RETAIL_PDB +0x48 (old: m_kExtraParts)
};
