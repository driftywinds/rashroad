
DName * FUN_00490b28(DName *param_1,int *param_2,undefined1 *param_3,int param_4)

{
  char *pcVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  DNameStatus DVar6;
  StringLiteral local_24 [8];
  undefined8 local_1c;
  int local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  pcVar3 = (char *)((int)DAT_005d56b0 + 1);
  iVar4 = (int)*pcVar3;
  local_14 = 0;
  local_10 = 0;
  if (iVar4 == 0x41) {
    DAT_005d56b0 = pcVar3;
    if (param_4 == 0) {
      if ((*param_2 == 2) || (*param_2 == 3)) {
        *param_2 = 5;
      }
      else if (*param_2 == 1) {
        *param_2 = 4;
      }
    }
LAB_00490d19:
    DAT_005d56b0 = DAT_005d56b0 + 1;
    *(undefined4 *)(param_1 + 4) = 0;
LAB_00490d24:
    *(int *)param_1 = local_14;
    return param_1;
  }
  if (iVar4 == 0x42) {
    if (param_4 == 0) {
      DAT_005d56b0 = pcVar3;
      *param_3 = 1;
      goto LAB_00490d19;
    }
  }
  else {
    if (iVar4 == 0x43) {
      DAT_005d56b0 = pcVar3;
      *param_2 = 5;
      goto LAB_00490d19;
    }
    if ((*pcVar3 == '\0') || (pcVar1 = (char *)((int)DAT_005d56b0 + 2), *pcVar1 == '\0')) {
      DVar6 = 1;
      goto LAB_00490cd0;
    }
    if (param_4 == 0) {
      DAT_005d56b0 = (char *)((int)DAT_005d56b0 + 3);
      uVar5 = *pcVar1 + -0x30 + (iVar4 + -0x30) * 0x10;
      if (1 < uVar5) {
        local_c = 0;
        local_8 = 0;
        DName::doPchar((DName *)&local_c,',');
        thunk_FUN_0048d126(uVar5,0);
        piVar2 = (int *)DName::operator+((DName *)&local_c,(DName *)&local_14);
        local_14 = *piVar2;
        local_10 = piVar2[1];
      }
      DName::operator+=((DName *)&local_14,'>');
      local_c = local_14;
      local_8 = local_10;
      if (*DAT_005d56b0 == '$') {
        DAT_005d56b0 = DAT_005d56b0 + 1;
      }
      else {
        DName::operator+=((DName *)&local_14,'^');
      }
      local_c = local_14;
      local_8 = local_10;
      if (*DAT_005d56b0 == 'E') {
        if ((~((DAT_005d56b8 >> 0x10 | DAT_005d56b8) >> 1) & 1) != 0) {
          DName::operator+=((DName *)&local_14,' ');
          local_1c = UnDecorator::UScore(0xc);
          piVar2 = (int *)DName::operator+((DName *)&local_14,local_24);
          local_c = *piVar2;
          local_8 = piVar2[1];
        }
        DAT_005d56b0 = DAT_005d56b0 + 1;
      }
      if (*DAT_005d56b0 == '\0') {
        if ((char)local_8 < '\x02') {
          if (local_c == 0) {
            DName::operator=((DName *)&local_c,1);
          }
          else {
            DName::append<DNameStatusNode>
                      ((DName *)&local_c,(DNameStatusNode *)&PTR_vftable_00581520);
          }
        }
      }
      else {
        DAT_005d56b0 = DAT_005d56b0 + 1;
      }
      *(uint *)(param_1 + 4) = local_8 | 0x4000;
      local_14 = local_c;
      goto LAB_00490d24;
    }
  }
  DVar6 = 2;
LAB_00490cd0:
  DAT_005d56b0 = pcVar3;
  DName::DName(param_1,DVar6);
  return param_1;
}

