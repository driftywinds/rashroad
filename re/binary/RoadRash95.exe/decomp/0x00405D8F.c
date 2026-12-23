
int __fastcall thunk_FUN_00462090(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (int)((param_2 >> 0x1f & 0xffU) + param_2) >> 8;
  if (iVar3 < 1) {
    if (iVar3 < 0) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x28) + 8) >> 8;
      iVar1 = (DAT_005f3a7c >> 8) - iVar2;
      if (DAT_005f3a7c >> 8 <= iVar2 + iVar3) {
        iVar1 = iVar3;
      }
      if (iVar1 != 0) {
        iVar1 = -iVar1;
        do {
          param_1 = *(int *)(param_1 + 0x20);
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
    }
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x28) + 8) >> 8;
    if ((iVar1 + iVar3 < DAT_005f3a78 >> 8) ||
       (iVar3 = ((DAT_005f3a78 >> 8) - iVar1) + -1, iVar3 != 0)) {
      do {
        param_1 = *(int *)(param_1 + 0x10);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      return param_1;
    }
  }
  return param_1;
}

