
void __fastcall thunk_FUN_00472190(int *param_1,int *param_2,int *param_3)

{
  if (*param_1 == 0) {
    *param_2 = 0x200;
    *param_3 = 0x200;
    return;
  }
  *param_2 = param_1[5] >> 8;
  *param_3 = param_1[6] >> 8;
  return;
}

