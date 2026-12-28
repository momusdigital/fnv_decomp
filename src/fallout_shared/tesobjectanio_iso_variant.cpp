// src/fallout_shared/tesobjectanio_iso_variant.cpp - variant unit created 2026-11-01 by rtm_route.py: community reworks of src/fallout_shared/tesobjectanio.cpp that match byte for byte only
// with VC9 SP1 and /MT /Od /Oy- /GS /EHsc /Gy (unit lists /MT /Od /Oy- /GS /EHsc /Gy). Declarations copied from that unit's skeleton.


#include "tesobjectanio_decls.h"
struct SFTX
{
    void SetFormType(int);
};
struct B2_4fe
{
    B2_4fe();
    virtual ~B2_4fe();
    unsigned char pad[0x1c];
};
struct TESObjectANIO_View : public TESForm, public B2_4fe
{
    int pAnim;
    TESObjectANIO_View();
    virtual ~TESObjectANIO_View();
};
void operator delete(void*);
struct Destroy_Class
{
    void TESObjectANIO_Destruct();
    void* Destroy(unsigned int flags);
};
struct StartForm_Class
{
    void __thiscall M();
};
struct CloseForm_Class
{
    void __thiscall M();
};
struct TESModelTextureSwap_View
{
    void __thiscall ProcessAndFreeData(unsigned int, unsigned int, unsigned int);
};
struct GetFormID_ref_t
{
    unsigned int __thiscall GetFormID_0084e3a0();
};
unsigned int __cdecl AddChunk(unsigned int, unsigned int);
struct Save_Class
{
    void __thiscall TESObjectANIO_Save();
};
class B511A10Form
{
  public:
    virtual ~B511A10Form();

    unsigned char m_cFormType;
    unsigned int m_iFormFlags;
    unsigned int m_iFormID;
    void* m_pkSourceFile;
    void* m_pkNextSourceFile;
};
class B511A10TextureSwap
{
  public:
    virtual ~B511A10TextureSwap();

    const char* m_pcModel;
    unsigned short m_usLength;
    unsigned short m_usMaxLength;
    float m_fBound;
    void* m_pkTextures;
    unsigned int m_uiValue1;
    void* m_pkSwapItem;
    void* m_pkSwapNext;
};
class TESObjectANIO_Class : public B511A10Form, public B511A10TextureSwap
{
  public:
    virtual ~TESObjectANIO_Class();
    void ClearData();
};

struct AnimationObjectComparison : TESObjectANIO
{
    bool TESObjectANIO_Compare(TESForm* apCompare);
};

// @fnv 0x00511dc0
// src: XBOX_RETAIL_PDB 0x00511dc0
// pdb: TESObjectANIO::Compare | TESObjectANIO.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pcomp
bool AnimationObjectComparison::TESObjectANIO_Compare(TESForm* apCompare)
{
    TESObjectANIO* otherAnimation = dynamic_cast<TESObjectANIO*>(apCompare);
    if (!otherAnimation)
        return true;
    if (TESForm::Compare(otherAnimation))
        return true;
    if (pIdleAnim != otherAnimation->pIdleAnim)
        return true;
    return false;
}

struct Copy_Class_005e78f0
{
    void __thiscall TESForm_CopyAllComponents(TESForm*);
};
struct AnimationCopyEntry : TESObjectANIO
{
    void __thiscall TESObjectANIO_Copy(TESForm* apCopy);
};
// @fnv 0x00511d70
// src: XBOX_RETAIL_PDB 0x00511d70
// pdb: TESObjectANIO::Copy | TESObjectANIO.obj | retail, upstream name already matches, high
// pdb params: apCopy
// pdb locals: panimObj
void AnimationCopyEntry::TESObjectANIO_Copy(TESForm* apCopy)
{
    TESObjectANIO* panimObj = dynamic_cast<TESObjectANIO*>(apCopy);
    if (panimObj == 0)
        return;
    ((Copy_Class_005e78f0*)this)->TESForm_CopyAllComponents(apCopy);
    pIdleAnim = panimObj->pIdleAnim;
}
