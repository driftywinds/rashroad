
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0044a4e0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  uVar2 = (uint)(param_2 * 100) / 0x3c;
  if (*(int *)(param_1 + 0x1e0) != 0) {
    *(int *)(*(int *)(param_1 + 0x1e0) + 0x10) = param_2;
  }
  if (DAT_00615ffc < 4) {
    *(uint *)(&DAT_00616004 + DAT_00615ffc * 8) = uVar2;
    if (*(int *)(param_1 + 0x1e0) == 0) {
      *(undefined4 *)(&DAT_00616000 + DAT_00615ffc * 8) = 0xffffffff;
    }
    else {
      *(int *)(&DAT_00616000 + DAT_00615ffc * 8) = (int)*(char *)(*(int *)(param_1 + 0x1d8) + 0x165)
      ;
    }
  }
  iVar1 = DAT_00615ffc + 1;
  if (*(int *)(param_1 + 0x1c4) == DAT_005a69ec) {
    DAT_00615ff8 = 1;
    DAT_0061aec8 = (undefined1)iVar1;
    DAT_006185b8 = (undefined1)DAT_00615ffc;
    if (4 < iVar1) {
      _DAT_0061601c = uVar2;
    }
    if (DAT_006185bc == 4) {
      uVar3 = 2;
    }
    else if (DAT_006185bc == 5) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  DAT_00615ffc = iVar1;
  if ((DAT_00618059 == '\0' && DAT_0061805a == '\0') ||
     (*(int *)(*(int *)(param_1 + 0x1c4) + 0x324) != -1)) {
    thunk_FUN_0043b080(uVar3,uVar2,0);
  }
  return;
}

