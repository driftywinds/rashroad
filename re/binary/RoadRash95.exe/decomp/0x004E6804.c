
/* Library Function - Single Match
    bool __cdecl is_buffer_valid_nolock(class __crt_stdio_stream,char)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

bool __cdecl is_buffer_valid_nolock(int param_1)

{
  if ((*(int *)(param_1 + 8) == 0) || (*(int *)(param_1 + 8) == -1)) {
    return false;
  }
  return true;
}

