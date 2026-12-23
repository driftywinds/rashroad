
void __fastcall thunk_FUN_0044cc90(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iStack_c;
  
  if (param_2 == 0) {
    if ((char)param_3 != '\0') {
      *(undefined4 *)(param_1 + 0x130) = 0;
      *(undefined4 *)(param_1 + 300) = 0;
      return;
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x1c);
    iVar4 = (int)(iVar1 + param_2) >> 8;
    iVar3 = iVar4 - (iVar1 >> 8);
    iVar4 = (iVar1 >> 8) - iVar4;
    if (-1 < iVar3) {
      iVar4 = iVar3;
    }
    if (iVar4 < 2) {
      thunk_FUN_0044def0(param_3);
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 0x2c);
      thunk_FUN_0044def0(param_3);
      iStack_c = *(int *)(param_1 + 300);
      iVar4 = *(int *)(param_1 + 0x130);
      iVar3 = (int)((param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f)) >> 8;
      if (0 < iVar3) {
        do {
          thunk_FUN_0044def0(param_3);
          iStack_c = iStack_c + *(int *)(param_1 + 300);
          iVar4 = iVar4 + *(int *)(param_1 + 0x130);
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      *(int *)(param_1 + 0x134) = iVar1;
      *(undefined4 *)(param_1 + 0x13c) = uVar2;
      if ((char)param_3 != '\0') {
        *(int *)(param_1 + 0x130) = iVar4;
        *(int *)(param_1 + 300) = iStack_c;
        return;
      }
    }
  }
  return;
}

