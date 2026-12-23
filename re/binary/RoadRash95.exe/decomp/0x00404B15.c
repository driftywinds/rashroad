
int __fastcall thunk_FUN_004655f0(int param_1,int param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  char cVar9;
  ushort uVar8;
  uint uVar10;
  
  if (param_1 == 0) {
    return 0;
  }
  bVar2 = *(byte *)(param_1 + 0x14);
  iVar1 = param_1 + (uint)*(byte *)(param_1 + 0x16) * 4;
  if ((bVar2 & 0x20) == 0) {
    param_3 = param_2;
  }
  uVar6 = param_3 >> 0x10;
  iVar4 = iVar1 + 1;
  if ((bVar2 & 0x20) == 0) {
    iVar4 = iVar1;
  }
  uVar8 = CONCAT11(bVar2,bVar2) & 0x4020;
  cVar9 = (char)(uVar8 >> 8);
  if (cVar9 != '\0') {
    if ((int)uVar6 < 0x100) {
      uVar6 = (uint)(byte)(&DAT_005a2b20)[uVar6];
    }
    else {
      uVar6 = 8;
    }
  }
  uVar10 = (uint)*(byte *)(param_1 + 0x18);
  pbVar5 = (byte *)(iVar4 + uVar10 * 2);
  if (uVar10 != 0) {
    do {
      if ((int)(uint)*pbVar5 <= (int)uVar6) break;
      uVar10 = uVar10 - 1;
      pbVar5 = pbVar5 + -2;
    } while (0 < (int)uVar10);
  }
  iVar1 = *(int *)(param_1 + 8);
  pbVar7 = pbVar5 + -1;
  if ((char)uVar8 == '\0') {
    pbVar7 = pbVar5;
  }
  if (cVar9 == '\0') {
    *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(&DAT_00602660 + (uint)*pbVar7 * 4);
    uVar3 = *(undefined4 *)(&DAT_00602660 + (uint)pbVar7[1] * 4);
  }
  else {
    *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(&DAT_00602660 + (4 << (*pbVar7 & 0x1f)));
    uVar3 = *(undefined4 *)(&DAT_00602660 + (4 << (pbVar7[1] & 0x1f)));
  }
  *(undefined4 *)(iVar1 + 0x40) = uVar3;
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_1 + (*(byte *)(param_1 + 0x15) + uVar10) * 4);
  return iVar1;
}

