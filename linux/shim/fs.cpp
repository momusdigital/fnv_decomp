// Files, find handles and paths. Failure encodings follow Win32 (INVALID_HANDLE_VALUE, INVALID_FILE_ATTRIBUTES).
#include <fnv_handle.h>

#include <dirent.h>
#include <errno.h>
#include <ctype.h>
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <unistd.h>

namespace
{
const char *g_data_prefix = nullptr; // optional prefix for relative game paths

void normalise(const char *path, char *out, size_t size)
{
    size_t written = 0;
    for (size_t index = 0; path[index] && written + 1 < size; ++index)
    {
        char character = path[index];
        if (character == '\\')
            character = '/';
        out[written++] = character;
    }
    out[written] = 0;
    // Drive letters look like "C:/.." here; they stay as-is (relative to the process root).
}

DWORD attributes_of(const struct stat &status)
{
    if (S_ISDIR(status.st_mode))
        return FILE_ATTRIBUTE_DIRECTORY;
    if (!(status.st_mode & S_IWUSR))
        return FILE_ATTRIBUTE_READONLY;
    return FILE_ATTRIBUTE_NORMAL;
}

struct FindState
{
    DIR *directory;
    char pattern[MAX_PATH];
    WIN32_FIND_DATAA data;
};
} // namespace

namespace fnv
{
const char *data_prefix() { return g_data_prefix; }
} // namespace fnv

extern "C"
{
    void __stdcall FnvSetDataPrefix(const char *prefix) { g_data_prefix = prefix; }

    HANDLE __stdcall CreateFileA(LPCSTR path, DWORD access, DWORD share, SECURITY_ATTRIBUTES *, DWORD creation, DWORD, HANDLE)
    {
        (void)share;
        char resolved[4096];
        normalise(path, resolved, sizeof resolved);
        int flags = access & GENERIC_WRITE ? O_RDWR : O_RDONLY;
        switch (creation)
        {
        case CREATE_ALWAYS:
            flags |= O_CREAT | O_TRUNC;
            break;
        case CREATE_NEW:
            flags |= O_CREAT | O_EXCL;
            break;
        case OPEN_ALWAYS:
            flags |= O_CREAT;
            break;
        case TRUNCATE_EXISTING:
            flags |= O_TRUNC;
            break;
        default:
            break;
        }
        int descriptor = open(resolved, flags, 0644);
        if (descriptor < 0)
        {
            SetLastError(errno == ENOENT ? ERROR_FILE_NOT_FOUND : errno == EACCES ? ERROR_ACCESS_DENIED : ERROR_INVALID_PARAMETER);
            return INVALID_HANDLE_VALUE;
        }
        FnvHandle *handle = fnv::handle_new(HK_FILE);
        handle->descriptor = descriptor;
        return (HANDLE)handle;
    }

    HANDLE __stdcall CreateFileW(LPCWSTR wide, DWORD access, DWORD share, SECURITY_ATTRIBUTES *attributes, DWORD creation,
                                 DWORD flags, HANDLE template_)
    {
        char path[4096];
        for (size_t index = 0; index < sizeof path / sizeof path[0] - 1; ++index)
        {
            path[index] = (char)wide[index];
            if (!wide[index])
                break;
        }
        return CreateFileA(path, access, share, attributes, creation, flags, template_);
    }

    BOOL __stdcall ReadFile(HANDLE raw, LPVOID buffer, DWORD count, DWORD *read_out, OVERLAPPED *)
    {
        FnvHandle *handle = fnv::handle_get(raw);
        if (!handle || handle->kind != HK_FILE)
        {
            SetLastError(ERROR_INVALID_HANDLE_ID);
            return FALSE;
        }
        ssize_t got = read(handle->descriptor, buffer, count);
        if (got < 0)
        {
            SetLastError(ERROR_HANDLE_EOF);
            return FALSE;
        }
        if (read_out)
            *read_out = (DWORD)got;
        return TRUE;
    }

    BOOL __stdcall WriteFile(HANDLE raw, const void *buffer, DWORD count, DWORD *written_out, OVERLAPPED *)
    {
        FnvHandle *handle = fnv::handle_get(raw);
        if (!handle || handle->kind != HK_FILE)
        {
            SetLastError(ERROR_INVALID_PARAMETER);
            return FALSE;
        }
        ssize_t put = write(handle->descriptor, buffer, count);
        if (put < 0)
            return FALSE;
        if (written_out)
            *written_out = (DWORD)put;
        return TRUE;
    }

    DWORD __stdcall GetFileSize(HANDLE raw, DWORD *high)
    {
        FnvHandle *handle = fnv::handle_get(raw);
        if (!handle || handle->kind != HK_FILE)
        {
            SetLastError(ERROR_INVALID_PARAMETER);
            return INVALID_FILE_ATTRIBUTES;
        }
        struct stat status;
        if (fstat(handle->descriptor, &status) != 0)
            return INVALID_FILE_ATTRIBUTES;
        if (high)
            *high = (DWORD)((unsigned long long)status.st_size >> 32);
        return (DWORD)status.st_size;
    }

    BOOL __stdcall GetFileSizeEx(HANDLE raw, LARGE_INTEGER *size)
    {
        FnvHandle *handle = fnv::handle_get(raw);
        if (!handle || handle->kind != HK_FILE)
            return FALSE;
        struct stat status;
        if (fstat(handle->descriptor, &status) != 0)
            return FALSE;
        size->QuadPart = status.st_size;
        return TRUE;
    }

    DWORD __stdcall SetFilePointer(HANDLE raw, LONG low, LONG *high, DWORD method)
    {
        LARGE_INTEGER distance;
        distance.QuadPart = high ? (((LONGLONG)*high << 32) | (DWORD)low) : low;
        LARGE_INTEGER result;
        if (!SetFilePointerEx(raw, distance, &result, method))
            return INVALID_SET_FILE_POINTER;
        if (high)
            *high = (LONG)(result.QuadPart >> 32);
        return (DWORD)result.QuadPart;
    }

    BOOL __stdcall SetFilePointerEx(HANDLE raw, LARGE_INTEGER distance, LARGE_INTEGER *result, DWORD method)
    {
        FnvHandle *handle = fnv::handle_get(raw);
        if (!handle || handle->kind != HK_FILE)
            return FALSE;
        int whence = method == FILE_BEGIN ? SEEK_SET : method == FILE_END ? SEEK_END : SEEK_CUR;
        off_t moved = lseek(handle->descriptor, (off_t)distance.QuadPart, whence);
        if (moved < 0)
            return FALSE;
        if (result)
            result->QuadPart = moved;
        return TRUE;
    }

    DWORD __stdcall GetFileAttributesA(LPCSTR path)
    {
        char resolved[4096];
        normalise(path, resolved, sizeof resolved);
        struct stat status;
        if (stat(resolved, &status) != 0)
        {
            SetLastError(ERROR_FILE_NOT_FOUND);
            return INVALID_FILE_ATTRIBUTES;
        }
        return attributes_of(status);
    }

    DWORD __stdcall GetFileAttributesW(LPCWSTR wide)
    {
        char path[4096];
        for (size_t index = 0; index < sizeof path - 1; ++index)
        {
            path[index] = (char)wide[index];
            if (!wide[index])
                break;
        }
        return GetFileAttributesA(path);
    }

    BOOL __stdcall GetFileAttributesExA(LPCSTR path, int, LPVOID out)
    {
        auto *data = (LPWIN32_FILE_ATTRIBUTE_DATA)out;
        char resolved[4096];
        normalise(path, resolved, sizeof resolved);
        struct stat status;
        if (stat(resolved, &status) != 0)
            return FALSE;
        data->dwFileAttributes = attributes_of(status);
        data->nFileSizeHigh = (DWORD)((unsigned long long)status.st_size >> 32);
        data->nFileSizeLow = (DWORD)status.st_size;
        return TRUE;
    }

    BOOL __stdcall SetFileAttributesA(LPCSTR, DWORD) { return TRUE; }

    BOOL __stdcall GetFileTime(HANDLE, LPFILETIME, LPFILETIME, LPFILETIME) { return TRUE; }
    BOOL __stdcall SetFileTime(HANDLE, const FILETIME *, const FILETIME *, const FILETIME *) { return TRUE; }

    BOOL __stdcall GetFileInformationByHandle(HANDLE raw, LPBY_HANDLE_FILE_INFORMATION out)
    {
        FnvHandle *handle = fnv::handle_get(raw);
        if (!handle || handle->kind != HK_FILE)
            return FALSE;
        struct stat status;
        if (fstat(handle->descriptor, &status) != 0)
            return FALSE;
        memset(out, 0, sizeof *out);
        out->dwFileAttributes = attributes_of(status);
        out->nFileSizeHigh = (DWORD)((unsigned long long)status.st_size >> 32);
        out->nFileSizeLow = (DWORD)status.st_size;
        out->nNumberOfLinks = 1;
        return TRUE;
    }

    BOOL __stdcall DeleteFileA(LPCSTR path)
    {
        char resolved[4096];
        normalise(path, resolved, sizeof resolved);
        return unlink(resolved) == 0;
    }

    BOOL __stdcall DeleteFileW(LPCWSTR wide)
    {
        char path[4096];
        for (size_t index = 0; index < sizeof path - 1; ++index)
        {
            path[index] = (char)wide[index];
            if (!wide[index])
                break;
        }
        return DeleteFileA(path);
    }

    BOOL __stdcall CopyFileA(LPCSTR from, LPCSTR to, BOOL fail_if_exists)
    {
        char a[4096], b[4096];
        normalise(from, a, sizeof a);
        normalise(to, b, sizeof b);
        if (fail_if_exists && access(b, F_OK) == 0)
            return FALSE;
        char command_free[2];
        (void)command_free;
        int source = open(a, O_RDONLY);
        if (source < 0)
            return FALSE;
        int destination = open(b, O_WRONLY | O_CREAT | O_TRUNC, 0644);
        if (destination < 0)
        {
            close(source);
            return FALSE;
        }
        char buffer[65536];
        ssize_t got;
        while ((got = read(source, buffer, sizeof buffer)) > 0)
            if (write(destination, buffer, (size_t)got) != got)
                break;
        close(source);
        close(destination);
        return TRUE;
    }

    BOOL __stdcall MoveFileA(LPCSTR from, LPCSTR to)
    {
        char a[4096], b[4096];
        normalise(from, a, sizeof a);
        normalise(to, b, sizeof b);
        return rename(a, b) == 0;
    }

    BOOL __stdcall CreateDirectoryA(LPCSTR path, SECURITY_ATTRIBUTES *)
    {
        char resolved[4096];
        normalise(path, resolved, sizeof resolved);
        return mkdir(resolved, 0755) == 0;
    }

    BOOL __stdcall RemoveDirectoryA(LPCSTR path)
    {
        char resolved[4096];
        normalise(path, resolved, sizeof resolved);
        return rmdir(resolved) == 0;
    }

    HANDLE __stdcall FindFirstFileA(LPCSTR pattern, LPWIN32_FIND_DATAA out)
    {
        char resolved[4096];
        normalise(pattern, resolved, sizeof resolved);
        char *slash = strrchr(resolved, '/');
        char directory[MAX_PATH] = ".";
        char match[MAX_PATH] = "";
        if (slash)
        {
            *slash = 0;
            strcpy_s(directory, sizeof directory, resolved);
            strcpy_s(match, sizeof match, slash + 1);
        }
        else
        {
            strcpy_s(match, sizeof match, resolved);
        }
        DIR *stream = opendir(directory);
        if (!stream)
        {
            SetLastError(ERROR_PATH_NOT_FOUND);
            return INVALID_HANDLE_VALUE;
        }
        auto *state = new FindState();
        state->directory = stream;
        strcpy_s(state->pattern, sizeof state->pattern, match);
        FnvHandle *handle = fnv::handle_new(HK_FIND);
        handle->descriptor = -1;
        handle->count = (long)(intptr_t)state;
        // Reuse the handle's thread_id slot for the state pointer.
        handle->thread_id = (DWORD)(uintptr_t)state;
        if (!FindNextFileA((HANDLE)handle, out))
        {
            FindClose((HANDLE)handle);
            SetLastError(ERROR_FILE_NOT_FOUND);
            return INVALID_HANDLE_VALUE;
        }
        return (HANDLE)handle;
    }

    BOOL __stdcall FindNextFileA(HANDLE raw, LPWIN32_FIND_DATAA out)
    {
        FnvHandle *handle = fnv::handle_get(raw);
        if (!handle || handle->kind != HK_FIND)
            return FALSE;
        auto *state = (FindState *)(uintptr_t)handle->thread_id;
        struct dirent *entry;
        while ((entry = readdir(state->directory)))
        {
            if (strcmp(entry->d_name, ".") == 0 || strcmp(entry->d_name, "..") == 0)
                continue;
            // '*' and '?' matching, case-insensitive like the Win32 find.
            const char *pattern = state->pattern;
            const char *name = entry->d_name;
            bool matched = true;
            while (*pattern)
            {
                if (*pattern == '*')
                {
                    pattern++;
                    if (!*pattern)
                        break;
                    const char *probe = name;
                    matched = false;
                    do
                    {
                        if (*probe == tolower((unsigned char)*pattern) || *probe == toupper((unsigned char)*pattern))
                        {
                            name = probe;
                            matched = true;
                            break;
                        }
                        if (!*probe)
                            break;
                        probe++;
                    } while (true);
                    if (!matched)
                        break;
                    continue;
                }
                if (*pattern != '?' && tolower((unsigned char)*pattern) != tolower((unsigned char)*name))
                {
                    matched = false;
                    break;
                }
                pattern++;
                name++;
                if (!*name && *pattern)
                {
                    matched = false;
                    break;
                }
            }
            if (!matched)
                continue;
            memset(out, 0, sizeof *out);
            out->dwFileAttributes = FILE_ATTRIBUTE_NORMAL;
            strcpy_s(out->cFileName, sizeof out->cFileName, entry->d_name);
            return TRUE;
        }
        return FALSE;
    }

    BOOL __stdcall FindClose(HANDLE raw)
    {
        FnvHandle *handle = fnv::handle_get(raw);
        if (handle && handle->kind == HK_FIND)
        {
            auto *state = (FindState *)(uintptr_t)handle->thread_id;
            closedir(state->directory);
            delete state;
            fnv::handle_delete(raw);
            return TRUE;
        }
        return CloseHandle(raw);
    }

    DWORD __stdcall GetCurrentDirectoryA(DWORD size, LPSTR out)
    {
        char buffer[4096];
        if (!getcwd(buffer, sizeof buffer))
            return 0;
        strcpy_s(out, size, buffer);
        return (DWORD)strlen(out);
    }

    BOOL __stdcall SetCurrentDirectoryA(LPCSTR path)
    {
        char resolved[4096];
        normalise(path, resolved, sizeof resolved);
        return chdir(resolved) == 0;
    }

    DWORD __stdcall GetModuleFileNameA(HMODULE, LPSTR out, DWORD size)
    {
        ssize_t length = readlink("/proc/self/exe", out, size - 1);
        if (length < 0)
            return 0;
        out[length] = 0;
        return (DWORD)length;
    }

    UINT __stdcall GetTempPathA(DWORD size, LPSTR out) { return GetCurrentDirectoryA(size, out); }
    UINT __stdcall GetWindowsDirectoryA(LPSTR out, UINT size)
    {
        strcpy_s(out, size, "/");
        return 1;
    }
    DWORD __stdcall GetSystemDirectoryA(LPSTR out, UINT size)
    {
        strcpy_s(out, size, "/usr/lib");
        return 8;
    }
    UINT __stdcall GetSystemDirectoryW(LPWSTR out, UINT size)
    {
        const char *text = "/usr/lib";
        UINT index = 0;
        for (; text[index] && index + 1 < size; ++index)
            out[index] = text[index];
        out[index] = 0;
        return index;
    }
}
