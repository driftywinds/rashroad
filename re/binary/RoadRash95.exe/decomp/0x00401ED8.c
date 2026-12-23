
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_00442010(int param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  byte bStack_1e;
  undefined1 uStack_1d;
  char acStack_1c [20];
  undefined4 uStack_8;
  
  uVar4 = _DAT_006041ac;
  uVar3 = DAT_006041a8;
  uVar2 = _DAT_006041a4;
  uStack_8 = DAT_005a58c0 ^ (uint)(acStack_1c + 0x18);
  iVar7 = param_2 * 0x20;
  if (param_2 == (_DAT_006041a0 & 0xff)) {
    *(uint *)(&DAT_005c51b8 + iVar7) = _DAT_006041a0;
    *(undefined4 *)(iVar7 + 0x5c51bc) = uVar2;
    *(undefined4 *)(iVar7 + 0x5c51c0) = uVar3;
    *(undefined4 *)(&DAT_005c51c4 + iVar7) = uVar4;
    uVar4 = ram0x006041bc;
    uVar3 = DAT_006041b6._2_4_;
    uVar2 = uRam006041b4;
    *(undefined4 *)(&DAT_005c51c8 + iVar7) = _DAT_006041b0;
    *(undefined4 *)(iVar7 + 0x5c51cc) = uVar2;
    *(undefined4 *)(iVar7 + 0x5c51d0) = uVar3;
    *(undefined4 *)(iVar7 + 0x5c51d4) = uVar4;
    if ((&DAT_005c51c4)[iVar7] == '\0') {
      if (DAT_00612880 == '\0') {
        pcVar5 = (char *)thunk_FUN_004335a0();
      }
      else {
        pcVar5 = &DAT_00612880;
      }
      pcVar6 = pcVar5;
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar6[(int)(&DAT_005c51c4 + iVar7 + (-1 - (int)pcVar5))] = cVar1;
      } while (cVar1 != '\0');
    }
  }
  uStack_1f = (&DAT_005c51b9)[iVar7];
  bStack_1e = (&DAT_005c51bd)[iVar7];
  uStack_1d = (&DAT_005c51ba)[iVar7];
  uStack_20 = (undefined1)param_2;
  pcVar5 = &DAT_005c51c4 + iVar7;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar5[(int)(acStack_1c + (-1 - (int)(&DAT_005c51c4 + iVar7)))] = cVar1;
  } while (cVar1 != '\0');
  if (bStack_1e != 0) {
    thunk_FUN_00442ef0(*(undefined4 *)(DAT_005cd49c + 0x660),acStack_1c,
                       *(undefined4 *)(DAT_005cd49c + 0x3c + (uint)bStack_1e * 4));
  }
  if ((DAT_0061805a == '\0') || (param_1 != 0)) {
    thunk_FUN_00476af0(3,0x18,1);
  }
  else {
    thunk_FUN_00441170(&uStack_20,0x18);
  }
  if (DAT_0061805a != '\0') {
    FUN_004410c0();
  }
  return;
}

