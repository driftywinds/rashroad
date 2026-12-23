
undefined4 * __fastcall FUN_00445150(undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  undefined4 *lpBuffer;
  undefined4 *puVar1;
  HANDLE hFile;
  BOOL BVar2;
  int *piVar3;
  int iVar4;
  DWORD local_14;
  DWORD local_10;
  undefined4 *local_c;
  undefined1 local_5;
  
  local_c = (undefined4 *)0x0;
  local_5 = param_2;
  hFile = (HANDLE)thunk_FUN_00468d40();
  if (hFile != (HANDLE)0xffffffff) {
    BVar2 = ReadFile(hFile,&local_10,4,&local_14,(LPOVERLAPPED)0x0);
    if ((BVar2 != 0) &&
       (thunk_FUN_0042aa80(&local_c,param_3), puVar1 = local_c, local_c != (undefined4 *)0x0)) {
      local_c[3] = 0;
      lpBuffer = local_c + 7;
      *(undefined2 *)(local_c + 1) = 0;
      *(undefined2 *)((int)local_c + 6) = 0;
      *(short *)(local_c + 2) = *(short *)(local_c + 8) + -1;
      *(short *)((int)local_c + 10) = *(short *)(local_c + 9) + -1;
      *local_c = 0xbc614e;
      BVar2 = ReadFile(hFile,lpBuffer,local_10,&local_14,(LPOVERLAPPED)0x0);
      if (BVar2 == 0) {
        thunk_FUN_0042ac50();
        local_c = (undefined4 *)0x0;
      }
      else {
        iVar4 = 0;
        if (0 < (int)puVar1[10]) {
          piVar3 = puVar1 + 0xe;
          do {
            *piVar3 = *piVar3 + (int)lpBuffer;
            piVar3 = piVar3 + 3;
            iVar4 = iVar4 + 1;
          } while (iVar4 < (int)puVar1[10]);
          CloseHandle(hFile);
          return local_c;
        }
      }
    }
    CloseHandle(hFile);
  }
  return local_c;
}

