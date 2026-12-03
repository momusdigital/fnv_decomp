#if !defined(FNV_LAYOUT_FAIL) && defined(_WIN64)
#define FNV_LAYOUT_FAIL 1
#elif !defined(FNV_LAYOUT_FAIL)
#define FNV_LAYOUT_FAIL -1
#endif
// fallout_shared/bsbipnode_decls.h: AnimationInterpolatorNode declarations
#ifndef FNV_BSBIPNODE_DECLS_H
#define FNV_BSBIPNODE_DECLS_H

#include "../../include/NiBlendInterpolator.h"
#include "../../include/NiBlendTransformInterpolator.h"
#include "../../include/NiInterpController.h"
#include "../../include/NiInterpolator.h"
#include "../../include/NiMultiTargetTransformController.h"
#include "../../include/NiQuatTransform.h"
#include "../../include/NiQuaternion.h"
#include "../../include/NiTimeController.h"

class AnimationInterpolatorNode : public NiMultiTargetTransformController
{
  public:
    bool NiTimeController_GetActive();
    void BSTransCon_UpdateAllButTarget(float afTime, bool abSkipSelectiveUpdateTest);
};

typedef char AnimationInterpolatorNode_size_check[(sizeof(AnimationInterpolatorNode) == 64) ? 1 : FNV_LAYOUT_FAIL];
typedef char AnimationInterpolatorNode_blend_offset_check[(offsetof(AnimationInterpolatorNode, m_pkBlendInterpolators) == 0x34) ? 1 : FNV_LAYOUT_FAIL];
typedef char AnimationInterpolatorNode_targets_offset_check[(offsetof(AnimationInterpolatorNode, m_ppTargetObjects) == 0x38) ? 1 : FNV_LAYOUT_FAIL];
typedef char AnimationInterpolatorNode_count_offset_check[(offsetof(AnimationInterpolatorNode, m_usNumInterps) == 0x3c) ? 1 : FNV_LAYOUT_FAIL];

#endif
