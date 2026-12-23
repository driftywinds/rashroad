
undefined4
FUN_004e3c14(uint *param_1,undefined2 *param_2,uint param_3,undefined4 param_4,uint param_5,
            int param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (param_2 == (undefined2 *)0x0) {
    if (param_3 != 0) {
LAB_004e3c31:
      *(undefined1 *)(param_6 + 0x1c) = 1;
      *(undefined4 *)(param_6 + 0x18) = 0x16;
      thunk_FUN_004dbe5a(0,0,0,0,0,param_6);
      return 0x16;
    }
  }
  else {
    if (param_3 == 0) goto LAB_004e3c31;
    *param_2 = 0;
  }
  if (param_1 != (uint *)0x0) {
    *param_1 = 0;
  }
  uVar2 = param_5;
  if (param_3 < param_5) {
    uVar2 = param_3;
  }
  if (0x7fffffff < uVar2) {
    uVar3 = 0x16;
LAB_004e3cbb:
    *(undefined4 *)(param_6 + 0x18) = uVar3;
    *(undefined1 *)(param_6 + 0x1c) = 1;
    thunk_FUN_004dbe5a(0,0,0,0,0,param_6);
    return uVar3;
  }
  iVar1 = FUN_004e3d28(param_2,param_4,uVar2,param_6);
  if (iVar1 == -1) {
    if (param_2 != (undefined2 *)0x0) {
      *param_2 = 0;
    }
    if (*(char *)(param_6 + 0x1c) != '\0') {
      uVar3 = *(undefined4 *)(param_6 + 0x18);
    }
  }
  else {
    uVar2 = iVar1 + 1;
    if (param_2 != (undefined2 *)0x0) {
      if (param_3 < uVar2) {
        if (param_5 != 0xffffffff) {
          *param_2 = 0;
          uVar3 = 0x22;
          goto LAB_004e3cbb;
        }
        uVar3 = 0x50;
        uVar2 = param_3;
      }
      param_2[uVar2 - 1] = 0;
    }
    if (param_1 != (uint *)0x0) {
      *param_1 = uVar2;
    }
  }
  return uVar3;
}

