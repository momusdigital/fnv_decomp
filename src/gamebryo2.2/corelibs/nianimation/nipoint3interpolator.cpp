// gamebryo2.2/corelibs/nianimation/nipoint3interpolator.cpp: NiPoint3Interpolator (24 functions)
#define FNV64_NIPOINTER_INLINE_BODIES
#include "NiRefObject_inline.h"

#include "../../../../include/Actor.h"
#include "../../../../include/ExtraDataList.h"
#include "../../../../include/HUDMainMenu.h"
#include "../../../../include/ImageSpaceModifierInstanceDOF.h"
#include "../../../../include/NiInterpolator.h"
#include "../../../../include/NiKeyBasedInterpolator.h"
#include "../../../../include/NiPoint2.h"
#include "../../../../include/NiPoint3.h"
#include "../../../../include/NiPoint3Interpolator.h"
#include <new>
#include "../../../../include/NiPointLight.h"
#include "../../../../include/NiPosData.h"
#include "../../../../include/PlayerCharacter.h"
#include "../../../../include/NiColor.h"
#include "../../../../include/NiStream.h"
#include "nipoint3interpolator_unit.h"

// Samples the interpolator's position data at the given time into m_kValue and returns whether the value differs from the default point.
// @fnv 0x00a49870
// src: XBOX_RETAIL_PDB 0x00a49870
// pdb: NiPoint3Interpolator::Update | NiPoint3Interpolator.obj | retail, upstream name already matches, high
// pdb params: fTime, pkInterpTarget, kValue
// pdb locals: uiNumKeys, pkKeys, ucSize, eType
bool NiPoint3Interpolator::Update(float fTime, NiObjectNET* pkInterpTarget, NiPoint3& kValue)
{
    if (m_fLastTime == fTime)
    {
        kValue = m_kValue;
        if (m_kValue.x != g_kA495F0InvalidPoint_011a9424 || m_kValue.y != g_fInvalidPoint3Y || m_kValue.z != g_fInvalidPoint3Z)
            return true;
        return false;
    }

    NiPosData* pData = m_spPosData;
    if (pData)
    {
        unsigned int numKeys = pData->m_uiNumKeys;
        NiAnimationKey::KeyType type = pData->m_eType;
        unsigned char keySize = pData->m_ucKeySize;
        PositionKeyInterpolator* keys = pData->m_pkKeys;
        if (numKeys > 0)
        {
            m_kValue =
                PositionKeyInterpolator::InterpolatePosition(fTime, keys, type, numKeys, m_uiLastKeyIndex, keySize);
        }
    }

    if (m_kValue.x == g_kA495F0InvalidPoint_011a9424 && m_kValue.y == g_fInvalidPoint3Y && m_kValue.z == g_fInvalidPoint3Z)
        return false;

    kValue = m_kValue;
    m_fLastTime = fTime;
    return true;
}

#include "nipoint3interpolator_create.h"
#pragma optimize("", off)
// Switches on state (and force) to set up or tear down VATS objects, lights and player state, then updates the last-time field and HUD visibility.
// @fnv 0x009c6c30
// src: XBOX_RETAIL_PDB 0x009c6c30
// pdb: NiPoint3Interpolator::CreateObject | NiPoint3Interpolator.obj | retail, upstream name already matches, high
// pdb locals: pkObject
void NiPoint3Interpolator::CreateObject(int state, bool force)
{
    if (state != reinterpret_cast<int&>(m_fLastTime) || force)
    {
        g_pkPlayer9c9_011f21f0 = g_thePlayer;
        switch (state)
        {
        case 3:
            state40 = 0;
            state44 = 0;
            if (!reinterpret_cast<VATS*>(&actorVats)->VATS_GetVATSLight())
            {
                NiPointLight* pPointLight = new NiPointLight;
                reinterpret_cast<VATS*>(&actorVats)->SetVATSLight(pPointLight, true);
            }
            break;
        case 2:
            state40 = 0;
            state44 = 0;
            GetVATSEffect()->FOVATSEffectManager_DisableScan();
            if (!reinterpret_cast<VATS*>(&actorVats)->VATS_GetVATSLight())
            {
                NiPointLight* pPointLight = new NiPointLight;
                reinterpret_cast<VATS*>(&actorVats)->SetVATSLight(pPointLight, true);
            }
            break;
        case 4:
            state40 = 0;
            state44 = 0;
            state3c = 0;
            xfTotalTime = 0.0f;
            xfShotElapsed = 0.0f;
            xbAnimStarted = false;
            xbRumble = false;
            if (state28)
            {
                ImageSpaceModifierInstance_Stop(state28);
                state28 = 0;
            }
            if (state2c)
            {
                ImageSpaceModifierInstance_Stop(state2c);
                state2c = 0;
            }
            state2c = ImageSpaceModifierInstanceRB_Trigger(0.0f, fVATSCamTransRBRampup.Float()->f, fVATSCamTransRBStart.Float()->f, fVATSCamTransRBRampDown.Float()->f,
                                   fVATSCamTransRBDownStart.Float()->f, &NiPoint2(kFloat_0p5_01016248, kFloat_0p5_01016248), 0.0f);
            if (state2c)
                state2c->ImageSpaceModifierInstance_SetPermanent(true);
            break;
        case 0:
            if (xpSpecialA)
            {
                delete xpSpecialA;
                xpSpecialA = 0;
            }
            if (xpSpecialB)
            {
                delete xpSpecialB;
                xpSpecialB = 0;
            }
            reinterpret_cast<GameTimerRecord*>(&g_timeGlobal)->SetGlobalTimeMultiplier(1.0f, true);
            xpForcedCam = 0;
            xpNextCam = 0;
            xiCamMode = 0;
            if (state10)
                state10->BGSCameraShot_FreeCamera();
            xiShotIndex = 0;
            state0c = 0;
            state10 = 0;
            state14 = 0.0f;
            state18 = 0.0f;
            state1c = 0;
            state20 = 0;
            xpCurCam = 0;
            xbWeaponPending = false;
            if (state28)
            {
                ImageSpaceModifierInstance_Stop(state28);
                state28 = 0;
            }
            if (state2c)
            {
                ImageSpaceModifierInstance_Stop(state2c);
                state2c = 0;
            }
            state38 = true;
            g_thePlayer->SetAimingWeapon(false, false, false);
            g_thePlayer->CanStartCombat(false);
            g_osGlobals->Main_GetControls(6)->Controls_ClearUserAction();
            if (state40)
            {
                g_thePlayer->UnEquipObject(state40, 1, state44, false, true, true);
                state40 = 0;
                state44 = 0;
            }
            break;
        }
        BSShaderManager_SetFullScreenMotionBlurVATS(state == 2);
        reinterpret_cast<int&>(m_fLastTime) = state;
        if (reinterpret_cast<int&>(m_fLastTime) == 0)
        {
            HUDMainMenu::UpdateVisibilityState(1);
            g_bPlayerOneShotUpdatePending = true;
        }
    }
    switch (state)
    {
    case 2:
    case 3:
        if (g_pkUAMVATSTarget_011f21cc)
            reinterpret_cast<VATS*>(&actorVats)->SetCurrentTarget(g_pkUAMVATSTarget_011f21cc);
        break;
    case 0:
        if (reinterpret_cast<VATS*>(&actorVats)->VATS_GetVATSLight())
        {
            reinterpret_cast<ExtraDataList*>(GetShadowSceneNodeForIndex_00450b80(0))
                ->Set3DObject(reinterpret_cast<VATS*>(&actorVats)->VATS_GetVATSLight()->ShadowSceneLight_GetLight());
            static_cast<NiNode*>(GetShadowSceneNodeForIndex_00450b80(0))->RemoveObject(reinterpret_cast<VATS*>(&actorVats)->VATS_GetVATSLight()->ShadowSceneLight_GetLight());
            reinterpret_cast<VATS*>(&actorVats)->SetVATSLight(0, true);
        }
        break;
    }
}
#pragma optimize("", on)

// Loads the base interpolator and a NiColor from the stream, then reads a NiObject and stores it as a ref-counted member.
// @fnv 0x00a49530
// src: XBOX_RETAIL_PDB 0x00a49530
// pdb: NiPoint3Interpolator::LoadBinary | NiPoint3Interpolator.obj | retail, upstream name already matches, high
// pdb params: kStream
void NiPoint3Interpolator::LoadBinary(NiStream& kStream)
{
    NiStream* pkStream = &kStream;
    NiKeyBasedInterpolator::LoadBinary(*pkStream);
    reinterpret_cast<NiColor*>(reinterpret_cast<char*>(this) + 0x0c)->LoadBinary(*pkStream);
    NiObject* pkData = pkStream->DeserializeObject();
    NiObject*& rspData = *reinterpret_cast<NiObject**>(reinterpret_cast<char*>(this) + 0x18);
    if (rspData != pkData)
    {
        if (rspData)
            rspData->DecRefCount();
        rspData = pkData;
        if (pkData)
            pkData->IncRefCount();
    }
}

void __fastcall BaseCleanup_00a3ca30(void* pThis);

struct NiMemObject_Delete : public NiMemObject
{
    static void __cdecl operator delete(void* pvMem, size_t stElementSize);
};

// @fnv 0x00a49ae0
// src: EXE 0x00a49ae0
// pdb: NiPoint3Interpolator::`scalar deleting destructor' | NiPoint3Interpolator.obj | retail, object-file gap fill, high
NiPoint3Interpolator* __fastcall NiRefObject_ScalarDeletingDestructor(NiPoint3Interpolator* pThis, int, unsigned int uiFlags)
{
    NiPosData* pkData = *(NiPosData**)((char*)pThis + 0x18);
    if (pkData)
        pkData->DecRefCount();

    BaseCleanup_00a3ca30(pThis);

    if (uiFlags & 1)
        NiMemObject_Delete::operator delete(pThis, 0x20);

    return pThis;
}

// @fnv 0x00a49410
// src: XBOX_DEBUG_PDB 0x00a49410
// pdb: NiPoint3Interpolator::GetKeyCount | NiPoint3Interpolator.obj | debug, upstream name already matches, high
// pdb params: usChannel
void* __fastcall NiPoint3Interpolator_GetKeyCount(char* self, int, int)
{
    void* d = *(void**)(self + 0x18);
    if (!d)
        return 0;
    return *(void**)((char*)d + 8);
}

// @fnv 0x00a49420
// src: XBOX_DEBUG_PDB 0x00a49420
// pdb: NiPoint3Interpolator::GetKeyType | NiPoint3Interpolator.obj | debug, upstream name already matches, high
// pdb params: usChannel
// pdb locals: uiNumKeys, ucSize, eType
void* __fastcall NiPoint3Interpolator_GetKeyType(char* self, int, int)
{
    void* d = *(void**)(self + 0x18);
    if (!d)
        return 0;
    return *(void**)((char*)d + 0x10);
}

// @fnv 0x00a49430
// src: XBOX_DEBUG_PDB 0x00a49430
// pdb: NiPoint3Interpolator::GetKeyArray | NiPoint3Interpolator.obj | debug, upstream name already matches, high
// pdb params: usChannel
// pdb locals: uiNumKeys, pkKeys, ucSize, eType
void* __fastcall NiPoint3Interpolator_GetKeyArray(char* self, int, int)
{
    void* d = *(void**)(self + 0x18);
    if (!d)
        return 0;
    return *(void**)((char*)d + 0xc);
}

// @fnv 0x00a49440
// src: XBOX_DEBUG_PDB 0x00a49440
// pdb: NiPoint3Interpolator::GetKeyStride | NiPoint3Interpolator.obj | debug, upstream name already matches, high
// pdb params: usChannel
// pdb locals: uiNumKeys, ucSize, eType
unsigned char __fastcall NiPoint3Interpolator_GetKeyStride(char* self, int, int)
{
    void* d = *(void**)(self + 0x18);
    if (!d)
        return 0;
    return *((unsigned char*)d + 0x14);
}

struct HC1Base
{
    bool BSPackedAdditionalGeometryData_RegisterStreamables(NiStream*);
};
struct HC1Data
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void RegisterStreamables(NiStream&);
};

// Calls RegisterStreamables on this as HC1Base; if it succeeds, registers the HC1Data at offset 0x18 with the stream and returns true.
// @fnv 0x00a49590
// src: XBOX_RETAIL_PDB 0x00a49590
// pdb: NiPoint3Interpolator::RegisterStreamables | NiPoint3Interpolator.obj | retail, upstream name already matches, high
// pdb params: kStream
bool NiPoint3Interpolator::RegisterStreamables(NiStream& stream)
{
    NiStream* kStream = &stream;
    if (!reinterpret_cast<HC1Base*>(this)->BSPackedAdditionalGeometryData_RegisterStreamables(kStream))
        return false;
    HC1Data* d = *reinterpret_cast<HC1Data**>(reinterpret_cast<char*>(this) + 0x18);
    if (d)
        d->RegisterStreamables(*kStream);
    return true;
}

struct NiKeyBasedInterpolator_helper
{
    void NiKeyBasedInterpolator_LinkObject(NiStream*);
};
// @fnv 0x00a495c0
// src: XBOX_RETAIL_PDB 0x00a495c0
// pdb: NiPoint3Interpolator::SaveBinary | NiPoint3Interpolator.obj | retail, upstream name already matches, high
// pdb params: kStream
void NiPoint3Interpolator::SaveBinary(NiStream& kStream)
{
    NiStream* stream = &kStream;
    ((NiKeyBasedInterpolator_helper*)this)->NiKeyBasedInterpolator_LinkObject(stream);
    reinterpret_cast<NiColor*>(reinterpret_cast<char*>(this) + 0xc)->SaveBinary(*stream);
    stream->SaveLinkID(reinterpret_cast<const NiObject*>(*(void**)((char*)this + 0x18)));
}

struct ConstructRtti_GlobalObjectO2;
extern ConstructRtti_GlobalObjectO2 g_kPoint3InterpolatorRTTI;
// @fnv 0x00a49640
// src: COMMUNITY 0x00a49640
ConstructRtti_GlobalObjectO2* NiPoint3Interpolator_GetRTTI()
{
    return &g_kPoint3InterpolatorRTTI;
}

extern float g_kA495F0InvalidPoint_011a9424;
extern float g_fInvalidPoint3Y;
extern float g_fInvalidPoint3Z;

// @fnv 0x00a49460
// src: XBOX_DEBUG_PDB 0x00a49460
// pdb: NiPoint3Interpolator::GetChannelPosed | NiPoint3Interpolator.obj | debug, upstream name already matches, high
// pdb params: usChannel
bool __fastcall NiPoint3Interpolator_GetChannelPosed(NiPoint3Interpolator* self, int, unsigned short channel)
{
    if (*(int*)((char*)self + 0x18))
        return false;
    if (*(float*)((char*)self + 0x0c) != g_kA495F0InvalidPoint_011a9424 || *(float*)((char*)self + 0x10) != g_fInvalidPoint3Y ||
        *(float*)((char*)self + 0x14) != g_fInvalidPoint3Z)
        return true;
    return false;
}

struct UpdateKeyRange_Class
{
    void UpdateKeyRange(float m_fStartTime, float m_fMaximumDistance);
};
// Retrieves the object stored at offset 0x18 and, if non-null, forwards the two float arguments to its UpdateKeyRange method.
// @fnv 0x00a49500
void NiPoint3Interpolator::SetActiveTimeRange(float afArg1, float afArg2)
{
    UpdateKeyRange_Class* p = *(UpdateKeyRange_Class**)((char*)this + 0x18);
    if (p)
        p->UpdateKeyRange(afArg1, afArg2);
}

struct RefObj00
{
    virtual void F0();
    virtual void F1();
    long ref;
};
// @fnv 0x00a494b0
// src: XBOX_RETAIL_PDB 0x00a494b0
// pdb: NiPoint3Interpolator::SetPoseValue | NiPoint3Interpolator.obj | retail, upstream name already matches, high
// pdb params: kPoseValue
void NiPoint3Interpolator::SetPoseValue(NiPoint3 kPoseValue)
{
    RefObj00* pRef = reinterpret_cast<RefObj00*>(m_spPosData);
    if (pRef)
    {
        if (InterlockedDecrement(&pRef->ref) == 0)
            pRef->F1();
        m_spPosData = 0;
    }
    m_kValue = kPoseValue;
}

extern const NiPoint3 g_kA495F0InvalidPoint;

// @fnv 0x00a495f0
// src: GUESS 0x00a495f0 (confidence: high)
// pdb: NiPoint3Interpolator::NiPoint3Interpolator | NiPoint3Interpolator.obj | retail, object-file run extension, low
// pdb params: pkPoint3Data
NiPoint3Interpolator::NiPoint3Interpolator(NiPosData* pkPosData)
    : m_kValue(g_kA495F0InvalidPoint)
{
    m_spPosData = pkPosData;
    if (pkPosData)
        pkPosData->IncRefCount();
    m_uiLastKeyIndex = 0;
}

struct NiPosDataRangeHelper : NiPosData
{
    void NiPosData_GetSequenceData(float fStartTime, float fEndTime, NiPosData*& aspPosData);
};
NiPoint3Interpolator* __stdcall NiInterpolator_GetSequenceInterpolator(float fStartTime, float fEndTime);

inline void AssignPosData(NiPosData*& destination, NiPosData* nextData)
{
    NiPosData* oldData = destination;
    if (oldData != nextData)
    {
        if (oldData)
            oldData->DecRefCount();
        destination = nextData;
        if (nextData)
            nextData->IncRefCount();
    }
}

// Creates a point3 interpolator for the given time range and copies the extracted position data from m_spPosData into it.
// @fnv 0x00a497b0
// src: XBOX_RETAIL_PDB 0x00a497b0
// pdb: NiPoint3Interpolator::GetSequenceInterpolator | NiPoint3Interpolator.obj | retail, object-file gap fill, high
// pdb params: fStartTime, fEndTime
// pdb locals: pkSeqInterp, spNewPoint3Data
NiPoint3Interpolator* NiPoint3Interpolator::CreateRangeInterpolator(float fStartTime, float fEndTime)
{
    NiPoint3Interpolator* result = NiInterpolator_GetSequenceInterpolator(fStartTime, fEndTime);
    if (m_spPosData)
    {
        NiPosData* extractedData = 0;
        static_cast<NiPosDataRangeHelper*>(m_spPosData)->NiPosData_GetSequenceData(fStartTime, fEndTime, extractedData);
        AssignPosData(result->m_spPosData, extractedData);
        result->m_uiLastKeyIndex = 0;
        if (extractedData)
            extractedData->DecRefCount();
    }
    return result;
}

class InterpolatorCloning : public NiInterpolator
{
  public:

    void CopyMemberData(InterpolatorCloning* pkDest, CloningProcess& kCloning);
};

// @fnv 0x00a499a0
void NiPoint3Interpolator::CloneTo(NiPoint3Interpolator* pkDest, CloningProcess& kCloning)
{
    reinterpret_cast<InterpolatorCloning*>(this)->CopyMemberData(reinterpret_cast<InterpolatorCloning*>(pkDest), kCloning);
    pkDest->m_kValue = m_kValue;
    reinterpret_cast<NiPointer<NiRefObject>&>(pkDest->m_spPosData) = reinterpret_cast<NiPointer<NiRefObject>&>(m_spPosData);
    pkDest->m_uiLastKeyIndex = m_uiLastKeyIndex;
}

extern "C" float g_kA495F0InvalidPoint_011a9424;

inline NiPoint3Interpolator::NiPoint3Interpolator() throw()
: m_kValue(reinterpret_cast<const NiPoint3&>(g_kA495F0InvalidPoint_011a9424))
{
    m_spPosData = 0;
    // Keep VC9's stores ordered as in the original smart-pointer constructor.
    reinterpret_cast<unsigned int volatile&>(m_uiLastKeyIndex) = 0;
}

// @fnv 0x00a49b30
// src: XBOX_RETAIL_PDB 0x00a49b30
// pdb: NiPoint3Interpolator::CreateClone | NiPoint3Interpolator.obj | retail, object-file gap fill, high
// pdb params: kCloning
// pdb locals: pkObject
NiPoint3Interpolator* NiPoint3Interpolator::CreateClone(void* kCloning)
{
    // The original point3 allocation is 0x20 bytes; the shared union also describes VATS state.
    NiPoint3Interpolator* pkClone = ::new (NiPoint3Interpolator::operator new(0x20)) NiPoint3Interpolator;
    CopyMemberData(pkClone, kCloning);
    return pkClone;
}

struct StrArrList
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned short cap;
    unsigned short count;
    unsigned short unkC;
    unsigned short growBy;
    void Grow(unsigned int newCount);
    void SetAt(unsigned int index, unsigned int* value);
};

struct Sub0cHelper
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int NiPoint3_GetViewerString(const char* pPrefix);
};

extern "C" unsigned int g_kPoint3InterpolatorRTTI_011f3f70;
unsigned int __cdecl NiViewerStrings_NiGetViewerString_Title(unsigned int v);
unsigned int __cdecl NiGetViewerString_00a7d5a0(const char* pcPrefix, unsigned int pvValue);

// The shared base does not declare its viewer-string helper.
struct InterpolatorViewerHelper
{
    void GetViewerStrings(StrArrList*);
};

// @fnv 0x00a49bb0
// src: XBOX_RETAIL_PDB 0x00a49bb0
// pdb: NiPoint3Interpolator::GetViewerStrings | NiPoint3Interpolator.obj | retail, string-set bridge, high
// pdb params: pkStrings
void NiPoint3Interpolator::GetViewerStrings(NiViewerStringsArray* pkStrings)
{
    StrArrList* list = reinterpret_cast<StrArrList*>(pkStrings);
    unsigned int value;

    reinterpret_cast<InterpolatorViewerHelper*>(this)->GetViewerStrings(list);
    value = NiViewerStrings_NiGetViewerString_Title(g_kPoint3InterpolatorRTTI_011f3f70);
    {
        unsigned int count = list->count;
        if (count >= list->cap)
        {
            list->Grow(count + list->growBy);
        }
        list->SetAt(count, &value);
    }

    value = reinterpret_cast<Sub0cHelper*>(&m_kValue)->NiPoint3_GetViewerString("m_kPoint3Value");
    {
        unsigned int count = list->count;
        if (count >= list->cap)
        {
            list->Grow(count + list->growBy);
        }
        list->SetAt(count, &value);
    }

    unsigned int v18 = reinterpret_cast<unsigned int>(m_spPosData);
    value = NiGetViewerString_00a7d5a0("m_spPoint3Data", v18);
    {
        unsigned int count = list->count;
        if (count >= list->cap)
        {
            list->Grow(count + list->growBy);
        }
        list->SetAt(count, &value);
    }
}

// @fnv 0x00d46c90
// src: GUESS 0x00d46c90 (confidence: high)
unsigned int __stdcall NiPoint3Interpolator_ReturnOne(unsigned int a1)
{
    return 1;
}

// @fnv 0x00a49650
// src: XBOX_RETAIL_PDB 0x00a49650
// pdb: NiPoint3Interpolator::NiPoint3Interpolator | NiPoint3Interpolator.obj | retail, call graph, high
// pdb params: pkPoint3Data
NiPoint3Interpolator::NiPoint3Interpolator(NiPoint3 kPoseValue) throw()
    : m_kValue(kPoseValue)
{
    // Keep VC9's stores ordered as in the original smart-pointer constructor.
    reinterpret_cast<NiPosData* volatile&>(m_spPosData) = 0;
    m_uiLastKeyIndex = 0;
}

struct PosKeyValue496
{
    float m_fTime;
    NiPoint3 m_kPos;
};

__forceinline void ClearPosData(NiPosData*& rpkData)
{
    if (rpkData != 0)
    {
        if (rpkData)
            rpkData->DecRefCount();
        rpkData = 0;
    }
}

struct PosDataView496 : NiPosData
{
    __forceinline PositionKeyInterpolator* ComputePositionAtTime(unsigned int& uiNumKeys, NiAnimationKey::KeyType& eType,
                                                                 unsigned char& ucSize) const
    {
        uiNumKeys = m_uiNumKeys;
        eType = m_eType;
        ucSize = m_ucKeySize;
        return m_pkKeys;
    }
};

// If the position data has zero keys, clears it and resets m_kValue; if all keys share one value, clears the data and stores that value in m_kValue.
// @fnv 0x00a49690
// src: XBOX_RETAIL_PDB 0x00a49690
// pdb: NiPoint3Interpolator::Collapse | NiPoint3Interpolator.obj | retail, object-file gap fill, high
// pdb locals: uiNumKeys, pkKeys, ucSize, eType, kValue, bCollapse, ui
void NiPoint3Interpolator::CollapseConstantPosData()
{
    NiPosData* pkData = m_spPosData;
    if (!pkData)
        return;

    unsigned int uiNumKeys;
    NiAnimationKey::KeyType eType;
    unsigned char ucSize;
    PositionKeyInterpolator* pkKeys = ((PosDataView496*)pkData)->ComputePositionAtTime(uiNumKeys, eType, ucSize);

    if (uiNumKeys == 0)
    {
        ClearPosData(m_spPosData);
        m_kValue = reinterpret_cast<const NiPoint3&>(g_kA495F0InvalidPoint_011a9424);
        return;
    }
    else
    {
        NiPoint3 kValue = (NiPoint3&)((PosKeyValue496*)pkKeys)->m_kPos;
        if (uiNumKeys != 1)
        {
            if (eType != NiAnimationKey::LINKEY && eType != NiAnimationKey::STEPKEY)
                return;
            bool bAllEqual = true;
            for (unsigned int i = 1; bAllEqual && i < uiNumKeys; i++)
            {
                if (((PosKeyValue496*)((char*)pkKeys + ucSize * i))->m_kPos.operator!=(kValue))
                    bAllEqual = false;
            }
            if (!bAllEqual)
                return;
        }

        ClearPosData(m_spPosData);
        m_kValue = kValue;
    }
}

// Allocates and returns a point3 interpolator.
// @fnv 0x00a49a30
// src: EXE 0x00a49a30
NiPoint3Interpolator* __cdecl NiPoint3Interpolator_CreateObject()
{
    return ::new (NiPoint3Interpolator::operator new(0x20)) NiPoint3Interpolator();
}

struct InterpolatorComparisonBase
{
    bool IsEqual(NiObject*);
};

// @fnv 0x00a49a80
// src: XBOX_RETAIL_PDB 0x00a49a80
// pdb: NiPoint3Interpolator::IsEqual | NiPoint3Interpolator.obj | retail, upstream name already matches, high
// pdb params: pkObject
// pdb locals: pkDest
bool NiPoint3Interpolator::IsEqual(NiObject* pkObject) const
{
    NiPoint3Interpolator* other = static_cast<NiPoint3Interpolator*>(pkObject);
    if (!reinterpret_cast<InterpolatorComparisonBase*>(const_cast<NiPoint3Interpolator*>(this))->IsEqual(other))
        return false;
    if (const_cast<NiPoint3&>(m_kValue).operator!=(other->m_kValue))
        return false;
    if ((m_spPosData != 0 && other->m_spPosData == 0) || (m_spPosData == 0 && other->m_spPosData != 0))
        return false;
    NiPosData* pPosData = m_spPosData;
    if (pPosData != 0)
    {
        NiPosData* pOtherPosData = other->m_spPosData;
        if (!pPosData->IsEqual(pOtherPosData))
            return false;
    }
    return true;
}
