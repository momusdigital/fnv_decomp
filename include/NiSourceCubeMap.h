#pragma once

#include "NiSourceTexture.h"
#include "StrArr.h"

class CubeMapLoader;
class LoadBuffer;
class Pixels;

bool __stdcall NiSourceCubeMap_RegisterStreamables(NiStream&);

// pdb: class NiSourceCubeMap, size 0x4c, bases: NiSourceTexture, 1 members
class NiSourceCubeMap : public NiSourceTexture
{
  public:
    NiSourceCubeMap() throw() { m_eFace = 0; }
    virtual ~NiSourceCubeMap();


    bool NiSourceTexture_IsEqual(NiObject*);
    bool NiSourceCubeMap_IsEqual(NiObject*);
    bool CreateCubeOrRelease();
    void GetFileStrings(StrArr*);
    void AppendGlobalString(StrArr*);
    void NiSourceCubeMap_LinkObject(NiStream&);
    void LinkObjectOld(NiStream&);
    void SetFaces(NiObject*, NiObject*, NiObject*, NiObject*, NiObject*, NiObject*);
    void Load(void*, void*, void*, void*, void*, void*, LoadBuffer*);
    void CreateFaces(char*, char*, char*, char*, char*, char*, int);
    void NiSourceCubeMap_LoadBinary(NiStream&);
    void LoadFromPixelData(NiRefObject*, NiRefObject*, NiRefObject*,
                      NiRefObject*, NiRefObject*, NiRefObject*);
    void LoadResources(char*, char*, char*, char*, char*, char*, CubeMapLoader*);
    void* ScalarDeletingDestructor(unsigned int);
    void LoadFromPixelData(Pixels*, Pixels*, Pixels*, Pixels*, Pixels*, Pixels*);

    unsigned int m_eFace; // src: XBOX_RETAIL_PDB +0x48 (old: m_uiFace)
};
