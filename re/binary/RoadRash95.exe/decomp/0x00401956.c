
int thunk_FUN_00495271(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  
  puVar1 = (uint *)thunk_FUN_00411340(param_1,param_2,param_3,0,param_4);
  iVar2 = thunk_FUN_004b9eda(*puVar1 | 2,puVar1[1]);
  if (iVar2 < 0) {
    iVar2 = -1;
  }
  return iVar2;
}

