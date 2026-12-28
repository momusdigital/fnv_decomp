// MSVC "secure" CRT subset. Truncation truncates and terminates; MSVC's invalid-parameter fast-fail is not modelled.
#include <fnv_compat.h>

#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <malloc.h>

namespace
{
int copy_into(char *destination, size_t size, const char *source)
{
    if (!destination || size == 0)
        return 22;
    if (!source)
    {
        destination[0] = 0;
        return 22;
    }
    const size_t length = strlen(source);
    if (length >= size)
    {
        memcpy(destination, source, size - 1);
        destination[size - 1] = 0;
        return 34;
    }
    memcpy(destination, source, length + 1);
    return 0;
}
} // namespace

extern "C"
{
    int sprintf_s(char *destination, size_t size, const char *format, ...)
    {
        va_list arguments;
        va_start(arguments, format);
        int written = vsnprintf(destination, size, format, arguments);
        va_end(arguments);
        if (written < 0)
            return -1;
        if ((size_t)written >= size)
            return -1;
        return written;
    }

    int _snprintf(char *destination, size_t size, const char *format, ...)
    {
        va_list arguments;
        va_start(arguments, format);
        int written = vsnprintf(destination, size, format, arguments);
        va_end(arguments);
        return written;
    }

    int vsprintf_s(char *destination, size_t size, const char *format, va_list arguments)
    {
        int written = vsnprintf(destination, size, format, arguments);
        if (written < 0 || (size_t)written >= size)
            return -1;
        return written;
    }

    int _vsnprintf(char *destination, size_t size, const char *format, va_list arguments)
    {
        return vsnprintf(destination, size, format, arguments);
    }

    int strcpy_s(char *destination, size_t size, const char *source) { return copy_into(destination, size, source); }

    int strncpy_s(char *destination, size_t size, const char *source, size_t count)
    {
        if (!destination || size == 0)
            return 22;
        if (!source)
        {
            destination[0] = 0;
            return 22;
        }
        size_t length = strnlen(source, count);
        if (length >= size)
        {
            memcpy(destination, source, size - 1);
            destination[size - 1] = 0;
            return 34;
        }
        memcpy(destination, source, length);
        destination[length] = 0;
        return 0;
    }

    int strcat_s(char *destination, size_t size, const char *source)
    {
        if (!destination || size == 0)
            return 22;
        size_t used = strlen(destination);
        return copy_into(destination + used, size - used, source);
    }

    int strncat_s(char *destination, size_t size, const char *source, size_t count)
    {
        if (!destination || size == 0)
            return 22;
        size_t used = strlen(destination);
        size_t limit = strnlen(source, count);
        if (used + limit >= size)
        {
            memcpy(destination + used, source, size - 1 - used);
            destination[size - 1] = 0;
            return 34;
        }
        memcpy(destination + used, source, limit);
        destination[used + limit] = 0;
        return 0;
    }

    int memcpy_s(void *destination, size_t size, const void *source, size_t count)
    {
        if (count > size)
        {
            memcpy(destination, source, size);
            return 34;
        }
        memcpy(destination, source, count);
        return 0;
    }

    int memmove_s(void *destination, size_t size, const void *source, size_t count)
    {
        if (count > size)
        {
            memmove(destination, source, size);
            return 34;
        }
        memmove(destination, source, count);
        return 0;
    }

    int _stricmp(const char *a, const char *b)
    {
        for (;;)
        {
            int left = tolower((unsigned char)*a++);
            int right = tolower((unsigned char)*b++);
            if (left != right || !left)
                return left - right;
        }
    }

    int _strnicmp(const char *a, const char *b, size_t count)
    {
        while (count--)
        {
            int left = tolower((unsigned char)*a++);
            int right = tolower((unsigned char)*b++);
            if (left != right || !left)
                return left - right;
        }
        return 0;
    }

    int stricmp(const char *a, const char *b) { return _stricmp(a, b); }
    int strnicmp(const char *a, const char *b, size_t count) { return _strnicmp(a, b, count); }

    char *_itoa(int value, char *buffer, int radix)
    {
        if (radix == 10)
            sprintf(buffer, "%d", value);
        else
            sprintf(buffer, "%x", (unsigned)value);
        return buffer;
    }

    char *_ltoa(long value, char *buffer, int radix)
    {
        sprintf(buffer, radix == 10 ? "%ld" : "%lx", value);
        return buffer;
    }

    char *_ultoa(unsigned long value, char *buffer, int radix)
    {
        sprintf(buffer, radix == 10 ? "%lu" : "%lx", value);
        return buffer;
    }

    int64_t _atoi64(const char *text) { return strtoll(text, nullptr, 10); }

    char *strlwr(char *text)
    {
        for (char *at = text; *at; ++at)
            *at = (char)tolower((unsigned char)*at);
        return text;
    }

    char *strupr(char *text)
    {
        for (char *at = text; *at; ++at)
            *at = (char)toupper((unsigned char)*at);
        return text;
    }

    void _splitpath(const char *path, char *drive, char *directory, char *name, char *extension)
    {
        const char *last_slash = strrchr(path, '/');
        const char *last_backslash = strrchr(path, '\\');
        const char *separator = last_slash > last_backslash ? last_slash : last_backslash;
        const char *filename = separator ? separator + 1 : path;
        const char *dot = strrchr(filename, '.');

        if (drive)
        {
            size_t length = 0;
            if (path[0] && path[1] == ':')
                length = 2;
            memcpy(drive, path, length);
            drive[length] = 0;
        }
        if (directory)
        {
            size_t length = separator ? (size_t)(separator - path) + 1 : 0;
            memcpy(directory, path, length);
            directory[length] = 0;
        }
        if (name)
        {
            size_t length = dot ? (size_t)(dot - filename) : strlen(filename);
            memcpy(name, filename, length);
            name[length] = 0;
        }
        if (extension)
        {
            if (dot)
                strcpy(extension, dot);
            else
                extension[0] = 0;
        }
    }

    void _makepath(char *path, const char *drive, const char *directory, const char *name, const char *extension)
    {
        path[0] = 0;
        if (drive)
            strcat(path, drive);
        if (directory)
            strcat(path, directory);
        if (name)
            strcat(path, name);
        if (extension)
            strcat(path, extension);
    }

    char *_fullpath(char *absolute, const char *relative, size_t size)
    {
        char resolved[4096];
        if (!realpath(relative, resolved))
            return nullptr;
        if (absolute)
            return strcpy_s(absolute, size, resolved) == 0 ? absolute : nullptr;
        return strdup(resolved);
    }

    int _access(const char *path, int mode) { return access(path, mode); }

    unsigned int _msize(const void *block) { return (unsigned int)malloc_usable_size((void *)(uintptr_t)block); }

    char *_gcvt(double value, int digits, char *buffer)
    {
        sprintf(buffer, "%.*g", digits, value);
        return buffer;
    }
}
