
uint __thiscall thunk_FUN_0049faa9(int param_1,undefined4 param_2)

{
  int iVar1;
  uint *puVar2;
  ushort *puVar3;
  byte *pbVar4;
  uint uVar5;
  short *psVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  uint uStack_c;
  
  uVar5 = __crt_stdio_output::to_integer_size(*(length_modifier *)(param_1 + 0x28));
  if (uVar5 == 1) {
    uVar8 = *(uint *)(param_1 + 0x1c);
    pbVar4 = *(byte **)(param_1 + 0x10);
    *(byte **)(param_1 + 0x10) = pbVar4 + 4;
    if ((uVar8 >> 4 & 1) == 0) {
      uVar7 = (uint)*pbVar4;
    }
    else {
      uVar7 = (uint)(char)*pbVar4;
    }
  }
  else if (uVar5 == 2) {
    uVar8 = *(uint *)(param_1 + 0x1c);
    puVar3 = *(ushort **)(param_1 + 0x10);
    *(ushort **)(param_1 + 0x10) = puVar3 + 2;
    if ((uVar8 >> 4 & 1) == 0) {
      uVar7 = (uint)*puVar3;
    }
    else {
      uVar7 = (uint)(short)*puVar3;
    }
  }
  else {
    if (uVar5 != 4) {
      if (uVar5 != 8) {
        iVar1 = *(int *)(param_1 + 8);
        *(undefined1 *)(iVar1 + 0x1c) = 1;
        *(undefined4 *)(iVar1 + 0x18) = 0x16;
        uVar5 = thunk_FUN_004dbe5a(0,0,0,0,0,*(undefined4 *)(param_1 + 8));
        return uVar5 & 0xffffff00;
      }
      puVar2 = *(uint **)(param_1 + 0x10);
      uVar8 = *(uint *)(param_1 + 0x1c);
      *(uint **)(param_1 + 0x10) = puVar2 + 2;
      uVar7 = *puVar2;
      uStack_c = puVar2[1];
      goto LAB_0049fb8a;
    }
    uVar8 = *(uint *)(param_1 + 0x1c);
    if ((uVar8 >> 4 & 1) == 0) {
      puVar2 = *(uint **)(param_1 + 0x10);
      uStack_c = 0;
      *(uint **)(param_1 + 0x10) = puVar2 + 1;
      uVar7 = *puVar2;
      goto LAB_0049fb8a;
    }
    puVar2 = *(uint **)(param_1 + 0x10);
    *(uint **)(param_1 + 0x10) = puVar2 + 1;
    uVar7 = *puVar2;
  }
  uStack_c = (int)uVar7 >> 0x1f;
LAB_0049fb8a:
  if ((((uVar8 >> 4 & 1) != 0) && ((int)uStack_c < 1)) && ((int)uStack_c < 0)) {
    bVar9 = uVar7 != 0;
    uVar7 = -uVar7;
    uStack_c = -(uStack_c + bVar9);
    uVar8 = uVar8 | 0x40;
    *(uint *)(param_1 + 0x1c) = uVar8;
  }
  if (*(int *)(param_1 + 0x24) < 0) {
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  else {
    *(uint *)(param_1 + 0x1c) = uVar8 & 0xfffffff7;
    thunk_FUN_00499149(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 8));
  }
  if (uVar7 == 0 && uStack_c == 0) {
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xffffffdf;
  }
  *(undefined1 *)(param_1 + 0x38) = 1;
  if (uVar5 == 8) {
    thunk_FUN_004a3d91(uVar7,uStack_c,param_2);
  }
  else {
    thunk_FUN_004a25f3(uVar7,param_2);
  }
  psVar6 = (short *)(*(uint *)(param_1 + 0x1c) >> 7);
  if ((((uint)psVar6 & 1) != 0) &&
     ((*(int *)(param_1 + 0x34) == 0 || (psVar6 = *(short **)(param_1 + 0x30), *psVar6 != 0x30)))) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -2;
    **(undefined2 **)(param_1 + 0x30) = 0x30;
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  }
  return CONCAT31((int3)((uint)psVar6 >> 8),1);
}

