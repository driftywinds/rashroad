
/* WARNING: Removing unreachable block (ram,0x004be6a2) */
/* WARNING: Removing unreachable block (ram,0x004be6b7) */

ulonglong thunk_FUN_004be1b8(int param_1,wchar_t *param_2,int *param_3,uint param_4,byte param_5)

{
  byte bVar1;
  ulonglong uVar2;
  ushort *puVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  wchar_t wVar7;
  ushort uVar8;
  wchar_t wVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  wint_t _C;
  
  cVar4 = thunk_FUN_004b6903();
  uVar11 = param_4;
  puVar3 = (ushort *)param_2;
  if (cVar4 == '\0') {
LAB_004be1fe:
    if (param_3 != (int *)0x0) {
      *param_3 = (int)param_2;
    }
    return 0;
  }
  if ((param_4 != 0) && (((int)param_4 < 2 || (0x24 < (int)param_4)))) {
    *(undefined1 *)(param_1 + 0x1c) = 1;
    *(undefined4 *)(param_1 + 0x18) = 0x16;
    thunk_FUN_004dbe5a(0,0,0,0,0,param_1);
    goto LAB_004be1fe;
  }
  uVar10 = (uint)(ushort)*param_2;
  param_2 = param_2 + 1;
  if (*(char *)(param_1 + 0x14) == '\0') {
    thunk_FUN_004b63e0();
  }
  while( true ) {
    _C = (wint_t)uVar10;
    iVar5 = _iswctype(_C,8);
    if (iVar5 == 0) break;
    uVar10 = (uint)(ushort)*param_2;
    param_2 = param_2 + 1;
  }
  bVar1 = param_5 | 2;
  if ((_C == 0x2d) || (bVar1 = param_5, _C == 0x2b)) {
    uVar10 = (uint)(ushort)*param_2;
    param_2 = param_2 + 1;
  }
  iVar5 = 0x30;
  if (uVar11 != 0) {
    uVar6 = uVar11;
    if (uVar11 != 0x10) goto LAB_004be4a8;
  }
  uVar8 = (ushort)uVar10;
  if (uVar8 < 0x30) goto LAB_004be440;
  if (uVar8 < 0x3a) {
LAB_004be2af:
    iVar5 = uVar10 - iVar5;
LAB_004be43b:
    if (iVar5 == -1) goto LAB_004be440;
LAB_004be465:
    if (iVar5 != 0) goto LAB_004be49b;
    wVar9 = *param_2;
    if ((wVar9 != L'x') && (wVar9 != L'X')) {
      param_2 = param_2 + 1;
      __crt_strtox::c_string_character_source<wchar_t>::unget
                ((c_string_character_source<wchar_t> *)&param_2,wVar9);
      uVar6 = 8;
      goto LAB_004be49d;
    }
    uVar10 = (uint)(ushort)param_2[1];
    param_2 = param_2 + 2;
    uVar6 = 0x10;
    if (uVar11 != 0) {
      uVar6 = uVar11;
    }
  }
  else {
    if (uVar8 < 0xff10) {
      iVar5 = 0x660;
      if ((0x65f < uVar8) &&
         ((uVar8 < 0x66a ||
          ((iVar5 = 0x6f0, 0x6ef < uVar8 &&
           ((uVar8 < 0x6fa ||
            ((iVar5 = 0x966, 0x965 < uVar8 &&
             ((uVar8 < 0x970 ||
              ((iVar5 = 0x9e6, 0x9e5 < uVar8 &&
               ((uVar8 < 0x9f0 ||
                ((iVar5 = 0xa66, 0xa65 < uVar8 &&
                 ((uVar8 < 0xa70 ||
                  ((iVar5 = 0xae6, 0xae5 < uVar8 &&
                   ((uVar8 < 0xaf0 ||
                    ((iVar5 = 0xb66, 0xb65 < uVar8 &&
                     ((uVar8 < 0xb70 ||
                      ((iVar5 = 0xc66, 0xc65 < uVar8 &&
                       ((uVar8 < 0xc70 ||
                        ((iVar5 = 0xce6, 0xce5 < uVar8 &&
                         ((uVar8 < 0xcf0 ||
                          ((iVar5 = 0xd66, 0xd65 < uVar8 &&
                           ((uVar8 < 0xd70 ||
                            ((iVar5 = 0xe50, 0xe4f < uVar8 &&
                             ((uVar8 < 0xe5a ||
                              ((iVar5 = 0xed0, 0xecf < uVar8 &&
                               ((uVar8 < 0xeda ||
                                ((iVar5 = 0xf20, 0xf1f < uVar8 &&
                                 ((uVar8 < 0xf2a ||
                                  ((iVar5 = 0x1040, 0x103f < uVar8 &&
                                   ((uVar8 < 0x104a ||
                                    ((iVar5 = 0x17e0, 0x17df < uVar8 &&
                                     ((uVar8 < 0x17ea ||
                                      ((iVar5 = 0x1810, 0x180f < uVar8 && (uVar8 < 0x181a)))))))))))
                                  )))))))))))))))))))))))))))))))))))))))))))))))))))
      goto LAB_004be2af;
    }
    else if (uVar8 < 0xff1a) {
      iVar5 = uVar10 - 0xff10;
      goto LAB_004be43b;
    }
LAB_004be440:
    if (((0x40 < uVar10) && (uVar10 < 0x5b)) || (uVar10 - 0x61 < 0x1a)) {
      uVar6 = uVar10;
      if (uVar10 - 0x61 < 0x1a) {
        uVar6 = uVar10 - 0x20;
      }
      iVar5 = uVar6 - 0x37;
      goto LAB_004be465;
    }
LAB_004be49b:
    uVar6 = 10;
LAB_004be49d:
    if (uVar11 != 0) {
      uVar6 = uVar11;
    }
  }
  param_4 = uVar6;
LAB_004be4a8:
  uVar12 = __aulldiv(0xffffffff,0xffffffff,uVar6,(int)uVar6 >> 0x1f);
  uVar2 = 0;
  do {
    iVar5 = 0x30;
    wVar9 = (wchar_t)uVar10;
    if ((ushort)wVar9 < 0x30) goto LAB_004be656;
    if ((ushort)wVar9 < 0x3a) {
LAB_004be64c:
      uVar11 = uVar10 - iVar5;
      if (uVar11 == 0xffffffff) goto LAB_004be656;
    }
    else {
      iVar5 = 0xff10;
      if ((ushort)wVar9 < 0xff10) {
        iVar5 = 0x660;
        if (0x65f < (ushort)wVar9) {
          if ((ushort)wVar9 < 0x66a) goto LAB_004be64c;
          iVar5 = 0x6f0;
          if (0x6ef < (ushort)wVar9) {
            if ((ushort)wVar9 < 0x6fa) goto LAB_004be64c;
            iVar5 = 0x966;
            if (0x965 < (ushort)wVar9) {
              if ((ushort)wVar9 < 0x970) goto LAB_004be64c;
              iVar5 = 0x9e6;
              if (0x9e5 < (ushort)wVar9) {
                if ((ushort)wVar9 < 0x9f0) goto LAB_004be64c;
                iVar5 = 0xa66;
                if (0xa65 < (ushort)wVar9) {
                  if ((ushort)wVar9 < 0xa70) goto LAB_004be64c;
                  iVar5 = 0xae6;
                  if (0xae5 < (ushort)wVar9) {
                    if ((ushort)wVar9 < 0xaf0) goto LAB_004be64c;
                    iVar5 = 0xb66;
                    if (0xb65 < (ushort)wVar9) {
                      if ((ushort)wVar9 < 0xb70) goto LAB_004be64c;
                      iVar5 = 0xc66;
                      if (0xc65 < (ushort)wVar9) {
                        if ((ushort)wVar9 < 0xc70) goto LAB_004be64c;
                        iVar5 = 0xce6;
                        if (0xce5 < (ushort)wVar9) {
                          if ((ushort)wVar9 < 0xcf0) goto LAB_004be64c;
                          iVar5 = 0xd66;
                          if (0xd65 < (ushort)wVar9) {
                            if ((ushort)wVar9 < 0xd70) goto LAB_004be64c;
                            iVar5 = 0xe50;
                            if (0xe4f < (ushort)wVar9) {
                              if ((ushort)wVar9 < 0xe5a) goto LAB_004be64c;
                              iVar5 = 0xed0;
                              if (0xecf < (ushort)wVar9) {
                                if ((ushort)wVar9 < 0xeda) goto LAB_004be64c;
                                iVar5 = 0xf20;
                                if (0xf1f < (ushort)wVar9) {
                                  if ((ushort)wVar9 < 0xf2a) goto LAB_004be64c;
                                  iVar5 = 0x1040;
                                  if (0x103f < (ushort)wVar9) {
                                    if ((ushort)wVar9 < 0x104a) goto LAB_004be64c;
                                    iVar5 = 0x17e0;
                                    if (0x17df < (ushort)wVar9) {
                                      if ((ushort)wVar9 < 0x17ea) goto LAB_004be64c;
                                      iVar5 = 0x1810;
                                      if (0x180f < (ushort)wVar9) {
                                        wVar7 = L'᠚';
                                        goto LAB_004be647;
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
        wVar7 = L'：';
LAB_004be647:
        if ((ushort)wVar9 < (ushort)wVar7) goto LAB_004be64c;
      }
LAB_004be656:
      if (((uVar10 < 0x41) || (0x5a < uVar10)) && (0x19 < uVar10 - 0x61)) {
        uVar11 = 0xffffffff;
      }
      else {
        if (uVar10 - 0x61 < 0x1a) {
          uVar10 = uVar10 - 0x20;
        }
        uVar11 = uVar10 - 0x37;
      }
    }
    if (param_4 <= uVar11) {
      __crt_strtox::c_string_character_source<wchar_t>::unget
                ((c_string_character_source<wchar_t> *)&param_2,wVar9);
      if ((bVar1 & 8) == 0) {
        if (param_3 == (int *)0x0) {
          return 0;
        }
        *param_3 = (int)puVar3;
        return 0;
      }
      cVar4 = thunk_FUN_004bd383(bVar1,uVar2);
      if (cVar4 == '\0') {
        if ((bVar1 & 2) != 0) {
          uVar2 = CONCAT44(-((int)(uVar2 >> 0x20) + (uint)((int)uVar2 != 0)),-(int)uVar2);
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x1c) = 1;
        *(undefined4 *)(param_1 + 0x18) = 0x22;
        if ((bVar1 & 1) != 0) {
          if ((bVar1 & 2) == 0) {
            if (param_3 != (int *)0x0) {
              *param_3 = (int)param_2;
            }
            return 0x7fffffffffffffff;
          }
          if (param_3 != (int *)0x0) {
            *param_3 = (int)param_2;
          }
          return 0x8000000000000000;
        }
        uVar2 = 0xffffffffffffffff;
      }
      if (param_3 == (int *)0x0) {
        return uVar2;
      }
      *param_3 = (int)param_2;
      return uVar2;
    }
    uVar13 = __allmul(uVar6,(int)uVar6 >> 0x1f,uVar2);
    bVar1 = bVar1 | (uVar13 + uVar11 < uVar13 || uVar12 < uVar2) << 2 | 8U;
    uVar10 = (uint)(ushort)*param_2;
    param_2 = param_2 + 1;
    uVar2 = uVar13 + uVar11;
  } while( true );
}

