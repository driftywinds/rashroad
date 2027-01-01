/* POSIX/Android host services for the HLE layer: clocks, pthread mutexes and
 * conditions, stat and directory enumeration. */
#ifndef _WIN32
#define _POSIX_C_SOURCE 200809L
#include "os.h"
#include <pthread.h>
#include <time.h>
#include <unistd.h>
#include <sys/stat.h>
#include <dirent.h>
#include <errno.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include <stdio.h>

typedef struct OsThreadStart {
    OsThreadFn fn;
    void *arg;
} OsThreadStart;

static void *os_thread_trampoline(void *arg)
{
    OsThreadStart s = *(OsThreadStart *)arg;
    free(arg);
    s.fn(s.arg);
    return NULL;
}

int os_thread_start(OsThreadFn fn, void *arg)
{
    pthread_t tid;
    pthread_attr_t attr;
    OsThreadStart *s = (OsThreadStart *)malloc(sizeof *s);
    if (!s) {
        return -1;
    }
    s->fn = fn;
    s->arg = arg;
    pthread_attr_init(&attr);
    pthread_attr_setdetachstate(&attr, PTHREAD_CREATE_DETACHED);
    if (pthread_create(&tid, &attr, os_thread_trampoline, s) != 0) {
        pthread_attr_destroy(&attr);
        free(s);
        return -1;
    }
    pthread_attr_destroy(&attr);
    return 0;
}

uint64_t os_mono_ns(void)
{
    struct timespec t;
    clock_gettime(CLOCK_MONOTONIC, &t);
    return (uint64_t)t.tv_sec * 1000000000ull + (uint64_t)t.tv_nsec;
}

uint64_t os_wall_filetime(void)
{
    struct timespec t;
    clock_gettime(CLOCK_REALTIME, &t);
    return ((uint64_t)t.tv_sec + 11644473600ull) * 10000000ull + (uint64_t)(t.tv_nsec / 100);
}

void os_sleep_ms(uint32_t ms)
{
    struct timespec t;
    t.tv_sec = (time_t)(ms / 1000u);
    t.tv_nsec = (long)(ms % 1000u) * 1000000L;
    nanosleep(&t, NULL);
}

struct OsMutex {
    pthread_mutex_t m;
};

OsMutex *os_mutex_create(int recursive)
{
    pthread_mutexattr_t a;
    OsMutex *m = (OsMutex *)calloc(1, sizeof *m);
    if (!m) {
        return NULL;
    }
    pthread_mutexattr_init(&a);
    if (recursive) {
        pthread_mutexattr_settype(&a, PTHREAD_MUTEX_RECURSIVE);
    }
    pthread_mutex_init(&m->m, &a);
    pthread_mutexattr_destroy(&a);
    return m;
}

void os_mutex_destroy(OsMutex *m)
{
    if (!m) {
        return;
    }
    pthread_mutex_destroy(&m->m);
    free(m);
}

void os_mutex_lock(OsMutex *m)
{
    pthread_mutex_lock(&m->m);
}

void os_mutex_unlock(OsMutex *m)
{
    pthread_mutex_unlock(&m->m);
}

struct OsCond {
    pthread_cond_t c;
};

/* Timed waits count on CLOCK_MONOTONIC, the clock os_mono_ns reads: a change of the wall clock while the
 * game runs must not lengthen or shorten them (audit 17). Linux, Android and macOS have the attribute;
 * a libc without it (or where it fails) keeps the default clock, which still works, just on the wall clock. */
#if defined(__APPLE__)
#define OS_COND_MONOTONIC 0  /* macOS has no pthread_condattr_setclock; the wait uses the wall clock */
#else
#define OS_COND_MONOTONIC 1
#endif

OsCond *os_cond_create(void)
{
    OsCond *c = (OsCond *)calloc(1, sizeof *c);
#if OS_COND_MONOTONIC
    pthread_condattr_t a;
#endif
    if (!c) {
        return NULL;
    }
#if OS_COND_MONOTONIC
    if (pthread_condattr_init(&a) == 0) {
        if (pthread_condattr_setclock(&a, CLOCK_MONOTONIC) == 0) {
            pthread_cond_init(&c->c, &a);
            pthread_condattr_destroy(&a);
            return c;
        }
        pthread_condattr_destroy(&a);
    }
#endif
    pthread_cond_init(&c->c, NULL);
    return c;
}

void os_cond_destroy(OsCond *c)
{
    if (!c) {
        return;
    }
    pthread_cond_destroy(&c->c);
    free(c);
}

void os_cond_wait(OsCond *c, OsMutex *m)
{
    pthread_cond_wait(&c->c, &m->m);
}

void os_cond_timedwait(OsCond *c, OsMutex *m, uint32_t ms)
{
    struct timespec t;
#if OS_COND_MONOTONIC
    clock_gettime(CLOCK_MONOTONIC, &t); /* the same clock the condition was made with (os_cond_create) */
#else
    clock_gettime(CLOCK_REALTIME, &t);
#endif
    t.tv_sec += (time_t)(ms / 1000u);
    t.tv_nsec += (long)(ms % 1000u) * 1000000L;
    if (t.tv_nsec >= 1000000000L) {
        t.tv_sec += 1;
        t.tv_nsec -= 1000000000L;
    }
    pthread_cond_timedwait(&c->c, &m->m, &t);
}

void os_cond_signal(OsCond *c)
{
    pthread_cond_signal(&c->c);
}

void os_cond_broadcast(OsCond *c)
{
    pthread_cond_broadcast(&c->c);
}

int os_path_stat(const char *path, int *is_dir, uint64_t *size, uint64_t *mtime_filetime)
{
    struct stat st;
    if (stat(path, &st) != 0) {
        return 0;
    }
    if (is_dir) {
        *is_dir = S_ISDIR(st.st_mode) ? 1 : 0;
    }
    if (size) {
        *size = (uint64_t)st.st_size;
    }
    if (mtime_filetime) {
        *mtime_filetime = ((uint64_t)st.st_mtime + 11644473600ull) * 10000000ull;
    }
    return 1;
}

int os_path_mkdir(const char *path)
{
    if (mkdir(path, 0777) == 0) {
        return 1;
    }
    return errno == EEXIST;
}

int os_path_remove(const char *path)
{
    struct stat st;
    if (stat(path, &st) != 0) {
        return 0;
    }
    if (S_ISDIR(st.st_mode)) {
        return rmdir(path) == 0;
    }
    return unlink(path) == 0;
}

int os_path_rename(const char *from, const char *to)
{
    return rename(from, to) == 0;
}

int os_path_is_absolute(const char *path)
{
    return path && path[0] == '/';
}

struct OsDir {
    DIR *d;
    char path[4096];
};

OsDir *os_dir_open(const char *path)
{
    OsDir *d = (OsDir *)calloc(1, sizeof *d);
    if (!d) {
        return NULL;
    }
    if (strlen(path) >= sizeof d->path) {
        free(d);
        return NULL;
    }
    strcpy(d->path, path);
    d->d = opendir(path);
    if (!d->d) {
        free(d);
        return NULL;
    }
    return d;
}

int os_dir_next(OsDir *d, char *name, size_t cap, int *is_dir)
{
    for (;;) {
        struct dirent *e = readdir(d->d);
        char full[4608];
        struct stat st;
        if (!e) {
            return 0;
        }
        if (strcmp(e->d_name, ".") == 0 || strcmp(e->d_name, "..") == 0) {
            continue;
        }
        if (strlen(e->d_name) >= cap) {
            return -1;
        }
        strcpy(name, e->d_name);
        if (is_dir) {
            if (snprintf(full, sizeof full, "%s/%s", d->path, name) < (int)sizeof full &&
                stat(full, &st) == 0) {
                *is_dir = S_ISDIR(st.st_mode) ? 1 : 0;
            } else {
                *is_dir = 0;
            }
        }
        return 1;
    }
}

void os_dir_close(OsDir *d)
{
    if (!d) {
        return;
    }
    closedir(d->d);
    free(d);
}

int os_is_case_insensitive(void)
{
    return 0;
}

int os_file_seek64(FILE *f, int64_t offset, int whence)
{
    return fseeko(f, (off_t)offset, whence) == 0;
}

int64_t os_file_tell64(FILE *f)
{
    return (int64_t)ftello(f);
}

int os_file_truncate(FILE *f, int64_t size)
{
    fflush(f);
    return ftruncate(fileno(f), (off_t)size) == 0;
}

int os_file_flush(FILE *f)
{
    return fflush(f) == 0 && fsync(fileno(f)) == 0;
}

int os_log_path(char *out, size_t cap)
{
    (void)out;
    (void)cap;
    return 0;
}
#endif
