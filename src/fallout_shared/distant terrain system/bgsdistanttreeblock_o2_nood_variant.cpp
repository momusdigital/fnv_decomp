#include "../../../include/BGSDistantTreeBlock.h"
#include "../../../include/BSSimpleArray.h"
#include "../../../include/NiNode.h"
#include "../../../include/NiTPointerMap.h"
#include "../../../include/BGSDistantTreeBlockLoadTask.h"
#include "../../../include/IOTask.h"
#include "../../../include/AutoMemHelper.h"
#include "../../../include/DummyPointerMap.h"
#include "../../../include/GO.h"
#include "../../../include/IOManager.h"
#include "../../../include/MiddleHighProcess.h"
#include "../../../include/NiPoint2.h"
#include "../../../include/NiPoint3.h"
#include "../../../include/NP.h"
#include "../../../include/NavMeshPtr.h"
#include "../../../include/NiBinaryStream.h"
#include "../../../include/NiBound.h"
#include "../../../include/NiFile.h"
#include "../../../include/PathingSolution.h"

// src/fallout_shared/distant terrain system/bgsdistanttreeblock_o2_nood_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/distant terrain system/bgsdistanttreeblock.cpp
extern NP BSDistantTreeShader_spTextureAtlas; // src: XBOX_RETAIL_PDB 0x8309908c (old: DAT_012007c4)
void BSDistantTreeShader_SetTextureAtlas(void* apTextureAtlas);
void* __cdecl _Deallocate(void*);
struct Helper8
{
    void BSSimpleArray_BGSDistantTreeBlock_InstanceData_1024_BSSimpleArray_BGSDistantTreeBlock_InstanceData_1024();
};
struct BGSDistantTreeBlock_TreeGroup_View // src: XBOX_DEBUG_PDB 0x8299a358 (old: FUN_006f8650)
{
    int unk0;
    GO unk4;
    Helper8 unk8;
    BGSDistantTreeBlock_TreeGroup_View();
};
struct D3DXShader_CFragmentRegisterAllocator // src: XBOX_RETAIL_PDB 0x82c781e8 (old: FUN_006b3140_shell)
{
    void AddElement(void*);
    void* FUN_006b3140();
};
extern D3DXShader_CFragmentRegisterAllocator BGSDistantTreeBlock_TreeTypes; // src: XBOX_RETAIL_PDB 0x83022e80 (old: g_011d85d0)
void BuildNavMeshGeometry(void*);
void BGSDistantTreeBlock_TreeTypes_Append(void* a1);
struct BGSDistantTreeBlock_TreeGroup // src: XBOX_DEBUG_PDB 0x8299a590 (old: FUN_006f8800_shell)
{
    void BGSDistantTreeBlock_TreeGroup_Destructor();
    void* BGSDistantTreeBlock_TreeGroup_Destroy(unsigned int flags);
};
struct Flt
{
    operator unsigned int();
};
struct QIdlePtr
{
    QIdlePtr& operator=(void*);
};
struct BGSDistantTreeBlock_View7 // src: XBOX_RETAIL_PDB 0x824dbe78 (confidence: medium) (old: FUN_006f88e0_shell)
{
    void BGSDistantTreeBlock_FinishLoad();
};
struct Block88
{
    void BGSDistantTreeBlock_FinishLoad();
};
struct InstanceData
{
    int f[8];
};
struct FakeArray
{
    int _0;
    InstanceData* _4;
    unsigned int __thiscall GetNextIndex();
    void __thiscall ConstructElements(void*, int);
    unsigned int __thiscall AppendInstance(InstanceData*);
};
struct NavMeshSearchLOSArray
{
    void FUN_006a8500();
    void BSSimpleArray_PathingLocation_1024_DestructItems(void*, unsigned int);
};
struct ShaderProp
{
    void __thiscall BSSimpleArray__DestructItems_3(void* a, void* b);
};
struct FUN_006f9c70_shell
{
    void BGSDistantTreeBlock_TreeTypes_FreeAll(bool freeStorage);
};
int __cdecl _sprintf_s(char*, unsigned int, const char*, ...);
struct Fake076
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual const char* GetStr();
};
int __cdecl BGSDistantTreeBlockLoadTask_ctor(char* a1, Fake076* a2, int a3, short a4, short a5);
class BSSoundHandle;
extern IOManager* pIOManager; // src: XBOX_RETAIL_PDB 0x8308f788 (old: DAT_01202d98)
struct InstanceDataB
{
    unsigned char b1c;
};
struct ArrB
{
    unsigned int* GetAt(int);
};
struct FUN_006b3120_helper
{
    unsigned char* __thiscall GetElementAt(int);
};
extern NP BGSDistantTreeBlock_spSharedStencil; // src: XBOX_RETAIL_PDB 0x830712d8 (old: g_011d85bc)
extern NP BGSDistantTreeBlock_spSharedAlpha; // src: XBOX_RETAIL_PDB 0x830712ec (old: g_011d85c4)
extern NP g_011d85e0;
extern unsigned char DAT_011d85a0;
void BGSDistantTreeBlock_DeallocateStaticData();
extern const char str_0106dd30[];
struct BSDistantTreeShaderProperty_View4 // src: XBOX_RETAIL_PDB 0x828dc410 (old: FUN_00bb7290_shell)
{
    void BSDistantTreeShaderProperty_SetInstance(unsigned int, float, float, float, float, float);
};
struct FUN_006b3120_shell
{
    void* GetElementAt(int);
};
struct FUN_006f90a0_instance
{
    float f0;
    float f1;
    float f2;
    float f3;
    float f4;
    char _pad[8];
    unsigned char flag;
};
struct FUN_006f90a0_owner
{
    char _pad[0x1c];
    unsigned char flag;
};
struct FUN_006f90a0_params
{
    BSDistantTreeShaderProperty_View4* renderer;
    FUN_006f90a0_owner* owner;
};
struct BGSDistantTreeBlock_View8 // src: XBOX_DEBUG_PDB 0x8299b240 (old: FUN_006f90a0_shell)
{
    void UpdateInstances(FUN_006f90a0_params params);
};
unsigned int __cdecl FUN_0042f5a0(unsigned int, unsigned int);
unsigned int __cdecl BSDistantTreeShader_GetMaxInstances(void);
#include "../../../include/NiMemObject.h"
struct Obj44 : NiMemObject
{
    char _pad[44];
    Obj44(unsigned short);
    void SetSize_Thunk(int);
    void NiAdditionalGeometryData_SetDataStreamCount(int);
    void NiAdditionalGeometryData_SetDataBlock(int, void*, int, int);
    void NiAdditionalGeometryData_SetDataStream(int, int, int, int, unsigned short, int, int);
};
struct Obj88 : NiMemObject
{
    char _pad[88];
    Obj88(unsigned short, NiPoint3*, NiPoint3*, int, NiPoint2*, int, int, unsigned short, unsigned short*);
};
// Exe 0x0066b0d0 / 0x0045cec0: shared retain/release and destructor; scene references use an erased NiRefObject pointee.
#include "../../../include/NiRefObject.h"
#include "../../../include/NiPointer.h"
template <> NiPointer<NiRefObject>::NiPointer() FNV64_NIPOINTER_EXCEPTION_SPEC;
template <> NiPointer<NiRefObject>::~NiPointer() FNV64_NIPOINTER_EXCEPTION_SPEC;
template <> NiPointer<NiRefObject>& NiPointer<NiRefObject>::operator=(NiRefObject*) FNV64_NIPOINTER_EXCEPTION_SPEC;

class NiGPUProgram;
struct NiGPUProgramOwner
{
    void SetProgram(NiGPUProgram*);
};
int __fastcall Modelloader_GetReferencedThis(int*);
struct InParam
{
    int unk0;
    float f4;
    float f8;
    float fc;
    float f10;
    float f14;
    float f18;
    NavMeshPtr m1c;
};
extern const float DAT_01012054;
float __cdecl NiSqrt_004579e0(float);
void BuildNavMeshGeometry(void* param);
void FNV_Warning(const char* fmt, ...);
struct TreeInstance
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    unsigned int uiID;
    int iBlockIndex;
    unsigned char bFlag;
};
struct TreeInstanceArray
{
    int unk00;
    TreeInstance* pData;
    unsigned int uiSize;
    unsigned int uiCapacity;
    unsigned int GetSize();
    void SetCapacity(unsigned int);
    unsigned int AddInstance(TreeInstance* apInstance);
    TreeInstance* GetInstance(int);
};
struct TreeTypeArray
{
    unsigned int GetSize();
    void* GetType(unsigned int);
};
extern TreeTypeArray g_TreeTypes;
struct TreeBlock
{
    void* pType;
    int unk04;
    TreeInstanceArray kInstances;
    int iIndex;
    unsigned char bFull;
    TreeBlock();
};
struct TreeBlockArray
{
    unsigned int Add(TreeBlock*& arpBlock);
    unsigned int GetSize();
};
struct TreeBlockMap
{
    bool GetAt(unsigned int auiKey, TreeBlock*& arpVal);
    void SetAt(unsigned int auiKey, TreeBlock* apVal);
};
struct TreeInstanceMap
{
    void SetAt(unsigned int auiKey, TreeInstance* apVal);
};
struct TreeLODManager
{
    int unk00;
    TreeBlockArray kBlocks;
    int unk08;
    int unk0C;
    int unk10;
    TreeInstanceMap kInstanceMap;
    int unk18;
    int unk1C;
    int unk20;
    TreeBlockMap kBlockMap;
    void AddTreeInstance(unsigned int auiType, TreeInstance* apInstance);
};
template <class T> struct NiPtrS
{
    T* m_pObject;
    operator T*() const;
    NiPtrS& operator=(T* p);
};
struct RootHolderS
{
    NiNode* GetRootNode();
};
struct SimpleArrS
{
    int unk0;
    int unk4;
    int unk8;
    void Clear(bool abFree);
};
struct TreeBlockEntryS
{
    int unk0;
    NiPtrS<NiAVObject> m_pController;
    SimpleArrS kInstances;
    ~TreeBlockEntryS();
};
struct EntryArrS
{
    TreeBlockEntryS*& GetAt(unsigned int auiIndex);
    unsigned int GetSize();
    void Clear(bool abFree);
};
struct TreeOwnerS
{
    int unk0;
    EntryArrS kEntries;
    NiPtrS<RootHolderS>& GetHolder();
    void ClearEntries();
};
struct TreeScopeGuard
{
    void* p;
    TreeScopeGuard(int memContext, int overridable, const char* file, int aiLine);
    ~TreeScopeGuard();
};
struct TreeRecord
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    TreeRecord();
    ~TreeRecord();
};
struct TreeTemp
{
    int v;
    TreeTemp(int v);
};
struct TreeHost
{
    void ReadBytes(void* buf, unsigned int n);
};
void BGSDistantTreeBlock_ReadTypes(TreeHost* apInputFile);
struct NiPointer_View31 // src: XBOX_DEBUG_PDB 0x828e5360 (confidence: medium) (old: C6F9060Member)
{
    int unk00;

    NiPointer_View31(int value);
};
struct FUN_006f9060
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    NiPointer_View31 m_kMember;

    FUN_006f9060();
};
struct Callee
{
    void FUN_0045cec0();
};
struct FUN_006f9080_owner : BGSDistantTreeBlockLoadTask
{
    char unk1b[0x1c];
    Callee callee;

    void ForwardCall_006f9080();
};
void Callee::FUN_0045cec0()
{}
struct Fake076;
int __cdecl BGSDistantTreeBlockLoadTask_ctor(char* a1, Fake076* a2, int a3, short a4, short a5);
class B6F9570File
{
  public:
    virtual ~B6F9570File();
};
class FileFinder_View2 // src: XBOX_RETAIL_PDB 0x82813a28 (old: B6F9570FileFinder)
{
  public:
    static B6F9570File* GetFile(const char* apName, int aeMode, unsigned int aiSize, unsigned int aiArchiveType);
};
struct Lod77Foo1
{
    static void* operator new(unsigned int);
    Lod77Foo1();
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
};
struct Lod77Foo2
{
    static void* operator new(unsigned int);
    Lod77Foo2();
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
};
struct Lod77Elem
{
    void Step0();
    void Step1();
    void Step2();
    void Step3();
    void NiAlphaProperty_SetTestMode();
};
struct Lod77Container
{
    void Add(void* p);
    Lod77Elem* Get(int i);
    void* Get0();
};
struct LodFile
{
    virtual ~LodFile();
};
struct Lod77Mgr
{
    void Load(char* apfilename, Lod77Container* aspSourceTexture, int abNoFileOK, int b);
};
extern Lod77Container BGSDistantTreeBlock_spSharedStencil_View; // src: XBOX_RETAIL_PDB 0x830712d8 (old: DAT_011d85bc)
extern Lod77Container BGSDistantTreeBlock_spSharedAlpha_View; // src: XBOX_RETAIL_PDB 0x830712ec (old: DAT_011d85c4)
extern Lod77Container DAT_011d85e0;
extern Lod77Mgr* g_tes; // src: XBOX_RETAIL_PDB 0x83077de0 (old: DAT_011dea10)
int __cdecl FUN_00ec8a19(const char* a, const char* b, int c);
void* __cdecl FileFinder_GetFile_(char* path, int mode, unsigned int size);
void __cdecl crt_Warning(const char* msg);
void __cdecl BGSDistantTreeBlock_AllocateStaticData(Fake076* apWorld);
struct TreeGeometry
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual NiBound* GetBound();
};
struct TreeGeometryPtr
{
    TreeGeometry* object;
    TreeGeometry* Modelloader_GetReferencedThis();
};
struct TreePositions
{
    unsigned int FUN_0044ddc0();
    NiPoint3* GetElementAt(unsigned int);
};
struct BoundTreeBlock
{
    int unk00;
    TreeGeometryPtr geometry;
    TreePositions instances;
};
float __cdecl BSMIN(float, float);
float __cdecl BSMAX_2(float, float);
struct TreeBoundsOwner
{
    NiBound ComputeTreeBounds(BoundTreeBlock* block);
};
struct UpdateDataX
{
    float time;
    bool a, b;
    int unk08;
    UpdateDataX(float, bool, bool);
};
struct NodeX : NiMemObject
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void Attach(NodeX*, bool);
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void SetObjectBound(NiBound);
    void SetSize(unsigned int);
    void AttachProperty(void*);
    void Finish();
    void Update(UpdateDataX&);
};
struct NewNodeX : NodeX
{
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    int unkb4;
    int unkb8;
    int unkbc;
    int unkc0;
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    int unkd4;
    NewNodeX(void*);
};
struct PropertyX : NiMemObject
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    PropertyX();
};
// Tree resource record: name is at 0x1c in 0x20 bytes; shared Type has name at 0x04 in 0x0c bytes.
struct TreeTypeResourceRecord
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18;
    NiPtrS<void> name;
};
struct EntryX
{
    TreeTypeResourceRecord* type;
    NiPtrS<NodeX> node;
    SimpleArrS instances;
};
struct ArrayX
{
    EntryX*& GetAt(unsigned int);
    unsigned int GetSize();
    int unk00, unk04, unk08, unk0c;
};
struct HolderX
{
    NodeX* GetRootNode();
    NodeX* GetMenuRoot();
};
struct OwnerX
{
    int unk00;
    ArrayX entries;
    int unk14, unk18, unk1c, unk20, unk24, unk28, unk2c, unk30, unk34, unk38, unk3c, unk40, unk44;
    bool loaded, built;
    NiPtrS<HolderX>& GetHolder();
    void Configure(PropertyX*, EntryX*);
    NiBound GetBound(EntryX*);
    void Refresh();
    void BGSDistantTreeBlock_Attach();
};
void __cdecl SetupNode(NodeX*, int, int);

struct BSDistantTreeShader_View6 // src: XBOX_DEBUG_PDB 0x831f9e60 (old: S_00bb6050)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;

    int __thiscall BSDistantTreeShader_GetShaderDecl(int apGeometry, int apProperty);
};

// @fnv 0x00bb6050
// src: XBOX_PDB 0x00bb6050
// pdb: BSDistantTreeShader::GetShaderDecl | BSDistantTreeShader.obj | debug, upstream name already matches, high
// pdb params: apGeometry, apProperty
int __thiscall BSDistantTreeShader_View6::BSDistantTreeShader_GetShaderDecl(int apGeometry, int apProperty)
{
    return this->unk80;
}
