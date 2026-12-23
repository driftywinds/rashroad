
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_0046b430(char param_1)

{
  int iVar1;
  char cVar2;
  
  if (param_1 < '\0') {
    DAT_00603698 = -param_1 * 100;
    DAT_006036a0 = -param_1;
    DAT_0060368c = DAT_00603698;
    return;
  }
  cVar2 = '\x06';
  if (param_1 != '\0') {
    cVar2 = param_1;
  }
  DAT_00603671 = cVar2 << 2;
  if (DAT_00618059 == '\0' && DAT_0061805a == '\0') {
    DAT_00603671 = cVar2;
  }
  iVar1 = DAT_00603671 * DAT_00603698 * 0x3c;
  _DAT_00603694 = (int)(iVar1 + (iVar1 >> 0x1f & 0xffU)) >> 8;
  DAT_00603690 = _DAT_00603694;
  iVar1 = DAT_00603671 * DAT_0060368c * 0x3c;
  DAT_00603688 = (int)(iVar1 + (iVar1 >> 0x1f & 0xffU)) >> 8;
  return;
}

