// Thread variables that no other file defines.
__declspec(thread) int g_aiThreadLocalTriple[3] = {0, -1, 0}; // 0x0127227c
__declspec(thread) int g_iThreadLocalValue = 0; // 0x01272290
__declspec(thread) int DAT_tlsFlag[2] = {1, 3}; // 0x01272298
__declspec(thread) int g_threadIndex = 0; // 0x012722bc
__declspec(thread) unsigned char g_bThreadLocalFlag = 0; // 0x012722c4
