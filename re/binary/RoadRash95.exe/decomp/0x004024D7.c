
/* WARNING: Removing unreachable block (ram,0x004cf9d5) */

void __thiscall
__crt_stdio_input::scanset_buffer<unsigned_char>::set
          (scanset_buffer<unsigned_char> *this,uchar param_1)

{
  this[param_1 >> 3] =
       (scanset_buffer<unsigned_char>)((byte)this[param_1 >> 3] | (byte)(1 << (param_1 & 7)));
  return;
}

