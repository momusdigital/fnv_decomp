
// src/gamebryo2.2/corelibs/nimain/nimainsdm.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nimain/nimainsdm.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../include/NiPoint3.h"
#include "../../../../include/NiStream.h"

struct MM
{
    void __thiscall _DeallocateAlias(void*);
};
extern MM g_memoryManager;
extern void* g_pParsedNodeFreeList;
// @fnv 0x00a8a200
// src: XBOX_RETAIL_PDB 0x00a8a200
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
    void* p = g_pParsedNodeFreeList;
    if (p)
    {
        do
        {
            void* n = *(void**)p;
            g_memoryManager._DeallocateAlias(p);
            p = n;
        } while (p);
    }
    g_pParsedNodeFreeList = 0;
    PoolAllocatorBase<unsigned int>::ms_pFreeList = 0;
}

namespace fnv_SDMShutdown {
struct MM
{
    void _DeallocateAlias(void*);
};
extern MM g_memoryManager;
extern void* g_pkPoolBlockListHead;
extern void* g_pkPoolFreeListHead;
// Walks the linked list starting at g_pkPoolBlockListHead, deallocating each node, then clears g_pkPoolFreeListHead and g_pkPoolBlockListHead.
// @fnv 0x00a8a240
// src: XBOX_RETAIL_PDB 0x00a8a240
// pdb: NiTAbstractPoolAllocatorSingleThread<unsigned int>::_SDMShutdown | NiMainSDM.obj | retail, object-file gap fill, high
// pdb locals: pkCurr, pkNext
void NiTAbstractPoolAllocatorSingleThread_unsigned_int__SDMShutdown()
{
    void* pCurrent = g_pkPoolBlockListHead;
    if (pCurrent)
    {
        do
        {
            void* next = *(void**)pCurrent;
            g_memoryManager._DeallocateAlias(pCurrent);
            pCurrent = next;
        } while (pCurrent);
    }
    *(void* volatile*)&g_pkPoolFreeListHead = 0;
    *(void* volatile*)&g_pkPoolBlockListHead = 0;
}
}  // namespace fnv_SDMShutdown


struct Release_Class
{
    static void Release();
};

struct NiTextureEffect_View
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

extern char g_bNiMainSDMInitialized;

extern char const* const NiAlphaProperty_ms_RTTI_arg0;
extern char const* const xNodeRTTI_arg0;
extern char const* const g_kNiVertexColorPropertyRTTI_arg0;
extern char const* const g_rttiA_arg0;
extern char const* const NiTexturingProperty_ms_RTTI_arg0;
extern char const* const NiDefaultAVObjectPalette_ms_RTTI_arg0;
extern char const* const ms_kRTTI_arg0_011f4a0c;
extern char const* const g_CameraNodeChildRTTI_arg0;
extern char const* const g_rtti_arg0;
extern char const* const g_pcAdditionalGeometryDataName_arg0;
extern char const* const g_kNiStringExtraDataRTTI_arg0;
extern char const* const renderTriShapeRTTI_arg0;
extern char const* const NiLines_ms_RTTI_arg0;
extern char const* const NiMaterialProperty_ms_RTTI_arg0;
extern char const* const g_kDirLightRTTI_arg0;
extern char const* const ms_kRTTI_arg0_011f4a70;
extern char const* const g_pcStreamClassName_0_arg0;
extern char const* const kRtti_TriShapeData_arg0;
extern char const* const NiPixelData_ms_RTTI_arg0;
extern char const* const g_kPointLightRTTI_arg0;
extern char const* const ms_kRTTI_arg0_011f4aa0;
extern char const* const BSPackedAdditionalGeometryData_ms_RTTI_arg0;
extern char const* const g_kNiBinaryExtraDataRTTI_arg0;
extern char const* const g_kShadePropertyRTTI_arg0;
extern char const* const g_kGeometryPacketCheckRTTI_arg0;
extern char const* const g_kSkinPartitionRTTI_arg0;
extern char const* const g_pcStreamClassName_1_arg0;
extern char const* const globalName_arg0;
extern char const* const NiScreenElements_ms_RTTI_arg0;
extern char const* const NiScreenElementsData_ms_RTTI_arg0;
extern char const* const NiFloatsExtraData_ms_RTTI_arg0;
extern char const* const NiColorExtraData_ms_RTTI_arg0;
extern char const* const g_ExtraTypeA5_arg0;
extern char const* const g_pcGeometryDataRTTIName_arg0;
extern char const* const NiPalette_ms_RTTI_arg0;
extern char const* const g_pcA8F690Name_arg0;
extern char const* const NiScreenGeometryData_ms_RTTI_arg0;
extern char const* const g_pcStreamClassName_4_arg0;
extern char const* const ms_RTTI_ScreenPolygon_arg0;
extern char const* const NiScreenSpaceCamera_ms_RTTI_arg0;
extern char const* const NiVectorExtraData_ms_RTTI_arg0;
extern char const* const ms_kRTTI_arg0_011f5e8c;
extern char const* const NiTextureEffect_ms_RTTI_arg0;
extern char const* const NiSwitchStringExtraData_ms_RTTI_arg0;
extern char const* const g_kCollisionTraversalNodeRTTI_arg0;
extern char const* const NiStringsExtraData_ms_RTTI_arg0;
extern char const* const NiSpotLight_ms_RTTI_arg0;
extern char const* const NiSpecularProperty_ms_RTTI_arg0;
extern char const* const NiSortAdjustNode_ms_RTTI_arg0;
extern char const* const g_pcStreamClassName_2_arg0;
extern char const* const NiScreenLODData_ms_RTTI_arg0;
extern char const* const g_pcParticlesDataName_arg0;
extern char const* const g_pcStreamClassName_5_arg0;
extern char const* const NiParticleMeshesData_ms_RTTI_arg0;
extern char const* const NiParticleMeshes_ms_RTTI_arg0;
extern char const* const NiLODNode_ms_RTTI_arg0;
extern char const* const g_pcIntegersExtraDataRTTIName_arg0;
extern char const* const g_pcStreamClassName_3_arg0;
extern char const* const g_fogRTTI_arg0;
extern char const* const NiFloatExtraData_ms_RTTI_arg0;
extern char const* const NiDitherProperty_ms_RTTI_arg0;
extern char const* const NiBSPNode_ms_RTTI_arg0;
extern char const* const g_kBooleanExtraDataRTTI_arg0;
extern char const* const g_kCollisionFilteredGeometryRTTI_arg0;
extern char const* const g_kLightTypeCheckRTTI_arg0;
extern char const* const g_kBackToFrontAccumulatorRTTI_arg0;

extern char const* const str_NiPersistentSrcTextureRendererData;

// @fnv 0x00a8a280
// src: XBOX_RETAIL_PDB 0x00a8a280
// pdb: NiMainSDM::Shutdown | NiMainSDM.obj | retail, string-set bridge, high
void __cdecl NiMainSDM_Shutdown()
{
    if (g_bNiMainSDMInitialized)
    {
        g_bNiMainSDMInitialized = 0;

        NiStream::UnregisterObjectLoader((char const*)&BSPackedAdditionalGeometryData_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_pcAdditionalGeometryDataName_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_kBackToFrontAccumulatorRTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiAlphaProperty_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_kLightTypeCheckRTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_pcA8F690Name_arg0);
        NiStream::UnregisterObjectLoader("NiAutoNormalParticles");
        NiStream::UnregisterObjectLoader("NiAutoNormalParticlesData");
        NiStream::UnregisterObjectLoader((char const*)&ms_kRTTI_arg0_011f4aa0);
        NiStream::UnregisterObjectLoader((char const*)&g_kNiBinaryExtraDataRTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_kBooleanExtraDataRTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiBSPNode_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_CameraNodeChildRTTI_arg0);
        NiStream::UnregisterObjectLoader("NiClusterAccumulator");
        NiStream::UnregisterObjectLoader("NiCollisionSwitch");
        NiStream::UnregisterObjectLoader((char const*)&NiColorExtraData_ms_RTTI_arg0);

        NiStream::UnregisterObjectLoader((char const*)&NiDefaultAVObjectPalette_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_kDirLightRTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiDitherProperty_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_pcStreamClassName_0_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiFloatExtraData_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiFloatsExtraData_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_fogRTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_pcStreamClassName_3_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_pcIntegersExtraDataRTTIName_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiLODNode_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiLines_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_pcGeometryDataRTTIName_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiMaterialProperty_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&xNodeRTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiPalette_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiParticleMeshes_ms_RTTI_arg0);

        NiStream::UnregisterObjectLoader((char const*)&NiParticleMeshesData_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_kCollisionFilteredGeometryRTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_pcParticlesDataName_arg0);
        NiStream::UnregisterObjectLoader((char const*)&str_NiPersistentSrcTextureRendererData);
        NiStream::UnregisterObjectLoader((char const*)&NiPixelData_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_kPointLightRTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_pcStreamClassName_5_arg0);
        NiStream::UnregisterObjectLoader("NiRotatingParticles");
        NiStream::UnregisterObjectLoader("NiRotatingParticlesData");
        NiStream::UnregisterObjectLoader((char const*)&NiScreenLODData_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_pcStreamClassName_2_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_kShadePropertyRTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_pcStreamClassName_1_arg0);
        NiStream::UnregisterObjectLoader((char const*)&globalName_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_kSkinPartitionRTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiSortAdjustNode_ms_RTTI_arg0);

        NiStream::UnregisterObjectLoader((char const*)&NiScreenElements_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiScreenElementsData_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_rttiA_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiSpecularProperty_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiSpotLight_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&ms_kRTTI_arg0_011f4a0c);
        NiStream::UnregisterObjectLoader((char const*)&g_kNiStringExtraDataRTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiStringsExtraData_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_kCollisionTraversalNodeRTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiSwitchStringExtraData_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiTextureEffect_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiTexturingProperty_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&renderTriShapeRTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&kRtti_TriShapeData_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_kGeometryPacketCheckRTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_rtti_arg0);

        NiStream::UnregisterObjectLoader((char const*)&ms_kRTTI_arg0_011f4a70);
        NiStream::UnregisterObjectLoader((char const*)&ms_kRTTI_arg0_011f5e8c);
        NiStream::UnregisterObjectLoader((char const*)&NiVectorExtraData_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_kNiVertexColorPropertyRTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_ExtraTypeA5_arg0);
        NiStream::UnregisterObjectLoader((char const*)&g_pcStreamClassName_4_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiScreenGeometryData_ms_RTTI_arg0);
        NiStream::UnregisterObjectLoader((char const*)&ms_RTTI_ScreenPolygon_arg0);
        NiStream::UnregisterObjectLoader((char const*)&NiScreenSpaceCamera_ms_RTTI_arg0);

        DestroyPairArrays();
        NiTextureEffect_View::NiTextureEffect__SDMShutdown();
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
        Release_Class::Release();
        NiSingleShaderMaterialLibrary__SDMShutdown();
        NiMaterialLibrary__SDMShutdown();
        NiTAbstractPoolAllocator_unsigned_int__SDMShutdown();
        NiTAbstractPoolAllocatorSingleThread_unsigned_int__SDMShutdown();
        NiGlobalStringTable__SDMShutdown();
    }
}

extern char g_bNiMainSDMInitialized;
extern NiPoint3 ZERO_011f426c;
extern NiPoint3 g_defaultBound;
extern float g_fStartupResetValue;
void __cdecl NiGlobalStringTable__SDMInit();
void __cdecl InitTrigTables();
void __cdecl NiShaderConstantMap_SDMInit();
void __cdecl NiTextureEffect_SDMInit();
void __cdecl NiAlphaProperty__SDMInit();
void __cdecl NiFogProperty__SDMInit();
void __cdecl NiMaterialProperty__SDMInit();
void __cdecl Object_DoNothing();
void __cdecl NiShadeProperty__SDMInit();
void __cdecl NiShaderConstantMapEntry__SDMInit();
void __cdecl NiStencilProperty__SDMInit();
void __cdecl NiTexturingProperty_SDMInit();
void __cdecl CreateCullingProperty();
void __cdecl CreateImageConverter();
void __cdecl NiStream__SDMInit();
void __cdecl BSPackedAdditionalGeometryData_CreateObject();
void __cdecl NiAdditionalGeometryData_CreateObject();
void __cdecl CreateNiAlphaAccumulator();
void __cdecl CreateNiAlphaProperty();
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
void __cdecl CreateNiDirectionalLight();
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
void __cdecl CreateSpawnedPixelData();
void __cdecl NiPointLight_CreateObject();
void __cdecl CreateRangeLODData();
void __cdecl CreateObj_a96();
void __cdecl AllocateAndConstruct();
void __cdecl NiScreenElements_CreateObject();
void __cdecl CreateBA87920Object();
void __cdecl NiScreenTexture_CreateObject();
void __cdecl CreateObject();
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
void __cdecl CreateSwitchNode();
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
void __cdecl CreateNiExtraData();
void __cdecl NiScreenSpaceCamera_CreateObject();
void __cdecl NiScreenGeometry_CreateObject();
void __cdecl NiScreenGeometryData_CreateObject();
void __cdecl NiScreenPolygon_CreateObject();
void __cdecl NiScreenGeometryData__SDMInit();
void __cdecl SDMInit();
void __cdecl NiPoint3__SDMInit();
void __cdecl NiSingleShaderMaterialLibrary__SDMInit();
void __cdecl CreateSdmDerived();
void __cdecl NiProcessorSpecificCode_OptimizeMainEngineForProcessor();
extern const char str_BSPackedAdditionalGeometryData;
extern const char str_NiAdditionalGeometryData;
extern const char str_NiAlphaAccumulator;
extern const char str_NiAlphaProperty;
extern const char str_NiAmbientLight;
extern const char str_NiCullingProperty;
extern const char str_NiAutoNormalParticles;
extern const char str_NiAutoNormalParticlesData;
extern const char str_NiBillboardNode;
extern const char str_NiBinaryExtraData;
extern const char str_NiBooleanExtraData;
extern const char str_NiBSPNode;
extern const char str_NiCamera;
extern const char str_NiClusterAccumulator;
extern const char str_NiCollisionSwitch;
extern const char str_NiColorExtraData;
extern const char str_NiDefaultAVObjectPalette;
extern const char str_NiDirectionalLight;
extern const char str_NiDitherProperty;
extern const char str_NiExtraData;
extern const char str_NiFloatExtraData;
extern const char str_NiFloatsExtraData;
extern const char str_NiFogProperty;
extern const char str_NiIntegerExtraData;
extern const char str_NiIntegersExtraData;
extern const char str_NiLODNode;
extern const char str_NiLines;
extern const char str_NiLinesData;
extern const char str_NiMaterialProperty;
extern const char str_NiNode;
extern const char str_NiPalette;
extern const char str_NiParticleMeshes;
extern const char str_NiParticleMeshesData;
extern const char str_NiParticles;
extern const char str_NiParticlesData;
extern const char str_NiPixelData;
extern const char str_NiPointLight;
extern const char str_NiRangeLODData;
extern const char str_NiRotatingParticles;
extern const char str_NiRotatingParticlesData;
extern const char str_NiScreenLODData;
extern const char str_NiScreenElements;
extern const char str_NiScreenElementsData;
extern const char str_NiScreenTexture;
extern const char str_NiShadeProperty;
extern const char str_NiSkinData;
extern const char str_NiSkinInstance;
extern const char str_BSDismemberSkinInstance;
extern const char str_NiSkinPartition;
extern const char str_NiSortAdjustNode;
extern const char str_NiSourceTexture;
extern const char str_NiSourceCubeMap;
extern const char str_NiSpecularProperty;
extern const char str_NiSpotLight;
extern const char str_NiStencilProperty;
extern const char str_NiStringExtraData;
extern const char str_NiStringsExtraData;
extern const char str_NiSwitchNode;
extern const char str_NiSwitchStringExtraData;
extern const char str_NiTextureEffect;
extern const char str_NiTexturingProperty;
extern const char str_NiTriShape;
extern const char str_BSSegmentedTriShape;
extern const char str_NiTriShapeData;
extern const char str_NiTriShapeDynamicData;
extern const char str_NiTriStrips;
extern const char str_NiTriStripsData;
extern const char str_NiTriStripsDynamicData;
extern const char str_NiVectorExtraData;
extern const char str_NiVertexColorProperty;
extern const char str_NiVertWeightsExtraData;
extern const char str_NiScreenSpaceCamera;
extern const char str_NiScreenGeometry;
extern const char str_NiScreenGeometryData;
extern const char str_NiScreenPolygon;
void __cdecl RegisterLoader(const void*, void(__cdecl*)());
// Runs one-time initialization guarded by g_bNiMainSDMInitialized: calls setup routines, resets g_fStartupResetValue/g_defaultBound, and registers many handlers via RegisterLoader.
// @fnv 0x00a89cc0
// src: XBOX_RETAIL_PDB 0x00a89cc0
// pdb: NiMainSDM::Init | NiMainSDM.obj | retail, string-set bridge, high
void __cdecl InitializeGameSystems()
{
    if (g_bNiMainSDMInitialized == 0)
    {
        g_bNiMainSDMInitialized = 1;
        NiGlobalStringTable__SDMInit();
        InitTrigTables();
        NiShaderConstantMap_SDMInit();
        NiTextureEffect_SDMInit();
        NiAlphaProperty__SDMInit();
        NiFogProperty__SDMInit();
        NiMaterialProperty__SDMInit();
        Object_DoNothing();
        NiShadeProperty__SDMInit();
        NiShaderConstantMapEntry__SDMInit();
        NiStencilProperty__SDMInit();
        NiTexturingProperty_SDMInit();
        CreateCullingProperty();
        g_fStartupResetValue = 0.0f;
        g_defaultBound = ZERO_011f426c;
        CreateImageConverter();
        NiStream__SDMInit();
        RegisterLoader(&str_BSPackedAdditionalGeometryData, BSPackedAdditionalGeometryData_CreateObject);
        RegisterLoader(&str_NiAdditionalGeometryData, NiAdditionalGeometryData_CreateObject);
        RegisterLoader(&str_NiAlphaAccumulator, CreateNiAlphaAccumulator);
        RegisterLoader(&str_NiAlphaProperty, CreateNiAlphaProperty);
        RegisterLoader(&str_NiAmbientLight, NiAmbientLight_CreateObject);
        RegisterLoader(&str_NiCullingProperty, CreateProperty);
        RegisterLoader(&str_NiAutoNormalParticles, NiParticles_CreateObject);
        RegisterLoader(&str_NiAutoNormalParticlesData, NiParticlesData_CreateObject);
        RegisterLoader(&str_NiBillboardNode, NiBillboardNode_CreateObject);
        RegisterLoader(&str_NiBinaryExtraData, NiBinaryExtraData_CreateObject);
        RegisterLoader(&str_NiBooleanExtraData, NiBooleanExtraData_CreateObject);
        RegisterLoader(&str_NiBSPNode, CreateNiParticleObject);
        RegisterLoader(&str_NiCamera, NiCamera_CreateObject);
        RegisterLoader(&str_NiClusterAccumulator, CreateNiAlphaAccumulator);
        RegisterLoader(&str_NiCollisionSwitch, NiNode_CreateObject);
        RegisterLoader(&str_NiColorExtraData, NiColorExtraData_CreateObject);
        RegisterLoader(&str_NiDefaultAVObjectPalette, NiDefaultAVObjectPalette_CreateObject);
        RegisterLoader(&str_NiDirectionalLight, CreateNiDirectionalLight);
        RegisterLoader(&str_NiDitherProperty, NiDitherProperty_CreateObject);
        RegisterLoader(&str_NiExtraData, NiExtraData_CreateObject);
        RegisterLoader(&str_NiFloatExtraData, NiFloatExtraData_CreateObject);
        RegisterLoader(&str_NiFloatsExtraData, NiFloatsExtraData_CreateObject);
        RegisterLoader(&str_NiFogProperty, CreateNiFogProperty);
        RegisterLoader(&str_NiIntegerExtraData, NiIntegerExtraData_CreateObject);
        RegisterLoader(&str_NiIntegersExtraData, NiIntegersExtraData_CreateObject);
        RegisterLoader(&str_NiLODNode, NiLODNode_CreateObject);
        RegisterLoader(&str_NiLines, CreateSceneFactoryObject);
        RegisterLoader(&str_NiLinesData, CreateNiPairHolder);
        RegisterLoader(&str_NiMaterialProperty, NiMaterialProperty_CreateObject);
        RegisterLoader(&str_NiNode, NiNode_CreateObject);
        RegisterLoader(&str_NiPalette, NiPalette_CreateObject);
        RegisterLoader(&str_NiParticleMeshes, NiParticleMeshes_CreateObject);
        RegisterLoader(&str_NiParticleMeshesData, NiParticleMeshesData_CreateObject);
        RegisterLoader(&str_NiParticles, NiParticles_CreateObject);
        RegisterLoader(&str_NiParticlesData, NiParticlesData_CreateObject);
        RegisterLoader(&str_NiPersistentSrcTextureRendererData, NiPersistentSrcTextureRendererData_CreateObject);
        RegisterLoader(&str_NiPixelData, CreateSpawnedPixelData);
        RegisterLoader(&str_NiPointLight, NiPointLight_CreateObject);
        RegisterLoader(&str_NiRangeLODData, CreateRangeLODData);
        RegisterLoader(&str_NiRotatingParticles, NiParticles_CreateObject);
        RegisterLoader(&str_NiRotatingParticlesData, CreateObj_a96);
        RegisterLoader(&str_NiScreenLODData, AllocateAndConstruct);
        RegisterLoader(&str_NiScreenElements, NiScreenElements_CreateObject);
        RegisterLoader(&str_NiScreenElementsData, CreateBA87920Object);
        RegisterLoader(&str_NiScreenTexture, NiScreenTexture_CreateObject);
        RegisterLoader(&str_NiShadeProperty, CreateObject);
        RegisterLoader(&str_NiSkinData, NiSkinData_CreateObject);
        RegisterLoader(&str_NiSkinInstance, NiSkinInstance_CreateObject);
        RegisterLoader(&str_BSDismemberSkinInstance, BSDismemberSkinInstance_CreateObject);
        RegisterLoader(&str_NiSkinPartition, NiSkinPartition_CreateObject);
        RegisterLoader(&str_NiSortAdjustNode, NiSortAdjustNode_CreateObject);
        RegisterLoader(&str_NiSourceTexture, CreateA5FC10Stub);
        RegisterLoader(&str_NiSourceCubeMap, CreateNiSourceCubeMap);
        RegisterLoader(&str_NiSpecularProperty, NiSpecularProperty_CreateObject);
        RegisterLoader(&str_NiSpotLight, NiSpotLight_CreateObject);
        RegisterLoader(&str_NiStencilProperty, NiStencilProperty_CreateObject);
        RegisterLoader(&str_NiStringExtraData, NiStringExtraData_CreateObject);
        RegisterLoader(&str_NiStringsExtraData, NiStringsExtraData_CreateObject);
        RegisterLoader(&str_NiSwitchNode, CreateSwitchNode);
        RegisterLoader(&str_NiSwitchStringExtraData, NiSwitchStringExtraData_CreateObject);
        RegisterLoader(&str_NiTextureEffect, NiTextureEffect_CreateObject);
        RegisterLoader(&str_NiTexturingProperty, CreateTexturingProperty);
        RegisterLoader(&str_NiTriShape, CreateNiTriShapeX);
        RegisterLoader(&str_BSSegmentedTriShape, BSSegmentedTriShape_CreateObject);
        RegisterLoader(&str_NiTriShapeData, NiTriShapeData_CreateObject);
        RegisterLoader(&str_NiTriShapeDynamicData, NiTriShapeDynamicData_CreateObject);
        RegisterLoader(&str_NiTriStrips, CreateNiTriStrips);
        RegisterLoader(&str_NiTriStripsData, NiTriStripsData_CreateObject);
        RegisterLoader(&str_NiTriStripsDynamicData, NiTriStripsDynamicData_CreateObject);
        RegisterLoader(&str_NiVectorExtraData, NiVectorExtraData_CreateObject);
        RegisterLoader(&str_NiVertexColorProperty, NiVertexColorProperty_CreateObject);
        RegisterLoader(&str_NiVertWeightsExtraData, CreateNiExtraData);
        RegisterLoader(&str_NiScreenSpaceCamera, NiScreenSpaceCamera_CreateObject);
        RegisterLoader(&str_NiScreenGeometry, NiScreenGeometry_CreateObject);
        RegisterLoader(&str_NiScreenGeometryData, NiScreenGeometryData_CreateObject);
        RegisterLoader(&str_NiScreenPolygon, NiScreenPolygon_CreateObject);
        NiScreenGeometryData__SDMInit();
        SDMInit();
        NiPoint3__SDMInit();
        Object_DoNothing();
        NiSingleShaderMaterialLibrary__SDMInit();
        CreateSdmDerived();
        NiProcessorSpecificCode_OptimizeMainEngineForProcessor();
    }
}
