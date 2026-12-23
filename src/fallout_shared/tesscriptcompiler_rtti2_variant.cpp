// src/fallout_shared/tesscriptcompiler_rtti2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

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

extern char DAT_01183028[];
extern char DAT_011841cc[];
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
    bool TESObjectCELL_GetInterior();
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

extern char DAT_01183fb4[];
extern char DAT_01183060[];
extern char DAT_0118a650[];
extern char DAT_011840dc[];
extern char DAT_01186a18[];
extern char DAT_011863d4[];
extern char DAT_011863f0[];
extern char DAT_011861dc[];
extern char DAT_0118640c[];
extern char DAT_01183fd0[];
extern char DAT_01183140[];
extern char DAT_011837c4[];
extern char DAT_01183128[];
extern char DAT_011846e8[];
extern char DAT_011846a0[];
extern char DAT_0118627c[];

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

extern EncodeKind DAT_0118cdd0[];

extern TESForm* pMapMarker; // src: XBOX_RETAIL_PDB 0x8306a308 (old: DAT_011ca224)

bool TESContainer_ContainerCanHoldType(int);

int ScriptCompiler_GetNextWord(EncodeCompiler*, EncodeWord*, char*, unsigned*, unsigned char, int);

void ScriptCompiler_ScriptError(EncodeCompiler*, const char*, ...);

void crt_Warning(const char*, ...);

int BSstricmp(const char*, const char*);

void* FUN_00401460(void*, const void*, unsigned);

int IsAFloat(const char*);

int FUN_004b1230(const char*);

int ActorValue_GetActorValueIndex(const char*);

int MiscStatManager_GetIDByName(const char*);

extern const char* DAT_01186cf4[];

extern const char* pCriticalStageNames[]; // src: XBOX_RETAIL_PDB 0x8301e360 (old: DAT_0119bbb0)

extern const char* DAT_011869bc[];

extern const char* sexName; // src: XBOX_RETAIL_PDB 0x83012c60 (old: DAT_01199e8c)

extern const char* DAT_01199e90;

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

extern EncodeAnimation DAT_011977d8[];

extern const char* objectLabel[]; // src: XBOX_RETAIL_PDB 0x83001e10 (confidence: medium) (old: DAT_0118a2d8)

extern unsigned char crt_objectID[]; // src: XBOX_RETAIL_PDB 0x830020d0 (confidence: medium) (old: DAT_0118a598)

// @fnv 0x005b1ba0
// src: EXE 0x005b1ba0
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

        unsigned char kindX = DAT_0118cdd0[apParameters[index4].type].kind;

        EncodeWord word7;

        int lengthVal = ScriptCompiler_GetNextWord(apCompileData, &word7, apScriptLine->cLine, &apScriptLine->uiElapsedMilliseconds, kindX, 0);

        if (!lengthVal)
        {

            if (!apParameters[index4].optional)
            {
                ScriptCompiler_ScriptError(apCompileData, "Missing parameter %s.\r\nCompiled script not saved!", apParameters[index4].name);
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
            ScriptCompiler_ScriptError(apCompileData, "Parameter %s may not be a variable.\r\nCompiled script not saved!",
                         apParameters[index4].name);
            return false;
        }

        if (DAT_0118cdd0[apParameters[index4].type].isReference &&
            (!apCompileData->ScriptCompileData_GetReferencedObject(&word7, false, false) || !word7.refIndex))
        {
            ScriptCompiler_ScriptError(apCompileData, "Item '%s' not found for parameter %s.\r\nCompiled script not saved!", &word7,
                         apParameters[index4].name);
            return false;
        }

        if (DAT_0118cdd0[apParameters[index4].type].isReference)
        {

            switch (apParameters[index4].type)
            {

            case 3: {

                if (!word7.variableID && (!word7.form || !TESContainer_ContainerCanHoldType(word7.form->TESForm_GetFormType())))
                {
                    ScriptCompiler_ScriptError(apCompileData,
                                 "Invalid inventory object '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 50: {

                if (!word7.variableID &&
                    (!word7.form || (!TESContainer_ContainerCanHoldType(word7.form->TESForm_GetFormType()) && word7.form->TESForm_GetFormType() != 85)))
                {
                    ScriptCompiler_ScriptError(apCompileData,
                                 "Invalid inventory object '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 53: {

                if (!word7.variableID &&
                    (!word7.form || (!word7.form->IsBoundObject() &&
                                     word7.form->TESForm_GetFormType() != 85)))
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid object '%s' for parameter %s.\r\nCompiled script not saved!",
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
                        (EncodeReferenceView*)_FNV_DynamicCast(word7.form, 0, DAT_01183028, DAT_011841cc, 0);

                    if (!reference)
                    {
                        ScriptCompiler_ScriptError(apCompileData,
                                     "Invalid object reference '%s' for parameter %s.\r\nCompiled script not saved!",
                                     &word7, apParameters[index4].name);
                        return false;
                    }

                    switch (apParameters[index4].type)
                    {

                    case 26:
                        if (!reference->TESObjectREFR_HasContainer())
                        {
                            ScriptCompiler_ScriptError(
                                apCompileData,
                                "Invalid container reference '%s' for parameter %s.\r\nCompiled script not saved!",
                                &word7, apParameters[index4].name);
                            return false;
                        }
                        break;

                    case 24:
                        if (reference->BGSSaveFormBuffer_GetForm() != pMapMarker)
                        {
                            ScriptCompiler_ScriptError(apCompileData,
                                         "Invalid map marker '%s' for parameter %s.\r\nCompiled script not saved!",
                                         &word7, apParameters[index4].name);
                            return false;
                        }
                        break;

                    case 6:
                        if (!reference->IsActor())
                        {
                            ScriptCompiler_ScriptError(apCompileData, "Invalid actor '%s' for parameter %s.\r\nCompiled script not saved!",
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
                    (!word7.form || (!(SpellItem*)_FNV_DynamicCast(word7.form, 0, DAT_01183028, DAT_01183060, 0) &&
                                     !(TESObjectBOOK*)_FNV_DynamicCast(word7.form, 0, DAT_01183028, DAT_0118a650, 0))))
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid spell item '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 9: {

                EncodeCellView* object =
                    (EncodeCellView*)_FNV_DynamicCast(word7.form, 0, DAT_01183028, DAT_01183fb4, 0);

                if (!word7.variableID && (!object || !object->TESObjectCELL_GetInterior()))
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid interior cell '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 47: {

                BGSEncounterZone* object =
                    (BGSEncounterZone*)_FNV_DynamicCast(word7.form, 0, DAT_01183028, DAT_011840dc, 0);

                if (!word7.variableID && !object)
                {
                    ScriptCompiler_ScriptError(apCompileData,
                                 "Invalid encounter zone '%s' for parameter %s.\r\nCompiled script not saved!", &word7,
                                 apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 48: {

                TESIdleForm* object = (TESIdleForm*)_FNV_DynamicCast(word7.form, 0, DAT_01183028, DAT_01186a18, 0);

                if (!word7.variableID && !object)
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid Idle form'%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 37: {

                BGSListForm* object = (BGSListForm*)_FNV_DynamicCast(word7.form, 0, DAT_01183028, DAT_011863d4, 0);

                if (!word7.variableID && !object)
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid form list '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 38: {

                BGSMenuIcon* object = (BGSMenuIcon*)_FNV_DynamicCast(word7.form, 0, DAT_01183028, DAT_011863f0, 0);

                if (!word7.variableID && !object)
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid menu icon '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 39: {

                BGSPerk* object = (BGSPerk*)_FNV_DynamicCast(word7.form, 0, DAT_01183028, DAT_011861dc, 0);

                if (!word7.variableID && !object)
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid perk '%s' for parameter %s.\r\nCompiled script not saved!", &word7,
                                 apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 40: {

                BGSNote* object = (BGSNote*)_FNV_DynamicCast(word7.form, 0, DAT_01183028, DAT_0118640c, 0);

                if (!word7.variableID && !object)
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid note '%s' for parameter %s.\r\nCompiled script not saved!", &word7,
                                 apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 27: {

                if (!word7.variableID &&
                    (!word7.form || !(TESWorldSpace*)_FNV_DynamicCast(word7.form, 0, DAT_01183028, DAT_01183fd0, 0)))
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid worldspace '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 11: {

                if (!word7.variableID &&
                    (!word7.form || !(MagicItem*)_FNV_DynamicCast(word7.form, 0, DAT_01183028, DAT_01183140, 0)))
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid magic item '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 31: {

                if (!word7.variableID &&
                    (!word7.form || !(EffectSetting*)_FNV_DynamicCast(word7.form, 0, DAT_01183028, DAT_011837c4, 0)))
                {
                    ScriptCompiler_ScriptError(apCompileData,
                                 "Invalid effect setting '%s' for parameter %s.\r\nCompiled script not saved!", &word7,
                                 apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 12: {

                if (!word7.variableID && (!word7.form || (word7.form->TESForm_GetFormType() != 13)))
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid sound '%s' for parameter %s.\r\nCompiled script not saved!", &word7,
                                 apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 54: {

                if (!word7.variableID && (!word7.form || (word7.form->TESForm_GetFormType() != 102)))
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid music type '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 13: {

                if (!word7.variableID && (!word7.form || (word7.form->TESForm_GetFormType() != 69)))
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid topic '%s' for parameter %s.\r\nCompiled script not saved!", &word7,
                                 apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 14: {

                if (!word7.variableID && (!word7.form || (word7.form->TESForm_GetFormType() != 71)))
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid info '%s' for parameter %s.\r\nCompiled script not saved!", &word7,
                                 apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 15: {

                if (!word7.variableID && (!word7.form || (word7.form->TESForm_GetFormType() != 12)))
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid race '%s' for parameter %s.\r\nCompiled script not saved!", &word7,
                                 apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 16: {

                if (!word7.variableID && (!word7.form || (word7.form->TESForm_GetFormType() != 7)))
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid class '%s' for parameter %s.\r\nCompiled script not saved!", &word7,
                                 apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 17: {

                if (!word7.variableID && (!word7.form || (word7.form->TESForm_GetFormType() != 8)))
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid faction '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 62: {

                if (!word7.variableID && (!word7.form || (word7.form->TESForm_GetFormType() != 104)))
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid reputation '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 65: {

                if (!word7.variableID && (!word7.form || (word7.form->TESForm_GetFormType() != 113)))
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid challenge '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 63: {

                if (!word7.variableID && (!word7.form || (word7.form->TESForm_GetFormType() != 109)))
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid casino '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 64: {

                if (!word7.variableID && (!word7.form || (word7.form->TESForm_GetFormType() != 108)))
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid casino chip '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 66: {

                if (!word7.variableID && (!word7.form || (word7.form->TESForm_GetFormType() != 116)))
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid caravan money '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 67: {

                if (!word7.variableID && (!word7.form || (word7.form->TESForm_GetFormType() != 115)))
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid caravan card '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 68: {

                if (!word7.variableID && (!word7.form || (word7.form->TESForm_GetFormType() != 117)))
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid caravan card '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 69: {

                if (!word7.variableID && (!word7.form || (word7.form->TESForm_GetFormType() != 55)))
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid region '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 19: {

                if (!word7.variableID && (!word7.form || (word7.form->TESForm_GetFormType() != 6)))
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid global '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 20: {

                if (!word7.variableID &&
                    (!word7.form || (word7.form->TESForm_GetFormType() != 39 && word7.form->TESForm_GetFormType() != 85)))
                {
                    ScriptCompiler_ScriptError(apCompileData,
                                 "Invalid furniture object/list '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 21: {

                if (!word7.variableID &&
                    (!word7.form || !(TESObject*)_FNV_DynamicCast(word7.form, 0, DAT_01183028, DAT_01183128, 0)))
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid object '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 25: {

                if (!word7.variableID &&
                    (!word7.form || !(TESActorBase*)_FNV_DynamicCast(word7.form, 0, DAT_01183028, DAT_011846e8, 0)))
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid actor base '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 29: {

                if (!word7.variableID &&
                    (!word7.form || !(TESPackage*)_FNV_DynamicCast(word7.form, 0, DAT_01183028, DAT_011846a0, 0)))
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid package '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 30: {

                if (!word7.variableID &&
                    (!word7.form || !(TESCombatStyle*)_FNV_DynamicCast(word7.form, 0, DAT_01183028, DAT_0118627c, 0)))
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid combat style '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 33: {

                if (!word7.variableID && (!word7.form || (word7.form->TESForm_GetFormType() != 53)))
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid weather '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 42: {

                if (!word7.variableID && (!word7.form || (word7.form->TESForm_GetFormType() != 84)))
                {
                    ScriptCompiler_ScriptError(apCompileData,
                                 "Invalid Imagespace Modifier '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 43: {

                if (!word7.variableID && (!word7.form || (word7.form->TESForm_GetFormType() != 83)))
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid Imagespace '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 34: {

                if (!word7.variableID && (!word7.form || (word7.form->TESForm_GetFormType() != 42)))
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid NPC '%s' for parameter %s.\r\nCompiled script not saved!", &word7,
                                 apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 35: {

                if (!word7.variableID &&
                    (!word7.form || (word7.form->TESForm_GetFormType() != 42 && word7.form->TESForm_GetFormType() != 8)))
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid owner '%s' for parameter %s.\r\nCompiled script not saved!", &word7,
                                 apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 36: {

                if (!word7.variableID && (!word7.form || (word7.form->TESForm_GetFormType() != 79)))
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid Effect Shader '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 49: {

                if (!word7.variableID && (!word7.form || (word7.form->TESForm_GetFormType() != 98)))
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid message '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 56: {

                if (!word7.variableID &&
                    (!word7.form || (word7.form->TESForm_GetFormType() != 42 && word7.form->TESForm_GetFormType() != 45)))
                {
                    ScriptCompiler_ScriptError(apCompileData,
                                 "Invalid NPC or LeveledCharacter '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 57: {

                if (!word7.variableID &&
                    (!word7.form || (word7.form->TESForm_GetFormType() != 43 && word7.form->TESForm_GetFormType() != 44)))
                {
                    ScriptCompiler_ScriptError(
                        apCompileData,
                        "Invalid Creature or LeveledCreature '%s' for parameter %s.\r\nCompiled script not saved!",
                        &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 58: {

                if (!word7.variableID && (!word7.form || (word7.form->TESForm_GetFormType() != 45)))
                {
                    ScriptCompiler_ScriptError(apCompileData,
                                 "Invalid LeveledCharacter '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 59: {

                if (!word7.variableID && (!word7.form || (word7.form->TESForm_GetFormType() != 44)))
                {
                    ScriptCompiler_ScriptError(apCompileData,
                                 "Invalid LeveledCreature '%s' for parameter %s.\r\nCompiled script not saved!", &word7,
                                 apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 60: {

                if (!word7.variableID && (!word7.form || (word7.form->TESForm_GetFormType() != 52)))
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid LeveledItem '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 61: {

                if (!word7.variableID && !word7.form)
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid form '%s' for parameter %s.\r\nCompiled script not saved!", &word7,
                                 apParameters[index4].name);
                    return false;
                }
            }
            break;

            default:
                crt_Warning(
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

                FUN_00401460(apScriptLine->cOutput + apScriptLine->m_uiValueAfterSecondBuffer, &word7, lengthVal);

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

                        if (!FUN_004b1230(word7.text))
                        {
                            ScriptCompiler_ScriptError(apCompileData,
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
                            ScriptCompiler_ScriptError(apCompileData,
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

                int value = ActorValue_GetActorValueIndex(word7.text);

                if (value != 77)
                {

                    char* output = apScriptLine->cOutput;

                    *(unsigned short*)(output + apScriptLine->m_uiValueAfterSecondBuffer) = (unsigned short)value;
                    apScriptLine->m_uiValueAfterSecondBuffer += 2;
                }
                else
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid actor value '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 51: {

                short value = 0;

                for (value = 0; value < 5; ++value)
                {
                    if (!BSstricmp(DAT_01186cf4[value], word7.text))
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
                    ScriptCompiler_ScriptError(apCompileData, "Invalid alignment '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 55: {

                short value = 0;

                for (value = 0; value < 5; ++value)
                {
                    if (!BSstricmp(pCriticalStageNames[value], word7.text))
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
                    ScriptCompiler_ScriptError(apCompileData, "Invalid CriticalStage '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 52: {

                short value = 0;

                for (value = 0; value < 14; ++value)
                {
                    if (!BSstricmp(DAT_011869bc[value], word7.text))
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
                    ScriptCompiler_ScriptError(apCompileData, "Invalid EquipType '%s' for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }
            }
            break;

            case 41: {

                int value = MiscStatManager_GetIDByName(word7.text);

                if (value == 43)
                {
                    ScriptCompiler_ScriptError(apCompileData, "Invalid misc stat '%s' for parameter %s.\r\nCompiled script not saved!",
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

                if (!FUN_004b1230(word7.text))
                {
                    ScriptCompiler_ScriptError(
                        apCompileData,
                        "Invalid crime type '%s' for parameter %s.  Crime type must be a numeric value from 0-%d.\r\nCompiled script not saved!",
                        &word7, apParameters[index4].name, 4);
                    return false;
                }

                int value = atol(word7.text);

                if (value < 0 || value >= 5)
                {
                    ScriptCompiler_ScriptError(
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
                    ScriptCompiler_ScriptError(apCompileData, "Axis (X,Y,Z) required for parameter %s.\r\nCompiled script not saved!",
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

                if (!BSstricmp(word7.text, sexName))
                    value = 0;

                else if (!BSstricmp(word7.text, DAT_01199e90))
                    value = 1;

                if (value == 2)
                {
                    ScriptCompiler_ScriptError(apCompileData,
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
                    if (!BSstricmp(word7.text, DAT_011977d8[jProbe3].name))
                    {
                        value = jProbe3;
                        break;
                    }
                }

                if (value == 255)
                {
                    ScriptCompiler_ScriptError(apCompileData,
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
                    if (!BSstricmp(word7.text, objectLabel[j]))
                    {
                        value = crt_objectID[j];
                        break;
                    }
                }

                if (!value)
                {
                    ScriptCompiler_ScriptError(apCompileData, "Form Type \"%s\" not found for parameter %s.\r\nCompiled script not saved!",
                                 &word7, apParameters[index4].name);
                    return false;
                }

                char* output = apScriptLine->cOutput;
                *(unsigned short*)(output + apScriptLine->m_uiValueAfterSecondBuffer) = (unsigned short)value;
                apScriptLine->m_uiValueAfterSecondBuffer += 2;
            }
            break;

            default:
                crt_Warning("SCRIPTS: Param type '%d' unimplemented in ScriptCompiler::StandardCompile.",
                             apParameters[index4].type);
                return false;
            }
    }

    if (apScriptLine->uiElapsedMilliseconds < apScriptLine->uiSize)
    {
        ScriptCompiler_ScriptError(apCompileData, "Expected end of line.\r\nCompiled script not saved!", apParameters[index4].name);
        return false;
    }

    return true;
}
