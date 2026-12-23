
/* Library Function - Single Match
    unsigned long __cdecl close_os_handle_nolock(int)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

ulong __cdecl close_os_handle_nolock(int param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  
  iVar1 = thunk_FUN_004ec641(param_1);
  if (iVar1 != -1) {
    if (((param_1 == 1) && ((*(byte *)(DAT_005d6308 + 0x98) & 1) != 0)) ||
       ((param_1 == 2 && ((*(byte *)(DAT_005d6308 + 0x60) & 1) != 0)))) {
      iVar1 = thunk_FUN_004ec641(2);
      iVar2 = thunk_FUN_004ec641(1);
      if (iVar2 == iVar1) {
        return 0;
      }
    }
    hObject = (HANDLE)thunk_FUN_004ec641(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x004d84b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      DVar4 = GetLastError();
      return DVar4;
    }
  }
  return 0;
}

