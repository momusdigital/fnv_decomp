#pragma once

#include "TESBoundObject.h"
#include "TESFullName.h"
#include "TESModelTextureSwap.h"
#include "TESIcon.h"
#include "TESScriptableForm.h"
#include "TESEnchantableForm.h"
#include "TESValueForm.h"
#include "TESWeightForm.h"
#include "TESDescription.h"
#include "BGSDestructibleObjectForm.h"
#include "BGSMessageIcon.h"
#include "BGSPickupPutdownSounds.h"
#include "BookData.h"

class BGSSaveFormBuffer;
class BGSLoadFormBuffer;

class TESObjectBOOK : public TESBoundObject,
                      public TESFullName,
                      public TESModelTextureSwap,
                      public TESIcon,
                      public TESScriptableForm,
                      public TESEnchantableForm,
                      public TESValueForm,
                      public TESWeightForm,
                      public TESDescription,
                      public BGSDestructibleObjectForm,
                      public BGSMessageIcon,
                      public BGSPickupPutdownSounds
{
public:
    TESObjectBOOK();
    virtual ~TESObjectBOOK();

    virtual void InitializeComponent();
    virtual bool LoadForm(TESFile* file);
    virtual void SaveForm();
    virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer);
    virtual void SaveGameLegacy(unsigned int changedFlags);
    virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
    virtual void LoadGameLegacy(unsigned int changedFlags, unsigned int currentFlags);
    virtual void InitItem();
    virtual void CopyFrom(const TESForm* form);
    virtual bool Compare(TESForm* apCompare);

    TESObjectBOOK& operator=(const TESObjectBOOK& other);

    void ResetFormData();
    bool Load(TESFile* apFile);
    void Destroy();
    void CopyBookData(TESForm* apCopy);
    BookData* Sky_GetSunLightSpecularColor();
    bool TESObjectBOOK_Compare(TESForm* apCompare);
    unsigned short TESObjectBOOK_GetSaveSize(unsigned int flags);
    void TESObjectBOOK_SaveGame(unsigned int flags);
    void TESObjectBOOK_LoadGame(unsigned int flags, unsigned int currentFlags);
    void TESObjectBOOK_SaveGame_2(BGSSaveFormBuffer* apSaveGameBuffer);
    void TESObjectBOOK_LoadGame_2(BGSLoadFormBuffer* apLoadGameBuffer);
    bool TESObjectBOOK_GetScroll();

    BookData Data;
    unsigned char layoutPaddingC2[2];
};
