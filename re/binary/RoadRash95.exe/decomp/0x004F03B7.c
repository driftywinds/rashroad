
/* Library Function - Single Match
    int __cdecl is_unsupported_signal(int,void (__cdecl*const)(int))
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

int __cdecl is_unsupported_signal(int param_1,_func_void_int *param_2)

{
  if ((param_2 == (_func_void_int *)0x4) || (param_2 == (_func_void_int *)0x3)) {
    return 1;
  }
  return 0;
}

