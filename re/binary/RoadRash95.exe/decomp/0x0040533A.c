
void __fastcall thunk_FUN_0045bad0(int param_1)

{
  char *pcVar1;
  char cVar2;
  undefined1 *puVar3;
  
  if (param_1 == 1) {
    pcVar1 = PTR_s_YNNYYYYN_005a176c;
  }
  else if (param_1 == 2) {
    if (DAT_006041a1 == '\0') {
      pcVar1 = PTR_s_YNNYYNYY_005a1778;
    }
    else {
      pcVar1 = PTR_s_YNYYYNYY_005a1774;
      if (DAT_00604320 != '\0') {
        pcVar1 = PTR_s_YYYYYNYY_005a1770;
      }
    }
  }
  else if (param_1 == 3) {
    if (DAT_0061805a == '\0') {
      pcVar1 = PTR_DAT_005a177c;
      if (DAT_00618059 != '\0') {
        pcVar1 = PTR_s_NNNNYNYY_005a1784;
      }
    }
    else {
      pcVar1 = PTR_s_NNNNYYYY_005a1780;
    }
  }
  else {
    pcVar1 = PTR_DAT_005a1768;
  }
  cVar2 = *pcVar1;
  if (cVar2 != '\0') {
    puVar3 = &DAT_005a0438;
    do {
      pcVar1 = pcVar1 + 1;
      if (cVar2 == 'N') {
        *puVar3 = 0;
      }
      else if (cVar2 == 'Y') {
        *puVar3 = 1;
      }
      cVar2 = *pcVar1;
      puVar3 = puVar3 + 0x38;
    } while (cVar2 != '\0');
  }
  DAT_005cd4cc = param_1;
  thunk_FUN_0043a630();
  return;
}

