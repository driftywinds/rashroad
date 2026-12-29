"""PE image model for the Road Rash static recompiler (read-only access to the exe)."""
import os, struct, pefile

ROOT = os.path.abspath(os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", "..", ".."))
EXE = os.path.join(ROOT, "RoadRash95.exe")

class Image:
    def __init__(self, path=EXE):
        self.pe = pefile.PE(path)
        self.data = open(path, "rb").read()
        oh = self.pe.OPTIONAL_HEADER
        self.base = oh.ImageBase
        self.text = next(s for s in self.pe.sections if s.Name.rstrip(b"\0") == b".text")
        self.tlo = self.text.PointerToRawData
        self.thi = self.tlo + self.text.SizeOfRawData          # mapped size (.text raw == virtual)
        self.tv = self.base + self.text.VirtualAddress
        self.tend = self.tv + len(self.text.get_data())         # VirtualSize end
        self.entry = self.base + oh.AddressOfEntryPoint
        self.code = self.data[self.tlo:self.thi]               # relocated raw image bytes of .text
        self.relocs = []                                         # (type, rva, raw)
        import os
        rawpath = os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), "cache", "relocs.bin")
        if os.path.exists(rawpath):
            blob = open(rawpath, "rb").read()
            self.relocs = list(struct.iter_unpack("<III", blob))
        else:
            for blk in self.pe.DIRECTORY_ENTRY_BASERELOC:
                for e in blk.entries:
                    if e.type:
                        off = self.pe.get_offset_from_rva(e.rva)
                        raw = struct.unpack_from("<I", self.data, off)[0]
                        self.relocs.append((e.type, e.rva, raw))
        self.reloc_by_rva = {rva: raw for (t, rva, raw) in self.relocs if t == 3}   # key: section-relative rva (rva+0x400000 = VA)
        self.imports = []
        self.iat = {}
        for mod in self.pe.DIRECTORY_ENTRY_IMPORT:
            dll = mod.dll.decode()
            for imp in mod.imports:
                nm = (imp.name or b"ord%d" % imp.ordinal).decode()
                self.imports.append((dll, nm, imp.address, imp.bound if imp.bound is not None else 0))
                self.iat[imp.address] = (dll, nm)
        self.hle_base = 0xF0000000
        self.hle = {self.hle_base + 4 * i: imp for i, imp in enumerate(self.imports)}

    def off(self, va):
        return self.tlo + (va - self.tv)

    def raw(self, va, n):
        o = self.off(va); return self.code[o - self.tlo: o - self.tlo + n]

    def ptr(self, va):
        """Value of a dword in the unrelocated image (applies the relocation if one exists)."""
        rva = va - self.base
        if rva in self.reloc_by_rva:
            return self.reloc_by_rva[rva]
        return struct.unpack_from("<I", self.data, self.pe.get_offset_from_rva(rva))[0]

    def sections(self):
        return [(s.Name.rstrip(b"\0").decode(), self.base + s.VirtualAddress, max(s.Misc_VirtualSize, s.SizeOfRawData), s) for s in self.pe.sections]

if __name__ == "__main__":
    im = Image()
    print(hex(im.tv), hex(im.thi + im.base), hex(im.tend), hex(im.entry))
    print("relocs", len(im.relocs), "abs", sum(1 for t, _, _ in im.relocs if t == 3), "types", sorted(set(t for t, _, _ in im.relocs)))
    print("imports", len(im.imports), "bound nonzero", sum(1 for i in im.imports if i[3]))
