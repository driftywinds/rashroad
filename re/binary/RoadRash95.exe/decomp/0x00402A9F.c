
void __fastcall thunk_FUN_004739e0(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != (int *)0x0) {
    while ((*(byte *)(param_1 + 1) & 0x10) == 0) {
      iVar1 = *param_1;
      piVar2 = param_1;
      while (iVar1 == 0) {
        piVar2[1] = piVar2[1] | 0x10;
        piVar2 = (int *)piVar2[2];
        iVar1 = *piVar2;
      }
      if (((iVar1 == 1) || (iVar1 == 2)) && ((piVar2[1] & 0x10U) == 0)) {
        piVar2[1] = piVar2[1] | 0x10;
        if (piVar2[7] != 0) {
          thunk_FUN_0042acf0();
        }
        piVar2[7] = 0;
        thunk_FUN_004739e0();
        thunk_FUN_004739e0();
        thunk_FUN_004739e0();
      }
      iVar1 = *param_1;
      while (iVar1 == 0) {
        param_1[1] = param_1[1] | 0x10;
        param_1 = (int *)param_1[3];
        iVar1 = *param_1;
      }
      if ((iVar1 != 1) && (iVar1 != 2)) {
        return;
      }
      if ((param_1[1] & 0x10U) != 0) {
        return;
      }
      param_1[1] = param_1[1] | 0x10;
      if (param_1[7] != 0) {
        thunk_FUN_0042acf0();
      }
      param_1[7] = 0;
      thunk_FUN_004739e0();
      thunk_FUN_004739e0();
      param_1 = (int *)param_1[3];
      if (param_1 == (int *)0x0) {
        return;
      }
    }
  }
  return;
}

