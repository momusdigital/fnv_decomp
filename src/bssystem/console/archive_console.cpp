
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

// ResolveRelativePath: resolve a path, strip leading "..\\" components from rel,
// and copy the result into out (cdecl, /MT /Od /GS /EHsc).

extern "C" char kRelativePathDefaultString[];
extern "C" char kPathSeparatorString[];

void __cdecl __splitpath_s(const char* a1, int a2, int a3, char* buf2, int size, int a6, int a7, int a8, int a9);
unsigned int __cdecl _strlen_00ec6130(const char* s);
int __cdecl CompareStringPrefix(const char* a, const char* b, unsigned int n);
void __cdecl _strcat_s(char* dst, unsigned int size, const char* src);
void __cdecl _strcpy_s_00ec65a6(char* dst, unsigned int size, const char* src);
void __cdecl CheckSecurityCookie();

// @fnv 0x00afe830
// pdb: FileFinder::CombineFileNames | FileFinder.obj | retail, object-file run extension, low
// pdb params: apBase, apAddition, apOutput
// pdb locals: bfound, ilength, pdir, pdirectory, pslash, i
void __cdecl ResolveRelativePath(const char* aBasePath, const char* aRelPath, char* aOutPath)
{
    char buf2[0x104];
    aOutPath[0] = 0;
    __splitpath_s(aBasePath, 0, 0, buf2, 0x104, 0, 0, 0, 0);

    char* pX = buf2;
    int len5 = _strlen_00ec6130(pX);
    if (pX[len5 - 1] == '\\')
    {
        pX[len5 - 1] = 0;
    }

    bool stripped3 = false;
    char* lastSep;
    while (CompareStringPrefix(aRelPath, "..\\", 3) == 0)
    {
        stripped3 = true;
        lastSep = pX;
        len5 = _strlen_00ec6130(pX);
        for (int i2 = len5 - 1; i2 > 0; i2--)
        {
            if (pX[i2] == '\\')
            {
                lastSep = pX + i2;
                break;
            }
        }
        if (lastSep != 0)
        {
            *lastSep = 0;
            aRelPath += 3;
        }
        else
        {
            pX = kRelativePathDefaultString;
        }
    }

    if (stripped3)
    {
        _strcat_s(aOutPath, 0x104, pX);
        _strcat_s(aOutPath, 0x104, kPathSeparatorString);
        _strcat_s(aOutPath, 0x104, aRelPath);
    }
    else
    {
        _strcpy_s_00ec65a6(aOutPath, 0x104, aRelPath);
    }
}
