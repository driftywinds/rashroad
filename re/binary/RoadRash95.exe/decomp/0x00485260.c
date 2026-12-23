
void __fastcall FUN_00485260(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_c;
  
  local_c = 1;
  do {
    iVar3 = *(int *)(param_1 + 4);
    if (local_c == 1) {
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
    puVar4 = *(undefined4 **)(iVar3 + 0x38 + local_c * 4);
    *(undefined4 *)(iVar3 + 0x38 + local_c * 4) = 0;
    while (puVar4 != (undefined4 *)0x0) {
      piVar1 = puVar4 + 2;
      piVar2 = puVar4 + 1;
      puVar4 = (undefined4 *)*puVar4;
      iVar5 = *piVar2 + *piVar1 + 0x10;
      thunk_FUN_004853d0(iVar5);
      *(int *)(iVar3 + 0x48) = *(int *)(iVar3 + 0x48) - iVar5;
    }
    puVar4 = *(undefined4 **)(iVar3 + 0x30 + local_c * 4);
    *(undefined4 *)(iVar3 + 0x30 + local_c * 4) = 0;
    while (puVar4 != (undefined4 *)0x0) {
      piVar1 = puVar4 + 2;
      piVar2 = puVar4 + 1;
      puVar4 = (undefined4 *)*puVar4;
      iVar5 = *piVar2 + *piVar1 + 0x10;
      thunk_FUN_004853e0(iVar5);
      *(int *)(iVar3 + 0x48) = *(int *)(iVar3 + 0x48) - iVar5;
    }
    local_c = local_c + -1;
  } while (-1 < local_c);
  thunk_FUN_004853e0(0x50);
  *(undefined4 *)(param_1 + 4) = 0;
  thunk_FUN_00485430();
  return;
}

