// The linker's jumps to imported functions. Each name holds the DLL, then the function's name or number.
__declspec(dllimport) void __stdcall import_wsock32_3();
void CloseSocketThunk() { import_wsock32_3(); } // 0xee6d44 ?CloseSocketThunk
__declspec(dllimport) void __stdcall import_wsock32_23();
void CreateSocket() { import_wsock32_23(); } // 0xee6d4a ?CreateSocket
__declspec(dllimport) void __stdcall import_wsock32_111();
void GetLastSocketError() { import_wsock32_111(); } // 0xee6d50 ?GetLastSocketError
__declspec(dllimport) void __stdcall import_wsock32_16();
void ReceiveFromSocket() { import_wsock32_16(); } // 0xee6d56 ?ReceiveFromSocket
__declspec(dllimport) void __stdcall import_wsock32_19();
void SendToSocket() { import_wsock32_19(); } // 0xee6d5c ?SendToSocket
__declspec(dllimport) void __stdcall import_wsock32_4();
void ConnectSocket() { import_wsock32_4(); } // 0xee6d62 ?ConnectSocket
__declspec(dllimport) void __stdcall import_wsock32_52();
void GetHostByName() { import_wsock32_52(); } // 0xee6d68 ?GetHostByName
__declspec(dllimport) void __stdcall import_wsock32_10();
void ParseInternetAddress() { import_wsock32_10(); } // 0xee6d6e ?ParseInternetAddress
__declspec(dllimport) void __stdcall import_wsock32_9();
void ConvertPortToNetworkOrder() { import_wsock32_9(); } // 0xee6d74 ?ConvertPortToNetworkOrder
__declspec(dllimport) void __stdcall import_wsock32_101();
void SelectSocketEventsAsync() { import_wsock32_101(); } // 0xee6d7a ?SelectSocketEventsAsync
__declspec(dllimport) void __stdcall import_wsock32_12();
void ControlSocketIoMode() { import_wsock32_12(); } // 0xee6d80 ?ControlSocketIoMode
