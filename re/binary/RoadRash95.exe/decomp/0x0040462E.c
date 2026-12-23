
DName * thunk_FUN_0049277a(DName *param_1,DName *param_2,DName *param_3,int param_4)

{
  char cVar1;
  undefined *puStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  puStack_14 = (&PTR_DAT_00580680)[param_4 * 2];
  uStack_10 = *(undefined4 *)(&DAT_00580684 + param_4 * 8);
  cVar1 = *DAT_005d56b0;
  if (cVar1 == '\0') {
    DName::DName((DName *)&uStack_c,1);
    DName::operator+=((DName *)&uStack_c,(StringLiteral *)&puStack_14);
    if (*(int *)param_2 != 0) {
      DName::operator+=((DName *)&uStack_c,param_2);
    }
    if (*(int *)param_3 != 0) {
      if (*(int *)param_2 != 0) {
        DName::operator+=((DName *)&uStack_c,' ');
      }
      DName::operator+=((DName *)&uStack_c,param_3);
    }
    *(undefined4 *)param_1 = uStack_c;
    *(undefined4 *)(param_1 + 4) = uStack_8;
  }
  else if (((cVar1 < '6') || ('9' < cVar1)) && (cVar1 != '_')) {
    thunk_FUN_0048f936(&puStack_14,param_3,param_4,param_2,0);
    UnDecorator::getPtrRefDataType(param_1,(int)&puStack_14);
  }
  else {
    DName::DName((DName *)&uStack_c,(StringLiteral *)&puStack_14);
    if ((*(int *)param_2 != 0) &&
       ((*(int *)param_3 == 0 || ((*(uint *)(param_3 + 4) & 0x100) == 0)))) {
      DName::operator+=((DName *)&uStack_c,param_2);
    }
    if (*(int *)param_3 != 0) {
      DName::operator+=((DName *)&uStack_c,param_3);
    }
    thunk_FUN_00490f1c(param_1,&uStack_c);
  }
  return param_1;
}

