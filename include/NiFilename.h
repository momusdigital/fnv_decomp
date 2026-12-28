#pragma once

// pdb: class NiFilename, size 0x403, 5 members
class NiFilename
{
public:
    union
    {
        char m_acDir[256];
        char m_acFolderPath[256];
    };
    union
    {
        char m_acDrive[3];
        char m_acDriveLetter[3];
    };
    union
    {
        char m_acExt[256];
        char m_acExtension[256];
    };
    union
    {
        char m_acFname[256];
        char m_acBaseName[256];
    };
    union
    {
        char m_acSubDir[256];
        char m_acPlatformSubDir[256];
    };

    NiFilename() {}
    NiFilename(const char* pcFullPath);
    void ConstructNiFilename_Class(const char* pcFullPath);

    const char* GetExt() const
    {
        return m_acExt;
    }
};
