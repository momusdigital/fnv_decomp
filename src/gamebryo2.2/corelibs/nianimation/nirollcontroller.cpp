
// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nianimation/nirollcontroller.cpp

#include "../../../../include/BSFadeNode.h"
#include "../../../../include/NiAVObject.h"
#include "../../../../include/NiMatrix3.h"
#include "../../../../include/NiRollController.h"
#include "../../../../include/NiUpdateData.h"
#include "../../../../include/StrArr.h"

extern const char* const NiRollController_ms_RTTI_arg1;

// @fnv 0x00a485a0
// src: COMMUNITY 0x00a485a0
const char* const* __cdecl NiFloatController_GetRTTI()
{
    return &NiRollController_ms_RTTI_arg1;
}

extern void* NiRollController_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83105570 (old: g_011f3f58)

// @fnv 0x00a485b0
// src: COMMUNITY 0x00a485b0
void* __cdecl NiRollController_GetRTTI()
{
    return &NiRollController_ms_RTTI;
}


void __fastcall NiTimeController_Constructor(void*);
extern int NiRollController_vftable; // src: EXE 0x01098634 (old: DAT_01098634)

// @fnv 0x00a48750
// src: EXE 0x00a48750
// pdb: NiRollController::CreateObject | NiRollController.obj | retail, upstream name already matches, high
// pdb locals: pkObject
void* __cdecl NiRollController_CreateObject()
{
    void* pFadeNode = BSFadeNode::operator new(0x3c);
    if (pFadeNode)
    {
        NiTimeController_Constructor(pFadeNode);
        *(int*)((char*)pFadeNode + 0x38) = 0;
        *(int*)((char*)pFadeNode + 0x34) = 0;
        *(int*)pFadeNode = (int)&NiRollController_vftable;
        return pFadeNode;
    }
    return 0;
}

void __cdecl _delete(void*, unsigned int);
// Calls NiFloatController_Destructor, frees this with _delete when flags has bit 1 set, and returns this.
// @fnv 0x00a485c0
void* NiRollController::DestroyIfFlagged(unsigned int flags)
{
	NiFloatController_Destructor();
	if (flags & 1)
		_delete(this, 0x3c);
	return this;
}

void __stdcall NiTimeController_GetViewerStrings(StrArr*);
char* __cdecl NiGetViewerString_2(const char*);
// Appends the string returned by NiGetViewerString_2(NiRollController_ms_RTTI) to the StrArr, growing it via SetSize when full, then stores it with SetAt.
// @fnv 0x00a48790
// src: XBOX_RETAIL_PDB 0x82bb2d98 (was XBOX_PDB)
// pdb: NiRollController::GetViewerStrings | NiRollController.obj | retail, object-file run extension, low
// pdb params: pStrings
void NiRollController::NiRollController_GetViewerStrings(StrArr* pStrArr)
{
    NiTimeController_GetViewerStrings(pStrArr);
    char* pkString = NiGetViewerString_2((const char*)NiRollController_ms_RTTI);
    unsigned int uiSize = pStrArr->m_usSize;
    unsigned int uiMaxSize = pStrArr->m_usMaxSize;
    if (uiSize >= uiMaxSize)
        pStrArr->SetSize(uiSize + pStrArr->m_usGrowBy);
    pStrArr->SetAt(uiSize, pkString);
}

// Initializes storage allocated for a roll controller.
static inline NiRollController* InitializeRollController(NiRollController* controller)
{
    NiTimeController_Constructor(controller);
    controller->m_spFloatData = 0;
    // Preserve the original initialization store order.
    *(volatile unsigned int*)&controller->m_uiLastIdx = 0;
    *(int*)controller = (int)&NiRollController_vftable;
    return controller;
}

// Allocates a new controller, copies this object's state into it via the cloning process, and returns the clone.
// @fnv 0x00a486f0
// src: XBOX_RETAIL_PDB 0x82bb2cc0 (was XBOX_PDB)
// pdb: NiRollController::CreateClone | NiRollController.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiRollController::CopyMembers
// pdb params: kCloning
// pdb locals: pkObject
NiObject* NiRollController::CreateClone(CloningProcess& kCloning)
{
    NiRollController* allocation = (NiRollController*)NiObject::operator new(sizeof(NiRollController));
    NiRollController* pkClone = allocation ? InitializeRollController(allocation) : 0;
    CopyInterpTo(pkClone, &kCloning);
    return pkClone;
}

void __cdecl LinkObject_00a57a70();

// @fnv 0x00a48560
// src: XBOX_PDB 0x00a48560
// pdb: NiRollController::LinkObject | NiRollController.obj | debug, upstream name already matches, high
// pdb params: stream
void __cdecl NiRollController_LinkObject()
{
    LinkObject_00a57a70();
}

void __cdecl NiFloatController_RegisterStreamables();
// @fnv 0x00a48570
// src: XBOX_PDB 0x00a48570
// pdb: NiRollController::RegisterStreamables | NiRollController.obj | debug, upstream name already matches, high
// pdb params: stream
void __cdecl NiRollController_RegisterStreamables()
{
    NiFloatController_RegisterStreamables();
}

void __cdecl NiFloatController_SaveBinary();

// @fnv 0x00a48580
// src: XBOX_PDB 0x00a48580
// pdb: NiRollController::SaveBinary | NiRollController.obj | debug, upstream name already matches, high
// pdb params: stream
void __cdecl NiRollController_SaveBinary() {
    NiFloatController_SaveBinary();
}

void __cdecl NiFloatController_IsEqual();

// @fnv 0x00a48590
// src: XBOX_PDB 0x00a48590
// pdb: NiRollController::IsEqual | NiRollController.obj | debug, upstream name already matches, high
// pdb params: pObject
void __cdecl NiRollController_IsEqual()
{
    NiFloatController_IsEqual();
}

#include "fnv_asm_helpers.h"   // project x87 helpers (fnv_SinCos, fnv_FloatToInt), kept last so earlier code is unchanged

void __cdecl NiFloatController_LoadBinary();
// @fnv 0x00a48550
// src: XBOX_PDB 0x00a48550
// pdb: NiRollController::LoadBinary | NiRollController.obj | debug, upstream name already matches, high
// pdb params: stream
void __cdecl NiRollController_LoadBinary() { NiFloatController_LoadBinary(); }

// one matrix row per macro use, entries in column order (the original update stores them in this order)
#define ROLL_M3_ROW(r, a, b, c) m_pEntry[r][0] = a; m_pEntry[r][1] = b; m_pEntry[r][2] = c;
// Inline the Z rotation used by the original update.
inline void NiMatrix3::MakeZRotation(float fAngle)
{
    float sn, cs;
    fnv_SinCos(fAngle, sn, cs);
    ROLL_M3_ROW(0, cs, sn, 0.0f)
    ROLL_M3_ROW(1, -sn, cs, 0.0f)
    ROLL_M3_ROW(2, 0.0f, 0.0f, 1.0f)
}
#undef ROLL_M3_ROW

// 0x00a26b40 is NiFloatKey interpolation; no shared key definition is needed here.
float __cdecl InterpolateRollKey(float fTime, NiFloatKey* pkKeys, int eType,
    unsigned int uiNumKeys, unsigned int& uiLastIdx, unsigned char ucSize);

// @fnv 0x00a485e0
// src: XBOX_RETAIL_PDB 0x82bb2bb8 (was XBOX_PDB)
// pdb: NiRollController::Update | NiRollController.obj | retail, object-file run extension, low
// pdb params: UpdateData
// pdb locals: uiNumKeys, pkKeys, fRoll, roll, rot, ucSize, eType
void NiRollController::NiRollController_Update(NiUpdateData& kUpdateData)
{
    if (!m_pkTarget || DontDoUpdate(kUpdateData.fTime))
        return;

    unsigned int uiNumKeys;
    int eType;
    unsigned char ucSize;
    NiFloatKey* pkKeys = GetFloatKeys(uiNumKeys, eType, ucSize);
    float fRoll = InterpolateRollKey(m_fScaledTime, pkKeys, eType, uiNumKeys, m_uiLastIdx, ucSize);

    NiMatrix3 kRot;
    kRot = ((NiAVObject*)m_pkTarget)->m_kLocal.m_Rotate;
    NiMatrix3 kRoll;
    kRoll.MakeZRotation(-fRoll);
    kRot = static_cast<const NiMatrix3&>(kRot) * kRoll;
    ((NiAVObject*)m_pkTarget)->m_kLocal.m_Rotate = kRot;
}
