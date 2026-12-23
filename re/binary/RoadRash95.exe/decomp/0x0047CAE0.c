
uint __fastcall FUN_0047cae0(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *local_c;
  uint local_8;
  
  iVar1 = param_1[0x48];
  if (iVar1 == 1) {
    iVar1 = param_1[0x49];
    param_1[0x4d] = *(int *)(iVar1 + 0x1c);
    param_1[0x4e] = *(int *)(iVar1 + 0x20);
    *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(iVar1 + 0x24);
    uVar2 = *(uint *)(iVar1 + 0x20);
    uVar5 = *(uint *)(iVar1 + 0xc);
    uVar4 = uVar2 % uVar5;
    *(undefined4 *)(iVar1 + 0x34) = 1;
    *(undefined4 *)(iVar1 + 0x38) = 1;
    *(undefined4 *)(iVar1 + 0x3c) = 1;
    if (uVar4 == 0) {
      uVar4 = *(uint *)(iVar1 + 0xc);
    }
    *(undefined4 *)(iVar1 + 0x44) = 1;
    *(uint *)(iVar1 + 0x48) = uVar4;
    param_1[0x4f] = 1;
    param_1[0x50] = 0;
    return uVar2 / uVar5;
  }
  if ((iVar1 < 1) || (4 < iVar1)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x16;
    *(int *)(*param_1 + 0x18) = param_1[0x48];
    *(undefined4 *)(*param_1 + 0x1c) = 4;
    (**(code **)*param_1)();
  }
  iVar1 = thunk_FUN_00487ea0();
  param_1[0x4d] = iVar1;
  uVar2 = thunk_FUN_00487ea0();
  param_1[0x4e] = uVar2;
  param_1[0x4f] = 0;
  local_8 = 0;
  if (0 < param_1[0x48]) {
    local_c = param_1 + 0x49;
    do {
      iVar1 = *local_c;
      uVar2 = *(uint *)(iVar1 + 0xc);
      uVar5 = *(uint *)(iVar1 + 8);
      iVar3 = uVar2 * uVar5;
      *(uint *)(iVar1 + 0x34) = uVar5;
      *(uint *)(iVar1 + 0x38) = uVar2;
      *(int *)(iVar1 + 0x3c) = iVar3;
      *(uint *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x24) * uVar5;
      uVar4 = *(uint *)(iVar1 + 0x1c) % uVar5;
      if (uVar4 == 0) {
        uVar4 = uVar5;
      }
      *(uint *)(iVar1 + 0x44) = uVar4;
      uVar5 = *(uint *)(iVar1 + 0x20) % uVar2;
      if (uVar5 == 0) {
        uVar5 = uVar2;
      }
      *(uint *)(iVar1 + 0x48) = uVar5;
      if (10 < param_1[0x4f] + iVar3) {
        *(undefined4 *)(*param_1 + 0x14) = 10;
        (**(code **)*param_1)();
      }
      for (; 0 < iVar3; iVar3 = iVar3 + -1) {
        param_1[param_1[0x4f] + 0x50] = local_8;
        param_1[0x4f] = param_1[0x4f] + 1;
      }
      uVar2 = local_8 + 1;
      local_c = local_c + 1;
      local_8 = uVar2;
    } while ((int)uVar2 < param_1[0x48]);
  }
  return uVar2;
}

