
int __fastcall thunk_FUN_00463cd0(uint param_1)

{
  int iVar1;
  uint uVar2;
  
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
    uVar2 = (uint)(ushort)(&DAT_005066e8)[iVar1 * 0x47 + param_1];
    if (((ushort)(&DAT_005066e8)[iVar1 * 0x47 + param_1] != 0) ||
       (((int)param_1 < 0x11 &&
        (uVar2 = (uint)(ushort)(&DAT_005066e8)[param_1], (ushort)(&DAT_005066e8)[param_1] != 0))))
    goto LAB_00463d2a;
  }
  uVar2 = DAT_005066e0;
LAB_00463d2a:
  return uVar2 + 3;
}

