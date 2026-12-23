
void __fastcall FUN_00484ca0(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar3 = param_1[1];
  if ((param_2 < 0) || (1 < param_2)) {
    *(undefined4 *)(*param_1 + 0x14) = 0xb;
    *(int *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)();
  }
  if (param_2 == 1) {
    for (iVar5 = *(int *)(iVar3 + 0x40); iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x24)) {
      if (*(char *)(iVar5 + 0x22) != '\0') {
        *(undefined1 *)(iVar5 + 0x22) = 0;
        (**(code **)(iVar5 + 0x30))();
      }
    }
    iVar5 = *(int *)(iVar3 + 0x44);
    *(undefined4 *)(iVar3 + 0x40) = 0;
    for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x24)) {
      if (*(char *)(iVar5 + 0x22) != '\0') {
        *(undefined1 *)(iVar5 + 0x22) = 0;
        (**(code **)(iVar5 + 0x30))();
      }
    }
    *(undefined4 *)(iVar3 + 0x44) = 0;
  }
  puVar4 = *(undefined4 **)(iVar3 + 0x38 + param_2 * 4);
  *(undefined4 *)(iVar3 + 0x38 + param_2 * 4) = 0;
  while (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 2;
    piVar2 = puVar4 + 1;
    puVar4 = (undefined4 *)*puVar4;
    iVar5 = *piVar2 + *piVar1 + 0x10;
    thunk_FUN_004853d0(iVar5);
    *(int *)(iVar3 + 0x48) = *(int *)(iVar3 + 0x48) - iVar5;
  }
  puVar4 = *(undefined4 **)(iVar3 + 0x30 + param_2 * 4);
  *(undefined4 *)(iVar3 + 0x30 + param_2 * 4) = 0;
  while (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 2;
    piVar2 = puVar4 + 1;
    puVar4 = (undefined4 *)*puVar4;
    iVar5 = *piVar2 + *piVar1 + 0x10;
    thunk_FUN_004853e0(iVar5);
    *(int *)(iVar3 + 0x48) = *(int *)(iVar3 + 0x48) - iVar5;
  }
  return;
}

