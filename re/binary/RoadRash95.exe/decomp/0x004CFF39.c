
/* Library Function - Single Match
    public: void __thiscall __crt_stdio_input::stream_input_adapter<char>::unget(int)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __thiscall
__crt_stdio_input::stream_input_adapter<char>::unget(stream_input_adapter<char> *this,int param_1)

{
  if (param_1 != -1) {
    *(int *)(this + 4) = *(int *)(this + 4) + -1;
    thunk_FUN_004e4970(param_1,*(undefined4 *)this);
  }
  return;
}

