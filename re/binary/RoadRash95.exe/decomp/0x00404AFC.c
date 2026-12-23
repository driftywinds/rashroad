
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void thunk_FUN_004209e0(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  CHAR aCStack_14 [12];
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(aCStack_14 + 0x10);
  GetKeyboardLayoutNameA(aCStack_14);
  uVar1 = thunk_FUN_004bf49a(aCStack_14,0,0x10);
  switch(uVar1 & 0x3ff) {
  case 7:
    puVar3 = &DAT_00591490;
    break;
  default:
    puVar3 = &DAT_00591388;
    break;
  case 10:
    puVar3 = &DAT_005917a8;
    break;
  case 0xb:
    puVar3 = &DAT_005918b0;
    break;
  case 0xc:
    puVar3 = &DAT_00591598;
    break;
  case 0x10:
    puVar3 = &DAT_005916a0;
  }
  puVar4 = &DAT_00618600;
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  return;
}

