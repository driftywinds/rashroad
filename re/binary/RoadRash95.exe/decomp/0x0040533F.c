
bool __thiscall thunk_FUN_00499149(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  int iStack_8;
  
  if (param_2 < 0x40000000) {
    param_2 = param_2 * 4;
    if (((*(int *)(param_1 + 0x404) == 0) && (param_2 < 0x401)) ||
       (param_2 <= *(uint *)(param_1 + 0x400))) {
      bVar1 = true;
    }
    else {
      iStack_8 = param_1;
      iStack_8 = FUN_00403a76(param_2);
      bVar1 = iStack_8 != 0;
      if (bVar1) {
        thunk_FUN_004a5571(&iStack_8);
        *(uint *)(param_1 + 0x400) = param_2;
      }
      thunk_FUN_004dd020(iStack_8);
    }
  }
  else {
    *(undefined1 *)(param_3 + 0x1c) = 1;
    *(undefined4 *)(param_3 + 0x18) = 0xc;
    bVar1 = false;
  }
  return bVar1;
}

