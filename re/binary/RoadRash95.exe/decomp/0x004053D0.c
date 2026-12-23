
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint thunk_FUN_004e031a(uint param_1,FILE *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined *puVar5;
  int iStack_14;
  char acStack_10 [8];
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(acStack_10 + 0xc);
  if (((uint)param_2->_flag >> 0xc & 1) == 0) {
    iVar2 = __fileno(param_2);
    if ((iVar2 == -1) || (iVar2 = __fileno(param_2), iVar2 == -2)) {
      puVar3 = &DAT_005a5c88;
    }
    else {
      iVar2 = __fileno(param_2);
      uVar1 = __fileno(param_2);
      puVar3 = (undefined *)((&DAT_005d6308)[iVar2 >> 6] + (uVar1 & 0x3f) * 0x38);
    }
    puVar5 = &DAT_005a5c88;
    if ((puVar3[0x29] != '\x02') && (puVar3[0x29] != '\x01')) {
      iVar2 = __fileno(param_2);
      if ((iVar2 != -1) && (iVar2 = __fileno(param_2), iVar2 != -2)) {
        iVar2 = __fileno(param_2);
        uVar1 = __fileno(param_2);
        puVar5 = (undefined *)((&DAT_005d6308)[iVar2 >> 6] + (uVar1 & 0x3f) * 0x38);
      }
      if ((char)puVar5[0x28] < '\0') {
        iVar2 = thunk_FUN_004dee82(&iStack_14,acStack_10,5,param_1);
        if (iVar2 != 0) {
          return 0xffff;
        }
        iVar2 = 0;
        if (0 < iStack_14) {
          do {
            iVar4 = thunk_FUN_004e06ec((int)acStack_10[iVar2],param_2,param_3);
            if (iVar4 == -1) {
              return 0xffff;
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < iStack_14);
        }
        return param_1 & 0xffff;
      }
    }
    uVar1 = FUN_004e0296(param_1,param_2,param_3);
  }
  else {
    uVar1 = FUN_004e0296(param_1,param_2,param_3);
  }
  return uVar1;
}

