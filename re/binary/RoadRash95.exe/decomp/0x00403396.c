
DName * thunk_FUN_00494466(DName *param_1)

{
  DName *pDVar1;
  DNameStatus DVar2;
  undefined1 auStack_14 [8];
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (*DAT_005d56b0 == '\0') {
    DVar2 = 1;
  }
  else {
    pDVar1 = (DName *)thunk_FUN_00493d06(auStack_14);
    DName::operator+(pDVar1,(char)&uStack_c);
    if (*DAT_005d56b0 != '@') {
      pDVar1 = (DName *)thunk_FUN_004949bd(auStack_14,0,0);
      DName::operator+=((DName *)&uStack_c,pDVar1);
      DName::operator+=((DName *)&uStack_c,':');
      pDVar1 = (DName *)thunk_FUN_0049384c(auStack_14);
      DName::operator+=((DName *)&uStack_c,pDVar1);
    }
    DName::operator+=((DName *)&uStack_c,'}');
    if (*DAT_005d56b0 == '@') {
      DAT_005d56b0 = DAT_005d56b0 + 1;
      *(undefined4 *)param_1 = uStack_c;
      *(undefined4 *)(param_1 + 4) = uStack_8;
      return param_1;
    }
    DVar2 = 2;
  }
  DName::DName(param_1,DVar2);
  return param_1;
}

