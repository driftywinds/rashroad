
int FUN_004981ef(undefined4 param_1,undefined4 param_2,undefined2 *param_3,uint param_4,uint param_5
                ,int param_6,int param_7,undefined4 param_8)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_6 == 0) {
    *(undefined1 *)(param_7 + 0x1c) = 1;
    *(undefined4 *)(param_7 + 0x18) = 0x16;
    thunk_FUN_004dbe5a(0,0,0,0,0,param_7);
    return -1;
  }
  if (param_5 == 0) {
    if (param_3 == (undefined2 *)0x0) {
      if (param_4 == 0) {
        return 0;
      }
    }
    else {
LAB_0049824c:
      if (param_4 != 0) {
        uVar2 = *(undefined4 *)(param_7 + 0x18);
        uVar3 = *(undefined4 *)(param_7 + 0x1c);
        if (param_5 < param_4) {
          iVar4 = FUN_00498516(param_1,param_2,param_3,param_5 + 1,param_6,param_7,param_8);
          if (iVar4 == -2) {
            cVar1 = *(char *)(param_7 + 0x1c);
LAB_004982b1:
            if (cVar1 == '\0') {
              return -1;
            }
            if (*(int *)(param_7 + 0x18) == 0x22) {
              *(undefined4 *)(param_7 + 0x18) = uVar2;
              *(undefined4 *)(param_7 + 0x1c) = uVar3;
              return -1;
            }
            return -1;
          }
LAB_004982c7:
          if (-1 < iVar4) {
            return iVar4;
          }
        }
        else {
          iVar4 = FUN_00498516(param_1,param_2,param_3,param_4,param_6,param_7,param_8);
          param_3[param_4 - 1] = 0;
          if (iVar4 != -2) goto LAB_004982c7;
          if (param_5 == 0xffffffff) {
            cVar1 = *(char *)(param_7 + 0x1c);
            goto LAB_004982b1;
          }
        }
        *param_3 = 0;
        if (iVar4 != -2) {
          return -1;
        }
        *(undefined4 *)(param_7 + 0x18) = 0x22;
        goto LAB_004982e5;
      }
    }
  }
  else if (param_3 != (undefined2 *)0x0) goto LAB_0049824c;
  *(undefined4 *)(param_7 + 0x18) = 0x16;
LAB_004982e5:
  *(undefined1 *)(param_7 + 0x1c) = 1;
  thunk_FUN_004dbe5a(0,0,0,0,0,param_7);
  return -1;
}

