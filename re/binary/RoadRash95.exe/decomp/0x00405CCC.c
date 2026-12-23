
int thunk_FUN_00411350(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  uint *puVar1;
  int iVar2;
  
  puVar1 = (uint *)thunk_FUN_00411340(param_1,0xffffffff,param_2,0,&param_3);
  iVar2 = thunk_FUN_004b9eda(*puVar1 | 1,puVar1[1]);
  if (iVar2 < 0) {
    iVar2 = -1;
  }
  return iVar2;
}

