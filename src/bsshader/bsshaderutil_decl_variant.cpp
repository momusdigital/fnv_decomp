
// src/bsshader/bsshaderutil_decl_variant.cpp - declaration variant unit created 2026-10-26 by decl_variants.py for paused function 0x00b6bee0: the skeleton of src/bsshader/bsshaderutil.cpp
// with declarations corrected to what the original code does (bsshaderutil_decls.h: virtual void vfn_48() = 0; -> virtual void vfn_48(void* a, void* b, int c) =; bsshaderutil_decls.h: virtual void Unk_2A() = 0; virtual void Un -> virtual void Unk_2A() = 0; virtual void Un). Move the function to its real unit once
// that unit declares it this way.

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
    void Reset_Class_0066b0d0(CleanupObject* object);
    CleanupObject* Modelloader_GetReferencedThis();
};
#pragma optimize("", off)
#pragma optimize("", on)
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

extern __declspec(thread) int g_threadIndex;
struct AccumulatorContext
{
    int unk00, unk04;
    NiRefObject* object;
    void NiTexturingProperty_Map_SetTexture(NiRefObject*);
};
extern AccumulatorContext* ms_pRenderer_011f4748;
inline NiNodeHolder_bsshaderutil_decl_variant::NiNodeHolder_bsshaderutil_decl_variant(NiRefObject* p) : value(p)
{
    if (value)
        value->IncRefCount();
}
void BSShaderManager_SetAccumulator(NiRefObject*);
// @fnv 0x00b6bee0
// src: XBOX_RETAIL_PDB 0x00b6bee0
// pdb: BSShaderUtil::AccumulateScene | BSShaderUtil.obj | retail, upstream name already matches, high
// pdb params: apCamera, apScene, aCuller
// pdb locals: prenderer, spaccum
void BSShaderUtil_AccumulateScene(void* apCamera, void* apScene, BSShaderAccumulatorView* aCuller)
{
    if (ms_pRenderer_011f4748 && apCamera && apScene)
    {
        if (!g_threadIndex)
        {
            NiNodeHolder_bsshaderutil_decl_variant guard(ms_pRenderer_011f4748->object);
            ms_pRenderer_011f4748->NiTexturingProperty_Map_SetTexture(aCuller->texture);
        }
        BSShaderManager_SetAccumulator(aCuller->texture);
        aCuller->vfn_48(apCamera, apScene, 0);
    }
}
