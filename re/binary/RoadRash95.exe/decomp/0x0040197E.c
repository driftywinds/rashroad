
void thunk_FUN_004dcfa7(int param_1,int *param_2,int param_3)

{
  int iVar1;
  
  if ((*param_2 != (&DAT_005d67b8)[param_3]) && ((*(uint *)(param_1 + 0x350) & DAT_005a6374) == 0))
  {
    iVar1 = thunk_FUN_004ea9eb();
    *param_2 = iVar1;
  }
  return;
}

