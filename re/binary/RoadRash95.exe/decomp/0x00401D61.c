
undefined4 __fastcall thunk_FUN_00472560(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 != 0) {
    puVar1 = (undefined4 *)(param_1 + 0x14);
    for (iVar2 = *(int *)(param_1 + 8); 0 < iVar2; iVar2 = iVar2 + -1) {
      if ((*(char *)(puVar1 + 2) == '\x06') &&
         ((int)*(char *)((int)puVar1 + 9) - 1U == (uint)DAT_006041a2)) {
        return *puVar1;
      }
      puVar1 = puVar1 + 3;
    }
  }
  return 0;
}

