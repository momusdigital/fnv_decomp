
// src/fallout_shared/bgsequiptype_decl_variant.cpp - declaration variant unit created 2026-10-26 by decl_variants.py for paused function 0x00479570: the skeleton of src/fallout_shared/bgsequiptype.cpp
// that unit declares it this way.

#include "../../include/BGSMenuIcon.h"
#include "../../include/BaseFormComponent.h"
#include "../../include/TESDataHandler.h"
#include "../../include/TESIcon.h"
#include "../../include/TESTexture.h"

void* __cdecl operator new(unsigned int);
unsigned int __cdecl BSstrlen(const char*);
int __cdecl BSstrcpy(char*, unsigned int, const char*);
int __cdecl strcat_s_00406d50(char*, unsigned int, const char*);
TESForm* __cdecl LookupFormByID(unsigned int formID);
extern TESDataHandler* g_dataHandler;
extern const char* g_iconNames[14];
extern BGSMenuIcon* g_apEquipTypeIconTable[14];
// @fnv 0x00479570
// src: XBOX_RETAIL_PDB 0x00479570
// pdb: BGSEquipType::GenerateDefaultMenuIcons | BGSEquipType.obj | retail, string-set bridge, high
// pdb locals: i, iid, picon, ptemp
void BGSEquipType_GenerateDefaultMenuIcons()
{
    static unsigned int prefixLength = BSstrlen("MenuIconEquipType");
    for (int i = 0; i < 14; ++i)
    {
        unsigned int formIDB = i + 0x258;
        BGSMenuIcon* entry = dynamic_cast<BGSMenuIcon*>(LookupFormByID(formIDB));
        if (!entry)
        {
            entry = new BGSMenuIcon;
            entry->SetRefID(formIDB, true);
            char buffer[260];
            BSstrcpy(buffer, 260, "MenuIconEquipType");
            strcat_s_00406d50(buffer, 260, g_iconNames[i]);
            entry->SetEditorID_AtRuntime(buffer);
            BSstrcpy(buffer, 260, "TypeIcons\\hot_keys_icon_");
            strcat_s_00406d50(buffer, 260, g_iconNames[i]);
            strcat_s_00406d50(buffer, 260, ".dds");
            entry->SetTexture(buffer);
            g_dataHandler->AddFormToDataHandler(entry);
        }
        g_apEquipTypeIconTable[i] = entry;
    }
}
