
int __fastcall FUN_00420420(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  DAT_005a6a14 = 0;
  DAT_005a6a10 = 0x2000;
  if (*(uint *)(param_1 + 0x10) < 0x2000) {
    DAT_005a6a10 = *(undefined4 *)(param_1 + 0x10);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  iVar2 = thunk_FUN_0040bc90(&DAT_005a6a18,param_1);
  uVar1 = *(uint *)(param_1 + 0x1c);
  *(uint *)(param_1 + 0x1c) = ~uVar1;
  if ((iVar2 == 0) && (~uVar1 != param_2)) {
    iVar2 = 3;
  }
  return iVar2;
}

