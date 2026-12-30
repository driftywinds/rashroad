/* COMDLG32: GetOpenFileNameA/GetSaveFileNameA show the port's own picker (modal.c). The game
 * uses them only for its .RRS save files. On Android loading uses the system's file chooser. The result is a bare file name: hle_path_resolve
 * writes it to the per-user folder and reads it from there or from the game folder. The
 * game's hook procedure only moves the native dialog, so it is not called. */
#include "k32_internal.h"
#include "modal.h"
#include "../platform/os.h"
#include "../platform/video.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define OFN_FILE       0x1cu
#define OFN_MAXFILE    0x20u
#define OFN_FILEOFFSET 0x38u
#define OFN_FILEEXT    0x3au
#define OFN_DEFEXT     0x3cu

/* The running game's level (0 = first) and cash, and where 0x43f7c0 puts them in a save file. */
#define GAME_LEVEL     0x006041a2u
#define GAME_CASH      0x006041a8u
#define GAME_MODE      0x005cd4ccu
#define GAME_MODE_BIG  2u
#define RRS_MAGIC_AT   4
#define RRS_LEVEL_AT   10
#define RRS_CASH_AT    16
#define RRS_SIZE       160

/* Name of the current save file. The game loads it at the start when it is set (0x461483). */
#define GAME_FILE      0x00604320u
#define LAST_SAVE_NOTE "last_save.txt"

#ifdef __ANDROID__
int rr_android_pick_save(char *name, size_t cap); /* android_app.c */
#endif

typedef struct {
    RrSaveEntry names[RR_SAVE_LIST_MAX];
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
        if (same_name(l->names[i].name, name)) {
            return i;
        }
    }
    return -1;
}

static void describe(char *out, size_t cap, unsigned level, uint32_t cash)
{
    snprintf(out, cap, "Level %u, $%u", level + 1u, (unsigned)cash);
}

/* Level and cash of a save file, so the player sees which game it holds. */
static void describe_file(const char *dir, const char *file, char *out, size_t cap)
{
    char path[4200];
    uint8_t b[20];
    FILE *f;
    size_t n;
    out[0] = 0;
    snprintf(path, sizeof path, "%s/%s", dir, file);
    f = fopen(path, "rb");
    if (!f) {
        return;
    }
    n = fread(b, 1, sizeof b, f);
    fclose(f);
    if (n == sizeof b && memcmp(b + RRS_MAGIC_AT, "\xad\xde\xfe\xca", 4) == 0) {
        const uint8_t *c = b + RRS_CASH_AT;
        describe(out, cap, b[RRS_LEVEL_AT],
                 c[0] | (uint32_t)c[1] << 8 | (uint32_t)c[2] << 16 | (uint32_t)c[3] << 24);
    }
}

/* A complete save with the right checksum (0x43f580 tests the same); anything else would greet the
 * player with an error message. */
static int save_is_valid(const char *dir, const char *file)
{
    char path[4200];
    uint8_t b[RRS_SIZE];
    uint32_t sum = 0;
    uint32_t weighted = 0;
    uint32_t alternating = 0;
    uint32_t weight = RRS_SIZE - 4;
    size_t n;
    size_t i;
    FILE *f;
    snprintf(path, sizeof path, "%s/%s", dir, file);
    f = fopen(path, "rb");
    if (!f) {
        return 0;
    }
    n = fread(b, 1, sizeof b, f);
    fclose(f);
    if (n != sizeof b || memcmp(b + RRS_MAGIC_AT, "\xad\xde\xfe\xca", 4) != 0) {
        return 0;
    }
    for (i = 4; i < sizeof b; i++, weight--) {
        sum += b[i];
        weighted += weight * b[i];
        alternating += (weight & 1u) ? b[i] : 0u - b[i];
    }
    return (((alternating << 16) | (sum & 0xffffu)) ^ weighted) ==
           (b[0] | (uint32_t)b[1] << 8 | (uint32_t)b[2] << 16 | (uint32_t)b[3] << 24);
}

static int save_exists(const char *file)
{
    return save_is_valid(hle_preferences_dir(), file) || save_is_valid(hle_game_dir(), file);
}

static void remember_save(const char *file)
{
    char path[4200];
    FILE *f;
    snprintf(path, sizeof path, "%s/%s", hle_preferences_dir(), LAST_SAVE_NOTE);
    f = fopen(path, "wb");
    if (f) {
        fputs(file, f);
        fclose(f);
    }
}

/* The save noted by remember_save, else (deleted, or saves of an older version) the newest one of the
 * player's own. */
static int last_save(char *out, size_t cap)
{
    const char *dir = hle_preferences_dir();
    char path[4700];
    char name[512];
    uint64_t newest = 0;
    int isdir = 0;
    FILE *f;
    OsDir *d;
    out[0] = 0;
    snprintf(path, sizeof path, "%s/%s", dir, LAST_SAVE_NOTE);
    f = fopen(path, "rb");
    if (f) {
        size_t n = fread(out, 1, cap - 1, f);
        fclose(f);
        out[n] = 0;
        if (!strpbrk(out, "/\\:\r\n") && save_exists(out)) {
            return 1;
        }
        out[0] = 0;
    }
    d = os_dir_open(dir);
    while (d && os_dir_next(d, name, sizeof name, &isdir) == 1) {
        const char *dot = strrchr(name, '.');
        uint64_t time = 0;
        snprintf(path, sizeof path, "%s/%s", dir, name);
        if (!isdir && dot && same_name(dot, ".RRS") && strlen(name) < cap && save_is_valid(dir, name) &&
            os_path_stat(path, NULL, NULL, &time) && time > newest) {
            newest = time;
            snprintf(out, cap, "%s", name);
        }
    }
    if (d) {
        os_dir_close(d);
    }
    return out[0] != 0;
}

/* Before the game starts: let it continue the last game that was loaded or saved. */
void hle_continue_last_save(void)
{
    char file[RR_SAVE_NAME_MAX + 8];
    if (last_save(file, sizeof file)) {
        memcpy(g_mem + GAME_FILE, file, strlen(file) + 1);
        hle_log("continue: %s", file);
    }
}

/* The game keeps the old file name when the player picks a character for a new Big Game, so Save Game
 * would replace the loaded save. Without a name it asks for one. */
void hle_new_game(void)
{
    if (rd32(GAME_MODE) == GAME_MODE_BIG && rd8(GAME_FILE)) {
        hle_log("new game: no save file yet");
        wr8(GAME_FILE, 0);
    }
}

/* The game writes a save without a word, so Save Game looked as if it did nothing. */
void hle_save_written(const char *path, int ok)
{
    char dir[4096];
    char info[40] = "";
    char text[160];
    char *file = dir;
    char *dot;
    char *p;
    snprintf(dir, sizeof dir, "%s", path);
    dot = strrchr(dir, '.');
    if (!dot || !same_name(dot, ".RRS")) {
        return;
    }
    for (p = dir; *p; p++) {
        if (*p == '/' || *p == '\\') {
            file = p + 1;
        }
    }
    if (ok && file > dir) {
        file[-1] = 0;
        describe_file(dir, file, info, sizeof info);
        remember_save(file);
    }
    *dot = 0;
    if (ok) {
        snprintf(text, sizeof text, "Game saved: %.40s  (%s)", file, info);
    } else {
        snprintf(text, sizeof text, "The game could not be saved: %.40s", file);
    }
    hle_log("%s", text);
    rr_video_banner(text, 4000);
}

static void list_add_dir(SaveList *l, const char *dir, const char *ext)
{
    char info[40];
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
        {
            char file[sizeof name];
            snprintf(file, sizeof file, "%s", name);
            describe_file(dir, file, info, sizeof info);
        }
        *dot = 0;
        if (name[0] && strlen(name) < RR_SAVE_NAME_MAX && list_find(l, name) < 0) {
            snprintf(l->names[l->count].name, RR_SAVE_NAME_MAX, "%s", name);
            snprintf(l->names[l->count].info, sizeof l->names[0].info, "%s", info);
            l->count++;
        }
    }
    os_dir_close(d);
}

static int by_name(const void *a, const void *b)
{
    return strcmp(((const RrSaveEntry *)a)->name, ((const RrSaveEntry *)b)->name);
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

/* 1 when the player confirmed a name that may be used. The game asks "save before continuing?" on the way
 * to loading, so a save list can appear when the player expects the load list. The two must look
 * different, and replacing a save must not happen by simply confirming everything. */
static int choose(int save, const SaveList *l, char name[RR_SAVE_NAME_MAX])
{
    char now[40];
    char note[96];
    describe(now, sizeof now, rd8(GAME_LEVEL), rd32(GAME_CASH));
    snprintf(note, sizeof note, "Stores the game you are playing now: %s", now);
    while (rr_modal_pick(save, save ? "SAVE the current game" : "LOAD a saved game",
                         save ? note : "Pick the game you want to continue", l->names, l->count, name)) {
        char ask[256];
        int old = list_find(l, name);
        if (!save || old < 0) {
            return 1;
        }
        snprintf(ask, sizeof ask, "Replace \"%s\" (%s)\nwith the game you are playing now (%s)?\n\n"
                 "The progress in \"%s\" will be lost.", l->names[old].name, l->names[old].info, now, l->names[old].name);
        if (rr_modal_message("Replace a saved game?", ask, 0x134u) == 6) { /* Yes/No, No preselected */
            return 1;
        }
    }
    return 0;
}

/* The system's own file chooser, where the port uses it: 1 = name is set, 0 = cancelled, -1 = there is none. */
static int rr_system_pick_save(char *name, size_t cap)
{
#ifdef __ANDROID__
    return rr_android_pick_save(name, cap);
#else
    (void)name;
    (void)cap;
    return -1;
#endif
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
    int picked = -1;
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
    if (!save) {
        picked = rr_system_pick_save(name, sizeof name);
    }
    if (picked < 0) {
        picked = choose(save, &list, name);
    }
    if (!picked) {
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
    if (!save && save_exists(full)) {
        remember_save(full);
    }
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
