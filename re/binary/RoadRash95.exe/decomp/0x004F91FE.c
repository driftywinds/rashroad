
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004f91fe(double param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  double dVar7;
  double dVar8;
  undefined1 in_XMM0 [16];
  double dVar9;
  double dVar10;
  double dVar11;
  double local_c;
  
  iVar4 = 0;
  while( true ) {
    uVar2 = (uint)(ushort)(in_XMM0._6_2_ >> 4);
    dVar7 = (double)(in_XMM0._0_8_ & (ulonglong)_DAT_00589b70 | (ulonglong)DAT_00589be0);
    dVar8 = (double)(in_XMM0._0_8_ & _UNK_00589b78 | _UNK_00589be8);
    uVar1 = SUB82(_DAT_00589b90 + dVar7,0) & 0x7f0;
    dVar11 = (double)(_UNK_00589ba8 & (ulonglong)dVar8);
    dVar10 = (double)(_DAT_00589ba0 & (ulonglong)dVar7) * *(double *)(&DAT_00589680 + uVar1) -
             _DAT_00589b80;
    dVar7 = (dVar7 - (double)(_DAT_00589ba0 & (ulonglong)dVar7)) *
            *(double *)(&DAT_00589680 + uVar1);
    dVar9 = (dVar8 - dVar11) * *(double *)(&UNK_00589688 + uVar1);
    dVar8 = dVar7 + dVar10;
    in_XMM0._8_8_ = dVar9 + (dVar11 * *(double *)(&UNK_00589688 + uVar1) - _UNK_00589b88);
    uVar3 = uVar2 - 1;
    if (uVar3 < 0x7fe) {
      iVar4 = (uVar2 - 0x3ff) + iVar4;
      dVar11 = (double)iVar4;
      iVar5 = 0;
      if (uVar1 + iVar4 * 0x400 == 0) {
        iVar5 = 0x10;
      }
      return (float10)(((_UNK_00589c38 * in_XMM0._8_8_ + _UNK_00589c48) * in_XMM0._8_8_ +
                       _UNK_00589c58) * in_XMM0._8_8_ * in_XMM0._8_8_ +
                       ((_DAT_00589c30 * dVar8 + _DAT_00589c40) * dVar8 + _DAT_00589c50) *
                       dVar8 * dVar8 * dVar8 * dVar8 * dVar8 + _DAT_00589c60 * dVar8 +
                       *(double *)(&UNK_005891a8 + uVar1) + dVar11 * _UNK_00589bb8 +
                       (double)((ulonglong)dVar9 & *(ulonglong *)(&UNK_00589bc8 + iVar5)) +
                      *(double *)(&DAT_005891a0 + uVar1) + dVar10 + dVar11 * _DAT_00589bb0 +
                      (double)((ulonglong)dVar7 & *(ulonglong *)(&DAT_00589bc0 + iVar5)));
    }
    local_c = (double)-(ulonglong)(_DAT_00589bf0 == param_1);
    if (SUB82(local_c,0) != 0) break;
    if (uVar3 != 0xffffffff) {
      if (uVar3 < 0x7ff) {
        if (DAT_00589be0 ==
            (double)((ulonglong)param_1 & (ulonglong)_DAT_00589b70 | (ulonglong)DAT_00589be0)) {
          return (float10)_DAT_00589c18;
        }
        uVar6 = 0x3e9;
        local_c = _DAT_00589b70;
      }
      else if (((uVar2 & 0x7ff) < 0x7ff) ||
              (SUB84(param_1,0) == 0 && ((ulonglong)param_1 & 0xfffff00000000) == 0)) {
        local_c = -NAN;
        uVar6 = 9;
      }
      else {
        uVar6 = 0x3e9;
      }
      goto LAB_004f940a;
    }
    in_XMM0._0_8_ = param_1 * DAT_00589c00;
    iVar4 = -0x34;
  }
  uVar6 = 8;
  local_c = DAT_00589c10;
LAB_004f940a:
  thunk_FUN_004f8c0d(&param_1,&param_1,&local_c,uVar6);
  return (float10)local_c;
}

