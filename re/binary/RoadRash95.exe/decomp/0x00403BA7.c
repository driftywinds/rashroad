
void __fastcall thunk_FUN_00428200(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar1 = ((int)(param_3 * 10000 + (param_3 * 10000 >> 0x1f & 0x3fffU)) >> 0xe) + -10000;
    iVar2 = 0;
    if (iVar1 < 1) {
      iVar2 = iVar1;
    }
    if (iVar2 < -10000) {
      iVar2 = -10000;
    }
    if (DAT_005a68e0 != '\0') {
      param_4 = -param_4;
    }
    if (param_4 < -10000) {
      param_4 = -10000;
    }
    else if (10000 < param_4) {
      param_4 = 10000;
    }
    iVar1 = 100;
    if (99 < param_2) {
      iVar1 = param_2;
    }
    if (100000 < iVar1) {
      iVar1 = 100000;
    }
    if (iVar2 < -8999) {
      if (*(int *)(param_1 + 0x10) == 1) {
        (**(code **)(**(int **)(param_1 + 0x24) + 0x48))(*(int **)(param_1 + 0x24));
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x24) + 0x3c))(*(int **)(param_1 + 0x24),iVar2);
      (**(code **)(**(int **)(param_1 + 0x24) + 0x40))(*(int **)(param_1 + 0x24),param_4);
      (**(code **)(**(int **)(param_1 + 0x24) + 0x44))(*(int **)(param_1 + 0x24),iVar1);
      if (*(int *)(param_1 + 0x10) == 0) {
        (**(code **)(**(int **)(param_1 + 0x24) + 0x30))(*(int **)(param_1 + 0x24),0,0,1);
        *(undefined4 *)(param_1 + 0x10) = 1;
        *(undefined4 *)(param_1 + 0xc) = 1;
        return;
      }
    }
  }
  return;
}

