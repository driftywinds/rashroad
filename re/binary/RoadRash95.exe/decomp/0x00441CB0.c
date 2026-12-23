
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00441cb0(int param_1,char *param_2,byte param_3,byte param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 local_30;
  undefined1 local_2c;
  byte local_2b;
  byte local_2a;
  undefined1 local_29;
  char local_28 [32];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_28 + 0x24);
  local_30 = param_5;
  local_2b = param_3;
  local_2c = (undefined1)param_1;
  local_2a = param_4;
  iVar3 = thunk_FUN_00442610();
  local_29 = param_1 < iVar3;
  if (param_1 < iVar3) {
    if (DAT_00618059 == '\0') {
      if (param_2 == (char *)0x0) {
        uVar2 = *(undefined4 *)(DAT_005cd49c + *(int *)(&DAT_00596398 + (uint)param_3 * 4) * 4);
        uVar4 = thunk_FUN_004334f0(param_4 + 1);
        thunk_FUN_00442ef0(uVar2,uVar4);
        iVar3 = 0;
        do {
          cVar1 = (&DAT_005c51c4)[iVar3];
          local_28[iVar3] = cVar1;
          iVar3 = iVar3 + 1;
        } while (cVar1 != '\0');
      }
      else {
        thunk_FUN_00442ef0(*(undefined4 *)
                            (DAT_005cd49c + *(int *)(&DAT_00596398 + (uint)param_3 * 4) * 4),param_2
                          );
        pcVar5 = param_2;
        do {
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
          pcVar5[(int)(local_28 + (-1 - (int)param_2))] = cVar1;
        } while (cVar1 != '\0');
      }
    }
    else {
      pcVar5 = &DAT_005c51c4 + param_1 * 0x20;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar5[(int)(local_28 + (-1 - (int)(&DAT_005c51c4 + param_1 * 0x20)))] = cVar1;
      } while (cVar1 != '\0');
    }
  }
  else {
    thunk_FUN_00442ef0(*(undefined4 *)
                        (DAT_005cd49c + *(int *)(&DAT_00596398 + (uint)param_3 * 4) * 4),param_2,
                       param_4 + 1);
    pcVar5 = param_2;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar5[(int)(local_28 + (-1 - (int)param_2))] = cVar1;
    } while (cVar1 != '\0');
  }
  if (DAT_0061805a == '\0') {
    thunk_FUN_00476af0(8,0x28,1);
    return;
  }
  thunk_FUN_00441170(&local_30,0x28);
  return;
}

