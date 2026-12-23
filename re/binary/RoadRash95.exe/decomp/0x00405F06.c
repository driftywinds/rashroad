
int * __fastcall thunk_FUN_00416a20(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1[4] + 0x30);
  do {
    if (iVar1 + -1 == param_2) {
      return param_1;
    }
    param_1 = (int *)param_1[2];
    iVar1 = *param_1;
    if (iVar1 != 0) {
      if (iVar1 == 1) {
        param_1 = (int *)thunk_FUN_00416a20();
        if ((param_1 == (int *)0x0) &&
           (param_1 = (int *)thunk_FUN_00416a20(), param_1 == (int *)0x0)) {
          return (int *)0x0;
        }
      }
      else {
        if (iVar1 != 2) {
          return (int *)0x0;
        }
        param_1 = (int *)param_1[4];
      }
    }
    iVar1 = *(int *)(param_1[4] + 0x30);
  } while( true );
}

