
void __fastcall FUN_00473820(undefined4 *param_1,int *param_2,char param_3)

{
  *param_1 = param_2;
  if (param_2 != (int *)0x0) {
    if (param_3 != '\0') {
      param_1[1] = 0;
      return;
    }
    param_1[1] = *param_2 << 8;
  }
  return;
}

