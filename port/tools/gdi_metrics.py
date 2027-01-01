"""Writes hle/gdi_metrics.c: what Windows itself measures for the fonts and sizes the game asks for.

Run on Windows with the game's TEXT folder: py tools/gdi_metrics.py <game folder>
Only numbers are written (heights and letter widths), so text has the same spacing on every system.
"""
import ctypes as C
import os
import sys

g = C.WinDLL('gdi32')
u = C.WinDLL('user32')
g.CreateCompatibleDC.restype = g.CreateFontA.restype = C.c_void_p
root = sys.argv[1]
for f in ('BADLOC', 'FUTB', 'FUTD', 'FUTR'):
    if not g.AddFontResourceExW(os.path.join(os.path.abspath(root), 'TEXT', f + '.DLL'), 0x10, None):
        sys.exit('cannot load ' + f)
# name in the table, name asked for, weight, charset, heights
FONTS = [
    ('Badloc', 'Badloc', 400, 0, (18, 32, 42, 50, 72, 128)),
    ('Futura Condensed Regular', 'Futura Condensed Regular', 0, 0, (32, 36)),
    ('Futura Condensed Bold', 'Futura Condensed Bold', 0, 0, (24, 25)),
    ('Futura Condensed Demi Regular', 'Futura Condensed Demi Regular', 0, 0, (24,)),
    ('Arial', 'Arial', 400, 0, (10, 14, 15, 16)),
    ('Arial Bold', 'Arial', 700, 0, (30, 36)),
    ('Courier', 'Courier New', 400, 0, (13, 15)),
    ('Courier Bold', 'Courier New', 700, 0, (18,)),
    ('Wingdings', 'Wingdings', 400, 2, (18,)),
]
dc = C.c_void_p(g.CreateCompatibleDC(None))
out = []
tables = []
for key, face, weight, charset, heights in FONTS:
    for h in heights:
        font = C.c_void_p(g.CreateFontA(h, 0, 0, 0, weight, 0, 0, 0, charset, 4, 0, 0, 4, face.encode()))
        g.SelectObject(dc, font)
        name = C.create_string_buffer(64)
        g.GetTextFaceA(dc, 64, name)
        if name.value.decode() != face:
            sys.exit('%s is not installed: got %s' % (face, name.value))
        tm = (C.c_int * 20)()
        g.GetTextMetricsA(dc, tm)
        w = (C.c_int * 224)()
        g.GetCharWidth32A(dc, 32, 255, w)
        # DrawText moves some pairs of letters closer together, in the system's fonts only.
        pairs = []
        rect = (C.c_long * 4)()
        for a in range(32, 256):
            for b in range(32, 256) if face == 'Arial' else ():
                rect[:] = (0, 0, 5000, 5000)
                u.DrawTextExA(dc, C.create_string_buffer(bytes((a, b))), 2, rect, 0xc20, None)  # SINGLELINE NOPREFIX CALCRECT
                if rect[2] != w[a - 32] + w[b - 32]:
                    pairs += [a, b, rect[2] - w[a - 32] - w[b - 32]]
        kern = 'NULL'
        if pairs:
            kern = 'kern_%d' % len(tables)
            tables.append('static const int16_t %s[] = { %s, 0 };\n' % (kern, ','.join(map(str, pairs))))
        out.append('    { "%s", %d, %d, %d, %d, %d, %d, %d, %s, {\n        %s } },\n' % (
            key, h, tm[0] - tm[3], tm[1], tm[2], tm[4], tm[5], tm[6], kern,
            ',\n        '.join(','.join(map(str, w[i:i + 32])) for i in range(0, 224, 32))))
here = os.path.dirname(os.path.abspath(__file__))
with open(os.path.join(here, '..', 'hle', 'gdi_metrics.c'), 'w', newline='\n') as f:
    f.write('/* Written by tools/gdi_metrics.py; do not edit. Measurements by Windows GDI, no font data. */\n'
            '#include "gdi_metrics.h"\n#include <stddef.h>\n\n' + ''.join(tables) + '\nconst GdiMetrics gdi_metrics[] = {\n' + ''.join(out) +
            '};\nconst int gdi_metrics_count = (int)(sizeof gdi_metrics / sizeof gdi_metrics[0]);\n')
