
// shadowscenenode_od_variant_ctxr_variant.cpp: rename variant for 0x006056f0 (integration 2026-10-30): the unit's skeleton with strncmp renamed, whose names are bound elsewhere.
// src/bsshader/shadowscenenode_od_variant.cpp - flag-variant unit created 2026-10-17 by flag_variants.py for src/bsshader/shadowscenenode.cpp functions whose prologue its flags cannot
// produce (ebp frame in an /O2 unit). Declarations copied from that unit's skeleton; move the functions to their real unit once identified.
// The copied point constructor binds to 0x00416870, NiPoint3 in other units.
#include "../../include/NiPoint3.h"
#include "../../include/Setting.h"

struct BSPortalGraph_View
{
    int __thiscall BSPortalGraph_GetAlwaysRenderAt(int i);
};
extern "C" char fNearDistance, fDefaultFOV, xg_b_11f9426, xg_i_11f9434, kFloat_0p75_01016264, kDouble_0p0174533, kDouble_0p15,
    str_Surgery3DCamera;
struct Rect2180
{
    float x[4];
    Rect2180(float, float, float, float);
};
struct Frustum2180
{
    float left, right, top, bottom, nearz, farz;
    bool ortho;
    Frustum2180(bool);
};
struct Update2180
{
    int data[3];
    void UpdateObjectLighting_Class(float, bool, bool);
};
struct String2180
{
    int value;
    String2180(const char*);
    ~String2180();
};
struct Provider2180
{
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual float get();
};
Provider2180* Main_GetWorldSceneGraph();
int Renderer_GetScreenHeight();
int Renderer_GetScreenWidth();
float tan_0057dd70(float);
struct NiCamera_View
{
    int bytes[0x114 / 4];
    static void* operator new(unsigned int);
    static void operator delete(void*, unsigned int);
    NiCamera_View();
    void SetPortA(const Rect2180&);
    void NiCamera_SetMaxFarNearRatio(float);
    void UpdateViewFrustum_00a6faf0(const Frustum2180&);
    void SetLookAt(const NiPoint3&, const NiPoint3&);
    void NiCamera_SetMinNearPlaneDist(float);
    void NiAVObject_Update(const Update2180&);
    void AssignFixedString(const String2180&);
};
struct Target2180
{
    NiCamera_View* BlackJackMenu_SetupCamera();
};
extern "C" int __cdecl FixNPCNormals(const char*, const char*, unsigned int);

struct UpdateObject;
struct UpdateList
{
    unsigned vtable;
    unsigned buffer;
    unsigned size;
    unsigned capacity;
    void AddFirstEmpty(const unsigned&);
    void NiTObjectArray_NiPointer_NiTexture_Add(const struct LocalNodePtr&);
};
struct LocalNodePtr
{
    UpdateObject* root;
    LocalNodePtr(UpdateObject*);
    ~LocalNodePtr();
};
struct NodeRecord
{
    unsigned first;
    unsigned second;
    unsigned third;
    unsigned fourth;
    unsigned fifth;
    unsigned sixth;
    unsigned seventh;
    unsigned eighth;
};
struct UpdatePacket
{
    NodeRecord records[4];
    unsigned identity;
    unsigned region;
    float weight;
    unsigned flags;
    unsigned sex;
    UpdateList primary;
    UpdateList secondary;
    UpdateList names;
    UpdateList nodes;
    bool enabled;
    bool dirty;
    unsigned short unknownD6;
    unsigned unknownD8;
    unsigned unknownDC;
    unsigned unknownE0;
    unsigned tailE4;
    unsigned tailE8;
    UpdatePacket();
    ~UpdatePacket();
};
struct UpdateObject
{
    virtual void slot000();
    virtual void slot001();
    virtual void slot002();
    virtual UpdateObject* GetList();
    virtual void slot004();
    virtual void slot005();
    virtual void slot006();
    virtual UpdateObject* GetNode();
    virtual void slot008();
    virtual void slot009();
    virtual void slot010();
    virtual void slot011();
    virtual void slot012();
    virtual void slot013();
    virtual void slot014();
    virtual void slot015();
    virtual void slot016();
    virtual void slot017();
    virtual void slot018();
    virtual void slot019();
    virtual void slot020();
    virtual void slot021();
    virtual void slot022();
    virtual void slot023();
    virtual void slot024();
    virtual void slot025();
    virtual void slot026();
    virtual void slot027();
    virtual void slot028();
    virtual void slot029();
    virtual void slot030();
    virtual void slot031();
    virtual void slot032();
    virtual void slot033();
    virtual void slot034();
    virtual void slot035();
    virtual void slot036();
    virtual void slot037();
    virtual void slot038();
    virtual void slot039();
    virtual void slot040();
    virtual void slot041();
    virtual void slot042();
    virtual void slot043();
    virtual void slot044();
    virtual void slot045();
    virtual void slot046();
    virtual void slot047();
    virtual void slot048();
    virtual void slot049();
    virtual void slot050();
    virtual void slot051();
    virtual void slot052();
    virtual void slot053();
    virtual void slot054();
    virtual void slot055();
    virtual void slot056();
    virtual void slot057();
    virtual void slot058();
    virtual void slot059();
    virtual void slot060();
    virtual void slot061();
    virtual void slot062();
    virtual void slot063();
    virtual void slot064();
    virtual void slot065();
    virtual void slot066();
    virtual void slot067();
    virtual void slot068();
    virtual void slot069();
    virtual void slot070();
    virtual void slot071();
    virtual bool IsReady();
    virtual void SetReady(bool);
    virtual void slot074();
    virtual void slot075();
    virtual void slot076();
    virtual void slot077();
    virtual void slot078();
    virtual void slot079();
    virtual void slot080();
    virtual void slot081();
    virtual void slot082();
    virtual void slot083();
    virtual void slot084();
    virtual void slot085();
    virtual void slot086();
    virtual void slot087();
    virtual void slot088();
    virtual void slot089();
    virtual void slot090();
    virtual void slot091();
    virtual void slot092();
    virtual void slot093();
    virtual void slot094();
    virtual void slot095();
    virtual void slot096();
    virtual void slot097();
    virtual void slot098();
    virtual void slot099();
    virtual void slot100();
    virtual void slot101();
    virtual void slot102();
    virtual void slot103();
    virtual void slot104();
    virtual void slot105();
    virtual void slot106();
    virtual void slot107();
    virtual void slot108();
    virtual UpdateObject* GetRenderNode(int);
    virtual void slot110();
    virtual void slot111();
    virtual void slot112();
    virtual void slot113();
    virtual void slot114();
    virtual void slot115();
    virtual UpdateObject* GetRoot();
    UpdateObject* NiNode_GetAtChecked(unsigned);
    unsigned NiNode_GetChildCount();
    UpdateObject* NiNode_GetAt(unsigned);
    unsigned NiAVObject_GetProperty(unsigned);
    UpdateObject* GetName_Class();
    const char* BSstrnicmp();
    UpdateObject* GetBackTexture();
    bool IsEmpty_Class_008256d0();
    unsigned* GetItem_Class_006815c0();
    unsigned GetHeadModel_00613970(unsigned, unsigned);
    unsigned GetBodyPartTexture(unsigned, unsigned);
};
struct NodePointer
{
    UpdateObject* root;
    NodePointer& Reset_Class_0066b0d0(UpdateObject*);
    UpdateObject* Modelloader_GetReferencedThis();
};
struct RefList
{
    UpdateObject* item;
    RefList* next;
    UpdateObject* BSstrcat_00726070();
};
struct UpdateOwner
{
    unsigned unknown000;
    unsigned unknown004;
    unsigned unknown008;
    unsigned unknown00C;
    unsigned unknown010;
    unsigned unknown014;
    unsigned unknown018;
    unsigned unknown01C;
    unsigned unknown020;
    unsigned unknown024;
    unsigned unknown028;
    unsigned unknown02C;
    unsigned unknown030;
    unsigned unknown034;
    unsigned unknown038;
    unsigned unknown03C;
    unsigned unknown040;
    unsigned unknown044;
    unsigned unknown048;
    unsigned unknown04C;
    unsigned unknown050;
    unsigned unknown054;
    unsigned unknown058;
    unsigned unknown05C;
    unsigned unknown060;
    unsigned unknown064;
    unsigned unknown068;
    unsigned unknown06C;
    unsigned unknown070;
    unsigned unknown074;
    unsigned unknown078;
    unsigned unknown07C;
    unsigned unknown080;
    unsigned unknown084;
    unsigned unknown088;
    unsigned unknown08C;
    unsigned unknown090;
    unsigned unknown094;
    unsigned unknown098;
    unsigned unknown09C;
    unsigned unknown0A0;
    unsigned unknown0A4;
    unsigned unknown0A8;
    unsigned unknown0AC;
    unsigned unknown0B0;
    unsigned unknown0B4;
    unsigned unknown0B8;
    unsigned unknown0BC;
    unsigned unknown0C0;
    unsigned unknown0C4;
    unsigned unknown0C8;
    unsigned unknown0CC;
    unsigned unknown0D0;
    unsigned unknown0D4;
    unsigned unknown0D8;
    unsigned unknown0DC;
    unsigned unknown0E0;
    unsigned unknown0E4;
    unsigned unknown0E8;
    unsigned unknown0EC;
    unsigned unknown0F0;
    unsigned unknown0F4;
    unsigned unknown0F8;
    unsigned unknown0FC;
    unsigned unknown100;
    unsigned unknown104;
    unsigned unknown108;
    RefList references;
    unsigned unknown114;
    unsigned unknown118;
    unsigned unknown11C;
    unsigned unknown120;
    unsigned unknown124;
    unsigned unknown128;
    unsigned unknown12C;
    unsigned unknown130;
    unsigned unknown134;
    unsigned unknown138;
    unsigned unknown13C;
    unsigned unknown140;
    unsigned unknown144;
    unsigned unknown148;
    unsigned unknown14C;
    unsigned unknown150;
    unsigned unknown154;
    unsigned unknown158;
    unsigned unknown15C;
    unsigned unknown160;
    unsigned unknown164;
    unsigned unknown168;
    unsigned unknown16C;
    unsigned unknown170;
    unsigned unknown174;
    unsigned unknown178;
    unsigned unknown17C;
    unsigned unknown180;
    unsigned unknown184;
    unsigned unknown188;
    unsigned unknown18C;
    unsigned unknown190;
    unsigned unknown194;
    unsigned unknown198;
    unsigned unknown19C;
    unsigned unknown1A0;
    unsigned unknown1A4;
    unsigned unknown1A8;
    unsigned unknown1AC;
    unsigned unknown1B0;
    unsigned unknown1B4;
    unsigned unknown1B8;
    unsigned unknown1BC;
    unsigned unknown1C0;
    NodePointer previous;
    NodePointer current;
    unsigned TESNPC_GetHair();
    float GetHairLength();
    unsigned GetAnimation();
    unsigned TESActorBase_GetSex();
    unsigned TESDataHandler_GetRegionList();
    void GetFaceCoord(UpdatePacket&);
    void CreatePartTexture(unsigned, LocalNodePtr&);
    void TESNPC_FixNPCNormals(UpdateObject* apRef);
};
bool GetFixNormals();
const void* TESRace_GetHeadPartNodeName(unsigned);
bool General_bFaceGenTexturing_Get();
UpdateObject* BSUtilities_GetObjectByName(UpdateObject*, const void*);
UpdateObject* NiObject_DynamicCast(void*, unsigned);
bool FixNormals(UpdateObject*, UpdateObject*, float, bool, unsigned);
void BSFaceGenManager_PrepareHeadForShaders(UpdateObject*, UpdatePacket&);
extern unsigned str_UpperBody;
extern unsigned NiMaterialProperty_ms_RTTI; // src: XBOX_RETAIL_PDB 0x011f4a5c (old: DAT_011f4a5c/g_011f4a5c)
extern char str_Skin;
extern float kFloat_0p5_01016248;
extern "C" int __cdecl FixNPCNormals(const char*, const char*, unsigned);
// @fnv 0x006056f0
// src: XBOX_RETAIL_PDB 0x006056f0
// pdb: TESNPC::FixNPCNormals | TESNPC.obj | retail, string-set bridge, high
// pdb params: apRef
// pdb locals: pface, ichildren, phead, pnode, pshape, pobj, pmat, pupperbody, pprop, ptemp, i, npcdata, ipart, spTempTexture
void UpdateOwner::TESNPC_FixNPCNormals(UpdateObject* apRef)
{
    if (!apRef || !GetFixNormals())
        return;
    UpdateObject* rootNode = apRef->GetRoot();
    unsigned entry = 0;
    UpdateObject* currentNode = current.Reset_Class_0066b0d0(apRef->GetRenderNode(0)).Modelloader_GetReferencedThis();
    UpdateObject* found = BSUtilities_GetObjectByName(rootNode, TESRace_GetHeadPartNodeName(0));
    UpdateObject* node = found ? found->GetNode() : 0;
    if (!node || !currentNode)
        return;
    UpdateObject* nested;
    UpdateObject* list;
    UpdateObject* root;
    unsigned count;
    UpdateObject* key;
    if (!currentNode->IsReady())
    {
        found = BSUtilities_GetObjectByName(rootNode, &str_UpperBody);
        if (found)
        {
            nested = found->GetList();
            if (nested)
            {
                found = nested->NiNode_GetAtChecked(0);
                if (found)
                {
                    list = found->GetList();
                    if (list)
                    {
                        entry = list->NiNode_GetChildCount();
                        for (unsigned i = 0; i < entry; i++)
                        {
                            found = list->NiNode_GetAt(i);
                            root = found ? found->GetNode() : 0;
                            if (root)
                            {
                                count = root->NiAVObject_GetProperty(2);
                                key = NiObject_DynamicCast(&NiMaterialProperty_ms_RTTI, count);
                                if (key && !FixNPCNormals(key->GetName_Class()->BSstrnicmp(), &str_Skin, 4))
                                {
                                    if (FixNormals(root, node, kFloat_0p5_01016248, true, 0))
                                    {
                                        currentNode->SetReady(true);
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
                else
                {
                    entry = nested->NiNode_GetChildCount();
                    for (unsigned j = 0; j < entry; j++)
                    {
                        found = nested->NiNode_GetAt(j);
                        root = found ? found->GetNode() : 0;
                        if (root)
                        {
                            count = root->NiAVObject_GetProperty(2);
                            key = NiObject_DynamicCast(&NiMaterialProperty_ms_RTTI, count);
                            if (key && !FixNPCNormals(key->GetName_Class()->BSstrnicmp(), &str_Skin, 4))
                            {
                                if (FixNormals(root, node, kFloat_0p5_01016248, true, 0))
                                {
                                    currentNode->SetReady(true);
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (references.BSstrcat_00726070())
    {
        UpdatePacket packet;
        packet.identity = TESNPC_GetHair();
        packet.weight = GetHairLength();
        packet.flags = GetAnimation();
        packet.sex = TESActorBase_GetSex();
        packet.region = TESDataHandler_GetRegionList();
        GetFaceCoord(packet);
        if (!packet.flags && references.BSstrcat_00726070()->GetBackTexture() &&
            !references.BSstrcat_00726070()->GetBackTexture()->IsEmpty_Class_008256d0())
            packet.flags = *references.BSstrcat_00726070()->GetBackTexture()->GetItem_Class_006815c0();
        for (unsigned k = 0; k < 8; k++)
        {
            packet.primary.AddFirstEmpty(references.BSstrcat_00726070()->GetHeadModel_00613970(TESActorBase_GetSex(), k));
            packet.secondary.AddFirstEmpty(references.BSstrcat_00726070()->GetBodyPartTexture(TESActorBase_GetSex(), k));
            references.BSstrcat_00726070();
            packet.names.AddFirstEmpty((unsigned)TESRace_GetHeadPartNodeName(k));
            references.BSstrcat_00726070();
            if (General_bFaceGenTexturing_Get())
            {
                LocalNodePtr ptr(0);
                CreatePartTexture(k, ptr);
                packet.nodes.NiTObjectArray_NiPointer_NiTexture_Add(ptr);
            }
        }
        references.BSstrcat_00726070();
        packet.enabled = General_bFaceGenTexturing_Get();
        BSFaceGenManager_PrepareHeadForShaders(previous.Modelloader_GetReferencedThis(), packet);
        BSFaceGenManager_PrepareHeadForShaders(current.Modelloader_GetReferencedThis(), packet);
    }
}
