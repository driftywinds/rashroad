
int __fastcall thunk_FUN_004cc214(int *param_1)

{
  int *piStack_8;
  
  if (*param_1 == 0) {
    piStack_8 = param_1;
    piStack_8 = (int *)FUN_00404958(0x2000,1);
    thunk_FUN_004c83e2(&piStack_8);
    thunk_FUN_004dd020(piStack_8);
  }
  return *param_1;
}

