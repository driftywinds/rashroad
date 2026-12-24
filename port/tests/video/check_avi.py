"""Compares hle/avi.c with ffmpeg on every clip of the game: all pictures and all sound samples
must be equal. Also feeds it damaged files, which must not crash it.
usage (from port/): check_avi.py [clang] [game folder]   needs ffmpeg on PATH"""
import glob, os, random, subprocess, sys, tempfile

CC = sys.argv[1] if len(sys.argv) > 1 else 'clang'
if os.path.exists(CC):
    CC = os.path.abspath(CC)
GAME = sys.argv[2] if len(sys.argv) > 2 else '..'


def ffmpeg(clip, *args):
    return subprocess.run(['ffmpeg', '-v', 'error', '-i', clip, *args, '-'], capture_output=True).stdout


with tempfile.TemporaryDirectory() as tmp:
    exe, pics, snd = (os.path.join(tmp, n) for n in ('avi_dump.exe', 'pics', 'snd'))
    subprocess.run([CC, '-std=c11', '-O1', '-Wall', '-Wextra', '-Werror', '-fsanitize=undefined', '-fsanitize-trap=undefined',
                    '-D_CRT_SECURE_NO_WARNINGS', '-Ihle', '-o', exe, 'tests/video/avi_dump.c', 'hle/avi.c'], check=True)
    bad = 0
    clips = sorted(glob.glob(os.path.join(GAME, 'VIDEO', '**', '*.AVI'), recursive=True))
    for clip in clips:
        code = subprocess.run([exe, clip, pics, snd]).returncode
        ok = (code == 0
              and open(pics, 'rb').read() == ffmpeg(clip, '-an', '-fps_mode', 'passthrough', '-pix_fmt', 'bgr24', '-f', 'rawvideo')
              and open(snd, 'rb').read() == ffmpeg(clip, '-vn', '-ac', '2', '-f', 's16le'))
        if not ok:
            bad += 1
            print('DIFFERENT', clip)
    rnd = random.Random(1)
    source = open(min(clips, key=os.path.getsize), 'rb').read()
    hurt = os.path.join(tmp, 'hurt.avi')
    crashes = 0
    for n in range(300):
        data = bytearray(source[:rnd.randrange(12, len(source))] if n % 3 == 0 else source)
        for _ in range(rnd.randrange(1, 60)):
            data[rnd.randrange(12, 3000 if n % 2 and len(data) > 3000 else len(data))] = rnd.randrange(256)
        open(hurt, 'wb').write(data)
        if subprocess.run([exe, hurt, pics, snd], stderr=subprocess.DEVNULL).returncode not in (0, 1):
            crashes += 1
    print(f'{len(clips)} clips, {bad} different; 300 damaged files, {crashes} crashes')
    sys.exit(1 if bad or crashes or not clips else 0)
