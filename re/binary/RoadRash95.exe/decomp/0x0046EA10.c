
void __fastcall FUN_0046ea10(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if ((param_1 != (int *)0x0) && (param_2 != (int *)0x0)) {
    iVar1 = param_1[1];
    iVar4 = DAT_005ce89c - DAT_005ce894;
    iVar2 = DAT_005ce8a0 - DAT_005ce898;
    if (DAT_005ce85c < 1) {
      DAT_005ce85c = 1;
    }
    iVar5 = DAT_005ce85c;
    if (DAT_005ce860 < 1) {
      DAT_005ce860 = 1;
    }
    iVar3 = DAT_005ce860;
    *param_2 = (iVar4 * *param_1) / DAT_005ce85c + DAT_005ce894;
    if (param_2 != (int *)0xfffffffc) {
      param_2[1] = (iVar2 * iVar1) / iVar3 + DAT_005ce898;
    }
    iVar1 = param_1[3];
    if (iVar5 < 1) {
      iVar5 = 1;
      DAT_005ce85c = 1;
    }
    if (iVar3 < 1) {
      iVar3 = 1;
      DAT_005ce860 = 1;
    }
    if (param_2 != (int *)0xfffffff8) {
      param_2[2] = (iVar4 * param_1[2]) / iVar5 + DAT_005ce894;
    }
    if (param_2 != (int *)0xfffffff4) {
      param_2[3] = (iVar2 * iVar1) / iVar3 + DAT_005ce898;
    }
  }
  return;
}

