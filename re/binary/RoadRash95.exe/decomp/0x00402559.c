
DName * thunk_FUN_004909cf(DName *param_1)

{
  char cVar1;
  DName *this;
  DNameStatus DVar2;
  DName aDStack_1c [8];
  char *pcStack_14;
  undefined4 uStack_10;
  char *pcStack_c;
  undefined4 uStack_8;
  
  pcStack_c = (char *)0x0;
  uStack_8 = 0;
  if (*DAT_005d56b0 == '\0') {
    DVar2 = 1;
LAB_00490ab5:
    DName::DName(param_1,DVar2);
    return param_1;
  }
  switch(*DAT_005d56b0) {
  case '0':
  case '1':
    pcStack_14 = "char ";
    goto LAB_00490a32;
  case '2':
  case '3':
    pcStack_14 = "short ";
    uStack_10 = 6;
    break;
  case '4':
    goto switchD_004909fb_caseD_34;
  case '5':
    pcStack_14 = "int ";
    uStack_10 = 4;
    break;
  case '6':
  case '7':
    pcStack_14 = "long ";
LAB_00490a32:
    uStack_10 = 5;
    break;
  default:
    DVar2 = 2;
    goto LAB_00490ab5;
  }
  DName::operator=((DName *)&pcStack_c,(StringLiteral *)&pcStack_14);
switchD_004909fb_caseD_34:
  cVar1 = *DAT_005d56b0;
  if ((((cVar1 == '1') || (cVar1 == '3')) || (cVar1 == '5')) || (cVar1 == '7')) {
    pcStack_14 = "unsigned ";
    uStack_10 = 9;
    this = (DName *)DName::DName(aDStack_1c,(StringLiteral *)&pcStack_14);
    DName::operator+(this,(DName *)&pcStack_14);
    pcStack_c = pcStack_14;
    uStack_8 = uStack_10;
  }
  DAT_005d56b0 = DAT_005d56b0 + 1;
  *(char **)param_1 = pcStack_c;
  *(undefined4 *)(param_1 + 4) = uStack_8;
  return param_1;
}

