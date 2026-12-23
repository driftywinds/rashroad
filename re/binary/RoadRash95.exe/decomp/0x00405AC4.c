
void __fastcall thunk_FUN_0046bdf0(uint param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(&DAT_005a2c28 + (param_1 & 0x3ff) * 4);
  iVar2 = *(int *)(&DAT_005a3c24 + (param_1 & 0x3ff) * -4);
  switch(param_1 >> 10 & 3) {
  case 0:
    *param_2 = iVar1 * 2;
    *param_3 = iVar2 * 2;
    return;
  case 1:
    *param_2 = iVar2 * 2;
    *param_3 = iVar1 * -2;
    return;
  case 2:
    *param_2 = iVar1 * -2;
    *param_3 = iVar2 * -2;
    return;
  case 3:
    *param_2 = iVar2 * -2;
    *param_3 = iVar1 * 2;
    return;
  }
}

