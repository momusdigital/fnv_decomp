
// Functions of src/fallout_shared/tesnpc.cpp, kept apart from it (build/units.json gives the flags they build with)
// against, for verified matches whose own declarations clash with the unit's current types.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include "../../include/Actor.h"
#include "../../include/TESObjectREFR.h"
#include "../../include/TESActorBase.h"
#include "../../include/TESRaceForm.h"
#include "../../include/ActorSkillData.h"
#include "../../include/BSSimpleArray.h"
#include "../../include/SEX.h"
#include "../../include/TESModel.h"
#include "../../include/TESNPC.h"
#include "../../include/TESRace.h"
#include "../../include/TESHair.h"
#include "../../include/TESEyes.h"
#include "../../include/NiNode.h"
#include "../../include/MiddleHighProcess.h"
#include "../../include/NiTimeController.h"
#include "../../include/NiControllerManager.h"

class PlayerCharacter;
extern PlayerCharacter* g_thePlayer;
class ActorAnimData
{
public:
    NiControllerManager* Animation_GetControllerManager();
};
// The shared FaceGenMatrix omits the checked row-element accessor (0x0060b370).
// This method-only adapter retains that API without duplicating matrix storage.
struct FaceGenCoordinateValue
{
    float* value;
    unsigned int offset;
    const float* NiTSet_NiControllerSequence_NiTMallocInterface_NiControllerSequence_GetAt();
};
class FaceGenCoordinateBasis
{
public:
    FaceGenCoordinateValue FR2MatrixVTC_OperatorIndex(unsigned int, unsigned int);
};

class TESForm_View104 // src: XBOX_RETAIL_PDB 0x822cb810 (old: Helper009f8770)
{
  public:
    void TESForm_LoadGameDataOLD(void* apDst, int aiSize);
};
class TESForm_View64 // src: XBOX_DEBUG_PDB 0x82593da8 (old: FUN_00484d40_Host)
{
  public:
    void TESForm_LoadNumericID(unsigned int* apFormID, int aiSize);
};
class FUN_009611e0_shell
{
  public:
    int NiAVObject_GetParent();
};
class TESRace_View9 // src: XBOX_RETAIL_PDB 0x824219c0 (old: FUN_006141f0_shell)
{
  public:
    void TESRace_GetFaceGenData(TESActorBase* apNPC, void* arNpcData, SEX aeSex, bool abNoModTextures);
};
class PlayerCharacter_View69 // src: XBOX_DEBUG_PDB 0x8262b518 (old: FUN_004eaf60_shell)
{
  public:
    bool PlayerCharacter_Is3rdPerson();
};
class QueuedFile_View4 // src: XBOX_DEBUG_PDB 0x824fd158 (old: FUN_0043c610_shell)
{
  public:
    void QueuedFile_Finish();
};
class GlobalObject_0040c150
{
  public:
    const char* Setting_String_2();
};
extern GlobalObject_0040c150 sNPCModelBeast, sNPCModelFemale, sNPCModelMale; // src: XBOX_RETAIL_PDB 0x8301ae2c (old: g_011d2b38)
extern bool bBipedAnimUpdateSkins; // src: XBOX_RETAIL_PDB 0x830661e8 (old: DAT_011c5cb4)
int __fastcall Character_GetBiped(char* apRef);
TESForm* TESForm_GetFormByNumericID(unsigned int auiFormID);
void FNV_Warning(const char* apFormat, ...);
void __cdecl RecurseAndRemoveObjectsFromPalette(NiNode* apObj3D, NiControllerManager* apPalette);
void __cdecl BSFaceGenManager_PrepareHeadForShaders(NiNode* apNode, void* apData);
class FaceRefr
{
  public:
    void TESObjectREFR_Set3D(NiNode* apObject, bool abTestProcessLevel);
    NiNode* Actor_Load3D(bool abBackgroundLoading);
};
class PlayerFace
{
  public:
    void PlayerCharacter_SetFirstPerson(bool abFirst);
    void PlayerCharacter_Setup3rdPerson3D(NiNode* apNode, bool abFlag);
};
class FaceGenNpcData // src: XBOX_DEBUG_PDB 0x8279f368 (old: FUN_005dd590)
{
  public:
    int data[0x3c];
    FaceGenNpcData();
    ~FaceGenNpcData();
};
class FaceGenPaletteEntry
{
  public:
    int data[0xe];
    ~FaceGenPaletteEntry();
};
class QHeadLocal : public FaceGenPaletteEntry
{
  public:
    QHeadLocal(TESNPC* apNPC, int aePriority);
    void QueuedHead_Run();
    void QueuedHead_Attach(Actor* apRef, int apBipedAnim);
};



// @fnv 0x00609f60
// src: XBOX_PDB 0x00609f60
// pdb: TESNPC::LoadFaceGen | TESNPC.obj | retail, string-set bridge, high
// pdb params: apCharacter
// pdb locals: bchanged, bbeastPrev, prace, phair, ieyeID, bbeastNow, bfemale, ihairID, ftempHairLength, peyes, iraceID, itempHairColor, i, j, inumrows, inumcolumns, k, l, foffset, proot, pobj, premove, ppal, ptmpPal ...
void TESNPC::LoadFaceGen(Actor* apCharacter)
{
    bool bChanged = false;
    for (unsigned int i = 0; i < 2; i++)
    {
        for (unsigned int j = 0; j < 2; j++)
        {
            unsigned int uiNumRows = m_kFaceGenCoordinates[i][j].NiAVObject_GetParent();
            unsigned int uiNumCols = m_kFaceGenCoordinates[i][j].FUN_00441110();
            for (unsigned int r = 0; r < uiNumRows; r++)
            {
                for (unsigned int c = 0; c < uiNumCols; c++)
                {
                    float fValue;
                    ((TESForm_View104*)this)->TESForm_LoadGameDataOLD(&fValue, 4);
                    if (*((FaceGenCoordinateBasis*)&m_kFaceGenCoordinates[i][j])->FR2MatrixVTC_OperatorIndex(r, c).NiTSet_NiControllerSequence_NiTMallocInterface_NiControllerSequence_GetAt() != fValue)
                    {
                        *(float*)((FaceGenCoordinateBasis*)&m_kFaceGenCoordinates[i][j])->FR2MatrixVTC_OperatorIndex(r, c).NiTSet_NiControllerSequence_NiTMallocInterface_NiControllerSequence_GetAt() = fValue;
                        bChanged = true;
                    }
                }
            }
        }
    }
    bool bPrevHadRace = false;
    if (TESNPC_GetRace())
        bPrevHadRace = false;
    else
        FNV_Warning("MODELS: %s has a bad current race when loading facegen", TESFullName::GetFullName());
    unsigned int uiNewRace;
    ((TESForm_View64*)this)->TESForm_LoadNumericID(&uiNewRace, 4);
    TESRace* pRace = dynamic_cast<TESRace*>(TESForm_GetFormByNumericID(uiNewRace));
    if (uiNewRace && !pRace)
        FNV_Warning("MODELS: NPC %s could not find race %08X", TESFullName::GetFullName(), uiNewRace);
    if (GetFormRace() != pRace)
        bChanged = true;
    SetFormRace(pRace);
    bool bNowHasRace = false;
    if (TESNPC_GetRace())
        bNowHasRace = false;
    else
        FNV_Warning("MODELS: %s has a bad new race when loading facegen", TESFullName::GetFullName());
    unsigned int uiNewHairFormID;
    ((TESForm_View64*)this)->TESForm_LoadNumericID(&uiNewHairFormID, 4);
    TESHair* pReadHair = dynamic_cast<TESHair*>(TESForm_GetFormByNumericID(uiNewHairFormID));
    if (uiNewHairFormID && !pReadHair)
        FNV_Warning("MODELS: NPC %s could not find hair %08X", TESFullName::GetFullName(), uiNewHairFormID);
    if (m_pHair != pReadHair)
        bChanged = true;
    m_pHair = pReadHair;
    unsigned int uiEyes;
    ((TESForm_View64*)this)->TESForm_LoadNumericID(&uiEyes, 4);
    TESEyes* pCurEyeForm = dynamic_cast<TESEyes*>(TESForm_GetFormByNumericID(uiEyes));
    if (uiEyes && !pCurEyeForm)
        FNV_Warning("MODELS: NPC %s could not find eyes %08X", TESFullName::GetFullName(), uiEyes);
    if (m_pEyes != pCurEyeForm)
        bChanged = true;
    m_pEyes = pCurEyeForm;
    float fScaleMultiplier;
    ((TESForm_View104*)this)->TESForm_LoadGameDataOLD(&fScaleMultiplier, 4);
    unsigned int uiCurHairColor;
    ((TESForm_View104*)this)->TESForm_LoadGameDataOLD(&uiCurHairColor, 4);
    if (m_fHairLength != fScaleMultiplier || iHairColor != uiCurHairColor)
        bChanged = true;
    m_fHairLength = fScaleMultiplier;
    iHairColor = uiCurHairColor;
    bool bLoadedFemale;
    ((TESForm_View104*)this)->TESForm_LoadGameDataOLD(&bLoadedFemale, 1);
    if (TESActorBaseData::GetFlag(1) != bLoadedFemale)
        bChanged = true;
    TESActorBaseData::UpdateFlagBit(1, bLoadedFemale, true);
    if (bChanged)
    {
        NiAVObject* p3D = apCharacter->TESObjectREFR::Get3DSimple();
        NiNode* pNode = 0;
        if (p3D)
            pNode = p3D->IsSceneNode();
        if (bPrevHadRace == bNowHasRace)
        {
            if (pNode)
            {
                NiControllerManager* pAnimManager = 0;
                if (apCharacter->Actor_GetAnimation() &&
                    ((ActorAnimData*)apCharacter->Actor_GetAnimation())->Animation_GetControllerManager())
                    pAnimManager = (NiControllerManager*)((ActorAnimData*)apCharacter->Actor_GetAnimation())
                                       ->Animation_GetControllerManager()
                                       ->GetStringAtOffset();
                NiControllerManager* pkManager = pAnimManager;
                // TESObjectREFR slots 0x1B0 and 0x1AC return the face and head roots.
                NiNode* pFace = (NiNode*)apCharacter->vfn_1b0(false);
                if (pFace && ((FUN_009611e0_shell*)pFace)->NiAVObject_GetParent())
                {
                    RecurseAndRemoveObjectsFromPalette(pFace, pkManager);
                    ((NiNode*)((FUN_009611e0_shell*)pFace)->NiAVObject_GetParent())->RemoveObject(pFace);
                }
                pFace = (NiNode*)apCharacter->vfn_1ac(false);
                if (pFace && ((FUN_009611e0_shell*)pFace)->NiAVObject_GetParent())
                {
                    RecurseAndRemoveObjectsFromPalette(pFace, pkManager);
                    ((NiNode*)((FUN_009611e0_shell*)pFace)->NiAVObject_GetParent())->RemoveObject(pFace);
                }
            }
            ResetFaceGen();
            if (Character_GetBiped((char*)apCharacter))
                UpdateBodyModel(apCharacter, (BipedAnim*)Character_GetBiped((char*)apCharacter));
            if ((NiNode*)apCharacter->vfn_1ac(false) && (NiNode*)apCharacter->vfn_1b0(false))
            {
                FaceGenNpcData kData;
                ((TESRace_View9*)GetFormRace())->TESRace_GetFaceGenData(this, &kData, SEX_SEX_MALE, false);
                BSFaceGenManager_PrepareHeadForShaders((NiNode*)apCharacter->vfn_1ac(false), &kData);
                BSFaceGenManager_PrepareHeadForShaders((NiNode*)apCharacter->vfn_1b0(false), &kData);
            }
        }
        else
        {
            NiNode* pParent = 0;
            ResetFaceGen();
            bool bWasFirstPerson = ((PlayerCharacter_View69*)g_thePlayer)->PlayerCharacter_Is3rdPerson();
            ((PlayerFace*)g_thePlayer)->PlayerCharacter_SetFirstPerson(false);
            if (pNode && bPrevHadRace != bNowHasRace)
            {
                pParent = (NiNode*)((FUN_009611e0_shell*)apCharacter->TESObjectREFR::Get3DSimple())->NiAVObject_GetParent();
                ((FaceRefr*)apCharacter)->TESObjectREFR_Set3D(0, true);
            }
            if (bNowHasRace)
                SetModelFilePath(sNPCModelBeast.Setting_String_2());
            else if (TESActorBase::GetSex() == SEX_SEX_FEMALE)
                SetModelFilePath(sNPCModelFemale.Setting_String_2());
            else
                SetModelFilePath(sNPCModelMale.Setting_String_2());
            if (pParent)
            {
                bBipedAnimUpdateSkins = true;
                NiNode* pNew3D = ((FaceRefr*)apCharacter)->Actor_Load3D(false);
                if (!(NiNode*)apCharacter->vfn_1b0(false) && !(NiNode*)apCharacter->vfn_1ac(false))
                {
                    TESNPC* m_pActorBaseFormItem = (TESNPC*)apCharacter->GetActorBase();
                    QHeadLocal kHead(m_pActorBaseFormItem, 0);
                    kHead.QueuedHead_Run();
                    ((QueuedFile_View4*)&kHead)->QueuedFile_Finish();
                    kHead.QueuedHead_Attach(apCharacter, Character_GetBiped((char*)apCharacter));
                }
                pParent->AttachChildInAvailableSlot((NiAVObject*)pNew3D, true);
                bBipedAnimUpdateSkins = false;
                if (apCharacter == (Actor*)g_thePlayer)
                    ((PlayerFace*)g_thePlayer)->PlayerCharacter_Setup3rdPerson3D(pNew3D, false);
                apCharacter->AnimateNiNode();
                MiddleHighProcess* pProcess = dynamic_cast<MiddleHighProcess*>(apCharacter->GetProcess());
                if (pProcess)
                    pProcess->ApplyProcessLevelChange(apCharacter);
            }
            ((PlayerFace*)g_thePlayer)->PlayerCharacter_SetFirstPerson(!bWasFirstPerson);
        }
    }
}

struct ElemT;
// The runtime controller subtype provides slot 63; NiTimeController itself
// does not declare this extension.
typedef void (__thiscall *SetControllerData)(NiTimeController*, int, void*);
struct ElemRet;
struct ListT
{
    virtual void y00();
    virtual void y01();
    virtual void y02();
    virtual void y03();
    virtual void y04();
    virtual void y05();
    virtual void y06();
    virtual void y07();
    virtual void y08();
    virtual void y09();
    virtual void y10();
    virtual void y11();
    virtual void y12();
    virtual void y13();
    virtual void y14();
    virtual void y15();
    virtual void y16();
    virtual void y17();
    virtual void y18();
    virtual void y19();
    virtual void y20();
    virtual void y21();
    virtual void y22();
    virtual void y23();
    virtual void y24();
    virtual void y25();
    virtual void y26();
    virtual void y27();
    virtual void y28();
    virtual void y29();
    virtual void y30();
    virtual void y31();
    virtual void y32();
    virtual void y33();
    virtual void y34();
    virtual void y35();
    virtual void y36();
    virtual void y37();
    virtual void y38();
    virtual ElemT* v39(const NiFixedString&);
    unsigned int NiNode_GetArrayCount();
    ElemT* NiNode_GetAt(unsigned int);
    NiObjectNET* FUN_0050d100();
    int NiAVObject_GetProperty(int);
    void NiAVObject_RemoveProperty(int);
    void NiAVObject_AttachProperty(void*);
};
struct PartT;
struct ElemT
{
    virtual void w0();
    virtual void w1();
    virtual void w2();
    virtual void w3();
    virtual void w4();
    virtual void w5();
    virtual void w6();
    virtual PartT* v7();
    NiFixedString& GetName();
};
struct NiPointer_View3 // src: XBOX_DEBUG_PDB 0x828e5360 (confidence: medium) (old: FUN_00633c90)
{
    NiPointer_View3(int);
    ~NiPointer_View3();
    ListT* Modelloader_GetReferencedThis();
    void FUN_0066b0d0(PartT*);
    int f0;
};
struct BSStringT_View4 // src: XBOX_DEBUG_PDB 0x824a5118 (old: FUN_004037b0)
{
    BSStringT_View4();
    ~BSStringT_View4();
    void* Modelloader_GetReferencedThis();
    int f0;
    int f4;
};
#include "../../include/NiMemObject.h"
// NiMemObject's operator delete (0x00aa1460) takes the size; the shared header also declares a one-argument form.
struct NiTexturingProperty_View : NiMemObject // src: XBOX_DEBUG_PDB 0x8263acf0 (old: FUN_00a6aa40)
{
    static void operator delete(void*, unsigned int);
    NiTexturingProperty_View();
    void SetBaseTexture(void*);
    void NiTexturingProperty_SetBaseClampMode(int);
    void NiTexturingProperty_SetBaseFilterMode(int);
    int f00;
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
};
struct MgrT
{
    void TES_CreateTextureImage(void*, NiPointer_View3*, int, int);
};
extern MgrT* g_tes; // src: XBOX_RETAIL_PDB 0x83077de0 (old: DAT_011dea10)
extern char DAT_0104aac0;
extern char DAT_0104aab0;
extern char DAT_0104aa80;
extern char DAT_0104a64c;
int __cdecl BSstrcmp(char const*, char const*);
void __cdecl BSStringT_char_SPrintF(void*, const char*, ...);
void __cdecl BSShaderManager_PrepareObject(void*, int, int);
// @fnv 0x0060a950
// src: XBOX_PDB 0x0060a950
// pdb: TESNPC::SwapEyes | TESNPC.obj | retail, upstream name already matches, high
// pdb params: apSwapToEyes
// pdb locals: pobj, spLeftEye, spRightEye, isizeArray, ichild, filename, sptexBase, ptexprop, pstateleft, pstateright, pshaderpropLightingLeft, pshadeleft, pshaderight, pshaderpropLightingRight
void TESNPC::SwapEyes(TESEyes* apSwapToEyes)
{
    NiPointer_View3 a(0);
    NiPointer_View3 eye(0);
    ElemT* cur;
    if (((NiPointer_View3*)&m_pkPrimaryFaceGenNode)->Modelloader_GetReferencedThis())
    {
        long count;
        count = ((NiPointer_View3*)&m_pkPrimaryFaceGenNode)->Modelloader_GetReferencedThis()->NiNode_GetArrayCount();
        unsigned int ptr;
        for (ptr = 0; ptr < count; ptr++)
        {
            cur = ((NiPointer_View3*)&m_pkPrimaryFaceGenNode)->Modelloader_GetReferencedThis()->NiNode_GetAt(ptr);
            if (BSstrcmp((const char*)cur->GetName(), &DAT_0104aac0) == 0)
                a.FUN_0066b0d0(cur->v7());
            if (BSstrcmp((const char*)cur->GetName(), &DAT_0104aab0) == 0)
                eye.FUN_0066b0d0(cur->v7());
        }
        if (a.Modelloader_GetReferencedThis() && eye.Modelloader_GetReferencedThis())
        {
            BSStringT_View4 p40;
            if (apSwapToEyes)
                BSStringT_char_SPrintF(&p40, &DAT_0104a64c, apSwapToEyes->TESTexture::GetTextureResourceName());
            else
                BSStringT_char_SPrintF(&p40, &DAT_0104aa80);
            NiPointer_View3 c(0);
            g_tes->TES_CreateTextureImage(p40.Modelloader_GetReferencedThis(), &c, 0, 0);
            if (c.Modelloader_GetReferencedThis())
            {
                NiObjectNET* x;
                x = a.Modelloader_GetReferencedThis()->FUN_0050d100();
                NiObjectNET* x2;
                x2 = eye.Modelloader_GetReferencedThis()->FUN_0050d100();
                if (x && x2)
                {
                    NiTimeController* b3;
                    b3 = x->GetControllers();
                    (!b3 ? 0 : ((int)b3->FUN_00441110() >= 8 && (int)b3->FUN_00441110() <= 12));
                    NiTimeController* nw;
                    nw = (!b3 ? 0 : ((int)b3->FUN_00441110() >= 8 && (int)b3->FUN_00441110() <= 12)) ? b3 : 0;
                    NiTimeController* m40;
                    m40 = x2->GetControllers();
                    NiTimeController* found;
                    found = (!m40 ? 0 : ((int)m40->FUN_00441110() >= 8 && (int)m40->FUN_00441110() <= 12)) ? m40 : 0;
                    if (nw && found)
                    {
                        (*reinterpret_cast<SetControllerData**>(nw))[63](nw, 0, c.Modelloader_GetReferencedThis());
                        (*reinterpret_cast<SetControllerData**>(found))[63](found, 0, c.Modelloader_GetReferencedThis());
                        return;
                    }
                }
                NiTexturingProperty_View* p44;
                p44 = new NiTexturingProperty_View;
                p44->SetBaseTexture(c.Modelloader_GetReferencedThis());
                p44->NiTexturingProperty_SetBaseClampMode(3);
                p44->NiTexturingProperty_SetBaseFilterMode(2);
                if (a.Modelloader_GetReferencedThis()->NiAVObject_GetProperty(5))
                    a.Modelloader_GetReferencedThis()->NiAVObject_RemoveProperty(5);
                a.Modelloader_GetReferencedThis()->NiAVObject_AttachProperty(p44);
                if (eye.Modelloader_GetReferencedThis()->NiAVObject_GetProperty(5))
                    eye.Modelloader_GetReferencedThis()->NiAVObject_RemoveProperty(5);
                eye.Modelloader_GetReferencedThis()->NiAVObject_AttachProperty(p44);
            }
        }
        cur = ((NiPointer_View3*)&m_pkPrimaryFaceGenNode)->Modelloader_GetReferencedThis()->v39(NiFixedString((const char*)&DAT_0104aac0));
        if (cur)
            BSShaderManager_PrepareObject(cur, 0, 0);
        cur = ((NiPointer_View3*)&m_pkPrimaryFaceGenNode)->Modelloader_GetReferencedThis()->v39(NiFixedString((const char*)&DAT_0104aab0));
        if (cur)
            BSShaderManager_PrepareObject(cur, 0, 0);
    }
}
