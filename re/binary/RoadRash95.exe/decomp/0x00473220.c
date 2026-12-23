
void __fastcall FUN_00473220(int *param_1,int param_2,char param_3)

{
  int iVar1;
  
  *param_1 = param_2;
  if (param_2 != 0) {
    if (param_3 != '\0') {
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[4] = param_2 + 0x14;
      return;
    }
    param_1[1] = *(int *)(param_2 + 0xc) << 8;
    iVar1 = *(int *)(param_2 + 8) + -1;
    param_1[2] = iVar1;
    param_1[4] = param_2 + (iVar1 * 3 + 5) * 4;
  }
  return;
}

