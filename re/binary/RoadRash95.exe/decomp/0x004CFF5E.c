
/* Library Function - Single Match
    public: void __thiscall __crt_stdio_input::stream_input_adapter<wchar_t>::unget(unsigned short)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __thiscall
__crt_stdio_input::stream_input_adapter<wchar_t>::unget
          (stream_input_adapter<wchar_t> *this,ushort param_1)

{
  if (param_1 != 0xffff) {
    *(int *)(this + 4) = *(int *)(this + 4) + -1;
    __ungetwc_nolock(param_1,*(FILE **)this);
  }
  return;
}

