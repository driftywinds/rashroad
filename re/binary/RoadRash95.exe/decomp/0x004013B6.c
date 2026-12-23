
undefined4 * __fastcall thunk_FUN_00445150(undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  undefined4 *lpBuffer;
  undefined4 *puVar1;
  HANDLE hFile;
  BOOL BVar2;
  int *piVar3;
  int iVar4;
  DWORD DStack_14;
  DWORD DStack_10;
  undefined4 *puStack_c;
  undefined1 uStack_5;
  
  puStack_c = (undefined4 *)0x0;
  uStack_5 = param_2;
  hFile = (HANDLE)thunk_FUN_00468d40();
  if (hFile != (HANDLE)0xffffffff) {
    BVar2 = ReadFile(hFile,&DStack_10,4,&DStack_14,(LPOVERLAPPED)0x0);
    if ((BVar2 != 0) &&
       (thunk_FUN_0042aa80(&puStack_c,param_3), puVar1 = puStack_c, puStack_c != (undefined4 *)0x0))
    {
      puStack_c[3] = 0;
      lpBuffer = puStack_c + 7;
      *(undefined2 *)(puStack_c + 1) = 0;
      *(undefined2 *)((int)puStack_c + 6) = 0;
      *(short *)(puStack_c + 2) = *(short *)(puStack_c + 8) + -1;
      *(short *)((int)puStack_c + 10) = *(short *)(puStack_c + 9) + -1;
      *puStack_c = 0xbc614e;
      BVar2 = ReadFile(hFile,lpBuffer,DStack_10,&DStack_14,(LPOVERLAPPED)0x0);
      if (BVar2 == 0) {
        thunk_FUN_0042ac50();
        puStack_c = (undefined4 *)0x0;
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
          return puStack_c;
        }
      }
    }
    CloseHandle(hFile);
  }
  return puStack_c;
}

