
/* Library Function - Single Match
    bool __cdecl is_buffer_valid_nolock(class __crt_stdio_stream,wchar_t)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

bool __cdecl is_buffer_valid_nolock(int param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  if (((iVar1 == 0) || (bVar2 = true, iVar1 == 1)) || (iVar1 == -1)) {
    bVar2 = false;
  }
  return bVar2;
}

