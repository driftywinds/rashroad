
DName * FUN_00494814(DName *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  DName *pDVar2;
  undefined4 *puVar3;
  DName local_24 [8];
  DName local_1c [8];
  undefined1 local_14 [8];
  char *local_c;
  undefined4 local_8;
  
  *(undefined4 *)param_1 = *param_2;
  uVar1 = param_2[1];
  *(undefined4 *)(param_1 + 4) = uVar1;
  if ((char)uVar1 < '\x02') {
    if (*DAT_005d56b0 == '\0') {
      pDVar2 = (DName *)DName::DName(local_24,1);
      DName::operator+(pDVar2,(DName *)&local_c);
      *(char **)param_1 = local_c;
      *(undefined4 *)(param_1 + 4) = local_8;
    }
    else {
      UnDecorator::getDataIndirectType();
      pDVar2 = (DName *)DName::operator+((DName *)&local_c,(char)local_14);
      puVar3 = (undefined4 *)DName::operator+(pDVar2,local_1c);
      *(undefined4 *)param_1 = *puVar3;
      uVar1 = puVar3[1];
      *(undefined4 *)(param_1 + 4) = uVar1;
      if ((char)uVar1 < '\x02') {
        if (*DAT_005d56b0 != '@') {
          local_c = "{for ";
          local_8 = 5;
          do {
            DName::operator+=(param_1,(StringLiteral *)&local_c);
            do {
              if ('\x01' < (char)param_1[4]) {
LAB_00494935:
                if (*DAT_005d56b0 != '@') {
                  return param_1;
                }
                goto LAB_0049493a;
              }
              if (*DAT_005d56b0 == '\0') {
LAB_0049491a:
                if (*DAT_005d56b0 == '\0') {
                  DName::operator+=(param_1,1);
                }
                DName::operator+=(param_1,'}');
                goto LAB_00494935;
              }
              if (*DAT_005d56b0 == '@') {
                if ('\x01' < (char)param_1[4]) goto LAB_00494935;
                goto LAB_0049491a;
              }
              thunk_FUN_00492a8b(local_1c);
              pDVar2 = (DName *)operator+((char)local_14,(DName *)0x60);
              pDVar2 = (DName *)DName::operator+(pDVar2,(char)local_24);
              DName::operator+=(param_1,pDVar2);
              if (*DAT_005d56b0 == '@') {
                DAT_005d56b0 = DAT_005d56b0 + 1;
              }
            } while (('\x01' < (char)param_1[4]) || (*DAT_005d56b0 == '@'));
            local_c = "s ";
            local_8 = 2;
          } while( true );
        }
LAB_0049493a:
        DAT_005d56b0 = DAT_005d56b0 + 1;
      }
    }
  }
  return param_1;
}

