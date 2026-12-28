
// src/fallout/ai/movement/detailedactorpathhandler_o2_variant.cpp - flag-variant unit created 2026-10-17 by flag_variants.py for src/fallout/ai/movement/detailedactorpathhandler.cpp functions whose prologue its flags cannot
// produce (frameless code in an /Od unit). Declarations copied from that unit's skeleton; move the functions to their real unit once identified.



extern char str_Invalid[], str_Fixed[], str_Keyframed[], str_Debris[], str_Moving[], str_Critical[],
    str_Bullet[], str_User[];
struct S
{
    const char* bhkRigidBodyCinfo_GetQualityTypeString();
};
// @fnv 0x00c8d4a0
// src: XBOX_DEBUG_PDB 0x00c8d4a0
// pdb: bhkRigidBodyCinfo::GetQualityTypeString | bhkRigidBody.obj | debug, upstream name already matches, high
// pdb locals: pstring
const char* S::bhkRigidBodyCinfo_GetQualityTypeString()
{
    const char* r = 0;
    switch (*((signed char*)this + 0xd7))
    {
    case -1:
        r = str_Invalid;
        break;
    case 0:
        r = str_Fixed;
        break;
    case 1:
        r = str_Keyframed;
        break;
    case 2:
        r = str_Debris;
        break;
    case 4:
        r = str_Moving;
        break;
    case 5:
        r = str_Critical;
        break;
    case 6:
        r = str_Bullet;
        break;
    case 7:
        r = str_User;
        break;
    }
    return r;
}
