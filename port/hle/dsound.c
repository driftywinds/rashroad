/* DirectSound HLE: DirectSoundCreate plus the IDirectSound / IDirectSoundBuffer methods the
 * game calls (owner audio2). COM objects and buffers live in com.c's guest arena; a buffer's
 * PCM is read live by hle/audio_core.c. Method slots follow the DirectX 5 vtables:
 *   IDirectSound:       0 QI, 1 AddRef, 2 Release, 3 CreateSoundBuffer, 4 GetCaps,
 *                       6 SetCooperativeLevel.
 *   IDirectSoundBuffer: 0 QI, 1 AddRef, 2 Release, 4 GetCurrentPosition, 11 Lock, 12 Play,
 *                       13 SetCurrentPosition, 14 SetFormat, 15 SetVolume, 16 SetPan,
 *                       17 SetFrequency, 18 Stop, 19 Unlock.
 * Every handler is a stdcall COM entry: this at ESP+4, arguments after it; hle_ret pops
 * this and all explicit arguments. Unsupported flags log and abort. */
#include "hle.h"
#include "api.h"
#include "com.h"
#include "audio_core.h"
#include <string.h>

#define DS_MAX_DEVICES 4u
#define DS_MAX_BUFFERS 256u
#define DS_HOST_DEVICE 0x10000u
#define DS_HOST_BUFFER 0x20000u
#define DS_HOST_KIND_MASK 0xffff0000u
#define DS_HOST_INDEX_MASK 0x0000ffffu
#define DS_OK 0u
#define DS_E_INVALIDPARAM 0x80070057u
#define DS_E_NOINTERFACE 0x80004002u
#define DS_E_OUTOFMEMORY 0x8007000eu
#define DS_ERR_BADFMT 0x88780096u
#define DS_ERR_ALLOCATED 0x88780078u
#define DS_ERR_PRIOLEVEL 0x8878007eu
#define DS_ERR_NODRIVER 0x88780080u

#define DSBCAPS_PRIMARYBUFFER 0x00000001u
#define DSBCAPS_CTRLFREQUENCY 0x00000020u
#define DSBCAPS_CTRLPAN 0x00000040u
#define DSBCAPS_CTRLVOLUME 0x00000080u
#define DSBCAPS_STATIC 0x00000002u
#define DSBPLAY_LOOPING 0x00000001u
#define DSBLOCK_FROMWRITECURSOR 0x00000001u
#define DSCAPS_PRIMARYMONO 0x00000001u
#define DSCAPS_PRIMARYSTEREO 0x00000002u
#define DSCAPS_PRIMARY16BIT 0x00000008u

/* Where the game's music player (0x411d80) keeps its buffer. That function opens only
 * Audio/Music/<name>.RRA or .WAV, and no other code creates a buffer there. */
#define GAME_MUSIC_BUFFER 0x005a690cu

typedef struct DsBuffer {
    unsigned used;
    unsigned primary;
    unsigned playing;
    unsigned loop;
    unsigned locks;
    uint32_t guest_data; /* secondary PCM guest address (com_alloc) */
    uint32_t bytes;
    uint32_t block;
    uint32_t rate;
    uint32_t freq;
    uint32_t flags;
    uint16_t channels;
    uint16_t bits;
    int32_t volume_db100;
    int32_t pan_db100;
    int core; /* rr_core voice slot, -1 for primary */
} DsBuffer;

typedef struct DsDevice {
    unsigned used;
    uint32_t hwnd;
    uint32_t coop_level;
} DsDevice;

static DsDevice g_devices[DS_MAX_DEVICES];
static DsBuffer g_buffers[DS_MAX_BUFFERS];
static uint32_t g_device_vtable;
static uint32_t g_buffer_vtable;

static DsDevice *ds_device_by_host(uint32_t host)
{
    unsigned index;
    if ((host & DS_HOST_KIND_MASK) != DS_HOST_DEVICE) {
        return NULL;
    }
    index = host & DS_HOST_INDEX_MASK;
    if (index >= DS_MAX_DEVICES || !g_devices[index].used) {
        return NULL;
    }
    return &g_devices[index];
}

static DsBuffer *ds_buffer_by_host(uint32_t host)
{
    unsigned index;
    if ((host & DS_HOST_KIND_MASK) != DS_HOST_BUFFER) {
        return NULL;
    }
    index = host & DS_HOST_INDEX_MASK;
    if (index >= DS_MAX_BUFFERS || !g_buffers[index].used) {
        return NULL;
    }
    return &g_buffers[index];
}

static DsDevice *ds_this_device(Cpu *c)
{
    uint32_t self = hle_arg(c, 0);
    if (self < 0x10000u) {
        return NULL;
    }
    return ds_device_by_host(rd32(self + 4u));
}

static DsBuffer *ds_this_buffer(Cpu *c)
{
    uint32_t self = hle_arg(c, 0);
    if (self < 0x10000u) {
        return NULL;
    }
    return ds_buffer_by_host(rd32(self + 4u));
}

static void ds_destroy_host(uint32_t host_index)
{
    if ((host_index & DS_HOST_KIND_MASK) == DS_HOST_BUFFER) {
        unsigned index = host_index & DS_HOST_INDEX_MASK;
        DsBuffer *b;
        if (index >= DS_MAX_BUFFERS || !g_buffers[index].used) {
            hle_abort("DirectSound: destroy of unused buffer host index %08x",
                      (unsigned)host_index);
        }
        b = &g_buffers[index];
        if (b->core >= 0) {
            rr_core_remove(b->core);
            b->core = -1;
        }
        if (b->guest_data) {
            com_free(b->guest_data);
            b->guest_data = 0;
        }
        memset(b, 0, sizeof(*b));
        return;
    }
    if ((host_index & DS_HOST_KIND_MASK) == DS_HOST_DEVICE) {
        unsigned index = host_index & DS_HOST_INDEX_MASK;
        if (index < DS_MAX_DEVICES) {
            memset(&g_devices[index], 0, sizeof(g_devices[index]));
        }
        return;
    }
    hle_abort("DirectSound: destroy with bad host index %08x", (unsigned)host_index);
}

/* Forward declarations of the method handlers used to build the vtables. */
static void ds_dev_qi(Cpu *c);
static void ds_dev_create_buffer(Cpu *c);
static void ds_dev_get_caps(Cpu *c);
static void ds_dev_set_coop(Cpu *c);
static void ds_buf_qi(Cpu *c);
static void ds_buf_get_current_position(Cpu *c);
static void ds_buf_lock(Cpu *c);
static void ds_buf_play(Cpu *c);
static void ds_buf_set_current_position(Cpu *c);
static void ds_buf_set_format(Cpu *c);
static void ds_buf_set_volume(Cpu *c);
static void ds_buf_set_pan(Cpu *c);
static void ds_buf_set_frequency(Cpu *c);
static void ds_buf_stop(Cpu *c);
static void ds_buf_unlock(Cpu *c);
static void ds_buf_get_caps(Cpu *c);
static void ds_buf_get_volume(Cpu *c);
static void ds_buf_get_pan(Cpu *c);
static void ds_buf_get_frequency(Cpu *c);
static void ds_buf_get_status(Cpu *c);
static void ds_buf_restore(Cpu *c);

static int ds_make_vtables(void)
{
    static const ComFn dev_fns[11] = {
        ds_dev_qi, com_addref, com_release, ds_dev_create_buffer, ds_dev_get_caps,
        NULL, ds_dev_set_coop, NULL, NULL, NULL, NULL
    };
    static const ComFn buf_fns[21] = {
        ds_buf_qi, com_addref, com_release, ds_buf_get_caps, ds_buf_get_current_position,
        NULL, ds_buf_get_volume, ds_buf_get_pan, ds_buf_get_frequency, ds_buf_get_status, NULL,
        ds_buf_lock, ds_buf_play, ds_buf_set_current_position, ds_buf_set_format,
        ds_buf_set_volume, ds_buf_set_pan, ds_buf_set_frequency, ds_buf_stop,
        ds_buf_unlock, ds_buf_restore
    };
    if (!g_device_vtable) {
        g_device_vtable = com_make_vtable("IDirectSound", dev_fns, 11u);
    }
    if (!g_buffer_vtable) {
        g_buffer_vtable = com_make_vtable("IDirectSoundBuffer", buf_fns, 21u);
    }
    return g_device_vtable && g_buffer_vtable;
}

/* ---- IUnknown for both interfaces ---- */

static int ds_guid_matches(uint32_t iid, const uint8_t want[16])
{
    unsigned i;
    if (iid < 0x10000u) {
        return 0;
    }
    for (i = 0; i < 16u; i++) {
        if (rd8(iid + i) != want[i]) {
            return 0;
        }
    }
    return 1;
}

static void ds_common_qi(Cpu *c, const uint8_t self_iid[16])
{
    static const uint8_t iunknown[16] = {
        0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
        0xc0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x46
    };
    uint32_t self = hle_arg(c, 0);
    uint32_t iid = hle_arg(c, 1);
    uint32_t out = hle_arg(c, 2);
    uint32_t refs;
    if (!out) {
        hle_ret(c, DS_E_INVALIDPARAM, 3);
        return;
    }
    if (!ds_guid_matches(iid, self_iid) && !ds_guid_matches(iid, iunknown)) {
        hle_ret(c, DS_E_NOINTERFACE, 3);
        return;
    }
    refs = rd32(self + 8u) + 1u;
    wr32(self + 8u, refs);
    wr32(out, self);
    hle_ret(c, DS_OK, 3);
}

static void ds_dev_qi(Cpu *c)
{
    static const uint8_t iid_dsound[16] = {
        0x80, 0xfa, 0x9a, 0x27, 0x81, 0x49, 0xce, 0x11,
        0xa5, 0x21, 0x00, 0x20, 0xaf, 0x0b, 0xe5, 0x60
    };
    ds_common_qi(c, iid_dsound);
}

static void ds_buf_qi(Cpu *c)
{
    static const uint8_t iid_dsbuffer[16] = {
        0x83, 0xfa, 0x9a, 0x27, 0x81, 0x49, 0xce, 0x11,
        0xa5, 0x21, 0x00, 0x20, 0xaf, 0x0b, 0xe5, 0x60
    };
    ds_common_qi(c, iid_dsbuffer);
}

/* ---- IDirectSound ---- */

static void ds_dev_set_coop(Cpu *c)
{
    DsDevice *d = ds_this_device(c);
    uint32_t hwnd = hle_arg(c, 1);
    uint32_t level = hle_arg(c, 2);
    if (!d) {
        hle_ret(c, DS_E_INVALIDPARAM, 3);
        return;
    }
    if (level < 1u || level > 3u) {
        hle_ret(c, DS_E_INVALIDPARAM, 3);
        return;
    }
    d->hwnd = hwnd;
    d->coop_level = level;
    hle_ret(c, DS_OK, 3);
}

static void ds_dev_get_caps(Cpu *c)
{
    DsDevice *d = ds_this_device(c);
    uint32_t caps = hle_arg(c, 1);
    uint32_t size;
    uint32_t i;
    if (!d || !caps) {
        hle_ret(c, DS_E_INVALIDPARAM, 2);
        return;
    }
    size = rd32(caps);
    if (size < 0x60u) {
        hle_ret(c, DS_E_INVALIDPARAM, 2);
        return;
    }
    for (i = 4u; i < 0x60u; i += 4u) {
        wr32(caps + i, 0u);
    }
    wr32(caps + 4u, DSCAPS_PRIMARYSTEREO | DSCAPS_PRIMARY16BIT);
    wr32(caps + 8u, 1u);      /* dwPrimaryBuffers */
    wr32(caps + 12u, 11025u); /* dwMinSecondarySampleRate */
    wr32(caps + 16u, 48000u); /* dwMaxSecondarySampleRate */
    hle_ret(c, DS_OK, 2);
}

static uint32_t ds_buffer_new(unsigned primary, uint32_t bytes, const uint8_t *wfx,
                              uint32_t flags, uint32_t *out)
{
    unsigned index;
    DsBuffer *b;
    uint32_t host;
    uint32_t obj;
    if (primary) {
        for (index = 0; index < DS_MAX_BUFFERS; index++) {
            if (!g_buffers[index].used) {
                break;
            }
        }
        if (index == DS_MAX_BUFFERS) {
            return DS_ERR_ALLOCATED;
        }
        b = &g_buffers[index];
        memset(b, 0, sizeof(*b));
        b->used = 1;
        b->primary = 1;
        b->flags = flags;
        b->channels = 2;
        b->bits = 16;
        b->rate = 48000;
        b->freq = 48000;
        b->block = 4;
        b->core = -1;
        host = DS_HOST_BUFFER | index;
        obj = com_new(g_buffer_vtable, host);
        com_set_destroy(host, ds_destroy_host);
        *out = obj;
        return DS_OK;
    }
    if (!wfx) {
        return DS_E_INVALIDPARAM;
    }
    {
        uint16_t tag = (uint16_t)(wfx[0] | ((uint16_t)wfx[1] << 8));
        uint16_t ch = (uint16_t)(wfx[2] | ((uint16_t)wfx[3] << 8));
        uint32_t rate = (uint32_t)wfx[4] | ((uint32_t)wfx[5] << 8) |
                        ((uint32_t)wfx[6] << 16) | ((uint32_t)wfx[7] << 24);
        uint32_t avg = (uint32_t)wfx[8] | ((uint32_t)wfx[9] << 8) |
                       ((uint32_t)wfx[10] << 16) | ((uint32_t)wfx[11] << 24);
        uint16_t align = (uint16_t)(wfx[12] | ((uint16_t)wfx[13] << 8));
        uint16_t bits = (uint16_t)(wfx[14] | ((uint16_t)wfx[15] << 8));
        uint32_t block;
        uint32_t data;
        int core;
        if (tag != 1u || (ch != 1u && ch != 2u) || (bits != 8u && bits != 16u)) {
            return DS_ERR_BADFMT;
        }
        block = (uint32_t)ch * (bits / 8u);
        if (align != block || rate < 1000u || rate > 192000u || avg != rate * block) {
            return DS_ERR_BADFMT;
        }
        if (!bytes || bytes > (128u << 20)) {
            return DS_E_INVALIDPARAM;
        }
        /* DirectSound rounds up to whole sample blocks. The game's music player (0x411d80)
         * asks for its buffer size plus one byte. */
        bytes = (bytes + block - 1u) / block * block;
        for (index = 0; index < DS_MAX_BUFFERS; index++) {
            if (!g_buffers[index].used) {
                break;
            }
        }
        if (index == DS_MAX_BUFFERS) {
            return DS_ERR_ALLOCATED;
        }
        data = com_alloc(bytes);
        if (!data) {
            return DS_E_OUTOFMEMORY;
        }
        if (bits == 8u) {
            memset(g_mem + data, 0x80, bytes);
        }
        core = rr_core_add(g_mem + data, bytes, rate, ch, bits);
        if (core < 0) {
            com_free(data);
            return DS_E_OUTOFMEMORY;
        }
        b = &g_buffers[index];
        memset(b, 0, sizeof(*b));
        b->used = 1;
        b->guest_data = data;
        b->bytes = bytes;
        b->block = block;
        b->rate = rate;
        b->freq = rate;
        b->flags = flags;
        b->channels = ch;
        b->bits = bits;
        b->volume_db100 = 0;
        b->pan_db100 = 0;
        b->core = core;
        host = DS_HOST_BUFFER | index;
        obj = com_new(g_buffer_vtable, host);
        com_set_destroy(host, ds_destroy_host);
        *out = obj;
        return DS_OK;
    }
}

static void ds_dev_create_buffer(Cpu *c)
{
    DsDevice *d = ds_this_device(c);
    uint32_t desc = hle_arg(c, 1);
    uint32_t out = hle_arg(c, 2);
    uint32_t outer = hle_arg(c, 3);
    uint32_t size;
    uint32_t flags;
    uint32_t bytes;
    uint32_t reserved;
    uint32_t fmt;
    uint32_t result;
    uint32_t obj = 0;
    if (!d || !desc || !out) {
        hle_ret(c, DS_E_INVALIDPARAM, 4);
        return;
    }
    if (outer != 0) {
        hle_abort("IDirectSound::CreateSoundBuffer: aggregation (pUnkOuter %08x) not supported",
                  (unsigned)outer);
    }
    size = rd32(desc);
    flags = rd32(desc + 4u);
    bytes = rd32(desc + 8u);
    reserved = rd32(desc + 12u);
    fmt = rd32(desc + 16u);
    if (size < 0x14u || reserved != 0) {
        hle_ret(c, DS_E_INVALIDPARAM, 4);
        return;
    }
    if (flags & DSBCAPS_PRIMARYBUFFER) {
        if (flags != DSBCAPS_PRIMARYBUFFER || bytes != 0 || fmt != 0) {
            hle_abort("IDirectSound::CreateSoundBuffer: unsupported primary descriptor "
                      "(flags %08x, bytes %u, format %08x)", (unsigned)flags,
                      (unsigned)bytes, (unsigned)fmt);
        }
        result = ds_buffer_new(1u, 0u, NULL, flags, &obj);
    } else {
        if (flags & ~(DSBCAPS_CTRLFREQUENCY | DSBCAPS_CTRLPAN | DSBCAPS_CTRLVOLUME |
                      DSBCAPS_STATIC)) {
            hle_abort("IDirectSound::CreateSoundBuffer: unsupported flags %08x (bytes %u, "
                      "format %08x)", (unsigned)flags, (unsigned)bytes, (unsigned)fmt);
        }
        result = ds_buffer_new(0u, bytes, fmt ? g_mem + fmt : NULL, flags, &obj);
        if (result == DS_OK && out == GAME_MUSIC_BUFFER) {
            DsBuffer *b = ds_buffer_by_host(rd32(obj + 4u));
            RrCoreVoice *v = b ? rr_core_voice(b->core) : NULL;
            if (v) {
                v->music = 1;
            }
        }
    }
    if (result == DS_OK) {
        wr32(out, obj);
    }
    hle_ret(c, result, 4);
}

/* ---- IDirectSoundBuffer ---- */

static void ds_buf_get_current_position(Cpu *c)
{
    DsBuffer *b = ds_this_buffer(c);
    uint32_t play_out = hle_arg(c, 1);
    uint32_t write_out = hle_arg(c, 2);
    uint32_t play = 0;
    uint32_t write = 0;
    if (!b) {
        hle_ret(c, DS_E_INVALIDPARAM, 3);
        return;
    }
    if (!b->primary && b->core >= 0) {
        play = rr_core_play_cursor(b->core);
        write = rr_core_write_cursor(b->core);
    }
    if (play_out) {
        wr32(play_out, play);
    }
    if (write_out) {
        wr32(write_out, write);
    }
    hle_ret(c, DS_OK, 3);
}

static void ds_buf_lock(Cpu *c)
{
    DsBuffer *b = ds_this_buffer(c);
    uint32_t offset = hle_arg(c, 1);
    uint32_t bytes = hle_arg(c, 2);
    uint32_t pp1 = hle_arg(c, 3);
    uint32_t pb1 = hle_arg(c, 4);
    uint32_t pp2 = hle_arg(c, 5);
    uint32_t pb2 = hle_arg(c, 6);
    uint32_t flags = hle_arg(c, 7);
    uint32_t total;
    uint32_t first;
    uint32_t second;
    if (!b || b->primary || b->core < 0 || b->guest_data == 0 || !pp1 || !pb1) {
        hle_ret(c, DS_E_INVALIDPARAM, 8);
        return;
    }
    if (flags & ~DSBLOCK_FROMWRITECURSOR) {
        hle_abort("IDirectSoundBuffer::Lock: unsupported flags %08x", (unsigned)flags);
    }
    total = b->bytes;
    if (flags & DSBLOCK_FROMWRITECURSOR) {
        offset = rr_core_write_cursor(b->core);
    }
    if (offset >= total) { /* any byte offset/count: the music player locks odd sizes */
        hle_ret(c, DS_E_INVALIDPARAM, 8);
        return;
    }
    if (bytes == 0u) {
        bytes = total - offset;
    }
    if (bytes > total) {
        hle_ret(c, DS_E_INVALIDPARAM, 8);
        return;
    }
    first = total - offset;
    if (first > bytes) {
        first = bytes;
    }
    second = bytes - first;
    wr32(pp1, b->guest_data + offset);
    wr32(pb1, first);
    if (pp2) {
        wr32(pp2, second ? b->guest_data : 0u);
    }
    if (pb2) {
        wr32(pb2, second);
    }
    if (second && (!pp2 || !pb2)) {
        hle_ret(c, DS_E_INVALIDPARAM, 8);
        return;
    }
    b->locks++;
    hle_ret(c, DS_OK, 8);
}

static void ds_buf_unlock(Cpu *c)
{
    DsBuffer *b = ds_this_buffer(c);
    if (!b) {
        hle_ret(c, DS_E_INVALIDPARAM, 5);
        return;
    }
    if (b->locks) {
        b->locks--;
    }
    hle_ret(c, DS_OK, 5);
}

static void ds_buf_play(Cpu *c)
{
    DsBuffer *b = ds_this_buffer(c);
    uint32_t flags = hle_arg(c, 3);
    if (!b) {
        hle_ret(c, DS_E_INVALIDPARAM, 4);
        return;
    }
    if (flags & ~DSBPLAY_LOOPING) {
        hle_abort("IDirectSoundBuffer::Play: unsupported flags %08x", (unsigned)flags);
    }
    if (b->primary) {
        b->playing = 1;
        b->loop = (flags & DSBPLAY_LOOPING) ? 1u : 0u;
    } else if (b->core >= 0) {
        rr_core_play(b->core, (flags & DSBPLAY_LOOPING) != 0u);
    }
    hle_ret(c, DS_OK, 4);
}

static void ds_buf_stop(Cpu *c)
{
    DsBuffer *b = ds_this_buffer(c);
    if (!b) {
        hle_ret(c, DS_E_INVALIDPARAM, 1);
        return;
    }
    if (b->primary) {
        b->playing = 0;
    } else if (b->core >= 0) {
        rr_core_stop(b->core);
    }
    hle_ret(c, DS_OK, 1);
}

static void ds_buf_set_current_position(Cpu *c)
{
    DsBuffer *b = ds_this_buffer(c);
    uint32_t pos = hle_arg(c, 1);
    if (!b) {
        hle_ret(c, DS_E_INVALIDPARAM, 2);
        return;
    }
    if (b->primary) {
        hle_ret(c, pos == 0u ? DS_OK : DS_E_INVALIDPARAM, 2);
        return;
    }
    if (pos > b->bytes) { /* rr_core_set_position rounds down to a whole block */
        hle_ret(c, DS_E_INVALIDPARAM, 2);
        return;
    }
    rr_core_set_position(b->core, pos);
    hle_ret(c, DS_OK, 2);
}

static void ds_buf_set_format(Cpu *c)
{
    DsBuffer *b = ds_this_buffer(c);
    uint32_t fmt = hle_arg(c, 1);
    if (!b) {
        hle_ret(c, DS_E_INVALIDPARAM, 2);
        return;
    }
    if (!b->primary || !fmt) {
        hle_abort("IDirectSoundBuffer::SetFormat is only implemented for the primary buffer");
    }
    {
        uint16_t tag = rd16(fmt);
        uint16_t ch = rd16(fmt + 2u);
        uint32_t rate = rd32(fmt + 4u);
        uint16_t align = rd16(fmt + 12u);
        uint16_t bits = rd16(fmt + 14u);
        uint32_t block = (uint32_t)ch * (bits / 8u);
        if (tag != 1u || (ch != 1u && ch != 2u) || (bits != 8u && bits != 16u) ||
            align != block || rate < 1000u || rate > 192000u) {
            hle_ret(c, DS_ERR_BADFMT, 2);
            return;
        }
        b->channels = ch;
        b->bits = bits;
        b->rate = rate;
        b->freq = rate;
        b->block = block;
    }
    hle_ret(c, DS_OK, 2);
}

static void ds_buf_set_volume(Cpu *c)
{
    DsBuffer *b = ds_this_buffer(c);
    int32_t volume = (int32_t)hle_arg(c, 1);
    if (!b) {
        hle_ret(c, DS_E_INVALIDPARAM, 2);
        return;
    }
    if (volume > 0) {
        volume = 0;
    }
    if (volume < -10000) {
        volume = -10000;
    }
    b->volume_db100 = volume;
    if (!b->primary && b->core >= 0) {
        (void)rr_core_set_volume(b->core, volume);
    }
    hle_ret(c, DS_OK, 2);
}

static void ds_buf_set_pan(Cpu *c)
{
    DsBuffer *b = ds_this_buffer(c);
    int32_t pan = (int32_t)hle_arg(c, 1);
    if (!b) {
        hle_ret(c, DS_E_INVALIDPARAM, 2);
        return;
    }
    if (pan > 10000) {
        pan = 10000;
    }
    if (pan < -10000) {
        pan = -10000;
    }
    b->pan_db100 = pan;
    if (!b->primary && b->core >= 0) {
        (void)rr_core_set_pan(b->core, pan);
    }
    hle_ret(c, DS_OK, 2);
}

static void ds_buf_set_frequency(Cpu *c)
{
    DsBuffer *b = ds_this_buffer(c);
    uint32_t hz = hle_arg(c, 1);
    if (!b) {
        hle_ret(c, DS_E_INVALIDPARAM, 2);
        return;
    }
    if (hz < 100u || hz > 200000u) {
        hle_ret(c, DS_E_INVALIDPARAM, 2);
        return;
    }
    b->freq = hz;
    if (!b->primary && b->core >= 0) {
        (void)rr_core_set_frequency(b->core, hz);
    }
    hle_ret(c, DS_OK, 2);
}

/* Getters: HRESULT Get*(this, DWORD *out). */
static void ds_ret_value(Cpu *c, const DsBuffer *b, uint32_t value)
{
    uint32_t out = hle_arg(c, 1);
    if (!b || out < 0x10000u) {
        hle_ret(c, DS_E_INVALIDPARAM, 2);
        return;
    }
    wr32(out, value);
    hle_ret(c, DS_OK, 2);
}

static void ds_buf_get_volume(Cpu *c)
{
    DsBuffer *b = ds_this_buffer(c);
    ds_ret_value(c, b, b ? (uint32_t)b->volume_db100 : 0u);
}

static void ds_buf_get_pan(Cpu *c)
{
    DsBuffer *b = ds_this_buffer(c);
    ds_ret_value(c, b, b ? (uint32_t)b->pan_db100 : 0u);
}

static void ds_buf_get_frequency(Cpu *c)
{
    DsBuffer *b = ds_this_buffer(c);
    ds_ret_value(c, b, b ? b->freq : 0u);
}

static void ds_buf_get_status(Cpu *c)
{
    DsBuffer *b = ds_this_buffer(c);
    uint32_t status = 0; /* DSBSTATUS_PLAYING 1, DSBSTATUS_LOOPING 4; buffers are never lost */
    if (b && b->primary) {
        status = b->playing ? (b->loop ? 5u : 1u) : 0u;
    } else if (b && b->core >= 0 && rr_core_playing(b->core)) {
        const RrCoreVoice *v = rr_core_voice(b->core);
        status = (v && v->loop) ? 5u : 1u;
    }
    ds_ret_value(c, b, status);
}

static void ds_buf_get_caps(Cpu *c)
{
    DsBuffer *b = ds_this_buffer(c);
    uint32_t out = hle_arg(c, 1);
    if (!b || out < 0x10000u || rd32(out) < 20u) { /* DSBCAPS.dwSize */
        hle_ret(c, DS_E_INVALIDPARAM, 2);
        return;
    }
    wr32(out + 4u, b->flags);
    wr32(out + 8u, b->bytes);
    wr32(out + 12u, 0u);
    wr32(out + 16u, 0u);
    hle_ret(c, DS_OK, 2);
}

static void ds_buf_restore(Cpu *c)
{
    hle_ret(c, ds_this_buffer(c) ? DS_OK : DS_E_INVALIDPARAM, 1);
}

/* ---- DirectSoundCreate import ---- */

void hle_dsound_DirectSoundCreate(Cpu *c)
{
    uint32_t guid = hle_arg(c, 0);
    uint32_t out = hle_arg(c, 1);
    uint32_t outer = hle_arg(c, 2);
    unsigned index;
    DsDevice *d;
    uint32_t host;
    uint32_t obj;
    if (guid != 0 || outer != 0 || !out) {
        hle_abort("DirectSoundCreate: unsupported arguments (guid %08x, outer %08x, out %08x)",
                  (unsigned)guid, (unsigned)outer, (unsigned)out);
    }
    if (!ds_make_vtables()) {
        hle_ret(c, DS_E_OUTOFMEMORY, 3);
        return;
    }
    for (index = 0; index < DS_MAX_DEVICES; index++) {
        if (!g_devices[index].used) {
            break;
        }
    }
    if (index == DS_MAX_DEVICES) {
        hle_ret(c, DS_ERR_ALLOCATED, 3);
        return;
    }
    d = &g_devices[index];
    memset(d, 0, sizeof(*d));
    d->used = 1;
    host = DS_HOST_DEVICE | index;
    obj = com_new(g_device_vtable, host);
    com_set_destroy(host, ds_destroy_host);
    wr32(out, obj);
    hle_ret(c, DS_OK, 3);
}
