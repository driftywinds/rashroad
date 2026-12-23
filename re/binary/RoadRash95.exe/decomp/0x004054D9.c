
void __fastcall FUN_004054d9(byte *param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  uint uVar8;
  bool bVar9;
  
  if (DAT_005c5609 != '\0') {
    cVar7 = thunk_FUN_00440e40();
    if (cVar7 != '\0') {
      if (param_1[5] == 2) {
        uVar4 = *(undefined4 *)(param_1 + 4);
        uVar5 = *(undefined4 *)(param_1 + 8);
        uVar6 = *(undefined4 *)(param_1 + 0xc);
        uVar8 = *param_1 & 0xf;
        bVar9 = DAT_0061805a != '\0';
        iVar1 = uVar8 * 0x18;
        *(undefined4 *)(&DAT_00616b80 + iVar1) = *(undefined4 *)param_1;
        *(undefined4 *)(iVar1 + 0x616b84) = uVar4;
        *(undefined4 *)(&DAT_00616b88 + iVar1) = uVar5;
        *(undefined4 *)(iVar1 + 0x616b8c) = uVar6;
        *(undefined8 *)(&DAT_00616b90 + uVar8 * 0x18) = *(undefined8 *)(param_1 + 0x10);
        if (bVar9) {
          iVar1 = uVar8 * 0x18;
          uVar4 = *(undefined4 *)(iVar1 + 0x616b84);
          uVar5 = *(undefined4 *)(&DAT_00616b88 + iVar1);
          uVar6 = *(undefined4 *)(iVar1 + 0x616b8c);
          iVar2 = ((byte)(&DAT_00616b80)[uVar8 * 0x18] & 0xf) * 0x18;
          *(undefined4 *)(&DAT_00616d00 + iVar2) = *(undefined4 *)(&DAT_00616b80 + iVar1);
          *(undefined4 *)(iVar2 + 0x616d04) = uVar4;
          *(undefined4 *)(&DAT_00616d08 + iVar2) = uVar5;
          *(undefined4 *)(iVar2 + 0x616d0c) = uVar6;
          *(undefined8 *)(&DAT_00616d10 + iVar2) = *(undefined8 *)(&DAT_00616b90 + uVar8 * 0x18);
          thunk_FUN_00441170(&DAT_00616d00 + iVar2,0x18);
        }
      }
      else if (param_1[5] == 3) {
        uVar4 = *(undefined4 *)(param_1 + 4);
        uVar5 = *(undefined4 *)(param_1 + 8);
        uVar6 = *(undefined4 *)(param_1 + 0xc);
        bVar9 = DAT_0061805a != '\0';
        iVar1 = (*param_1 & 0xf) * 0x18;
        pbVar3 = &DAT_00616880 + iVar1;
        *(undefined4 *)pbVar3 = *(undefined4 *)param_1;
        *(undefined4 *)(iVar1 + 0x616884) = uVar4;
        *(undefined4 *)(&DAT_00616888 + iVar1) = uVar5;
        *(undefined4 *)(iVar1 + 0x61688c) = uVar6;
        *(undefined8 *)(&DAT_00616890 + iVar1) = *(undefined8 *)(param_1 + 0x10);
        if (bVar9) {
          uVar4 = *(undefined4 *)(iVar1 + 0x616884);
          uVar5 = *(undefined4 *)(&DAT_00616888 + iVar1);
          uVar6 = *(undefined4 *)(iVar1 + 0x61688c);
          iVar2 = (*pbVar3 & 0xf) * 0x18;
          *(undefined4 *)(&DAT_00616a00 + iVar2) = *(undefined4 *)pbVar3;
          *(undefined4 *)(iVar2 + 0x616a04) = uVar4;
          *(undefined4 *)(&DAT_00616a08 + iVar2) = uVar5;
          *(undefined4 *)(iVar2 + 0x616a0c) = uVar6;
          *(undefined8 *)(&DAT_00616a10 + iVar2) = *(undefined8 *)(&DAT_00616890 + iVar1);
          thunk_FUN_00441170(&DAT_00616a00 + iVar2,0x18);
        }
        thunk_FUN_0044fdf0();
        FUN_004037c9();
        return;
      }
    }
  }
  return;
}

