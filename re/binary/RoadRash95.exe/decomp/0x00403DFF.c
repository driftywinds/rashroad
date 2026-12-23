
__acrt_stdio_stream_mode * __thiscall
thunk_FUN_004e30f2(undefined4 param_1,__acrt_stdio_stream_mode *param_2,char *param_3)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  char cVar7;
  char *pcVar8;
  undefined4 uStack_8;
  
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 4) = DAT_005d6280;
  for (; cVar7 = *param_3, cVar7 == ' '; param_3 = param_3 + 1) {
  }
  if (cVar7 == 'a') {
    *(undefined4 *)param_2 = 0x109;
LAB_004e3140:
    *(undefined4 *)(param_2 + 4) = 2;
  }
  else {
    if (cVar7 != 'r') {
      uStack_8 = param_1;
      if (cVar7 != 'w') goto LAB_004e331c;
      *(undefined4 *)param_2 = 0x301;
      goto LAB_004e3140;
    }
    *(undefined4 *)(param_2 + 4) = 1;
  }
  cVar7 = '\0';
  param_3 = param_3 + 1;
  uStack_8 = 0;
  uVar6 = 1;
LAB_004e315c:
  uVar2 = (undefined1)uVar6;
  cVar1 = *param_3;
  if (cVar1 == '\0') {
    uVar6 = (uint)uStack_8._3_1_ << 8;
    goto LAB_004e325d;
  }
  if (cVar1 < 'T') {
    if (cVar1 == 'S') {
      uVar6 = (uint)CONCAT11(uStack_8._3_1_,uVar2);
      if (cVar7 != '\0') goto LAB_004e31bf;
      *(uint *)param_2 = *(uint *)param_2 | 0x20;
LAB_004e31dd:
      cVar7 = '\x01';
      uStack_8._0_3_ = CONCAT12(1,(undefined2)uStack_8);
      uVar6 = CONCAT31((int3)(uVar6 >> 8),1);
      goto LAB_004e3247;
    }
    if (cVar1 != ' ') {
      if (cVar1 != '+') {
        if (cVar1 == ',') {
          uVar6 = (uint)CONCAT11(1,uVar2);
          uStack_8 = CONCAT13(1,(undefined3)uStack_8);
        }
        else {
          if (cVar1 == 'D') {
            uVar2 = __acrt_stdio_parse_mode_D(param_2);
            goto LAB_004e323e;
          }
          if (cVar1 == 'N') {
            *(uint *)param_2 = *(uint *)param_2 | 0x80;
            uVar2 = 1;
            goto LAB_004e3244;
          }
          if (cVar1 != 'R') goto LAB_004e331c;
          uVar6 = (uint)CONCAT11(uStack_8._3_1_,uVar2);
          if (cVar7 == '\0') {
            *(uint *)param_2 = *(uint *)param_2 | 0x10;
            goto LAB_004e31dd;
          }
        }
LAB_004e31bf:
        uVar6 = uVar6 & 0xffffff00;
        goto LAB_004e3247;
      }
      uVar2 = __acrt_stdio_parse_mode_plus(param_2,(bool *)&uStack_8);
      goto LAB_004e323e;
    }
  }
  else {
    if (cVar1 == 'T') {
      uVar2 = __acrt_stdio_parse_mode_T(param_2);
    }
    else if (cVar1 == 'b') {
      uVar2 = thunk_FUN_004e3a62(param_2);
    }
    else if (cVar1 == 'c') {
      uVar2 = __acrt_stdio_parse_mode_c(param_2,(bool *)((int)&uStack_8 + 1));
    }
    else {
      if (cVar1 == 'n') {
        uVar2 = __acrt_stdio_parse_mode_n(param_2,(bool *)((int)&uStack_8 + 1));
        goto LAB_004e323e;
      }
      if (cVar1 == 't') {
        uVar2 = thunk_FUN_004e3b21(param_2);
      }
      else {
        if (cVar1 != 'x') goto LAB_004e331c;
        uVar2 = __acrt_stdio_parse_mode_x(param_2);
      }
    }
LAB_004e323e:
    cVar7 = uStack_8._2_1_;
  }
LAB_004e3244:
  uVar6 = (uint)CONCAT11(uStack_8._3_1_,uVar2);
LAB_004e3247:
  param_3 = param_3 + ((char)uVar6 != '\0');
  if ((char)uVar6 == '\0') goto LAB_004e325d;
  goto LAB_004e315c;
LAB_004e325d:
  cVar7 = (char)(uVar6 >> 8);
  pcVar8 = param_3 + 1;
  if (cVar7 == '\0') {
    pcVar8 = param_3;
  }
  for (; *pcVar8 == ' '; pcVar8 = pcVar8 + 1) {
  }
  if (cVar7 == '\0') {
    cVar7 = *pcVar8;
  }
  else {
    iVar3 = _strncmp(pcVar8,"ccs",3);
    if (iVar3 != 0) goto LAB_004e331c;
    for (pcVar8 = pcVar8 + 3; *pcVar8 == ' '; pcVar8 = pcVar8 + 1) {
    }
    if (*pcVar8 != '=') goto LAB_004e331c;
    do {
      pcVar8 = pcVar8 + 1;
    } while (*pcVar8 == ' ');
    iVar3 = 5;
    iVar4 = __strnicmp(pcVar8,"UTF-8",5);
    if (iVar4 == 0) {
      *(uint *)param_2 = *(uint *)param_2 | 0x40000;
    }
    else {
      iVar3 = 8;
      iVar4 = __strnicmp(pcVar8,"UTF-16LE",8);
      if (iVar4 == 0) {
        *(uint *)param_2 = *(uint *)param_2 | 0x20000;
      }
      else {
        iVar3 = 7;
        iVar4 = __strnicmp(pcVar8,"UNICODE",7);
        if (iVar4 != 0) goto LAB_004e331c;
        *(uint *)param_2 = *(uint *)param_2 | 0x10000;
      }
    }
    for (pcVar8 = pcVar8 + iVar3; cVar7 = *pcVar8, cVar7 == ' '; pcVar8 = pcVar8 + 1) {
    }
  }
  if (cVar7 == '\0') {
    param_2[8] = (__acrt_stdio_stream_mode)0x1;
    return param_2;
  }
LAB_004e331c:
  puVar5 = (undefined4 *)thunk_FUN_004dc155();
  *puVar5 = 0x16;
  thunk_FUN_004dbef6();
  return param_2;
}

