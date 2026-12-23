
int __fastcall FUN_0042c850(byte *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  bool bVar6;
  
  iVar2 = DAT_005ac730;
  do {
    if (iVar2 == 0) {
      return 0;
    }
    pbVar3 = (byte *)(iVar2 + 0x10);
    pbVar5 = param_1;
    do {
      bVar1 = *pbVar5;
      bVar6 = bVar1 < *pbVar3;
      if (bVar1 != *pbVar3) {
LAB_0042c885:
        uVar4 = -(uint)bVar6 | 1;
        goto LAB_0042c88a;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar6 = bVar1 < pbVar3[1];
      if (bVar1 != pbVar3[1]) goto LAB_0042c885;
      pbVar5 = pbVar5 + 2;
      pbVar3 = pbVar3 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_0042c88a:
    if (uVar4 == 0) {
      return iVar2;
    }
    iVar2 = *(int *)(iVar2 + 0x68);
  } while( true );
}

