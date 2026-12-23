
undefined4 __fastcall thunk_FUN_004b4ad1(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piStack_8;
  
  piStack_8 = (int *)0x0;
  cVar1 = thunk_FUN_0049b1f0(&piStack_8);
  if (cVar1 == '\0') {
LAB_004b4aed:
    uVar2 = 0;
  }
  else {
    cVar1 = thunk_FUN_004a9d7d();
    if (cVar1 != '\0') {
      iVar3 = thunk_FUN_004e0195();
      if (iVar3 == 0) {
LAB_004b4b08:
        iVar3 = *(int *)(param_1 + 8);
        *(undefined1 *)(iVar3 + 0x1c) = 1;
        *(undefined4 *)(iVar3 + 0x18) = 0x16;
        thunk_FUN_004dbe5a(0,0,0,0,0,*(undefined4 *)(param_1 + 8));
        goto LAB_004b4aed;
      }
      uVar4 = __crt_stdio_output::to_integer_size(*(length_modifier *)(param_1 + 0x28));
      if (uVar4 == 1) {
        *(undefined1 *)piStack_8 = *(undefined1 *)(param_1 + 0x14);
      }
      else if (uVar4 == 2) {
        *(undefined2 *)piStack_8 = *(undefined2 *)(param_1 + 0x14);
      }
      else if (uVar4 == 4) {
        *piStack_8 = *(int *)(param_1 + 0x14);
      }
      else {
        if (uVar4 != 8) goto LAB_004b4b08;
        iVar3 = *(int *)(param_1 + 0x14);
        *piStack_8 = iVar3;
        piStack_8[1] = iVar3 >> 0x1f;
      }
      *(undefined1 *)(param_1 + 0x2c) = 1;
    }
    uVar2 = 1;
  }
  return uVar2;
}

