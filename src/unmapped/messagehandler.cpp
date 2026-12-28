// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

extern "C" int __tls_index;

__declspec(thread) int Warning;

// @fnv 0x0046e8a0
// src: XBOX_PDB 0x0046e8a0
int __cdecl MessageHandler_QWarningCount()
{
    return Warning;
}

extern __declspec(thread) int Warning;
// @fnv 0x004fffe0
// src: XBOX_DEBUG_PDB 0x004fffe0
// pdb: PackageEventAction::GetDebugName | PackageEventAction.obj | debug, call graph, medium
void __cdecl MessageHandler_SetWarningCount(int value)
{
    Warning = value;
}
