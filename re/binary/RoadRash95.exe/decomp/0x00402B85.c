
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool thunk_FUN_004d27c0(uint param_1,double *param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  float10 fVar6;
  double dVar7;
  uint uStack_2c;
  byte bStack_28;
  undefined1 uStack_27;
  ushort uStack_26;
  int iStack_20;
  undefined8 uStack_1c;
  uint uStack_14;
  undefined4 uStack_10;
  uint uStack_c;
  char cStack_5;
  
  bVar1 = 0;
  uVar5 = param_1 & 0x1f;
  uStack_c = uVar5;
  if (((param_1 & 8) != 0) && ((param_3 & 1) != 0)) {
    bVar1 = 1;
    uVar5 = param_1 & 0x17;
    goto LAB_004d2abf;
  }
  if ((param_1 & param_3 & 4) != 0) {
    bVar1 = 4;
    uVar5 = param_1 & 0x1b;
    goto LAB_004d2abf;
  }
  if (((param_1 & 1) == 0) || ((param_3 & 8) == 0)) {
    if (((param_1 & 2) == 0) || ((param_3 & 0x10) == 0)) goto LAB_004d2abf;
    uVar4 = param_1 >> 4 & 1;
    if (*param_2 == _DAT_00582b90) {
      uVar4 = 1;
    }
    else {
      fVar6 = (float10)thunk_FUN_004e6e80(*param_2,&iStack_20);
      dVar7 = (double)fVar6;
      iStack_20 = iStack_20 + -0x600;
      uStack_2c = SUB84(dVar7,0);
      bStack_28 = (byte)((ulonglong)dVar7 >> 0x20);
      uStack_27 = (undefined1)((ulonglong)dVar7 >> 0x28);
      uStack_26 = (ushort)((ulonglong)dVar7 >> 0x30);
      uStack_1c = (double)CONCAT44(iStack_20,uStack_2c);
      if (iStack_20 < -0x432) {
        uVar4 = 1;
        *param_2 = dVar7 * 0.0;
      }
      else {
        uStack_14 = (uint)(dVar7 < 0.0);
        cStack_5 = '\0';
        uStack_26 = uStack_26 & 0xf | 0x10;
        uStack_10 = 0;
        if (iStack_20 < -0x3fd) {
          iStack_20 = -0x3fd - iStack_20;
          do {
            cVar3 = (char)(uStack_2c & 1);
            if ((uStack_2c & 1) != 0) {
              uStack_1c._4_4_ = 1;
              if (uVar4 == 0) {
                uVar4 = uStack_1c._4_4_;
              }
            }
            uStack_1c._4_4_ = 1;
            if (cStack_5 != '\0') {
              uStack_10 = uStack_1c._4_4_;
            }
            uStack_2c = uStack_2c >> 1;
            if ((bStack_28 & 1) != 0) {
              uStack_2c = uStack_2c | 0x80000000;
            }
            uVar5 = CONCAT22(uStack_26,CONCAT11(uStack_27,bStack_28)) >> 1;
            bStack_28 = (byte)uVar5;
            uStack_27 = (undefined1)(uVar5 >> 8);
            uStack_26 = uStack_26 >> 1;
            iStack_20 = iStack_20 + -1;
            cStack_5 = cVar3;
          } while (iStack_20 != 0);
        }
        uStack_1c = (double)CONCAT26(uStack_26,CONCAT15(uStack_27,CONCAT14(bStack_28,uStack_2c)));
        if (uStack_14 != 0) {
          uStack_2c = uStack_2c ^ _DAT_00582ba0;
          uVar5 = (uint)((ulonglong)uStack_1c >> 0x20) ^ _UNK_00582ba4;
          uStack_1c = (double)CONCAT44(uVar5,uStack_2c);
          bStack_28 = (byte)uVar5;
          uStack_27 = (undefined1)(uVar5 >> 8);
          uStack_26 = (ushort)(uVar5 >> 0x10);
        }
        if ((cStack_5 != '\0') || (dVar7 = uStack_1c, (char)uStack_10 != '\0')) {
          iVar2 = thunk_FUN_004e4b90();
          if (0x200 < iVar2) goto LAB_004d2a99;
          bVar1 = (byte)uStack_14;
          if (iVar2 == 0x200) {
            bVar1 = bVar1 ^ 1;
LAB_004d2a86:
            if (bVar1 != 0) {
LAB_004d2a88:
              iVar2 = CONCAT22(uStack_26,CONCAT11(uStack_27,bStack_28)) +
                      (uint)(0xfffffffe < uStack_2c);
              bStack_28 = (byte)iVar2;
              uStack_27 = (undefined1)((uint)iVar2 >> 8);
              uStack_26 = (ushort)((uint)iVar2 >> 0x10);
              dVar7 = (double)CONCAT26(uStack_26,
                                       CONCAT15(uStack_27,CONCAT14(bStack_28,uStack_2c + 1)));
              goto LAB_004d2a9e;
            }
          }
          else if (iVar2 == 0) {
            if (cStack_5 != '\0') {
              if ((char)uStack_10 == '\0') {
                bVar1 = (byte)uStack_2c & 1;
                goto LAB_004d2a86;
              }
              goto LAB_004d2a88;
            }
          }
          else if (iVar2 == 0x100) goto LAB_004d2a86;
LAB_004d2a99:
          dVar7 = uStack_1c;
        }
LAB_004d2a9e:
        *param_2 = dVar7;
        uVar5 = uStack_c;
      }
    }
    uVar5 = uVar5 & 0xfffffffd;
    bVar1 = -(uVar4 != 0) & 0x10;
    goto LAB_004d2abf;
  }
  bVar1 = 8;
  uVar5 = param_3 & 0xc00;
  if (uVar5 < 0x801) {
    if (uVar5 == 0x800) {
      if (_DAT_00582b90 < *param_2) {
        *param_2 = DAT_00585598;
        uVar5 = param_1 & 0x1e;
        goto LAB_004d2abf;
      }
      goto LAB_004d28fd;
    }
    uVar4 = (uint)((ulonglong)DAT_00585598 >> 0x20);
    if (uVar5 != 0) {
      if (uVar5 == 0x400) {
        if (*param_2 <= _DAT_00582b90) {
          *param_2 = (double)CONCAT44(uVar4 ^ _UNK_00582ba4,SUB84(DAT_00585598,0) ^ _DAT_00582ba0);
          uVar5 = param_1 & 0x1e;
        }
        else {
          *param_2 = DAT_005855b8;
          uVar5 = param_1 & 0x1e;
        }
        goto LAB_004d2abf;
      }
      goto LAB_004d2910;
    }
    dVar7 = DAT_00585598;
    if (*param_2 <= _DAT_00582b90) {
      *param_2 = (double)CONCAT44(uVar4 ^ _UNK_00582ba4,SUB84(DAT_00585598,0) ^ _DAT_00582ba0);
      uVar5 = param_1 & 0x1e;
      goto LAB_004d2abf;
    }
LAB_004d290c:
    *param_2 = dVar7;
  }
  else if (uVar5 == 0xc00) {
    if (_DAT_00582b90 < *param_2) {
      *param_2 = DAT_005855b8;
      uVar5 = param_1 & 0x1e;
      goto LAB_004d2abf;
    }
LAB_004d28fd:
    dVar7 = (double)CONCAT44((uint)((ulonglong)DAT_005855b8 >> 0x20) ^ _UNK_00582ba4,
                             SUB84(DAT_005855b8,0) ^ _DAT_00582ba0);
    goto LAB_004d290c;
  }
LAB_004d2910:
  uVar5 = param_1 & 0x1e;
LAB_004d2abf:
  if (((param_1 & 0x10) != 0) && ((param_3 & 0x20) != 0)) {
    bVar1 = bVar1 | 0x20;
    uVar5 = uVar5 & 0xffffffef;
  }
  if (bVar1 != 0) {
    thunk_FUN_004e7542(bVar1);
  }
  return uVar5 == 0;
}

