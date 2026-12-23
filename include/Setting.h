#pragma once

#include "SETTING_VALUE.h"

template <class T> class NiTPrimitiveArray;

// RTTI: .?AVSetting@@ (a class).
// pdb: class Setting, size 0xc, 2 members
class Setting
{
public:
    SETTING_VALUE uValue;
    const char* pKey;

    Setting();
    Setting(const char* key, float value);
    Setting(const char* key, int value);
    Setting(const char* key, char* value);

    virtual ~Setting();
    virtual bool IsPrefSetting();

    bool IsPrefSetting() const;
    const char* Name();
    const char* GetString();
    const char* String();
    float* Float();
    int* Int();
    bool* Bool();
    float* GetFloat();
    const unsigned char* Get();
    unsigned int* GetPtr();
    unsigned int GetUInt();
    unsigned int GetFormatSize();
    bool GetBoolValue();
    bool EffectSetting_IsFlagSet(unsigned int value);

    unsigned int Setting_DataType();
    Setting& SetStringAndPromoteKeyOwnership(const char* value);
    Setting& AssignStringValue(const char* value);
    void Setting_Destructor();
    void* Setting_ScalarDeletingDestructor(unsigned int flags);
    void Setting_GetViewerStrings(NiTPrimitiveArray<char*>* apStringsA);
    float* Setting_Float_2();
    int* Setting_Int();
    const char* Setting_String_2();
    bool* Setting_Bool();
    const char* FUN_004c69f0();
    void ProcessAndReturnValue_0045ce80(int value);
};
