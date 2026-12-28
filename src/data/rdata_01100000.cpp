// Constant data of the executable from 0x01100000: text and numbers the code refers to, in address order.

extern "C" void mouse_objects();
extern "C" void keyboard_objects();
extern "C" void joystick_objects();
extern "C" char kDataBlock_010113f0;
extern "C" char g_uiTlsIndex;
extern "C" char g_tlsBlock;
extern "C" char g_bThreadLocalFlag;

extern const char str_SunMonTueWedThuFriSat[] = "SunMonTueWedThuFriSat"; // 0x01100854
extern const char str_JanFebMarAprMayJunJulAugSepOctNovDec[] = "JanFebMarAprMayJunJulAugSepOctNovDec"; // 0x0110086c
extern const int kDataBlock_011008bc[124] = {
    0, 22, 0, 0, 22, 0, 0, 22,
    0, 0, 5143, 0, 0, 5143, 0, 0,
    20, 0, 0, 20, 0, 0, 5141, 0,
    0, 24, 0, 0, 24, 0, 0, 5141,
    0, 0, 5141, 0, 0, 5141, 0, 0,
    5141, 0, 0, 5141, 0, 0, 5141, 0,
    0, 5141, 0, 0, 5141, 0, 0, 5141,
    0, 0, 5141, 0, 0, 5141, 0, 0,
    5141, 0, 0, 5141, 0, 0, 5141, 0,
    0, 5141, 0, 0, 5141, 0, 0, 5141,
    0, 0, 5396, 0, 0, 5396, 0, 0,
    5141, 0, 0, 5141, 0, 0, 5141, 0,
    0, 5141, 0, 0, 5141, 0, 0, 5144,
    0, 0, 5144, 0, 0, 5144, 0, 0,
    5144, 0, 0, 21, 0, 0, 5141, 0,
    0, 20, 0, 0}; // 0x011008bc
extern const void* const kKeyboardDataFormat[130] = {
    (void*)24, (void*)16, (void*)2, (void*)20,
    (void*)11, (void*)mouse_objects, 0, (void*)22,
    0, 0, (void*)22, 0,
    0, (void*)22, 0, 0,
    (void*)5143, 0, 0, (void*)5143,
    0, 0, (void*)20, 0,
    0, (void*)20, 0, 0,
    (void*)5141, 0, 0, (void*)24,
    0, 0, (void*)24, 0,
    0, (void*)5141, 0, 0,
    (void*)5141, 0, 0, (void*)5141,
    0, 0, (void*)5141, 0,
    0, (void*)5141, 0, 0,
    (void*)5141, 0, 0, (void*)5141,
    0, 0, (void*)5141, 0,
    0, (void*)5141, 0, 0,
    (void*)5141, 0, 0, (void*)5141,
    0, 0, (void*)5141, 0,
    0, (void*)5141, 0, 0,
    (void*)5141, 0, 0, (void*)5141,
    0, 0, (void*)5141, 0,
    0, (void*)5141, 0, 0,
    (void*)5396, 0, 0, (void*)5396,
    0, 0, (void*)5141, 0,
    0, (void*)5141, 0, 0,
    (void*)5141, 0, 0, (void*)5141,
    0, 0, (void*)5141, 0,
    0, (void*)5144, 0, 0,
    (void*)5144, 0, 0, (void*)5144,
    0, 0, (void*)5144, 0,
    0, (void*)21, 0, 0,
    (void*)5141, 0, 0, (void*)20,
    0, 0}; // 0x01100aac
extern const void* const kMouseDataFormat[130] = {
    (void*)24, (void*)16, (void*)2, (void*)256,
    (void*)256, (void*)keyboard_objects, 0, (void*)22,
    0, 0, (void*)22, 0,
    0, (void*)22, 0, 0,
    (void*)5143, 0, 0, (void*)5143,
    0, 0, (void*)20, 0,
    0, (void*)20, 0, 0,
    (void*)5141, 0, 0, (void*)24,
    0, 0, (void*)24, 0,
    0, (void*)5141, 0, 0,
    (void*)5141, 0, 0, (void*)5141,
    0, 0, (void*)5141, 0,
    0, (void*)5141, 0, 0,
    (void*)5141, 0, 0, (void*)5141,
    0, 0, (void*)5141, 0,
    0, (void*)5141, 0, 0,
    (void*)5141, 0, 0, (void*)5141,
    0, 0, (void*)5141, 0,
    0, (void*)5141, 0, 0,
    (void*)5141, 0, 0, (void*)5141,
    0, 0, (void*)5141, 0,
    0, (void*)5141, 0, 0,
    (void*)5396, 0, 0, (void*)5396,
    0, 0, (void*)5141, 0,
    0, (void*)5141, 0, 0,
    (void*)5141, 0, 0, (void*)5141,
    0, 0, (void*)5141, 0,
    0, (void*)5144, 0, 0,
    (void*)5144, 0, 0, (void*)5144,
    0, 0, (void*)5144, 0,
    0, (void*)21, 0, 0,
    (void*)5141, 0, 0, (void*)20,
    0, 0}; // 0x01100cb4
extern const void* const kJoystickDataFormat[6] = {
    (void*)24, (void*)16, (void*)1, (void*)80,
    (void*)44, (void*)joystick_objects}; // 0x01100ebc
extern const unsigned int kIidDirectInput8A[4] = {0xbf798030, 0x4da2483a, 0x645d99aa, 0x9736ed}; // 0x01100ed4
extern const unsigned int kGuidXAxis[4] = {0xa36d02e0, 0x11cfc9f3, 0x4544c7bf, 21587}; // 0x01100ee4
extern const unsigned int kGuidYAxis[4] = {0xa36d02e1, 0x11cfc9f3, 0x4544c7bf, 21587}; // 0x01100ef4
extern const unsigned int kGuidZAxis[4] = {0xa36d02e2, 0x11cfc9f3, 0x4544c7bf, 21587}; // 0x01100f04
extern const unsigned int kGuidRxAxis[4] = {0xa36d02f4, 0x11cfc9f3, 0x4544c7bf, 21587}; // 0x01100f14
extern const unsigned int kGuidRyAxis[4] = {0xa36d02f5, 0x11cfc9f3, 0x4544c7bf, 21587}; // 0x01100f24
extern const unsigned int kGuidRzAxis[16] = {
    0xa36d02e3, 0x11cfc9f3, 0x4544c7bf, 21587, 0xa36d02e4, 0x11cfc9f3, 0x4544c7bf, 21587,
    0x55728220, 0x11cfd33c, 0x4544c7bf, 21587, 0xa36d02f2, 0x11cfc9f3, 0x4544c7bf, 21587}; // 0x01100f34
extern const int kGuidSysKeyboard[4] = {0x6f1d2b60, 0x11cfd5a0, 0x4544c7bf, 21587}; // 0x01100f74
extern const int kGuidSysMouse[4] = {0x6f1d2b61, 0x11cfd5a0, 0x4544c7bf, 21587}; // 0x01100f84
extern const unsigned int g_IID_SndBuffer8[4] = {0x6825a449, 0x4d827524, 0xe3500f92, 0x1eabb36a}; // 0x01100f94
extern const int kIIDDirectSoundListener[4] = {0x279afa84, 0x11ce4981, 0x200021a5, 0x60e50baf}; // 0x01100fa4
extern const int g_IID_Snd3DBuffer[4] = {0x279afa86, 0x11ce4981, 0x200021a5, 0x60e50baf}; // 0x01100fb4
extern const unsigned int g_IID_SndFXParams[4] = {0x8ecf4326, 0x4d8b455f, 0x5d8da9bd, 0xb3e9e3e}; // 0x01100fc4
extern const unsigned int kReverbInterfaceGuid[4] = {0x4b166a6a, 0x43f30d66, 0x62eee380, 0xa4e1de80}; // 0x01100fd4
extern const unsigned int xg_kGuid3D[4] = {0xc2413342, 0x11d21c1b, 0xc000f594, 0xca8ac24f}; // 0x01100fe4
extern const unsigned int g_GUID_SndFX[4] = {0xef114c90, 0x484ecd1d, 0xcf09e596, 0x212a91af}; // 0x01100ff4
extern const unsigned int kReverbEffectClassGuid[4] = {0xef985e71, 0x42d4d5c7, 0x72d4dba, 0xf4962e3e}; // 0x01101004
extern const unsigned int kIID_Direct3DTexture9[5] = {0x85c31227, 0x4f003de5, 0x1af13a9b, 0xb5188cc3, 0}; // 0x01101014
extern const char NiRenderedCubeMap_ms_RTTI_name[] = "NiRenderedCubeMap"; // 0x011010d4
extern const char NiRenderTargetGroup_ms_RTTI_name[] = "NiRenderTargetGroup"; // 0x011011bc
extern const char NiFragmentMaterial_ms_RTTI_name[] = "NiFragmentMaterial"; // 0x011011d0
extern const char NiShaderDeclaration_ms_RTTI_name[] = "NiShaderDeclaration"; // 0x01101280
extern const int g_uiPassKeyShift = 16; // 0x01101294
extern const char NiSCMExtraData_ms_RTTI_name[] = "NiSCMExtraData"; // 0x01101330
extern const char NiGPUProgram_ms_RTTI_name[] = "NiGPUProgram"; // 0x01101340
extern const char NiFragmentShaderInstanceDescriptor_ms_RTTI_name[] = "NiFragmentShaderInstanceDescriptor"; // 0x01101350
extern const char NiGPUProgramCache_ms_RTTI_name[] = "NiGPUProgramCache"; // 0x0110144c
extern const char NiMaterialNode_ms_RTTI_name[] = "NiMaterialNode"; // 0x0110146c
extern const void* const kDataBlock_0110147c[12] = {
    (void*)&g_tlsBlock, (void*)&g_bThreadLocalFlag, (void*)&g_uiTlsIndex, (void*)&kDataBlock_010113f0,
    0, 0, (void*)0x53445352, (void*)0x91960891,
    (void*)0x4d2962ee, (void*)0xd7e848bf, (void*)0xb92db367, (void*)1}; // 0x0110147c
extern const char str_DFallout3PlatformsCommonBuildWin32[] = "D:\\_Fallout3\\Platforms\\Common\\build\\win32\\FalloutNV.pdb"; // 0x011014ac
