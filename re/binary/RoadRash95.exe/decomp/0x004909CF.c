
DName * FUN_004909cf(DName *param_1)

{
  char cVar1;
  DName *this;
  DNameStatus DVar2;
  DName local_1c [8];
  char *local_14;
  undefined4 local_10;
  char *local_c;
  undefined4 local_8;
  
  local_c = (char *)0x0;
  local_8 = 0;
  if (*DAT_005d56b0 == '\0') {
    DVar2 = 1;
LAB_00490ab5:
    DName::DName(param_1,DVar2);
    return param_1;
  }
  switch(*DAT_005d56b0) {
  case '0':
  case '1':
    local_14 = "char ";
    goto LAB_00490a32;
  case '2':
  case '3':
    local_14 = "short ";
    local_10 = 6;
    break;
  case '4':
    goto switchD_004909fb_caseD_34;
  case '5':
    local_14 = "int ";
    local_10 = 4;
    break;
  case '6':
  case '7':
    local_14 = "long ";
LAB_00490a32:
    local_10 = 5;
    break;
  default:
    DVar2 = 2;
    goto LAB_00490ab5;
  }
  DName::operator=((DName *)&local_c,(StringLiteral *)&local_14);
switchD_004909fb_caseD_34:
  cVar1 = *DAT_005d56b0;
  if ((((cVar1 == '1') || (cVar1 == '3')) || (cVar1 == '5')) || (cVar1 == '7')) {
    local_14 = "unsigned ";
    local_10 = 9;
    this = (DName *)DName::DName(local_1c,(StringLiteral *)&local_14);
    DName::operator+(this,(DName *)&local_14);
    local_c = local_14;
    local_8 = local_10;
  }
  DAT_005d56b0 = DAT_005d56b0 + 1;
  *(char **)param_1 = local_c;
  *(undefined4 *)(param_1 + 4) = local_8;
  return param_1;
}

