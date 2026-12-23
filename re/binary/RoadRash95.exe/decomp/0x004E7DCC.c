
/* Library Function - Single Match
    enum __acrt_fenv_machine_sse_status __cdecl get_machine_sse_status(void)
   
   Library: Visual Studio 2019 Release */

__acrt_fenv_machine_sse_status __cdecl get_machine_sse_status(void)

{
  if (DAT_005d55e0 < 1) {
    return 0;
  }
  return MXCSR & 0x3f;
}

