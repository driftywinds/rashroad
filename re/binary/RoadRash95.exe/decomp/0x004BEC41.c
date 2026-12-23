
void FUN_004bec41(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  ushort *puVar1;
  
  if (param_3 == (undefined4 *)0x0) {
    puVar1 = ___pctype_func();
  }
  else {
    puVar1 = *(ushort **)*param_3;
  }
  ___acrt_locale_get_ctype_array_value(puVar1,param_1,param_2);
  return;
}

