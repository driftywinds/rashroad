
undefined ** FUN_004eda0c(__crt_locale_data *param_1)

{
  bool bVar1;
  undefined **ppuVar2;
  __crt_lc_time_data *p_Var3;
  
  if (*(int *)(param_1 + 0xb4) == 0) {
    ppuVar2 = &PTR_DAT_00583160;
  }
  else {
    p_Var3 = (__crt_lc_time_data *)FUN_00404958(1,0x164);
    if (p_Var3 == (__crt_lc_time_data *)0x0) {
      thunk_FUN_004dd020(0);
    }
    else {
      bVar1 = initialize_lc_time(p_Var3,param_1);
      if (bVar1) {
        *(undefined4 *)(p_Var3 + 0xb0) = 1;
        thunk_FUN_004dd020(0);
        return (undefined **)p_Var3;
      }
      ___acrt_locale_free_time(p_Var3);
      thunk_FUN_004dd020(p_Var3);
    }
    ppuVar2 = (undefined **)0x0;
  }
  return ppuVar2;
}

