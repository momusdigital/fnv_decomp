
// src/staging/blk_00ce0000_od.cpp: functions whose original source file is not known yet

#include "../../include/layout_support.h"

#pragma optimize("gty", on)
// Exe 0x00cfdbe0 FUN_00cfdbe0: retain this LocalM128 view; the CRT type does not preserve this unit.
// VC9 requires the __m128 compatibility typedef for its native SIMD ABI (renamed tags fail C2719).
typedef union __declspec(intrin_type) __declspec(align(16)) {
    struct
    {
        float x, y, z, w;
    } lanes;
} __m128, LocalM128;
extern "C" LocalM128 _mm_setzero_ps();
extern float DAT_01012054;

namespace InvalidateTimDetail {
struct Node;
struct Input;
typedef void(__cdecl* Invalidate)(Node*, void*, const Input&);
struct Method
{
    Invalidate invalidate;
    int unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    int unk20, unk24, unk28, unk2c, unk30, unk34, unk38, unk3c;
    int unk40, unk44, unk48, unk4c;
};
struct Input
{
    Method* methods;
};
struct __declspec(align(16)) Node
{
    unsigned char command;
    unsigned char agentType;
    unsigned short unk02;
    int unk04, unk08, unk0c, unk10, unk14;
    float time;
    int unk1c;
};
struct TimNode : Node
{
    LocalM128 normal;
};
}

// @fnv 0x00cfdbe0
// src: XBOX_PDB 0x00cfdbe0
// pdb: hkAgentNnMachine_InvalidateTimInAgent | hkpAgentNnMachine.obj | debug, upstream name already matches, high
// pdb params: entry, input
// pdb locals: assertBuf, ostr
void __cdecl hkAgentNnMachine_InvalidateTimInAgent(InvalidateTimDetail::Node* entry, const InvalidateTimDetail::Input& input)
{
    using namespace InvalidateTimDetail;
    switch (entry->command)
    {
    case 2:
    case 6:
    case 10:
    case 14: {
        Invalidate action = input.methods[entry->agentType + 0x49].invalidate;
        if (action)
            action(entry, entry + 1, input);
        break;
    }
    case 4:
    case 12: {
        TimNode* pTimNode = static_cast<TimNode*>(entry);
        pTimNode->time = DAT_01012054;
        pTimNode->normal = _mm_setzero_ps();
        Invalidate action = input.methods[entry->agentType + 0x49].invalidate;
        if (action)
            action(entry, pTimNode + 1, input);
        break;
    }
    }
}
