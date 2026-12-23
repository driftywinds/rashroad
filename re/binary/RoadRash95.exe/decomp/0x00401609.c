
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_004116c0(undefined **param_1)

{
  if (param_1 == (undefined **)0x2a) {
    DAT_005a6905 = '\x01';
  }
  else {
    if (param_1 != (undefined **)0x45) goto LAB_004116f3;
    DAT_005a6906 = '\x01';
  }
  if (DAT_005a6907 == '\0') {
    if (DAT_005a6905 == '\0') {
      if (DAT_005a6906 != '\0') {
        param_1 = &PTR_s_Veldaar_0058e544;
        DAT_005a6906 = '\0';
      }
    }
    else {
      param_1 = &PTR_s_Honest_Phil_0058e52c;
      DAT_005a6905 = '\0';
    }
    _DAT_0058e890 = 0xa0;
    *(undefined **)(DAT_005cd49c + 0x280) = *param_1;
    _DAT_0058e894 = 0xa1;
    *(undefined **)(DAT_005cd49c + 0x284) = param_1[1];
    _DAT_0058e898 = 0xa2;
    *(undefined **)(DAT_005cd49c + 0x288) = param_1[2];
    _DAT_0058e89c = 0xa3;
    *(undefined **)(DAT_005cd49c + 0x28c) = param_1[3];
    _DAT_0058e8a0 = 0xa4;
    *(undefined **)(DAT_005cd49c + 0x290) = param_1[4];
    _DAT_0058e8a4 = 0xa5;
    *(undefined **)(DAT_005cd49c + 0x294) = param_1[5];
    return;
  }
LAB_004116f3:
  DAT_005a6907 = 0;
  _DAT_0058e890 = *(int *)(&DAT_0058e518 + DAT_005ac1cd * 4);
  _DAT_0058e894 = _DAT_0058e890 + 1;
  _DAT_0058e898 = _DAT_0058e890 + 2;
  _DAT_0058e89c = _DAT_0058e890 + 3;
  _DAT_0058e8a0 = _DAT_0058e890 + 4;
  _DAT_0058e8a4 = _DAT_0058e890 + 5;
  return;
}

