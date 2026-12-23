

float RandomFloat(float afMin, float afMax);
struct TESWindListener_View2 // src: XBOX_RETAIL_PDB 0x82437a78 (old: S_0062e910)
{
    float GetRandom(float afSize);
};
// @fnv 0x0062e910
// src: XBOX_RETAIL_PDB 0x82437a78
// pdb: TESWindListener::GetRandom | TESWindListener.obj | retail, vtable slot, high
// pdb params: afSize
float TESWindListener_View2::GetRandom(float afSize)
{
    return RandomFloat(-afSize, afSize);
}
