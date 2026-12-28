// Strings, codepages, INI, registry, window/message stubs.
// Codepage: CP_ACP is cp1252 here (the game's own languages are all Western European).
#include <win32/api.h>

#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

namespace
{
const char kCp1252[32] = {0x20ac, 0, 0x201a, 0x0192, 0x201e, 0x2026, 0x2020, 0x2021, 0x02c6, 0x2030, 0x0160, 0x2039,
                          0x0152, 0, 0x017d, 0, 0, 0x2018, 0x2019, 0x201c, 0x201d, 0x2022, 0x2013, 0x2014, 0x02dc,
                          0x2122, 0x0161, 0x203a, 0x0153, 0, 0x017e, 0x0178};

unsigned int decode_byte(unsigned char byte)
{
    if (byte >= 0x80 && byte <= 0x9f && kCp1252[byte - 0x80])
        return (unsigned int)kCp1252[byte - 0x80];
    return byte;
}

void append_utf8(char *out, size_t *written, unsigned int codepoint)
{
    char bytes[4];
    size_t count;
    if (codepoint < 0x80)
    {
        bytes[0] = (char)codepoint;
        count = 1;
    }
    else if (codepoint < 0x800)
    {
        bytes[0] = (char)(0xc0 | (codepoint >> 6));
        bytes[1] = (char)(0x80 | (codepoint & 0x3f));
        count = 2;
    }
    else
    {
        bytes[0] = (char)(0xe0 | (codepoint >> 12));
        bytes[1] = (char)(0x80 | ((codepoint >> 6) & 0x3f));
        bytes[2] = (char)(0x80 | (codepoint & 0x3f));
        count = 3;
    }
    for (size_t index = 0; index < count; ++index)
        out[(*written)++] = bytes[index];
}
} // namespace

extern "C"
{
    int __stdcall lstrlenA(LPCSTR text) { return (int)strlen(text); }
    int __stdcall lstrlenW(LPCWSTR text)
    {
        int length = 0;
        while (text[length])
            ++length;
        return length;
    }
    LPSTR __stdcall lstrcpyA(LPSTR destination, LPCSTR source) { return strcpy(destination, source); }
    LPSTR __stdcall lstrcpynA(LPSTR destination, LPCSTR source, int count)
    {
        strncpy(destination, source, (size_t)count - 1);
        destination[count - 1] = 0;
        return destination;
    }
    LPSTR __stdcall lstrcatA(LPSTR destination, LPCSTR source) { return strcat(destination, source); }
    int __stdcall lstrcmpA(LPCSTR a, LPCSTR b) { return strcmp(a, b); }
    int __stdcall lstrcmpiA(LPCSTR a, LPCSTR b) { return _stricmp(a, b); }
    int __stdcall CompareStringA(DWORD, DWORD, LPCSTR a, int a_length, LPCSTR b, int b_length)
    {
        const int left = a_length < 0 ? (int)strlen(a) : a_length;
        const int right = b_length < 0 ? (int)strlen(b) : b_length;
        const int length = left < right ? left : right;
        for (int index = 0; index < length; ++index)
            if (tolower((unsigned char)a[index]) != tolower((unsigned char)b[index]))
                return tolower((unsigned char)a[index]) < tolower((unsigned char)b[index]) ? 1 : 3;
        return left == right ? 2 : left < right ? 1 : 3;
    }
    int __stdcall CompareStringW(DWORD, DWORD, LPCWSTR a, int a_length, LPCWSTR b, int b_length)
    {
        const int left = a_length < 0 ? lstrlenW(a) : a_length;
        const int right = b_length < 0 ? lstrlenW(b) : b_length;
        const int length = left < right ? left : right;
        for (int index = 0; index < length; ++index)
            if (a[index] != b[index])
                return a[index] < b[index] ? 1 : 3;
        return left == right ? 2 : left < right ? 1 : 3;
    }
    int __stdcall LCMapStringW(DWORD, DWORD, LPCWSTR source, int length, LPWSTR destination, int size)
    {
        if (length < 0)
            length = lstrlenW(source);
        if (length > size)
            return 0;
        for (int index = 0; index < length; ++index)
            destination[index] = (WCHAR)tolower(source[index]);
        return length;
    }
    DWORD __stdcall GetEnvironmentVariableA(LPCSTR name, LPSTR out, DWORD size)
    {
        const char *value = getenv(name);
        if (!value)
            return 0;
        const size_t length = strlen(value);
        if (length + 1 > size)
            return (DWORD)length + 1;
        memcpy(out, value, length + 1);
        return (DWORD)length;
    }

    // CP_ACP = cp1252 -> UTF-8 scaling of the wide (16-bit) side.
    int __stdcall MultiByteToWideChar(UINT, DWORD, LPCSTR source, int length, LPWSTR destination, int size)
    {
        if (length < 0)
            length = (int)strlen(source);
        // UTF-8 input is the only other codepage the tree names; decode it naively.
        if (length > size && destination)
            size = length;
        for (int index = 0; index < length; ++index)
        {
            if (destination)
                destination[index] = (WCHAR)decode_byte((unsigned char)source[index]);
            if (destination && index >= size)
                break;
        }
        return length;
    }

    int __stdcall WideCharToMultiByte(UINT, DWORD, LPCWSTR source, int length, LPSTR destination, int size, LPCSTR, LPBOOL)
    {
        if (length < 0)
            length = lstrlenW(source);
        size_t written = 0;
        for (int index = 0; index < length; ++index)
        {
            unsigned int codepoint = (unsigned int)source[index];
            if (destination && written + 3 < (size_t)size)
                append_utf8(destination, &written, codepoint);
        }
        if (destination && written < (size_t)size)
            destination[written] = 0;
        return (int)written;
    }

    DWORD __stdcall GetFullPathNameA(LPCSTR path, DWORD size, LPSTR out, LPSTR *file_part)
    {
        char resolved[4096];
        if (!realpath(path, resolved))
        {
            strcpy_s(out, size, path);
        }
        else
        {
            strcpy_s(out, size, resolved);
        }
        if (file_part)
        {
            char *slash = strrchr(out, '/');
            *file_part = slash ? slash + 1 : out;
        }
        return (DWORD)strlen(out);
    }

    DWORD __stdcall GetPrivateProfileStringA(LPCSTR section, LPCSTR key, LPCSTR fallback, LPSTR out, DWORD size, LPCSTR file)
    {
        FILE *stream = fopen(file, "rb");
        if (!stream)
        {
            strcpy_s(out, size, fallback ? fallback : "");
            return (DWORD)strlen(out);
        }
        char line[1024];
        bool in_section = false;
        bool found = false;
        while (fgets(line, sizeof line, stream))
        {
            char *text = line;
            while (*text == ' ' || *text == '\t')
                ++text;
            if (*text == '[')
            {
                char name[256];
                char *end = strchr(text, ']');
                size_t length = end ? (size_t)(end - text - 1) : 0;
                if (length >= sizeof name)
                    length = sizeof name - 1;
                memcpy(name, text + 1, length);
                name[length] = 0;
                in_section = _stricmp(name, section) == 0;
                continue;
            }
            if (!in_section || !key)
                continue;
            char *equals = strchr(text, '=');
            if (!equals)
                continue;
            char name[256];
            size_t length = (size_t)(equals - text);
            while (length && (text[length - 1] == ' ' || text[length - 1] == '\t'))
                --length;
            if (length >= sizeof name)
                continue;
            memcpy(name, text, length);
            name[length] = 0;
            if (_stricmp(name, key) != 0)
                continue;
            char *value = equals + 1;
            while (*value == ' ' || *value == '\t')
                ++value;
            char *stop = value + strlen(value);
            while (stop > value && (stop[-1] == '\n' || stop[-1] == '\r' || stop[-1] == ' '))
                --stop;
            *stop = 0;
            strcpy_s(out, size, value);
            found = true;
            break;
        }
        fclose(stream);
        if (!found)
            strcpy_s(out, size, fallback ? fallback : "");
        return (DWORD)strlen(out);
    }

    BOOL __stdcall WritePrivateProfileStringA(LPCSTR, LPCSTR, LPCSTR, LPCSTR) { return TRUE; }
    UINT __stdcall GetPrivateProfileIntA(LPCSTR section, LPCSTR key, INT fallback, LPCSTR file)
    {
        char text[64];
        GetPrivateProfileStringA(section, key, "", text, sizeof text, file);
        return text[0] ? (UINT)atoi(text) : (UINT)fallback;
    }

    // --- registry: a file-backed stub is not needed yet ---
    LONG __stdcall RegOpenKeyExA(HKEY, LPCSTR, DWORD, DWORD, HKEY *out)
    {
        *out = (HKEY)0;
        return 2; // ERROR_FILE_NOT_FOUND
    }
    LONG __stdcall RegQueryValueExA(HKEY, LPCSTR, DWORD *, DWORD *, LPBYTE, DWORD *) { return 2; }
    LONG __stdcall RegCloseKey(HKEY) { return 0; }
    LONG __stdcall RegCreateKeyExA(HKEY, LPCSTR, DWORD, LPSTR, DWORD, DWORD, SECURITY_ATTRIBUTES *, HKEY *out, DWORD *)
    {
        *out = (HKEY)0;
        return 0;
    }
    BOOL __stdcall GetUserNameA(LPSTR out, DWORD *size)
    {
        const char *name = getenv("USER");
        if (!name)
            name = "player";
        strcpy_s(out, *size, name);
        *size = (DWORD)strlen(out) + 1;
        return TRUE;
    }
    DWORD __stdcall CoInitialize(LPVOID) { return 0; }
    void __stdcall CoUninitialize() {}
    HRESULT __stdcall CoCreateInstance(const GUID *, void *, DWORD, const GUID *, LPVOID *out)
    {
        *out = nullptr;
        return 0x80004002u; // E_NOINTERFACE
    }
    HRESULT __stdcall CoCreateGuid(GUID *out)
    {
        memset(out, 0, sizeof *out);
        return 0;
    }
    LPSTR *__stdcall CommandLineToArgvW(LPCWSTR, int *count)
    {
        *count = 1;
        auto *list = (LPSTR *)calloc(2, sizeof(LPSTR));
        list[0] = strdup("nvz");
        return list;
    }
    HRESULT __stdcall SHGetFolderPathA(HWND, int, HANDLE, DWORD, LPSTR out)
    {
        const char *home = getenv("HOME");
        strcpy_s(out, MAX_PATH, home ? home : "/");
        return 0;
    }
    HINSTANCE __stdcall ShellExecuteA(HWND, LPCSTR, LPCSTR, LPCSTR, LPCSTR, INT) { return (HINSTANCE)1; }
    BOOL __stdcall InitCommonControlsEx(const void *) { return TRUE; }
}
