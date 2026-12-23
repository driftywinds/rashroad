
void __fastcall FUN_00420ac0(char *param_1)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = &DAT_00590e18;
  iVar2 = 0;
  do {
    if (((pcVar1 != param_1) && (param_1[1] == pcVar1[1])) && (*param_1 == *pcVar1)) {
      if ((iVar2 == 9) || (iVar2 == 10)) {
        pcVar1[0] = '\0';
        pcVar1[1] = '\0';
        pcVar1 = pcVar1 + -0xe;
      }
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      FUN_00420bf0();
      if ((iVar2 == 2) || (iVar2 == 3)) {
        pcVar1 = pcVar1 + 0xe;
        pcVar1[0] = '\0';
        pcVar1[1] = '\0';
      }
    }
    iVar2 = iVar2 + 1;
    pcVar1 = pcVar1 + 2;
  } while (iVar2 < 0xb);
  return;
}

