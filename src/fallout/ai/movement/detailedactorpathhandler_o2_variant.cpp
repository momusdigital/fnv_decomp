
// src/fallout/ai/movement/detailedactorpathhandler_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)



extern char DAT_01048858[], DAT_010c6084[], DAT_010c6078[], DAT_01029400[], DAT_010925bc[], DAT_010c606c[],
    DAT_010c6064[], DAT_010c605c[];
struct S
{
    const char* bhkRigidBodyCinfo_GetQualityTypeString();
};
// @fnv 0x00c8d4a0
// src: XBOX_PDB 0x00c8d4a0
// pdb: bhkRigidBodyCinfo::GetQualityTypeString | bhkRigidBody.obj | debug, upstream name already matches, high
// pdb locals: pstring
const char* S::bhkRigidBodyCinfo_GetQualityTypeString()
{
    const char* r = 0;
    switch (*((signed char*)this + 0xd7))
    {
    case -1:
        r = DAT_01048858;
        break;
    case 0:
        r = DAT_010c6084;
        break;
    case 1:
        r = DAT_010c6078;
        break;
    case 2:
        r = DAT_01029400;
        break;
    case 4:
        r = DAT_010925bc;
        break;
    case 5:
        r = DAT_010c606c;
        break;
    case 6:
        r = DAT_010c6064;
        break;
    case 7:
        r = DAT_010c605c;
        break;
    }
    return r;
}
