
void __fastcall thunk_FUN_00419580(int param_1,undefined1 param_2,undefined4 param_3,char param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  *(undefined4 *)(param_1 + 0x1e4) = 0;
  if (param_4 < '\t') {
    if (DAT_00618059 == '\0' && DAT_0061805a == '\0') {
      *(undefined4 **)(param_1 + 0x1d8) = &DAT_00619aa0 + param_4 * 0x81;
    }
    else {
      puVar1 = (undefined4 *)thunk_FUN_0042adf0();
      *(undefined4 **)(param_1 + 0x1dc) = puVar1;
      if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_0045f770();
      }
      puVar3 = &DAT_00619aa0 + param_4 * 0x81;
      for (iVar2 = 0x81; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar1 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar1 = puVar1 + 1;
      }
      *(undefined4 *)(param_1 + 0x1d8) = *(undefined4 *)(param_1 + 0x1dc);
    }
  }
  else if (param_4 == '\x0f') {
    *(undefined4 *)(param_1 + 0x1d8) = &DAT_0061acc4;
  }
  else {
    *(undefined4 *)(param_1 + 0x1d8) = &DAT_00618800 + (param_4 + -9) * 0x81;
    (&DAT_00618965)[(param_4 + -9) * 0x204] = param_4 + '\x01';
  }
  *(undefined1 *)(*(int *)(param_1 + 0x1d8) + 0x18c) = param_2;
  *(undefined4 *)(*(int *)(param_1 + 0x1d8) + 400) = param_3;
  return;
}

