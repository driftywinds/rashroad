"""Generate port/generated/import_reg.c: registers all weak import stubs and fills IAT."""
import os, sys
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, os.path.join(HERE, 'src'))
import peimg

def main(out):
    im = peimg.Image()
    lines = ['/* generated: import registration table (one weak entry per PE import) */', '#include "rr.h"', '#include <stdint.h>']
    names = []
    for i, (dll, name, iat, bound) in enumerate(im.imports):
        import re
        ident = re.sub(r'[^A-Za-z0-9_]', '_', name)
        fn = 'rr_imp_%04d_%s' % (i, ident)
        lines.append('void %s(Cpu *c);' % fn)
        names.append(fn)
    lines.append('typedef struct { const char *dll; const char *name; uint32_t iat; uint32_t stub; RrFn fn; } RrImportEntry;')
    lines.append('static const RrImportEntry g_import_table[] = {')
    for i, (dll, name, iat, bound) in enumerate(im.imports):
        lines.append('  { "%s", "%s", 0x%08xu, 0x%08xu, %s },' % (dll, name, iat, 0xF0000000 + 4*i, names[i]))
    lines.append('};')
    lines.append('const RrImportEntry *rr_import_table(size_t *n) { *n = (size_t)(sizeof(g_import_table)/sizeof(g_import_table[0])); return g_import_table; }')
    open(out, 'w').write('\n'.join(lines) + '\n')

if __name__ == '__main__':
    main(sys.argv[1])
