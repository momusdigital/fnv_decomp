
// bssystemutilities/console/bssystemutility_console.cpp: BSSystemUtility (1 function)
#include "../../../include/BSSystemUtility.h"

int BSSystemUtility::s_iUpdateEnabled;
BSSystemUtility* BSSystemUtility::ms_pSystemUtility;

// @fnv 0x0078d020
// src: XBOX_DEBUG_PDB 0x0078d020
// pdb: LoadingMenu::ResumeBackgroundThread | LoadingMenu.obj | debug, call graph, high
void BSSystemUtility::GetRandomGenerator()
{
    if (s_iUpdateEnabled != 0 && ms_pSystemUtility != 0)
        ms_pSystemUtility->Update();
}
