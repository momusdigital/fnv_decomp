
// src/gamebryo2.2/corelibs/nianimation/nicontrollermanager_od_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "../../../../include/Actor.h"
#include "../../../../include/TESObjectREFR.h"

struct DATST
{
    void __thiscall ProcessLists_StopCombatandAlarmonActor(Actor* apActor, int bNotAlarm);
};
extern DATST ReferenceProcessLists; // src: XBOX_RETAIL_PDB 0x83079b50 (old: DAT_011e0e80)
// @fnv 0x005c1b00
// src: EXE 0x005c1b00
bool Cmd_StopCombatAlarmOnActor_Execute(int a, int b, TESObjectREFR* c)
{
    if (c)
    {
        Actor* pkObject = dynamic_cast<Actor*>(c);
        if (pkObject)
        {
            ReferenceProcessLists.ProcessLists_StopCombatandAlarmonActor(pkObject, 0);
            pkObject->Unk_10D(0);
        }
    }
    return true;
}
