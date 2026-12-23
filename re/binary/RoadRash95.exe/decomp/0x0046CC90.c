
uint * __fastcall FUN_0046cc90(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *local_c;
  
  puVar2 = DAT_005ce84c;
  if (param_1 == (uint *)0x0) {
    param_1 = DAT_00602300;
  }
  local_c = DAT_005ce84c;
  if ((DAT_005ce848 < DAT_005ce84c) && (DAT_005ce84c != DAT_005ce844)) {
    DAT_005ce84c[-0x2a] = DAT_005ce84c[-0x2a] | 0x40000000;
    puVar2[-0x27] = 0x40000000;
    thunk_FUN_004227f0();
    local_c = DAT_005ce844;
  }
  puVar6 = local_c;
  uVar1 = *param_1;
  *(undefined2 *)((int)local_c + 0x65) = 0;
  *(undefined1 *)(local_c + 0x19) = 0;
  *local_c = uVar1 & 0xbfeeffff | 0x38084000;
  uVar1 = param_1[3];
  local_c[2] = param_1[2];
  local_c[3] = uVar1;
  *(undefined8 *)(local_c + 0xc) = *(undefined8 *)(param_1 + 0xc);
  local_c[0xe] = param_1[0xe];
  uVar1 = *param_2;
  uVar11 = param_2[1];
  bVar7 = (byte)param_1[0xf] & 0x1f;
  bVar8 = (byte)param_1[0x10] & 0x1f;
  local_c[5] = uVar11;
  local_c[4] = uVar1;
  uVar10 = param_2[2];
  local_c[6] = (int)((uVar1 - uVar10) * -0x10) >> bVar7;
  local_c[7] = 0;
  local_c[8] = (int)(param_2[6] - uVar1) >> bVar8;
  local_c[9] = (int)(param_2[7] - uVar11) >> bVar8;
  uVar11 = param_2[4];
  uVar9 = param_2[6];
  local_c[0xb] = 0;
  local_c[10] = (int)(((uVar11 - uVar9) + (uVar1 - uVar10)) * 0x10) >> (bVar7 + bVar8 & 0x1f);
  puVar2 = (uint *)*param_2;
  local_c[0x11] = (uint)puVar2;
  uVar1 = param_2[1];
  local_c[0x12] = uVar1;
  uVar11 = param_2[2];
  local_c[0x13] = uVar11;
  uVar10 = param_2[4];
  local_c[0x15] = uVar10;
  uVar9 = param_2[6];
  local_c[0x17] = uVar9;
  uVar3 = param_2[7];
  local_c[0x18] = uVar3;
  uVar4 = param_2[1];
  local_c[0x14] = uVar4;
  uVar5 = param_2[7];
  local_c[0x16] = uVar5;
  if ((int)uVar3 < (int)uVar1) {
    *(undefined1 *)((int)local_c + 0x65) = 1;
    puVar2 = (uint *)local_c[0x17];
    uVar9 = local_c[0x11];
    local_c[0x11] = (uint)puVar2;
    local_c[0x12] = local_c[0x18];
    local_c[0x17] = uVar9;
    local_c[0x18] = uVar1;
  }
  local_c = puVar2;
  if ((int)uVar5 < (int)uVar4) {
    *(undefined1 *)((int)puVar6 + 0x65) = 1;
    uVar10 = puVar6[0x13];
    uVar1 = puVar6[0x14];
    uVar11 = puVar6[0x15];
    puVar6[0x13] = uVar11;
    puVar6[0x14] = puVar6[0x16];
    puVar6[0x15] = uVar10;
    puVar6[0x16] = uVar1;
  }
  if (((int)uVar11 < (int)local_c) || ((int)uVar10 < (int)uVar9)) {
    *(undefined1 *)(puVar6 + 0x19) = 1;
  }
  DAT_005ce84c = puVar6 + 0x2a;
  return puVar6;
}

