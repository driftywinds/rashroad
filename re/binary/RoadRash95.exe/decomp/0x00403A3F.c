
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined *
thunk_FUN_00457960(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  u_short uVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  char *pcVar6;
  byte *pbVar7;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  char acStack_30 [20];
  char acStack_1c [20];
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(acStack_1c + 0x18);
  uStack_40 = param_1;
  uStack_3c = param_2;
  uStack_38 = param_3;
  uStack_34 = param_4;
  pbVar7 = (byte *)((int)&uStack_40 + 2);
  iVar5 = 4;
  pcVar6 = acStack_30;
  do {
    bVar4 = *pbVar7;
    pcVar1 = pcVar6 + 2;
    pbVar7 = pbVar7 + 1;
    bVar3 = bVar4 >> 4;
    bVar4 = bVar4 & 0xf;
    *pcVar6 = (-(9 < bVar3) & 7U) + 0x30 + bVar3;
    pcVar6[1] = (-(9 < bVar4) & 7U) + 0x30 + bVar4;
    iVar5 = iVar5 + -1;
    pcVar6 = pcVar1;
  } while (iVar5 != 0);
  *pcVar1 = '\0';
  pbVar7 = (byte *)((int)&uStack_3c + 2);
  iVar5 = 6;
  pcVar6 = acStack_1c;
  do {
    bVar4 = *pbVar7;
    pcVar1 = pcVar6 + 2;
    pbVar7 = pbVar7 + 1;
    bVar3 = bVar4 >> 4;
    bVar4 = bVar4 & 0xf;
    *pcVar6 = (-(9 < bVar3) & 7U) + 0x30 + bVar3;
    pcVar6[1] = (-(9 < bVar4) & 7U) + 0x30 + bVar4;
    iVar5 = iVar5 + -1;
    pcVar6 = pcVar1;
  } while (iVar5 != 0);
  *pcVar1 = '\0';
  uVar2 = ntohs((u_short)param_4);
  thunk_FUN_00411350(&DAT_005ca828,"%s-%s:%x",acStack_30,acStack_1c,uVar2);
  return &DAT_005ca828;
}

