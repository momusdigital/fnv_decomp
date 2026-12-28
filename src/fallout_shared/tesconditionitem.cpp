// fallout_shared/tesconditionitem.cpp: TESConditionItem, ConditionSerializer (11 functions)

#include "layout_support.h"
#include "../../include/Actor.h"
#include "../../include/NiPointer.h"
#include "../../include/TESConditionItem.h"
#include "../../include/TESDataHandler.h"
#include "../../include/TESFile.h"
#include "../../include/TESForm.h"
#include "../../include/TESGlobal.h"
#include "../../include/TESObjectREFR.h"
#include "../../include/TESQuest.h"
#include "../../include/TESTopic.h"
#include "../../include/TESTopicInfo.h"
#include "../../include/TESTopicInfoData.h"
#include "tesconditionitem_packet.h"

enum
{
    kConditionDataChunk = 0x41445443
};

#include <cstring>

// Zero-initialises the condition item and sets its function code to 0x1048.
// @fnv 0x006811e0
// src: XBOX_RETAIL_PDB 0x006811e0
// pdb: TESConditionItem::TESConditionItem | TESConditionItem.obj | retail, upstream name already matches, high
TESConditionItem::TESConditionItem()
{
    memset(this, 0, sizeof(TESConditionItem));
    m_objectRef = 0;
    SetFunction(0x1048);
}

// @fnv 0x00681490
// src: XBOX_DEBUG_PDB 0x00681490
// pdb: TESConditionItem::GetComparisonValue | TESConditionItem.obj | debug, call graph, high
// pdb locals: fretval
float TESConditionItem::GetComparisonValue()
{
    float value = 0.0f;
    if (GetParamCount())
    {
        if (m_comparisonGlobal)
            value = m_comparisonGlobal->GetValue();
    }
    else
    {
        value = m_comparisonValue;
    }
    return value;
}

// Loads a TESConditionItem from a TESFile chunk, applies endian fixup, and derives the object type from m_flags bits 2 and 8.
// @fnv 0x00681950
// src: XBOX_RETAIL_PDB 0x00681950
// pdb: TESConditionItem::Load | TESConditionItem.obj | retail, upstream name already matches, high
// pdb params: apFile
void TESConditionItem::Load(TESFile* apFile)
{
    if (apFile && apFile->GetChunkID() == kConditionDataChunk)
    {
        apFile->GetChunkData(this, sizeof(TESConditionItem));
        if (apFile->IsEndianConversionRequired())
            FixupAfterLoad();
    }
    if (Data & 2)
    {
        SetObjectType(1);
        Data &= ~2;
    }
    if (Data & 8)
    {
        SetObjectType(2);
        Data &= ~8;
    }
}

// Local spellings are retained for MSVC9 stack-home ordering.
// pData is the boolean result, pParam the evaluated number, pTarget the
// selected subject, pSubject the other reference, bResult the first parameter,
// and dValue the function data.
// Evaluates the condition item's script function against the subject/target references and compares the result to the comparison value.
// @fnv 0x00681600
// src: XBOX_RETAIL_PDB 0x00681600
// pdb: TESConditionItem::IsTrue | TESConditionItem.obj | retail, call graph (shared callers), high
// pdb params: apActionRef, apTargetRef
// pdb locals: bIgnoreMe
bool TESConditionItem::IsTrue(TESObjectREFR* apActionRef, TESObjectREFR* apTargetRef, bool& abDispositionFailure)
{
    bool pData = false;
    double pParam = 0.0;
    TESObjectREFR* pTarget = apActionRef;
    TESObjectREFR* pSubject = apTargetRef;
    abDispositionFailure = false;
    switch (((TimeGlobal*)this)->GetTimeStamp())
    {
    case 0:
        break;
    case 1:
        pTarget = pSubject;
        pSubject = apActionRef;
        break;
    case 2:
        pTarget = m_objectRef;
        break;
    case 3:
        pTarget = 0;
        pSubject = apActionRef;
        if (apActionRef && apActionRef->IsActor())
        {
            Actor* pActor = (Actor*)apActionRef;
            pTarget = pActor->GetCombatTarget();
        }
        break;
    case 4:
        pTarget = 0;
        pSubject = 0;
        if (apActionRef)
            pTarget = apActionRef->GetLinkedRef();
        break;
    }
    FUNCTION_DATA* dValue = (FUNCTION_DATA*)((TESTopicInfoData*)this)->GetLinkToList();
    TESObjectREFR* bResult = dValue->pParam;
    if (!bResult && ScriptFunctionData::GetParamIsReference(dValue, 0))
        bResult = pSubject;
    if (g_scriptCommands[dValue->iFunction].eval && (!g_scriptCommands[dValue->iFunction].needsRef || pTarget))
    {
        if (g_scriptCommands[dValue->iFunction].eval(pTarget, bResult, dValue->param2, pParam))
        {
            float fComparison;
            if (m_comparisonGlobal && GetParamCount())
                fComparison = m_comparisonGlobal->GetValue();
            else
                fComparison = m_comparisonValue;
            pData = ::Compare(GetComparisonCondition(), (float)pParam, fComparison);
            if (!pData)
            {
                unsigned int uiFunction = GetConditionFunction() + 0x1000;
                switch (uiFunction)
                {
                case 0x104c:
                    if (GetComparisonCondition() == 2 || GetComparisonCondition() == 3)
                        abDispositionFailure = true;
                    break;
                case 0x1193:
                    abDispositionFailure = true;
                    break;
                }
            }
        }
    }
    return pData;
}

// In the diagnostic scopes, info holds display text, topic holds the topic
// info form, quest holds its topic, and text holds its quest. These spellings
// preserve the original compiler allocation order.
// @fnv 0x006819e0
// src: XBOX_RETAIL_PDB 0x006819e0
// pdb: TESConditionItem::InitItem | TESConditionItem.obj | retail, string-set bridge, high
// pdb params: apOwner
// pdb locals: itempint, formstring, infotext, pinfo, ptopic, pquest, formID
void TESConditionItem::InitItem(TESForm* apOwner)
{
    ScriptFunctionData::TESParameters_InitItem(apOwner, (FUNCTION_DATA*)((TESTopicInfoData*)this)->GetLinkToList());
    unsigned int referenceID = (unsigned int)m_objectRef;
    if (referenceID)
    {
        TESForm::RemapFormIDForFile(referenceID, apOwner->GetFile(-1));
        m_objectRef = dynamic_cast<TESObjectREFR*>(TESForm::GetFormByID(referenceID));
        if (!m_objectRef)
        {
            if (apOwner)
                Warning(str_MASTERFILECouldNotFindReferenceFor_010694b0, referenceID, apOwner->TESForm_GetFormTypeString(), apOwner->GetName(), apOwner->GetFormID());
            else
                Warning(str_MASTERFILECouldNotFindReferenceFor, referenceID);
        }
    }
    if (!g_scriptCommands[GetConditionFunction()].eval)
    {
        char buffer[0x410];
        if (((const TESForm*)apOwner)->GetFormType() == 0x46)
        {
            TESTopicInfo* topic = dynamic_cast<TESTopicInfo*>(apOwner);
            TESTopic* quest = TESTopic::GetTopicFromInfo(topic);
            TESQuest* text = 0;
            if (quest)
                text = quest->GetParentQuest(topic);
            BSStringT<char> info;
            topic->GetInfoDisplayText(info, false);
            sprintf(buffer, str_TopicInfoInQuestTopic, topic->GetFormID(), ((NiPointer<NiNode>*)&info)->operator->(),
                    text ? text->GetEditorName() : sD3DDevice_default, text ? text->GetFormID() : 0,
                    quest ? quest->GetName() : sD3DDevice_default, quest ? quest->GetFormID() : 0);
        }
        else
        {
            sprintf(buffer, str_Form, apOwner->TESForm_GetFormTypeString(), apOwner->GetName(), apOwner->GetFormID());
        }
        Warning(str_MASTERFILEInFileContainsBadCondition, buffer, ((TESDataHandler*)apOwner->GetFile(-1))->GetTESImageSpaceList(),
                g_scriptCommands[GetConditionFunction()].name);
    }
    if (GetParamCount() && m_comparisonGlobal)
    {
        unsigned int globalID = (unsigned int)m_comparisonGlobal;
        TESForm::RemapFormIDForFile(globalID, apOwner->GetFile(-1));
        m_comparisonGlobal = dynamic_cast<TESGlobal*>(TESForm::GetFormByID(globalID));
        if (!m_comparisonGlobal)
        {
            char buffer[0x410];
            if (((const TESForm*)apOwner)->GetFormType() == 0x46)
            {
                TESTopicInfo* topic = dynamic_cast<TESTopicInfo*>(apOwner);
                TESTopic* quest = TESTopic::GetTopicFromInfo(topic);
                TESQuest* text = 0;
                if (quest)
                    text = quest->GetParentQuest(topic);
                BSStringT<char> info;
                topic->GetInfoDisplayText(info, false);
                FormatStringBounded(buffer, 0x410, str_TopicInfoInQuestTopic, topic->GetFormID(), ((NiPointer<NiNode>*)&info)->operator->(),
                             text ? text->GetEditorName() : sD3DDevice_default, text ? text->GetFormID() : 0,
                             quest ? quest->GetName() : sD3DDevice_default, quest ? quest->GetFormID() : 0);
            }
            else
            {
                FormatStringBounded(buffer, 0x410, str_Form, apOwner->TESForm_GetFormTypeString(), apOwner->GetName(),
                             apOwner->GetFormID());
            }
            Warning(str_MASTERFILEUnableToFindValueTESGlobal, globalID, buffer);
        }
    }
}

// @fnv 0x00600ab0
void TESConditionItem::SetObjectType(int aeCheck)
{
    m_objectType = aeCheck;
}

// The approved TESConditionItem header does not yet declare ClearAndSetFunctionCode.
struct TESConditionItem_helper : public TESConditionItem
{
    void ClearAndSetFunctionCode(int functionCode);
};

// @fnv 0x00681460
// src: XBOX_DEBUG_PDB 0x00681460
// pdb: TESConditionItem::SetConditionFunction | TESConditionItem.obj | debug, object-file gap fill, medium
// pdb params: aiFunc
void TESConditionItem_helper::ClearAndSetFunctionCode(int functionCode)
{
    memset(&m_usFunctionCode, 0, 0x0C);
    m_usFunctionCode = functionCode;
}

template <int N> struct EndianSizeTag
{
};
void __cdecl BSEndian(int*, EndianSizeTag<2>);
void __cdecl BSEndian(int*, EndianSizeTag<3>);
void __cdecl BSEndian(unsigned int*, EndianSizeTag<2>);
// FUNCTION_DATA has no shared header yet; this is its endian-fixup entry point.
struct ClearFields_Class
{
    void ClearFields();
};
// @fnv 0x00681170
// src: XBOX_DEBUG_PDB 0x00681170
// pdb: CONDITION_ITEM_DATA::Endian | TESConditionItem.obj | debug, call graph (shared callers), high
void TESConditionItem::FixupAfterLoad()
{
    BSEndian(reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 4), EndianSizeTag<2>());
    BSEndian(reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x18), EndianSizeTag<2>());
    BSEndian(reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x14), EndianSizeTag<2>());
    reinterpret_cast<ClearFields_Class*>(reinterpret_cast<char*>(this) + 8)->ClearFields();
}

// The approved TESConditionItem header does not yet declare its 0x006815c0 data accessor.
struct GetItem_Class
{
    void* GetItem_ref_006815c0();
};
int __cdecl _memcmp(const void*, const void*, int);
// Compares 0x1C bytes of apCompare's referenced data against this object and returns true if they differ.
// @fnv 0x006815d0
// pdb: TESConditionItem::IsTrue | TESConditionItem.obj | debug, object-file run extension, low
// pdb params: apActionRef, apTargetRef
// pdb locals: bIgnoreMe
bool TESConditionItem::IsDifferentFrom(TESConditionItem* apCompare)
{
    if (_memcmp(((GetItem_Class*)apCompare)->GetItem_ref_006815c0(), this, 0x1C))
        return true;
    return false;
}

// The approved TESConditionItem header does not yet declare the serialization entry point.
struct SavedCondition
{
    unsigned int flags;
    unsigned int comparison;
    unsigned int function;
    unsigned int params[2];
    int objectType;
    unsigned int reference;
    void SwapEndianAndProcess();
};
struct ConditionSerializer
{
    unsigned int flags;
    TESForm* comparison;
    unsigned int function;
    unsigned int params[2];
    int objectType;
    TESForm* reference;
    int GetName_Class();
    bool GetParamCount();
    void TESConditionItem_Save();
};
void __memcpy_00401460(void*, const void*, unsigned int);
int GetParamCount_00682270(int);
bool GetParamIsTESForm(int, int);
bool TESForm_QEndianSwapOnSave();
void AppendChunk(unsigned int, const void*, unsigned int);
// @fnv 0x00681840
// src: XBOX_RETAIL_PDB 0x00681840
// pdb: TESConditionItem::Save | TESConditionItem.obj | retail, object-file gap fill, high
// pdb locals: saveData, pfuncdata, iparamcount, i, pform
void ConditionSerializer::TESConditionItem_Save()
{
    SavedCondition savedCondition;
    __memcpy_00401460(&savedCondition, this, 0x1c);
    int functionCode = GetName_Class();
    int count = GetParamCount_00682270(functionCode);
    for (int index = 0; index < count; index++)
    {
        if (GetParamIsTESForm(functionCode, index))
        {
            TESForm* form = reinterpret_cast<TESForm*>(savedCondition.params[index]);
            if (form)
                savedCondition.params[index] = form->GetFormID_0084e3a0_2();
        }
    }
    if (GetParamCount() && comparison)
        savedCondition.comparison = comparison->GetFormID_0084e3a0_2();
    if (reference)
        savedCondition.reference = reference->GetFormID_0084e3a0_2();
    if (TESForm_QEndianSwapOnSave())
        savedCondition.SwapEndianAndProcess();
    AppendChunk(0x41445443, &savedCondition, 0x1c);
    if (TESForm_QEndianSwapOnSave())
        savedCondition.SwapEndianAndProcess();
}

namespace fnv_SetDefaultDataForFunction {
// These setters are absent from the approved TESConditionItem header.
struct SetValueIfNoParams_Class
{
    void SetValueIfNoParams(float value);
};

struct TESConditionItem_SetComparisonCondition_Class
{
    void TESConditionItem_SetComparisonCondition(int count);
};

}  // namespace fnv_SetDefaultDataForFunction

// Normalizes functionCode into the 0x280 range, applies it via ClearAndSetFunctionCode, then sets count and value based on the function code.
// @fnv 0x00681220
// src: XBOX_DEBUG_PDB 0x00681220
// pdb: TESConditionItem::SetDefaultDataForFunction | TESConditionItem.obj | debug, call graph, medium
// pdb params: aiFunc
// pdb locals: ifunc
void TESConditionItem::SetFunction(int functionCode)
{
    int iNormalizedFunction = functionCode;
    if (functionCode >= 0x1000 && functionCode < 0x1280)
    {
        iNormalizedFunction -= 0x1000;
    }
    else if (functionCode >= 0 && functionCode < 0x280)
    {
        functionCode += 0x1000;
    }
    if (iNormalizedFunction >= 0 && iNormalizedFunction < 0x280)
    {
        ((TESConditionItem_helper*)this)->ClearAndSetFunctionCode(iNormalizedFunction);

        switch (functionCode)
        {
        case 0x103E:
        case 0x1040:
        case 0x1043:
        case 0x1044:
        case 0x1045:
        case 0x1046:
        case 0x1047:
        case 0x1048:
        case 0x105B:
        case 0x1065:
        case 0x1066:
        case 0x1067:
        case 0x106A:
        case 0x106F:
        case 0x1070:
        case 0x1136:
            ((fnv_SetDefaultDataForFunction::TESConditionItem_SetComparisonCondition_Class*)this)->TESConditionItem_SetComparisonCondition(0);
            ((fnv_SetDefaultDataForFunction::SetValueIfNoParams_Class*)this)->SetValueIfNoParams(1.0f);
            break;
        case 0x1001:
            ((fnv_SetDefaultDataForFunction::TESConditionItem_SetComparisonCondition_Class*)this)->TESConditionItem_SetComparisonCondition(4);
            ((fnv_SetDefaultDataForFunction::SetValueIfNoParams_Class*)this)->SetValueIfNoParams(100.0f);
            break;
        case 0x106B:
            ((fnv_SetDefaultDataForFunction::TESConditionItem_SetComparisonCondition_Class*)this)->TESConditionItem_SetComparisonCondition(1);
            ((fnv_SetDefaultDataForFunction::SetValueIfNoParams_Class*)this)->SetValueIfNoParams(0.0f);
            break;
        case 0x10F7:
            m_data0C = 0x28;
            ((fnv_SetDefaultDataForFunction::TESConditionItem_SetComparisonCondition_Class*)this)->TESConditionItem_SetComparisonCondition(0);
            ((fnv_SetDefaultDataForFunction::SetValueIfNoParams_Class*)this)->SetValueIfNoParams(1.0f);
            break;
        }
    }
}
