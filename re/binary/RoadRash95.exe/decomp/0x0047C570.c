
void __fastcall FUN_0047c570(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *local_14;
  int *local_10;
  int local_c;
  
  iVar1 = param_1[0x65];
  if ((((param_1[0x5a] != 0) || (param_1[0x5b] != 0x3f)) || (param_1[0x5c] != 0)) ||
     (param_1[0x5d] != 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x74;
    (**(code **)(*param_1 + 4))();
  }
  local_c = 0;
  if (0 < param_1[0x48]) {
    local_14 = (undefined4 *)(iVar1 + 0x14);
    local_10 = param_1 + 0x49;
    do {
      uVar2 = *(uint *)(*local_10 + 0x14);
      uVar3 = *(uint *)(*local_10 + 0x18);
      if ((3 < uVar2) || (param_1[uVar2 + 0x28] == 0)) {
        *(undefined4 *)(*param_1 + 0x14) = 0x2f;
        *(uint *)(*param_1 + 0x18) = uVar2;
        (**(code **)*param_1)();
      }
      if ((3 < uVar3) || (param_1[uVar3 + 0x2c] == 0)) {
        *(undefined4 *)(*param_1 + 0x14) = 0x2f;
        *(uint *)(*param_1 + 0x18) = uVar3;
        (**(code **)*param_1)();
      }
      thunk_FUN_0047c2a0(iVar1 + uVar2 * 4 + 0x28);
      thunk_FUN_0047c2a0(iVar1 + 0x38 + uVar3 * 4);
      local_c = local_c + 1;
      local_10 = local_10 + 1;
      *local_14 = 0;
      local_14 = local_14 + 1;
    } while (local_c < param_1[0x48]);
  }
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined1 *)(iVar1 + 0x10) = 0;
  *(int *)(iVar1 + 0x24) = param_1[0x3f];
  return;
}

