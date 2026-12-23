
void __fastcall thunk_FUN_0046f6e0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (*param_1 != 0) {
    iVar2 = param_1[2];
    iVar1 = iVar2 + param_2;
    param_1[2] = iVar1;
    uVar3 = iVar1 >> 8;
    if (uVar3 != iVar2 >> 8) {
      param_1[0xb] = uVar3;
      if (param_2 < 1) {
        if (uVar3 < (uint)param_1[9]) {
          if (param_1[3] < 1) goto LAB_0046f74c;
          param_1[3] = param_1[3] + -1;
          thunk_FUN_00470a40();
          param_1[10] = param_1[2] >> 8;
          param_1[9] = (param_1[2] >> 8) -
                       (*(byte *)((int)param_1 + 0x1b) + 1) * (uint)*(byte *)(param_1 + 6);
        }
      }
      else if ((uint)param_1[10] < uVar3) {
        if (param_1[3] < *(int *)(*param_1 + 8) + -1) {
          param_1[3] = param_1[3] + 1;
          thunk_FUN_00470a40();
          param_1[9] = param_1[2] >> 8;
          param_1[10] = (*(byte *)((int)param_1 + 0x1b) + 1) * (uint)*(byte *)(param_1 + 6) +
                        (param_1[2] >> 8);
          return;
        }
LAB_0046f74c:
        *(undefined1 *)((int)param_1 + 0x19) = 0x3f;
        return;
      }
    }
  }
  return;
}

