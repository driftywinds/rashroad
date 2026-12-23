
/* Library Function - Single Match
    _at_quick_exit
   
   Library: Visual Studio 2019 Release */

void __cdecl at_quick_exit(undefined4 param_1)

{
  if (DAT_005d5604 == -1) {
    __crt_at_quick_exit();
    return;
  }
  __register_onexit_function(&DAT_005d5604,param_1);
  return;
}

