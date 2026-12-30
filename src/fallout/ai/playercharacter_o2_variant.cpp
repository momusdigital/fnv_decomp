
// src/fallout/ai/playercharacter_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "PlayerCharacter.h"

struct FUN_00c6fd20_class
{
    void* m_60c;
    int bhkCharacterController_GetSupportBody();
};
// @fnv 0x00c6fd20
// src: XBOX_PDB 0x00c6fd20
// pdb: bhkCharacterController::GetSupportBody | bhkCharacterController.obj | debug, upstream name already matches, high
int FUN_00c6fd20_class::bhkCharacterController_GetSupportBody()
{
    if (*reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 0x60c))
        return *reinterpret_cast<int*>(
            reinterpret_cast<char*>(*reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 0x60c)) + 0xc);
    return 0;
}
