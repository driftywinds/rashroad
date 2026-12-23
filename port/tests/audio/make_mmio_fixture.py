"""Build a small RIFF/WAVE fixture for test_mmio.exe (odd-sized JUNK chunk, data pattern).

Output: port/tests/audio/tmp/sample.wav. Pattern byte i = (i*7 + 3) & 0xff, 300 bytes.
"""
import os
import struct
import sys


def chunk(tag, payload):
    out = tag + struct.pack('<I', len(payload)) + payload
    if len(payload) & 1:
        out += b'\0'
    return out


def main(out_path):
    os.makedirs(os.path.dirname(out_path), exist_ok=True)
    fmt = struct.pack('<HHIIHH', 1, 1, 11025, 11025, 1, 8)
    data = bytes(((i * 7 + 3) & 0xff) for i in range(300))
    junk = b'xyz'
    fact = struct.pack('<I', len(data))
    body = b'WAVE' + chunk(b'fmt ', fmt) + chunk(b'JUNK', junk) + \
        chunk(b'data', data) + chunk(b'fact', fact)
    blob = b'RIFF' + struct.pack('<I', len(body)) + body
    with open(out_path, 'wb') as f:
        f.write(blob)
    print('mmio fixture: %d bytes' % len(blob))


if __name__ == '__main__':
    main(sys.argv[1])
