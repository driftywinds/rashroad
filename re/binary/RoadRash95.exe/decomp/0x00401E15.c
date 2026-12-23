
void thunk_FUN_004dcf32(int param_1,int *param_2,int param_3)

{
  int iVar1;
  
  if ((*param_2 != (&DAT_005d62ac)[param_3]) && ((*(uint *)(param_1 + 0x350) & DAT_005a6374) == 0))
  {
    iVar1 = thunk_FUN_004ee688();
    *param_2 = iVar1;
  }
  return;
}

