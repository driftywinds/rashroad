
void __fastcall FUN_0046e1e0(ushort param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0;
  if (param_1 != 0) {
    for (; (param_1 & 1) == 0; param_1 = param_1 >> 1) {
      iVar1 = iVar1 + 1;
    }
    do {
      param_1 = param_1 >> 1;
      iVar2 = iVar2 + 1;
    } while ((param_1 & 1) != 0);
  }
  *param_2 = iVar1;
  *param_3 = iVar2;
  return;
}

