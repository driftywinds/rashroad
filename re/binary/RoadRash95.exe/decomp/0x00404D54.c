
void __fastcall thunk_FUN_0047ce50(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_10 = (undefined4 *)(**(code **)param_1[1])(0x50);
  param_1[0x60] = (int)puStack_10;
  *puStack_10 = FUN_0047d490;
  if (param_2 != '\0') {
    *(undefined4 *)(*param_1 + 0x14) = 4;
    (**(code **)*param_1)();
  }
  piStack_c = (int *)param_1[0x45];
  if (*(char *)(param_1[0x67] + 8) != '\0') {
    if ((int)piStack_c < 2) {
      *(undefined4 *)(*param_1 + 0x14) = 0x2c;
      (**(code **)*param_1)();
    }
    iVar1 = param_1[0x45];
    iVar2 = param_1[0x60];
    iVar3 = (**(code **)param_1[1])(param_1[8] << 3);
    *(int *)(iVar2 + 0x38) = iVar3;
    iStack_8 = 0;
    *(int *)(iVar2 + 0x3c) = iVar3 + param_1[8] * 4;
    if (0 < param_1[8]) {
      piStack_c = (int *)(param_1[0x31] + 0xc);
      do {
        iVar4 = (piStack_c[6] * *piStack_c) / param_1[0x45];
        iVar5 = (iVar1 + 4) * iVar4;
        iVar3 = (**(code **)param_1[1])(iVar5 * 8);
        iVar3 = iVar3 + iVar4 * 4;
        *(int *)(*(int *)(iVar2 + 0x38) + iStack_8 * 4) = iVar3;
        *(int *)(*(int *)(iVar2 + 0x3c) + iStack_8 * 4) = iVar3 + iVar5 * 4;
        iStack_8 = iStack_8 + 1;
        piStack_c = piStack_c + 0x15;
      } while (iStack_8 < param_1[8]);
    }
    piStack_c = (int *)(param_1[0x45] + 2);
  }
  iStack_8 = 0;
  if (0 < param_1[8]) {
    puStack_10 = puStack_10 + 2;
    piVar7 = (int *)(param_1[0x31] + 0xc);
    do {
      uVar6 = (**(code **)(param_1[1] + 8))
                        (piVar7[4] * piVar7[6],
                         ((*piVar7 * piVar7[6]) / param_1[0x45]) * (int)piStack_c);
      piVar7 = piVar7 + 0x15;
      *puStack_10 = uVar6;
      puStack_10 = puStack_10 + 1;
      iStack_8 = iStack_8 + 1;
    } while (iStack_8 < param_1[8]);
  }
  return;
}

