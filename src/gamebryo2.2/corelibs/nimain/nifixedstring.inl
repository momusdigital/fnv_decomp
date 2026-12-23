
#include "nifixedstring_decls.h"

// @fnv 0x00a2e750
NiFixedString& NiFixedString::operator=(const char* pcString)
{
    char* oldHandle = m_kHandle;
    if (oldHandle != pcString)
    {
        m_kHandle = NiGlobalStringTable::AddString(pcString);
        if (oldHandle != EmptyFS.m_kHandle)
            InterlockedDecrement(reinterpret_cast<volatile long*>(oldHandle - 8));
    }
    return *this;
}

// These trace entries are unoptimized FaceGen consumers of this inline unit.
// Keep one /O2 unit policy and preserve their original source optimization scope.
#pragma optimize("", off)
#pragma auto_inline(off)
#pragma inline_depth(0)
#include "nifixedstring_facegen.h"

// @fnv 0x0065b410
// src: XBOX_DEBUG_PDB 0x0065b410
// pdb: BSFaceGenModel::ApplyCoordinateTexturingToMesh | BSFaceGenModel.obj | debug, unique string literal, high
// pdb params: apCoord, aspReturnBaseMod, aiForceBasisSize
// pdb locals: pvecOut, emtpyRGBA, ibasisHeight, width, height, symm, ibasisWidth, iptr, ibasisSize, spimageOut, isymm, itr, basis, coeff, cRowWidth, clr, fac, egt, rr, cc, fptr
bool BSFaceGenModel::ApplyCoordinateTexturingToMesh(FaceGenCoordinates* apCoord, NiPointer<NiTexture>& aspReturnBaseMod, unsigned int aiForceBasisSize)
{
    // MSVC9 local allocation depends on these names and declaration scopes.
    unsigned int uiWidth; // EGT basis group selected for accumulation
    FaceGenColor kView; // zero fill color
    NiPointer<NiTexture> spTexture(0);
    FaceGenImageView pkImage; // output pixel view
    aspReturnBaseMod = GetFaceGenManagerValue();
    if (!pTextureData)
        return false;
    if (!apCoord)
        apCoord = BSFaceGenManager::GetFaceGenCoordinates();
    if (!apCoord)
        return false;
    BSFaceGenManager_LockFaceGenAccess();
    if (!BSFaceGenManager_LoadEGTData(this)) {
        if (!pTextureData->m_pTextureData) {
            if (!pTextureData->GetCharacterSex()) {
                BSFaceGenManager_UnlockFaceGenAccess();
                return false;
            }
            pTextureData->m_pTextureData = BSFaceGenModel_EGTData_Create(pTextureData->m_kEGTFileName.String());
        }
        if (!pTextureData->m_pTextureData) {
            BSFaceGenManager_UnlockFaceGenAccess();
            return false;
        }
    }
    if (!pTextureData->m_pTextureData) {
        BSFaceGenManager_UnlockFaceGenAccess();
        return false;
    }
    unsigned int kColor = 0; // texture width
    unsigned int uiHeight = 0;
    if (pTextureData->m_pTextureData->basis[0].GetPointerSpanCount_0065cea0()) {
        kColor = pTextureData->m_pTextureData->basis[0].std_vector_OperatorIndex_2(0)->width;
        uiHeight = pTextureData->m_pTextureData->basis[0].std_vector_OperatorIndex_2(0)->height;
    }
    if (!kColor || !uiHeight) {
        BSFaceGenManager_UnlockFaceGenAccess();
        return false;
    }
    unsigned int uiBasis;
    for (uiBasis = 0; uiBasis < 2; ++uiBasis) {
        if (reinterpret_cast<unsigned int>(reinterpret_cast<NiAVObject*>(&reinterpret_cast<FaceGenCoordinateBasis*>(apCoord->data + 64)[uiBasis])->GetParent()) < pTextureData->m_pTextureData->basis[uiBasis].GetPointerSpanCount_0065cea0()) {
            Warning("MODELS: FaceGen - Tried to apply a coordinate that did not match the EGT basis.");
            BSFaceGenManager_UnlockFaceGenAccess();
            return false;
        }
    }
    kView.a = 0.0f;
    kView.b = kView.a;
    kView.g = kView.b;
    kView.r = kView.g;
    spTexture = reinterpret_cast<NiTexture*>(new FaceGenImage(0));
    reinterpret_cast<TESRecipe*>(static_cast<NiTexture*>(spTexture))->SetSkill(kColor);
    reinterpret_cast<TESRecipe*>(static_cast<NiTexture*>(spTexture))->SetSkillLevel(uiHeight);
    // These scalar accessors were linker-folded with the canonical TESRecipe
    // setters. Their established decorated bindings must be retained.
    FaceGenImage* uiOutHeight = reinterpret_cast<FaceGenImage*>(static_cast<NiTexture*>(spTexture))->GetOrConvertImage();
    uiOutHeight->ApplyToCopy_Thunk(kColor * uiHeight, &kView);
    unsigned int uiRenderPassIndex = kColor; // output width
    unsigned int piAccum = uiHeight; // output height
    int* uiOutWidth = new int[kColor * uiHeight * 3]; // RGB accumulation buffer
    memset(uiOutWidth, 0, sizeof(int) * kColor * uiHeight * 3);
    uiWidth = 0;
    unsigned int ItemUpdateArray;
    if (aiForceBasisSize) {
        ItemUpdateArray = aiForceBasisSize;
        if (ItemUpdateArray > pTextureData->m_pTextureData->basis[uiWidth].GetPointerSpanCount_0065cea0())
            ItemUpdateArray = pTextureData->m_pTextureData->basis[uiWidth].GetPointerSpanCount_0065cea0();
    } else {
        ItemUpdateArray = pTextureData->m_pTextureData->basis[uiWidth].GetPointerSpanCount_0065cea0();
    }
    for (unsigned int mode = 0; mode < ItemUpdateArray; ++mode) {
        if (pTextureData->m_pTextureData->basis[uiWidth].std_vector_OperatorIndex_2(mode)->width == uiRenderPassIndex) {}
        else ReportAssertionViolation("D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\FaceGen\\BSFaceGenModel.cpp", 1162);
        if (pTextureData->m_pTextureData->basis[uiWidth].std_vector_OperatorIndex_2(mode)->height == piAccum) {}
        else ReportAssertionViolation("D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\FaceGen\\BSFaceGenModel.cpp", 1163);
        FaceGenModeParameters modeData;
        modeData.weight = static_cast<int>(*reinterpret_cast<FaceGenCoordinateBasis*>(apCoord->data + 64)[uiWidth].FR2MatrixVTC_OperatorIndex(mode, 0).NiTSet_NiControllerSequence_NiTMallocInterface_NiControllerSequence_GetAt() * DAT_010231d8);
        if (!modeData.weight)
            continue;
        modeData.stride = pTextureData->m_pTextureData->basis[uiWidth].std_vector_OperatorIndex_2(mode)->width + pTextureData->m_pTextureData->basis[uiWidth].std_vector_OperatorIndex_2(mode)->rowPadding;
        for (unsigned int channel = 0; channel < 3; ++channel) {
            FaceGenChannelData channelData;
            channelData.scale = static_cast<int>(pTextureData->m_pTextureData->basis[uiWidth].std_vector_OperatorIndex_2(mode)->scale * DAT_010231d8) * modeData.weight;
            channelData.row = pTextureData->m_pTextureData->basis[uiWidth].std_vector_OperatorIndex_2(mode)->rows[channel].std_vector_OperatorIndex(0);
            for (unsigned int y = 0; y < piAccum; ++y) {
                for (unsigned int x = 0; x < uiRenderPassIndex; ++x)
                    uiOutWidth[(y * uiRenderPassIndex + x) * 3 + channel] += channelData.row[x] * channelData.scale;
                channelData.row += modeData.stride;
            }
        }
    }
    for (unsigned int channel = 0; channel < 3; ++channel) {
        FaceGenOutputData outputData;
        outputData.multiplier = DAT_01065b9c;
        pkImage = uiOutHeight->_Doraise();
        outputData.output = pkImage.ForwardCall_0064dbd0();
        for (unsigned int y = 0; y < piAccum; ++y) {
            for (unsigned int x = 0; x < uiRenderPassIndex; ++x)
                outputData.output[(y * uiRenderPassIndex + x) * 4 + channel] = uiOutWidth[(y * uiRenderPassIndex + x) * 3 + channel] * outputData.multiplier;
        }
    }
    delete[] uiOutWidth;
    aspReturnBaseMod = static_cast<NiTexture*>(spTexture)->BSFaceGenImage_GetCompressedImage(DAT_01065b98, 255.0f, 0.5f, &gNiPoint3StartupSrc);
    BSFaceGenManager_UnlockFaceGenAccess();
    return true;
}

// @fnv 0x0065c3a0
// pdb: BSFaceGenModel::UnloadEGTData | BSFaceGenModel.obj | retail, object-file run extension, high
void BSFaceGenModel::ClearTextureData()
{
    if (pTextureData && pTextureData->m_pTextureData) {
        delete pTextureData->m_pTextureData;
        pTextureData->m_pTextureData = 0;
    }
}

#pragma inline_depth(255)
#pragma auto_inline(on)
#pragma optimize("", on)
