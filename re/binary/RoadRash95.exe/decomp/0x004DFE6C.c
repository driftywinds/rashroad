
undefined4
FUN_004dfe6c(uint *param_1,undefined2 *param_2,uint param_3,int param_4,uint param_5,
            undefined4 param_6,int param_7)

{
  int iVar1;
  
  if (param_1 != (uint *)0x0) {
    *param_1 = 0xffffffff;
  }
  if (param_2 == (undefined2 *)0x0) {
    if (param_3 == 0) {
LAB_004dfeb8:
      if (param_4 != 0) {
        if (param_3 < param_5) {
          param_5 = param_3;
        }
        iVar1 = FUN_004dfcb3(param_2,param_4,param_5,param_6,param_7);
        if (iVar1 == -1) {
          if (param_2 != (undefined2 *)0x0) {
            *param_2 = 0;
          }
          if (*(char *)(param_7 + 0x1c) != '\0') {
            return *(undefined4 *)(param_7 + 0x18);
          }
        }
        else {
          if (param_2 != (undefined2 *)0x0) {
            if (param_3 < iVar1 + 1U) {
              *param_2 = 0;
            }
            else {
              param_2[iVar1] = 0;
            }
          }
          if (param_1 != (uint *)0x0) {
            *param_1 = iVar1 + 1U;
          }
        }
        return 0;
      }
      *(undefined1 *)(param_7 + 0x1c) = 1;
      *(undefined4 *)(param_7 + 0x18) = 0x16;
      goto LAB_004dfea0;
    }
  }
  else if (param_3 != 0) {
    *param_2 = 0;
    goto LAB_004dfeb8;
  }
  *(undefined1 *)(param_7 + 0x1c) = 1;
  *(undefined4 *)(param_7 + 0x18) = 0x16;
LAB_004dfea0:
  thunk_FUN_004dbe5a(0,0,0,0,0,param_7);
  return 0x16;
}

