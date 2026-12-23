
undefined4 __fastcall
thunk_FUN_0040afb0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int *param_5
                  ,int *param_6)

{
  int iVar1;
  short *psVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  short *psVar8;
  short *psVar9;
  ushort *puVar10;
  
  *(undefined4 *)(param_3 + 0x9b4) = param_1;
  *(undefined4 *)(param_3 + 0x9b8) = param_2;
  *(int *)(param_3 + 0x18) = *param_6;
  *(int *)(param_3 + 0x14) = *param_5;
  *(undefined4 *)(param_3 + 0x9b0) = param_4;
  *(undefined4 *)(param_3 + 0xc) = 4;
  *(undefined4 *)(param_3 + 0x10) = 0xf;
  iVar1 = *param_6;
  if (iVar1 != 0x400) {
    if (iVar1 != 0x800) {
      if (iVar1 != 0x1000) {
        return 1;
      }
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
      *(uint *)(param_3 + 0x10) = *(uint *)(param_3 + 0x10) | 0x20;
    }
    *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
    *(uint *)(param_3 + 0x10) = *(uint *)(param_3 + 0x10) | 0x10;
  }
  if (*param_5 == 0) {
    sVar7 = 0;
    uVar4 = 0;
    psVar2 = (short *)(param_3 + 0x3a2);
    do {
      *(undefined1 *)(param_3 + 0x9c + uVar4) = 9;
      *psVar2 = sVar7;
      uVar4 = uVar4 + 1;
      sVar7 = sVar7 + 2;
      psVar2 = psVar2 + 1;
    } while (uVar4 < 0x100);
  }
  else {
    if (*param_5 != 1) {
      return 2;
    }
    uVar4 = 0;
    psVar2 = (short *)(param_3 + 0x3a2);
    psVar8 = &DAT_005a49d8;
    do {
      psVar9 = psVar8 + 1;
      *(char *)(param_3 + 0x9c + uVar4) = (&DAT_005a48d8)[uVar4] + '\x01';
      uVar4 = uVar4 + 1;
      *psVar2 = *psVar8 * 2;
      psVar2 = psVar2 + 1;
      psVar8 = psVar9;
    } while (psVar9 < s_PKWARE_Data_Compression_Library_f_005a4bd8);
  }
  uVar3 = 0;
  do {
    if (1 << ((&DAT_005a48a8)[uVar3] & 0x1f) != 0) {
      uVar5 = 0;
      puVar10 = (ushort *)(param_3 + 0x3a2 + uVar4 * 2);
      do {
        uVar6 = uVar5 + 1;
        *(char *)(param_3 + 0x9c + uVar4) = (&DAT_005a48a8)[uVar3] + (&DAT_005a48b8)[uVar3] + '\x01'
        ;
        uVar4 = uVar4 + 1;
        *puVar10 = (short)uVar5 << ((&DAT_005a48b8)[uVar3] + 1 & 0x1f) |
                   (ushort)(byte)(&DAT_005a48c8)[uVar3] * 2 | 1;
        uVar5 = uVar6;
        puVar10 = puVar10 + 1;
      } while (uVar6 < (uint)(1 << ((&DAT_005a48a8)[uVar3] & 0x1f)));
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x10);
  FUN_0040ba20(0x40);
  FUN_0040ba20(0x40);
  FUN_0040b1b0();
  return 0;
}

