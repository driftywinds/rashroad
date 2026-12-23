
uint __fastcall thunk_FUN_00463d50(uint param_1)

{
  uint in_EAX;
  int iVar1;
  undefined3 uVar2;
  
  if (DAT_005cdbf0 == '\0') {
    in_EAX = thunk_FUN_004649d0();
    if (DAT_005cdbf0 == '\0') goto LAB_00463dbf;
  }
  if (param_1 < 0x47) {
    if ((int)param_1 < 0x11) {
      iVar1 = thunk_FUN_00462c40();
      if (iVar1 == 2) {
        iVar1 = 1;
      }
      else if (iVar1 == 3) {
        iVar1 = 2;
      }
      else {
        iVar1 = 0;
      }
    }
    else {
      iVar1 = 3;
    }
    in_EAX = iVar1 * 0x47 + param_1;
    uVar2 = (undefined3)(in_EAX >> 8);
    if ((&DAT_005cdbf8)[in_EAX] != 0) {
      return CONCAT31(uVar2,1);
    }
    if ((int)param_1 < 0x11) {
      return CONCAT31(uVar2,(&DAT_005cdbf8)[param_1] != 0);
    }
  }
LAB_00463dbf:
  return in_EAX & 0xffffff00;
}

