
void __fastcall thunk_FUN_00472eb0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  *(int *)(param_1 + 4) = param_2;
  if ((char)param_3 == '\0') {
    iVar1 = *(int *)(param_2 + 0x14) << 8;
  }
  else {
    iVar1 = 0;
  }
  *(int *)(param_1 + 8) = iVar1;
  thunk_FUN_00470c50(param_3);
  thunk_FUN_004724a0(param_3);
  thunk_FUN_0046f830(param_3);
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(*(int *)(param_2 + 0x10) + 0xc);
  *(int *)(param_1 + 0x70) = iVar2;
  if (iVar2 != 0) {
    if (iVar1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 8) + -1;
    }
    *(int *)(param_1 + 0x78) = iVar2;
    *(int *)(param_1 + 0x74) = iVar1;
    *(int *)(param_1 + 0x7c) = iVar1 >> 8;
  }
  thunk_FUN_00470380(*(undefined4 *)(param_1 + 8));
  iVar1 = *(int *)(*(int *)(param_2 + 0x10) + 0x24);
  *(int *)(param_1 + 0x5c) = iVar1;
  if (iVar1 != 0) {
    if ((char)param_3 == '\0') {
      *(int *)(param_1 + 0x60) = *(int *)(iVar1 + 0xc) << 8;
      iVar2 = *(int *)(iVar1 + 8) + -1;
    }
    else {
      *(undefined4 *)(param_1 + 0x60) = 0;
      iVar2 = 0;
    }
    *(int *)(param_1 + 100) = iVar2;
    *(int *)(param_1 + 0x6c) = iVar1 + (iVar2 * 3 + 5) * 4;
  }
  thunk_FUN_004736b0(param_3);
  thunk_FUN_0046eeb0(**(undefined4 **)(param_2 + 0x10),param_3);
  return;
}

