
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void thunk_FUN_004433e0(undefined4 param_1,undefined1 param_2)

{
  byte bVar1;
  char cVar2;
  uint *puVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  char *pcVar8;
  bool bVar9;
  undefined1 uStack_c8;
  char acStack_c7 [63];
  byte abStack_88 [128];
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(abStack_88 + 0x84);
  puVar3 = (uint *)thunk_FUN_00411340(abStack_88,0xffffffff,param_1,0,&param_2);
  thunk_FUN_004b9eda(*puVar3 | 1,puVar3[1]);
  pbVar6 = abStack_88;
  pbVar4 = &DAT_00618260;
  do {
    bVar1 = *pbVar4;
    bVar9 = bVar1 < *pbVar6;
    if (bVar1 != *pbVar6) {
LAB_00443446:
      uVar5 = -(uint)bVar9 | 1;
      goto LAB_0044344b;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar4[1];
    bVar9 = bVar1 < pbVar6[1];
    if (bVar1 != pbVar6[1]) goto LAB_00443446;
    pbVar4 = pbVar4 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar1 != 0);
  uVar5 = 0;
LAB_0044344b:
  if (uVar5 != 0) {
    iVar7 = 0;
    do {
      bVar1 = abStack_88[iVar7];
      (&DAT_00618260)[iVar7] = bVar1;
      iVar7 = iVar7 + 1;
    } while (bVar1 != 0);
    if (DAT_005959a8 != 0) {
      thunk_FUN_00439160();
    }
    if (DAT_0061805a != '\0') {
      _strncpy(acStack_c7,&DAT_00618260,0x3b);
      pcVar8 = acStack_c7;
      do {
        cVar2 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar2 != '\0');
      thunk_FUN_00441170(&uStack_c8,pcVar8 + (2 - (int)(acStack_c7 + 1)));
    }
  }
  return;
}

