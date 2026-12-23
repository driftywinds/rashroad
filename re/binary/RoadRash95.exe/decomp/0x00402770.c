
void __fastcall thunk_FUN_00444a80(undefined4 param_1,char param_2)

{
  int iVar1;
  
  iVar1 = thunk_FUN_0044fdf0();
  if (iVar1 != 0) {
    if (*(int *)(*(int *)(iVar1 + 0x2fc) + 0x1c8) != (int)param_2) {
      *(int *)(*(int *)(iVar1 + 0x2fc) + 0x1c8) = (int)param_2;
    }
  }
  iVar1 = thunk_FUN_0044fdf0();
  if ((iVar1 != 0) && (*(int *)(*(int *)(iVar1 + 0x2fc) + 0x1c8) != 0)) {
    *(undefined4 *)(*(int *)(iVar1 + 0x2fc) + 0x1c8) = 0;
  }
  return;
}

