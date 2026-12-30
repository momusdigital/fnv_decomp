// src/unmapped/memcpyp_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)


struct Item
{
    virtual void Reserved();
    virtual void Destroy();
    long references;
};

struct Owner
{
    unsigned char unk00[0x4c];
    Item* item;
    void NiPixelData_SetPalette(Item* replacement);
};

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long* value);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long* value);

// @fnv 0x00a76a60
// src: COMMUNITY 0x00a76a60
// pdb: NiImageConverter::ConvertFilenameToPlatformSpecific | NiImageConverter.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiPixelData::SetPalette
// pdb params: pcPath
// pdb locals: pcPlatformPath, kPlatform
void Owner::NiPixelData_SetPalette(Item* replacement)
{
    Item* previous = item;
    if (previous != replacement)
    {
        if (previous && InterlockedDecrement(&previous->references) == 0)
            previous->Destroy();
        item = replacement;
        if (replacement)
            InterlockedIncrement(&replacement->references);
    }
}
