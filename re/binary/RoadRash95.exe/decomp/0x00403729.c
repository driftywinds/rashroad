
byte __fastcall
thunk_FUN_0040bc90(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  *(undefined4 *)(param_3 + 0x28) = param_1;
  *(undefined4 *)(param_3 + 0x2c) = param_2;
  *(undefined4 *)(param_3 + 0x24) = param_4;
  *(undefined4 *)(param_3 + 0x1c) = 0x800;
  uVar1 = (**(code **)(param_3 + 0x28))(*(undefined4 *)(param_3 + 0x24));
  *(uint *)(param_3 + 0x20) = uVar1;
  if (uVar1 < 5) {
    return 3;
  }
  *(uint *)(param_3 + 4) = (uint)*(byte *)(param_3 + 0x2234);
  *(uint *)(param_3 + 0xc) = (uint)*(byte *)(param_3 + 0x2235);
  *(uint *)(param_3 + 0x14) = (uint)*(byte *)(param_3 + 0x2236);
  *(undefined4 *)(param_3 + 0x18) = 0;
  *(undefined4 *)(param_3 + 0x1c) = 3;
  uVar1 = *(uint *)(param_3 + 0xc);
  if ((uVar1 < 4) || (6 < uVar1)) {
    return 1;
  }
  *(int *)(param_3 + 0x10) = 0xffff >> (0x10U - (char)uVar1 & 0x1f);
  if (*(int *)(param_3 + 4) != 0) {
    if (*(int *)(param_3 + 4) != 1) {
      return 2;
    }
    FUN_0040c460(0x100);
    FUN_0040c330();
  }
  FUN_0040c460(0x10);
  FUN_0040c2e0(&DAT_005a4e40,param_3 + 0x2b34);
  FUN_0040c460(0x10);
  FUN_0040c460(0x20);
  FUN_0040c460(0x40);
  FUN_0040c2e0(&DAT_005a4dc0,param_3 + 0x2a34);
  iVar2 = FUN_0040be50();
  return -(iVar2 == 0x306) & 4;
}

