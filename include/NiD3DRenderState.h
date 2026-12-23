#pragma once

#include "NiRefObject.h"

class NiD3DRenderState : public NiRefObject
{
public:
    virtual ~NiD3DRenderState();
    virtual void DeleteThis();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void ApplyMaterial(void*);
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();
    virtual void SetMapName();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void NiGPUProgramCache_Clear();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void ClearRenderState(int arg);
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void PrintInfo();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void NiBlendAccumTransformInterpolator_GetValue();
    virtual void vf60();
    virtual void NiBSplineInterpolator_GetAllocatedSize();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
};
