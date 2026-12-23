
/* Library Function - Single Match
    public: unsigned short __thiscall __crt_stdio_input::stream_input_adapter<wchar_t>::get(void)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

ushort __thiscall
__crt_stdio_input::stream_input_adapter<wchar_t>::get(stream_input_adapter<wchar_t> *this)

{
  ushort uVar1;
  
  uVar1 = thunk_FUN_004e4373(*(undefined4 *)this);
  if (uVar1 != 0xffff) {
    *(int *)(this + 4) = *(int *)(this + 4) + 1;
  }
  return uVar1;
}

