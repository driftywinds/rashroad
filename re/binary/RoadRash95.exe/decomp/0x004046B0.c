
bool __thiscall thunk_FUN_004b696a(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    *(undefined1 *)(param_2 + 0x1c) = 1;
    *(undefined4 *)(param_2 + 0x18) = 0x16;
    thunk_FUN_004dbe5a(0,0,0,0,0,param_2);
  }
  return iVar1 != 0;
}

