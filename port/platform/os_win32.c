/* Windows host services for the HLE layer. This is the only HLE-owned file that
 * calls the real Win32 API; it provides clocks, mutexes/conditions and file
 * enumeration only. */
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <io.h>
#include "os.h"
#include <stdlib.h>
#include <string.h>

typedef struct OsThreadStart {
    OsThreadFn fn;
    void *arg;
} OsThreadStart;

int os_log_path(char *out, size_t cap)
{
    HANDLE h = (HANDLE)_get_osfhandle(_fileno(stderr));
    DWORD n;
    if (h == INVALID_HANDLE_VALUE || (intptr_t)h == -2 || GetFileType(h) != FILE_TYPE_DISK) {
        return 0;
    }
    n = GetFinalPathNameByHandleA(h, out, (DWORD)cap, FILE_NAME_NORMALIZED);
    return n > 0 && n < cap;
}

static DWORD WINAPI os_thread_trampoline(LPVOID arg)
{
    OsThreadStart s = *(OsThreadStart *)arg;
    free(arg);
    s.fn(s.arg);
    return 0;
}

int os_thread_start(OsThreadFn fn, void *arg)
{
    OsThreadStart *s = (OsThreadStart *)malloc(sizeof *s);
    HANDLE h;
    if (!s) {
        return -1;
    }
    s->fn = fn;
    s->arg = arg;
    h = CreateThread(NULL, 0, os_thread_trampoline, s, 0, NULL);
    if (!h) {
        free(s);
        return -1;
    }
    CloseHandle(h);
    return 0;
}

uint64_t os_mono_ns(void)
{
    LARGE_INTEGER t;
    LARGE_INTEGER f;
    QueryPerformanceCounter(&t);
    QueryPerformanceFrequency(&f);
    if (f.QuadPart == 0) {
        return 0;
    }
    /* Seconds and rest apart: ticks * 1e9 overflows 64 bits every 31 minutes at 10 MHz. */
    return (uint64_t)(t.QuadPart / f.QuadPart) * 1000000000ull
         + (uint64_t)(t.QuadPart % f.QuadPart) * 1000000000ull / (uint64_t)f.QuadPart;
}

uint64_t os_wall_filetime(void)
{
    FILETIME t;
    GetSystemTimeAsFileTime(&t);
    return ((uint64_t)t.dwHighDateTime << 32) | t.dwLowDateTime;
}

void os_sleep_ms(uint32_t ms)
{
    Sleep(ms);
}

struct OsMutex {
    CRITICAL_SECTION cs;
};

OsMutex *os_mutex_create(int recursive)
{
    OsMutex *m = (OsMutex *)calloc(1, sizeof *m);
    (void)recursive;
    if (!m) {
        return NULL;
    }
    InitializeCriticalSection(&m->cs);
    return m;
}

void os_mutex_destroy(OsMutex *m)
{
    if (!m) {
        return;
    }
    DeleteCriticalSection(&m->cs);
    free(m);
}

void os_mutex_lock(OsMutex *m)
{
    EnterCriticalSection(&m->cs);
}

void os_mutex_unlock(OsMutex *m)
{
    LeaveCriticalSection(&m->cs);
}

struct OsCond {
    CONDITION_VARIABLE cv;
};

OsCond *os_cond_create(void)
{
    OsCond *c = (OsCond *)calloc(1, sizeof *c);
    if (!c) {
        return NULL;
    }
    InitializeConditionVariable(&c->cv);
    return c;
}

void os_cond_destroy(OsCond *c)
{
    free(c);
}

void os_cond_wait(OsCond *c, OsMutex *m)
{
    SleepConditionVariableCS(&c->cv, &m->cs, INFINITE);
}

void os_cond_timedwait(OsCond *c, OsMutex *m, uint32_t ms)
{
    SleepConditionVariableCS(&c->cv, &m->cs, ms);
}

void os_cond_signal(OsCond *c)
{
    WakeConditionVariable(&c->cv);
}

void os_cond_broadcast(OsCond *c)
{
    WakeAllConditionVariable(&c->cv);
}

int os_path_stat(const char *path, int *is_dir, uint64_t *size, uint64_t *mtime_filetime)
{
    WIN32_FILE_ATTRIBUTE_DATA d;
    if (!GetFileAttributesExA(path, GetFileExInfoStandard, &d)) {
        return 0;
    }
    if (is_dir) {
        *is_dir = (d.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) != 0;
    }
    if (size) {
        *size = ((uint64_t)d.nFileSizeHigh << 32) | d.nFileSizeLow;
    }
    if (mtime_filetime) {
        *mtime_filetime = ((uint64_t)d.ftLastWriteTime.dwHighDateTime << 32) |
                          d.ftLastWriteTime.dwLowDateTime;
    }
    return 1;
}

int os_path_mkdir(const char *path)
{
    if (CreateDirectoryA(path, NULL)) {
        return 1;
    }
    return GetLastError() == ERROR_ALREADY_EXISTS;
}

int os_path_remove(const char *path)
{
    DWORD attr = GetFileAttributesA(path);
    if (attr == INVALID_FILE_ATTRIBUTES) {
        return 0;
    }
    if (attr & FILE_ATTRIBUTE_DIRECTORY) {
        return RemoveDirectoryA(path) != 0;
    }
    return DeleteFileA(path) != 0;
}

int os_path_rename(const char *from, const char *to)
{
    return MoveFileExA(from, to, MOVEFILE_REPLACE_EXISTING) != 0;
}

int os_path_is_absolute(const char *path)
{
    if (!path || !path[0]) {
        return 0;
    }
    if (path[0] == '\\' || path[0] == '/') {
        return 1;
    }
    return path[1] == ':' && (path[2] == '\\' || path[2] == '/');
}

struct OsDir {
    HANDLE handle;
    WIN32_FIND_DATAA data;
    int first;
    int valid;
};

OsDir *os_dir_open(const char *path)
{
    char pattern[4096];
    OsDir *d;
    if (strlen(path) + 3 >= sizeof pattern) {
        return NULL;
    }
    strcpy(pattern, path);
    strcat(pattern, "\\*");
    d = (OsDir *)calloc(1, sizeof *d);
    if (!d) {
        return NULL;
    }
    d->handle = FindFirstFileA(pattern, &d->data);
    if (d->handle == INVALID_HANDLE_VALUE) {
        free(d);
        return NULL;
    }
    d->valid = 1;
    d->first = 1;
    return d;
}

static int os_skip_dots(const char *name)
{
    return strcmp(name, ".") == 0 || strcmp(name, "..") == 0;
}

int os_dir_next(OsDir *d, char *name, size_t cap, int *is_dir)
{
    while (d->valid) {
        if (d->first) {
            d->first = 0;
        } else if (!FindNextFileA(d->handle, &d->data)) {
            d->valid = 0;
            break;
        }
        if (os_skip_dots(d->data.cFileName)) {
            continue;
        }
        if (strlen(d->data.cFileName) >= cap) {
            return -1;
        }
        strcpy(name, d->data.cFileName);
        if (is_dir) {
            *is_dir = (d->data.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) != 0;
        }
        return 1;
    }
    return 0;
}

void os_dir_close(OsDir *d)
{
    if (!d) {
        return;
    }
    if (d->handle != INVALID_HANDLE_VALUE) {
        FindClose(d->handle);
    }
    free(d);
}

int os_is_case_insensitive(void)
{
    return 1;
}

int os_file_seek64(FILE *f, int64_t offset, int whence)
{
    return _fseeki64(f, offset, whence) == 0;
}

int64_t os_file_tell64(FILE *f)
{
    return _ftelli64(f);
}

int os_file_truncate(FILE *f, int64_t size)
{
    return _chsize_s(_fileno(f), size) == 0;
}

int os_file_flush(FILE *f)
{
    return fflush(f) == 0 && _commit(_fileno(f)) == 0;
}
#endif
