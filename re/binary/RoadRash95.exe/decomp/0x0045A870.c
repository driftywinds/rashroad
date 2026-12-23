
void __fastcall FUN_0045a870(undefined *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 < &DAT_0060bd00 + DAT_0059ec90 * 0x224) {
    iVar1 = *(int *)(param_1 + 0x14);
    if (*(int *)(param_1 + 4) == 1) {
      if (*(char *)(*(int *)(iVar1 + 0xc) + 0x38) == '\x05') {
        FUN_0045a970();
        return;
      }
      thunk_FUN_0044ac60(10000);
      return;
    }
    iVar2 = *(int *)(param_1 + 0x18);
    iVar3 = iVar2;
    if ((*(int *)(iVar2 + 0x60) + *(int *)(iVar1 + 0x68)) / 2 <=
        (int)((DAT_00591c0c & 0xfffffffe) * 0x8000)) {
      iVar3 = iVar1;
      iVar1 = iVar2;
    }
    if (*(char *)(iVar3 + 0x100) != '\0') {
      if (*(char *)(*(int *)(iVar3 + 0xc) + 0x38) == '\x05') {
        FUN_0045a970();
      }
      else {
        thunk_FUN_0044ac60(10000);
      }
    }
    if (*(char *)(iVar1 + 0x100) != '\0') {
      if (*(char *)(*(int *)(iVar1 + 0xc) + 0x38) == '\x05') {
        FUN_0045a970();
        return;
      }
      thunk_FUN_0044ac60(10000);
    }
  }
  return;
}

