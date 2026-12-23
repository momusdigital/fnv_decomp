
// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/niparticle/nipsysresetonloopctlr.cpp

#include "../../../../include/StrArr.h"
#include "../../../../include/NiStream.h"
// BaseHack_nipsysresetonloopctlr: local type (was include/BaseHack.h, which had no evidence of one real class); its methods are 0x00a57130 NiExtraDataController::SaveBinary, 0x00a6d730 NiTimeController::SaveBinary, 0x00c31b80 NiPSysVolumeEmitter::IsEqual
class NiObject;
struct NiStream;

class BaseHack_nipsysresetonloopctlr
{
public:
    void __thiscall NiTimeController_SaveBinary(NiStream&);
    bool NiPSysVolumeEmitter_IsEqual(NiObject*);
};

extern "C"
{
    extern void* NiPSysResetOnLoopCtlr_ms_RTTI; // src: XBOX_RETAIL_PDB 0x012026a8 (old: g_012026a8)
}

// @fnv 0x00c28400
// src: COMMUNITY 0x00c28400
void* __cdecl NiPSysResetOnLoopCtlr_GetRTTI()
{
    return &NiPSysResetOnLoopCtlr_ms_RTTI;
}

void __cdecl NiTimeController_Destructor();
void __cdecl _delete(void* p, unsigned int size);

// pdb: class NiPSysResetOnLoopCtlr, size 0x38 (here 0x1), bases: NiTimeController, 1 members
struct NiPSysResetOnLoopCtlr
{
    NiPSysResetOnLoopCtlr* __thiscall Destroy(unsigned int flags);
};

// Calls NiTimeController_Destructor, frees this with _delete when flags has bit 0 set, and returns this.
// @fnv 0x00c28410
NiPSysResetOnLoopCtlr* __thiscall NiPSysResetOnLoopCtlr::Destroy(unsigned int flags)
{
    NiTimeController_Destructor();
    if (flags & 1)
        _delete(this, 0x38);
    return this;
}

extern char const* const g_01202538_arg1;
struct RTTI_00c284f0
{
    int _00;
    RTTI_00c284f0* m_pkBase;
};
struct Obj_00c284f0
{
    virtual void _u0();
    virtual void _u1();
    virtual RTTI_00c284f0* GetRTTI();
};
struct Cls_00c284f0
{
    bool __thiscall IsTargetOfType();
};
// Checks whether the object at offset 0x2c exists and its RTTI chain contains g_01202538_arg1, returning true if found.
// @fnv 0x00c284f0
bool __thiscall Cls_00c284f0::IsTargetOfType()
{
    Obj_00c284f0* pkTarget = *(Obj_00c284f0**)((char*)this + 0x2c);
    if (!pkTarget)
        return false;
    RTTI_00c284f0* pkRTTI = pkTarget->GetRTTI();
    for (; pkRTTI; pkRTTI = pkRTTI->m_pkBase)
    {
        if (pkRTTI == (RTTI_00c284f0*)&g_01202538_arg1)
            return true;
    }
    return false;
}

void __stdcall NiTimeController_GetViewerStrings(StrArr*);
char* __cdecl NiGetViewerString_2(void*);
// Appends the string returned by NiGetViewerString_2(g_012026a8) to pkStrings, growing the array if the position is at or past its size.
// @fnv 0x00c28520
// src: XBOX_PDB 0x00c28520
// pdb: NiPSysResetOnLoopCtlr::GetViewerStrings | NiPSysResetOnLoopCtlr.obj | retail, upstream name already matches, high
// pdb params: pkStrings
void __stdcall NiPSysResetOnLoopCtlr_GetViewerStrings(StrArr* pkStrings)
{
    NiTimeController_GetViewerStrings(pkStrings);
    char* pcString = NiGetViewerString_2(NiPSysResetOnLoopCtlr_ms_RTTI);
    unsigned int uiPos = pkStrings->m_usSize;
    unsigned int uiSize = pkStrings->m_usMaxSize;
    if (uiPos >= uiSize)
    {
        pkStrings->SetSize(uiPos + pkStrings->m_usGrowBy);
    }
    pkStrings->SetAt(uiPos, pcString);
}

#include "../../../../include/NiMemObject.h"
void __fastcall NiTimeController_Constructor(void* object);
extern float DAT_01015f5c;
extern int NiPSysResetOnLoopCtlr_vftable; // src: EXE 0x010be8e4 (old: DAT_010be8e4)

struct CloningProcess
{
};
struct CloneableObj
{
    void* vtable;
    void NiTimeController_CopyMembers(CloneableObj* object, void* argument);
};
struct FUN_00c28430_Object : CloneableObj
{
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
    float value34;
};
struct NiPSysResetOnLoopCtlr_View2 : CloneableObj // src: XBOX_RETAIL_PDB 0x828852d0 (confidence: medium) (old: FUN_00c28430_class)
{
    FUN_00c28430_Object* CreateCloneableObject(void* volatile argument);
};
// @fnv 0x00c28430
// pdb: NiPSysResetOnLoopCtlr::CreateClone | NiPSysResetOnLoopCtlr.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiPSysResetOnLoopCtlr::NiPSysResetOnLoopCtlr
// pdb params: kCloning
// pdb locals: pkObject
FUN_00c28430_Object* NiPSysResetOnLoopCtlr_View2::CreateCloneableObject(void* volatile argument)
{
    FUN_00c28430_Object* object = (FUN_00c28430_Object*)NiMemObject::operator new(0x38);
    if (object)
    {
        NiTimeController_Constructor(object);
        object->value34 = DAT_01015f5c;
        object->vtable = &NiPSysResetOnLoopCtlr_vftable;
        NiTimeController_CopyMembers(object, argument);
    }
    else
    {
        object = 0;
        void* copy = argument;
        NiTimeController_CopyMembers(object, copy);
    }
    return object;
}

extern double _DAT_010241b0;
struct NiPSysResetOnLoopCtlr_View // src: XBOX_RETAIL_PDB 0x82885338 (old: FUN_00c28490_shell)
{
    int unk00;
    int unk04;
    unsigned short flags;
    unsigned short unk0a;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    float unk28;
    char* unk2c;
    int unk30;
    float unk34;
    char DontDoUpdate(float value);
    void NiPSysResetOnLoopCtlr_Update(float* UpdateData);
};
// Clears two flags, and if unk2c is set and FUN_00a36250(*p) returns 0, resets unk34 to unk28 and sets unk2c[0xd8] when unk34 exceeds unk28.
// @fnv 0x00c28490
// src: XBOX_PDB 0x00c28490
// pdb: NiPSysResetOnLoopCtlr::Update | NiPSysResetOnLoopCtlr.obj | retail, upstream name already matches, high
// pdb params: UpdateData
void NiPSysResetOnLoopCtlr_View::NiPSysResetOnLoopCtlr_Update(float* UpdateData)
{
    flags &= 0xfff9;
    if (unk2c != 0)
    {
        if (DontDoUpdate(*UpdateData) == 0)
        {
            if ((double)unk34 == _DAT_010241b0)
                unk34 = unk28;
            if (unk34 > unk28)
                unk2c[0xd8] = 1;
            unk34 = unk28;
        }
    }
}

void __cdecl NiTimeController_RegisterStreamables();

// @fnv 0x00a2f8b0
// src: XBOX_PDB 0x00a2f8b0
// pdb: NiInterpController::RegisterStreamables | NiInterpController.obj | debug, upstream name already matches, high
// pdb params: kStream
void __cdecl NiInterpController_RegisterStreamables()
{
    NiTimeController_RegisterStreamables();
}


struct NiInterpController_View : BaseHack_nipsysresetonloopctlr // src: XBOX_DEBUG_PDB 0x8385c748 (old: C27120Class)
{
    void NiInterpController_SaveBinary(NiStream& kStream);
};

// @fnv 0x00c27120
// src: XBOX_PDB 0x00c27120
// pdb: NiInterpController::SaveBinary | NiInterpController.obj | debug, upstream name already matches, high
// pdb params: kStream
void NiInterpController_View::NiInterpController_SaveBinary(NiStream& kStream)
{
    NiTimeController_SaveBinary(kStream);
}

struct NiStream;

struct SubNiPSysResetOnLoopCtlr : NiPSysResetOnLoopCtlr
{
    void NiTimeController_LoadBinary(NiStream& kStream);
    void NiPSysResetOnLoopCtlr_LoadBinary(NiStream& kStream);
};

// @fnv 0x00c283e0
// src: XBOX_PDB 0x00c283e0
// pdb: NiPSysResetOnLoopCtlr::LoadBinary | NiPSysResetOnLoopCtlr.obj | debug, upstream name already matches, high
// pdb params: kStream
void SubNiPSysResetOnLoopCtlr::NiPSysResetOnLoopCtlr_LoadBinary(NiStream& kStream)
{
    NiTimeController_LoadBinary(kStream);
}

void __cdecl NiTimeController_IsEqual();
// @fnv 0x00c283f0
// src: XBOX_PDB 0x00c283f0
// pdb: NiInterpController::IsEqual | NiInterpController.obj | debug, upstream name already matches, high
// pdb params: pkObject
void __cdecl NiInterpController_IsEqual()
{
    NiTimeController_IsEqual();
}
