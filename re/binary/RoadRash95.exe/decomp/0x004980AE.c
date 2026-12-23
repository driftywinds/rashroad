
int FUN_004980ae(undefined4 param_1,undefined4 param_2,undefined1 *param_3,uint param_4,uint param_5
                ,int param_6,int param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_6 == 0) {
    *(undefined1 *)(param_7 + 0x1c) = 1;
    *(undefined4 *)(param_7 + 0x18) = 0x16;
    thunk_FUN_004dbe5a(0,0,0,0,0,param_7);
    return -1;
  }
  if (param_5 == 0) {
    if (param_3 == (undefined1 *)0x0) {
      if (param_4 == 0) {
        return 0;
      }
    }
    else {
LAB_00498109:
      if (param_4 != 0) {
        uVar1 = *(undefined4 *)(param_7 + 0x18);
        uVar2 = *(undefined4 *)(param_7 + 0x1c);
        if (param_5 < param_4) {
          iVar3 = FUN_00498345(param_1,param_2,param_3,param_5 + 1,param_6,param_7,param_8);
          if (iVar3 == -2) {
LAB_00498173:
            if (*(char *)(param_7 + 0x1c) == '\0') {
              return -1;
            }
            if (*(int *)(param_7 + 0x18) == 0x22) {
              *(undefined4 *)(param_7 + 0x18) = uVar1;
              *(undefined4 *)(param_7 + 0x1c) = uVar2;
              return -1;
            }
            return -1;
          }
LAB_0049813d:
          if (-1 < iVar3) {
            return iVar3;
          }
        }
        else {
          iVar3 = FUN_00498345(param_1,param_2,param_3,param_4,param_6,param_7,param_8);
          param_3[param_4 - 1] = 0;
          if (iVar3 != -2) goto LAB_0049813d;
          if (param_5 == 0xffffffff) goto LAB_00498173;
        }
        *param_3 = 0;
        if (iVar3 != -2) {
          return -1;
        }
        *(undefined4 *)(param_7 + 0x18) = 0x22;
        goto LAB_00498195;
      }
    }
  }
  else if (param_3 != (undefined1 *)0x0) goto LAB_00498109;
  *(undefined4 *)(param_7 + 0x18) = 0x16;
LAB_00498195:
  *(undefined1 *)(param_7 + 0x1c) = 1;
  thunk_FUN_004dbe5a(0,0,0,0,0,param_7);
  return -1;
}

