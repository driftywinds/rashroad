
void __fastcall thunk_FUN_0041a240(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined1 auStack_8 [4];
  
  if (*(int *)(param_1 + 0xc4) != 4) {
    param_1 = *(int *)(param_1 + 0x1c4);
  }
  cVar1 = thunk_FUN_0041a610(auStack_8);
  if ((cVar1 != '\0') &&
     ((thunk_FUN_0046bb10(), *(int *)(param_1 + 0x160) != 0 ||
      (uVar2 = (int)*(uint *)(param_1 + 0x60) >> 0x1f,
      0xd < (int)((*(uint *)(param_1 + 0x60) ^ uVar2) - uVar2))))) {
    thunk_FUN_0041ba00(0);
  }
  return;
}

