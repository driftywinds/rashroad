"""Authoritative .reloc reader (ground truth for absolute addresses).
Each entry's raw RVA in this executable is relative to the .text virtual address 0x401000
(not to the image base): source VA = 0x401000 + rva. The on-disk dword is the absolute VA
for the preferred image base 0x400000 (full HIGHLOW relocation).
Returns list of (type, source_va, value_va)."""
import struct
import pefile
from peimg import EXE

def read_relocs(path=EXE):
    pe = pefile.PE(path)
    raw = open(path, "rb").read()
    base = pe.OPTIONAL_HEADER.ImageBase
    text_rva = next(s.VirtualAddress for s in pe.sections if s.Name.rstrip(b"\0") == b".text")
    out = []
    for blk in pe.DIRECTORY_ENTRY_BASERELOC:
        for e in blk.entries:
            if e.type == 0:
                continue
            va = e.rva + (text_rva & 0)  # e.rva is file absolute RVA? checked: entry rva 0x105d3 maps VA 0x4105d3
            # NOTE: pefile gives rva numbers already shifted by image section offset in
            # this file's tables: the entry for source VA 0x410628 is rva 0x10628.
            # Therefore the file's stored RVAs need the 0x400000 base directly.
            src_va = base + va
            off = pe.get_offset_from_rva(va)
            (ondisk,) = struct.unpack_from("<I", raw, off)
            out.append((e.type, src_va, ondisk))
    return base, out

if __name__ == "__main__":
    base, rs = read_relocs()
    print("relocs", len(rs), "abs", sum(1 for t, _, _ in rs if t == 3))
    print("sample", [(hex(s), hex(v)) for t, s, v in rs if 0x410628 <= s < 0x410640][:8])
