
/* Library Function - Single Match
    public: bool __thiscall __crt_stdio_input::scanset_buffer<unsigned char>::test(unsigned
   char)const 
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

bool __thiscall
__crt_stdio_input::scanset_buffer<unsigned_char>::test
          (scanset_buffer<unsigned_char> *this,uchar param_1)

{
  return ((byte)this[param_1 >> 3] & (byte)(1 << (param_1 & 7))) != 0;
}

