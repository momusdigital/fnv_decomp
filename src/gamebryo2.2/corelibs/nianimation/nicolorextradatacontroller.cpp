#include "../../../../include/BSFadeNode.h"
#include "../../../../include/NiColorExtraData.h"
#include "../../../../include/NiColorExtraDataController.h"
#include "../../../../include/NiObject.h"
#include "../../../../include/NiColorInterpolator.h"
#include "../../../../include/NiInterpolator.h"
#include "../../../../include/NiColorA.h"
#include "../../../../include/StrArr.h"
#include "../../../../include/NiUpdateData.h"

// src/gamebryo2.2/corelibs/nianimation/nicolorextradatacontroller.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nianimation/nicolorextradatacontroller.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

extern "C"
{
    extern void* g_kColorExtraDataControllerRTTI;
}

// @fnv 0x00a4fb00
// src: COMMUNITY 0x00a4fb00
void* __cdecl NiColorExtraDataController_GetRTTI()
{
    return &g_kColorExtraDataControllerRTTI;
}

extern "C" void __cdecl NiExtraDataController_View(void);
extern "C" void __cdecl BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(void* p, int size);

// The shared controller has no deleting-destructor helper declaration.
// An unused EDX argument preserves its ECX receiver and stack arguments.
// @fnv 0x00a4fb10
// src: EXE 0x00a4fb10
// pdb: NiColorExtraDataController::NiColorExtraDataController | NiColorExtraDataController.obj | debug, object-file run extension, low
void* __fastcall ScalarDeletingDestructor(NiColorExtraDataController* self, void*, int aiFlags)
{
    NiExtraDataController_View();
    if (aiFlags & 1)
    {
        BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(self, 0x40);
    }
    return self;
}

int* __fastcall InitTimeController(int* p);

extern int NiColorExtraDataController_vtable;

// Allocates a 0x40-byte BSFadeNode, initialises it via InitTimeController, sets its vtable to NiColorExtraDataController_vtable, and returns it (or null on allocation failure).
// @fnv 0x00a4fac0
// src: XBOX_RETAIL_PDB 0x00a4fac0
// pdb: NiColorExtraDataController::CreateObject | NiColorExtraDataController.obj | retail, upstream name already matches, high
// pdb locals: pkObject
void* __cdecl NiColorExtraDataController_CreateObject()
{
    void* mem = BSFadeNode::operator new(0x40);
    if (mem)
    {
        int* p = InitTimeController((int*)mem);
        *(int**)(int*)mem = &NiColorExtraDataController_vtable;
        return mem;
    }
    return 0;
}

struct NiBlendColorInterpolator_Holder
{
    void* __thiscall NiBlendColorInterpolator_Construct(int, float, int);
};
// @fnv 0x00a4fa70
// src: XBOX_RETAIL_PDB 0x00a4fa70
// pdb: NiColorExtraDataController::CreateBlendInterpolator | NiColorExtraDataController.obj | retail, upstream name already matches, high
// pdb params: usIndex, bManagerControlled, bAccumulateAnimations, fWeightThreshold, ucArraySize
void* __stdcall NiColorExtraDataController_CreateBlendInterpolator(int usIndex, int bManagerControlled, int bAccumulateAnimations, float fWeightThreshold, int ucArraySize)
{
    void* p = BSFadeNode::operator new(0x44);
    if (p)
        return ((NiBlendColorInterpolator_Holder*)p)->NiBlendColorInterpolator_Construct(bManagerControlled, fWeightThreshold, ucArraySize);
    return 0;
}

struct Interp9
{
    void* __thiscall NiColorInterpolator_Construct(NiColorA c);
};
// @fnv 0x00a4fb30
// src: XBOX_RETAIL_PDB 0x00a4fb30
// pdb: NiColorExtraDataController::CreatePoseInterpolator | NiColorExtraDataController.obj | retail, upstream name already matches, high
// pdb params: usIndex
void* __thiscall NiColorExtraDataController::CreatePoseInterpolator(unsigned short usIndex)
{
    void* mem = BSFadeNode::operator new(0x24);
    if (mem)
    {
        Interp9* p = (Interp9*)mem;
        return p->NiColorInterpolator_Construct(reinterpret_cast<const NiColorA&>(static_cast<NiColorExtraData*>(m_spExtraData.m_pObject)->m_kColorA));
    }
    return 0;
}

extern NiRTTI NiColorInterpolator_ms_RTTI; // src: XBOX_RETAIL_PDB 0x011f3730 (old: _g_011f3730/g_011f3730)
// @fnv 0x00a4fc90
// src: XBOX_RETAIL_PDB 0x00a4fc90
// pdb: NiColorExtraDataController::SynchronizePoseInterpolator | NiColorExtraDataController.obj | retail, upstream name already matches, high
// pdb params: pkInterp, usIndex
// pdb locals: pkColorInterp
void NiColorExtraDataController::SynchronizePoseInterpolator(NiInterpolator* pkInterp, unsigned short usIndex)
{
    NiColorInterpolator* pkColorInterp;
    if (!pkInterp)
        pkColorInterp = 0;
    else
        pkColorInterp = (NiColorInterpolator*)pkInterp->DynamicCast(&NiColorInterpolator_ms_RTTI);
    pkColorInterp->SetColorValue(static_cast<NiColorExtraData*>(m_spExtraData.m_pObject)->m_kColorA);
}


struct Base57420
{
    void __thiscall NiExtraDataController_GetViewerStrings(StrArr*);
};
char* __cdecl NiGetViewerString_00a7d330(const char*);
// Appends the string returned by NiGetViewerString_00a7d330(g_kColorExtraDataControllerRTTI) to pkStrings, growing the array if its size has reached its allocation.
// @fnv 0x00a4fd90
// pdb: NiColorExtraDataController::GetViewerStrings | NiColorExtraDataController.obj | retail, object-file run extension, low
// pdb params: pkStrings
void __thiscall NiColorExtraDataController::AppendString(StrArr* pkStrings)
{
    reinterpret_cast<Base57420*>(this)->NiExtraDataController_GetViewerStrings(pkStrings);
    char* pcString = NiGetViewerString_00a7d330((const char*)g_kColorExtraDataControllerRTTI);
    unsigned int uiIndex = pkStrings->m_usSize;
    if (uiIndex >= pkStrings->m_usMaxSize)
        pkStrings->SetSize(uiIndex + pkStrings->m_usGrowBy);
    pkStrings->SetAt(uiIndex, pcString);
}

// Stand-in with the target virtual at vtable slot 0xB4/4 = 45
struct NiColorExtraDataController_InterpVT
{
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual bool IsCorrectType();
};

// Calls IsCorrectType on the interpolator's vtable and returns the result, ignoring the index.
// @fnv 0x00a4faa0
// src: XBOX_DEBUG_PDB 0x00a4faa0
// pdb: NiColorExtraDataController::InterpolatorIsCorrectType | NiColorExtraDataController.obj | debug, upstream name already matches, high
// pdb params: pkInterpolator, usIndex
bool __stdcall NiColorExtraDataController_InterpolatorIsCorrectType(NiInterpolator* pkInterpolator, unsigned short usIndex)
{
    return reinterpret_cast<NiColorExtraDataController_InterpVT*>(pkInterpolator)->IsCorrectType();
}

void* __cdecl Object_DispatchCommandFour(unsigned int size);
extern int NiColorExtraDataController_vtable;

extern "C" void CopyMemberData_00c312f0();

// Allocates a 0x40-byte object, initialises it with InitTimeController and a vtable, then calls CopyMemberData_00c312f0 with arg and returns it.
// @fnv 0x00a4fb80
// pdb: NiColorExtraDataController::CreateClone | NiColorExtraDataController.obj | retail, object-file run extension, low
// pdb params: kCloning
// pdb locals: pkObject
NiColorExtraDataController* __fastcall CreateObject(NiColorExtraDataController* self, void*, unsigned int arg)
{
    NiColorExtraDataController* p = (NiColorExtraDataController*)Object_DispatchCommandFour(0x40);
    if (p != 0)
    {
        InitTimeController((int*)p);
        *reinterpret_cast<void**>(p) = (void*)&NiColorExtraDataController_vtable;
    }
    else
    {
        p = 0;
    }
    typedef void (__thiscall *CopyMemberData)(NiColorExtraDataController*, NiColorExtraDataController*, unsigned int);
    reinterpret_cast<CopyMemberData>(&CopyMemberData_00c312f0)(self, p, arg);
    return p;
}

NiColorA::NiColorA(float fR, float fG, float fB, float fA)
{
    r = fR;
    g = fG;
    b = fB;
    a = fA;
}

extern const float NiInterpController_INVALID_TIME; // src: XBOX_RETAIL_PDB 0x01096324 (old: DAT_01096324/INVALID_TIME_A4F/g_fInvalidTimeBC3/kInvalidTime)

// Keep the update entry point local until the shared controller declares it.
// @fnv 0x00a4fce0
// pdb: NiColorExtraDataController::Update | NiColorExtraDataController.obj | retail, object-file run extension, low
// pdb params: UpdateData
// pdb locals: kValue
void __fastcall UpdateColorController(NiColorExtraDataController* self, void*, NiUpdateData& kUpdateData)
{
    if ((bool)(((self->m_uiObjectFlags & 0x0020) >> 5) & 1))
    {
        self->m_fScaledTime = NiInterpController_INVALID_TIME;
    }
    else if (self->AdvanceController(kUpdateData.fTime) &&
             (!self->m_spInterpolator.m_pObject || !self->m_spInterpolator.m_pObject->AlwaysUpdate()))
    {
        return;
    }

    if (self->m_spInterpolator.m_pObject)
    {
        NiColorA kColor;
        if (self->m_spInterpolator.m_pObject->UpdateColorA(self->m_fScaledTime, self->m_pkTarget, *reinterpret_cast<NiColorA*>(&kColor)))
        {
            if (self->m_spExtraData.m_pObject)
                static_cast<NiColorExtraData*>(self->m_spExtraData.m_pObject)->SetColor(*reinterpret_cast<NiColorA*>(&kColor));
        }
    }
}

extern "C" void __cdecl IsEquivalent();

// @fnv 0x00a4faf0
// src: XBOX_DEBUG_PDB 0x00a4faf0
// pdb: NiColorExtraDataController::IsEqual | NiColorExtraDataController.obj | debug, upstream name already matches, high
// pdb params: pkObject
void __cdecl NiColorExtraDataController_IsEqual()
{
    IsEquivalent();
}
