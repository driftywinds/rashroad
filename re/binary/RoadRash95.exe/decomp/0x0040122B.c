
undefined4 * thunk_FUN_00494e20(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  DName *this;
  undefined4 *puVar4;
  DName aDStack_1c [8];
  undefined1 auStack_14 [8];
  undefined *puStack_c;
  undefined4 uStack_8;
  
  pcVar3 = DAT_005d56b4;
  *param_1 = 0;
  param_1[1] = 0;
  if (pcVar3 == (char *)0x0) {
    return param_1;
  }
  if (*pcVar3 == '?') {
    cVar1 = pcVar3[1];
    if (cVar1 == '@') {
      DAT_005d56b0 = pcVar3 + 2;
      thunk_FUN_004902e3(auStack_14);
      puStack_c = &DAT_00580e84;
      uStack_8 = 4;
      this = (DName *)DName::DName(aDStack_1c,(StringLiteral *)&puStack_c);
      DName::operator+(this,(DName *)&puStack_c);
      *param_1 = puStack_c;
      param_1[1] = uStack_8;
      return param_1;
    }
    if (cVar1 == '$') {
      puVar4 = (undefined4 *)thunk_FUN_00493673(aDStack_1c,0);
      *param_1 = *puVar4;
      uVar2 = puVar4[1];
      param_1[1] = uVar2;
      if ((char)uVar2 != '\x02') {
        if ((DAT_005d56b8 & 0x1000) != 0) {
          return param_1;
        }
        if (*DAT_005d56b0 == '\0') {
          return param_1;
        }
      }
      DAT_005d56b0 = DAT_005d56b4;
      puVar4 = (undefined4 *)thunk_FUN_004902e3(aDStack_1c);
      *param_1 = *puVar4;
      param_1[1] = puVar4[1];
      return param_1;
    }
    if ((cVar1 == '?') && (pcVar3[2] == '@')) {
      *(undefined1 *)(param_1 + 1) = 2;
      return param_1;
    }
  }
  puVar4 = (undefined4 *)thunk_FUN_004902e3(aDStack_1c);
  *param_1 = *puVar4;
  param_1[1] = puVar4[1];
  return param_1;
}

