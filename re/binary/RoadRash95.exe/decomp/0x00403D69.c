
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_00475c40(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  
  FUN_004766a0();
  iVar2 = param_1 * 4;
  *(undefined4 *)(&DAT_005cf438 + iVar2) = 0;
  *(undefined4 *)(&DAT_005cf3f8 + iVar2) = 0;
  *(undefined4 *)(&DAT_005cefd8 + iVar2) = 0;
  *(undefined4 *)(&DAT_005cefb8 + iVar2) = 0;
  _memset(&DAT_005ceff8 + param_1 * 0x80,0,0x80);
  uVar5 = _UNK_00505c68;
  uVar4 = _DAT_00505c60;
  uVar6 = *(uint *)(&DAT_005cfe98 + iVar2);
  *(undefined4 *)(&DAT_005ce8f8 + iVar2) = 0;
  *(undefined8 *)(&DAT_005cfef8 + param_1 * 0x1e) = uVar4;
  *(undefined8 *)(param_1 * 0x1e + 0x5cff00) = uVar5;
  *(undefined8 *)(&DAT_005cff08 + param_1 * 0x1e) = uVar4;
  *(undefined4 *)(&DAT_005cff10 + param_1 * 0x1e) = 0xffffffff;
  *(undefined2 *)(&DAT_005cff14 + param_1 * 0x1e) = 0xffff;
  if (uVar6 != *(uint *)(&DAT_005cfe78 + iVar2)) {
    iVar7 = *(int *)(&DAT_005cfeb8 + iVar2);
    do {
      iVar1 = uVar6 + param_1 * 0x10;
      if (((*(int *)(&DAT_005cf488 + iVar1 * 0x14) != 0) && (DAT_005d3f60 != 0)) &&
         (piVar3 = *(int **)(&DAT_005cf478 + iVar1 * 0x14), piVar3 != (int *)0x0)) {
        *piVar3 = (int)DAT_005d3f64;
        DAT_005d3f64 = piVar3;
      }
      iVar7 = iVar7 + 1;
      uVar6 = uVar6 + 1 & 0xf;
    } while (uVar6 != *(uint *)(&DAT_005cfe78 + iVar2));
    *(int *)(&DAT_005cfeb8 + iVar2) = iVar7;
    *(uint *)(&DAT_005cfe98 + iVar2) = uVar6;
  }
  return;
}

