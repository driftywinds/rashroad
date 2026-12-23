
bool __fastcall thunk_FUN_00436420(int *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    return false;
  }
  thunk_FUN_004351c0();
  *param_2 = 0x6c;
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,param_2,1,0);
  return iVar1 == 0;
}

