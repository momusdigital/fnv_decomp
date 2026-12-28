
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

extern "C" int __cdecl ModifyPathInPlace(int, int);

// @fnv 0x00aa2d10
// src: XBOX_RETAIL_PDB 0x00aa2d10
// pdb: NiPath::GetCurrentWorkingDirectory | NiPath_Xenon.obj | retail, upstream name already matches, high
// pdb params: pcPath, stDestSize
// pdb locals: iRet
int NiPath_GetCurrentWorkingDirectory(int pcPath, int stDestSize)
{
    int r = ModifyPathInPlace(pcPath, stDestSize);
    r = !r;
    r = !r;
    return r;
}

extern "C" int __cdecl NiStrnicmp(const char* a, const char* b, unsigned int n);
extern "C" char* __cdecl FindCharInString(const char* s, int c);
extern "C" int __cdecl ConvertCharCase(int c);

extern char kSkippedPathPrefix[];
extern char kDebugStringDelimiter[];

// Skips a leading drive letter or path prefix in s and returns the pointer past it.
// @fnv 0x00aa2c50
char* __cdecl SkipPathPrefix(char* szPath)
{
    if (NiStrnicmp(szPath, kSkippedPathPrefix, 2) == 0)
    {
        return FindCharInString(szPath + 2, 0x5c) + 1;
    }
    if (NiStrnicmp(szPath, kDebugStringDelimiter, 1) == 0)
    {
        goto skip;
    }
    {
        char c = (char)ConvertCharCase(szPath[0]);
        if (szPath[1] != ':' || (unsigned char)(c - 0x41) > 0x19)
        {
            goto done;
        }
    }
    szPath += 2;
    if (*szPath != 0x5c)
    {
        goto done;
    }
skip:
    szPath++;
done:
    return szPath;
}

#include <string.h>
int __cdecl ConvertCharCase(int);
// Returns false for slash-prefixed paths or a drive letter followed by a colon in the first two characters; otherwise true.
// @fnv 0x00aa2cc0
// src: GUESS 0x00aa2cc0 (confidence: medium)
bool __cdecl Path_IsRelative(const char* pcPath)
{
    char c1stChar;
    char c2ndChar;
    unsigned int uiLen;
    uiLen = strlen(pcPath);
    if (uiLen < 2)
        return true;
    c1stChar = pcPath[0];
    if (c1stChar == '\\' || c1stChar == '/')
        return false;
    c1stChar = (char)ConvertCharCase(c1stChar);
    c2ndChar = pcPath[1];
    if (c2ndChar != ':' || (unsigned char)(c1stChar - 'A') > 25)
        return true;
    return false;
}
