
void __fastcall thunk_FUN_00428140(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x68);
  iVar2 = *(int *)(param_3 + 0x1c);
  iVar3 = thunk_FUN_0046bb10();
  iVar3 = iVar3 * 0x10000;
  iVar4 = iVar3 + -0x1000000;
  if (iVar3 < 0x800001) {
    iVar4 = iVar3;
  }
  iVar3 = iVar2 + -0x1000000;
  if (iVar2 < 0x800001) {
    iVar3 = iVar2;
  }
  param_2[1] = (iVar3 - iVar4) + iVar1;
  *(int *)(param_1 + 0xd0) = iVar4;
  *param_2 = 0;
  param_2[2] = *(undefined4 *)(param_1 + 0x6c);
  return;
}

