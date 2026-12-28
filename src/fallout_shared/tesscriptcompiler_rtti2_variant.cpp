// src/fallout_shared/tesscriptcompiler_rtti2_variant.cpp - RTTI variant unit created 2026-11-01 by rtti_variants.py for paused functions whose original code needs
// polymorphic classes (-). The skeleton of src/fallout_shared/tesscriptcompiler.cpp with those classes made polymorphic; move the functions to
// their real unit once its classes are.

#include "../../include/TESForm.h"
#include "tesscriptcompiler_packet_decls.h"
ScriptFunctionInfo* GetFunctionByOpcode(SCRIPT_OUTPUT output);

#include <stdlib.h>
#include <ctype.h>

struct ScriptLineBuffer
{
    unsigned int m_uiValueBeforeData;
    char cLine[0x200];
    unsigned int uiSize;
    unsigned int uiElapsedMilliseconds;
    char cOutput[0x200];
    unsigned int m_uiValueAfterSecondBuffer;
    int unk410;
    int unk414;
    unsigned int m_uiTrailingValue;
};

extern char FNV_RTTI_TESForm[];
extern char _FNV_RTTI_TESObjectREFR[];
extern "C" void* _FNV_DynamicCast(void*, int, void*, void*, int);

struct BGSNote;

struct BGSListForm;

struct EncodeReferenceView : TESForm
{
    void* TESObjectREFR_HasContainer();
    TESForm* BGSSaveFormBuffer_GetForm();
};

struct BGSEncounterZone;

struct TESIdleForm;

struct EncodeCellView
{
    bool GetSeenData();
};

struct TESObject;

struct EffectSetting;

struct TESActorBase;

struct TESPackage;

struct BGSPerk;

struct BGSMenuIcon;

struct TESCombatStyle;

struct TESObjectBOOK;

struct TESWorldSpace;

struct SpellItem;

struct MagicItem;

extern char RTTI_TESObjectCELL[];
extern char RTTI_SpellItem[];
extern char RTTI_TESObjectBOOK[];
extern char RTTI_BGSEncounterZone[];
extern char RTTI_TESIdleForm[];
extern char RTTI_BGSListForm[];
extern char RTTI_BGSMenuIcon[];
extern char RTTI_BGSPerk[];
extern char RTTI_BGSNote[];
extern char _FNV_RTTI_TESWorldSpace[];
extern char RTTI_MagicItem[];
extern char RTTI_EffectSetting[];
extern char RTTI_TESObject[];
extern char RTTI_TESActorBase[];
extern char RTTI_TESPackage[];
extern char RTTI_TESCombatStyle[];

struct EncodeWord
{
    char text[512];
    unsigned refIndex;
    char variableType;
    unsigned functionCode;
    unsigned variableID;
    TESForm* form;
    EncodeWord();
};

struct EncodeCompiler
{
    bool ScriptCompileData_GetReferencedObject(EncodeWord*, bool, bool);
};

struct EncodeParameter
{
    const char* name;
    unsigned type;
    bool optional;
};

struct EncodeKind
{
    const char* name;
    unsigned char kind;
    bool isReference;
    unsigned short reserved;
};

extern EncodeKind g_aScriptParamTypeInfo[];

extern TESForm* g_pMapMarkerStatic;

bool TESContainer_Compare(int);

int ScriptCompiler_GetNextWord(EncodeCompiler*, EncodeWord*, char*, unsigned*, unsigned char, int);

void ScriptError(EncodeCompiler*, const char*, ...);

void Warning_005b5e40(const char*, ...);

int BSstricmp(const char*, const char*);

void* __memcpy_00401460(void*, const void*, unsigned);

int IsAFloat(const char*);

int IsIntegerString(const char*);

int FindEntryIndexByName(const char*);

int MiscStatManager_GetIDByName(const char*);

extern const char* g_apAlignmentNames[];

extern const char* g_apCritStageNames[];

extern const char* g_iconNames[];

extern const char* xg_SexNames;

extern const char* g_pCompilerCompareKeyword;

struct EncodeAnimation
{
    const char* name;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
};

extern EncodeAnimation g_animGroupInfo_011977d8[];

extern const char* typeNames[];

extern unsigned char modelTypes[];

// @fnv 0x005b1ba0
// src: XBOX_RETAIL_PDB 0x005b1ba0
// pdb: ScriptCompiler::StandardCompile | TESScriptCompiler.obj | retail, upstream name already matches, high
// pdb params: asParamCount, apParameters, apScriptLine, apCompileData
// pdb locals: sCurrentParam, pActualParams, bLookForVariable, size, currentWord, pOutput, pRef, pCell, pzone, pidle, pformlist, picon, pperk, index, speed, efindActorValue, sval, eid, axis, eSex, egroup, animGroup, etype, iobj
bool __cdecl ScriptCompiler_StandardCompile(unsigned short asParamCount, const EncodeParameter* apParameters, ScriptLineBuffer* apScriptLine,
                          EncodeCompiler* apCompileData)

{

    apScriptLine->uiElapsedMilliseconds = 0;

    char* countDestinationTmp = &apScriptLine->cOutput[apScriptLine->m_uiValueAfterSecondBuffer];

    *(unsigned short*)countDestinationTmp = asParamCount;

    apScriptLine->m_uiValueAfterSecondBuffer += 2;

    short index4;

    for (index4 = 0; index4 < asParamCount; ++index4)
    {

        unsigned char kindX = g_aScriptParamTypeInfo[apParameters[index4].type].kind;

        EncodeWord word7;

        int lengthVal = ScriptCompiler_GetNextWord(apCompileData, &word7, apScriptLine->cLine, &apScriptLine->uiElapsedMilliseconds, kindX, 0);

        if (!lengthVal)
        {

            if (!apParameters[index4].optional)
            {
                ScriptError(apCompileData, "Missing parameter %s.\r\nCompiled script not saved!", apParameters[index4].name);
                return false;
            }

            else
            {
                *(unsigned short*)countDestinationTmp = index4;
                return true;
            }
        }

        if (kindX == 0 && (word7.refIndex > 0 || word7.variableType != 0))
        {
            ScriptError(apCompileData, "Parameter %s may not be a variable.\r\nCompiled script not saved!",
                         apParameters[index4].name);
            return false;
        }

        if (g_aScriptParamTypeInfo[apParameters[index4].type].isReference &&
            (!apCompileData->ScriptCompileData_GetReferencedObject(&word7, false, false) || !word7.refIndex))
        {
            ScriptError(apCompileData, "Item '%s' not found for parameter %s.\r\nCompiled script not saved!", &word7,
                         apParameters[index4].name);
            return false;
        }

        if (g_aScriptParamTypeInfo[apParameters[index4].type].isReference)
        {

            switch (apParameters[index4].type)
            {

            case 3: {

                if (!word7.variableID && (!word7.form || !TESContainer_Compare(word7.form->GetFormType_00401170())))
                {
                    ScriptError(apCompileData,
                                 "Invalid inventory object '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 50: {

                if (!word7.variableID &&
                    (!word7.form || (!TESContainer_Compare(word7.form->GetFormType_00401170()) && word7.form->GetFormType_00401170() != 85)))
                {
                    ScriptError(apCompileData,
                                 "Invalid inventory object '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 53: {

                if (!word7.variableID &&
                    (!word7.form || (!word7.form->IsBoundObject() &&
                                     word7.form->GetFormType_00401170() != 85)))
                {
                    ScriptError(apCompileData, "Invalid object '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 4:
            case 6:
            case 24:
            case 26: {

                if (!word7.variableID)
                {
                    EncodeReferenceView* reference =
                        (EncodeReferenceView*)_FNV_DynamicCast(word7.form, 0, FNV_RTTI_TESForm, _FNV_RTTI_TESObjectREFR, 0);

                    if (!reference)
                    {
                        ScriptError(apCompileData,
                                     "Invalid object reference '%s' for parameter %s.\r\nCompiled script not saved!",
                                     &word7, apParameters[index4].name);
                        return false;
                    }

                    switch (apParameters[index4].type)
                    {

                    case 26:
                        if (!reference->TESObjectREFR_HasContainer())
                        {
                            ScriptError(
                                apCompileData,
                                "Invalid container reference '%s' for parameter %s.\r\nCompiled script not saved!",
                                &word7, apParameters[index4].name);
                            return false;
                        }
                        break;

                    case 24:
                        if (reference->BGSSaveFormBuffer_GetForm() != g_pMapMarkerStatic)
                        {
                            ScriptError(apCompileData,
                                         "Invalid map marker '%s' for parameter %s.\r\nCompiled script not saved!",
                                         &word7, apParameters[index4].name);
                            return false;
                        }
                        break;

                    case 6:
                        if (!reference->IsActor())
                        {
                            ScriptError(apCompileData, "Invalid actor '%s' for parameter %s.\r\nCompiled script not saved!",
                                         &word7, apParameters[index4].name);
                            return false;
                        }
                        break;
                    }
                }
            }
            break;

            case 7: {

                if (!word7.variableID &&
                    (!word7.form || (!(SpellItem*)_FNV_DynamicCast(word7.form, 0, FNV_RTTI_TESForm, RTTI_SpellItem, 0) &&
                                     !(TESObjectBOOK*)_FNV_DynamicCast(word7.form, 0, FNV_RTTI_TESForm, RTTI_TESObjectBOOK, 0))))
                {
                    ScriptError(apCompileData, "Invalid spell item '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 9: {

                EncodeCellView* object =
                    (EncodeCellView*)_FNV_DynamicCast(word7.form, 0, FNV_RTTI_TESForm, RTTI_TESObjectCELL, 0);

                if (!word7.variableID && (!object || !object->GetSeenData()))
                {
                    ScriptError(apCompileData, "Invalid interior cell '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 47: {

                BGSEncounterZone* object =
                    (BGSEncounterZone*)_FNV_DynamicCast(word7.form, 0, FNV_RTTI_TESForm, RTTI_BGSEncounterZone, 0);

                if (!word7.variableID && !object)
                {
                    ScriptError(apCompileData,
                                 "Invalid encounter zone '%s' for parameter %s.\r\nCompiled script not saved!", &word7,
                                 apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 48: {

                TESIdleForm* object = (TESIdleForm*)_FNV_DynamicCast(word7.form, 0, FNV_RTTI_TESForm, RTTI_TESIdleForm, 0);

                if (!word7.variableID && !object)
                {
                    ScriptError(apCompileData, "Invalid Idle form'%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 37: {

                BGSListForm* object = (BGSListForm*)_FNV_DynamicCast(word7.form, 0, FNV_RTTI_TESForm, RTTI_BGSListForm, 0);

                if (!word7.variableID && !object)
                {
                    ScriptError(apCompileData, "Invalid form list '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 38: {

                BGSMenuIcon* object = (BGSMenuIcon*)_FNV_DynamicCast(word7.form, 0, FNV_RTTI_TESForm, RTTI_BGSMenuIcon, 0);

                if (!word7.variableID && !object)
                {
                    ScriptError(apCompileData, "Invalid menu icon '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 39: {

                BGSPerk* object = (BGSPerk*)_FNV_DynamicCast(word7.form, 0, FNV_RTTI_TESForm, RTTI_BGSPerk, 0);

                if (!word7.variableID && !object)
                {
                    ScriptError(apCompileData, "Invalid perk '%s' for parameter %s.\r\nCompiled script not saved!", &word7,
                                 apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 40: {

                BGSNote* object = (BGSNote*)_FNV_DynamicCast(word7.form, 0, FNV_RTTI_TESForm, RTTI_BGSNote, 0);

                if (!word7.variableID && !object)
                {
                    ScriptError(apCompileData, "Invalid note '%s' for parameter %s.\r\nCompiled script not saved!", &word7,
                                 apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 27: {

                if (!word7.variableID &&
                    (!word7.form || !(TESWorldSpace*)_FNV_DynamicCast(word7.form, 0, FNV_RTTI_TESForm, _FNV_RTTI_TESWorldSpace, 0)))
                {
                    ScriptError(apCompileData, "Invalid worldspace '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 11: {

                if (!word7.variableID &&
                    (!word7.form || !(MagicItem*)_FNV_DynamicCast(word7.form, 0, FNV_RTTI_TESForm, RTTI_MagicItem, 0)))
                {
                    ScriptError(apCompileData, "Invalid magic item '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 31: {

                if (!word7.variableID &&
                    (!word7.form || !(EffectSetting*)_FNV_DynamicCast(word7.form, 0, FNV_RTTI_TESForm, RTTI_EffectSetting, 0)))
                {
                    ScriptError(apCompileData,
                                 "Invalid effect setting '%s' for parameter %s.\r\nCompiled script not saved!", &word7,
                                 apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 12: {

                if (!word7.variableID && (!word7.form || (word7.form->GetFormType_00401170() != 13)))
                {
                    ScriptError(apCompileData, "Invalid sound '%s' for parameter %s.\r\nCompiled script not saved!", &word7,
                                 apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 54: {

                if (!word7.variableID && (!word7.form || (word7.form->GetFormType_00401170() != 102)))
                {
                    ScriptError(apCompileData, "Invalid music type '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 13: {

                if (!word7.variableID && (!word7.form || (word7.form->GetFormType_00401170() != 69)))
                {
                    ScriptError(apCompileData, "Invalid topic '%s' for parameter %s.\r\nCompiled script not saved!", &word7,
                                 apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 14: {

                if (!word7.variableID && (!word7.form || (word7.form->GetFormType_00401170() != 71)))
                {
                    ScriptError(apCompileData, "Invalid info '%s' for parameter %s.\r\nCompiled script not saved!", &word7,
                                 apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 15: {

                if (!word7.variableID && (!word7.form || (word7.form->GetFormType_00401170() != 12)))
                {
                    ScriptError(apCompileData, "Invalid race '%s' for parameter %s.\r\nCompiled script not saved!", &word7,
                                 apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 16: {

                if (!word7.variableID && (!word7.form || (word7.form->GetFormType_00401170() != 7)))
                {
                    ScriptError(apCompileData, "Invalid class '%s' for parameter %s.\r\nCompiled script not saved!", &word7,
                                 apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 17: {

                if (!word7.variableID && (!word7.form || (word7.form->GetFormType_00401170() != 8)))
                {
                    ScriptError(apCompileData, "Invalid faction '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 62: {

                if (!word7.variableID && (!word7.form || (word7.form->GetFormType_00401170() != 104)))
                {
                    ScriptError(apCompileData, "Invalid reputation '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 65: {

                if (!word7.variableID && (!word7.form || (word7.form->GetFormType_00401170() != 113)))
                {
                    ScriptError(apCompileData, "Invalid challenge '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 63: {

                if (!word7.variableID && (!word7.form || (word7.form->GetFormType_00401170() != 109)))
                {
                    ScriptError(apCompileData, "Invalid casino '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 64: {

                if (!word7.variableID && (!word7.form || (word7.form->GetFormType_00401170() != 108)))
                {
                    ScriptError(apCompileData, "Invalid casino chip '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 66: {

                if (!word7.variableID && (!word7.form || (word7.form->GetFormType_00401170() != 116)))
                {
                    ScriptError(apCompileData, "Invalid caravan money '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 67: {

                if (!word7.variableID && (!word7.form || (word7.form->GetFormType_00401170() != 115)))
                {
                    ScriptError(apCompileData, "Invalid caravan card '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 68: {

                if (!word7.variableID && (!word7.form || (word7.form->GetFormType_00401170() != 117)))
                {
                    ScriptError(apCompileData, "Invalid caravan card '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 69: {

                if (!word7.variableID && (!word7.form || (word7.form->GetFormType_00401170() != 55)))
                {
                    ScriptError(apCompileData, "Invalid region '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 19: {

                if (!word7.variableID && (!word7.form || (word7.form->GetFormType_00401170() != 6)))
                {
                    ScriptError(apCompileData, "Invalid global '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 20: {

                if (!word7.variableID &&
                    (!word7.form || (word7.form->GetFormType_00401170() != 39 && word7.form->GetFormType_00401170() != 85)))
                {
                    ScriptError(apCompileData,
                                 "Invalid furniture object/list '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 21: {

                if (!word7.variableID &&
                    (!word7.form || !(TESObject*)_FNV_DynamicCast(word7.form, 0, FNV_RTTI_TESForm, RTTI_TESObject, 0)))
                {
                    ScriptError(apCompileData, "Invalid object '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 25: {

                if (!word7.variableID &&
                    (!word7.form || !(TESActorBase*)_FNV_DynamicCast(word7.form, 0, FNV_RTTI_TESForm, RTTI_TESActorBase, 0)))
                {
                    ScriptError(apCompileData, "Invalid actor base '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 29: {

                if (!word7.variableID &&
                    (!word7.form || !(TESPackage*)_FNV_DynamicCast(word7.form, 0, FNV_RTTI_TESForm, RTTI_TESPackage, 0)))
                {
                    ScriptError(apCompileData, "Invalid package '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 30: {

                if (!word7.variableID &&
                    (!word7.form || !(TESCombatStyle*)_FNV_DynamicCast(word7.form, 0, FNV_RTTI_TESForm, RTTI_TESCombatStyle, 0)))
                {
                    ScriptError(apCompileData, "Invalid combat style '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 33: {

                if (!word7.variableID && (!word7.form || (word7.form->GetFormType_00401170() != 53)))
                {
                    ScriptError(apCompileData, "Invalid weather '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 42: {

                if (!word7.variableID && (!word7.form || (word7.form->GetFormType_00401170() != 84)))
                {
                    ScriptError(apCompileData,
                                 "Invalid Imagespace Modifier '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 43: {

                if (!word7.variableID && (!word7.form || (word7.form->GetFormType_00401170() != 83)))
                {
                    ScriptError(apCompileData, "Invalid Imagespace '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 34: {

                if (!word7.variableID && (!word7.form || (word7.form->GetFormType_00401170() != 42)))
                {
                    ScriptError(apCompileData, "Invalid NPC '%s' for parameter %s.\r\nCompiled script not saved!", &word7,
                                 apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 35: {

                if (!word7.variableID &&
                    (!word7.form || (word7.form->GetFormType_00401170() != 42 && word7.form->GetFormType_00401170() != 8)))
                {
                    ScriptError(apCompileData, "Invalid owner '%s' for parameter %s.\r\nCompiled script not saved!", &word7,
                                 apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 36: {

                if (!word7.variableID && (!word7.form || (word7.form->GetFormType_00401170() != 79)))
                {
                    ScriptError(apCompileData, "Invalid Effect Shader '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 49: {

                if (!word7.variableID && (!word7.form || (word7.form->GetFormType_00401170() != 98)))
                {
                    ScriptError(apCompileData, "Invalid message '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 56: {

                if (!word7.variableID &&
                    (!word7.form || (word7.form->GetFormType_00401170() != 42 && word7.form->GetFormType_00401170() != 45)))
                {
                    ScriptError(apCompileData,
                                 "Invalid NPC or LeveledCharacter '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 57: {

                if (!word7.variableID &&
                    (!word7.form || (word7.form->GetFormType_00401170() != 43 && word7.form->GetFormType_00401170() != 44)))
                {
                    ScriptError(
                        apCompileData,
                        "Invalid Creature or LeveledCreature '%s' for parameter %s.\r\nCompiled script not saved!",
                        &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 58: {

                if (!word7.variableID && (!word7.form || (word7.form->GetFormType_00401170() != 45)))
                {
                    ScriptError(apCompileData,
                                 "Invalid LeveledCharacter '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 59: {

                if (!word7.variableID && (!word7.form || (word7.form->GetFormType_00401170() != 44)))
                {
                    ScriptError(apCompileData,
                                 "Invalid LeveledCreature '%s' for parameter %s.\r\nCompiled script not saved!", &word7,
                                 apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 60: {

                if (!word7.variableID && (!word7.form || (word7.form->GetFormType_00401170() != 52)))
                {
                    ScriptError(apCompileData, "Invalid LeveledItem '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 61: {

                if (!word7.variableID && !word7.form)
                {
                    ScriptError(apCompileData, "Invalid form '%s' for parameter %s.\r\nCompiled script not saved!", &word7,
                                 apParameters[index4].name);
                    return false;
                }
            }
            break;

            default:
                Warning_005b5e40(
                    "SCRIPTS: Param type '%d' (referenced object) unimplemented in ScriptCompiler::StandardCompile.",
                    apParameters[index4].type);
                return false;
            }

            char* output = apScriptLine->cOutput;

            output[apScriptLine->m_uiValueAfterSecondBuffer] = 'r';
            apScriptLine->m_uiValueAfterSecondBuffer++;

            *(unsigned short*)(output + apScriptLine->m_uiValueAfterSecondBuffer) = (unsigned short)word7.refIndex;

            apScriptLine->m_uiValueAfterSecondBuffer += 2;
        }
        else
            switch (apParameters[index4].type)
            {

            case 0:

                *(unsigned short*)(apScriptLine->cOutput + apScriptLine->m_uiValueAfterSecondBuffer) = (unsigned short)lengthVal;

                apScriptLine->m_uiValueAfterSecondBuffer += 2;

                __memcpy_00401460(apScriptLine->cOutput + apScriptLine->m_uiValueAfterSecondBuffer, &word7, lengthVal);

                apScriptLine->m_uiValueAfterSecondBuffer += lengthVal;

                break;

            case 1:
            case 2:
            case 23: {

                char* output = apScriptLine->cOutput;

                if (word7.refIndex > 0)
                {

                    if (word7.variableType == 'G')
                    {
                        output[apScriptLine->m_uiValueAfterSecondBuffer] = 'G';
                        apScriptLine->m_uiValueAfterSecondBuffer++;
                    }
                    else
                    {
                        output[apScriptLine->m_uiValueAfterSecondBuffer] = 'r';
                        apScriptLine->m_uiValueAfterSecondBuffer++;
                    }

                    *(unsigned short*)(output + apScriptLine->m_uiValueAfterSecondBuffer) = (unsigned short)word7.refIndex;
                    apScriptLine->m_uiValueAfterSecondBuffer += 2;
                }

                if (word7.variableType != 'G')
                {

                    if (word7.variableID > 0)
                    {

                        output[apScriptLine->m_uiValueAfterSecondBuffer] = word7.variableType;
                        apScriptLine->m_uiValueAfterSecondBuffer++;

                        *(unsigned short*)(output + apScriptLine->m_uiValueAfterSecondBuffer) =
                            (unsigned short)word7.variableID;
                        apScriptLine->m_uiValueAfterSecondBuffer += 2;
                    }
                    else if (apParameters[index4].type == 1 || apParameters[index4].type == 23)
                    {

                        if (!IsIntegerString(word7.text))
                        {
                            ScriptError(apCompileData,
                                         "Unknown variable '%s' for parameter %s.\r\nCompiled script not saved!",
                                         &word7, apParameters[index4].name);
                            return false;
                        }
                        else
                        {

                            output[apScriptLine->m_uiValueAfterSecondBuffer] = 'n';
                            apScriptLine->m_uiValueAfterSecondBuffer++;

                            int value = atol(word7.text);

                            *(int*)(output + apScriptLine->m_uiValueAfterSecondBuffer) = value;
                            apScriptLine->m_uiValueAfterSecondBuffer += 4;
                        }
                    }
                    else
                    {

                        if (!IsAFloat(word7.text))
                        {
                            ScriptError(apCompileData,
                                         "Unknown variable '%s' for parameter %s.\r\nCompiled script not saved!",
                                         &word7, apParameters[index4].name);
                            return false;
                        }
                        else
                        {

                            output[apScriptLine->m_uiValueAfterSecondBuffer] = 'z';
                            apScriptLine->m_uiValueAfterSecondBuffer++;

                            double value = atof(word7.text);

                            *(double*)(output + apScriptLine->m_uiValueAfterSecondBuffer) = value;
                            apScriptLine->m_uiValueAfterSecondBuffer += 8;
                        }
                    }
                }
            }
            break;

            case 5: {

                int value = FindEntryIndexByName(word7.text);

                if (value != 77)
                {

                    char* output = apScriptLine->cOutput;

                    *(unsigned short*)(output + apScriptLine->m_uiValueAfterSecondBuffer) = (unsigned short)value;
                    apScriptLine->m_uiValueAfterSecondBuffer += 2;
                }
                else
                {
                    ScriptError(apCompileData, "Invalid actor value '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 51: {

                short value = 0;

                for (value = 0; value < 5; ++value)
                {
                    if (!BSstricmp(g_apAlignmentNames[value], word7.text))
                        break;
                }

                if (value != 5)
                {
                    char* output = apScriptLine->cOutput;
                    *(unsigned short*)(output + apScriptLine->m_uiValueAfterSecondBuffer) = (unsigned short)value;
                    apScriptLine->m_uiValueAfterSecondBuffer += 2;
                }

                else
                {
                    ScriptError(apCompileData, "Invalid alignment '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 55: {

                short value = 0;

                for (value = 0; value < 5; ++value)
                {
                    if (!BSstricmp(g_apCritStageNames[value], word7.text))
                        break;
                }

                if (value != 5)
                {
                    char* output = apScriptLine->cOutput;
                    *(unsigned short*)(output + apScriptLine->m_uiValueAfterSecondBuffer) = (unsigned short)value;
                    apScriptLine->m_uiValueAfterSecondBuffer += 2;
                }

                else
                {
                    ScriptError(apCompileData, "Invalid CriticalStage '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 52: {

                short value = 0;

                for (value = 0; value < 14; ++value)
                {
                    if (!BSstricmp(g_iconNames[value], word7.text))
                        break;
                }

                if (value != 14)
                {
                    char* output = apScriptLine->cOutput;
                    *(unsigned short*)(output + apScriptLine->m_uiValueAfterSecondBuffer) = (unsigned short)value;
                    apScriptLine->m_uiValueAfterSecondBuffer += 2;
                }

                else
                {
                    ScriptError(apCompileData, "Invalid EquipType '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 41: {

                int value = MiscStatManager_GetIDByName(word7.text);

                if (value == 43)
                {
                    ScriptError(apCompileData, "Invalid misc stat '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
                else
                {

                    char* output = apScriptLine->cOutput;
                    *(unsigned short*)(output + apScriptLine->m_uiValueAfterSecondBuffer) = (unsigned short)value;
                    apScriptLine->m_uiValueAfterSecondBuffer += 2;
                }
            }
            break;

            case 28: {

                if (!IsIntegerString(word7.text))
                {
                    ScriptError(
                        apCompileData,
                        "Invalid crime type '%s' for parameter %s.  Crime type must be a numeric value from 0-%d.\r\nCompiled script not saved!",
                        &word7, apParameters[index4].name, 4);
                    return false;
                }

                int value = atol(word7.text);

                if (value < 0 || value >= 5)
                {
                    ScriptError(
                        apCompileData,
                        "Invalid crime type '%s' for parameter %s.  Crime type must be a numeric value from 0-%d.\r\nCompiled script not saved!",
                        &word7, apParameters[index4].name, 4);
                    return false;
                }

                char* output = apScriptLine->cOutput;
                *(unsigned short*)(output + apScriptLine->m_uiValueAfterSecondBuffer) = (unsigned short)value;
                apScriptLine->m_uiValueAfterSecondBuffer += 2;
            }
            break;

            case 8: {

                char axis4Probe2 = (char)toupper(word7.text[0]);

                if (axis4Probe2 != 'X' && axis4Probe2 != 'Y' && axis4Probe2 != 'Z')
                {
                    ScriptError(apCompileData, "Axis (X,Y,Z) required for parameter %s.\r\nCompiled script not saved!",
                                 apParameters[index4].name);
                    return false;
                }

                char* output = apScriptLine->cOutput;
                output[apScriptLine->m_uiValueAfterSecondBuffer] = axis4Probe2;
                apScriptLine->m_uiValueAfterSecondBuffer++;
            }
            break;

            case 18: {

                int value = 2;

                if (!BSstricmp(word7.text, xg_SexNames))
                    value = 0;

                else if (!BSstricmp(word7.text, g_pCompilerCompareKeyword))
                    value = 1;

                if (value == 2)
                {
                    ScriptError(apCompileData,
                                 "Sex (Male, Female) required for parameter %s.\r\nCompiled script not saved!",
                                 apParameters[index4].name);
                    return false;
                }

                char* output = apScriptLine->cOutput;
                *(unsigned short*)(output + apScriptLine->m_uiValueAfterSecondBuffer) = (unsigned short)value;
                apScriptLine->m_uiValueAfterSecondBuffer += 2;
            }
            break;

            case 10: {

                int value = 255;

                int jProbe3;

                for (jProbe3 = 0; jProbe3 < 245; ++jProbe3)
                {
                    if (!BSstricmp(word7.text, g_animGroupInfo_011977d8[jProbe3].name))
                    {
                        value = jProbe3;
                        break;
                    }
                }

                if (value == 255)
                {
                    ScriptError(apCompileData,
                                 "Animation group \"%s\" not found for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }

                char* output = apScriptLine->cOutput;
                *(unsigned short*)(output + apScriptLine->m_uiValueAfterSecondBuffer) = (unsigned short)value;
                apScriptLine->m_uiValueAfterSecondBuffer += 2;
            }
            break;

            case 32: {

                unsigned char value = 0;

                for (int j = 0; j < 87; ++j)
                {
                    if (!BSstricmp(word7.text, typeNames[j]))
                    {
                        value = modelTypes[j];
                        break;
                    }
                }

                if (!value)
                {
                    ScriptError(apCompileData, "Form Type \"%s\" not found for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }

                char* output = apScriptLine->cOutput;
                *(unsigned short*)(output + apScriptLine->m_uiValueAfterSecondBuffer) = (unsigned short)value;
                apScriptLine->m_uiValueAfterSecondBuffer += 2;
            }
            break;

            default:
                Warning_005b5e40("SCRIPTS: Param type '%d' unimplemented in ScriptCompiler::StandardCompile.",
                             apParameters[index4].type);
                return false;
            }
    }

    if (apScriptLine->uiElapsedMilliseconds < apScriptLine->uiSize)
    {
        ScriptError(apCompileData, "Expected end of line.\r\nCompiled script not saved!", apParameters[index4].name);
        return false;
    }

    return true;
}
