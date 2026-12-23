"""Generate port/generated/imports.c: weak HLE stubs for every PE import.
Stub address = 0xF0000000 + 4*index (see ARCHITECTURE.md contracts 5)."""
import os, sys, re
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, os.path.join(HERE, 'src'))
import peimg
def ident(s):
    s = re.sub(r'[^A-Za-z0-9_]', '_', s)
    return s if s and s[0].isalpha() else '_' + s
def main(out):
    im = peimg.Image()
    lines = ['/* generated: weak import stubs. An unresolved import logs its name and aborts. */',
             '#include "rr.h"', '#include "dispatch.h"', '#include <stdio.h>']
    for i, (dll, name, iat, bound) in enumerate(im.imports):
        fn = 'rr_imp_%04d_%s' % (i, ident(name))
        hle = 'hle_%s_%s' % (ident(dll.rsplit('.',1)[0].lower()), ident(name))
        lines.append('#if defined(__MINGW32__)')
        lines.append('void %s(Cpu *c) __attribute__((weak, alias("rr_missing_%04d")));' % (hle, i))
        lines.append('#else')
        lines.append('RrFn %s(Cpu *c);' % hle)
        lines.append('#endif')
        lines.append('static void rr_missing_%04d(Cpu *c) { rr_abort("unimplemented import %s!%s (stub %08x caller %08x)", c ? (unsigned)c->eip : 0u); }' % (i, dll, name, 0xF0000000 + 4*i, i))
        lines.append('void %s(Cpu *c) { if ((uintptr_t)%s != (uintptr_t)rr_missing_%04d) %s(c); else rr_abort("unimplemented import %s!%s at stub %08x caller %08x", c ? (unsigned)c->eip : 0u); }' % (fn, hle, i, hle, dll, name, 0xF0000000 + 4*i, i))
    open(out, 'w').write('\n'.join(lines) + '\n')
    # table for runtime registration
    with open(out.replace('imports.c', 'imports_table.h'), 'w') as f:
        f.write('/* generated: import descriptor table */\n')
        f.write('typedef struct { const char *dll; const char *name; uint32_t iat; uint32_t stub; RrFn fn; } RrImportEntry;\n')
        f.write('static const RrImportEntry g_import_table[] = {\n')
        for i, (dll, name, iat, bound) in enumerate(im.imports):
            f.write('  { "%s", "%s", 0x%08xu, 0x%08xu, rr_imp_%04d_%s },\n' % (dll, name, iat, 0xF0000000 + 4*i, i, ident(name)))
        f.write('};\n')
        f.write('#define G_IMPORT_TABLE_COUNT %du\n' % len(im.imports))
    cache = os.path.join(HERE, '..', 'cache'); os.makedirs(cache, exist_ok=True)
    (open(os.path.join(cache, 'imports.json'), 'w')).write(__import__('json').dumps(im.imports))
if __name__ == '__main__':
    main(sys.argv[1])
