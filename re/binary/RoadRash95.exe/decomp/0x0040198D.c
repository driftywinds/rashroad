
/* WARNING: Removing unreachable block (ram,0x004c5f31) */
/* WARNING: Removing unreachable block (ram,0x004c5f47) */
/* WARNING: Type propagation algorithm not settling */

ulonglong thunk_FUN_004c5a17(int param_1,
                            input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>_>
                            param_2)

{
  byte bVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  wchar_t wVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  ushort uVar10;
  wchar_t wVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  int in_stack_00000018;
  int in_stack_0000001c;
  undefined1 *in_stack_00000020;
  uint in_stack_00000028;
  byte in_stack_0000002c;
  wint_t _C;
  int iStack_14;
  int iStack_8;
  
  cVar5 = thunk_FUN_004d009f();
  uVar12 = in_stack_00000028;
  iVar4 = in_stack_0000001c;
  iVar3 = in_stack_00000018;
  if (cVar5 == '\0') {
    if (in_stack_00000020 == (undefined1 *)0x0) {
      return 0;
    }
    if (in_stack_00000018 == 0 && in_stack_0000001c == 0) {
      *in_stack_00000020 = 0;
      return 0;
    }
    return 0;
  }
  if ((in_stack_00000028 != 0) && (((int)in_stack_00000028 < 2 || (0x24 < (int)in_stack_00000028))))
  {
    *(undefined1 *)(param_1 + 0x1c) = 1;
    *(undefined4 *)(param_1 + 0x18) = 0x16;
    thunk_FUN_004dbe5a(0,0,0,0,0,param_1);
    goto LAB_004c5f9a;
  }
  uVar7 = thunk_FUN_004cc9a1();
  uVar7 = uVar7 & 0xffff;
  if (*(char *)(param_1 + 0x14) == '\0') {
    thunk_FUN_004b63e0();
  }
  while( true ) {
    _C = (wint_t)uVar7;
    iVar8 = _iswctype(_C,8);
    if (iVar8 == 0) break;
    uVar7 = thunk_FUN_004cc9a1();
    uVar7 = uVar7 & 0xffff;
  }
  bVar1 = in_stack_0000002c | 2;
  if ((_C == 0x2d) || (bVar1 = in_stack_0000002c, _C == 0x2b)) {
    uVar7 = thunk_FUN_004cc9a1();
    uVar7 = uVar7 & 0xffff;
  }
  iVar8 = 0x30;
  if (uVar12 != 0) {
    uVar9 = uVar12;
    if (uVar12 != 0x10) goto LAB_004c5d2a;
  }
  uVar10 = (ushort)uVar7;
  if (uVar10 < 0x30) {
LAB_004c5cbe:
    if (((0x40 < uVar7) && (uVar7 < 0x5b)) || (uVar7 - 0x61 < 0x1a)) {
      uVar9 = uVar7;
      if (uVar7 - 0x61 < 0x1a) {
        uVar9 = uVar7 - 0x20;
      }
      iVar8 = uVar9 - 0x37;
      goto LAB_004c5ce3;
    }
LAB_004c5d1d:
    uVar9 = 10;
LAB_004c5d1f:
    if (uVar12 != 0) {
      uVar9 = uVar12;
    }
  }
  else {
    if (0x39 < uVar10) {
      if (uVar10 < 0xff10) {
        if (0x65f < uVar10) {
          if (uVar10 < 0x66a) {
            iVar8 = uVar7 - 0x660;
            goto LAB_004c5cb9;
          }
          iVar8 = 0x6f0;
          if ((0x6ef < uVar10) &&
             ((uVar10 < 0x6fa ||
              ((iVar8 = 0x966, 0x965 < uVar10 &&
               ((uVar10 < 0x970 ||
                ((iVar8 = 0x9e6, 0x9e5 < uVar10 &&
                 ((uVar10 < 0x9f0 ||
                  ((iVar8 = 0xa66, 0xa65 < uVar10 &&
                   ((uVar10 < 0xa70 ||
                    ((iVar8 = 0xae6, 0xae5 < uVar10 &&
                     ((uVar10 < 0xaf0 ||
                      ((iVar8 = 0xb66, 0xb65 < uVar10 &&
                       ((uVar10 < 0xb70 ||
                        ((iVar8 = 0xc66, 0xc65 < uVar10 &&
                         ((uVar10 < 0xc70 ||
                          ((iVar8 = 0xce6, 0xce5 < uVar10 &&
                           ((uVar10 < 0xcf0 ||
                            ((iVar8 = 0xd66, 0xd65 < uVar10 &&
                             ((uVar10 < 0xd70 ||
                              ((iVar8 = 0xe50, 0xe4f < uVar10 &&
                               ((uVar10 < 0xe5a ||
                                ((iVar8 = 0xed0, 0xecf < uVar10 &&
                                 ((uVar10 < 0xeda ||
                                  ((iVar8 = 0xf20, 0xf1f < uVar10 &&
                                   ((uVar10 < 0xf2a ||
                                    ((iVar8 = 0x1040, 0x103f < uVar10 &&
                                     ((uVar10 < 0x104a ||
                                      ((iVar8 = 0x17e0, 0x17df < uVar10 &&
                                       ((uVar10 < 0x17ea ||
                                        ((iVar8 = 0x1810, 0x180f < uVar10 && (uVar10 < 0x181a)))))))
                                      )))))))))))))))))))))))))))))))))))))))))))))))))))
          goto LAB_004c5b22;
        }
      }
      else if (uVar10 < 0xff1a) {
        iVar8 = uVar7 - 0xff10;
        goto LAB_004c5cb9;
      }
      goto LAB_004c5cbe;
    }
LAB_004c5b22:
    iVar8 = uVar7 - iVar8;
LAB_004c5cb9:
    if (iVar8 == -1) goto LAB_004c5cbe;
LAB_004c5ce3:
    if (iVar8 != 0) goto LAB_004c5d1d;
    wVar6 = thunk_FUN_004cc9a1();
    if ((wVar6 != L'x') && (wVar6 != L'X')) {
      __crt_strtox::
      input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>_>::unget
                (&param_2,wVar6);
      uVar9 = 8;
      goto LAB_004c5d1f;
    }
    uVar7 = thunk_FUN_004cc9a1();
    uVar7 = uVar7 & 0xffff;
    uVar9 = 0x10;
    if (uVar12 != 0) {
      uVar9 = uVar12;
    }
  }
  in_stack_00000028 = uVar9;
LAB_004c5d2a:
  uVar13 = __aulldiv(0xffffffff,0xffffffff,uVar9,(int)uVar9 >> 0x1f);
  uVar2 = 0;
  do {
    iStack_14 = (int)(uVar2 >> 0x20);
    iStack_8 = (int)uVar2;
    iVar8 = 0x30;
    wVar6 = (wchar_t)uVar7;
    if ((ushort)wVar6 < 0x30) goto LAB_004c5edd;
    if ((ushort)wVar6 < 0x3a) {
LAB_004c5ed3:
      uVar12 = uVar7 - iVar8;
      if (uVar12 == 0xffffffff) goto LAB_004c5edd;
    }
    else {
      iVar8 = 0xff10;
      if ((ushort)wVar6 < 0xff10) {
        iVar8 = 0x660;
        if (0x65f < (ushort)wVar6) {
          if ((ushort)wVar6 < 0x66a) goto LAB_004c5ed3;
          iVar8 = 0x6f0;
          if (0x6ef < (ushort)wVar6) {
            if ((ushort)wVar6 < 0x6fa) goto LAB_004c5ed3;
            iVar8 = 0x966;
            if (0x965 < (ushort)wVar6) {
              if ((ushort)wVar6 < 0x970) goto LAB_004c5ed3;
              iVar8 = 0x9e6;
              if (0x9e5 < (ushort)wVar6) {
                if ((ushort)wVar6 < 0x9f0) goto LAB_004c5ed3;
                iVar8 = 0xa66;
                if (0xa65 < (ushort)wVar6) {
                  if ((ushort)wVar6 < 0xa70) goto LAB_004c5ed3;
                  iVar8 = 0xae6;
                  if (0xae5 < (ushort)wVar6) {
                    if ((ushort)wVar6 < 0xaf0) goto LAB_004c5ed3;
                    iVar8 = 0xb66;
                    if (0xb65 < (ushort)wVar6) {
                      if ((ushort)wVar6 < 0xb70) goto LAB_004c5ed3;
                      iVar8 = 0xc66;
                      if (0xc65 < (ushort)wVar6) {
                        if ((ushort)wVar6 < 0xc70) goto LAB_004c5ed3;
                        iVar8 = 0xce6;
                        if (0xce5 < (ushort)wVar6) {
                          if ((ushort)wVar6 < 0xcf0) goto LAB_004c5ed3;
                          iVar8 = 0xd66;
                          if (0xd65 < (ushort)wVar6) {
                            if ((ushort)wVar6 < 0xd70) goto LAB_004c5ed3;
                            iVar8 = 0xe50;
                            if (0xe4f < (ushort)wVar6) {
                              if ((ushort)wVar6 < 0xe5a) goto LAB_004c5ed3;
                              iVar8 = 0xed0;
                              if (0xecf < (ushort)wVar6) {
                                if ((ushort)wVar6 < 0xeda) goto LAB_004c5ed3;
                                iVar8 = 0xf20;
                                if (0xf1f < (ushort)wVar6) {
                                  if ((ushort)wVar6 < 0xf2a) goto LAB_004c5ed3;
                                  iVar8 = 0x1040;
                                  if (0x103f < (ushort)wVar6) {
                                    if ((ushort)wVar6 < 0x104a) goto LAB_004c5ed3;
                                    iVar8 = 0x17e0;
                                    if (0x17df < (ushort)wVar6) {
                                      if ((ushort)wVar6 < 0x17ea) goto LAB_004c5ed3;
                                      iVar8 = 0x1810;
                                      if (0x180f < (ushort)wVar6) {
                                        wVar11 = L'᠚';
                                        goto LAB_004c5ece;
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
        wVar11 = L'：';
LAB_004c5ece:
        if ((ushort)wVar6 < (ushort)wVar11) goto LAB_004c5ed3;
      }
LAB_004c5edd:
      if (((uVar7 < 0x41) || (0x5a < uVar7)) && (0x19 < uVar7 - 0x61)) {
        uVar12 = 0xffffffff;
      }
      else {
        if (uVar7 - 0x61 < 0x1a) {
          uVar7 = uVar7 - 0x20;
        }
        uVar12 = uVar7 - 0x37;
      }
    }
    if (in_stack_00000028 <= uVar12) break;
    uVar14 = __allmul(uVar9,(int)uVar9 >> 0x1f,uVar2);
    bVar1 = bVar1 | (uVar14 + uVar12 < uVar14 || uVar13 < uVar2) << 2 | 8U;
    uVar7 = thunk_FUN_004cc9a1();
    uVar7 = uVar7 & 0xffff;
    uVar2 = uVar14 + uVar12;
  } while( true );
  __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>_>::
  unget(&param_2,wVar6);
  if ((bVar1 & 8) != 0) {
    cVar5 = thunk_FUN_004bd383(bVar1,uVar2);
    if (cVar5 == '\0') {
      if ((bVar1 & 2) != 0) {
        uVar2 = CONCAT44(-(iStack_14 + (uint)(iStack_8 != 0)),-iStack_8);
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x1c) = 1;
      *(undefined4 *)(param_1 + 0x18) = 0x22;
      if ((bVar1 & 1) != 0) {
        if ((bVar1 & 2) == 0) {
          if ((in_stack_00000020 != (undefined1 *)0x0) &&
             (in_stack_00000018 == 0 && in_stack_0000001c == 0)) {
            *in_stack_00000020 = 0;
          }
          return 0x7fffffffffffffff;
        }
        if ((in_stack_00000020 != (undefined1 *)0x0) &&
           (in_stack_00000018 == 0 && in_stack_0000001c == 0)) {
          *in_stack_00000020 = 0;
        }
        return 0x8000000000000000;
      }
      uVar2 = 0xffffffffffffffff;
    }
    if (in_stack_00000020 == (undefined1 *)0x0) {
      return uVar2;
    }
    if (in_stack_00000018 == 0 && in_stack_0000001c == 0) {
      *in_stack_00000020 = 0;
      return uVar2;
    }
    return uVar2;
  }
  restore_state(iVar3,iVar4);
LAB_004c5f9a:
  if ((in_stack_00000020 != (undefined1 *)0x0) && (in_stack_00000018 == 0 && in_stack_0000001c == 0)
     ) {
    *in_stack_00000020 = 0;
  }
  return 0;
}

