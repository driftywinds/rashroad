
int __fastcall thunk_FUN_00461f50(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if ((param_1 < (int)(DAT_005f3a78 & 0xffffff00)) && ((int)(DAT_005f3a7c & 0xffffff00) <= param_1))
  {
    iVar1 = *(int *)(*(int *)(param_2 + 0x28) + 8);
    iVar1 = (int)((iVar1 >> 0x1f & 0xffU) + iVar1) >> 8;
    iVar2 = (int)((param_1 >> 0x1f & 0xffU) + param_1) >> 8;
    if (iVar2 < iVar1) {
      do {
        param_2 = *(int *)(param_2 + 0x20);
        iVar4 = iVar4 + 1;
        if ((iVar1 - ((int)(DAT_005f3a7c + ((int)DAT_005f3a7c >> 0x1f & 0xffU)) >> 8) <= iVar4) ||
           (param_2 == *(int *)(param_2 + 0x20))) break;
        iVar3 = *(int *)(*(int *)(param_2 + 0x28) + 8);
      } while (iVar2 < (int)(iVar3 + (iVar3 >> 0x1f & 0xffU)) >> 8);
      if (iVar4 != 0) {
        return param_2;
      }
    }
    iVar1 = 0;
    iVar4 = *(int *)(*(int *)(param_2 + 0x28) + 8);
    iVar4 = (int)((iVar4 >> 0x1f & 0xffU) + iVar4) >> 8;
    iVar3 = ((int)(((int)DAT_005f3a78 >> 0x1f & 0xffU) + DAT_005f3a78) >> 8) - iVar4;
    for (; iVar4 < iVar2; iVar4 = (int)(iVar4 + (iVar4 >> 0x1f & 0xffU)) >> 8) {
      param_2 = *(int *)(param_2 + 0x10);
      iVar1 = iVar1 + 1;
      if (iVar3 + -1 <= iVar1) {
        return param_2;
      }
      if (param_2 == *(int *)(param_2 + 0x10)) {
        return param_2;
      }
      iVar4 = *(int *)(*(int *)(param_2 + 0x28) + 8);
    }
  }
  return param_2;
}

