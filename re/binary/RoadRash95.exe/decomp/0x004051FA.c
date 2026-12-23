
/* WARNING: Type propagation algorithm not settling */

uint thunk_FUN_004c19e3(int *param_1,
                       input_adapter_character_source<__crt_stdio_input::stream_input_adapter<wchar_t>_>
                       *param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  byte bVar5;
  wint_t _C;
  wchar_t wVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  ushort uVar11;
  wchar_t wVar12;
  uint uVar13;
  int *piVar14;
  input_adapter_character_source<__crt_stdio_input::stream_input_adapter<wchar_t>_> *piStack_40;
  wchar_t *pwStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int *piStack_18;
  int *piStack_14;
  int iStack_10;
  wchar_t awStack_c [3];
  byte bStack_5;
  
  cVar3 = thunk_FUN_004d004d();
  if (cVar3 == '\0') {
    return 7;
  }
  uStack_30 = *(undefined4 *)(param_2 + 0x14);
  uStack_34 = *(undefined4 *)(param_2 + 0x10);
  _C = thunk_FUN_004cc8f9();
  pwStack_3c = awStack_c;
  piStack_40 = param_2;
  puStack_38 = &uStack_34;
  while( true ) {
    awStack_c[0] = _C;
    iVar8 = _iswctype(_C,8);
    if (iVar8 == 0) break;
    _C = thunk_FUN_004cc8f9();
  }
  piVar14 = param_3 + 0xc2;
  uStack_2c = 0x2d;
  *(bool *)piVar14 = awStack_c[0] == L'-';
  piStack_18 = piVar14;
  if ((awStack_c[0] == L'-') || (wVar6 = awStack_c[0], awStack_c[0] == L'+')) {
    wVar6 = thunk_FUN_004cc8f9();
    awStack_c[0] = wVar6;
  }
  if ((wVar6 == L'I') || (wVar6 == L'i')) {
    uVar13 = thunk_FUN_004c3cd1(awStack_c,param_2,uStack_34,uStack_30);
    return uVar13;
  }
  if ((wVar6 == L'N') || (wVar6 == L'n')) {
    uVar13 = thunk_FUN_004c4169(awStack_c,param_2,uStack_34,uStack_30);
    return uVar13;
  }
  iStack_10 = 0;
  bStack_5 = 0;
  uStack_20 = 0x30;
  if (wVar6 == L'0') {
    uVar1 = *(undefined4 *)(param_2 + 0x10);
    uVar2 = *(undefined4 *)(param_2 + 0x14);
    wVar6 = thunk_FUN_004cc8f9();
    if ((wVar6 == L'x') || (wVar6 == L'X')) {
      bStack_5 = 1;
      wVar6 = thunk_FUN_004cc8f9();
      awStack_c[0] = wVar6;
      uStack_34 = uVar1;
      uStack_30 = uVar2;
    }
    else {
      __crt_strtox::
      input_adapter_character_source<__crt_stdio_input::stream_input_adapter<wchar_t>_>::unget
                (param_2,wVar6);
      wVar6 = awStack_c[0];
    }
    piVar14 = piStack_18;
  }
  piStack_14 = param_3 + 2;
  iStack_1c = 0;
  bVar4 = false;
  if (wVar6 == L'0') {
    bVar4 = true;
    do {
      wVar6 = thunk_FUN_004cc8f9();
      awStack_c[0] = wVar6;
    } while (wVar6 == L'0');
    piVar14 = piStack_18;
  }
  bVar5 = bStack_5;
  uStack_24 = 0x3a;
  uVar13 = 9;
  if (bStack_5 != 0) {
    uVar13 = 0xf;
  }
  uStack_28 = uVar13;
  do {
    iVar8 = 0x30;
    if ((ushort)wVar6 < 0x30) goto LAB_004c1ced;
    if ((ushort)wVar6 < (ushort)(wchar_t)uStack_24) {
LAB_004c1b5c:
      uVar9 = (uint)(ushort)wVar6 - iVar8;
LAB_004c1ce8:
      if (uVar9 == 0xffffffff) goto LAB_004c1ced;
    }
    else {
      if ((ushort)wVar6 < 0xff10) {
        iVar8 = 0x660;
        if ((0x65f < (ushort)wVar6) &&
           (((ushort)wVar6 < 0x66a ||
            ((iVar8 = 0x6f0, 0x6ef < (ushort)wVar6 &&
             (((ushort)wVar6 < 0x6fa ||
              ((iVar8 = 0x966, 0x965 < (ushort)wVar6 &&
               (((ushort)wVar6 < 0x970 ||
                ((iVar8 = 0x9e6, 0x9e5 < (ushort)wVar6 &&
                 (((ushort)wVar6 < 0x9f0 ||
                  ((iVar8 = 0xa66, 0xa65 < (ushort)wVar6 &&
                   (((ushort)wVar6 < 0xa70 ||
                    ((iVar8 = 0xae6, 0xae5 < (ushort)wVar6 &&
                     (((ushort)wVar6 < 0xaf0 ||
                      ((iVar8 = 0xb66, 0xb65 < (ushort)wVar6 &&
                       (((ushort)wVar6 < 0xb70 ||
                        ((iVar8 = 0xc66, 0xc65 < (ushort)wVar6 &&
                         (((ushort)wVar6 < 0xc70 ||
                          ((iVar8 = 0xce6, 0xce5 < (ushort)wVar6 &&
                           (((ushort)wVar6 < 0xcf0 ||
                            ((iVar8 = 0xd66, 0xd65 < (ushort)wVar6 &&
                             (((ushort)wVar6 < 0xd70 ||
                              ((iVar8 = 0xe50, 0xe4f < (ushort)wVar6 &&
                               (((ushort)wVar6 < 0xe5a ||
                                ((iVar8 = 0xed0, 0xecf < (ushort)wVar6 &&
                                 (((ushort)wVar6 < 0xeda ||
                                  ((iVar8 = 0xf20, 0xf1f < (ushort)wVar6 &&
                                   (((ushort)wVar6 < 0xf2a ||
                                    ((iVar8 = 0x1040, 0x103f < (ushort)wVar6 &&
                                     (((ushort)wVar6 < 0x104a ||
                                      ((iVar8 = 0x17e0, 0x17df < (ushort)wVar6 &&
                                       (((ushort)wVar6 < 0x17ea ||
                                        ((iVar8 = 0x1810, 0x180f < (ushort)wVar6 &&
                                         ((ushort)wVar6 < 0x181a))))))))))))))))))))))))))))))))))))
                       )))))))))))))))))))))))))) goto LAB_004c1b5c;
      }
      else if ((ushort)wVar6 < 0xff1a) {
        uVar9 = (ushort)wVar6 - 0xff10;
        goto LAB_004c1ce8;
      }
LAB_004c1ced:
      uVar9 = (uint)(ushort)wVar6;
      if (((uVar9 < 0x41) || (0x5a < uVar9)) && (0x19 < uVar9 - 0x61)) {
        uVar9 = 0xffffffff;
      }
      else {
        if (uVar9 - 0x61 < 0x1a) {
          uVar9 = uVar9 - 0x20;
        }
        uVar9 = uVar9 - 0x37;
      }
    }
    if (uVar13 < uVar9) goto LAB_004c1d41;
    bVar4 = true;
    if (piStack_14 != piVar14) {
      *(char *)piStack_14 = (char)uVar9;
      piStack_14 = (int *)((int)piStack_14 + 1);
    }
    iStack_1c = iStack_1c + 1;
    wVar6 = thunk_FUN_004cc8f9();
    awStack_c[0] = wVar6;
  } while( true );
LAB_004c2245:
  iStack_10 = 0x1451;
LAB_004c224f:
  do {
    iVar8 = 0x30;
    if ((ushort)awStack_c[0] < 0x30) goto LAB_004c23d8;
    if ((ushort)awStack_c[0] < 0x3a) {
LAB_004c23ce:
      uVar13 = (uint)(ushort)awStack_c[0] - iVar8;
      if (uVar13 == 0xffffffff) goto LAB_004c23d8;
    }
    else {
      iVar8 = 0xff10;
      if ((ushort)awStack_c[0] < 0xff10) {
        iVar8 = 0x660;
        if (0x65f < (ushort)awStack_c[0]) {
          if ((ushort)awStack_c[0] < 0x66a) goto LAB_004c23ce;
          iVar8 = 0x6f0;
          if (0x6ef < (ushort)awStack_c[0]) {
            if ((ushort)awStack_c[0] < 0x6fa) goto LAB_004c23ce;
            iVar8 = 0x966;
            if (0x965 < (ushort)awStack_c[0]) {
              if ((ushort)awStack_c[0] < 0x970) goto LAB_004c23ce;
              iVar8 = 0x9e6;
              if (0x9e5 < (ushort)awStack_c[0]) {
                if ((ushort)awStack_c[0] < 0x9f0) goto LAB_004c23ce;
                iVar8 = 0xa66;
                if (0xa65 < (ushort)awStack_c[0]) {
                  if ((ushort)awStack_c[0] < 0xa70) goto LAB_004c23ce;
                  iVar8 = 0xae6;
                  if (0xae5 < (ushort)awStack_c[0]) {
                    if ((ushort)awStack_c[0] < 0xaf0) goto LAB_004c23ce;
                    iVar8 = 0xb66;
                    if (0xb65 < (ushort)awStack_c[0]) {
                      if ((ushort)awStack_c[0] < 0xb70) goto LAB_004c23ce;
                      iVar8 = 0xc66;
                      if (0xc65 < (ushort)awStack_c[0]) {
                        if ((ushort)awStack_c[0] < 0xc70) goto LAB_004c23ce;
                        iVar8 = 0xce6;
                        if (0xce5 < (ushort)awStack_c[0]) {
                          if ((ushort)awStack_c[0] < 0xcf0) goto LAB_004c23ce;
                          iVar8 = 0xd66;
                          if (0xd65 < (ushort)awStack_c[0]) {
                            if ((ushort)awStack_c[0] < 0xd70) goto LAB_004c23ce;
                            iVar8 = 0xe50;
                            if (0xe4f < (ushort)awStack_c[0]) {
                              if ((ushort)awStack_c[0] < 0xe5a) goto LAB_004c23ce;
                              iVar8 = 0xed0;
                              if (0xecf < (ushort)awStack_c[0]) {
                                if ((ushort)awStack_c[0] < 0xeda) goto LAB_004c23ce;
                                iVar8 = 0xf20;
                                if (0xf1f < (ushort)awStack_c[0]) {
                                  if ((ushort)awStack_c[0] < 0xf2a) goto LAB_004c23ce;
                                  iVar8 = 0x1040;
                                  if (0x103f < (ushort)awStack_c[0]) {
                                    if ((ushort)awStack_c[0] < 0x104a) goto LAB_004c23ce;
                                    iVar8 = 0x17e0;
                                    if (0x17df < (ushort)awStack_c[0]) {
                                      if ((ushort)awStack_c[0] < 0x17ea) goto LAB_004c23ce;
                                      iVar8 = 0x1810;
                                      if (0x180f < (ushort)awStack_c[0]) {
                                        wVar12 = L'᠚';
                                        goto LAB_004c23c9;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        wVar12 = L'：';
LAB_004c23c9:
        if ((ushort)awStack_c[0] < (ushort)wVar12) goto LAB_004c23ce;
      }
LAB_004c23d8:
      uVar13 = (uint)(ushort)awStack_c[0];
      if (((uVar13 < 0x41) || (0x5a < uVar13)) && (0x19 < uVar13 - 0x61)) break;
      if (uVar13 - 0x61 < 0x1a) {
        uVar13 = uVar13 - 0x20;
      }
      uVar13 = uVar13 - 0x37;
    }
    if (9 < uVar13) break;
    awStack_c[0] = thunk_FUN_004cc8f9();
  } while( true );
  if (wVar6 == L'-') {
    iStack_10 = -iStack_10;
  }
  if (cVar3 == '\0') {
    bVar4 = FID_conflict_operator__(&piStack_40);
    if (!bVar4) {
      return 7;
    }
    awStack_c[0] = thunk_FUN_004cc8f9();
  }
  iVar8 = iStack_10;
  goto LAB_004c243f;
LAB_004c1d41:
  if ((uint)(ushort)wVar6 == (int)*(char *)**(undefined4 **)(*param_1 + 0x88)) {
    uVar7 = thunk_FUN_004cc8f9();
    awStack_c[0] = uVar7;
    if (piStack_14 == param_3 + 2) {
      if (uVar7 == 0x30) {
        bVar4 = true;
        iVar8 = iStack_1c;
        do {
          iVar8 = iVar8 + -1;
          uVar7 = thunk_FUN_004cc8f9();
          awStack_c[0] = uVar7;
        } while (uVar7 == 0x30);
        uVar13 = uStack_28;
        iStack_1c = iVar8;
      }
    }
    piVar14 = piStack_18;
    do {
      if (uVar7 < (ushort)(wchar_t)uStack_20) goto LAB_004c1f3d;
      if (uVar7 < 0x3a) {
        iVar8 = 0x30;
LAB_004c1f33:
        uVar9 = (uint)uVar7 - iVar8;
        if (uVar9 == 0xffffffff) goto LAB_004c1f3d;
      }
      else {
        iVar8 = 0xff10;
        if (uVar7 < 0xff10) {
          iVar8 = 0x660;
          if (0x65f < uVar7) {
            if (uVar7 < 0x66a) goto LAB_004c1f33;
            iVar8 = 0x6f0;
            if (0x6ef < uVar7) {
              if (uVar7 < 0x6fa) goto LAB_004c1f33;
              iVar8 = 0x966;
              if (0x965 < uVar7) {
                if (uVar7 < 0x970) goto LAB_004c1f33;
                iVar8 = 0x9e6;
                if (0x9e5 < uVar7) {
                  if (uVar7 < 0x9f0) goto LAB_004c1f33;
                  iVar8 = 0xa66;
                  if (0xa65 < uVar7) {
                    if (uVar7 < 0xa70) goto LAB_004c1f33;
                    iVar8 = 0xae6;
                    if (0xae5 < uVar7) {
                      if (uVar7 < 0xaf0) goto LAB_004c1f33;
                      iVar8 = 0xb66;
                      if (0xb65 < uVar7) {
                        if (uVar7 < 0xb70) goto LAB_004c1f33;
                        iVar8 = 0xc66;
                        if (0xc65 < uVar7) {
                          if (uVar7 < 0xc70) goto LAB_004c1f33;
                          iVar8 = 0xce6;
                          if (0xce5 < uVar7) {
                            if (uVar7 < 0xcf0) goto LAB_004c1f33;
                            iVar8 = 0xd66;
                            if (0xd65 < uVar7) {
                              if (uVar7 < 0xd70) goto LAB_004c1f33;
                              iVar8 = 0xe50;
                              if (0xe4f < uVar7) {
                                if (uVar7 < 0xe5a) goto LAB_004c1f33;
                                iVar8 = 0xed0;
                                if (0xecf < uVar7) {
                                  if (uVar7 < 0xeda) goto LAB_004c1f33;
                                  iVar8 = 0xf20;
                                  if (0xf1f < uVar7) {
                                    if (uVar7 < 0xf2a) goto LAB_004c1f33;
                                    iVar8 = 0x1040;
                                    if (0x103f < uVar7) {
                                      if (uVar7 < 0x104a) goto LAB_004c1f33;
                                      iVar8 = 0x17e0;
                                      if (0x17df < uVar7) {
                                        if (uVar7 < 0x17ea) goto LAB_004c1f33;
                                        iVar8 = 0x1810;
                                        if (0x180f < uVar7) {
                                          uVar11 = 0x181a;
                                          goto LAB_004c1f2e;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else {
          uVar11 = 0xff1a;
LAB_004c1f2e:
          if (uVar7 < uVar11) goto LAB_004c1f33;
        }
LAB_004c1f3d:
        uVar9 = (uint)uVar7;
        if (((uVar9 < 0x41) || (0x5a < uVar9)) && (0x19 < uVar9 - 0x61)) {
          uVar9 = 0xffffffff;
        }
        else {
          if (uVar9 - 0x61 < 0x1a) {
            uVar9 = uVar9 - 0x20;
          }
          uVar9 = uVar9 - 0x37;
        }
      }
      if (uVar13 < uVar9) break;
      bVar4 = true;
      if (piStack_14 != piVar14) {
        *(char *)piStack_14 = (char)uVar9;
        piStack_14 = (int *)((int)piStack_14 + 1);
      }
      uVar7 = thunk_FUN_004cc8f9();
      awStack_c[0] = uVar7;
    } while( true );
  }
  if (!bVar4) {
    bVar4 = FID_conflict_operator__(&piStack_40);
    if (!bVar4) {
      return 7;
    }
    if (bVar5 == 0) {
      return 7;
    }
    return 2;
  }
  __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<wchar_t>_>::
  unget(param_2,awStack_c[0]);
  uStack_30 = *(undefined4 *)(param_2 + 0x14);
  uStack_34 = *(undefined4 *)(param_2 + 0x10);
  wVar6 = thunk_FUN_004cc8f9();
  iVar8 = 0;
  if (wVar6 == L'E') {
LAB_004c1ff5:
    bVar5 = bStack_5 ^ 1;
  }
  else if (wVar6 == L'P') {
LAB_004c1ff0:
    bVar5 = bStack_5;
  }
  else {
    if (wVar6 == L'e') goto LAB_004c1ff5;
    bVar5 = 0;
    if (wVar6 == L'p') goto LAB_004c1ff0;
  }
  awStack_c[0] = wVar6;
  if (bVar5 != 0) {
    wVar6 = thunk_FUN_004cc8f9();
    awStack_c[0] = wVar6;
    if ((wVar6 == L'+') || (wVar6 == (wchar_t)uStack_2c)) {
      awStack_c[0] = thunk_FUN_004cc8f9();
    }
    if (awStack_c[0] == (wchar_t)uStack_20) {
      iVar8 = 1;
      do {
        awStack_c[0] = thunk_FUN_004cc8f9();
      } while (awStack_c[0] == L'0');
    }
    do {
      cVar3 = (char)iVar8;
      iVar8 = 0x30;
      if ((ushort)awStack_c[0] < 0x30) goto LAB_004c21f1;
      if ((ushort)awStack_c[0] < 0x3a) {
LAB_004c21e7:
        uVar13 = (uint)(ushort)awStack_c[0] - iVar8;
        if (uVar13 == 0xffffffff) goto LAB_004c21f1;
      }
      else {
        iVar8 = 0xff10;
        if ((ushort)awStack_c[0] < 0xff10) {
          iVar8 = 0x660;
          if (0x65f < (ushort)awStack_c[0]) {
            if ((ushort)awStack_c[0] < 0x66a) goto LAB_004c21e7;
            iVar8 = 0x6f0;
            if (0x6ef < (ushort)awStack_c[0]) {
              if ((ushort)awStack_c[0] < 0x6fa) goto LAB_004c21e7;
              iVar8 = 0x966;
              if (0x965 < (ushort)awStack_c[0]) {
                if ((ushort)awStack_c[0] < 0x970) goto LAB_004c21e7;
                iVar8 = 0x9e6;
                if (0x9e5 < (ushort)awStack_c[0]) {
                  if ((ushort)awStack_c[0] < 0x9f0) goto LAB_004c21e7;
                  iVar8 = 0xa66;
                  if (0xa65 < (ushort)awStack_c[0]) {
                    if ((ushort)awStack_c[0] < 0xa70) goto LAB_004c21e7;
                    iVar8 = 0xae6;
                    if (0xae5 < (ushort)awStack_c[0]) {
                      if ((ushort)awStack_c[0] < 0xaf0) goto LAB_004c21e7;
                      iVar8 = 0xb66;
                      if (0xb65 < (ushort)awStack_c[0]) {
                        if ((ushort)awStack_c[0] < 0xb70) goto LAB_004c21e7;
                        iVar8 = 0xc66;
                        if (0xc65 < (ushort)awStack_c[0]) {
                          if ((ushort)awStack_c[0] < 0xc70) goto LAB_004c21e7;
                          iVar8 = 0xce6;
                          if (0xce5 < (ushort)awStack_c[0]) {
                            if ((ushort)awStack_c[0] < 0xcf0) goto LAB_004c21e7;
                            iVar8 = 0xd66;
                            if (0xd65 < (ushort)awStack_c[0]) {
                              if ((ushort)awStack_c[0] < 0xd70) goto LAB_004c21e7;
                              iVar8 = 0xe50;
                              if (0xe4f < (ushort)awStack_c[0]) {
                                if ((ushort)awStack_c[0] < 0xe5a) goto LAB_004c21e7;
                                iVar8 = 0xed0;
                                if (0xecf < (ushort)awStack_c[0]) {
                                  if ((ushort)awStack_c[0] < 0xeda) goto LAB_004c21e7;
                                  iVar8 = 0xf20;
                                  if (0xf1f < (ushort)awStack_c[0]) {
                                    if ((ushort)awStack_c[0] < 0xf2a) goto LAB_004c21e7;
                                    iVar8 = 0x1040;
                                    if (0x103f < (ushort)awStack_c[0]) {
                                      if ((ushort)awStack_c[0] < 0x104a) goto LAB_004c21e7;
                                      iVar8 = 0x17e0;
                                      if (0x17df < (ushort)awStack_c[0]) {
                                        if ((ushort)awStack_c[0] < 0x17ea) goto LAB_004c21e7;
                                        iVar8 = 0x1810;
                                        if (0x180f < (ushort)awStack_c[0]) {
                                          wVar12 = L'᠚';
                                          goto LAB_004c21e2;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else {
          wVar12 = L'：';
LAB_004c21e2:
          if ((ushort)awStack_c[0] < (ushort)wVar12) goto LAB_004c21e7;
        }
LAB_004c21f1:
        uVar13 = (uint)(ushort)awStack_c[0];
        if (((uVar13 < 0x41) || (0x5a < uVar13)) && (0x19 < uVar13 - 0x61)) goto LAB_004c224f;
        if (uVar13 - 0x61 < 0x1a) {
          uVar13 = uVar13 - 0x20;
        }
        uVar13 = uVar13 - 0x37;
      }
      if (9 < uVar13) goto LAB_004c224f;
      iVar8 = 1;
      cVar3 = '\x01';
      iStack_10 = iStack_10 * 10 + uVar13;
      if (0x1450 < iStack_10) goto LAB_004c2245;
      awStack_c[0] = thunk_FUN_004cc8f9();
    } while( true );
  }
LAB_004c243f:
  __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<wchar_t>_>::
  unget(param_2,awStack_c[0]);
  do {
    piVar14 = piStack_14;
    if (piVar14 == param_3 + 2) {
      return 2;
    }
    piStack_14 = (int *)((int)piVar14 + -1);
  } while (*(char *)((int)piVar14 + -1) == '\0');
  if (0x1450 < iVar8) {
    return 9;
  }
  if (-0x1451 < iVar8) {
    iVar10 = 1;
    if (bStack_5 != 0) {
      iVar10 = 4;
    }
    iVar8 = iVar8 + iVar10 * iStack_1c;
    if (0x1450 < iVar8) {
      return 9;
    }
    if (-0x1451 < iVar8) {
      *param_3 = iVar8;
      param_3[1] = (int)piVar14 - (int)(param_3 + 2);
      return (uint)bStack_5;
    }
  }
  return 8;
}

