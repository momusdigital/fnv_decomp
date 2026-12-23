#ifndef MAPMENU_DECLS_H
#define MAPMENU_DECLS_H

#include "../../../../include/BGSNote.h"
#include "../../../../include/BSAudio.h"
#include "../../../../include/Character.h"
#include "../../../../include/FOPipboyManager.h"
#include "../../../../include/FORenderedMenu.h"
#include "../../../../include/FalloutRadio.h"
#include "../../../../include/InterfaceManager.h"
#include "../../../../include/Menu.h"
#include "../../../../include/NiNode.h"
#include "../../../../include/NiPoint2.h"
#include "../../../../include/NiPoint3.h"
#include "../../../../include/PlayerCharacter.h"
#include "../../../../include/SettingT_GameSettingCollection_.h"
#include "../../../../include/BSSoundHandle.h"
#include "../../../../include/TESForm.h"
#include "../../../../include/TESObjectCELL.h"
#include "../../../../include/TESObjectREFR.h"
#include "../../../../include/TESQuest.h"
#include "../../../../include/TESTopicInfo.h"
#include "../../../../include/TESWorldSpace.h"
#include "../../../../include/Tile.h"
#include "../../../../include/TileImage.h"
#include "../../../../include/Tile.h"

#include "../../../../include/ListBox.h"

#include "../../../../include/MapMenu.h"

InterfaceManager* InterfaceManager_GetSingleton();
extern MapMenu* MapMenu_pMe; // src: XBOX_RETAIL_PDB 0x83072e44 (old: DAT_011da368)
extern bool MapMenu_bNotesChallengeMode; // src: XBOX_RETAIL_PDB 0x83072e49 (old: DAT_011da36d)
extern int MapMenu_iUT_Selected; // src: XBOX_RETAIL_PDB 0x83072e24 (old: DAT_011da348)

#endif
