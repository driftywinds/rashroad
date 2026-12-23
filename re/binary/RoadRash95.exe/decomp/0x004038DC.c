
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_00475d80(int param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int *piVar3;
  int iVar4;
  
  if (DAT_005d3f60 == (int *)0x0) {
    DAT_005d3f64 = (int *)0x0;
    piVar3 = (int *)thunk_FUN_004bba30(0xa00);
    DAT_005d3f60 = piVar3;
    if (piVar3 != (int *)0x0) {
      iVar4 = 0x14;
      do {
        if (piVar3 != (int *)0x0) {
          *piVar3 = (int)DAT_005d3f64;
          DAT_005d3f64 = piVar3;
        }
        piVar3 = piVar3 + 0x20;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  uVar2 = _UNK_00505c68;
  uVar1 = _DAT_00505c60;
  *(undefined4 *)(&DAT_005cfe98 + param_1 * 4) = 0;
  *(undefined4 *)(&DAT_005cfe78 + param_1 * 4) = 0;
  *(undefined4 *)(&DAT_005cfed8 + param_1 * 4) = 0;
  *(undefined4 *)(&DAT_005cfeb8 + param_1 * 4) = 0;
  *(undefined8 *)(&DAT_005cfef8 + param_1 * 0x1e) = uVar1;
  *(undefined8 *)(param_1 * 0x1e + 0x5cff00) = uVar2;
  *(undefined4 *)(&DAT_005ce918 + param_1 * 4) = 0;
  *(undefined8 *)(&DAT_005cff08 + param_1 * 0x1e) = uVar1;
  *(undefined4 *)(&DAT_005cff10 + param_1 * 0x1e) = 0xffffffff;
  *(undefined4 *)(&DAT_005ce938 + param_1 * 4) = 0;
  *(undefined2 *)(&DAT_005cff14 + param_1 * 0x1e) = 0xffff;
  FUN_004766a0();
  *(undefined4 *)(&DAT_005cf438 + param_1 * 4) = 0;
  *(undefined4 *)(&DAT_005cf3f8 + param_1 * 4) = 0;
  *(undefined4 *)(&DAT_005cefd8 + param_1 * 4) = 0;
  *(undefined4 *)(&DAT_005cefb8 + param_1 * 4) = 0;
  _memset(&DAT_005ceff8 + param_1 * 0x80,0,0x80);
  *(undefined4 *)(&DAT_005ce8f8 + param_1 * 4) = 0;
  *(undefined4 *)(&DAT_005d3ee0 + param_1 * 4) = 2000;
  *(undefined **)(&DAT_005d3f00 + param_1 * 4) = &DAT_005d0060 + param_1 * 2000;
  return;
}

