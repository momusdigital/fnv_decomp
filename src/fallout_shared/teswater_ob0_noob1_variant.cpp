
// src/fallout_shared/teswater_ob0_noob1_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)


void* __cdecl operator new(unsigned int uiSize);
void* __cdecl operator new[](unsigned int uiSize);
void __cdecl operator delete(void* pvMem);
void __cdecl operator delete[](void* pvMem);

void* __cdecl C4E7770Malloc(unsigned int uiSize);

struct AutoMemContext_View // src: XBOX_DEBUG_PDB 0x824a7ff8 (old: C4E7770AutoMemHelper)
{
    AutoMemContext_View(int memContext, bool overridable, const char* pcFile, int aiLine);
    ~AutoMemContext_View();

    int m_uiLogicalSize;
};

extern const char g_ac4E7770SourceFile[];
extern const char g_ac4E7770AlphaSetting[];

class NiPoint3_View73 // src: XBOX_DEBUG_PDB 0x824c1dd0 (old: C4E7770Point3)
{
  public:
    NiPoint3_View73();
    NiPoint3_View73(float fX, float fY, float fZ);

    float x;
    float y;
    float z;
};

class C4E7770Point2
{
  public:
    C4E7770Point2();
    C4E7770Point2(float fX, float fY);

    float x;
    float y;
};

class NiColorA_View // src: XBOX_DEBUG_PDB 0x824bfc88 (old: C4E7770ColorA)
{
  public:
    NiColorA_View();
    NiColorA_View(float fR, float fG, float fB, float fA);

    float r;
    float g;
    float b;
    float a;
};

class C4E7770Setting
{
  public:
    C4E7770Setting(const char* pcName, float fValue);
    ~C4E7770Setting();

    float* Float();
    C4E7770Setting* SetFloat(float fValue);
    float GetFloat();

    int unk00;
    int unk04;
    int unk08;
};

class NiTriShapeData_View5 // src: XBOX_RETAIL_PDB 0x82c0eba8 (old: C4E7770TriShapeData)
{
  public:
    static void* operator new(unsigned int uiSize);
    static void operator delete(void* pvMem, unsigned int);

    NiTriShapeData_View5(unsigned short usVertices, NiPoint3_View73* pkVertex, NiPoint3_View73* pkNormal,
                        NiColorA_View* pkColor, C4E7770Point2* pkTexture, unsigned short usNumTextureSets,
                        unsigned int eNBTMethod, unsigned short usTriangles, unsigned short* pusTriList);

    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
};

class TESWaterSystem_View11 // src: XBOX_DEBUG_PDB 0x826275b0 (old: C4E7770QuadFactory)
{
  public:
    NiTriShapeData_View5* TESWaterSystem_CreateQuadData_0(float afMeshSizeWidth, float afMeshSizeHeight, int textureSize, unsigned int tile,
                                      bool bNormals, bool bColors);
};

// @fnv 0x004e7770
// src: COMMUNITY 0x004e7770
// pdb: TESWaterSystem::CreateQuadData | TESWater.obj | debug, unique string literal, high
// pdb params: afMeshSizeWidth, afMeshSizeHeight, textureSize, tile, bNormals, bColors
// pdb locals: normals, textures, data, vertices, tempMemContext, maxtexcoord, indices, pcolors
NiTriShapeData_View5* TESWaterSystem_View11::TESWaterSystem_CreateQuadData_0(float afMeshSizeWidth, float afMeshSizeHeight, int textureSize, unsigned int tile,
                                                      bool bNormals, bool bColors)
{
    NiPoint3_View73* pkNormalsDir;
    C4E7770Point2* pkTexCoordsUV;
    NiTriShapeData_View5* pkShapeData;
    NiPoint3_View73* pkVerticesQuad;
    float fTilesTile;
    unsigned short* pusTriangles;
    NiColorA_View* pkColors;
    AutoMemContext_View kMemHelperMem(0x1d, true, g_ac4E7770SourceFile, 0xbac);

    pkVerticesQuad = new NiPoint3_View73[4];
    if (!pkVerticesQuad)
        return 0;
    pkVerticesQuad[0] = NiPoint3_View73(afMeshSizeWidth / 2.0, afMeshSizeHeight / 2.0, 0.0f);
    pkVerticesQuad[1] = NiPoint3_View73(-afMeshSizeWidth / 2.0, afMeshSizeHeight / 2.0, 0.0f);
    pkVerticesQuad[2] = NiPoint3_View73(-afMeshSizeWidth / 2.0, -afMeshSizeHeight / 2.0, 0.0f);
    pkVerticesQuad[3] = NiPoint3_View73(afMeshSizeWidth / 2.0, -afMeshSizeHeight / 2.0, 0.0f);

    static NiPoint3_View73 s_kNormal(0.0f, 0.0f, 1.0f);

    pkTexCoordsUV = new C4E7770Point2[4];
    if (!pkTexCoordsUV)
    {
        delete[] pkVerticesQuad;
        return 0;
    }

    pusTriangles = (unsigned short*)C4E7770Malloc(6 * sizeof(unsigned short));
    if (!pusTriangles)
    {
        delete[] pkVerticesQuad;
        delete[] pkTexCoordsUV;
        return 0;
    }
    pusTriangles[0] = 0;
    pusTriangles[1] = 1;
    pusTriangles[2] = 2;
    pusTriangles[3] = 0;
    pusTriangles[4] = 2;
    pusTriangles[5] = 3;

    pkNormalsDir = 0;
    if (bNormals)
    {
        pkNormalsDir = new NiPoint3_View73[4];
        if (pkNormalsDir)
        {
            pkNormalsDir[0] = s_kNormal;
            pkNormalsDir[1] = s_kNormal;
            pkNormalsDir[2] = s_kNormal;
            pkNormalsDir[3] = s_kNormal;
        }
    }

    pkColors = 0;
    if (bColors)
    {
        pkColors = new NiColorA_View[4];
        if (pkColors)
        {
            static C4E7770Setting s_kAlpha(g_ac4E7770AlphaSetting, 1.0f);
            if (*s_kAlpha.Float() > 1.0)
                s_kAlpha.SetFloat(1.0f);
            else if (*s_kAlpha.Float() < 0.0)
                s_kAlpha.SetFloat(0.0f);
            pkColors[0] = NiColorA_View(1.0f, 1.0f, 1.0f, s_kAlpha.GetFloat());
            pkColors[1] = NiColorA_View(1.0f, 1.0f, 1.0f, s_kAlpha.GetFloat());
            pkColors[2] = NiColorA_View(1.0f, 1.0f, 1.0f, s_kAlpha.GetFloat());
            pkColors[3] = NiColorA_View(1.0f, 1.0f, 1.0f, s_kAlpha.GetFloat());
        }
    }

    fTilesTile = 1.0f;
    if (tile != 1)
        fTilesTile = (float)tile;
    pkTexCoordsUV[0] = C4E7770Point2(fTilesTile, 0.0f);
    pkTexCoordsUV[1] = C4E7770Point2(0.0f, 0.0f);
    pkTexCoordsUV[2] = C4E7770Point2(0.0f, fTilesTile);
    pkTexCoordsUV[3] = C4E7770Point2(fTilesTile, fTilesTile);

    pkShapeData =
        new NiTriShapeData_View5(4, pkVerticesQuad, pkNormalsDir, pkColors, pkTexCoordsUV, 1, 0, 2, pusTriangles);
    if (!pkShapeData)
    {
        delete[] pkVerticesQuad;
        delete[] pkNormalsDir;
        delete[] pkTexCoordsUV;
        delete[] pusTriangles;
        delete[] pkColors;
    }
    return pkShapeData;
}
