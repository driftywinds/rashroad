
undefined4 * FUN_0048ed59(undefined4 *param_1,DName *param_2)

{
  int iVar1;
  DName *pDVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  DName local_2c [8];
  StringLiteral local_24 [8];
  undefined *local_1c;
  uint local_18;
  undefined *local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*DAT_005d56b0 == '\0') {
    if (*(int *)param_2 == 0) {
      local_c = 0;
      local_8 = 0;
      DName::doPchar((DName *)&local_c,'[');
      pDVar2 = (DName *)DName::operator+((DName *)&local_c,(DNameStatus)local_2c);
      cVar5 = (char)local_24;
    }
    else {
      pDVar2 = (DName *)operator+((char)local_2c,(DName *)0x28);
      local_1c = &DAT_0058132c;
      local_18 = 2;
      pDVar2 = (DName *)DName::operator+(pDVar2,local_24);
      pDVar2 = (DName *)DName::operator+(pDVar2,(DNameStatus)&local_14);
      cVar5 = (char)&local_c;
    }
  }
  else {
    iVar1 = thunk_FUN_0049163d();
    iVar6 = 0;
    if (-1 < iVar1) {
      iVar6 = iVar1;
    }
    local_c = 0;
    local_8 = 0;
    if (iVar6 != 0) {
      iVar1 = iVar6;
      if ((*(uint *)(param_2 + 4) & 0x800) == 0) goto LAB_0048edd0;
      local_14 = &DAT_00580870;
      local_10 = 2;
      DName::operator+=((DName *)&local_c,(StringLiteral *)&local_14);
      while (iVar1 = iVar6, (char)local_8 < '\x02') {
LAB_0048edd0:
        iVar6 = iVar1 + -1;
        if ((iVar1 == 0) || (*DAT_005d56b0 == '\0')) break;
        thunk_FUN_004905cc(&local_14,0);
        pDVar2 = (DName *)operator+((char)local_24,(DName *)0x5b);
        pDVar2 = (DName *)DName::operator+(pDVar2,(char)local_2c);
        DName::operator+=((DName *)&local_c,pDVar2);
      }
      if (*(int *)param_2 != 0) {
        if ((*(uint *)(param_2 + 4) & 0x800) == 0) {
          pDVar2 = (DName *)operator+((char)local_2c,(DName *)0x28);
          param_2 = (DName *)DName::operator+(pDVar2,(char)local_24);
          pDVar2 = (DName *)&local_14;
        }
        else {
          pDVar2 = local_2c;
        }
        puVar3 = (undefined4 *)DName::operator+(param_2,pDVar2);
        local_c = *puVar3;
        local_8 = puVar3[1];
      }
      thunk_FUN_004922d1(&local_1c,&local_c);
      *param_1 = local_1c;
      param_1[1] = local_18 | 0x800;
      return param_1;
    }
    DName::doPchar((DName *)&local_c,'[');
    pDVar2 = (DName *)DName::operator+((DName *)&local_c,(DNameStatus)&local_1c);
    cVar5 = (char)&local_14;
  }
  uVar4 = DName::operator+(pDVar2,cVar5);
  thunk_FUN_0048f05a(param_1,uVar4);
  return param_1;
}

