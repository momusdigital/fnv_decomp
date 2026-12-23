
// src/bsshader/bsshaderutil_decl_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "bsshaderutil_decls_decl_bsshaderutil.h"
#include "../../include/NiRefObject.h"
// NiNodeHolder_bsshaderutil_decl_variant: local type (was include/NiNodeHolder.h, which had no evidence of one real class); its methods are 0x00559450 NiPointer<PathingSolution>::operator->, 0x0066b0d0 NiPointer<PathingSolution>::operator=
#include "../../include/NiRefObject.h"

class NiNode;
class CleanupObject;

class NiNodeHolder_bsshaderutil_decl_variant
{
public:
    NiRefObject* value;

    NiNodeHolder_bsshaderutil_decl_variant(NiRefObject* p);
    ~NiNodeHolder_bsshaderutil_decl_variant();
    operator NiNode*() const;
    void FUN_0066b0d0(CleanupObject* object);
    CleanupObject* Modelloader_GetReferencedThis();
};
inline void NiRefObject::IncRefCount()
{
    InterlockedIncrement((volatile long*)&m_uiRefCount);
}
template <class T> inline NiPointer<T>::operator T*() const
{
    return m_pObject;
}
extern NiPointer<NiRefObject> g_spCurrentAccumulator;
void BSShaderManager_SetCurrentAccumulator(BSShaderAccumulatorView* accumulator);

extern __declspec(thread) int DAT_012722bc;
struct AccumulatorContext
{
    int unk00, unk04;
    NiRefObject* object;
    void NiTexturingProperty_Map_SetTexture(NiRefObject*);
};
extern AccumulatorContext* NiRenderer_ms_pkRenderer; // src: XBOX_RETAIL_PDB 0x83105cd8 (old: DAT_011f4748)
inline NiNodeHolder_bsshaderutil_decl_variant::NiNodeHolder_bsshaderutil_decl_variant(NiRefObject* p) : value(p)
{
    if (value)
        value->IncRefCount();
}
void BSShaderManager_SetAccumulator(NiRefObject*);
// @fnv 0x00b6bee0
// src: COMMUNITY 0x00b6bee0
// pdb: BSShaderUtil::AccumulateScene | BSShaderUtil.obj | retail, upstream name already matches, high
// pdb params: apCamera, apScene, aCuller
// pdb locals: prenderer, spaccum
void BSShaderUtil_AccumulateScene(void* apCamera, void* apScene, BSShaderAccumulatorView* aCuller)
{
    if (NiRenderer_ms_pkRenderer && apCamera && apScene)
    {
        if (!DAT_012722bc)
        {
            NiNodeHolder_bsshaderutil_decl_variant guard(NiRenderer_ms_pkRenderer->object);
            NiRenderer_ms_pkRenderer->NiTexturingProperty_Map_SetTexture(aCuller->texture);
        }
        BSShaderManager_SetAccumulator(aCuller->texture);
        aCuller->vfn_48(apCamera, apScene, 0);
    }
}
