
int __fastcall
FUN_00476910(int param_1,undefined4 *param_2,undefined4 param_3,uint param_4,uint param_5)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  puVar2 = DAT_005d3f64;
  iVar1 = param_1 * 4;
  iVar4 = *(int *)(&DAT_005cfe78 + iVar1);
  uVar3 = iVar4 + 1U & 0xf;
  if (*(uint *)(&DAT_005cfe98 + iVar1) == uVar3) {
    return 0;
  }
  if ((param_5 & 1) != 0) {
    if (0x80 < param_4) {
      return 0;
    }
    if (DAT_005d3f64 == (undefined4 *)0x0) {
      return 0;
    }
    DAT_005d3f64 = (undefined4 *)*DAT_005d3f64;
    thunk_FUN_0048a7a0(puVar2,param_2,param_4);
    param_2 = puVar2;
  }
  iVar4 = param_1 * 0x10 + iVar4;
  *(uint *)(&DAT_005cfe78 + iVar1) = uVar3;
  *(undefined4 **)(&DAT_005cf478 + iVar4 * 0x14) = param_2;
  *(undefined4 *)(&DAT_005cf480 + iVar4 * 0x14) = param_3;
  *(uint *)(&DAT_005cf484 + iVar4 * 0x14) = param_4;
  *(uint *)(&DAT_005cf488 + iVar4 * 0x14) = param_5;
  iVar4 = *(int *)(&DAT_005cfed8 + iVar1);
  *(int *)(&DAT_005cfed8 + iVar1) = iVar4 + 1;
  return iVar4 + 1;
}

