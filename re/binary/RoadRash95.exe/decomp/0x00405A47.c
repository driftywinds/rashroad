
undefined4 __fastcall thunk_FUN_004a63d0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puStack_8;
  
  puStack_8 = param_1;
  puStack_8 = (undefined4 *)GetLastError();
  if (*(char *)(param_1 + 2) == '\0') {
    param_1[1] = 0;
    uVar1 = 0;
    *(undefined1 *)(param_1 + 2) = 1;
  }
  else {
    uVar1 = param_1[1];
  }
  uVar1 = thunk_FUN_004dcde6(&puStack_8,uVar1);
  *param_1 = uVar1;
  SetLastError((DWORD)puStack_8);
  return uVar1;
}

