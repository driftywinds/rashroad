
DName * FUN_0049460a(DName *param_1)

{
  char cVar1;
  DName *pDVar2;
  DNameStatus DVar3;
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  if (*DAT_005d56b0 == '\0') {
    DVar3 = 1;
  }
  else {
    thunk_FUN_00493d06(&local_c);
    if ((char)local_8 < '\x02') {
      DName::operator+=((DName *)&local_c,'{');
      if (*DAT_005d56b0 != '\0') {
        do {
          cVar1 = *DAT_005d56b0;
          if (cVar1 == '2') {
            DAT_005d56b0 = DAT_005d56b0 + 1;
            pDVar2 = (DName *)thunk_FUN_0049460a(local_3c);
LAB_004946d3:
            DName::operator+=((DName *)&local_c,pDVar2);
          }
          else {
            if (cVar1 == '3') {
              DAT_005d56b0 = DAT_005d56b0 + 1;
              pDVar2 = (DName *)thunk_FUN_0048ec94(local_34);
              goto LAB_004946d3;
            }
            if (cVar1 == '4') {
              DAT_005d56b0 = DAT_005d56b0 + 1;
              pDVar2 = (DName *)thunk_FUN_00493376(local_2c);
              goto LAB_004946d3;
            }
            if (cVar1 == '7') {
              DAT_005d56b0 = DAT_005d56b0 + 1;
              pDVar2 = (DName *)thunk_FUN_00494466(local_24);
              goto LAB_004946d3;
            }
            if (cVar1 != '@') {
              pDVar2 = (DName *)thunk_FUN_00493d06(local_14);
              DName::operator+=((DName *)&local_c,pDVar2);
              DName::operator+=((DName *)&local_c,':');
              pDVar2 = (DName *)thunk_FUN_0049384c(local_1c);
              goto LAB_004946d3;
            }
          }
          if ('\x01' < (char)local_8) break;
          if (*DAT_005d56b0 == '@') {
            DAT_005d56b0 = DAT_005d56b0 + 1;
            DName::operator+=((DName *)&local_c,'}');
            *(undefined4 *)param_1 = local_c;
            *(undefined4 *)(param_1 + 4) = local_8;
            return param_1;
          }
          if (*DAT_005d56b0 == '\0') break;
          DName::operator+=((DName *)&local_c,',');
        } while( true );
      }
    }
    DVar3 = 2;
  }
  DName::DName(param_1,DVar3);
  return param_1;
}

