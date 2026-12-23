
uint __fastcall FUN_00470620(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int local_10;
  int local_c;
  int *local_8;
  
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  if (param_3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_2 + 8) + -1;
  }
  *(int *)(param_1 + 0x14) = iVar3;
  local_8 = (int *)(param_1 + 100);
  local_10 = 2;
  *(int *)(param_1 + 0x40) = iVar3 * 0x4c + param_2 + 0x14;
  piVar6 = (int *)(param_1 + 0x88);
  do {
    local_c = 4;
    do {
      iVar3 = *(int *)(param_1 + 0x40);
      local_8[-8] = param_3;
      pbVar4 = (byte *)(iVar3 + (-0x7c - param_1) + (int)piVar6);
      *local_8 = param_3;
      bVar1 = *pbVar4;
      bVar2 = pbVar4[1];
      uVar5 = thunk_FUN_00456330();
      piVar6[-1] = uVar5 % ((uint)bVar2 * 0x20 + (uint)bVar1 * -0x20 + 1) + (uint)bVar1 * 0x20;
      bVar1 = pbVar4[3];
      bVar2 = pbVar4[4];
      uVar5 = thunk_FUN_00456330();
      uVar7 = (char)bVar2 * 0x10 + (char)bVar1 * -0x10 + 1;
      local_8 = local_8 + 1;
      *piVar6 = uVar5 % uVar7 + (char)bVar1 * 0x10;
      piVar6 = piVar6 + 2;
      local_c = local_c + -1;
    } while (local_c != 0);
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  return uVar5 / uVar7;
}

