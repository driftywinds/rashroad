
undefined4 __fastcall thunk_FUN_00472960(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uStack_c;
  
  uStack_c = 0;
  iVar3 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + param_2;
  if (iVar2 < *(int *)(iVar3 + 0x14) * 0x100) {
    if (-1 < iVar2) goto LAB_004729c0;
    if (*(int **)(iVar3 + 0xc) == (int *)0x0) {
      return 3;
    }
    iVar1 = **(int **)(iVar3 + 0xc);
    if (iVar1 != 0) goto joined_r0x00472a10;
    param_2 = -*(int *)(param_1 + 8);
    thunk_FUN_00472eb0(0);
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x14) * 0x100 + param_2;
  }
  else {
    if (*(int **)(iVar3 + 8) == (int *)0x0) {
      return 3;
    }
    iVar1 = **(int **)(iVar3 + 8);
    if (iVar1 != 0) {
joined_r0x00472a10:
      if ((iVar1 == 1) || (iVar1 == 2)) {
        return 2;
      }
      return 3;
    }
    iVar2 = iVar2 + *(int *)(iVar3 + 0x14) * -0x100;
    thunk_FUN_00472eb0(1);
    param_2 = iVar2;
  }
  uStack_c = 1;
LAB_004729c0:
  *(int *)(param_1 + 8) = iVar2;
  thunk_FUN_004721d0();
  thunk_FUN_0046f6e0();
  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + param_2;
  iVar3 = *(int *)(param_1 + 0x7c);
  iVar2 = *(int *)(param_1 + 0x74) >> 8;
  *(int *)(param_1 + 0x7c) = iVar2;
  if (((iVar2 != iVar3) && (*(int *)(param_1 + 0x70) != 0)) && ((0 < param_2 || (param_2 < 0)))) {
    thunk_FUN_004725b0();
  }
  thunk_FUN_00470bb0();
  iVar2 = *(int *)(param_1 + 0x60) + param_2;
  iVar3 = iVar2 >> 8;
  if (*(int *)(param_1 + 0x5c) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x5c) + 8);
    if (1 < iVar1) {
      if (param_2 < 1) {
        if (((param_2 < 0) && (0 < *(int *)(param_1 + 100))) && (iVar3 < **(int **)(param_1 + 0x6c))
           ) {
          *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -1;
          *(int **)(param_1 + 0x6c) = *(int **)(param_1 + 0x6c) + -3;
        }
      }
      else if ((*(int *)(param_1 + 100) < iVar1 + -1) &&
              (piVar4 = (int *)(*(int *)(param_1 + 0x6c) + 0xc), *piVar4 <= iVar3)) {
        *(int **)(param_1 + 0x6c) = piVar4;
        *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
      }
    }
    piVar4 = *(int **)(param_1 + 0x6c);
    if ((iVar3 < *piVar4) || (piVar4[1] < iVar3)) {
      *(undefined1 *)(param_1 + 0x68) = 0;
    }
    else {
      *(char *)(param_1 + 0x68) = (char)piVar4[2] + '\x01';
    }
  }
  *(int *)(param_1 + 0x60) = iVar2;
  thunk_FUN_00473320();
  thunk_FUN_0046feb0();
  thunk_FUN_0046edc0();
  return uStack_c;
}

