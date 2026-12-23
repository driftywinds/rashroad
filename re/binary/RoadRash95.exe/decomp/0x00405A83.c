
void __fastcall thunk_FUN_0046edc0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = param_1[1];
  iVar1 = *param_1;
  param_1[1] = iVar3 + param_2;
  if (iVar1 != 0) {
    iVar2 = param_1[2];
    uVar4 = iVar3 + param_2 >> 8;
    iVar3 = iVar1 + (iVar2 + 2) * 8;
    if (param_2 < 1) {
      if (param_2 < 0) {
        while ((iVar2 != 0 && (uVar4 < (*(ushort *)(iVar3 + 2) & 0x7fff)))) {
          iVar2 = iVar2 + -1;
          iVar3 = iVar3 + -8;
          param_1[2] = iVar2;
        }
      }
    }
    else if (iVar2 < *(int *)(iVar1 + 8)) {
      while ((*(ushort *)(iVar3 + 2) & 0x7fff) < uVar4) {
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 8;
        param_1[2] = iVar2;
        if (*(int *)(iVar1 + 8) <= iVar2) {
          return;
        }
      }
    }
  }
  return;
}

