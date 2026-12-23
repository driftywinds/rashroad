
void thunk_FUN_004469a0(void)

{
  int *piVar1;
  int *piVar2;
  
  if (DAT_005c5528 != 0) {
    piVar2 = &DAT_00616280;
    do {
      if (*(int *)(*piVar2 + 0x10) != 0) {
        piVar1 = *(int **)(*piVar2 + 0x24);
        (**(code **)(*piVar1 + 0x48))(piVar1);
        *(undefined4 *)(*piVar2 + 0x14) = 1;
      }
      piVar2 = piVar2 + 1;
    } while ((int)piVar2 < 0x616394);
  }
  return;
}

