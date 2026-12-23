
/* Library Function - Single Match
    unsigned long __cdecl get_std_handle_id(int)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

ulong __cdecl get_std_handle_id(int param_1)

{
  ulong uStack_8;
  
  if (param_1 == 0) {
    uStack_8 = 0xfffffff6;
  }
  else if (param_1 == 1) {
    uStack_8 = 0xfffffff5;
  }
  else {
    uStack_8 = 0xfffffff4;
  }
  return uStack_8;
}

