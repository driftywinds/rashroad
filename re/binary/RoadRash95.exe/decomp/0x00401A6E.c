
uint thunk_FUN_004bd3d4(int param_1,char *param_2,undefined4 *param_3,uint param_4,byte param_5)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint uStack_10;
  char cStack_8;
  
  uVar4 = param_4;
  cVar2 = thunk_FUN_004b68e2();
  pcVar1 = param_2;
  if (cVar2 == '\0') {
LAB_004bd419:
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = param_2;
    }
    return 0;
  }
  if ((uVar4 != 0) && (((int)uVar4 < 2 || (0x24 < (int)uVar4)))) {
    *(undefined1 *)(param_1 + 0x1c) = 1;
    *(undefined4 *)(param_1 + 0x18) = 0x16;
    thunk_FUN_004dbe5a(0,0,0,0,0,param_1);
    goto LAB_004bd419;
  }
  uStack_10 = 0;
  cStack_8 = *param_2;
  param_2 = param_2 + 1;
  if (*(char *)(param_1 + 0x14) == '\0') {
    thunk_FUN_004b63e0();
  }
  while (iVar3 = thunk_FUN_004bec73(cStack_8,8,param_1 + 0xc), iVar3 != 0) {
    cStack_8 = *param_2;
    param_2 = param_2 + 1;
  }
  bVar5 = param_5 | 2;
  if ((cStack_8 == '-') || (bVar5 = param_5, cStack_8 == '+')) {
    cStack_8 = *param_2;
    param_2 = param_2 + 1;
  }
  if ((uVar4 != 0) && (uVar6 = uVar4, uVar4 != 0x10)) goto LAB_004bd519;
  if ((byte)(cStack_8 - 0x30U) < 10) {
    iVar3 = cStack_8 + -0x30;
LAB_004bd4d9:
    if (iVar3 != 0) goto LAB_004bd50f;
    cVar2 = *param_2;
    if ((cVar2 == 'x') || (cVar2 == 'X')) {
      cStack_8 = param_2[1];
      param_2 = param_2 + 2;
      uVar6 = 0x10;
      if (uVar4 != 0) {
        uVar6 = uVar4;
      }
      goto LAB_004bd519;
    }
    param_2 = param_2 + 1;
    __crt_strtox::c_string_character_source<char>::unget
              ((c_string_character_source<char> *)&param_2,cVar2);
    uVar6 = 8;
  }
  else {
    if ((byte)(cStack_8 + 0x9fU) < 0x1a) {
      iVar3 = cStack_8 + -0x57;
      goto LAB_004bd4d9;
    }
    if ((byte)(cStack_8 + 0xbfU) < 0x1a) {
      iVar3 = cStack_8 + -0x37;
      goto LAB_004bd4d9;
    }
LAB_004bd50f:
    uVar6 = 10;
  }
  if (uVar4 != 0) {
    uVar6 = uVar4;
  }
LAB_004bd519:
  while( true ) {
    if ((byte)(cStack_8 - 0x30U) < 10) {
      uVar4 = (int)cStack_8 - 0x30;
    }
    else if ((byte)(cStack_8 + 0x9fU) < 0x1a) {
      uVar4 = (int)cStack_8 - 0x57;
    }
    else if ((byte)(cStack_8 + 0xbfU) < 0x1a) {
      uVar4 = (int)cStack_8 - 0x37;
    }
    else {
      uVar4 = 0xffffffff;
    }
    if (uVar6 <= uVar4) break;
    uVar4 = uStack_10 * uVar6 + uVar4;
    bVar5 = bVar5 | (uVar4 < uStack_10 * uVar6 || (uint)(0xffffffff / (ulonglong)uVar6) < uStack_10)
                    << 2 | 8U;
    cStack_8 = *param_2;
    param_2 = param_2 + 1;
    uStack_10 = uVar4;
  }
  __crt_strtox::c_string_character_source<char>::unget
            ((c_string_character_source<char> *)&param_2,cStack_8);
  if ((bVar5 & 8) == 0) {
    if (param_3 == (undefined4 *)0x0) {
      return 0;
    }
    *param_3 = pcVar1;
    return 0;
  }
  cVar2 = thunk_FUN_0049c330(bVar5,uStack_10);
  if (cVar2 == '\0') {
    if ((bVar5 & 2) != 0) {
      uStack_10 = -uStack_10;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x1c) = 1;
    *(undefined4 *)(param_1 + 0x18) = 0x22;
    if ((bVar5 & 1) != 0) {
      if ((bVar5 & 2) == 0) {
        if (param_3 != (undefined4 *)0x0) {
          *param_3 = param_2;
        }
        return 0x7fffffff;
      }
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = param_2;
      }
      return 0x80000000;
    }
    uStack_10 = 0xffffffff;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = param_2;
  }
  return uStack_10;
}

