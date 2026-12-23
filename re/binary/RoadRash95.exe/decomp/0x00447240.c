
void __fastcall FUN_00447240(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xec);
  if ((*(int *)(param_1 + 0x2e8) != iVar3) || (iVar3 == 0)) {
    if ((100 < *(int *)(param_1 + 0x20)) && (iVar3 != 0)) {
      iVar3 = *(int *)(param_1 + 0x2dc) + 0x1000;
      *(undefined4 *)(param_1 + 0x2e0) = 0x9ffe;
      if (0xffff < iVar3) {
        iVar3 = 0xffff;
      }
      *(int *)(param_1 + 0x2dc) = iVar3;
      return;
    }
    *(int *)(param_1 + 0x2e8) = iVar3;
    iVar3 = *(int *)(param_1 + 0x1cc + *(int *)(param_1 + 0x23c) * 0x10) * iVar3;
    piVar1 = (int *)(param_1 + 0x2dc);
    iVar2 = *piVar1;
    iVar3 = ((int)(iVar3 + (iVar3 >> 0x1f & 0xffU)) >> 8) + 0x2000;
    if ((*(int *)(param_1 + 0x2f4) != 0) && (0x2000 < iVar2)) {
      *(undefined4 *)(param_1 + 0x2e0) = 0x9ffe;
      *piVar1 = iVar2 + -0x1000;
      return;
    }
    if (iVar2 + 0x2000 < iVar3) {
      *(undefined4 *)(param_1 + 0x2e0) = 0x9ffe;
      *piVar1 = iVar2 + 0x2000;
      return;
    }
    if (iVar3 < iVar2 + -0x2000) {
      iVar3 = iVar2 + -0x2000;
    }
    *piVar1 = iVar3;
    *(undefined4 *)(param_1 + 0x2e0) = 0x9ffe;
  }
  return;
}

