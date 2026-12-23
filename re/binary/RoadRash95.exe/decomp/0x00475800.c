
void __fastcall FUN_00475800(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(&DAT_005cfe98 + param_1 * 4);
  iVar3 = param_1 * 0x10 + iVar4;
  uVar1 = *(uint *)(&DAT_005cf488 + iVar3 * 0x14);
  if (uVar1 != 0) {
    piVar2 = *(int **)(&DAT_005cf478 + iVar3 * 0x14);
    if ((uVar1 & 4) != 0) {
      (**(code **)(&DAT_005cf47c + iVar3 * 0x14))();
      iVar4 = *(int *)(&DAT_005cfe98 + param_1 * 4);
    }
    if ((((uVar1 & 1) != 0) && (DAT_005d3f60 != 0)) && (piVar2 != (int *)0x0)) {
      *piVar2 = (int)DAT_005d3f64;
      DAT_005d3f64 = piVar2;
    }
  }
  *(int *)(&DAT_005cfeb8 + param_1 * 4) = *(int *)(&DAT_005cfeb8 + param_1 * 4) + 1;
  *(uint *)(&DAT_005cfe98 + param_1 * 4) = iVar4 + 1U & 0xf;
  *(int *)(&DAT_005ce938 + param_1 * 4) =
       *(int *)(&DAT_005ce938 + param_1 * 4) + *(int *)(&DAT_005cef98 + param_1 * 4) + 1;
  FUN_004766a0();
  return;
}

