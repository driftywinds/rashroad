
void __fastcall thunk_FUN_0041b800(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0xec) == 0) {
    iVar2 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x240);
    iVar2 = *(int *)(param_1 + 0x27c);
    if ((*(byte *)(param_1 + 0xc0) & 0x10) == 0) {
      if (param_2 < iVar2) {
        param_2 = iVar2;
      }
    }
    else {
      param_2 = (int)((iVar2 * 0x180 >> 0x1f & 0xffU) + iVar2 * 0x180) >> 8;
    }
    if (iVar1 < param_2) {
      iVar3 = *(int *)(param_1 + 0x284) * *(int *)(param_1 + 0x18);
      iVar2 = iVar1 - iVar3;
      if (iVar1 - param_2 <= iVar3) {
        iVar2 = param_2;
      }
    }
    else {
      iVar2 = iVar1;
      if (param_2 < iVar1) {
        iVar2 = *(int *)(param_1 + 0x280) * *(int *)(param_1 + 0x18);
        if (iVar2 < iVar1) {
          iVar2 = iVar1 + iVar2;
        }
        else {
          iVar2 = param_2;
        }
      }
    }
    if (*(int *)(param_1 + 0xec) < 0) {
      *(int *)(param_1 + 0x114) = -iVar2 >> 8;
      *(int *)(param_1 + 0x240) = iVar2;
      return;
    }
  }
  *(int *)(param_1 + 0x114) = iVar2 >> 8;
  *(int *)(param_1 + 0x240) = iVar2;
  return;
}

