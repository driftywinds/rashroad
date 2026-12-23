
/* Library Function - Single Match
    int __cdecl __crt_stdio_input::skip_whitespace<class
   __crt_stdio_input::stream_input_adapter,char>(class __crt_stdio_input::stream_input_adapter<char>
   &,struct __crt_locale_pointers * const)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

int __cdecl
__crt_stdio_input::skip_whitespace<__crt_stdio_input::stream_input_adapter,char>
          (stream_input_adapter<char> *param_1,__crt_locale_pointers *param_2)

{
  uint uVar1;
  int iVar2;
  
  do {
    uVar1 = thunk_FUN_004e47f2(*(undefined4 *)param_1);
    if (uVar1 == 0xffffffff) {
      return -1;
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    iVar2 = thunk_FUN_004bec73(uVar1 & 0xff,8,param_2);
  } while (iVar2 != 0);
  return uVar1;
}

