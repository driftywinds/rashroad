
DName * FUN_0049277a(DName *param_1,DName *param_2,DName *param_3,int param_4)

{
  char cVar1;
  undefined *local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = (&PTR_DAT_00580680)[param_4 * 2];
  local_10 = *(undefined4 *)(&DAT_00580684 + param_4 * 8);
  cVar1 = *DAT_005d56b0;
  if (cVar1 == '\0') {
    DName::DName((DName *)&local_c,1);
    DName::operator+=((DName *)&local_c,(StringLiteral *)&local_14);
    if (*(int *)param_2 != 0) {
      DName::operator+=((DName *)&local_c,param_2);
    }
    if (*(int *)param_3 != 0) {
      if (*(int *)param_2 != 0) {
        DName::operator+=((DName *)&local_c,' ');
      }
      DName::operator+=((DName *)&local_c,param_3);
    }
    *(undefined4 *)param_1 = local_c;
    *(undefined4 *)(param_1 + 4) = local_8;
  }
  else if (((cVar1 < '6') || ('9' < cVar1)) && (cVar1 != '_')) {
    thunk_FUN_0048f936(&local_14,param_3,param_4,param_2,0);
    UnDecorator::getPtrRefDataType(param_1,(int)&local_14);
  }
  else {
    DName::DName((DName *)&local_c,(StringLiteral *)&local_14);
    if ((*(int *)param_2 != 0) &&
       ((*(int *)param_3 == 0 || ((*(uint *)(param_3 + 4) & 0x100) == 0)))) {
      DName::operator+=((DName *)&local_c,param_2);
    }
    if (*(int *)param_3 != 0) {
      DName::operator+=((DName *)&local_c,param_3);
    }
    thunk_FUN_00490f1c(param_1,&local_c);
  }
  return param_1;
}

