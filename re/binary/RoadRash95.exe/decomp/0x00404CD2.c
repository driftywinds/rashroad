
int __fastcall thunk_FUN_00416630(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  
  if ((DAT_005f3a74 == 0) || (*(int *)(param_1 + 0x2c) == 0)) {
    puVar2 = *(undefined4 **)(param_1 + 0x2c);
    if (puVar2 == (undefined4 *)0x0) {
      piVar8 = *(int **)(*(int *)(param_1 + 0x1c4) + 0x304);
      uVar7 = *(uint *)(*(int *)(param_1 + 0x1c4) + 0x308);
    }
    else {
      piVar8 = (int *)*puVar2;
      uVar7 = puVar2[1];
    }
    if (DAT_00618059 == '\0' && DAT_0061805a == '\0') {
      uVar7 = (*(uint *)(param_1 + 0x1c) ^ uVar7) & 0xffffff00 ^ *(uint *)(param_1 + 0x1c);
    }
    else {
      iVar3 = *(int *)(param_1 + 0x1c);
      iVar4 = thunk_FUN_00444af0();
      iVar6 = *(int *)(param_1 + 0x1c);
      iVar5 = thunk_FUN_00444af0();
      uVar7 = iVar6 - iVar5 ^ (iVar3 - iVar4 ^ uVar7) & 0xffffff00;
    }
    iVar6 = -uVar7;
    iVar3 = *(int *)(piVar8[4] + 0x2c);
    while (iVar3 == 0) {
      piVar1 = piVar8 + 5;
      piVar8 = (int *)piVar8[2];
      iVar6 = iVar6 + *piVar1 * 0x100;
      iVar3 = *piVar8;
      if (iVar3 != 0) {
        if (iVar3 == 1) {
          piVar8 = (int *)piVar8[(char)piVar8[6] + 2];
        }
        else {
          if (iVar3 != 2) {
            return 0x7fffffff;
          }
          piVar8 = (int *)piVar8[4];
        }
      }
      iVar3 = *(int *)(piVar8[4] + 0x2c);
    }
    iVar6 = iVar6 + iVar3 * 0x100;
  }
  else {
    iVar6 = DAT_005f3a74 - *(int *)(param_1 + 0x1c);
  }
  iVar3 = *(int *)(param_1 + 0x1c4);
  *(int *)(param_1 + 0x1f8) = iVar6;
  if ((*(int *)(iVar3 + 0x324) == 0) ||
     (((*(int *)(iVar3 + 0x324) == 1 || ((DAT_005a69f0 != 0 && (iVar3 == DAT_005a69f0)))) &&
      ((&DAT_00617640)[*(char *)(iVar3 + 0x328)] == *(char *)(DAT_005a69ec + 0x328))))) {
    thunk_FUN_00453940();
  }
  return iVar6;
}

