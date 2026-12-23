
// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nimain/nimainsdm.cpp

#include "../../../../include/NiPoint3.h"
#include "../../../../include/NiStream.h"

struct MM
{
    void __thiscall _DeallocateAlias(void*);
};
extern MM g_memoryManager;
extern void* NiTAbstractPoolAllocator_ms_pkBlockHeader; // src: XBOX_RETAIL_PDB 0x83066664 (old: DAT_011c5f54)
// @fnv 0x00a8a200
// pdb: NiTAbstractPoolAllocator<unsigned int>::_SDMShutdown | NiMainSDM.obj | retail, object-file gap fill, high
// pdb locals: pkCurr, pkNext
template <class T> struct PoolAllocatorBase
{
    struct LinkedListEntry
    {
        LinkedListEntry* next;
    };
    static LinkedListEntry* ms_pFreeList;
};
// src: XBOX_RETAIL_PDB 0x00a8a200 (was COMMUNITY)
void NiTAbstractPoolAllocator_unsigned_int__SDMShutdown()
{
    void* p = NiTAbstractPoolAllocator_ms_pkBlockHeader;
    if (p)
    {
        do
        {
            void* n = *(void**)p;
            g_memoryManager._DeallocateAlias(p);
            p = n;
        } while (p);
    }
    NiTAbstractPoolAllocator_ms_pkBlockHeader = 0;
    PoolAllocatorBase<unsigned int>::ms_pFreeList = 0;
}

namespace fnv_00a8a240 {
struct MM
{
    void _DeallocateAlias(void*);
};
extern MM g_memoryManager;
extern void* DAT_011f6034;
extern void* DAT_011f6038;
// Walks the linked list starting at DAT_011f6034, deallocating each node, then clears DAT_011f6038 and DAT_011f6034.
// @fnv 0x00a8a240
// src: XBOX_RETAIL_PDB 0x00a8a240
// pdb: NiTAbstractPoolAllocatorSingleThread<unsigned int>::_SDMShutdown | NiMainSDM.obj | retail, object-file gap fill, high
// pdb locals: pkCurr, pkNext
void NiTAbstractPoolAllocatorSingleThread_unsigned_int__SDMShutdown()
{
    void* pCurrent = DAT_011f6034;
    if (pCurrent)
    {
        do
        {
            void* next = *(void**)pCurrent;
            g_memoryManager._DeallocateAlias(pCurrent);
            pCurrent = next;
        } while (pCurrent);
    }
    *(void* volatile*)&DAT_011f6038 = 0;
    *(void* volatile*)&DAT_011f6034 = 0;
}
}  // namespace fnv_00a8a240


struct FUN_00a8f730
{
    static void Release();
};

struct NiTextureEffect_View3 // src: XBOX_DEBUG_PDB 0x8398c7c8 (old: FUN_00a928b0_shell)
{
    static void NiTextureEffect__SDMShutdown();
};

void __cdecl NiGlobalStringTable__SDMShutdown();
void __cdecl NiAlphaProperty__SDMShutdown();
void __cdecl ReleasePendingTable();
void __cdecl NiRenderer__SDMShutdown();
void __cdecl NiStream__SDMShutdown();
void __cdecl NiTexturingProperty__SDMShutdown();
void __cdecl NiStencilProperty__SDMShutdown();
void __cdecl NiMaterialProperty__SDMShutdown();
void __cdecl NiImageConverter__SDMShutdown();
void __cdecl FreeGlobalAlias();
void __cdecl NiShadeProperty__SDMShutdown();
void __cdecl NiTAbstractPoolAllocatorSingleThread_unsigned_int__SDMShutdown();
void __cdecl NiCullingProperty__SDMShutdown();
void __cdecl NiSingleShaderMaterialLibrary__SDMShutdown();
void __cdecl NiMaterialLibrary__SDMShutdown();
void __cdecl DestroyGlobalPool();
void __cdecl NiFogProperty__SDMShutdown();
void __cdecl NiMetricsLayer__SDMShutdown();
void __cdecl DestroyPairArrays();

extern char DAT_011f5b80;

extern char const* const g_011f4408_arg0;
extern char const* const NiNode_ms_RTTI_arg0;
extern char const* const NiVertexColorProperty_ms_RTTI_arg0;
extern char const* const NiSourceTexture_ms_RTTI_arg0;
extern char const* const g_011f49a4_arg0;
extern char const* const g_011f4a04_arg0;
extern char const* const NiStencilProperty_ms_RTTI_arg0;
extern char const* const NiCamera_ms_RTTI_arg0;
extern char const* const NiTriStrips_ms_RTTI_arg0;
extern char const* const NiAdditionalGeometryData_ms_RTTI_arg0;
extern char const* const NiStringExtraData_ms_RTTI_arg0;
extern char const* const NiTriShape_ms_RTTI_arg0;
extern char const* const g_011f4a48_arg0;
extern char const* const g_011f4a5c_arg0;
extern char const* const NiDirectionalLight_ms_RTTI_arg0;
extern char const* const NiTriStripsData_ms_RTTI_View_arg0;
extern char const* const NiExtraData_ms_RTTI_arg0;
extern char const* const NiTriShapeData_ms_RTTI_arg0;
extern char const* const g_011f4a90_arg0;
extern char const* const NiPointLight_ms_RTTI_arg0;
extern char const* const NiBillboardNode_ms_RTTI_arg0;
extern char const* const g_011f4aac_arg0;
extern char const* const NiBinaryExtraData_ms_RTTI_arg0;
extern char const* const NiShadeProperty_ms_RTTI_arg0;
extern char const* const NiTriShapeDynamicData_ms_RTTI_arg0;
extern char const* const NiSkinPartition_ms_RTTI_arg0;
extern char const* const NiSkinData_ms_RTTI_arg0;
extern char const* const NiSkinInstance_ms_RTTI_arg0;
extern char const* const g_011f5b48_arg0;
extern char const* const g_011f5b50_arg0;
extern char const* const g_011f5b60_arg0;
extern char const* const g_011f5b68_arg0;
extern char const* const NiVertWeightsExtraData_ms_RTTI_arg0;
extern char const* const NiLinesData_ms_RTTI_arg0;
extern char const* const g_011f5c08_arg0;
extern char const* const NiCullingProperty_ms_RTTI_arg0;
extern char const* const g_011f5e54_arg0;
extern char const* const NiScreenGeometry_ms_RTTI_arg0;
extern char const* const NiScreenPolygon_ms_RTTI_arg0;
extern char const* const g_011f5e6c_arg0;
extern char const* const g_011f5e84_arg0;
extern char const* const NiTriStripsDynamicData_ms_RTTI_arg0;
extern char const* const g_011f5e94_arg0;
extern char const* const g_011f5eac_arg0;
extern char const* const NiSwitchNode_ms_RTTI_arg0;
extern char const* const g_011f5ebc_arg0;
extern char const* const g_011f5ec4_arg0;
extern char const* const g_011f5ecc_arg0;
extern char const* const g_011f5ed8_arg0;
extern char const* const NiScreenTexture_ms_RTTI_arg0;
extern char const* const g_011f5ee8_arg0;
extern char const* const NiParticlesData_ms_RTTI_arg0;
extern char const* const NiRangeLODData_ms_RTTI_arg0;
extern char const* const g_011f5f0c_arg0;
extern char const* const g_011f5f14_arg0;
extern char const* const g_011f5f1c_arg0;
extern char const* const NiIntegersExtraData_ms_RTTI_arg0;
extern char const* const NiIntegerExtraData_ms_RTTI_arg0;
extern char const* const NiFogProperty_ms_RTTI_arg0;
extern char const* const g_011f5f40_arg0;
extern char const* const g_011f5f48_arg0;
extern char const* const g_011f5f54_arg0;
extern char const* const NiBooleanExtraData_ms_RTTI_arg0;
extern char const* const NiParticles_ms_RTTI_arg0;
extern char const* const NiAmbientLight_ms_RTTI_arg0;
extern char const* const NiAlphaAccumulator_ms_RTTI_arg0;

extern char const* const DAT_0109f0a0;

// @fnv 0x00a8a280
// src: COMMUNITY 0x00a8a280
// pdb: NiMainSDM::Shutdown | NiMainSDM.obj | retail, string-set bridge, high
void __cdecl NiMainSDM_Shutdown()
{
    if (DAT_011f5b80)
    {
        DAT_011f5b80 = 0;

        NiStream::UnregisterObjectLoader((char const*)&g_011f4aac_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiAdditionalGeometryData_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiAlphaAccumulator_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_011f4408_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiAmbientLight_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiCullingProperty_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader("NiAutoNormalParticles");
        NiStream::UnregisterObjectLoader("NiAutoNormalParticlesData");
        NiStream::UnregisterObjectLoader((char const*)&NiBillboardNode_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiBinaryExtraData_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiBooleanExtraData_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_011f5f54_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiCamera_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader("NiClusterAccumulator");
        NiStream::UnregisterObjectLoader("NiCollisionSwitch");
        NiStream::UnregisterObjectLoader((char const*)&g_011f5b68_arg0);

        NiStream::UnregisterObjectLoader((char const*)&g_011f4a04_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiDirectionalLight_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_011f5f48_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiExtraData_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_011f5f40_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_011f5b60_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiFogProperty_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiIntegerExtraData_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiIntegersExtraData_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_011f5f1c_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_011f4a48_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiLinesData_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_011f4a5c_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiNode_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_011f5c08_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_011f5f14_arg0);

        NiStream::UnregisterObjectLoader((char const*)&g_011f5f0c_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiParticles_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiParticlesData_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&DAT_0109f0a0);
        NiStream::UnregisterObjectLoader((char const*)&g_011f4a90_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiPointLight_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiRangeLODData_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader("NiRotatingParticles");
        NiStream::UnregisterObjectLoader("NiRotatingParticlesData");
        NiStream::UnregisterObjectLoader((char const*)&g_011f5ee8_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiScreenTexture_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiShadeProperty_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiSkinData_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiSkinInstance_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiSkinPartition_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_011f5ed8_arg0);

        NiStream::UnregisterObjectLoader((char const*)&g_011f5b48_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_011f5b50_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiSourceTexture_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_011f5ecc_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_011f5ec4_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiStencilProperty_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiStringExtraData_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_011f5ebc_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiSwitchNode_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_011f5eac_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_011f5e94_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_011f49a4_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiTriShape_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiTriShapeData_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiTriShapeDynamicData_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiTriStrips_ms_RTTI_arg0);

        NiStream::UnregisterObjectLoader((char const*)&NiTriStripsData_ms_RTTI_View_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiTriStripsDynamicData_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_011f5e84_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiVertexColorProperty_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiVertWeightsExtraData_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiScreenGeometry_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_011f5e54_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiScreenPolygon_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_011f5e6c_arg0);

        DestroyPairArrays();
        NiTextureEffect_View3::NiTextureEffect__SDMShutdown();
        NiAlphaProperty__SDMShutdown();
        NiFogProperty__SDMShutdown();
        NiMaterialProperty__SDMShutdown();
        NiMetricsLayer__SDMShutdown();
        NiShadeProperty__SDMShutdown();
        NiStencilProperty__SDMShutdown();
        NiTexturingProperty__SDMShutdown();
        NiCullingProperty__SDMShutdown();
        NiImageConverter__SDMShutdown();
        NiStream__SDMShutdown();
        NiRenderer__SDMShutdown();
        DestroyGlobalPool();
        ReleasePendingTable();
        FreeGlobalAlias();
        FUN_00a8f730::Release();
        NiSingleShaderMaterialLibrary__SDMShutdown();
        NiMaterialLibrary__SDMShutdown();
        NiTAbstractPoolAllocator_unsigned_int__SDMShutdown();
        NiTAbstractPoolAllocatorSingleThread_unsigned_int__SDMShutdown();
        NiGlobalStringTable__SDMShutdown();
    }
}

extern char DAT_011f5b80;
extern NiPoint3 DAT_011f426c;
extern NiPoint3 DAT_011f4288;
extern float DAT_011f4294;
void __cdecl NiGlobalStringTable__SDMInit();
void __cdecl CreateSinTable();
void __cdecl NiShaderConstantMap__SDMInit();
void __cdecl NiTextureEffect__SDMInit();
void __cdecl NiAlphaProperty__SDMInit();
void __cdecl NiFogProperty__SDMInit();
void __cdecl NiMaterialProperty__SDMInit();
void __cdecl Object_DoNothing();
void __cdecl NiShadeProperty__SDMInit();
void __cdecl NiShaderConstantMapEntry__SDMInit();
void __cdecl NiStencilProperty__SDMInit();
void __cdecl NiTexturingProperty__SDMInit();
void __cdecl NiCullingProperty__SDMInit();
void __cdecl NiImageConverter__SDMInit();
void __cdecl NiStream__SDMInit();
void __cdecl BSPackedAdditionalGeometryData_CreateObject();
void __cdecl NiAdditionalGeometryData_CreateObject();
void __cdecl CreateNiAlphaAccumulator();
void __cdecl NiAlphaProperty_CreateObject();
void __cdecl NiAmbientLight_CreateObject();
void __cdecl CreateProperty();
void __cdecl NiParticles_CreateObject();
void __cdecl NiParticlesData_CreateObject();
void __cdecl NiBillboardNode_CreateObject();
void __cdecl NiBinaryExtraData_CreateObject();
void __cdecl NiBooleanExtraData_CreateObject();
void __cdecl CreateNiParticleObject();
void __cdecl NiCamera_CreateObject();
void __cdecl NiNode_CreateObject();
void __cdecl NiColorExtraData_CreateObject();
void __cdecl NiDefaultAVObjectPalette_CreateObject();
void __cdecl NiDirectionalLight_CreateObject();
void __cdecl NiDitherProperty_CreateObject();
void __cdecl NiExtraData_CreateObject();
void __cdecl NiFloatExtraData_CreateObject();
void __cdecl NiFloatsExtraData_CreateObject();
void __cdecl CreateNiFogProperty();
void __cdecl NiIntegerExtraData_CreateObject();
void __cdecl NiIntegersExtraData_CreateObject();
void __cdecl NiLODNode_CreateObject();
void __cdecl CreateSceneFactoryObject();
void __cdecl CreateNiPairHolder();
void __cdecl NiMaterialProperty_CreateObject();
void __cdecl NiPalette_CreateObject();
void __cdecl NiParticleMeshes_CreateObject();
void __cdecl NiParticleMeshesData_CreateObject();
void __cdecl NiPersistentSrcTextureRendererData_CreateObject();
void __cdecl NiPixelData_CreateObject();
void __cdecl NiPointLight_CreateObject();
void __cdecl CreateRangeLODData();
void __cdecl CreateObj_a96();
void __cdecl AllocateAndConstruct();
void __cdecl NiScreenElements_CreateObject();
void __cdecl CreateBA87920Object();
void __cdecl NiScreenTexture_CreateObject();
void __cdecl NiShadeProperty_CreateObject();
void __cdecl NiSkinData_CreateObject();
void __cdecl NiSkinInstance_CreateObject();
void __cdecl BSDismemberSkinInstance_CreateObject();
void __cdecl NiSkinPartition_CreateObject();
void __cdecl NiSortAdjustNode_CreateObject();
void __cdecl CreateA5FC10Stub();
void __cdecl CreateNiSourceCubeMap();
void __cdecl NiSpecularProperty_CreateObject();
void __cdecl NiSpotLight_CreateObject();
void __cdecl NiStencilProperty_CreateObject();
void __cdecl NiStringExtraData_CreateObject();
void __cdecl NiStringsExtraData_CreateObject();
void __cdecl NiSwitchNode_CreateObject();
void __cdecl NiSwitchStringExtraData_CreateObject();
void __cdecl NiTextureEffect_CreateObject();
void __cdecl CreateTexturingProperty();
void __cdecl CreateNiTriShapeX();
void __cdecl BSSegmentedTriShape_CreateObject();
void __cdecl NiTriShapeData_CreateObject();
void __cdecl NiTriShapeDynamicData_CreateObject();
void __cdecl CreateNiTriStrips();
void __cdecl NiTriStripsData_CreateObject();
void __cdecl NiTriStripsDynamicData_CreateObject();
void __cdecl NiVectorExtraData_CreateObject();
void __cdecl NiVertexColorProperty_CreateObject();
void __cdecl NiVertWeightsExtraData_CreateObject();
void __cdecl NiScreenSpaceCamera_CreateObject();
void __cdecl NiScreenGeometry_CreateObject();
void __cdecl NiScreenGeometryData_CreateObject();
void __cdecl NiScreenPolygon_CreateObject();
void __cdecl NiScreenGeometryData__SDMInit();
void __cdecl FUN_00a62110();
void __cdecl NiPoint3__SDMInit();
void __cdecl NiSingleShaderMaterialLibrary__SDMInit();
void __cdecl CreateSdmDerived();
void __cdecl NiProcessorSpecificCode_OptimizeMainEngineForProcessor();
extern const char DAT_0109df08;
extern const char DAT_0109d378;
extern const char DAT_0109f220;
extern const char DAT_0109b4e0;
extern const char DAT_0109f210;
extern const char DAT_0109f1fc;
extern const char DAT_0109f1e4;
extern const char DAT_0109f1c8;
extern const char DAT_0109dec4;
extern const char DAT_0109df58;
extern const char DAT_0109f1b4;
extern const char DAT_0109f1a8;
extern const char DAT_0109cd04;
extern const char DAT_0109f190;
extern const char DAT_0109b0f8;
extern const char DAT_0109ed6c;
extern const char DAT_0109ca34;
extern const char DAT_0109d890;
extern const char DAT_0109f17c;
extern const char DAT_0109dab0;
extern const char DAT_0109f168;
extern const char DAT_0109ecb0;
extern const char DAT_0109f158;
extern const char DAT_0109f144;
extern const char DAT_0109f130;
extern const char DAT_0109f124;
extern const char DAT_0109d64c;
extern const char DAT_0109f118;
extern const char DAT_0109d79c;
extern const char DAT_0109b6b8;
extern const char DAT_0109f10c;
extern const char DAT_0109f0f8;
extern const char DAT_0109f0e0;
extern const char DAT_0109f0d4;
extern const char DAT_0109f0c4;
extern const char DAT_0109dc94;
extern const char DAT_0109de0c;
extern const char DAT_0109f090;
extern const char DAT_0109f07c;
extern const char DAT_0109f064;
extern const char DAT_0109f054;
extern const char DAT_0109ea78;
extern const char DAT_0109ebd4;
extern const char DAT_0109f044;
extern const char DAT_0109e314;
extern const char DAT_0109e6a0;
extern const char DAT_0109e6ec;
extern const char DAT_0109c808;
extern const char DAT_0109e560;
extern const char DAT_0109f030;
extern const char DAT_0109baa4;
extern const char DAT_0109bb6c;
extern const char DAT_0109f01c;
extern const char DAT_0109f010;
extern const char DAT_0109cb84;
extern const char DAT_0109d43c;
extern const char DAT_0109effc;
extern const char DAT_0109efec;
extern const char DAT_0109efd4;
extern const char DAT_0109efc4;
extern const char DAT_0109c7a0;
extern const char DAT_0109d548;
extern const char DAT_0109e96c;
extern const char DAT_0109db9c;
extern const char DAT_0109e408;
extern const char DAT_0109ce38;
extern const char DAT_0109d990;
extern const char DAT_0109efac;
extern const char DAT_0109ef98;
extern const char DAT_0109b7dc;
extern const char DAT_0109ef30;
extern const char DAT_0109ef84;
extern const char DAT_0109ef70;
extern const char DAT_0109ef58;
extern const char DAT_0109ef48;
void __cdecl NiStream_RegisterLoader(const void*, void(__cdecl*)());
// Runs one-time initialization guarded by DAT_011f5b80: calls setup routines, resets DAT_011f4294/DAT_011f4288, and registers many handlers via NiStream_RegisterLoader.
// @fnv 0x00a89cc0
// pdb: NiMainSDM::Init | NiMainSDM.obj | retail, string-set bridge, high
void __cdecl InitializeGameSystems()
{
    if (DAT_011f5b80 == 0)
    {
        DAT_011f5b80 = 1;
        NiGlobalStringTable__SDMInit();
        CreateSinTable();
        NiShaderConstantMap__SDMInit();
        NiTextureEffect__SDMInit();
        NiAlphaProperty__SDMInit();
        NiFogProperty__SDMInit();
        NiMaterialProperty__SDMInit();
        Object_DoNothing();
        NiShadeProperty__SDMInit();
        NiShaderConstantMapEntry__SDMInit();
        NiStencilProperty__SDMInit();
        NiTexturingProperty__SDMInit();
        NiCullingProperty__SDMInit();
        DAT_011f4294 = 0.0f;
        DAT_011f4288 = DAT_011f426c;
        NiImageConverter__SDMInit();
        NiStream__SDMInit();
        NiStream_RegisterLoader(&DAT_0109df08, BSPackedAdditionalGeometryData_CreateObject);
        NiStream_RegisterLoader(&DAT_0109d378, NiAdditionalGeometryData_CreateObject);
        NiStream_RegisterLoader(&DAT_0109f220, CreateNiAlphaAccumulator);
        NiStream_RegisterLoader(&DAT_0109b4e0, NiAlphaProperty_CreateObject);
        NiStream_RegisterLoader(&DAT_0109f210, NiAmbientLight_CreateObject);
        NiStream_RegisterLoader(&DAT_0109f1fc, CreateProperty);
        NiStream_RegisterLoader(&DAT_0109f1e4, NiParticles_CreateObject);
        NiStream_RegisterLoader(&DAT_0109f1c8, NiParticlesData_CreateObject);
        NiStream_RegisterLoader(&DAT_0109dec4, NiBillboardNode_CreateObject);
        NiStream_RegisterLoader(&DAT_0109df58, NiBinaryExtraData_CreateObject);
        NiStream_RegisterLoader(&DAT_0109f1b4, NiBooleanExtraData_CreateObject);
        NiStream_RegisterLoader(&DAT_0109f1a8, CreateNiParticleObject);
        NiStream_RegisterLoader(&DAT_0109cd04, NiCamera_CreateObject);
        NiStream_RegisterLoader(&DAT_0109f190, CreateNiAlphaAccumulator);
        NiStream_RegisterLoader(&DAT_0109b0f8, NiNode_CreateObject);
        NiStream_RegisterLoader(&DAT_0109ed6c, NiColorExtraData_CreateObject);
        NiStream_RegisterLoader(&DAT_0109ca34, NiDefaultAVObjectPalette_CreateObject);
        NiStream_RegisterLoader(&DAT_0109d890, NiDirectionalLight_CreateObject);
        NiStream_RegisterLoader(&DAT_0109f17c, NiDitherProperty_CreateObject);
        NiStream_RegisterLoader(&DAT_0109dab0, NiExtraData_CreateObject);
        NiStream_RegisterLoader(&DAT_0109f168, NiFloatExtraData_CreateObject);
        NiStream_RegisterLoader(&DAT_0109ecb0, NiFloatsExtraData_CreateObject);
        NiStream_RegisterLoader(&DAT_0109f158, CreateNiFogProperty);
        NiStream_RegisterLoader(&DAT_0109f144, NiIntegerExtraData_CreateObject);
        NiStream_RegisterLoader(&DAT_0109f130, NiIntegersExtraData_CreateObject);
        NiStream_RegisterLoader(&DAT_0109f124, NiLODNode_CreateObject);
        NiStream_RegisterLoader(&DAT_0109d64c, CreateSceneFactoryObject);
        NiStream_RegisterLoader(&DAT_0109f118, CreateNiPairHolder);
        NiStream_RegisterLoader(&DAT_0109d79c, NiMaterialProperty_CreateObject);
        NiStream_RegisterLoader(&DAT_0109b6b8, NiNode_CreateObject);
        NiStream_RegisterLoader(&DAT_0109f10c, NiPalette_CreateObject);
        NiStream_RegisterLoader(&DAT_0109f0f8, NiParticleMeshes_CreateObject);
        NiStream_RegisterLoader(&DAT_0109f0e0, NiParticleMeshesData_CreateObject);
        NiStream_RegisterLoader(&DAT_0109f0d4, NiParticles_CreateObject);
        NiStream_RegisterLoader(&DAT_0109f0c4, NiParticlesData_CreateObject);
        NiStream_RegisterLoader(&DAT_0109f0a0, NiPersistentSrcTextureRendererData_CreateObject);
        NiStream_RegisterLoader(&DAT_0109dc94, NiPixelData_CreateObject);
        NiStream_RegisterLoader(&DAT_0109de0c, NiPointLight_CreateObject);
        NiStream_RegisterLoader(&DAT_0109f090, CreateRangeLODData);
        NiStream_RegisterLoader(&DAT_0109f07c, NiParticles_CreateObject);
        NiStream_RegisterLoader(&DAT_0109f064, CreateObj_a96);
        NiStream_RegisterLoader(&DAT_0109f054, AllocateAndConstruct);
        NiStream_RegisterLoader(&DAT_0109ea78, NiScreenElements_CreateObject);
        NiStream_RegisterLoader(&DAT_0109ebd4, CreateBA87920Object);
        NiStream_RegisterLoader(&DAT_0109f044, NiScreenTexture_CreateObject);
        NiStream_RegisterLoader(&DAT_0109e314, NiShadeProperty_CreateObject);
        NiStream_RegisterLoader(&DAT_0109e6a0, NiSkinData_CreateObject);
        NiStream_RegisterLoader(&DAT_0109e6ec, NiSkinInstance_CreateObject);
        NiStream_RegisterLoader(&DAT_0109c808, BSDismemberSkinInstance_CreateObject);
        NiStream_RegisterLoader(&DAT_0109e560, NiSkinPartition_CreateObject);
        NiStream_RegisterLoader(&DAT_0109f030, NiSortAdjustNode_CreateObject);
        NiStream_RegisterLoader(&DAT_0109baa4, CreateA5FC10Stub);
        NiStream_RegisterLoader(&DAT_0109bb6c, CreateNiSourceCubeMap);
        NiStream_RegisterLoader(&DAT_0109f01c, NiSpecularProperty_CreateObject);
        NiStream_RegisterLoader(&DAT_0109f010, NiSpotLight_CreateObject);
        NiStream_RegisterLoader(&DAT_0109cb84, NiStencilProperty_CreateObject);
        NiStream_RegisterLoader(&DAT_0109d43c, NiStringExtraData_CreateObject);
        NiStream_RegisterLoader(&DAT_0109effc, NiStringsExtraData_CreateObject);
        NiStream_RegisterLoader(&DAT_0109efec, NiSwitchNode_CreateObject);
        NiStream_RegisterLoader(&DAT_0109efd4, NiSwitchStringExtraData_CreateObject);
        NiStream_RegisterLoader(&DAT_0109efc4, NiTextureEffect_CreateObject);
        NiStream_RegisterLoader(&DAT_0109c7a0, CreateTexturingProperty);
        NiStream_RegisterLoader(&DAT_0109d548, CreateNiTriShapeX);
        NiStream_RegisterLoader(&DAT_0109e96c, BSSegmentedTriShape_CreateObject);
        NiStream_RegisterLoader(&DAT_0109db9c, NiTriShapeData_CreateObject);
        NiStream_RegisterLoader(&DAT_0109e408, NiTriShapeDynamicData_CreateObject);
        NiStream_RegisterLoader(&DAT_0109ce38, CreateNiTriStrips);
        NiStream_RegisterLoader(&DAT_0109d990, NiTriStripsData_CreateObject);
        NiStream_RegisterLoader(&DAT_0109efac, NiTriStripsDynamicData_CreateObject);
        NiStream_RegisterLoader(&DAT_0109ef98, NiVectorExtraData_CreateObject);
        NiStream_RegisterLoader(&DAT_0109b7dc, NiVertexColorProperty_CreateObject);
        NiStream_RegisterLoader(&DAT_0109ef30, NiVertWeightsExtraData_CreateObject);
        NiStream_RegisterLoader(&DAT_0109ef84, NiScreenSpaceCamera_CreateObject);
        NiStream_RegisterLoader(&DAT_0109ef70, NiScreenGeometry_CreateObject);
        NiStream_RegisterLoader(&DAT_0109ef58, NiScreenGeometryData_CreateObject);
        NiStream_RegisterLoader(&DAT_0109ef48, NiScreenPolygon_CreateObject);
        NiScreenGeometryData__SDMInit();
        FUN_00a62110();
        NiPoint3__SDMInit();
        Object_DoNothing();
        NiSingleShaderMaterialLibrary__SDMInit();
        CreateSdmDerived();
        NiProcessorSpecificCode_OptimizeMainEngineForProcessor();
    }
}
