/* COMDLG32: GetOpenFileNameA/GetSaveFileNameA show the port's own picker (modal.c). The game
 * uses them only for its .RRS save files. The result is a bare file name: hle_path_resolve
 * writes it to the per-user folder and reads it from there or from the game folder. The
 * game's hook procedure only moves the native dialog, so it is not called. */
#include "k32_internal.h"
#include "modal.h"
#include "../platform/os.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define OFN_FILE       0x1cu
#define OFN_MAXFILE    0x20u
#define OFN_FLAGS      0x34u
#define OFN_FILEOFFSET 0x38u
#define OFN_FILEEXT    0x3au
#define OFN_DEFEXT     0x3cu
#define OFN_OVERWRITEPROMPT 0x2u

typedef struct {
    char names[RR_SAVE_LIST_MAX][RR_SAVE_NAME_MAX];
    int count;
} SaveList;

static int lower(int c)
{
    return c >= 'A' && c <= 'Z' ? c + 32 : c;
}

static int same_name(const char *a, const char *b)
{
    while (*a && *b && lower((unsigned char)*a) == lower((unsigned char)*b)) {
        a++;
        b++;
    }
    return *a == *b;
}

static int list_find(const SaveList *l, const char *name)
{
    int i;
    for (i = 0; i < l->count; i++) {
        if (same_name(l->names[i], name)) {
            return i;
        }
    }
    return -1;
}

static void list_add_dir(SaveList *l, const char *dir, const char *ext)
{
    char name[512];
    int isdir = 0;
    OsDir *d = os_dir_open(dir);
    if (!d) {
        return;
    }
    while (l->count < RR_SAVE_LIST_MAX && os_dir_next(d, name, sizeof name, &isdir) == 1) {
        char *dot = strrchr(name, '.');
        if (isdir || !dot || !same_name(dot + 1, ext)) {
            continue;
        }
        *dot = 0;
        if (name[0] && strlen(name) < RR_SAVE_NAME_MAX && list_find(l, name) < 0) {
            snprintf(l->names[l->count++], RR_SAVE_NAME_MAX, "%s", name);
        }
    }
    os_dir_close(d);
}

static int by_name(const void *a, const void *b)
{
    return strcmp((const char *)a, (const char *)b);
}

static void guest_text(uint32_t addr, char *out, size_t cap)
{
    size_t i = 0;
    while (addr >= 0x10000u && i + 1 < cap && rd8(addr + (uint32_t)i)) {
        out[i] = (char)rd8(addr + (uint32_t)i);
        i++;
    }
    out[i] = 0;
}

/* The current file's name without folder and extension, else the first free "Save N". */
static void initial_name(const SaveList *l, uint32_t file, char name[RR_SAVE_NAME_MAX])
{
    char cur[260];
    char *base = cur;
    char *p;
    int n;
    guest_text(file, cur, sizeof cur);
    for (p = cur; *p; p++) {
        if (*p == '\\' || *p == '/') {
            base = p + 1;
        }
    }
    p = strrchr(base, '.');
    if (p) {
        *p = 0;
    }
    if (*base && strlen(base) < RR_SAVE_NAME_MAX) {
        snprintf(name, RR_SAVE_NAME_MAX, "%s", base);
        return;
    }
    for (n = 1; n <= RR_SAVE_LIST_MAX + 1; n++) {
        snprintf(name, RR_SAVE_NAME_MAX, "Save %d", n);
        if (list_find(l, name) < 0) {
            return;
        }
    }
}

/* 1 when the player confirmed a name that may be used. */
static int choose(int save, SaveList *l, uint32_t flags, char name[RR_SAVE_NAME_MAX])
{
    while (rr_modal_pick(save, save ? "Save Game" : "Load Game", l->names, l->count, name)) {
        char ask[128];
        if (!save || !(flags & OFN_OVERWRITEPROMPT) || list_find(l, name) < 0) {
            return 1;
        }
        snprintf(ask, sizeof ask, "\"%s\" already exists.\nDo you want to replace it?", name);
        if (rr_modal_message("Save Game", ask, 0x34u) == 6) {
            return 1;
        }
    }
    return 0;
}

static void file_dialog(Cpu *c, int save)
{
    uint32_t ofn = karg(c, 0);
    static SaveList list;
    char name[RR_SAVE_NAME_MAX] = "";
    char ext[8];
    char full[RR_SAVE_NAME_MAX + 9];
    uint32_t file;
    size_t n;
    if (ofn < 0x10000u || !rr_modal_available()) {
        hle_log("%s(%08x): nobody can answer, reporting cancel", save ? "GetSaveFileNameA" : "GetOpenFileNameA",
                (unsigned)ofn);
        kerrset(1223); /* ERROR_CANCELLED */
        hle_ret(c, 0, 1);
        return;
    }
    file = rd32(ofn + OFN_FILE);
    guest_text(rd32(ofn + OFN_DEFEXT), ext, sizeof ext);
    list.count = 0;
    list_add_dir(&list, hle_preferences_dir(), ext);
    list_add_dir(&list, hle_game_dir(), ext);
    qsort(list.names, (size_t)list.count, sizeof list.names[0], by_name);
    initial_name(&list, file, name);
    if (!choose(save, &list, rd32(ofn + OFN_FLAGS), name)) {
        hle_ret(c, 0, 1);
        return;
    }
    snprintf(full, sizeof full, "%s.%s", name, ext);
    n = strlen(full);
    if (file < 0x10000u || n + 1 > rd32(ofn + OFN_MAXFILE)) {
        hle_ret(c, 0, 1);
        return;
    }
    memcpy(g_mem + file, full, n + 1);
    wr16(ofn + OFN_FILEOFFSET, 0);
    wr16(ofn + OFN_FILEEXT, (uint16_t)(strlen(name) + 1));
    hle_log("%s: %s", save ? "save game" : "load game", full);
    hle_ret(c, 1, 1);
}

void hle_comdlg32_GetOpenFileNameA(Cpu *c)
{
    file_dialog(c, 0);
}

void hle_comdlg32_GetSaveFileNameA(Cpu *c)
{
    file_dialog(c, 1);
}
