
void thunk_FUN_00428770(void)

{
  int *piVar1;
  int iVar2;
  HGLOBAL pvVar3;
  int *piVar4;
  
  (**(code **)(*DAT_0061b084 + 0x48))(DAT_0061b084);
  piVar4 = &DAT_00616280;
  do {
    if (((*piVar4 != 0) && (piVar1 = *(int **)(*piVar4 + 0x24), piVar1 != (int *)0x0)) &&
       (*piVar1 != 0)) {
      (**(code **)(*piVar1 + 0x48))(piVar1);
    }
    piVar4 = piVar4 + 1;
  } while ((int)piVar4 < 0x616394);
  piVar4 = &DAT_00616280;
  do {
    if (*piVar4 != 0) {
      *(undefined4 *)(*piVar4 + 0x10) = 0;
      iVar2 = *piVar4;
      piVar1 = *(int **)(iVar2 + 0x24);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
        *(undefined4 *)(iVar2 + 0x24) = 0;
      }
      pvVar3 = GlobalHandle((LPCVOID)*piVar4);
      GlobalUnlock(pvVar3);
      pvVar3 = GlobalHandle((LPCVOID)*piVar4);
      GlobalFree(pvVar3);
    }
    piVar4 = piVar4 + 1;
  } while ((int)piVar4 < 0x616394);
  return;
}

