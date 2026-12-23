
void __fastcall thunk_FUN_004449c0(byte *param_1)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = *param_1 & 0xf;
  if (param_1[6] == 0) {
    *(ushort *)(&DAT_00617c60 + uVar2 * 2) =
         *(ushort *)(&DAT_00617c60 + uVar2 * 2) & ~(ushort)(1 << (param_1[5] & 0x1f));
    if ((&DAT_00617640)[param_1[5]] == (*param_1 & 0xf)) {
      (&DAT_00617640)[param_1[5]] = 0xff;
    }
  }
  else {
    *(ushort *)(&DAT_00617c60 + uVar2 * 2) =
         *(ushort *)(&DAT_00617c60 + uVar2 * 2) | (ushort)(1 << (param_1[5] & 0x1f));
  }
  if (DAT_0061805a != '\0') {
    if ((param_1[6] == 0) && (param_1[5] == 0xf)) {
      cVar1 = FUN_004437d0();
      if (cVar1 != '\0') {
        DAT_005c53c0 = 1;
        thunk_FUN_00444890();
        return;
      }
    }
    if ((param_1[7] != 0) || ((&DAT_00617640)[param_1[5]] == -1)) {
      FUN_00444630();
      return;
    }
  }
  return;
}

