
void __fastcall thunk_FUN_00470b70(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if (*param_1 == 0) {
    *param_2 = 0;
    *param_3 = 0;
    return;
  }
  iVar1 = *param_1 + (param_1[2] >> 8) * 2;
  *param_2 = (int)*(char *)(iVar1 + 0x10);
  *param_3 = (int)*(char *)(iVar1 + 0x11);
  return;
}

