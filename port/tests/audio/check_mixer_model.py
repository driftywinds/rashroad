"""Independent PCM model for hle/audio_core.c (owner audio2).

Reads the case file written by test_mixer.exe and re-implements the documented mixer from
scratch: 32.32 source-frame position, integer step (freq<<32)//output_rate, linear
interpolation, unsigned 8-bit, mono feeding both sides, hundredths-dB gain and pan, loop or
one-shot fade to zero. No C value is taken as expected. Prints the measured LSB error.
"""
import struct
import sys


def gain(db100):
    return 10.0 ** (db100 / 2000.0)


def sample_at(pcm, frame, block, channels, bits, out_ch):
    ch = 1 if (channels == 2 and out_ch == 1) else 0
    off = frame * block + ch * (bits // 8)
    if bits == 8:
        return (pcm[off] - 128) * 256
    return struct.unpack_from('<h', pcm, off)[0]


def mix_case(rate, channels, bits, pcm, out_frames, out_rate, loop, volume, pan, freq):
    block = channels * (bits // 8)
    total = len(pcm) // block
    vol = gain(volume)
    left_gain = vol * (gain(-pan) if pan > 0 else 1.0)
    right_gain = vol * (gain(pan) if pan < 0 else 1.0)
    phase = 0
    playing = True
    out = []
    for _ in range(out_frames):
        left = 0.0
        right = 0.0
        if playing:
            whole = phase >> 32
            if whole >= total:
                if loop:
                    phase %= total << 32
                    whole = phase >> 32
                else:
                    playing = False
            if playing:
                frac = (phase & 0xffffffff) / 4294967296.0
                last = (whole + 1 == total)
                l0 = sample_at(pcm, whole, block, channels, bits, 0)
                r0 = sample_at(pcm, whole, block, channels, bits, 1)
                if last and not loop:
                    l1 = 0.0
                    r1 = 0.0
                else:
                    nxt = 0 if last else whole + 1
                    l1 = sample_at(pcm, nxt, block, channels, bits, 0)
                    r1 = sample_at(pcm, nxt, block, channels, bits, 1)
                left += (l0 + (l1 - l0) * frac) * left_gain
                right += (r0 + (r1 - r0) * frac) * right_gain
                phase += (freq << 32) // out_rate
                end = total << 32
                if loop:
                    if phase >= end:
                        phase %= end
                elif phase >= end:
                    playing = False
        out.append(quantize(left))
        out.append(quantize(right))
    return out


def quantize(value):
    if value >= 32767.0:
        return 32767
    if value <= -32768.0:
        return -32768
    return round(value)


def main(path):
    data = open(path, 'rb').read()
    pos = 0
    count = struct.unpack_from('<I', data, pos)[0]
    pos += 4
    worst = 0
    samples = 0
    bad = 0
    cases_ok = 0
    for ci in range(count):
        (rate, channels, bits, nbytes, out_frames, out_rate, loop, volume, pan, freq) = \
            struct.unpack_from('<10I', data, pos)
        pos += 40
        pcm = data[pos:pos + nbytes]
        pos += nbytes
        actual = struct.unpack_from('<%dh' % (out_frames * 2), data, pos)
        pos += out_frames * 4
        if volume >= 0x80000000:
            volume -= 0x100000000
        if pan >= 0x80000000:
            pan -= 0x100000000
        expect = mix_case(rate, channels, bits, pcm, out_frames, out_rate, loop != 0,
                          volume, pan, freq)
        case_worst = 0
        case_bad = 0
        for a, e in zip(actual, expect):
            d = abs(a - e)
            if d > worst:
                worst = d
            if d > case_worst:
                case_worst = d
            if d > 1:
                case_bad += 1
                if bad + case_bad <= 6:
                    print('case %d param mismatch at sample %d: got %d want %d' %
                          (ci, samples, a, e))
        samples += len(expect)
        bad += case_bad
        if case_bad:
            print('case %d: rate=%d ch=%d bits=%d loop=%d vol=%d pan=%d freq=%d out_rate=%d '
                  'frames=%d worst=%d' % (ci, rate, channels, bits, loop, volume, pan, freq,
                                          out_rate, out_frames, case_worst))
        else:
            cases_ok += 1
    print('mixer python model: %d cases (%d within 1 LSB), %d samples, max error %d LSB, '
          'mismatches>1LSB %d' % (count, cases_ok, samples, worst, bad))
    if pos != len(data):
        print('case file has %d trailing bytes' % (len(data) - pos))
        return 1
    return 1 if bad else 0


if __name__ == '__main__':
    sys.exit(main(sys.argv[1]))
