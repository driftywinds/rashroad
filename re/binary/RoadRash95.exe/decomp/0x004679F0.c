
undefined4 __fastcall FUN_004679f0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined3 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  
  bVar9 = 0;
  iVar12 = param_1[6];
  iVar8 = param_1[2];
  iVar1 = *param_1;
  iVar2 = param_1[7];
  iVar3 = param_1[1];
  iVar13 = param_1[3];
  iVar11 = (iVar2 - iVar3) * (iVar8 - iVar1);
  iVar5 = (iVar13 - iVar3) * (iVar12 - iVar1);
  if (iVar11 - iVar5 < 1) {
    bVar10 = 0;
    if (iVar11 == iVar5) {
      bVar10 = 1;
    }
  }
  else {
    bVar9 = 1;
    bVar10 = 0;
  }
  iVar5 = param_1[4];
  iVar11 = param_1[5];
  iVar6 = (iVar5 - iVar8) * (iVar3 - iVar13);
  iVar7 = (iVar11 - iVar13) * (iVar1 - iVar8);
  if (iVar6 - iVar7 < 1) {
    if (iVar6 == iVar7) {
      bVar10 = bVar10 | 2;
    }
  }
  else {
    bVar9 = bVar9 | 2;
  }
  iVar8 = (iVar2 - iVar11) * (iVar8 - iVar5);
  iVar13 = (iVar13 - iVar11) * (iVar12 - iVar5);
  if (iVar13 - iVar8 < 1) {
    if (iVar13 == iVar8) {
      bVar10 = bVar10 | 4;
    }
  }
  else {
    bVar9 = bVar9 | 4;
  }
  iVar8 = (iVar5 - iVar12) * (iVar3 - iVar2);
  iVar12 = (iVar11 - iVar2) * (iVar1 - iVar12);
  if (iVar12 - iVar8 < 1) {
    if (iVar12 == iVar8) {
      bVar10 = bVar10 | 8;
    }
  }
  else {
    bVar9 = bVar9 | 8;
  }
  uVar4 = (undefined3)((uint)iVar8 >> 8);
  if (bVar10 == 0xf) {
    return CONCAT31(uVar4,0xff);
  }
  bVar9 = bVar9 | (bVar9 >> 3 | bVar9 * '\x02') & bVar10;
  bVar9 = bVar9 | (bVar9 >> 3 | bVar9 * '\x02') & bVar10;
  return CONCAT31(uVar4,(bVar9 >> 3 | bVar9 * '\x02') & bVar10 | bVar9);
}

