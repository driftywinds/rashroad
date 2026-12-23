
__acrt_stdio_stream_mode * __thiscall
thunk_FUN_004e33c3(undefined4 param_1,__acrt_stdio_stream_mode *param_2,short *param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  short sVar4;
  char cVar8;
  wchar_t wVar5;
  uint uVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar9;
  int iStack_c;
  undefined4 uStack_8;
  
  *(undefined4 *)param_2 = 0;
  iStack_c = 2;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 4) = DAT_005d6280;
  sVar4 = *param_3;
  if (sVar4 == 0x20) {
    do {
      param_3 = param_3 + 1;
      sVar4 = *param_3;
    } while (sVar4 == 0x20);
  }
  if (sVar4 == 0x61) {
    *(undefined4 *)param_2 = 0x109;
LAB_004e342f:
    *(undefined4 *)(param_2 + 4) = 2;
  }
  else {
    if (sVar4 != 0x72) {
      uStack_8 = param_1;
      if (sVar4 != 0x77) goto LAB_004e363e;
      *(undefined4 *)param_2 = 0x301;
      goto LAB_004e342f;
    }
    *(undefined4 *)(param_2 + 4) = 1;
  }
  pwVar9 = param_3 + 1;
  cVar8 = '\0';
  uVar6 = 1;
  uStack_8 = 0;
LAB_004e3448:
  uVar1 = (undefined1)uVar6;
  wVar5 = *pwVar9;
  if (wVar5 == L'\0') {
    uVar6 = (uint)uStack_8._3_1_ << 8;
    goto LAB_004e3547;
  }
  if ((ushort)wVar5 < 0x54) {
    if (wVar5 == L'S') {
      uVar6 = (uint)CONCAT11(uStack_8._3_1_,uVar1);
      if (cVar8 != '\0') goto LAB_004e34a9;
      *(uint *)param_2 = *(uint *)param_2 | 0x20;
LAB_004e34c6:
      cVar8 = '\x01';
      uStack_8._0_3_ = CONCAT12(1,(undefined2)uStack_8);
      uVar6 = CONCAT31((int3)(uVar6 >> 8),1);
      goto LAB_004e3530;
    }
    if (wVar5 != L' ') {
      if (wVar5 != L'+') {
        if (wVar5 == L',') {
          uVar6 = (uint)CONCAT11(1,uVar1);
          uStack_8 = CONCAT13(1,(undefined3)uStack_8);
        }
        else {
          if (wVar5 == L'D') {
            uVar1 = __acrt_stdio_parse_mode_D(param_2);
            goto LAB_004e3527;
          }
          if (wVar5 == L'N') {
            *(uint *)param_2 = *(uint *)param_2 | 0x80;
            uVar1 = 1;
            goto LAB_004e352d;
          }
          if (wVar5 != L'R') goto LAB_004e363e;
          uVar6 = (uint)CONCAT11(uStack_8._3_1_,uVar1);
          if (cVar8 == '\0') {
            *(uint *)param_2 = *(uint *)param_2 | 0x10;
            goto LAB_004e34c6;
          }
        }
LAB_004e34a9:
        uVar6 = uVar6 & 0xffffff00;
        goto LAB_004e3530;
      }
      uVar1 = __acrt_stdio_parse_mode_plus(param_2,(bool *)&uStack_8);
      goto LAB_004e3527;
    }
  }
  else {
    if (wVar5 == L'T') {
      uVar1 = __acrt_stdio_parse_mode_T(param_2);
    }
    else if (wVar5 == L'b') {
      uVar1 = thunk_FUN_004e3a62(param_2);
    }
    else if (wVar5 == L'c') {
      uVar1 = __acrt_stdio_parse_mode_c(param_2,(bool *)((int)&uStack_8 + 1));
    }
    else {
      if (wVar5 == L'n') {
        uVar1 = __acrt_stdio_parse_mode_n(param_2,(bool *)((int)&uStack_8 + 1));
        goto LAB_004e3527;
      }
      if (wVar5 == L't') {
        uVar1 = thunk_FUN_004e3b21(param_2);
      }
      else {
        if (wVar5 != L'x') goto LAB_004e363e;
        uVar1 = __acrt_stdio_parse_mode_x(param_2);
      }
    }
LAB_004e3527:
    cVar8 = uStack_8._2_1_;
  }
LAB_004e352d:
  uVar6 = (uint)CONCAT11(uStack_8._3_1_,uVar1);
LAB_004e3530:
  iVar2 = 0;
  if ((char)uVar6 != '\0') {
    iVar2 = iStack_c;
  }
  pwVar9 = (wchar_t *)((int)pwVar9 + iVar2);
  if ((char)uVar6 == '\0') goto LAB_004e3547;
  goto LAB_004e3448;
LAB_004e3547:
  cVar8 = (char)(uVar6 >> 8);
  pwVar7 = pwVar9 + 1;
  if (cVar8 == '\0') {
    pwVar7 = pwVar9;
  }
  wVar5 = *pwVar7;
  while (wVar5 == L' ') {
    pwVar7 = pwVar7 + 1;
    wVar5 = *pwVar7;
  }
  if (cVar8 == '\0') {
    wVar5 = *pwVar7;
  }
  else {
    iVar2 = _wcsncmp(pwVar7,L"ccs",3);
    if (iVar2 != 0) goto LAB_004e363e;
    pwVar7 = pwVar7 + 3;
    wVar5 = *pwVar7;
    if (wVar5 == L' ') {
      do {
        pwVar7 = pwVar7 + 1;
        wVar5 = *pwVar7;
      } while (wVar5 == L' ');
    }
    if (wVar5 != L'=') goto LAB_004e363e;
    do {
      pwVar7 = pwVar7 + 1;
    } while (*pwVar7 == L' ');
    iVar2 = __wcsnicmp(pwVar7,L"UTF-8",5);
    if (iVar2 == 0) {
      *(uint *)param_2 = *(uint *)param_2 | 0x40000;
      iVar2 = 10;
    }
    else {
      iVar2 = __wcsnicmp(pwVar7,L"UTF-16LE",8);
      if (iVar2 == 0) {
        *(uint *)param_2 = *(uint *)param_2 | 0x20000;
        iVar2 = 0x10;
      }
      else {
        iVar2 = __wcsnicmp(pwVar7,L"UNICODE",7);
        if (iVar2 != 0) goto LAB_004e363e;
        *(uint *)param_2 = *(uint *)param_2 | 0x10000;
        iVar2 = 0xe;
      }
    }
    pwVar7 = (wchar_t *)((int)pwVar7 + iVar2);
    wVar5 = *pwVar7;
    if (wVar5 == L' ') {
      do {
        pwVar7 = pwVar7 + 1;
        wVar5 = *pwVar7;
      } while (wVar5 == L' ');
    }
  }
  if (wVar5 == L'\0') {
    param_2[8] = (__acrt_stdio_stream_mode)0x1;
    return param_2;
  }
LAB_004e363e:
  puVar3 = (undefined4 *)thunk_FUN_004dc155();
  *puVar3 = 0x16;
  thunk_FUN_004dbef6();
  return param_2;
}

