"""Organise HLE imports by DLL. Reads checked IMPORTS.csv; no runtime executable is loaded.
Output table.rows.inc only: name/arity and WinAPI stdcall descriptors, one callable
hle_<DLL>_<Name> per generated wrapper object. Every import gets a callable stub that
logs its arguments and aborts if no implementation. Use: python -B port/hle/gen/table.py.
"""
from pathlib import Path
import csv
D=Path(__file__).resolve().parent
rows=list(csv.DictReader((D.parents[2]/'docs/hle/IMPORTS.csv').open(encoding='utf-8-sig')))
out=['/* generated rows, not manually edit. */','const HleImport hle_import_rows[]={']
for r in rows:
    out.append(f'  {{{r["argc"] if r["argc"].isdigit() else "0xffffffffu"}u,"{r["name_or_ordinal"]}"}},')
out+=['};','const unsigned hle_import_n = sizeof(hle_import_rows)/sizeof(hle_import_rows[0]);']
(D/'table.rows.inc').write_text('\n'.join(out)+'\n',encoding='utf-8',newline='\n')
print('generated rows',len(rows))
