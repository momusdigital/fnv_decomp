
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

int _FNV_IsNaN(double value);
int _FNV_Finite(double value);
double fabs_00ec6cde(double value);
void ReportAssertionViolation(const char* fname, int line);
extern float g_fPrjMaxDistance_01016970;
extern float g_fMaxFallDistance80F_01015f5c;
// @fnv 0x00ac79e0
// src: GUESS 0x00ac79e0 (confidence: high)
// pdb: fr2AddSaturated<float> | algs.obj | debug, object-file run extension, low
// pdb params: val1, val2
// pdb locals: r
float AddSaturated(float a, float b)
{
    float fSum;
    if (!_FNV_IsNaN(a))
    {
    }
    else
    {
        ReportAssertionViolation("D:\\_Fallout3\\Platforms\\Common\\Code\\SDK\\FaceGen\\algs.cpp", 0x1b2);
    }
    if (!_FNV_IsNaN(b))
    {
    }
    else
    {
        ReportAssertionViolation("D:\\_Fallout3\\Platforms\\Common\\Code\\SDK\\FaceGen\\algs.cpp", 0x1b3);
    }
    fSum = a + b;
    if (!_FNV_Finite(fSum))
    {
        if ((double)fSum == (float)fabs_00ec6cde(fSum))
        {
            return g_fPrjMaxDistance_01016970;
        }
        else
        {
            return g_fMaxFallDistance80F_01015f5c;
        }
    }
    return fSum;
}
