
void __fastcall thunk_FUN_0042b590(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  if ((DAT_005cd4e4 == 0) && (DAT_005cd47f == '\0')) {
    if (param_1 == 0x7f) {
      param_1 = ((int)((uint)(DAT_00618059 == '\0' && DAT_0061805a == '\0') * 2 + 1) <=
                (int)DAT_006185b8) + 2;
    }
    if (param_2 < 1) {
      DAT_005cd47f = '\x01';
    }
    else {
      DAT_005cd4e4 = param_2;
    }
    DAT_006185bc = param_1;
    if (DAT_0061805a != '\0') {
      pcVar3 = &DAT_00618380;
      DAT_0061836c = 1;
      pcVar2 = *(char **)(DAT_005cd49c + 0x6b8);
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
        *pcVar3 = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
    }
  }
  return;
}

