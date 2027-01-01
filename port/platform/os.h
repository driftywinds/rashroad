/* Minimal host services used by the portable HLE layer.
 * Only threads, clock, files and directory enumeration live here; the Windows
 * build uses os_win32.c, POSIX/Android uses os_posix.c. No guest addresses or
 * guest data are passed through these interfaces. */
#ifndef RR_OS_H
#define RR_OS_H
#include <stdint.h>
#include <stddef.h>
#include <stdio.h>
#ifdef __cplusplus
extern "C" {
#endif

/* ---- clock ---- */
uint64_t os_mono_ns(void);
uint64_t os_wall_filetime(void);          /* 100 ns ticks since 1601-01-01 UTC */
void os_sleep_ms(uint32_t ms);

/* ---- mutex / condition variable (host threads only) ---- */
typedef struct OsMutex OsMutex;
OsMutex *os_mutex_create(int recursive);
void os_mutex_destroy(OsMutex *m);
void os_mutex_lock(OsMutex *m);
void os_mutex_unlock(OsMutex *m);
typedef struct OsCond OsCond;
OsCond *os_cond_create(void);
void os_cond_destroy(OsCond *c);
void os_cond_wait(OsCond *c, OsMutex *m);
void os_cond_timedwait(OsCond *c, OsMutex *m, uint32_t ms);
void os_cond_signal(OsCond *c);
void os_cond_broadcast(OsCond *c);

/* ---- filesystem ---- */
/* Returns 1 when the path exists. Fills is_dir, size and mtime_filetime when non-NULL. */
int os_path_stat(const char *path, int *is_dir, uint64_t *size, uint64_t *mtime_filetime);
int os_path_mkdir(const char *path);      /* 1 if created or already existed as a directory */
int os_path_remove(const char *path);     /* file or empty directory */
int os_path_rename(const char *from, const char *to);
int os_path_is_absolute(const char *path);
typedef struct OsDir OsDir;
OsDir *os_dir_open(const char *path);
/* Returns 1 for an entry, 0 at the end, -1 on error. "." and ".." are skipped. */
int os_dir_next(OsDir *d, char *name, size_t cap, int *is_dir);
void os_dir_close(OsDir *d);
int os_is_case_insensitive(void);
int os_file_seek64(FILE *f, int64_t offset, int whence);
int64_t os_file_tell64(FILE *f);
int os_file_truncate(FILE *f, int64_t size);
int os_file_flush(FILE *f);                /* flushes C buffers to the disk: 1 ok, 0 failed */
int os_log_path(char *out, size_t cap);   /* the file that receives stderr; 0 if it is not a file */

/* ---- detached host threads ---- */
typedef void (*OsThreadFn)(void *);
int os_thread_start(OsThreadFn fn, void *arg); /* 0 on success */

#ifdef __cplusplus
}
#endif
#endif
