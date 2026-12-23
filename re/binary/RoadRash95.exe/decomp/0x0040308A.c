
DName * thunk_FUN_0049328c(DName *param_1,int param_2)

{
  char cVar1;
  DNameStatus DVar2;
  undefined1 auStack_14 [8];
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  DName::DName((DName *)&uStack_c,(StringLiteral *)(&PTR_s__string__005806b0 + param_2 * 2));
  cVar1 = thunk_FUN_00494c5c();
  if (cVar1 == '@') {
    cVar1 = thunk_FUN_00494c5c();
    if (cVar1 == '_') {
      cVar1 = thunk_FUN_00494c82(1);
      if (cVar1 != '\0') {
        thunk_FUN_004905cc(auStack_14,0);
        thunk_FUN_004905cc(auStack_14,0);
        while (cVar1 = *DAT_005d56b0, cVar1 != '\0') {
          DAT_005d56b0 = DAT_005d56b0 + 1;
          if (cVar1 == '@') {
            *(undefined4 *)param_1 = uStack_c;
            *(undefined4 *)(param_1 + 4) = uStack_8;
            return param_1;
          }
        }
        DAT_005d56b0 = DAT_005d56b0 + -1;
      }
      DVar2 = 1;
      goto LAB_00493312;
    }
  }
  DVar2 = 2;
LAB_00493312:
  DName::DName(param_1,DVar2);
  return param_1;
}

