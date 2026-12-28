// Declarations used by nigeometrygroup.cpp.
#ifndef NIGEOMETRYGROUP_DECLS_H
#define NIGEOMETRYGROUP_DECLS_H

extern long(__stdcall* g_pfnInterlockedExchange)(volatile long*, long);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
#endif
