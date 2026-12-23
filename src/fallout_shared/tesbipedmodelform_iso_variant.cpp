// src/fallout_shared/tesbipedmodelform_iso_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "tesbipedmodelform_decls.h"
#include "layout_support.h"
#include "../../include/TESForm.h"
#include "tesbipedmodelform_types_TESBipedModelForm.h"
#include "tesbipedmodelform_types_BIPED_OBJECT.h"
#include "tesbipedmodelform_types_SEX.h"
#include "tesbipedmodelform_types_BGSBipedModelList.h"

class TESBipedModelForm_View // src: EXE 0x0101bfd8 (old: FUN_00480400)
{
  public:
    virtual ~TESBipedModelForm_View();
    void ClearDataComponent();

    BipedModelForm m_kBipedModelForm;
    TESModelTextureSwap bipedModel[2];
    TESModelTextureSwap groundModel[2];
    TESIcon icon[2];
    BGSMessageIcon messageIcon[2];
    TESModelRDT modelRDT;
};

// @fnv 0x00480400
// src: XBOX_RETAIL_PDB 0x822c8770
// pdb: TESBipedModelForm::~TESBipedModelForm | TESBipedModelForm.obj | retail, call graph (shared callers), high
TESBipedModelForm_View::~TESBipedModelForm_View()
{
    ClearDataComponent();
}
