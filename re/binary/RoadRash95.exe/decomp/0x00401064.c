
void thunk_FUN_00446c20(void)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_005c5528 != 0) {
    piVar2 = &DAT_00616280;
    do {
      iVar1 = *piVar2;
      if (*(int *)(iVar1 + 0x14) != 0) {
        (**(code **)(**(int **)(iVar1 + 0x24) + 0x30))
                  (*(int **)(iVar1 + 0x24),0,0,*(undefined4 *)(iVar1 + 0xc));
        *(undefined4 *)(*piVar2 + 0x14) = 0;
      }
      piVar2 = piVar2 + 1;
    } while ((int)piVar2 < 0x616394);
  }
  return;
}

