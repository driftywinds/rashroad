
/* Library Function - Single Match
    struct `anonymous namespace'::write_result __cdecl write_binary_nolock(int,char const *
   const,unsigned int)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

int __cdecl write_binary_nolock(int param_1,char *param_2,uint param_3)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  DWORD in_stack_00000010;
  
  hFile = *(HANDLE *)((&DAT_005d6308)[(int)param_2 >> 6] + 0x18 + ((uint)param_2 & 0x3f) * 0x38);
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  BVar1 = WriteFile(hFile,(LPCVOID)param_3,in_stack_00000010,(LPDWORD)(param_1 + 4),
                    (LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    *(DWORD *)param_1 = DVar2;
  }
  return param_1;
}

