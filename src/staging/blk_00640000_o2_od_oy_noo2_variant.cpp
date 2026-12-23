
// src/staging/blk_00640000_o2_od_oy_noo2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/staging/blk_00640000_o2.cpp: functions whose original source file is not known yet
#include <stddef.h>
#include "../../include/NiDevImageConverter.h"
#include "../../include/NiPixelFormat.h"
#include "../../include/NiPixelData.h"
#include "../../include/NiTexture.h"
#include "../../include/Setting.h"

extern const NiPixelFormat NiPixelFormat_RGB24; // src: XBOX_RETAIL_PDB 0x83043df8 (old: DAT_011aa2e8)
extern const NiPixelFormat NiPixelFormat_RGBA32; // src: XBOX_RETAIL_PDB 0x83043db0 (old: DAT_011aa2a0)
extern int NiSourceTexture_ms_kDefaultPrefs; // src: XBOX_RETAIL_PDB 0x83043b68 (old: DAT_011a9598)

double FloatFloor(float v);
bool BSShaderManager_GetTintMipMaps();
void BSShaderUtil_TintUncompressedPixelDataByMipMap(void* apData);
NiTexture* NiSourceTexture_Create(void* p, int a, void* b);
NiTexture* BSShaderUtil_ConvertTexture(NiTexture* apTex, void* arFormat);

extern Setting BSFaceGenImage_bFaceMipMaps; // src: XBOX_RETAIL_PDB 0x8301d560 (old: g_011d59ac)

struct NiPtrTex
{
    NiTexture* m_ptr;
    NiPtrTex(void* p);
    ~NiPtrTex();
    NiTexture* Modelloader_GetReferencedThis();
    NiPtrTex& FUN_0066b0d0(NiTexture* t);
    NiPtrTex& FUN_006e5cc0(NiPtrTex& other);
    void FUN_0045cec0();
};

struct FaceGenImageView
{
    float* ForwardCall_0064dbd0();
    FaceGenImageView* CopyPairAfterCallback(FaceGenImageView* a, int b);
    void* m_00;
    void* m_04;
};

struct FaceGenImage
{
    bool ForwardCall_0064db00();
    FaceGenImageView* SetIteratorDataAndOwner(FaceGenImageView* out);
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
};






// @fnv 0x0064ceb0
// src: COMMUNITY 0x0064ceb0
// pdb: BSFaceGenImage::GetCompressedImage | BSFaceGenImage.obj | retail, upstream name already matches, high
// pdb params: afUncompressedMin, afUncompressedMax, afScale, aFormat
// pdb locals: ppixeldata, pbuffer, imageConverter, ipixels, ppixeldataDest, fval, uncItr, sptex, i, c4, vscale, c2, c1, vmax, vmin, c3, nameA
NiTexture* NiTexture::BSFaceGenImage_GetCompressedImage(float afUncompressedMin, float afUncompressedMax, float afScale, void* aFormat)
{
    if (((NiPtrTex*)&m_kName)->Modelloader_GetReferencedThis() == 0 && ((FaceGenImage*)&m_spControllers)->ForwardCall_0064db00() == 0 && (*(int*)&m_pkRendererData) != 0 && (*(int*)&m_pkPrev) != 0 && afUncompressedMin < afUncompressedMax)
    {
        __declspec(align(128)) NiDevImageConverter creator;
        NiPtrTex result(0);
        NiPixelData* pixelData = 0;
        NiTexture* createdTex = 0;
        FaceGenImageView viewStorage;
        FaceGenImageView view = *((FaceGenImage*)&m_spControllers)->SetIteratorDataAndOwner(&viewStorage);
        int count = (*(int*)&m_pkRendererData) * (*(int*)&m_pkPrev);
        unsigned char* cursor = 0;
        float value;
        if (((NiTexture*)aFormat)->FUN_00726070() == 0)
        {
            pixelData = new NiPixelData((*(int*)&m_pkRendererData), (*(int*)&m_pkPrev), &NiPixelFormat_RGB24, 1, 1);
            cursor = (unsigned char*)pixelData->NiPixelData_GetPixels(0, 0);
            for (unsigned int i = 0; i < (unsigned int)count; i++)
            {
                value = view.ForwardCall_0064dbd0()[0];
                cursor[0] = (unsigned char)((FloatFloor(value >= afUncompressedMin ? (value <= afUncompressedMax ? value : afUncompressedMax) : afUncompressedMin) - afUncompressedMin) * afScale);

                value = view.ForwardCall_0064dbd0()[1];
                cursor[1] = (unsigned char)((FloatFloor(value >= afUncompressedMin ? (value <= afUncompressedMax ? value : afUncompressedMax) : afUncompressedMin) - afUncompressedMin) * afScale);

                value = view.ForwardCall_0064dbd0()[2];
                cursor[2] = (unsigned char)((FloatFloor(value >= afUncompressedMin ? (value <= afUncompressedMax ? value : afUncompressedMax) : afUncompressedMin) - afUncompressedMin) * afScale);

                cursor += 3;
                FaceGenImageView tmp;
                view.CopyPairAfterCallback(&tmp, 0);
            }
        }
        else
        {
            pixelData = new NiPixelData((*(int*)&m_pkRendererData), (*(int*)&m_pkPrev), &NiPixelFormat_RGBA32, 1, 1);
            cursor = (unsigned char*)pixelData->NiPixelData_GetPixels(0, 0);
            for (unsigned int i = 0; i < (unsigned int)count; i++)
            {
                value = view.ForwardCall_0064dbd0()[0];
                cursor[0] = (unsigned char)((FloatFloor(value >= afUncompressedMin ? (value <= afUncompressedMax ? value : afUncompressedMax) : afUncompressedMin) - afUncompressedMin) * afScale);

                value = view.ForwardCall_0064dbd0()[1];
                cursor[1] = (unsigned char)((FloatFloor(value >= afUncompressedMin ? (value <= afUncompressedMax ? value : afUncompressedMax) : afUncompressedMin) - afUncompressedMin) * afScale);

                value = view.ForwardCall_0064dbd0()[2];
                cursor[2] = (unsigned char)((FloatFloor(value >= afUncompressedMin ? (value <= afUncompressedMax ? value : afUncompressedMax) : afUncompressedMin) - afUncompressedMin) * afScale);

                value = view.ForwardCall_0064dbd0()[3];
                cursor[3] = (unsigned char)((FloatFloor(value >= afUncompressedMin ? (value <= afUncompressedMax ? value : afUncompressedMax) : afUncompressedMin) - afUncompressedMin) * afScale);

                cursor += 4;
                FaceGenImageView tmp;
                view.CopyPairAfterCallback(&tmp, 0);
            }
        }

        if (BSFaceGenImage_bFaceMipMaps.GetBoolValue())
        {
            createdTex = creator.NiDevImageConverter_GenerateMipmapLevels(pixelData, 0);
            delete pixelData;
            if (BSShaderManager_GetTintMipMaps())
                BSShaderUtil_TintUncompressedPixelDataByMipMap(createdTex);
            result.FUN_0066b0d0(NiSourceTexture_Create(createdTex, 0, &NiSourceTexture_ms_kDefaultPrefs));
        }
        else
        {
            if (BSShaderManager_GetTintMipMaps())
                BSShaderUtil_TintUncompressedPixelDataByMipMap(pixelData);
            result.FUN_0066b0d0(NiSourceTexture_Create(pixelData, 0, &NiSourceTexture_ms_kDefaultPrefs));
        }

        if (((NiTexture*)aFormat)->FUN_00726070() == 1 || ((NiTexture*)aFormat)->FUN_00726070() == 0)
        {
            ((NiPtrTex*)&m_kName)->FUN_006e5cc0(result);
        }
        else
        {
            ((NiPtrTex*)&m_kName)->FUN_0066b0d0(BSShaderUtil_ConvertTexture(result.Modelloader_GetReferencedThis(), aFormat));
        }

        if (!((NiPtrTex*)&m_kName)->Modelloader_GetReferencedThis())
        {
            ((NiPtrTex*)&m_kName)->FUN_006e5cc0(result);
        }
    }
    return ((NiPtrTex*)&m_kName)->Modelloader_GetReferencedThis();
}
