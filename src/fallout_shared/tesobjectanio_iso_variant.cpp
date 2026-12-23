// src/fallout_shared/tesobjectanio_iso_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)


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
struct TESObjectANIO_View3 : public TESForm, public B2_4fe // src: XBOX_RETAIL_PDB 0x823388c0 (old: FUN_00511950)
{
    int pAnim;
    TESObjectANIO_View3();
    virtual ~TESObjectANIO_View3();
};
void operator delete(void*);
struct TESObjectANIO_View // src: XBOX_RETAIL_PDB 0x82338d18 (old: FUN_005119e0_obj)
{
    void TESObjectANIO_Destructor();
    void* Destroy(unsigned int flags);
};
struct TESForm_View70 // src: XBOX_RETAIL_PDB 0x822cbdd8 (old: FUN_004855a0)
{
    void __thiscall M();
};
struct TESForm_View71 // src: XBOX_RETAIL_PDB 0x822cbea8 (old: FUN_00485680)
{
    void __thiscall M();
};
struct TESModelTextureSwap_View7 // src: XBOX_RETAIL_PDB 0x822d1968 (old: S_0048a520)
{
    void __thiscall ProcessAndFreeData(unsigned int, unsigned int, unsigned int);
};
struct TESForm_View126 // src: XBOX_DEBUG_PDB 0x824a09f0 (old: _ref_0084e3a0_t)
{
    unsigned int __thiscall _ref_0084e3a0();
};
unsigned int __cdecl _FUN_00485910(unsigned int, unsigned int);
struct TESObjectANIO_View4 // src: XBOX_RETAIL_PDB 0x82338bb0 (old: FUN_00511d10_shell)
{
    void __thiscall TESObjectANIO_Save();
};
class TESForm_View20 // src: XBOX_RETAIL_PDB 0x822cd648 (old: B511A10Form)
{
  public:
    virtual ~TESForm_View20();

    unsigned char m_cFormType;
    unsigned int m_iFormFlags;
    unsigned int m_iFormID;
    void* m_pkSourceFile;
    void* m_pkNextSourceFile;
};
class TESModelTextureSwap_View // src: XBOX_RETAIL_PDB 0x822d2340 (old: B511A10TextureSwap)
{
  public:
    virtual ~TESModelTextureSwap_View();

    const char* m_pcModel;
    unsigned short m_usLength;
    unsigned short m_usMaxLength;
    float m_fBound;
    void* m_pkTextures;
    unsigned int m_uiValue1;
    void* m_pkSwapItem;
    void* m_pkSwapNext;
};
class TESObjectANIO_View2 : public TESForm_View20, public TESModelTextureSwap_View // src: XBOX_DEBUG_PDB 0x82672428 (old: FUN_00511a10_cls)
{
  public:
    virtual ~TESObjectANIO_View2();
    void ClearData();
};

struct AnimationObjectComparison : TESObjectANIO
{
    bool TESObjectANIO_Compare(TESForm* apCompare);
};

// @fnv 0x00511dc0
// src: XBOX_PDB 0x00511dc0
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

struct FUN_005e78f0_t
{
    void __thiscall TESForm_CopyAllComponents(TESForm*);
};
struct AnimationCopyEntry : TESObjectANIO
{
    void __thiscall TESObjectANIO_Copy(TESForm* apCopy);
};
// @fnv 0x00511d70
// src: XBOX_PDB 0x00511d70
// pdb: TESObjectANIO::Copy | TESObjectANIO.obj | retail, upstream name already matches, high
// pdb params: apCopy
// pdb locals: panimObj
void AnimationCopyEntry::TESObjectANIO_Copy(TESForm* apCopy)
{
    TESObjectANIO* panimObj = dynamic_cast<TESObjectANIO*>(apCopy);
    if (panimObj == 0)
        return;
    ((FUN_005e78f0_t*)this)->TESForm_CopyAllComponents(apCopy);
    pIdleAnim = panimObj->pIdleAnim;
}
