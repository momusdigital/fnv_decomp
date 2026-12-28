#pragma once

namespace ActorValue
{
    enum Index;
}

class List;
class Ref;
class RefObj;
class Texture;
class V;

class Data
{
public:
    ActorValue::Index eReqSkill;
    union
    {
        int iReqSkillLevel;
        struct
        {
            unsigned short m_04;
            short pad;
        };
    };
    union
    {
        struct
        {
            unsigned int uiCategoryID;
            unsigned int uiSubCategoryID;
        };
        RefObj* m_08;
    };

    Data();
    ~Data();

    static void* operator new(unsigned int);

    void Load(unsigned int);
    float TESEffectShader_BirthParticles(float, float, float, bool);
    float TESObjectWEAP_GetShotsPerSecond();
    float GetFootWeight();
    float GetFloatAt144();
    float GetValue();
    float TESEffectShader_GetAddOnScaleStart();
    float TESObjectWEAP_GetFiringRumbleRightMotorStrength();
    void UpdateShaderState(Texture*, float, float, float, bool);
    void SetTargReference(void*);
    void SetFlags(int);
    int GetTargetKind();
    V* GetTargReference();
    V* GetTargObject();
    V* GetTargObjectType();
    int GetLength();
    void GetData(char*);
    void** GetItem_Class_006815c0();
    List* NiAVObject_GetTranslate();
    int GetFlags_0044ddc0_2();
    Ref* Target();
    int Radius();
    void* Resolve();
};
