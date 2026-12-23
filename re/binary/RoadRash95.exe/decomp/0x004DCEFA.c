
/* Library Function - Single Match
    ___acrt_update_locale_info
   
   Library: Visual Studio 2019 Release */

void ___acrt_update_locale_info(int param_1,int *param_2)

{
  int iVar1;
  
  if ((*param_2 != DAT_005d62ac) && ((*(uint *)(param_1 + 0x350) & DAT_005a6374) == 0)) {
    iVar1 = thunk_FUN_004ee688();
    *param_2 = iVar1;
  }
  return;
}

