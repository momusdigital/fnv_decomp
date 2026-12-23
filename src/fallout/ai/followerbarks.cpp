// fallout/ai/followerbarks.cpp: BarkPlaybackEntry (2 functions)

#include "../../../include/Actor.h"
#include "../../../include/BSSimpleList.h"
#include "followerbarks_decls.h"
#include "../../../include/TESTopic.h"
// @fnv 0x008d5bc0
// src: XBOX_RETAIL_PDB 0x826692b8
// pdb: FollowerBarks::ProcessFollowerBarks | FollowerBarks.obj | debug, object-file gap fill, medium
// pdb locals: bDeleteEntry, nCurrentTime, pHistory, pEntry
void BarkPlaybackEntry::FollowerBarks_ProcessFollowerBarks()
{
    BSSimpleList<BGSPerkEntry*>* now;
    unsigned int bark = gm_GetTickCount();
    bool remove;
    BarkPlaybackEntry* node;
    now = reinterpret_cast<BSSimpleList<BGSPerkEntry*>*>(&FollowerBarks_m_BarkHistory);
    while (now)
    {
        node = reinterpret_cast<BarkPlaybackEntry*>(now->GetItem());
        remove = false;
        if (node && node->actor && node->startTime <= bark)
        {
            if (node->FollowerBarks_FollowerBarkEntry_GetShouldRepeat() && node->actor->IsPlayerTeammate())
            {
                node->InitTiming(node->actor, node->topic);
                node->PlayBark();
            }
            else
            {
                if (node->endTime <= bark)
                    remove = true;
                else if (!node->actor->IsPlayerTeammate())
                    remove = true;
            }
        }
        if (remove)
        {
            delete node;
            reinterpret_cast<BSSimpleList<const char*>*>(now)->RemoveHead();
        }
        else
            now = now->GetNext();
    }
}

extern TESForm* __cdecl TESForm_GetFormByEditorID(const char*);

// Returns the TESTopic form mapped to kind, or null when no form is returned.
// @fnv 0x008d5910
// src: XBOX_PDB 0x008d5910
// pdb: FollowerBarks::GetBarkTopicByType | FollowerBarks.obj | retail, string-set bridge, high
// pdb params: aeBarkType
TESTopic* __cdecl FollowerBarks_GetBarkTopicByType(unsigned int aeBarkType)
{
    switch (aeBarkType)
    {
    case 3:
        return 0;
        break;
    case 11:
        return dynamic_cast<TESTopic*>(TESForm_GetFormByEditorID("Wake"));
        break;
    case 0:
        return dynamic_cast<TESTopic*>(TESForm_GetFormByEditorID("KOed"));
        break;
    case 1:
        return dynamic_cast<TESTopic*>(TESForm_GetFormByEditorID("KnockedBack"));
        break;
    case 7:
        return dynamic_cast<TESTopic*>(TESForm_GetFormByEditorID("NoAmmo"));
        break;
    case 8:
        return dynamic_cast<TESTopic*>(TESForm_GetFormByEditorID("WeaponBroke"));
        break;
    case 5:
        return dynamic_cast<TESTopic*>(TESForm_GetFormByEditorID("HealthQuarter"));
        break;
    case 4:
        return dynamic_cast<TESTopic*>(TESForm_GetFormByEditorID("HealthHalf"));
        break;
    case 2:
        return dynamic_cast<TESTopic*>(TESForm_GetFormByEditorID("Crippled"));
        break;
    case 9:
        return dynamic_cast<TESTopic*>(TESForm_GetFormByEditorID("WeaponIneffective"));
        break;
    case 10:
        return dynamic_cast<TESTopic*>(TESForm_GetFormByEditorID("UsedDoctorBag"));
        break;
    case 6:
        return dynamic_cast<TESTopic*>(TESForm_GetFormByEditorID("Crippled"));
        break;
    case 12:
        return dynamic_cast<TESTopic*>(TESForm_GetFormByEditorID("FollowersStealthing"));
        break;
    case 13:
        return dynamic_cast<TESTopic*>(TESForm_GetFormByEditorID("Regenerating"));
    }
    return 0;
}
