
DName * FUN_0048ec94(DName *param_1)

{
  DName *pDVar1;
  char *pcVar2;
  DNameStatus DVar3;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  if (*DAT_005d56b0 == '\0') {
    DVar3 = 1;
  }
  else {
    pDVar1 = (DName *)thunk_FUN_00493d06(local_14);
    DName::operator+(pDVar1,(char)&local_c);
    if (*DAT_005d56b0 != '\0') {
      while( true ) {
        pDVar1 = (DName *)thunk_FUN_0049384c(local_14);
        DName::operator+=((DName *)&local_c,pDVar1);
        if (*DAT_005d56b0 != '@') break;
        pcVar2 = DAT_005d56b0 + 1;
        if (*pcVar2 == '@') {
          DAT_005d56b0 = DAT_005d56b0 + 2;
          DName::operator+=((DName *)&local_c,'}');
          *(undefined4 *)param_1 = local_c;
          *(undefined4 *)(param_1 + 4) = local_8;
          return param_1;
        }
        DAT_005d56b0 = pcVar2;
        if (*pcVar2 == '\0') break;
        DName::operator+=((DName *)&local_c,',');
      }
    }
    DVar3 = 2;
  }
  DName::DName(param_1,DVar3);
  return param_1;
}

