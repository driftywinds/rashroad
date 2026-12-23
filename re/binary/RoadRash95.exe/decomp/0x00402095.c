
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void thunk_FUN_00442ef0(undefined4 param_1,undefined1 param_2)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  bool bVar8;
  char acStack_88 [128];
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(acStack_88 + 0x84);
  iVar2 = thunk_FUN_0048ae80(&DAT_00618060,10);
  puVar3 = (uint *)thunk_FUN_00411340(acStack_88,0xffffffff,param_1,0,&param_2);
  thunk_FUN_004b9eda(*puVar3 | 1,puVar3[1]);
  if (DAT_005c51b4 == 6) {
    pcVar5 = (char *)(iVar2 + 1);
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar5[0x61805f - (iVar2 + 1)] = cVar1;
    } while (cVar1 != '\0');
  }
  else {
    DAT_005c51b4 = DAT_005c51b4 + 1;
  }
  pcVar5 = acStack_88;
  do {
    pcVar7 = pcVar5;
    pcVar5 = pcVar7 + 1;
  } while (*pcVar7 != '\0');
  if (pcVar7[-1] != '\n') {
    pcVar5 = acStack_88 + -1;
    do {
      pcVar7 = pcVar5 + 1;
      pcVar5 = pcVar5 + 1;
    } while (*pcVar7 != '\0');
    *(undefined2 *)pcVar5 = DAT_00505c4c;
  }
  pcVar5 = acStack_88;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar6 = (int)pcVar5 - (int)acStack_88;
  pcVar5 = (char *)0x61805f;
  do {
    pcVar7 = pcVar5 + 1;
    pcVar5 = pcVar5 + 1;
  } while (*pcVar7 != '\0');
  pcVar7 = acStack_88;
  for (uVar4 = uVar6 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar5 = pcVar5 + 4;
  }
  bVar8 = DAT_00595970 != 0;
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar5 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar5 = pcVar5 + 1;
  }
  if (bVar8) {
    thunk_FUN_00439160();
  }
  return;
}

