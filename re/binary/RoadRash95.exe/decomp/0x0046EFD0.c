
void __fastcall FUN_0046efd0(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *local_8;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  uVar7 = param_2 + uVar2;
  *(uint *)(param_1 + 0x10) = uVar7;
  if (((uVar7 ^ uVar2) & 0xffffff00) == 0) {
    return;
  }
  piVar1 = (int *)(param_1 + 0xc);
  piVar3 = *(int **)(param_1 + 0x14);
  *(undefined4 *)(*piVar3 + 0x18 + *piVar1 * 4) = 0;
  if (param_2 < 1) {
    if ((*(int *)(piVar3[10] + 0x2c) == 2) && ((*(byte *)((int)piVar3 + 0x36) & 2) != 0))
    goto LAB_0046f142;
    piVar4 = *(int **)(*(int *)(param_1 + 0x14) + 0x18);
    *(int **)(param_1 + 0x14) = piVar4;
    if (*piVar3 != *piVar4) {
      *(int *)(param_1 + 0x10) = *(int *)(*piVar4 + 0x14) * 0x100 + -0x100;
    }
    local_8 = (int *)(param_1 + 0xc);
    if (piVar3 != piVar4) {
      *(int **)(*piVar4 + 0x18 + *piVar1 * 4) = piVar4;
      if (*(char *)(*(int *)(*(int *)(param_1 + 0x14) + 0x28) + 0x1c) <=
          *(char *)(piVar3[10] + 0x1c)) {
        return;
      }
      iVar6 = thunk_FUN_0046f490(*local_8);
      if (iVar6 == 0) {
        return;
      }
      *(int **)(**(int **)(iVar6 + 0x14) + 0x18 + *(int *)(iVar6 + 0xc) * 4) =
           *(int **)(iVar6 + 0x14);
      if (*local_8 != 0) {
        return;
      }
      if (*(int *)(piVar3[10] + 0x2c) == 1) {
        return;
      }
      *(int **)(**(int **)(iVar6 + 0x14) + 0x1c) = *(int **)(iVar6 + 0x14);
      return;
    }
    iVar6 = *piVar3;
    if (*piVar1 == 0) {
      *(int **)(iVar6 + 0x18) = piVar3;
      thunk_FUN_0044b550();
      return;
    }
  }
  else {
    if ((*(int *)(piVar3[10] + 0x2c) == 4) && ((*(byte *)((int)piVar3 + 0x36) & 2) != 0))
    goto LAB_0046f142;
    piVar4 = *(int **)(*(int *)(param_1 + 0x14) + 8);
    *(int **)(param_1 + 0x14) = piVar4;
    if (*piVar3 != *piVar4) {
      *(uint *)(param_1 + 0x10) = 0;
    }
    iVar5 = *piVar1;
    if (piVar3 != piVar4) {
      *(int **)(*piVar4 + 0x18 + iVar5 * 4) = piVar4;
      if (*(char *)(*(int *)(*(int *)(param_1 + 0x14) + 0x28) + 0x1c) <=
          *(char *)(piVar3[10] + 0x1c)) {
        return;
      }
      iVar6 = thunk_FUN_0046f490(*(undefined4 *)(param_1 + 0xc));
      if (iVar6 == 0) {
        return;
      }
      *(int **)(**(int **)(iVar6 + 0x14) + 0x18 + *(int *)(iVar6 + 0xc) * 4) =
           *(int **)(iVar6 + 0x14);
      if (*(int *)(param_1 + 0xc) == 0) {
        return;
      }
      if (*(int *)(piVar3[10] + 0x2c) == 3) {
        return;
      }
      *(int **)(**(int **)(iVar6 + 0x14) + 0x18) = *(int **)(iVar6 + 0x14);
      return;
    }
    iVar6 = *piVar3;
    if (iVar5 != 0) {
      *(int **)(iVar6 + 0x18 + iVar5 * 4) = piVar3;
      thunk_FUN_0044b550();
      return;
    }
  }
  *(undefined4 *)(iVar6 + 0x18) = 0;
  *(undefined4 *)(*piVar3 + 0x1c) = 0;
LAB_0046f142:
  thunk_FUN_0044b550();
  return;
}

