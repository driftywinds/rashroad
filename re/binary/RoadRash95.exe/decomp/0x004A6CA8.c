
int FUN_004a6ca8(ushort param_1)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  
  iVar4 = 0x30;
  if (param_1 < 0x30) goto LAB_004a6e44;
  if (0x39 < param_1) {
    iVar4 = 0xff10;
    if (param_1 < 0xff10) {
      iVar4 = 0x660;
      if (param_1 < 0x660) goto LAB_004a6e44;
      if (0x669 < param_1) {
        iVar4 = 0x6f0;
        if (param_1 < 0x6f0) goto LAB_004a6e44;
        if (0x6f9 < param_1) {
          iVar4 = 0x966;
          if (param_1 < 0x966) goto LAB_004a6e44;
          if (0x96f < param_1) {
            iVar4 = 0x9e6;
            if (param_1 < 0x9e6) goto LAB_004a6e44;
            if (0x9ef < param_1) {
              iVar4 = 0xa66;
              if (param_1 < 0xa66) goto LAB_004a6e44;
              if (0xa6f < param_1) {
                iVar4 = 0xae6;
                if (param_1 < 0xae6) goto LAB_004a6e44;
                if (0xaef < param_1) {
                  iVar4 = 0xb66;
                  if (param_1 < 0xb66) goto LAB_004a6e44;
                  if (0xb6f < param_1) {
                    iVar4 = 0xc66;
                    if (param_1 < 0xc66) goto LAB_004a6e44;
                    if (0xc6f < param_1) {
                      iVar4 = 0xce6;
                      if (param_1 < 0xce6) goto LAB_004a6e44;
                      if (0xcef < param_1) {
                        iVar4 = 0xd66;
                        if (param_1 < 0xd66) goto LAB_004a6e44;
                        if (0xd6f < param_1) {
                          iVar4 = 0xe50;
                          if (param_1 < 0xe50) goto LAB_004a6e44;
                          if (0xe59 < param_1) {
                            iVar4 = 0xed0;
                            if (param_1 < 0xed0) goto LAB_004a6e44;
                            if (0xed9 < param_1) {
                              iVar4 = 0xf20;
                              if (param_1 < 0xf20) goto LAB_004a6e44;
                              if (0xf29 < param_1) {
                                iVar4 = 0x1040;
                                if (param_1 < 0x1040) goto LAB_004a6e44;
                                if (0x1049 < param_1) {
                                  iVar4 = 0x17e0;
                                  if (param_1 < 0x17e0) goto LAB_004a6e44;
                                  if (0x17e9 < param_1) {
                                    iVar4 = 0x1810;
                                    if (param_1 < 0x1810) goto LAB_004a6e44;
                                    uVar3 = 0x181a;
                                    goto LAB_004a6e31;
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
      uVar3 = 0xff1a;
LAB_004a6e31:
      if (uVar3 <= param_1) goto LAB_004a6e44;
    }
  }
  if ((uint)param_1 - iVar4 != -1) {
    return (uint)param_1 - iVar4;
  }
LAB_004a6e44:
  uVar1 = (uint)param_1;
  if (((uVar1 < 0x41) || (0x5a < uVar1)) && (0x19 < uVar1 - 0x61)) {
    return -1;
  }
  uVar2 = uVar1 - 0x20;
  if (0x19 < uVar1 - 0x61) {
    uVar2 = uVar1;
  }
  return uVar2 - 0x37;
}

