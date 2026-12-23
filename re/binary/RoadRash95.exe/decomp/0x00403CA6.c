
undefined4 __fastcall thunk_FUN_004655b0(int *param_1)

{
  undefined4 uVar1;
  
  if ((param_1 != (int *)0x0) && (*param_1 == 0x434c4750)) {
    if ((*(byte *)(param_1 + 5) & 3) == 0) {
      uVar1 = thunk_FUN_00465740();
      return uVar1;
    }
    if ((*(byte *)(param_1 + 5) & 3) == 1) {
      uVar1 = thunk_FUN_004655f0();
      return uVar1;
    }
  }
  return 0;
}

