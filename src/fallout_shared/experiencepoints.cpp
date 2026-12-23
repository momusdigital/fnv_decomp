
// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/experiencepoints.cpp

extern "C" int __cdecl FindPairValue(int, int*, int);
extern int pXPKillCreatureValues; // src: XBOX_RETAIL_PDB 0x8301e3e0 (confidence: medium) (old: DAT_0119bbcc)
extern int pXPKillNPCValues; // src: XBOX_RETAIL_PDB 0x8301e408 (confidence: medium) (old: DAT_0119bbf4)
extern int pXPHackComputerValues; // src: XBOX_RETAIL_PDB 0x8301e430 (confidence: medium) (old: DAT_0119bc1c)
extern int pXPPickLockValues; // src: XBOX_RETAIL_PDB 0x8301e458 (confidence: medium) (old: DAT_0119bc44)
extern int pXPSpeechChallengeValues; // src: XBOX_RETAIL_PDB 0x8301e480 (confidence: medium) (old: DAT_0119bc6c)

// Dispatches on aeActivity (0-4) to call FindPairValue with aiDifficulty, one of five global tables, and a count of 5, returning its result.
// @fnv 0x006705b0
// src: XBOX_PDB 0x006705b0
// pdb: ExperiencePoints::GetExperiencePoints | ExperiencePoints.obj | retail, call graph, high
// pdb params: aeActivity, aiDifficulty
// pdb locals: iresult
int __cdecl ExperiencePoints_GetExperiencePoints(int aeActivity, int aiDifficulty)
{
    int iresult = 0;
    switch (aeActivity)
    {
    case 0:
        iresult = FindPairValue(aiDifficulty, &pXPKillCreatureValues, 5);
        break;
    case 1:
        iresult = FindPairValue(aiDifficulty, &pXPKillNPCValues, 5);
        break;
    case 2:
        iresult = FindPairValue(aiDifficulty, &pXPHackComputerValues, 5);
        break;
    case 3:
        iresult = FindPairValue(aiDifficulty, &pXPPickLockValues, 5);
        break;
    case 4:
        iresult = FindPairValue(aiDifficulty, &pXPSpeechChallengeValues, 5);
        break;
    }
    return iresult;
}
