
void __fastcall thunk_FUN_0046dcc0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != 0) {
    iVar2 = *param_2;
    iVar1 = param_2[2];
    *(bool *)(param_1 + 0x65) = iVar1 < iVar2;
    if (iVar1 < iVar2) {
      iVar3 = *param_2;
      *param_2 = param_2[2];
      param_2[2] = iVar3;
    }
    iVar3 = *param_2;
    *(int *)(param_1 + 0x50) = iVar3;
    *(int *)(param_1 + 0x48) = iVar3;
    iVar3 = param_2[2];
    *(int *)(param_1 + 0x60) = iVar3;
    *(int *)(param_1 + 0x58) = iVar3;
    iVar3 = param_2[1];
    *(int *)(param_1 + 0x5c) = iVar3;
    *(int *)(param_1 + 0x44) = iVar3;
    iVar3 = param_2[3];
    *(int *)(param_1 + 0x54) = iVar3;
    *(int *)(param_1 + 0x4c) = iVar3;
    if (iVar1 < iVar2) {
      iVar1 = *param_2;
      *param_2 = param_2[2];
      param_2[2] = iVar1;
    }
    *(bool *)(param_1 + 100) = param_2[3] < param_2[1];
  }
  return;
}

