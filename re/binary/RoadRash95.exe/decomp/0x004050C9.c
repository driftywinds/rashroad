
uint * __fastcall thunk_FUN_0046c8b0(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  byte bVar11;
  sbyte sVar12;
  uint uVar13;
  uint uVar14;
  uint uStack_8;
  
  puVar10 = DAT_005ce84c;
  if (param_1 == (uint *)0x0) {
    param_1 = DAT_00602300;
  }
  if ((DAT_005ce848 < DAT_005ce84c) && (DAT_005ce84c != DAT_005ce844)) {
    DAT_005ce84c[-0x2a] = DAT_005ce84c[-0x2a] | 0x40000000;
    puVar10[-0x27] = 0x40000000;
    thunk_FUN_004227f0();
    DAT_005ce84c = DAT_005ce844;
  }
  uVar9 = *param_1;
  *(undefined2 *)((int)DAT_005ce84c + 0x65) = 0;
  *(undefined1 *)(DAT_005ce84c + 0x19) = 0;
  *DAT_005ce84c = uVar9 & 0xbfeeffff | 0x38084000;
  uVar9 = param_1[3];
  DAT_005ce84c[2] = param_1[2];
  DAT_005ce84c[3] = uVar9;
  *(undefined8 *)(DAT_005ce84c + 0xc) = *(undefined8 *)(param_1 + 0xc);
  DAT_005ce84c[0xe] = param_1[0xe];
  uVar9 = param_1[0x10];
  uVar14 = param_2[1];
  uVar13 = param_1[0xf] & 0x1f;
  uVar1 = *param_2;
  DAT_005ce84c[4] = uVar1;
  DAT_005ce84c[5] = uVar14;
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  iVar6 = -(uVar1 - uVar2);
  iVar7 = -(uVar14 - uVar3);
  if (uVar13 < 4) {
    bVar11 = 4 - (char)uVar13;
    uVar8 = iVar7 << (bVar11 & 0x1f);
    uStack_8 = iVar6 << (bVar11 & 0x1f);
  }
  else {
    bVar11 = (char)uVar13 - 4;
    uVar8 = iVar7 >> (bVar11 & 0x1f);
    uStack_8 = iVar6 >> (bVar11 & 0x1f);
  }
  DAT_005ce84c[6] = uStack_8;
  uVar13 = uVar13 + (uVar9 & 0x1f);
  DAT_005ce84c[7] = uVar8;
  sVar12 = (sbyte)(uVar9 & 0x1f);
  DAT_005ce84c[8] = (int)(param_2[6] - uVar1) >> sVar12;
  DAT_005ce84c[9] = (int)(param_2[7] - uVar14) >> sVar12;
  iVar6 = (uVar1 - uVar2) + (param_2[4] - param_2[6]);
  iVar7 = (uVar14 - uVar3) + (param_2[5] - param_2[7]);
  cVar5 = (char)uVar13;
  if (uVar13 < 4) {
    uVar14 = iVar7 << (4U - cVar5 & 0x1f);
    uVar9 = iVar6 << (4U - cVar5 & 0x1f);
  }
  else {
    uVar14 = iVar7 >> (cVar5 - 4U & 0x1f);
    uVar9 = iVar6 >> (cVar5 - 4U & 0x1f);
  }
  DAT_005ce84c[10] = uVar9;
  DAT_005ce84c[0xb] = uVar14;
  uVar9 = *param_2;
  DAT_005ce84c[0x11] = uVar9;
  uVar14 = param_2[1];
  DAT_005ce84c[0x12] = uVar14;
  uVar1 = param_2[2];
  DAT_005ce84c[0x13] = uVar1;
  uVar2 = param_2[3];
  DAT_005ce84c[0x14] = uVar2;
  uVar3 = param_2[4];
  DAT_005ce84c[0x15] = uVar3;
  uVar13 = param_2[5];
  DAT_005ce84c[0x16] = uVar13;
  uVar8 = param_2[6];
  DAT_005ce84c[0x17] = uVar8;
  uVar4 = param_2[7];
  DAT_005ce84c[0x18] = uVar4;
  if (((int)uVar4 < (int)uVar14) || ((int)uVar13 < (int)uVar2)) {
    *(undefined1 *)((int)DAT_005ce84c + 0x65) = 1;
  }
  if (((int)uVar1 < (int)uVar9) || ((int)uVar3 < (int)uVar8)) {
    *(undefined1 *)(DAT_005ce84c + 0x19) = 1;
  }
  puVar10 = DAT_005ce84c;
  DAT_005ce84c = DAT_005ce84c + 0x2a;
  return puVar10;
}

