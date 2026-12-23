
// src/gamebryo2.2/corelibs/nianimation/nigeommorphercontroller_od_variant_o2_nood_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/gamebryo2.2/corelibs/nianimation/nigeommorphercontroller_od_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)
// gamebryo2.2/corelibs/nianimation/nigeommorphercontroller.cpp
// NiGeomMorpherController: morph-target interpolator management.
#include "NiRefObject_inline.h"
#include "nigeommorphercontroller.h"
#include "../../../../include/NiRTTI.h"
#include "../../../../include/StrArr.h"

#include <string.h>
#include <stdio.h>
NiFixedString::operator const char*() const
{
    return m_kHandle;
}
char* NiViewerStrings_NiGetViewerString_Title(char*);
char* NiGetViewerString_8(const char*, unsigned int);
void* NiMalloc(unsigned int);
extern char* NiGeomMorpherController_ms_RTTI; // src: XBOX_RETAIL_PDB 0x011f3728 (old: DAT_011f3728/g_011f3728)
extern NiRTTI NiBlendFloatInterpolator_ms_RTTI_View, NiFloatInterpolator_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83105410 (old: DAT_011f3e58)
__forceinline void StrArr::append(char*& value)
{
    unsigned int index = m_usSize;
    if (index >= m_usMaxSize)
        SetSize(index + m_usGrowBy);
    SetAt(index, value);
}
void StrArr::SetAt(unsigned int index, char*& value)
{
    if (index >= m_usSize)
    {
        m_usSize = (unsigned short)(index + 1);
        if (value)
            ++m_usESize;
    }
    else if (value)
    {
        if (!m_pBase[index])
            ++m_usESize;
    }
    else if (m_pBase[index])
        m_usESize += 0xffff;
    m_pBase[index] = value;
}
struct InterpolatorView : NiInterpolator
{
    // GetRTTI is the shared NiObject virtual (slot 0x08)
    __forceinline bool IsKindOfType(const NiRTTI* wanted)
    {
        const NiRTTI* rtti = GetRTTI();
        while (rtti)
        {
            if (rtti == wanted)
                return true;
            rtti = rtti->m_pkBaseRTTI;
        }
        return false;
    }
};
struct BlendValueView : InterpolatorView
{
    int u0c, u10, u14, u18, u1c, u20, u24, u28, u2c;
    float value;
};
struct FloatValueView : InterpolatorView
{
    float value;
};
struct MorphViewer : NiGeomMorpherController
{
    void NiGeomMorpherController_GetViewerStrings(StrArr*);
};
// @fnv 0x00a3b700
// src: XBOX_PDB 0x00a3b700
// pdb: NiGeomMorpherController::GetViewerStrings | NiGeomMorpherController.obj | retail, string-set bridge, high
// pdb params: pkStrings
// pdb locals: icount, n, pstring, pinterp, pblendFloatInterp, string, ptarget, uiLen, pfloatInterp
void MorphViewer::NiGeomMorpherController_GetViewerStrings(StrArr* pkStrings)
{
    union HeaderScratch
    {
        char* text;
        unsigned int count;
    } header;
    {
        header.text = NiViewerStrings_NiGetViewerString_Title(NiGeomMorpherController_ms_RTTI);
        pkStrings->append(header.text);
        header.text = NiGetViewerString_8("NumTargets",
                                   m_spMorphData.m_pObject ? m_spMorphData.m_pObject->m_uiNumTargets : 0);
        pkStrings->append(header.text);
        header.text =
            NiGetViewerString_8("NumVertsPerTarget",
                         m_spMorphData.m_pObject ? m_spMorphData.m_pObject->m_uiNumVertsPerTarget : 0);
        pkStrings->append(header.text);
    }
    header.count = m_spMorphData.m_pObject ? m_spMorphData.m_pObject->m_uiNumTargets : 0;
    float value;
    unsigned int i = 0;
    if (i < header.count)
    {
        unsigned int offset = 0;
        do
        {
            NiMorphData::MorphTarget* target =
                i < m_spMorphData.m_pObject->m_uiNumTargets
                    ? reinterpret_cast<NiMorphData::MorphTarget*>(
                          reinterpret_cast<char*>(m_spMorphData.m_pObject->m_aMorphTargets) + offset)
                    : 0;
            InterpolatorView* interpolator = static_cast<InterpolatorView*>(GetInterpolator((unsigned short)i));
            char buffer[256];
            if (interpolator)
            {
                BlendValueView* blend =
                    interpolator->IsKindOfType(&NiBlendFloatInterpolator_ms_RTTI_View) ? static_cast<BlendValueView*>(interpolator) : 0;
                FloatValueView* scalar =
                    interpolator->IsKindOfType(&NiFloatInterpolator_ms_RTTI) ? static_cast<FloatValueView*>(interpolator) : 0;
                if (blend)
                {
                    value = blend->value;
                    sprintf(buffer, "%d %s = %0.2f", i, static_cast<const char*>(target->GetName()), (double)value);
                }
                else if (scalar)
                {
                    value = scalar->value;
                    sprintf(buffer, "%d %s = %0.2f", i, static_cast<const char*>(target->GetName()), (double)value);
                }
                else
                    goto no_val;
            }
            else
            {
            no_val:
                sprintf(buffer, "%d %s", i, static_cast<const char*>(target->GetName()));
            }
            unsigned int bytes = strlen(buffer) + 3;
            char* copy = static_cast<char*>(NiMalloc(bytes));
            strcpy_s(copy, bytes, buffer);
            unsigned int index = pkStrings->m_usSize;
            if (index >= pkStrings->m_usMaxSize)
                pkStrings->SetSize(index + pkStrings->m_usGrowBy);
            if (index >= pkStrings->m_usSize)
            {
                pkStrings->m_usSize = index + 1;
                if (copy)
                    ++pkStrings->m_usESize;
            }
            else if (copy)
            {
                if (!pkStrings->m_pBase[index])
                    ++pkStrings->m_usESize;
            }
            else if (pkStrings->m_pBase[index])
                pkStrings->m_usESize += 0xffff;
            offset += sizeof(NiMorphData::MorphTarget);
            pkStrings->m_pBase[index] = copy;
            ++i;
        } while (i < header.count);
    }
}
