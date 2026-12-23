
void __fastcall
thunk_FUN_00428bd0(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte abStack_8 [4];
  
  if (((param_1 != 0) &&
      (iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))(*(int **)(param_1 + 0x24),abStack_8)
      , iVar1 == 0)) && ((abStack_8[0] & 1) == 0)) {
    iVar1 = 100;
    if (99 < param_4) {
      iVar1 = param_4;
    }
    if (100000 < iVar1) {
      iVar1 = 100000;
    }
    iVar2 = ((int)(param_2 * 10000 + (param_2 * 10000 >> 0x1f & 0x3fffU)) >> 0xe) + -10000;
    iVar3 = 0;
    if (iVar2 < 1) {
      iVar3 = iVar2;
    }
    if (iVar3 < -10000) {
      iVar3 = -10000;
    }
    if (DAT_005a68e0 != '\0') {
      param_3 = -param_3;
    }
    if (param_3 < -10000) {
      param_3 = -10000;
    }
    else if (10000 < param_3) {
      param_3 = 10000;
    }
    (**(code **)(**(int **)(param_1 + 0x24) + 0x3c))(*(int **)(param_1 + 0x24),iVar3);
    (**(code **)(**(int **)(param_1 + 0x24) + 0x40))(*(int **)(param_1 + 0x24),param_3);
    (**(code **)(**(int **)(param_1 + 0x24) + 0x44))(*(int **)(param_1 + 0x24),iVar1);
    (**(code **)(**(int **)(param_1 + 0x24) + 0x30))(*(int **)(param_1 + 0x24),0,0,param_5);
    *(undefined4 *)(param_1 + 0xc) = param_5;
    *(undefined4 *)(param_1 + 0x10) = param_5;
  }
  return;
}

