
int __cdecl ____mb_cur_max_func(void)

{
  int iVar1;
  int iStack_8;
  
  iVar1 = thunk_FUN_004dccd3();
  iStack_8 = *(int *)(iVar1 + 0x4c);
  ___acrt_update_locale_info(iVar1,&iStack_8);
  return *(int *)(iStack_8 + 4);
}

