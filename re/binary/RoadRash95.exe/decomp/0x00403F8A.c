
uint thunk_FUN_0049c515(int param_1,char *param_2,undefined4 *param_3,uint param_4,byte param_5)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint uStack_10;
  char cStack_8;
  
  uVar5 = param_4;
  cVar3 = thunk_FUN_004b68e2();
  pcVar1 = param_2;
  if (cVar3 == '\0') {
LAB_0049c55a:
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = param_2;
    }
    return 0;
  }
  if ((uVar5 != 0) && (((int)uVar5 < 2 || (0x24 < (int)uVar5)))) {
    *(undefined1 *)(param_1 + 0x1c) = 1;
    *(undefined4 *)(param_1 + 0x18) = 0x16;
    thunk_FUN_004dbe5a(0,0,0,0,0,param_1);
    goto LAB_0049c55a;
  }
  uStack_10 = 0;
  cStack_8 = *param_2;
  bVar6 = param_5 | 2;
  if (cStack_8 == '-') {
LAB_0049c59e:
    cStack_8 = param_2[1];
    pcVar2 = param_2 + 2;
  }
  else {
    pcVar2 = param_2 + 1;
    bVar6 = param_5;
    if (cStack_8 == '+') goto LAB_0049c59e;
  }
  param_2 = pcVar2;
  if ((uVar5 != 0) && (uVar7 = uVar5, uVar5 != 0x10)) goto LAB_0049c622;
  if ((byte)(cStack_8 - 0x30U) < 10) {
    iVar4 = cStack_8 + -0x30;
LAB_0049c5e0:
    if (iVar4 != 0) goto LAB_0049c618;
    cVar3 = *param_2;
    if ((cVar3 == 'x') || (cVar3 == 'X')) {
      cStack_8 = param_2[1];
      param_2 = param_2 + 2;
      uVar7 = 0x10;
      if (uVar5 != 0) {
        uVar7 = uVar5;
      }
      goto LAB_0049c622;
    }
    param_2 = param_2 + 1;
    __crt_strtox::c_string_character_source<char>::unget
              ((c_string_character_source<char> *)&param_2,cVar3);
    uVar7 = 8;
  }
  else {
    if ((byte)(cStack_8 + 0x9fU) < 0x1a) {
      iVar4 = cStack_8 + -0x57;
      goto LAB_0049c5e0;
    }
    if ((byte)(cStack_8 + 0xbfU) < 0x1a) {
      iVar4 = cStack_8 + -0x37;
      goto LAB_0049c5e0;
    }
LAB_0049c618:
    uVar7 = 10;
  }
  if (uVar5 != 0) {
    uVar7 = uVar5;
  }
LAB_0049c622:
  while( true ) {
    if ((byte)(cStack_8 - 0x30U) < 10) {
      uVar5 = (int)cStack_8 - 0x30;
    }
    else if ((byte)(cStack_8 + 0x9fU) < 0x1a) {
      uVar5 = (int)cStack_8 - 0x57;
    }
    else if ((byte)(cStack_8 + 0xbfU) < 0x1a) {
      uVar5 = (int)cStack_8 - 0x37;
    }
    else {
      uVar5 = 0xffffffff;
    }
    if (uVar7 <= uVar5) break;
    uVar5 = uStack_10 * uVar7 + uVar5;
    bVar6 = bVar6 | (uVar5 < uStack_10 * uVar7 || (uint)(0xffffffff / (ulonglong)uVar7) < uStack_10)
                    << 2 | 8U;
    cStack_8 = *param_2;
    param_2 = param_2 + 1;
    uStack_10 = uVar5;
  }
  __crt_strtox::c_string_character_source<char>::unget
            ((c_string_character_source<char> *)&param_2,cStack_8);
  if ((bVar6 & 8) == 0) {
    if (param_3 == (undefined4 *)0x0) {
      return 0;
    }
    *param_3 = pcVar1;
    return 0;
  }
  cVar3 = thunk_FUN_0049c330(bVar6,uStack_10);
  if (cVar3 == '\0') {
    if ((bVar6 & 2) != 0) {
      uStack_10 = -uStack_10;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x1c) = 1;
    *(undefined4 *)(param_1 + 0x18) = 0x22;
    if ((bVar6 & 1) != 0) {
      if ((bVar6 & 2) == 0) {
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

