
/* Library Function - Single Match
    ___p___mb_cur_max
   
   Library: Visual Studio 2019 Release */

int ___p___mb_cur_max(void)

{
  int iVar1;
  int local_8;
  
  iVar1 = thunk_FUN_004dccd3();
  local_8 = *(int *)(iVar1 + 0x4c);
  ___acrt_update_locale_info(iVar1,&local_8);
  return local_8 + 4;
}

