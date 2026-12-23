
/* Library Function - Single Match
    bool __cdecl __acrt_stdio_parse_mode_R(struct __acrt_stdio_stream_mode &,bool &)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

bool __cdecl __acrt_stdio_parse_mode_R(__acrt_stdio_stream_mode *param_1,bool *param_2)

{
  if (*param_2 == false) {
    *param_2 = true;
    *(uint *)param_1 = *(uint *)param_1 | 0x10;
    return true;
  }
  return false;
}

