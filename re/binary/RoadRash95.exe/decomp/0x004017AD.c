
undefined4 * thunk_FUN_0048ed59(undefined4 *param_1,DName *param_2)

{
  int iVar1;
  DName *pDVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  DName aDStack_2c [8];
  StringLiteral aSStack_24 [8];
  undefined *puStack_1c;
  uint uStack_18;
  undefined *puStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (*DAT_005d56b0 == '\0') {
    if (*(int *)param_2 == 0) {
      uStack_c = 0;
      uStack_8 = 0;
      DName::doPchar((DName *)&uStack_c,'[');
      pDVar2 = (DName *)DName::operator+((DName *)&uStack_c,(DNameStatus)aDStack_2c);
      cVar5 = (char)aSStack_24;
    }
    else {
      pDVar2 = (DName *)operator+((char)aDStack_2c,(DName *)0x28);
      puStack_1c = &DAT_0058132c;
      uStack_18 = 2;
      pDVar2 = (DName *)DName::operator+(pDVar2,aSStack_24);
      pDVar2 = (DName *)DName::operator+(pDVar2,(DNameStatus)&puStack_14);
      cVar5 = (char)&uStack_c;
    }
  }
  else {
    iVar1 = thunk_FUN_0049163d();
    iVar6 = 0;
    if (-1 < iVar1) {
      iVar6 = iVar1;
    }
    uStack_c = 0;
    uStack_8 = 0;
    if (iVar6 != 0) {
      iVar1 = iVar6;
      if ((*(uint *)(param_2 + 4) & 0x800) == 0) goto LAB_0048edd0;
      puStack_14 = &DAT_00580870;
      uStack_10 = 2;
      DName::operator+=((DName *)&uStack_c,(StringLiteral *)&puStack_14);
      while (iVar1 = iVar6, (char)uStack_8 < '\x02') {
LAB_0048edd0:
        iVar6 = iVar1 + -1;
        if ((iVar1 == 0) || (*DAT_005d56b0 == '\0')) break;
        thunk_FUN_004905cc(&puStack_14,0);
        pDVar2 = (DName *)operator+((char)aSStack_24,(DName *)0x5b);
        pDVar2 = (DName *)DName::operator+(pDVar2,(char)aDStack_2c);
        DName::operator+=((DName *)&uStack_c,pDVar2);
      }
      if (*(int *)param_2 != 0) {
        if ((*(uint *)(param_2 + 4) & 0x800) == 0) {
          pDVar2 = (DName *)operator+((char)aDStack_2c,(DName *)0x28);
          param_2 = (DName *)DName::operator+(pDVar2,(char)aSStack_24);
          pDVar2 = (DName *)&puStack_14;
        }
        else {
          pDVar2 = aDStack_2c;
        }
        puVar3 = (undefined4 *)DName::operator+(param_2,pDVar2);
        uStack_c = *puVar3;
        uStack_8 = puVar3[1];
      }
      thunk_FUN_004922d1(&puStack_1c,&uStack_c);
      *param_1 = puStack_1c;
      param_1[1] = uStack_18 | 0x800;
      return param_1;
    }
    DName::doPchar((DName *)&uStack_c,'[');
    pDVar2 = (DName *)DName::operator+((DName *)&uStack_c,(DNameStatus)&puStack_1c);
    cVar5 = (char)&puStack_14;
  }
  uVar4 = DName::operator+(pDVar2,cVar5);
  thunk_FUN_0048f05a(param_1,uVar4);
  return param_1;
}

