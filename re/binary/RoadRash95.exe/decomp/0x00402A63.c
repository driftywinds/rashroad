
undefined1 * __thiscall thunk_FUN_00493186(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  
  if (*(int *)(param_1 + 4) == 1) {
    param_3 = param_3 - (int)param_2;
    iVar1 = 4;
    if ((3 < param_3) || (iVar1 = param_3, param_3 != 0)) {
      iVar2 = iVar1;
      puVar3 = param_2;
      do {
        *puVar3 = puVar3[(int)&DAT_0058150c - (int)param_2];
        puVar3 = puVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    param_2 = param_2 + iVar1;
  }
  return param_2;
}

