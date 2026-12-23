
void __fastcall thunk_FUN_00479510(int *param_1)

{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)param_1[2];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x30))(piVar1);
      if (((HANDLE)param_1[8] != (HANDLE)0x0) && ((char)param_1[9] != '\0')) {
        WaitForSingleObject((HANDLE)param_1[8],5000);
      }
      piVar1 = (int *)param_1[3];
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x30))(piVar1);
      }
      (**(code **)(*(int *)param_1[2] + 0x34))((int *)param_1[2]);
    }
    piVar1 = (int *)param_1[4];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      param_1[4] = 0;
    }
    piVar1 = (int *)param_1[3];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      param_1[3] = 0;
    }
    piVar1 = (int *)param_1[2];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      param_1[2] = 0;
    }
    (**(code **)(*param_1 + 8))(param_1);
  }
  return;
}

