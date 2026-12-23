
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00442960(int param_1)

{
  undefined4 uVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  HCURSOR hCursor;
  uint uVar6;
  undefined1 local_1c [2];
  short local_1a;
  undefined1 local_c;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_1c + 0x18);
  param_1 = param_1 + 0x183;
  DAT_00618059 = 1;
  DAT_005959e4 = param_1;
  thunk_FUN_0043cd40();
  if (param_1 == 0x184) {
    DAT_006185a8 = 0;
    _DAT_00617f80 = 3;
    _DAT_00603988 = 0;
    uVar6 = thunk_FUN_00423cf0();
    if (uVar6 == 1) {
      uVar1 = *(undefined4 *)(DAT_005cd49c + 0x4dc);
      uVar3 = thunk_FUN_004246c0();
      iVar5 = thunk_FUN_00458980(1,uVar1,uVar3);
      uVar6 = (uint)(iVar5 == 1);
    }
    if (uVar6 == 0) {
      thunk_FUN_00440610();
    }
  }
  else {
    _DAT_00617f80 = 1;
    bVar2 = thunk_FUN_00457180();
    uVar6 = (uint)bVar2;
    if (bVar2 != 0) {
      thunk_FUN_00477250();
      uVar6 = DialogBoxParamA((HINSTANCE)0x0,&DAT_00000064,DAT_005cd474,thunk_FUN_0042de30,param_1);
    }
  }
  thunk_FUN_004398f0();
  if (uVar6 == 0) {
    DAT_00618059 = 0;
    if (DAT_005cd4d6 != '\0') {
      DAT_005cd4d6 = '\0';
      thunk_FUN_00456f80();
      thunk_FUN_004772d0();
      thunk_FUN_00458440();
    }
  }
  else {
    local_c = 0;
    thunk_FUN_00442c90();
    if (DAT_005959e4 == 0x184) {
      if (DAT_0061805a == '\0') {
        thunk_FUN_00476af0(7,0x13,1);
        puVar4 = (undefined1 *)thunk_FUN_004246c0();
      }
      else {
        thunk_FUN_00441170(local_1c,0x13);
        puVar4 = (undefined1 *)thunk_FUN_004246c0();
      }
    }
    else {
      thunk_FUN_00456f50();
      do {
        do {
          thunk_FUN_00456b50();
        } while (local_1a == DAT_00618043);
      } while (local_1a == DAT_00618041 ||
               (local_1a == DAT_0061803f ||
               (local_1a == DAT_0061803d ||
               (local_1a == DAT_0061803b ||
               (local_1a == DAT_00618039 || (local_1a == DAT_00618037 || local_1a == DAT_00618035)))
               )));
      thunk_FUN_00456d60();
      thunk_FUN_00477340();
      DAT_005cd4d6 = '\x01';
      thunk_FUN_004577c0(local_1c,0x13);
      puVar4 = &DAT_00618045;
    }
    iVar5 = thunk_FUN_00458980(1,*(undefined4 *)(DAT_005cd49c + 0x4f8),puVar4);
    if (iVar5 != 2) {
      if ((iVar5 != 4) && (iVar5 != 5)) {
        hCursor = LoadCursorA((HINSTANCE)0x0,&DAT_00007f02);
        SetCursor(hCursor);
        return;
      }
      thunk_FUN_00458a30(0,*(undefined4 *)(DAT_005cd49c + 0x684));
    }
    thunk_FUN_00440610();
  }
  DAT_005c51a4 = 0;
  return;
}

