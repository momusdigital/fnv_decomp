// fallout/interface/menus/dialogmenu.cpp: DialogMenu, TESTopicInfo and response list boxes (23 functions)

#include "dialogmenu_decls.h"
#include "dialogmenu_runtime.h"

// @fnv 0x007628C0
// pdb: DialogMenu::DoGamepad | DialogMenu.obj | retail, vtable slot, high
// pdb params: aiButton, afValue
bool LocalDialogMenu::HandleMenuInput(int aiButton, float afValue)
{
    if (DialogMenuInterfaceCalls::GetSelectedTargetIndex(DialogMenuInterfaceCalls::Dialog))
    {
        switch (aiButton)
        {
        case 9:
            // The Menu tile getter shares the canonical +4 pointer getter.
            if (reinterpret_cast<Tile*>(reinterpret_cast<BSSimpleList<TESTopic*>*>(this)->GetNext())
                    ->ContainsTrait(ms_iDialogMenuValue))
                HandleSelection(0, 0);
            else
                HandleSelection(-1, m_kResponseListBox.GetHighlightedItem());
            return true;
        }
    }
    return false;
}

// Sets the goodbye type to forced or natural based on the topic's parent rumor flag and its next response matching a conversation topic.
// @fnv 0x00762860
// src: XBOX_RETAIL_PDB 0x00762860
// pdb: DialogMenu::SetGoodbyeState | DialogMenu.obj | retail, object-file run extension, high
// pdb params: apTopic
void LocalDialogMenu::DialogMenu_SetGoodbyeState(MenuTopic* apTopic)
{
    // The MenuTopic info/original-topic accessors share the canonical +18/+1C
    // getters; the first predicate shares TESTopic's flag predicate.
    if (reinterpret_cast<TESTopic*>(reinterpret_cast<NiAVObject*>(apTopic)->GetParent())->IsRemappedRumors())
        m_eGoodbyeState = eForceGoodbye;
    else if (reinterpret_cast<TESTopic*>(reinterpret_cast<TESResponse*>(apTopic)->GetNext()) ==
             TESTopic::GetAudioBackendData(DIALOGUE_TYPE_DT_CONVERSATION, 2))
        m_eGoodbyeState = eNaturalGoodbye;
}

// @fnv 0x00762FF0
// src: XBOX_RETAIL_PDB 0x00762ff0
// pdb: DialogMenu::LoadNextScreen | DialogMenu.obj | retail, string-set bridge, high
// pdb params: abShowChallengePrefix
// pdb locals: enextState, ptopic, presponse, bdonotchangeanim, strtemp, bDispositionFailure, pInfo, pnewTopic, pnewList, pCondItemList, pCondition, pfnData, reqActorValue, actorValueIndex, playerActorValue
LocalDialogMenu::DialogState LocalDialogMenu::DialogMenu_LoadNextScreen(bool abShowChallengePrefix)
{
    MenuTopic* topic = pDialogueItem->GetSelectedTopic();
    DialogueResponse* response = topic ? topic->GetActiveResponse() : 0;
    DialogState state = eSpeechIdle;
    if (topic)
        sprintf_s(m_cCurrentTopicLabel, 128, "%s (%d)",
                  reinterpret_cast<TESTopic*>(reinterpret_cast<TESResponse*>(topic)->GetNext())->GetName(),
                  reinterpret_cast<TESForm*>(reinterpret_cast<TESResponse*>(topic)->GetNext())->GetFormID());
    else
        TaskQueueInterface::CopyStringToBuffer(m_cCurrentTopicLabel, 128, "----");
    if (response)
    {
        char text[512];
        bool responseStarted = false;
        m_bResponseStarted = true;
        topic->NextResponse();
        m_pDialogueSpeaker->vfn_264(0.0f, response, true);
        m_kActorProcessResult =
            reinterpret_cast<BaseProcess*>(reinterpret_cast<PlayerQuestData*>(m_pDialogueSpeaker)->GetLogDate())
                ->GetActorSoundHandle(false);
        if (!m_bServiceDialogue)
        {
            if (abShowChallengePrefix)
            {
                if (pDialogueItem->ActiveEffect_IsActive())
                {
                    if (reinterpret_cast<BSStringT<char>*>(
                            &reinterpret_cast<BSSimpleList<BGSPerkEntry*>*>(response)->GetItem())
                            ->String())
                        sprintf_s(text, 512, "%s %s", sSpeechChallengeFailure.String(),
                                  reinterpret_cast<BSStringT<char>*>(
                                      &reinterpret_cast<BSSimpleList<BGSPerkEntry*>*>(response)->GetItem())
                                      ->String());
                    else
                        sprintf_s(text, 512, "%s", sSpeechChallengeFailure.String());
                }
                else
                {
                    if (reinterpret_cast<BSStringT<char>*>(
                            &reinterpret_cast<BSSimpleList<BGSPerkEntry*>*>(response)->GetItem())
                            ->String())
                        sprintf_s(text, 512, "%s %s", sSpeechChallengeSuccess.String(),
                                  reinterpret_cast<BSStringT<char>*>(
                                      &reinterpret_cast<BSSimpleList<BGSPerkEntry*>*>(response)->GetItem())
                                      ->String());
                    else
                        sprintf_s(text, 512, "%s", sSpeechChallengeSuccess.String());
                }
            }
            else
            {
                if (reinterpret_cast<BSStringT<char>*>(
                        &reinterpret_cast<BSSimpleList<BGSPerkEntry*>*>(response)->GetItem())
                        ->String())
                    TaskQueueInterface::CopyStringToBuffer(
                        text, 512,
                        reinterpret_cast<BSStringT<char>*>(
                            &reinterpret_cast<BSSimpleList<BGSPerkEntry*>*>(response)->GetItem())
                            ->String());
                else
                    TaskQueueInterface::CopyStringToBuffer(text, 512, " ");
            }
            m_pTiles[2]->Set(0xFC4, text, true);
            reinterpret_cast<Tile*>(reinterpret_cast<BSSimpleList<TESTopic*>*>(this)->GetNext())
                ->Set(ms_iDialogMenuValue, 1);
            state = ePlaySpeech;
        }
    }
    else
    {
        if (!m_bResponseStarted)
            Warning("MENUS: (Dialog Menu) Topic %s has no responses, which shouldn't happen.",
                    topic ? reinterpret_cast<TESSoundFile*>(reinterpret_cast<char*>(reinterpret_cast<TESResponse*>(topic)->GetNext()) + 24)
                                ->GetSoundFile()
                          : "NULL");
        if (g_pDialogCurrentTopicInfo && m_eGoodbyeState != eForceGoodbye && !g_pDialogCurrentTopicInfo->IsGoodbye())
        {
            g_pDialogCurrentTopicInfo->RunResultScript(true, reinterpret_cast<MobileObject*>(m_pDialogueSpeaker));
            TESTopicInfo* follow;
            bool bDispositionFailure;
            follow = FindFollowupTopicInfo(g_pDialogCurrentTopicInfo, &bDispositionFailure,
                                           reinterpret_cast<LocalDialogueItem*>(pDialogueItem)->GetInfo(), g_thePlayer,
                                           false, false);
            if (follow && topic)
            {
                BSSimpleList<MenuTopic*>* pNewTopicList =
                    reinterpret_cast<BSSimpleList<MenuTopic*>*>(new BSSimpleList<TESTopic*>);
                MenuTopic* pNextTopic =
                    new MenuTopic(reinterpret_cast<LocalDialogueItem*>(topic)->GetQuest(),
                                  reinterpret_cast<TESTopic*>(reinterpret_cast<TESResponse*>(topic)->GetNext()), follow,
                                  m_pDialogueSpeaker, false);
                pNextTopic->FillResponseList();
                reinterpret_cast<BSSimpleList<MediaSet*>*>(pNewTopicList)
                    ->AddTail(reinterpret_cast<MediaSet*>(pDialogueItem->GetFirstTopic()));
                reinterpret_cast<BSSimpleList<MediaSet*>*>(pNewTopicList)
                    ->AddTail(reinterpret_cast<MediaSet* const&>(pNextTopic));
                pDialogueItem->MenuTopicManager_PushTopicList(pNewTopicList);
                pDialogueItem->SelectTopic(true);
                if (reinterpret_cast<TESTopicInfo*>(reinterpret_cast<NiAVObject*>(pNextTopic)->GetParent())
                        ->IsChallengeFlagSet())
                {
                    if (pDialogueItem->MenuTopicManager_DoSpeechChallengeCheck(pNextTopic))
                        pNextTopic = pDialogueItem->GetSelectedTopic();
                    else
                    {
                        if ((int)reinterpret_cast<TimeGlobal*>(pDialogueItem)->GetTimeStamp() > 0)
                        {
                            g_thePlayer->RewardXP(reinterpret_cast<TimeGlobal*>(pDialogueItem)->GetTimeStamp());
                            TopicMenuController::IncrementMiscStat(12);
                        }
                        else
                            TopicMenuController::IncrementMiscStat(12);
                    }
                }
                else if (reinterpret_cast<TESTopicInfo*>(reinterpret_cast<NiAVObject*>(pNextTopic)->GetParent())
                             ->GetActorValue() ||
                         reinterpret_cast<TESTopicInfo*>(reinterpret_cast<NiAVObject*>(pNextTopic)->GetParent())
                             ->GetPerk())
                {
                    PerkEntryConditionSet* pConditions =
                        reinterpret_cast<TESTopicInfo*>(reinterpret_cast<NiAVObject*>(pNextTopic)->GetParent())
                            ->GetInfoConditions();
                    BSSimpleList<TESConditionItem*>* pConditionItem =
                        reinterpret_cast<BSSimpleList<TESConditionItem*>*>(
                            &reinterpret_cast<BSSimpleList<BGSPerkEntry*>*>(pConditions)->GetItem());
                    while (pConditionItem && pConditionItem->GetItem())
                    {
                        DialogMenuConditionFunction* function = reinterpret_cast<DialogMenuConditionFunction*>(
                            reinterpret_cast<TESTopicInfoData*>(pConditionItem->GetItem())->GetLinkToList());
                        if (function && function->function == 14)
                        {
                            ActorValue::Index value = function->actorValue;
                            int required = (int)pConditionItem->GetItem()->GetComparisonValue();
                            int current = g_thePlayer->actorValueOwner.GetActorValueAsInteger(value);
                            if (current < required)
                                TopicMenuController::IncrementMiscStat(31);
                            else
                                TopicMenuController::IncrementMiscStat(12);
                            break;
                        }
                        pConditionItem = reinterpret_cast<BSSimpleList<TESConditionItem*>*>(
                            reinterpret_cast<BSSimpleList<TESTopic*>*>(pConditionItem)->GetNext());
                    }
                }
                DialogMenu_SetGoodbyeState(pNextTopic);
                pDialogueItem->ProcessCurrentTopic();
                m_bResponseStarted = false;
                g_pDialogCurrentTopicInfo = reinterpret_cast<TESTopicInfo*>(reinterpret_cast<NiAVObject*>(pNextTopic)->GetParent());
                return DialogMenu_LoadNextScreen(abShowChallengePrefix);
            }
            g_pDialogCurrentTopicInfo = 0;
        }
        if (!m_bServiceDialogue || m_eDialogState == eServiceFadeOut)
        {
            pDialogueItem->MenuTopicManager_LoadNextTopicList();
            if (!pDialogueItem->SelectTopic(true) && m_eGoodbyeState == eInDialogue)
                m_eGoodbyeState = eInvalidChoiceList;
            if (m_eGoodbyeState != eInDialogue)
            {
                DialogMenu_Close();
                m_fCameraTransitionTime = 0.0f;
                state = eCameraZoomOut;
                m_eDialogState = eCameraZoomOut;
            }
            else
            {
                reinterpret_cast<Tile*>(reinterpret_cast<BSSimpleList<TESTopic*>*>(this)->GetNext())
                    ->Set(ms_iDialogMenuValue, 0);
                DialogMenu_LoadTopicsList();
                state = eSpeechIdle;
            }
        }
    }
    if (bPaused)
        m_eStateBeforePause = state;
    return state;
}

// @fnv 0x007638B0
// src: XBOX_RETAIL_PDB 0x007638b0
// pdb: DialogMenu::LoadTopicsList | DialogMenu.obj | retail, unique string literal, high
// pdb locals: iindex, ilistHeight, bmore, strtemp, pcurrTopic, ptile, bSpeechFailure, ptopicSkill, pactor, pCondItemList, pCondition, pfnData, reqActorValue, actorValueIndex, playerActorValue
void LocalDialogMenu::DialogMenu_LoadTopicsList()
{
    m_kResponseListBox.Clear();
    int iIndex = 0;
    int iTopicHeight = 0;
    char text[512];
    bool bNextTopic = pDialogueItem->SelectTopic(true);
    while (bNextTopic)
    {
        MenuTopic* pTopic = pDialogueItem->GetSelectedTopic();
        bool bDisabled = false;
        TESFullName* pFullName = 0;
        if (reinterpret_cast<TESTopicInfo*>(reinterpret_cast<NiAVObject*>(pTopic)->GetParent())->GetActorValue())
        {
            pFullName =
                reinterpret_cast<TESTopicInfo*>(reinterpret_cast<NiAVObject*>(pTopic)->GetParent())->GetActorValue();
        }
        else
        {
            pFullName = reinterpret_cast<TESTopicInfo*>(reinterpret_cast<NiAVObject*>(pTopic)->GetParent())->GetPerk();
        }
        if (pFullName)
        {
            sprintf_s(text, 512, "[%s", reinterpret_cast<TESSoundFile*>(pFullName)->GetSoundFile());
            if (reinterpret_cast<TESTopicInfo*>(reinterpret_cast<NiAVObject*>(pTopic)->GetParent())
                    ->IsChallengeFlagSet())
            {
                MobileObjectView* actor = 0;
                if (m_pDialogueSpeaker->IsActor())
                    actor = m_pDialogueSpeaker;
                else if (m_pDialogueSpeaker->MobileObject_IsTalkingActivator())
                    actor = reinterpret_cast<MobileObjectView*>(
                        reinterpret_cast<BGSExplosion*>(reinterpret_cast<LocalDialogueItem*>(m_pDialogueSpeaker)
                                                            ->SelectDefaultResponseList()
                                                            ->GetObjectReference())
                            ->BGSExplosion_GetImpactDataSet());
                sprintf_s(
                    text, 512, "%s, %i", text,
                    GamePlayFormulas_GetSpeechChallengeChance(
                        g_thePlayer->actorValueOwner.GetActorValueFloatByIndex(ActorValue::ActorValue__Index_SPEECH),
                        m_pDialogueSpeaker->IsActor() ? (float)static_cast<ActorView*>(m_pDialogueSpeaker)->CalculateDisposition(g_thePlayer, 0)
                                                      : *fSpeechChallengeDispositionBase.Float(),
                        reinterpret_cast<TESTopicInfo*>(reinterpret_cast<NiAVObject*>(pTopic)->GetParent())
                            ->GetNextSpeakerType()));
                ConcatDialogText(text, 512, "%");
            }
            else
            {
                PerkEntryConditionSet* pConditions =
                    reinterpret_cast<TESTopicInfo*>(reinterpret_cast<NiAVObject*>(pTopic)->GetParent())
                        ->GetInfoConditions();
                BSSimpleList<TESConditionItem*>* cursor = reinterpret_cast<BSSimpleList<TESConditionItem*>*>(
                    &reinterpret_cast<BSSimpleList<BGSPerkEntry*>*>(pConditions)->GetItem());
                while (cursor && cursor->GetItem())
                {
                    DialogMenuConditionFunction* function = reinterpret_cast<DialogMenuConditionFunction*>(
                        reinterpret_cast<TESTopicInfoData*>(cursor->GetItem())->GetLinkToList());
                    if (function && function->function == 14)
                    {
                        ActorValue::Index value = function->actorValue;
                        int required = (int)cursor->GetItem()->GetComparisonValue();
                        int current = g_thePlayer->actorValueOwner.GetActorValueAsInteger(value);
                        if (current < required)
                        {
                            sprintf_s(text, 512, "%s %d/%d", text, current, required);
                            bDisabled = true;
                        }
                        else
                            sprintf_s(text, 512, "%s %d", text, required);
                        break;
                    }
                    cursor = reinterpret_cast<BSSimpleList<TESConditionItem*>*>(
                        reinterpret_cast<BSSimpleList<TESTopic*>*>(cursor)->GetNext());
                }
            }
            sprintf_s(
                text, 512, "%s]  %s", text,
                reinterpret_cast<BSStringT<char>*>(&reinterpret_cast<BSSimpleList<BGSPerkEntry*>*>(pTopic)->GetItem())
                    ->String());
        }
        else
        {
            if (reinterpret_cast<BSStringT<char>*>(&reinterpret_cast<BSSimpleList<BGSPerkEntry*>*>(pTopic)->GetItem())
                    ->String())
                TaskQueueInterface::CopyStringToBuffer(
                    text, 512,
                    reinterpret_cast<BSStringT<char>*>(
                        &reinterpret_cast<BSSimpleList<BGSPerkEntry*>*>(pTopic)->GetItem())
                        ->String());
            else
            {
                text[0] = 0;
                Warning("ERROR: DialogMenu::LoadTopicsList(): has a topic without topictext OR info prompt: %s",
                        pTopic->pTopic ? pTopic->pTopic->GetName() : "unknown");
            }
        }
        Tile* pItemTile = m_kResponseListBox.AddItem(iIndex, text, 0, 0);
        sprintf_s(text, 512, "topic_%i", iIndex);
        pItemTile->SetName(text);
        pItemTile->Set(0xFAC, iIndex);
        pItemTile->Set(
            Tile::GetTraitID("_line_alpha"),
            pTopic->m_bInfoHasBeenRead &&
                    !reinterpret_cast<TESTopicInfo*>(reinterpret_cast<NiAVObject*>(pTopic)->GetParent())->IsFlagSet()
                ? 255
                : 128);
        if (bDisabled)
            pItemTile->SetEnabled_0071aa60(true);
        if (iIndex <= 2)
            iTopicHeight += (int)reinterpret_cast<TileListBoxCalls_dialogmenu_decls*>(pItemTile)->GetFloat(0xFB0);
        bNextTopic = pDialogueItem->AdvanceTopic();
        ++iIndex;
    }
    m_pTiles[3]->Set(0xFB0, (float)iTopicHeight, false);
    reinterpret_cast<Tile*>(reinterpret_cast<TimeGlobal*>(&m_kResponseListBox)->GetTimeStamp())
        ->Set(Tile::GetTraitID("_height"),
              reinterpret_cast<TileListBoxCalls_dialogmenu_decls*>(reinterpret_cast<BSSimpleList<TESTopic*>*>(this)->GetNext())
                  ->GetFloat(Tile::GetTraitID("_ScrollbarHeight")),
              true);
    reinterpret_cast<Tile*>(reinterpret_cast<TimeGlobal*>(&m_kResponseListBox)->GetTimeStamp())
        ->Set(g_iDialogCurrentValueTrait, 0.0f, false);
    m_kResponseListBox.Synchronize();
    m_uiDialogMenuFlags = g_timeGlobal.GetTimeStamp();
}

// @fnv 0x00761A20
// src: XBOX_RETAIL_PDB 0x00761a20
// pdb: DialogMenu::Create | DialogMenu.obj | retail, unique string literal, high
// pdb params: apSpeaker, apGreetTopic, apSpeakas
// pdb locals: pin, ptile, pold_menu_tile, pspeak, ppack, pact, peditorpack, fdistance
Tile* LocalDialogMenu::DialogMenu_Create(MobileObjectView* apSpeaker, TESTopic* apGreetTopic, MobileObjectView* apSpeakas)
{
    InterfaceManager* pManager = InterfaceManager_GetSingleton();
    Tile* existing = reinterpret_cast<Tile*>(Tile::FindMenuById(1009));
    if (existing)
        return existing;
    if (!apSpeaker)
    {
        Warning(
            "MENUS: DialogMenu::Create() called with a null speaker, which shouldn't happen.  Notify your friendly Interface programmer!");
        return 0;
    }
    Tile* m_pFourthMenuObject = pManager->CombatController_GetCombatState()->ReadFile("Data\\Menus\\Dialog\\dialog_menu.xml");
    g_pDialogMenu = static_cast<LocalDialogMenu*>(m_pFourthMenuObject->GetMenu());
    if (g_pDialogMenu && g_pDialogMenu->GetClass() == (unsigned int)DialogMenu_GetClassStatic())
    {
        g_pDialogMenu->SetTileMenu(reinterpret_cast<TileMenu*>(m_pFourthMenuObject), false);
        if (!g_pDialogMenu->DialogMenu_IsWellFormedMenu())
        {
            Warning("MENUS: Dialogue Menu Creation Failed... Are your menu and art resources up to date?");
            return 0;
        }
        if (reinterpret_cast<TileListBoxCalls_dialogmenu_decls*>(m_pFourthMenuObject)->GetFloat(0xFA7) == 6006.0 ||
            reinterpret_cast<TileListBoxCalls_dialogmenu_decls*>(m_pFourthMenuObject)->GetFloat(0xFA7) == 102.0)
            m_pFourthMenuObject->Set(0xFAD, Tile::GetInterfaceScale(), true);
        g_pDialogMenu->m_pDialogueSpeaker = apSpeaker;
        ImageSpaceModifierInstanceForm::Stop(TESImageSpaceModifier::GetGetHit());
        if (apSpeaker->GetFaceGenNodeBiped(0))
            apSpeaker->GetFaceGenNodeBiped(0)->StopMoving(true);
        if (apSpeaker->GetFaceGenNodeSkinned(0))
            apSpeaker->GetFaceGenNodeSkinned(0)->StopMoving(true);
        TESPackage* pCurrentPackage = apSpeaker->GetCurrentPackage();
        if (apSpeaker->IsActor())
        {
            ActorView* actor = reinterpret_cast<ActorView*>(apSpeaker);
            TESPackage* extra = reinterpret_cast<TESObjectREFR*>(actor)->GetExtraData()->GetPackageOverride();
            if (extra && extra->GetPackType() == 15)
                g_fDialogCameraTransitionPercent = extra->GetPackageFloatValue();
        }
        if (!pCurrentPackage || pCurrentPackage->GetPackType() != 28 || apSpeaker->vfn_2c8() != g_thePlayer)
        {
            if (apSpeaker->IsActor() && !apSpeaker->vfn_274(true))
                reinterpret_cast<ActorView*>(apSpeaker)->SetSpeakingState(false);
            if (apSpeaker->vfn_274(true))
            {
                reinterpret_cast<ActorView*>(apSpeaker)->StopMoving();
                apSpeaker->vfn_280(g_thePlayer, 0, 0, true, false, true, false, false, false);
            }
            else
                apSpeaker->vfn_280(g_thePlayer, 0, 0, true, false, true, false, false, false);
        }
        MobileObjectView* pTopicSpeaker = apSpeaker;
        if (apSpeakas)
            pTopicSpeaker = apSpeakas;
        if (g_pDialogMenu->pDialogueItem->Initialize(pTopicSpeaker, apGreetTopic))
            g_pDialogMenu->DialogMenu_SetGoodbyeState(g_pDialogMenu->pDialogueItem->GetFirstTopic());
        if (g_pDialogMenu->pDialogueItem->GetFirstTopic())
            g_pDialogCurrentTopicInfo = reinterpret_cast<TESTopicInfo*>(
                reinterpret_cast<NiAVObject*>(g_pDialogMenu->pDialogueItem->GetFirstTopic())->GetParent());
        g_thePlayer->vfn_278(true);
        if (apSpeaker->IsActor())
        {
            reinterpret_cast<BaseProcess*>(reinterpret_cast<PlayerQuestData*>(apSpeaker)->GetLogDate())
                ->SetProcessTarget(reinterpret_cast<MobileObject*>(apSpeaker), 2);
            apSpeaker->vfn_278(true);
        }
        g_pDialogMenu->m_bPauseRequested = g_thePlayer->PlayerCharacter_Is3rdPerson();
        if (g_pDialogMenu->m_eGoodbyeState != eForceGoodbye)
        {
            g_thePlayer->Show1stPerson(true);
            g_thePlayer->FocusOnActor(apSpeaker, 0.0f, true);
        }
        if (!g_pDialogMenu->m_pDialogueDepthOfFieldModifier)
        {
            float distance = (*apSpeaker->GetPos() - *g_thePlayer->GetPos()).Length();
            g_pDialogMenu->m_pDialogueDepthOfFieldModifier = ImageSpaceModifierInstanceDOF::CreateAndRegister(
                distance, *fDialogFocalDepthRange.Float(), ImageSpaceModifierInstanceDOF::DOF_BACK, 0.0f, 0.0f, 0.0f);
            g_pDialogMenu->m_pDialogueDepthOfFieldModifier->ImageSpaceModifierInstance_SetPermanent(true);
        }
        g_thePlayer->SetAimingWeapon(false, false, false);
        g_thePlayer->UpdatePlayerInventory();
        g_pDialogMenu->m_kResponseListBox.Initialize(g_pDialogMenu->m_pTiles[3], "DM_TopicTemplate");
        g_pDialogMenu->m_pTiles[3]->GetNamedChild("lb_scrollbar")->Set(0xFA2, 40);
        g_pDialogMenu->m_pTiles[3]->GetNamedChild("lb_highlight_box")->Set(0xFA1, 40);
        g_pDialogMenu->m_pTiles[3]->GetNamedChild("lb_highlight_box")->Set(0xFB1, 960);
        g_iDialogVisibleTrait = Tile::GetTraitID("_DialogVisible");
        ms_iDialogMenuValue = Tile::GetTraitID("_ShowingText");
        g_iDialogCurrentValueTrait = Tile::GetTraitID("_current_value");
        bool bSubtitles =
            *bDialogueSubtitles.Bool() || apSpeaker->IsActor() && reinterpret_cast<ActorView*>(apSpeaker)->ShouldShowSubtitles();
        reinterpret_cast<Tile*>(reinterpret_cast<BSSimpleList<TESTopic*>*>(g_pDialogMenu)->GetNext())
            ->Set(Tile::GetTraitID("_ShowSubtitles"), bSubtitles);
        g_pDialogMenu->m_pTiles[1]->Set(0xFC4, apSpeaker->GetFullName(), true);
        if (Cmd_Default_Execute() && !InterfaceManager_GetSingleton()->kTutorialManager.HasBeenShown(17))
            g_pDialogMenu->m_bSuppressDialogueText = true;
        else
            g_pDialogMenu->DialogMenu_LoadNextScreen(false);
        g_pDialogMenu->SetMenuVisibility(false);
        BSAudio::EnableAudio();
        reinterpret_cast<DialogMenuAudioCalls*>(BSAudio::GetSingleton())->EnableAudio();
        apSpeaker->SetAltered(true);
        DialogMenuInterfaceCalls::Interface_SetGunScopeVisible(false);
        return m_pFourthMenuObject;
    }
    else
    {
        if (g_pDialogMenu && reinterpret_cast<BSSimpleList<TESTopic*>*>(g_pDialogMenu)->GetNext())
            delete g_pDialogMenu;
    }
    return 0;
}

// Advances the dialogue camera zoom/speech state machine, closing the menu and updating the player's focus and camera each frame.
// @fnv 0x00762950
// src: XBOX_RETAIL_PDB 0x00762950
// pdb: DialogMenu::DoIdle | DialogMenu.obj | retail, vtable slot, high
void LocalDialogMenu::UpdateDialog()
{
    if (bPaused || DialogMenuInterfaceCalls::IsConsoleActive())
        return;
    if (m_eDialogState != eCameraZoomOut)
    {
        if (!reinterpret_cast<PlayerQuestData*>(m_pDialogueSpeaker)->GetLogDate() ||
            reinterpret_cast<BaseProcess*>(reinterpret_cast<PlayerQuestData*>(m_pDialogueSpeaker)->GetLogDate())
                    ->GetCurrentFadeState() == 2 ||
            reinterpret_cast<BaseProcess*>(reinterpret_cast<PlayerQuestData*>(m_pDialogueSpeaker)->GetLogDate())
                    ->GetCurrentFadeState() >= 4)
        {
            DialogMenu_Close();
            m_fCameraTransitionTime = 0.0f;
            m_eDialogState = eCameraZoomOut;
        }
    }
    if (reinterpret_cast<PlayerQuestData*>(m_pDialogueSpeaker)->GetLogDate() &&
        reinterpret_cast<HighProcess*>(reinterpret_cast<PlayerQuestData*>(m_pDialogueSpeaker)->GetLogDate())
            ->GetProcessLevel() &&
        m_eDialogState != eCameraZoomOut)
    {
        DialogMenu_Close();
        m_fCameraTransitionTime = 0.0f;
        m_eDialogState = eCameraZoomOut;
    }
    switch (m_eDialogState)
    {
    case eCameraZoomIn:
        if (m_bSuppressDialogueText && m_fCameraTransitionTime == 0.0)
        {
            m_bSuppressDialogueText =
                InterfaceManager_GetSingleton()->kTutorialManager.ShowMessage(17, DialogMenu_GetClassStatic(), (unsigned int)*fDialogZoomInSeconds.Float() * 1400);
            if (!m_bSuppressDialogueText)
            {
                if (m_pDialogueSpeaker)
                    m_pDialogueSpeaker->bDialogueSelected = true;
                DialogMenu_LoadNextScreen(false);
            }
        }
        else if (!m_bSuppressDialogueText && m_fCameraTransitionAlpha >= 0.1)
            reinterpret_cast<Tile*>(reinterpret_cast<BSSimpleList<TESTopic*>*>(this)->GetNext())->Set(g_iDialogVisibleTrait, 1);
        m_fCameraTransitionTime += g_timeGlobal.BSPerformanceTimer_Start();
        m_fCameraTransitionAlpha = BSMIN(m_fCameraTransitionTime / *fDialogZoomInSeconds.Float(), 1.0f);
        if (m_fCameraTransitionAlpha == 1.0)
        {
            if (!m_bSuppressDialogueText)
            {
                m_fCameraTransitionTime = 0.0f;
                m_eDialogState = ePlaySpeech;
            }
            else if (InterfaceManager_GetSingleton()->kTutorialManager.HasBeenShown(17) && DialogMenuInterfaceCalls::GetSelectedTargetIndex(DialogMenuInterfaceCalls::Dialog))
            {
                m_fCameraTransitionTime = 0.0f;
                reinterpret_cast<Tile*>(reinterpret_cast<BSSimpleList<TESTopic*>*>(this)->GetNext())
                    ->Set(g_iDialogVisibleTrait, 1);
                if (m_pDialogueSpeaker)
                    m_pDialogueSpeaker->bDialogueSelected = true;
                DialogMenu_LoadNextScreen(false);
                m_eDialogState = ePlaySpeech;
            }
        }
        break;
    case ePlaySpeech:
        if (g_fDialogueAnimChangeTimer > 0.0)
        {
            g_fDialogueAnimChangeTimer -= g_timeGlobal.BSPerformanceTimer_Start();
            break;
        }
        if (m_pDialogueSpeaker && m_pDialogueSpeaker->bDialogueSelected)
        {
            m_fCameraTransitionTime = 0.0f;
            m_eDialogState = eLoadSpeech;
            m_uiDialogMenuFlags = g_timeGlobal.GetTimeStamp();
        }
        break;
    case eLoadSpeech:
        if (!m_pDialogueSpeaker->bDialogueSelected)
        {
            m_pDialogueSpeaker->MobileObject_StopCurrentDialogue();
            if (g_uiDialogDelayStartTime == 0)
                g_uiDialogDelayStartTime = g_timeGlobal.GetTimeStamp();
            if (g_timeGlobal.GetTimeStamp() - g_uiDialogDelayStartTime >= 500.0)
                ActorView::SetActorDialogueState(reinterpret_cast<TESForm*>(m_pDialogueSpeaker)->GetFormID(), true);
        }
        else
        {
            m_fCameraTransitionTime = 0.0f;
            m_eDialogState = DialogMenu_LoadNextScreen(false);
            g_uiDialogDelayStartTime = 0;
        }
        break;
    case eSpeechIdle:
        if (m_bServiceDialogue && m_bServiceMenuRequested)
            m_eDialogState = eServiceFadeOut;
        break;
    case eServiceFadeOut:
        if (m_bServiceMenuRequested && xFadeState == 4)
        {
            DialogMenu_LoadNextScreen(false);
            m_bServiceMenuRequested = false;
            m_eDialogState = eSpeechIdle;
        }
        break;
    case eCameraZoomOut:
        m_fCameraTransitionTime += g_timeGlobal.BSPerformanceTimer_Start();
        m_fCameraTransitionAlpha = 1.0f - BSMIN(m_fCameraTransitionTime / *fDialogZoomOutSeconds.Float(), 1.0f);
        if (m_fCameraTransitionAlpha == 0.0)
        {
            g_bPlayerOneShotUpdatePending = true;
            g_bWasFirstPersonBeforeVATS = !m_bPauseRequested;
            g_thePlayer->FocusOnActor(m_pDialogueSpeaker, 0.0f, true);
            g_thePlayer->UpdateCamera(false, false);
            m_pDialogueDepthOfFieldModifier->SetRadius(0.0f);
            delete reinterpret_cast<Tile*>(reinterpret_cast<BSSimpleList<TESTopic*>*>(this)->GetNext());
            return;
        }
        break;
    }
    if (g_thePlayer->IsInThirdPerson())
        m_pDialogueSpeaker->vfn_264(g_timeGlobal.BSPerformanceTimer_Start(), 0, false);
    g_thePlayer->FocusOnActor(m_pDialogueSpeaker,
                              (float)(m_fCameraTransitionAlpha * (g_fDialogCameraTransitionPercent == 0.0 ? 1.0 : g_fDialogCameraTransitionPercent / 100.0)),
                              m_eDialogState == eCameraZoomOut);
    g_thePlayer->UpdateCamera(false, false);
    m_pDialogueDepthOfFieldModifier->SetRadius(*fDialogFocalDepthStrength.Float() * m_fCameraTransitionAlpha);
}

// @fnv 0x00762160
// src: XBOX_RETAIL_PDB 0x00762160
// pdb: DialogMenu::Close | DialogMenu.obj | retail, call graph (shared callers), high
// pdb locals: pspeaker, pactor, ptopicInfo, bforceGoodbye
void LocalDialogMenu::DialogMenu_Close()
{
    if (g_pDialogMenu)
    {
        MobileObjectView* speaker = g_pDialogMenu->m_pDialogueSpeaker;
        ActorView* actor = 0;
        if (speaker->IsActor())
            actor = static_cast<ActorView*>(speaker);
        TESTopicInfo* pInfo = g_pDialogCurrentTopicInfo;
        bool runEndScript =
            g_pDialogMenu->m_eGoodbyeState == eForceGoodbye || g_pDialogMenu->m_eGoodbyeState == eInvalidChoiceList;
        if (g_pDialogMenu->m_eGoodbyeState == eInvalidChoiceList)
            Warning("MENUS: (Dialog Menu) Invalid choice list encountered.  Closing menu...");
        if (speaker->GetFaceGenNodeBiped(0))
            speaker->GetFaceGenNodeBiped(0)->StopMoving(false);
        if (speaker->GetFaceGenNodeSkinned(0))
            speaker->GetFaceGenNodeSkinned(0)->StopMoving(false);
        speaker->MobileObject_StopCurrentDialogue();
        speaker->vfn_278(false);
        g_thePlayer->vfn_278(false);
        speaker->vfn_288();
        g_bDialogActive = false;
        if (reinterpret_cast<PlayerQuestData*>(speaker)->GetLogDate())
        {
            reinterpret_cast<BaseProcess*>(reinterpret_cast<PlayerQuestData*>(speaker)->GetLogDate())->SetDialogueEmotion(DIALOGUE_EMOTION_DE_NEUTRAL);
            if (actor && !reinterpret_cast<PlayerCharacterView*>(actor)->HasCombatState())
                reinterpret_cast<BaseProcess*>(reinterpret_cast<PlayerQuestData*>(actor)->GetLogDate())
                    ->CheckForNewPackage(reinterpret_cast<Actor*>(actor), true);
        }
        if (actor && reinterpret_cast<PlayerQuestData*>(actor)->GetLogDate())
            reinterpret_cast<BaseProcess*>(reinterpret_cast<PlayerQuestData*>(actor)->GetLogDate())->RestorePreviousReference(true);
        if (reinterpret_cast<PlayerQuestData*>(speaker)->GetLogDate() && actor && !actor->vfn_22c(false) &&
            !actor->vfn_2e8())
            reinterpret_cast<BaseProcess*>(reinterpret_cast<PlayerQuestData*>(speaker)->GetLogDate())
                ->UpdateActorProcess(*fAIGreetingTimer.Float());
        if (actor)
            actor->StopMoving();
        g_thePlayer->UpdatePlayerState();
        reinterpret_cast<BaseProcess*>(reinterpret_cast<PlayerQuestData*>(g_thePlayer)->GetLogDate())->RestorePreviousReference(true);
        if (pInfo && runEndScript && !pInfo->IsGoodbye())
        {
            pInfo->RunResultScript(true, reinterpret_cast<MobileObject*>(speaker));
            pInfo->AddTopicList();
            pInfo = 0;
            if (actor && !reinterpret_cast<PlayerCharacterView*>(actor)->HasCombatState() &&
                reinterpret_cast<PlayerQuestData*>(actor)->GetLogDate() &&
                reinterpret_cast<BaseProcess*>(reinterpret_cast<PlayerQuestData*>(actor)->GetLogDate())
                    ->CheckForNewPackage(reinterpret_cast<Actor*>(actor), true))
                reinterpret_cast<BaseProcess*>(reinterpret_cast<PlayerQuestData*>(actor)->GetLogDate())->UpdateCurrentPackage(reinterpret_cast<Actor*>(actor));
        }
        reinterpret_cast<Tile*>(reinterpret_cast<BSSimpleList<TESTopic*>*>(g_pDialogMenu)->GetNext())->Set(0xFA3, 1);
        g_pDialogMenu->LoadMenuData();
    }
    reinterpret_cast<DialogMenuAudioCalls*>(BSAudio::GetSingleton())->DeactivateAudio();
    BSAudio::DeactivateAudio();
}

// @fnv 0x007624f0
// src: XBOX_RETAIL_PDB 0x007624f0
// pdb: DialogMenu::DoClick | DialogMenu.obj | retail, vtable slot, high
// pdb params: aiID, apTarget
// pdb locals: bspeechChallenge, ptopic, bNewTopic, pCondItemList, pCondition, pfnData, reqActorValue, actorValueIndex, playerActorValue
void LocalDialogMenu::HandleSelection(int aiID, Tile* apTarget)
{
    bool bSpeechChallenge = false;
    if (m_eDialogState == eCameraZoomIn || m_eDialogState == eCameraZoomOut)
        return;
    if (m_uiDialogMenuFlags)
    {
        if (g_timeGlobal.GetTimeStamp() - m_uiDialogMenuFlags >= 500)
            m_uiDialogMenuFlags = 0;
        else
            return;
    }
    if (aiID == -1 && m_kResponseListBox.ContainsKey(apTarget) &&
        pDialogueItem->DialogMenu_SetClickedMenuItem((int)reinterpret_cast<TileListBoxCalls_dialogmenu_decls*>(apTarget)->GetFloat(0xFAC)))
    {
        MenuTopic* pTopic = pDialogueItem->GetSelectedTopic();
        bool wasNew = pTopic->m_bInfoHasBeenRead;
        pTopic->m_bInfoHasBeenRead = false;
        if (reinterpret_cast<TESTopicInfo*>(reinterpret_cast<NiAVObject*>(pTopic)->GetParent())->IsChallengeFlagSet())
        {
            bSpeechChallenge = true;
            if (pDialogueItem->MenuTopicManager_DoSpeechChallengeCheck(pTopic))
                pTopic = pDialogueItem->GetSelectedTopic();
            else
            {
                if ((int)reinterpret_cast<TimeGlobal*>(g_pDialogMenu->pDialogueItem)->GetTimeStamp() > 0)
                {
                    g_thePlayer->RewardXP(reinterpret_cast<TimeGlobal*>(g_pDialogMenu->pDialogueItem)->GetTimeStamp());
                    TopicMenuController::IncrementMiscStat(12);
                }
                else
                    TopicMenuController::IncrementMiscStat(12);
            }
        }
        else if (reinterpret_cast<TESTopicInfo*>(reinterpret_cast<NiAVObject*>(pTopic)->GetParent())->GetActorValue() ||
                 reinterpret_cast<TESTopicInfo*>(reinterpret_cast<NiAVObject*>(pTopic)->GetParent())->GetPerk())
        {
            PerkEntryConditionSet* pConditions =
                reinterpret_cast<TESTopicInfo*>(reinterpret_cast<NiAVObject*>(pTopic)->GetParent())
                    ->GetInfoConditions();
            BSSimpleList<TESConditionItem*>* pConditionItem = reinterpret_cast<BSSimpleList<TESConditionItem*>*>(
                &reinterpret_cast<BSSimpleList<BGSPerkEntry*>*>(pConditions)->GetItem());
            while (pConditionItem && pConditionItem->GetItem())
            {
                DialogMenuConditionFunction* function = reinterpret_cast<DialogMenuConditionFunction*>(
                    reinterpret_cast<TESTopicInfoData*>(pConditionItem->GetItem())->GetLinkToList());
                if (function && function->function == 14)
                {
                    ActorValue::Index value = function->actorValue;
                    int required = (int)pConditionItem->GetItem()->GetComparisonValue();
                    int current = g_thePlayer->actorValueOwner.GetActorValueAsInteger(value);
                    if (current < required)
                    {
                        if (wasNew)
                            TopicMenuController::IncrementMiscStat(31);
                    }
                    else
                        TopicMenuController::IncrementMiscStat(12);
                    break;
                }
                pConditionItem = reinterpret_cast<BSSimpleList<TESConditionItem*>*>(
                    reinterpret_cast<BSSimpleList<TESTopic*>*>(pConditionItem)->GetNext());
            }
        }
        DialogMenu_SetGoodbyeState(pTopic);
        pDialogueItem->ProcessCurrentTopic();
        m_bResponseStarted = false;
        g_pDialogCurrentTopicInfo = reinterpret_cast<TESTopicInfo*>(reinterpret_cast<NiAVObject*>(pTopic)->GetParent());
        m_eDialogState = DialogMenu_LoadNextScreen(bSpeechChallenge);
    }
    else if (reinterpret_cast<Tile*>(reinterpret_cast<BSSimpleList<TESTopic*>*>(this)->GetNext())
                 ->ContainsTrait(ms_iDialogMenuValue) &&
             aiID == 0)
        m_eDialogState = eLoadSpeech;
}

// @fnv 0x007627e0
// src: XBOX_DEBUG_PDB 0x007627e0
// pdb: TESTopicInfo::GetActorValue | DialogMenu.obj | debug, upstream name already matches, high
ActorValueInfo* TESTopicInfo::GetActorValue()
{
    return pPerkSkillStat && reinterpret_cast<TESBoundObject*>(pPerkSkillStat)->GetFormType() != 0x56
               ? reinterpret_cast<ActorValueInfo*>(pPerkSkillStat)
               : 0;
}

// @fnv 0x00762820
// src: XBOX_DEBUG_PDB 0x00762820
// pdb: TESTopicInfo::GetPerk | DialogMenu.obj | debug, upstream name already matches, high
BGSPerk* TESTopicInfo::GetPerk()
{
    return pPerkSkillStat && reinterpret_cast<TESBoundObject*>(pPerkSkillStat)->GetFormType() == 0x56
               ? reinterpret_cast<BGSPerk*>(pPerkSkillStat)
               : 0;
}

// @fnv 0x007627c0
bool TESTopicInfo::IsChallengeFlagSet()
{
    return (m_Data.flags & 0x80) ? true : false;
}

// Returns true only if all four pointers stored at offset 0x30 in this DialogMenu are non-null.
// @fnv 0x007620f0
// src: COMMUNITY 0x007620f0
bool LocalDialogMenu::DialogMenu_IsWellFormedMenu()
{
    for (int iIndex = 0; iIndex < 4; ++iIndex)
    {
        if (((void**)((char*)this + 0x30))[iIndex] == 0)
            return false;
    }
    return true;
}

// @fnv 0x00763fd0
bool TESTopicInfo::IsFlagSet()
{
    return (bool)(*reinterpret_cast<char*>(reinterpret_cast<char*>(this) + 0x26) & 2);
}

void __cdecl RemoveDialogListBoxFromRegistry(void*);

// @fnv 0x007643c0
// src: XBOX_DEBUG_PDB 0x007643c0
// pdb: ListBox<int>::~ListBox<int> | DialogMenu.obj | debug, call graph, medium
DialogListBox::~DialogListBox()
{
    ClearItems();
    RemoveDialogListBoxFromRegistry(this);
}

// @fnv 0x007620e0
// src: XBOX_PDB 0x007620e0
int __cdecl DialogMenu_GetClassStatic()
{
    return 0x3f1;
}

void __cdecl _Deallocate(void*);

// Destroys the dialogue menu, optionally frees it, and returns its address.
// @fnv 0x00761930
// src: EXE 0x00761930
// pdb: DialogMenu::`scalar deleting destructor' | DialogMenu.obj | retail, vtable slot, high
void* LocalDialogMenu::ScalarDeletingDestructor(unsigned int flags)
{
    this->~LocalDialogMenu();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

// @fnv 0x00764290
// src: XBOX_DEBUG_PDB 0x00764290
// pdb: DialogMenu::DebugResetSaidOnceFlags | DialogMenu.obj | debug, object-file gap fill, medium
// pdb locals: ptopic, pmgr
void DebugResetSaidOnceFlags()
{
    MenuTopic* pMenuTopicEntry;
    TopicMenuController* pmgr;
    if (g_pDialogMenu)
    {
        pmgr = *(TopicMenuController**)((char*)g_pDialogMenu + 0x70);
        pMenuTopicEntry = 0;
        for (pmgr->SelectTopic(true); (pMenuTopicEntry = pmgr->GetSelectedTopic()) != 0; pmgr->AdvanceTopic())
            pMenuTopicEntry->m_bInfoHasBeenRead = 1;
    }
}

struct WeatherEntry;
struct BSSimpleList_WeatherEntry
{
  public:
    void* m_item;
    void* m_next;
    void Sort(int(__cdecl*)(WeatherEntry*, WeatherEntry*)) const;
};

// Sorts the list using the given comparison function, then synchronizes the list box.
// @fnv 0x00764900
// src: XBOX_RETAIL_PDB 0x00764900
// pdb: ListBox<int>::Sort | DialogMenu.obj | retail, vtable slot, high
// pdb params: apCompareFn
void DialogListBox::SortAndSynchronize(int(__cdecl* apCompareFn)(ListBoxItem_int_*, ListBoxItem_int_*))
{
    reinterpret_cast<BSSimpleList_WeatherEntry*>(reinterpret_cast<char*>(this) + 4)->Sort(reinterpret_cast<int(__cdecl*)(WeatherEntry*, WeatherEntry*)>(apCompareFn));
    Synchronize();
}

// @fnv 0x00763ff0
// src: XBOX_RETAIL_PDB 0x00763ff0
// pdb: DialogMenu::ServiceStart | DialogMenu.obj | retail, upstream name already matches, high
void DialogMenu_ServiceStart()
{
    if (g_pDialogMenu && g_pDialogMenu->m_eGoodbyeState == 0)
    {
        g_pDialogMenu->m_bServiceDialogue = true;
        g_pDialogMenu->m_bServiceMenuRequested = true;
        if (g_pDialogMenu->pDialogueItem->GetSelectedTopic())
        {
            g_pDialogMenu->m_pDialogueSpeaker->vfn_264(
                0.0f, g_pDialogMenu->pDialogueItem->GetSelectedTopic()->GetActiveResponse(), false);
            *(bool*)((char*)g_pDialogMenu->m_pDialogueSpeaker + 0x7c) = true;
        }
        g_pDialogMenu->LoadMenuData();
    }
}

// @fnv 0x00764200
// pdb: ListBox<int>::ListBox<int> | DialogMenu.obj | retail, object-file run extension, low
// pdb note: debug build links it to DialogMenu::SetPause
void LocalDialogMenu::SetActive(bool abActive)
{
    if (((const unsigned char*)this)[0x131] && !abActive)
    {
        m_kActorProcessResult.Play(false);
        ((unsigned char*)this)[0x131] = 0;
        ((int*)this)[0x28 / 4] = ((int*)this)[0x134 / 4];
    }
    else if (!((const unsigned char*)this)[0x131] && abActive)
    {
        m_kActorProcessResult.Pause();
        ((unsigned char*)this)[0x131] = 1;
        ((int*)this)[0x134 / 4] = ((int*)this)[0x28 / 4];
        ((int*)this)[0x28 / 4] = 2;
    }
}

void __cdecl ImageSpaceModifierInstance_Stop(void*);
void __cdecl MenuTopicManager_Destroy();

// @fnv 0x00761960
// src: XBOX_DEBUG_PDB 0x00761960
// pdb: DialogMenu::~DialogMenu | DialogMenu.obj | debug, object-file gap fill, medium
LocalDialogMenu::~LocalDialogMenu()
{
    g_bDialogActive = false;
    if (g_pDialogMenu->m_pDialogueDepthOfFieldModifier)
    {
        ImageSpaceModifierInstance_Stop(m_pDialogueDepthOfFieldModifier);
        m_pDialogueDepthOfFieldModifier = 0;
    }
    MenuTopicManager_Destroy();
    g_pDialogMenu = 0;
}

struct SpeakerStandIn
{
    virtual void vf000();
    virtual void vf004();
    virtual void vf008();
    virtual void vf00c();
    virtual void vf010();
    virtual void vf014();
    virtual void vf018();
    virtual void vf01c();
    virtual void vf020();
    virtual void vf024();
    virtual void vf028();
    virtual void vf02c();
    virtual void vf030();
    virtual void vf034();
    virtual void vf038();
    virtual void vf03c();
    virtual void vf040();
    virtual void vf044();
    virtual void vf048();
    virtual void vf04c();
    virtual void vf050();
    virtual void vf054();
    virtual void vf058();
    virtual void vf05c();
    virtual void vf060();
    virtual void vf064();
    virtual void vf068();
    virtual void vf06c();
    virtual void vf070();
    virtual void vf074();
    virtual void vf078();
    virtual void vf07c();
    virtual void vf080();
    virtual void vf084();
    virtual void vf088();
    virtual void vf08c();
    virtual void vf090();
    virtual void vf094();
    virtual void vf098();
    virtual void vf09c();
    virtual void vf0a0();
    virtual void vf0a4();
    virtual void vf0a8();
    virtual void vf0ac();
    virtual void vf0b0();
    virtual void vf0b4();
    virtual void vf0b8();
    virtual void vf0bc();
    virtual void vf0c0();
    virtual void vf0c4();
    virtual void vf0c8();
    virtual void vf0cc();
    virtual void vf0d0();
    virtual void vf0d4();
    virtual void vf0d8();
    virtual void vf0dc();
    virtual void vf0e0();
    virtual void vf0e4();
    virtual void vf0e8();
    virtual void vf0ec();
    virtual void vf0f0();
    virtual void vf0f4();
    virtual void vf0f8();
    virtual void vf0fc();
    virtual void vf100();
    virtual void vf104();
    virtual void vf108();
    virtual void vf10c();
    virtual void vf110();
    virtual void vf114();
    virtual void vf118();
    virtual void vf11c();
    virtual void vf120();
    virtual void vf124();
    virtual void vf128();
    virtual void vf12c();
    virtual void vf130();
    virtual void vf134();
    virtual void vf138();
    virtual void vf13c();
    virtual void vf140();
    virtual void vf144();
    virtual void vf148();
    virtual void vf14c();
    virtual void vf150();
    virtual void vf154();
    virtual void vf158();
    virtual void vf15c();
    virtual void vf160();
    virtual void vf164();
    virtual void vf168();
    virtual void vf16c();
    virtual void vf170();
    virtual void vf174();
    virtual void vf178();
    virtual void vf17c();
    virtual void vf180();
    virtual void vf184();
    virtual void vf188();
    virtual void vf18c();
    virtual void vf190();
    virtual void vf194();
    virtual void vf198();
    virtual void vf19c();
    virtual void vf1a0();
    virtual void vf1a4();
    virtual void vf1a8();
    virtual void vf1ac();
    virtual void vf1b0();
    virtual void vf1b4();
    virtual void vf1b8();
    virtual void vf1bc();
    virtual void vf1c0();
    virtual void vf1c4();
    virtual void vf1c8();
    virtual void vf1cc();
    virtual void vf1d0();
    virtual void vf1d4();
    virtual void vf1d8();
    virtual void vf1dc();
    virtual void vf1e0();
    virtual void vf1e4();
    virtual void vf1e8();
    virtual void vf1ec();
    virtual void vf1f0();
    virtual void vf1f4();
    virtual void vf1f8();
    virtual void vf1fc();
    virtual void vf200();
    virtual void vf204();
    virtual void vf208();
    virtual void vf20c();
    virtual void vf210();
    virtual void vf214();
    virtual void vf218();
    virtual void vf21c();
    virtual void vf220();
    virtual void vf224();
    virtual void vf228();
    virtual void vf22c();
    virtual void vf230();
    virtual void vf234();
    virtual void vf238();
    virtual void vf23c();
    virtual void vf240();
    virtual void vf244();
    virtual void vf248();
    virtual void vf24c();
    virtual void vf250();
    virtual void vf254();
    virtual void vf258();
    virtual void vf25c();
    virtual void vf260();
    virtual void SayResponse(float delay, void* response);
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    bool bDialogueStarted;
};

struct TopicStandIn : public TESTopic
{
    TESTopicInfo* FindInfo(MobileObjectView* apSpeaker, PlayerCharacterView* apTarget);
    TESQuest* GetQuestForInfo(TESTopicInfo* info);
};

// If a dialogue menu exists, clears its flag, finds the topic's info for the player, speaks the first response, and refreshes the topics.
// @fnv 0x007640a0
// src: XBOX_RETAIL_PDB 0x007640a0
// pdb: DialogMenu::ServiceEnd | DialogMenu.obj | retail, call graph, high
// pdb params: apTopic
// pdb locals: pnewTopic, pnewTopicInfo
void DialogMenu_ServiceEnd(TESTopic* apTopic)
{
    if (g_pDialogMenu)
    {
        g_pDialogMenu->m_bServiceDialogue = false;
        if (apTopic)
        {
            TESTopicInfo* info4 = ((TopicStandIn*)apTopic)->FindInfo(g_pDialogMenu->m_pDialogueSpeaker, g_thePlayer);
            MenuTopic* menuTopic = new MenuTopic(((TopicStandIn*)apTopic)->GetQuestForInfo(info4), apTopic, info4,
                                                 g_pDialogMenu->m_pDialogueSpeaker, false);
            menuTopic->FillResponseList();
            ((SpeakerStandIn*)g_pDialogMenu->m_pDialogueSpeaker)
                ->SayResponse(0.0f, menuTopic->GetActiveResponse(0));
            ((SpeakerStandIn*)g_pDialogMenu->m_pDialogueSpeaker)->bDialogueStarted = true;
            delete menuTopic;
        }
        g_pDialogMenu->RefreshTopics();
    }
}

void __cdecl AddToHeadList(DialogListBox* object);
// @fnv 0x007642f0
// src: XBOX_DEBUG_PDB 0x007642f0
// pdb: ListBox<int>::ListBox<int> | DialogMenu.obj | debug, call graph, medium
DialogListBox::DialogListBox()
{
    m_pHighlightedTile = 0;
    m_pSelectedTile = 0;
    m_pListTile = 0;
    pTemplateName = 0;
    usFlags = 0;
    m_usSelectedIndex = 0;
    m_fThirdListValue = 0.0f;
    m_fSecondListValue = 0.0f;
    m_fFirstListValue = 0.0f;
    SetSelectionMode(0, 1);
    AddToHeadList(this);
}
