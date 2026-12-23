// src/bsmenu/shader_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)


#include <stdio.h>
#include <stdarg.h>
extern void* NiShaderFactory_ms_pkShaderFactory; // src: XBOX_RETAIL_PDB 0x831073d8 (old: DAT_011f6044)

struct LogSink
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int(__cdecl* pfnOutput)(char*, int, int);
};

// @fnv 0x00aa0020
// src: XBOX_PDB 0x00aa0020
// pdb: NiShaderFactory::ReportError | NiShaderFactory.obj | retail, upstream name already matches, high
// pdb params: eError, bRecoverable, pacFmt, acError
// pdb locals: args
int __cdecl NiShaderFactory_ReportError(int a1, int a2, const char* fmt, ...)
{
    char buf[0x800];
    va_list args;

    va_start(args, fmt);
    if (NiShaderFactory_ms_pkShaderFactory != 0)
    {
        vsprintf_s(buf, 0x800, fmt, args);
        if (((LogSink*)NiShaderFactory_ms_pkShaderFactory)->pfnOutput != 0)
        {
            return ((LogSink*)NiShaderFactory_ms_pkShaderFactory)->pfnOutput(buf, a1, a2);
        }
    }
    return 0;
}
