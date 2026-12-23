
/* WARNING: Removing unreachable block (ram,0x004cc15f) */

void thunk_FUN_004cc10e(int *param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  bool bVar7;
  ulonglong uVar8;
  uint uStack_14;
  int iStack_10;
  int iStack_8;
  
  iStack_8 = 0x17;
  if (*(char *)(param_2 + 4) != '\0') {
    iStack_8 = 0x34;
  }
  iStack_10 = 0;
  uStack_14 = 0;
  pbVar5 = (byte *)(param_1 + 2);
  iStack_8 = iStack_8 + *param_1;
  pbVar4 = (byte *)(param_1[1] + 8 + (int)param_1);
  if (pbVar5 != pbVar4) {
    do {
      uVar8 = thunk_FUN_004cdabd();
      if (uVar8 < CONCAT44(iStack_10,uStack_14)) break;
      bVar1 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      uVar2 = uStack_14 >> 0x1c;
      uVar6 = uStack_14 * 0x10;
      uStack_14 = uVar6 + bVar1;
      iStack_10 = (iStack_10 << 4 | uVar2) + (uint)CARRY4(uVar6,(uint)bVar1);
      iStack_8 = iStack_8 + -4;
    } while (pbVar5 != pbVar4);
  }
  iVar3 = iStack_8;
  bVar7 = true;
  while( true ) {
    iStack_8 = CONCAT31(iStack_8._1_3_,bVar7);
    if ((pbVar5 == pbVar4) || (!bVar7)) break;
    bVar1 = *pbVar5;
    pbVar5 = pbVar5 + 1;
    bVar7 = bVar1 == 0;
  }
  thunk_FUN_004c9518(uStack_14,iStack_10,iVar3,(char)param_1[0xc2],iStack_8,param_2);
  return;
}

