
undefined4 FUN_00425e60(void)

{
  int iVar1;
  BOOL BVar2;
  _STARTUPINFOA local_58;
  _PROCESS_INFORMATION local_14;
  
  iVar1 = MessageBoxA(DAT_005cd474,*(LPCSTR *)(DAT_005cd49c + 0x7bc),
                      *(LPCSTR *)(DAT_005cd49c + 0x5cc),4);
  if (iVar1 == 6) {
    local_58.cb = 0x44;
    local_58.lpReserved = (LPSTR)0x0;
    local_58.lpDesktop = (LPSTR)0x0;
    local_58.lpTitle = (LPSTR)0x0;
    local_58.dwFlags = 1;
    local_58.wShowWindow = 1;
    local_58.cbReserved2 = 0;
    local_58.lpReserved2 = (LPBYTE)0x0;
    BVar2 = CreateProcessA((LPCSTR)0x0,"CONTROL.EXE MODEM.CPL,,ADD",(LPSECURITY_ATTRIBUTES)0x0,
                           (LPSECURITY_ATTRIBUTES)0x0,0,0x20,(LPVOID)0x0,(LPCSTR)0x0,&local_58,
                           &local_14);
    if (BVar2 != 0) {
      CloseHandle(local_14.hThread);
      CloseHandle(local_14.hProcess);
      return 0;
    }
    GetLastError();
    thunk_FUN_00458a30(0,*(undefined4 *)(DAT_005cd49c + 0x790));
  }
  return 0;
}

