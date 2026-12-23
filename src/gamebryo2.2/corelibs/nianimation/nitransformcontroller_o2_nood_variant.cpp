
// src/gamebryo2.2/corelibs/nianimation/nitransformcontroller_o2_nood_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)
// The NiPointer assignment in 0x00a361c0 is inlined (Gamebryo NiSmartPointer.inl bodies).
#define FNV64_NIPOINTER_INLINE_BODIES
#include "NiRefObject_inline.h"

#include "nitransformcontroller_nimemobject_decl.h"
#include "nitransformcontroller_types_NiCloningProcess.h"
#include "nitransformcontroller_types_NiBoolInterpController.h"
#include "nitransformcontroller_types_NiTransformInterpolator.h"
#include "nitransformcontroller_types_NiControllerSequence__IDTag.h"
#include "nitransformcontroller_stream_decl.h"
// NiInterpolator re-declares the reference-count helpers; they are NiRefObject's inline bodies.
__forceinline void NiInterpolator::IncRefCount()
{
    NiRefObject::IncRefCount();
}
__forceinline void NiInterpolator::DecRefCount()
{
    NiRefObject::DecRefCount();
}

struct NiSingleInterpController_View2 : NiSingleInterpController // src: XBOX_RETAIL_PDB 0x82b9a540 (old: FUN_00a38e00)
{
    NiSingleInterpController_View2() throw();
};

class NiTransformController_View5 : public NiSingleInterpController_View2 // src: EXE 0x0109687c (old: ObjectA36810)
{
  public:
    virtual void Dummy();
};

// @fnv 0x00a36810
// src: EXE 0x00a36810
// pdb: NiTransformController::CreateObject | NiTransformController.obj | retail, upstream name already matches, high
// pdb locals: pkObject
NiObject* __cdecl NiTransformController_CreateObject()
{
    return new NiTransformController_View5;
}

// FUN_00a360b0 - forwards its single argument to a helper and reports the
// helper's byte sized result as a bool.

extern "C" unsigned char __stdcall Helper00a39030(void* pkObject);

// @fnv 0x00a360b0
// src: XBOX_PDB 0x00a360b0
// pdb: NiTransformController::IsEqual | NiTransformController.obj | retail, upstream name already matches, high
// pdb params: pkObject
bool __stdcall NiTransformController_IsEqual(void* pkObject)
{
    return Helper00a39030(pkObject);
}

class NiTransformData;

// Constructor NiTransformInterpolator::NiTransformInterpolator(NiTransformData*)
struct NiTransformInterpolatorMem
{
    NiTransformInterpolator* NiTransformInterpolator_Constructor(NiTransformData* pkData);
};

// NiInterpolator virtual table up to Collapse (slot 47)
struct NiInterpolatorVirtuals
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Collapse();
};

struct NiTransformController_View2 : public NiSingleInterpController // src: XBOX_RETAIL_PDB 0x82b99bf0 (old: FUN_00a361c0_cls)
{
    void NiTransformController_LinkObject(NiStream& kStream);
};

// @fnv 0x00a361c0
// src: XBOX_PDB 0x00a361c0
// pdb: NiTransformController::LinkObject | NiTransformController.obj | retail, upstream name already matches, high
// pdb params: kStream
// pdb locals: pkKeyframeData
void NiTransformController_View2::NiTransformController_LinkObject(NiStream& kStream)
{
    NiSingleInterpController::LinkObject(kStream);

    unsigned int uiFileVersion = *(unsigned int*)((char*)&kStream + 0xd8);
    if (uiFileVersion < 0x0a010068)
    {
        NiTransformData* pkData = (NiTransformData*)kStream.GetLoadedObject();
        void* pMem = NiMemObject::operator new(0x48);
        m_spInterpolator = pMem ? ((NiTransformInterpolatorMem*)pMem)->NiTransformInterpolator_Constructor(pkData) : 0;
        ((NiInterpolatorVirtuals*)m_spInterpolator.m_pObject)->Collapse();
    }
}

struct NiSingleInterpController_View // src: XBOX_RETAIL_PDB 0x82b9a628 (old: FUN_00a367c0_helper)
{
    void NiSingleInterpController_CopyMembers(NiTransformController_View5* pkClone, CloningProcess& cloning);
};

// @fnv 0x00a367c0
// src: XBOX_PDB 0x00a367c0
// pdb: NiTransformController::CreateClone | NiTransformController.obj | retail, upstream name already matches, high
// pdb params: kCloning
// pdb locals: pkObject
NiTransformController_View5* __fastcall NiTransformController_CreateClone(NiTransformController_View5* pThis, void*, CloningProcess& cloning)
{
    NiTransformController_View5* pNewInstance = new NiTransformController_View5;
    ((NiSingleInterpController_View*)pThis)->NiSingleInterpController_CopyMembers(pNewInstance, cloning);
    return pNewInstance;
}
