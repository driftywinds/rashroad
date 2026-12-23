
void __fastcall thunk_FUN_00443520(byte *param_1)

{
  byte *pbVar1;
  
  pbVar1 = param_1 + 6;
  if ((DAT_0061805a != '\0') && ((&DAT_00617640)[*pbVar1] != -1)) {
    FUN_00443690();
    thunk_FUN_00450fe0((&DAT_00617640)[*pbVar1]);
    return;
  }
  if ((1 << (*pbVar1 & 0x1f) & (int)*(short *)(&DAT_00617c60 + (*param_1 & 0xf) * 2)) != 0) {
    (&DAT_00617640)[*pbVar1] = *param_1 & 0xf;
  }
  return;
}

