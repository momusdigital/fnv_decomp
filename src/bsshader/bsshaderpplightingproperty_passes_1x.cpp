// bsshader/bsshaderpplightingproperty_passes_1x.cpp: free functions (1 function)

#include "../../include/NiGeometry.h"
#include "../../include/NiNode.h"
#include "../../include/BSShaderPPLightingProperty.h"

class ShadowSceneLight;

class BSShaderProperty__RenderPassArray
{
  public:
    void Add(NiGeometry*, unsigned short, bool, unsigned char, ShadowSceneLight*, ShadowSceneLight*, ShadowSceneLight*,
             ShadowSceneLight*);
};

int __cdecl _sprintf_s(char*, unsigned int, const char*, ...);

extern const char ammoStringFormat[];
extern const char str_None[];
extern const char str_SHADERERRORNoShaderToHandleTEXTURE[];
extern const char str_Parent[];
extern const char str_ParentChild[];

struct BSShaderPPLightingProperty_View : BSShaderPPLightingProperty
{
    void* BSShaderPPLightingProperty_AddTexturePass_1x(NiGeometry*, ShadowSceneLight*, unsigned short*, bool, bool*, bool, bool, bool, bool, bool,
                       bool);
};

// @fnv 0x00bdac00
// src: XBOX_RETAIL_PDB 0x00bdac00
// pdb: BSShaderPPLightingProperty::AddTexturePass_1x | BSShaderPPLightingProperty_Passes_1x.obj | retail, string-set bridge, high
// pdb params: apGeom, apLight, asCount, abUpdateList, abFirst, abSkinned, abMultitexture, abFacegenBlend, abVertexColors, abTreeBranch, abHair
// pdb locals: ppass, pname, perror
void* BSShaderPPLightingProperty_View::BSShaderPPLightingProperty_AddTexturePass_1x(NiGeometry* apGeom, ShadowSceneLight* apLight, unsigned short* asCount,
                                   bool abUpdateList, bool* abFirst, bool abSkinned, bool abMultitexture,
                                   bool abFacegenBlend, bool abVertexColors, bool abTreeBranch, bool abHair)
{
    if (!abSkinned)
    {
        if (!abTreeBranch)
        {
            if (!abVertexColors)
            {
                if (!abFacegenBlend)
                {
                    if (abUpdateList == 1)
                        static_cast<BSShaderProperty__RenderPassArray*>(pRenderPassList)->Add(apGeom, 330, *abFirst, 0, 0, 0, 0, 0);
                    else
                        (*asCount)++;
                }
                else
                {
                    if (abUpdateList == 1)
                        static_cast<BSShaderProperty__RenderPassArray*>(pRenderPassList)->Add(apGeom, 331, *abFirst, 0, 0, 0, 0, 0);
                    else
                        (*asCount)++;
                }
            }
            else if (!abHair)
            {
                if (abUpdateList == 1)
                    static_cast<BSShaderProperty__RenderPassArray*>(pRenderPassList)->Add(apGeom, 334, *abFirst, 0, 0, 0, 0, 0);
                else
                    (*asCount)++;
            }
            else
            {
                if (abUpdateList == 1)
                    static_cast<BSShaderProperty__RenderPassArray*>(pRenderPassList)->Add(apGeom, 332, *abFirst, 0, 0, 0, 0, 0);
                else
                    (*asCount)++;
            }
        }
        else
        {
            if (abUpdateList == 1)
                static_cast<BSShaderProperty__RenderPassArray*>(pRenderPassList)->Add(apGeom, 337, *abFirst, 0, 0, 0, 0, 0);
            else
                (*asCount)++;
        }
    }
    else
    {
        if (!abFacegenBlend)
        {
            if (!abVertexColors)
            {
                if (abUpdateList == 1)
                    static_cast<BSShaderProperty__RenderPassArray*>(pRenderPassList)->Add(apGeom, 333, *abFirst, 0, 0, 0, 0, 0);
                else
                    (*asCount)++;
            }
            else if (!abHair)
            {
                if (abUpdateList == 1)
                    static_cast<BSShaderProperty__RenderPassArray*>(pRenderPassList)->Add(apGeom, 335, *abFirst, 0, 0, 0, 0, 0);
                else
                    (*asCount)++;
            }
            else
            {
                if (abUpdateList == 1)
                    static_cast<BSShaderProperty__RenderPassArray*>(pRenderPassList)->Add(apGeom, 338, *abFirst, 0, 0, 0, 0, 0);
                else
                    (*asCount)++;
            }
        }
        else if (!abVertexColors)
        {
            if (abUpdateList == 1)
                static_cast<BSShaderProperty__RenderPassArray*>(pRenderPassList)->Add(apGeom, 336, *abFirst, 0, 0, 0, 0, 0);
            else
                (*asCount)++;
        }
        else
        {
            char szName[128];
            if (apGeom)
            {
                if (apGeom->m_pkParent && apGeom->m_pkParent->m_kName.m_kHandle)
                {
                    if (apGeom->m_kName.m_kHandle)
                        _sprintf_s(szName, 128, str_ParentChild, apGeom->m_pkParent->m_kName.m_kHandle, apGeom->m_kName.m_kHandle);
                    else
                        _sprintf_s(szName, 128, str_Parent, apGeom->m_pkParent->m_kName.m_kHandle);
                }
                else if (apGeom->m_kName.m_kHandle)
                {
                    _sprintf_s(szName, 128, ammoStringFormat, apGeom->m_kName.m_kHandle);
                }
                else
                {
                    _sprintf_s(szName, 128, str_None);
                }
            }
            else
            {
                _sprintf_s(szName, 128, str_None);
            }
            char szError[255];
            _sprintf_s(szError, 255, str_SHADERERRORNoShaderToHandleTEXTURE, szName, apGeom);
        }
    }
    *abFirst = false;
    return 0;
}
