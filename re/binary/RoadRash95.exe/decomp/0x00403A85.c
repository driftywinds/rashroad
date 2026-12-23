
uint * __fastcall thunk_FUN_0046cac0(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  byte bVar10;
  byte bVar11;
  uint *puStack_8;
  
  puVar9 = DAT_005ce84c;
  if (param_1 == (uint *)0x0) {
    param_1 = DAT_00602300;
  }
  puStack_8 = DAT_005ce84c;
  if ((DAT_005ce848 < DAT_005ce84c) && (DAT_005ce84c != DAT_005ce844)) {
    DAT_005ce84c[-0x2a] = DAT_005ce84c[-0x2a] | 0x40000000;
    puVar9[-0x27] = 0x40000000;
    thunk_FUN_004227f0();
    puStack_8 = DAT_005ce844;
  }
  uVar1 = *param_1;
  *(undefined2 *)((int)puStack_8 + 0x65) = 0;
  *(undefined1 *)(puStack_8 + 0x19) = 0;
  *puStack_8 = uVar1 & 0xbfeeffff | 0x38084000;
  uVar1 = param_1[3];
  puStack_8[2] = param_1[2];
  puStack_8[3] = uVar1;
  *(undefined8 *)(puStack_8 + 0xc) = *(undefined8 *)(param_1 + 0xc);
  puStack_8[0xe] = param_1[0xe];
  uVar1 = *param_2;
  uVar2 = param_2[1];
  bVar10 = (byte)param_1[0xf] & 0x1f;
  bVar11 = (byte)param_1[0x10] & 0x1f;
  puStack_8[4] = uVar1;
  puStack_8[5] = uVar2;
  uVar3 = param_2[2];
  puStack_8[6] = (int)((uVar1 - uVar3) * -0x10) >> bVar10;
  puStack_8[7] = 0;
  puStack_8[8] = (int)(param_2[6] - uVar1) >> bVar11;
  puStack_8[9] = (int)(param_2[7] - uVar2) >> bVar11;
  uVar2 = param_2[4];
  uVar4 = param_2[6];
  puStack_8[0xb] = 0;
  puStack_8[10] = (int)(((uVar2 - uVar4) + (uVar1 - uVar3)) * 0x10) >> (bVar10 + bVar11 & 0x1f);
  uVar1 = *param_2;
  puStack_8[0x11] = uVar1;
  uVar2 = param_2[1];
  puStack_8[0x12] = uVar2;
  uVar3 = param_2[2];
  puStack_8[0x13] = uVar3;
  uVar4 = param_2[4];
  puStack_8[0x15] = uVar4;
  uVar5 = param_2[6];
  puStack_8[0x17] = uVar5;
  uVar6 = param_2[7];
  puStack_8[0x18] = uVar6;
  uVar7 = param_2[1];
  puStack_8[0x14] = uVar7;
  uVar8 = param_2[7];
  puStack_8[0x16] = uVar8;
  if (((int)uVar6 < (int)uVar2) || ((int)uVar8 < (int)uVar7)) {
    *(undefined1 *)((int)puStack_8 + 0x65) = 1;
  }
  if (((int)uVar3 < (int)uVar1) || ((int)uVar4 < (int)uVar5)) {
    *(undefined1 *)(puStack_8 + 0x19) = 1;
  }
  DAT_005ce84c = puStack_8 + 0x2a;
  return puStack_8;
}

