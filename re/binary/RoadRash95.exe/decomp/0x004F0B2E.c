
undefined4 FUN_004f0b2e(uint param_1,uint param_2,uint *param_3,uint *param_4)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ushort in_FPUControlWord;
  
  if (param_3 != (uint *)0x0) {
    uVar4 = (in_FPUControlWord & 1) << 4;
    uVar5 = uVar4 | 8;
    if ((in_FPUControlWord & 4) == 0) {
      uVar5 = uVar4;
    }
    uVar4 = uVar5 | 4;
    if ((in_FPUControlWord & 8) == 0) {
      uVar4 = uVar5;
    }
    uVar5 = uVar4 | 2;
    if ((in_FPUControlWord & 0x10) == 0) {
      uVar5 = uVar4;
    }
    uVar4 = uVar5 | 1;
    if ((in_FPUControlWord & 0x20) == 0) {
      uVar4 = uVar5;
    }
    uVar5 = uVar4 | 0x80000;
    if ((in_FPUControlWord & 2) == 0) {
      uVar5 = uVar4;
    }
    uVar1 = in_FPUControlWord & 0xc00;
    if ((in_FPUControlWord & 0xc00) != 0) {
      if (uVar1 == 0x400) {
        uVar5 = uVar5 | 0x100;
      }
      else if (uVar1 == 0x800) {
        uVar5 = uVar5 | 0x200;
      }
      else if (uVar1 == 0xc00) {
        uVar5 = uVar5 | 0x300;
      }
    }
    if ((in_FPUControlWord & 0x300) == 0) {
      uVar5 = uVar5 | 0x20000;
    }
    else if ((in_FPUControlWord & 0x300) == 0x200) {
      uVar5 = uVar5 | 0x10000;
    }
    uVar4 = uVar5 | 0x40000;
    if ((in_FPUControlWord & 0x1000) == 0) {
      uVar4 = uVar5;
    }
    uVar5 = ~param_2 & uVar4 | param_1 & param_2;
    if (uVar5 != uVar4) {
      uVar1 = FUN_004f1a10(uVar5);
      uVar4 = (uVar1 & 1) << 4;
      uVar5 = uVar4 | 8;
      if ((uVar1 & 4) == 0) {
        uVar5 = uVar4;
      }
      uVar4 = uVar5 | 4;
      if ((uVar1 & 8) == 0) {
        uVar4 = uVar5;
      }
      uVar5 = uVar4 | 2;
      if ((uVar1 & 0x10) == 0) {
        uVar5 = uVar4;
      }
      uVar4 = uVar5 | 1;
      if ((uVar1 & 0x20) == 0) {
        uVar4 = uVar5;
      }
      uVar6 = uVar4 | 0x80000;
      if ((uVar1 & 2) == 0) {
        uVar6 = uVar4;
      }
      uVar2 = uVar1 & 0xc00;
      if ((uVar1 & 0xc00) != 0) {
        if (uVar2 == 0x400) {
          uVar6 = uVar6 | 0x100;
        }
        else if (uVar2 == 0x800) {
          uVar6 = uVar6 | 0x200;
        }
        else if (uVar2 == 0xc00) {
          uVar6 = uVar6 | 0x300;
        }
      }
      if ((uVar1 & 0x300) == 0) {
        uVar6 = uVar6 | 0x20000;
      }
      else if ((uVar1 & 0x300) == 0x200) {
        uVar6 = uVar6 | 0x10000;
      }
      uVar5 = uVar6 | 0x40000;
      if ((uVar1 & 0x1000) == 0) {
        uVar5 = uVar6;
      }
    }
    *param_3 = uVar5;
  }
  if (param_4 != (uint *)0x0) {
    if (DAT_005d55e0 < 1) {
      *param_4 = 0;
    }
    else {
      uVar4 = MXCSR >> 3 & 0x10;
      uVar5 = uVar4 | 8;
      if ((MXCSR & 0x200) == 0) {
        uVar5 = uVar4;
      }
      uVar4 = uVar5 | 4;
      if ((MXCSR & 0x400) == 0) {
        uVar4 = uVar5;
      }
      uVar5 = uVar4 | 2;
      if ((MXCSR & 0x800) == 0) {
        uVar5 = uVar4;
      }
      uVar4 = uVar5 | 1;
      if ((MXCSR & 0x1000) == 0) {
        uVar4 = uVar5;
      }
      uVar5 = uVar4 | 0x80000;
      if ((MXCSR & 0x100) == 0) {
        uVar5 = uVar4;
      }
      uVar4 = MXCSR & 0x6000;
      if (uVar4 != 0) {
        if (uVar4 == 0x2000) {
          uVar5 = uVar5 | 0x100;
        }
        else if (uVar4 == 0x4000) {
          uVar5 = uVar5 | 0x200;
        }
        else if (uVar4 == 0x6000) {
          uVar5 = uVar5 | 0x300;
        }
      }
      uVar4 = MXCSR & 0x8040;
      if (uVar4 == 0x40) {
        uVar5 = uVar5 | 0x2000000;
      }
      else if (uVar4 == 0x8000) {
        uVar5 = uVar5 | 0x3000000;
      }
      else if (uVar4 == 0x8040) {
        uVar5 = uVar5 | 0x1000000;
      }
      uVar4 = ~(param_2 & 0x308031f) & uVar5 | param_2 & 0x308031f & param_1;
      if (uVar4 != uVar5) {
        uVar3 = FUN_004f1192(uVar4);
        ___set_fpsr_sse2(uVar3);
        uVar4 = MXCSR >> 3 & 0x10;
        uVar5 = uVar4 | 8;
        if ((MXCSR & 0x200) == 0) {
          uVar5 = uVar4;
        }
        uVar4 = uVar5 | 4;
        if ((MXCSR & 0x400) == 0) {
          uVar4 = uVar5;
        }
        uVar5 = uVar4 | 2;
        if ((MXCSR & 0x800) == 0) {
          uVar5 = uVar4;
        }
        uVar4 = uVar5 | 1;
        if ((MXCSR & 0x1000) == 0) {
          uVar4 = uVar5;
        }
        uVar5 = uVar4 | 0x80000;
        if ((MXCSR & 0x100) == 0) {
          uVar5 = uVar4;
        }
        uVar4 = MXCSR & 0x6000;
        if (uVar4 != 0) {
          if (uVar4 == 0x2000) {
            uVar5 = uVar5 | 0x100;
          }
          else if (uVar4 == 0x4000) {
            uVar5 = uVar5 | 0x200;
          }
          else if (uVar4 == 0x6000) {
            uVar5 = uVar5 | 0x300;
          }
        }
        uVar4 = MXCSR & 0x8040;
        if (uVar4 == 0x40) {
          uVar5 = uVar5 | 0x2000000;
        }
        else if (uVar4 == 0x8000) {
          uVar5 = uVar5 | 0x3000000;
        }
        else if (uVar4 == 0x8040) {
          uVar5 = uVar5 | 0x1000000;
        }
      }
      *param_4 = uVar5;
    }
  }
  return 1;
}

