"""Independent reference check for the 11 Road Rash MIDI stream renders.

Reads each RIFF/MIDS file (packet framing from re/docs/formats/MID.md), decodes MIDIEVENT
records (short messages + tempo), integrates tempo changes and compares the duration with
the last MOM_DONE callback measured by test_midi.exe. Also validates every output WAV is
48 kHz stereo 16-bit PCM, matches the measured frame count, and is not silent.

Usage: check_midi.py <repo-root> <out-dir>
"""
import array
import os
import re
import struct
import sys

NAMES = ['GRUNGE1', 'GRUNGE2', 'GRUNGE3', 'GRUNGE4', 'GRUNGE5', 'KLOWN',
         'SBKGRNG1', 'SBKGRNG2', 'SBKGRNG3', 'SBKGRNG4', 'SBKGRNG5']


def parse_mids(path):
    data = open(path, 'rb').read()
    if data[:4] != b'RIFF' or data[8:12] != b'MIDS':
        raise ValueError('not RIFF/MIDS')
    if data[12:16] != b'fmt ' or struct.unpack_from('<I', data, 16)[0] != 12:
        raise ValueError('bad fmt chunk')
    division = struct.unpack_from('<I', data, 20)[0]
    if data[32:36] != b'data':
        raise ValueError('bad data chunk')
    npackets = struct.unpack_from('<I', data, 40)[0]
    off = 44
    total_ticks = 0
    events = 0
    note_ons = 0
    tempo = 500000
    seconds = 0.0
    for _ in range(npackets):
        w0, length = struct.unpack_from('<II', data, off)
        payload = data[off + 8:off + 8 + length]
        off += 8 + length
        i = 0
        while i + 12 <= len(payload):
            delta, _sid, ev = struct.unpack_from('<III', payload, i)
            i += 12
            typ = (ev >> 24) & 0xff
            seconds += delta * tempo / (division * 1e6)
            total_ticks += delta
            events += 1
            if typ == 0 and (ev & 0xf0) == 0x90 and ((ev >> 16) & 0x7f) > 0:
                note_ons += 1
            elif typ == 0 and (ev & 0xf0) == 0xc0:
                pass
            elif typ == 0 and (ev & 0xf0) == 0xb0 and ((ev >> 8) & 0x7f) == 123:
                pass
            if typ == 1:
                tempo = ev & 0xffffff
            elif typ == 8:
                i += ((ev & 0xffffff) + 3) & ~3
        if i != len(payload):
            raise ValueError('MIDIHDR payload is not a whole number of MIDIEVENT records')
    if off != len(data):
        raise ValueError('unaccounted MIDS bytes')
    return dict(division=division, packets=npackets, events=events, note_ons=note_ons,
                total_ticks=total_ticks, seconds=seconds)


def parse_measured(path):
    out = {}
    for line in open(path, 'r', encoding='utf-8'):
        line = line.strip()
        if not line:
            continue
        parts = line.split()
        name = parts[0]
        fields = {}
        for p in parts[1:]:
            k, v = p.split('=', 1)
            fields[k] = float(v) if '.' in v else int(v)
        out[name] = fields
    return out


def wav_check(path, expect_frames):
    size = os.path.getsize(path)
    with open(path, 'rb') as f:
        head = f.read(44)
        if len(head) != 44 or head[:4] != b'RIFF' or head[8:12] != b'WAVE':
            return None, 'bad RIFF/WAVE header'
        if head[12:16] != b'fmt ':
            return None, 'missing fmt chunk'
        fmt_size, tag, channels, rate, avg, align, bits = struct.unpack_from('<IHHIIHH', head, 16)
        if (fmt_size, tag, channels, rate, avg, align, bits) != (16, 1, 2, 48000, 192000, 4, 16):
            return None, 'unexpected WAV format %r' % ((fmt_size, tag, channels, rate, avg, align, bits),)
        if head[36:40] != b'data':
            return None, 'missing data chunk'
        data_bytes = struct.unpack_from('<I', head, 40)[0]
        riff_size = struct.unpack_from('<I', head, 4)[0]
        if riff_size != size - 8 or data_bytes != size - 44:
            return None, 'RIFF/data size fields do not match file (%d, %d, %d)' % (
                riff_size, data_bytes, size)
        if data_bytes != expect_frames * 4:
            return None, 'data bytes %d != measured frames*4 %d' % (data_bytes, expect_frames * 4)
        peak = 0
        sumsq = 0.0
        nonzero_frames = 0
        frames = 0
        samples = 0
        while True:
            buf = f.read(1 << 20)
            if not buf:
                break
            if len(buf) % 4:
                buf = buf[:len(buf) - (len(buf) % 4)]
            a = array.array('h')
            a.frombytes(buf)
            for i in range(0, len(a), 2):
                l = a[i]
                r = a[i + 1]
                if l or r:
                    nonzero_frames += 1
                if l < 0:
                    l = -l
                if r < 0:
                    r = -r
                if l > peak:
                    peak = l
                if r > peak:
                    peak = r
                sumsq += l * l + r * r
                samples += 2
            frames += len(a) // 2
    return dict(frames=frames, peak=peak, rms=(sumsq / samples) ** 0.5,
                nonzero_fraction=nonzero_frames / frames if frames else 0.0), None


def main(root, outdir):
    measured = parse_measured(os.path.join(outdir, 'midi_measured.txt'))
    failures = 0
    compared = 0
    formats = ('%-9s exp=%8.3fs meas=%8.3fs diff=%+7.3fms ticks=%6d cbticks=%9.2f '
               'peak=%5d rms=%7.1f nonsilent=%5.1f%%')
    for name in NAMES:
        try:
            ref = parse_mids(os.path.join(root, 'AUDIO', 'MUSIC', name + '.MID'))
        except Exception as e:
            print('%s: MID parse failed: %s' % (name, e))
            failures += 1
            continue
        m = measured.get(name)
        if not m:
            print('%s: no measured line' % name)
            failures += 1
            continue
        exp_dur = ref['seconds']
        meas_dur = m['last_cb_frame'] / 48000.0
        diff = meas_dur - exp_dur
        bad = []
        for k in ('division', 'packets', 'events', 'note_ons', 'total_ticks'):
            if int(m[k]) != ref[k]:
                bad.append('%s %r != %r' % (k, m[k], ref[k]))
        if abs(diff) > 0.002:
            bad.append('duration diff %.5fs > 0.002s' % diff)
        if abs(m['ticks_at_last_cb'] - ref['total_ticks']) > \
                ref['division'] * 1e6 / (500000.0 * 48000.0) * 4:
            bad.append('callback tick %.2f far from %d' % (m['ticks_at_last_cb'],
                                                         ref['total_ticks']))
        wav = os.path.join(outdir, name + '.wav')
        stats, err = wav_check(wav, int(m['wav_frames']))
        if err:
            bad.append(err)
            stats = dict(peak=0, rms=0.0, nonzero_fraction=0.0)
        else:
            if stats['nonzero_fraction'] < 0.05:
                bad.append('too few non-silent frames (%.3f)' % stats['nonzero_fraction'])
            if stats['peak'] < 1000:
                bad.append('peak too low: %d' % stats['peak'])
        compared += 1
        print((formats % (
            name, exp_dur, meas_dur, diff * 1000.0, ref['total_ticks'], m['ticks_at_last_cb'],
            stats['peak'], stats['rms'], stats['nonzero_fraction'] * 100.0)) +
              ('' if not bad else '  FAIL: ' + '; '.join(bad)))
        if bad:
            failures += 1
    print('check_midi: %d files compared, %d failed' % (compared, failures))
    return 1 if failures else 0


if __name__ == '__main__':
    sys.exit(main(sys.argv[1], sys.argv[2]))
