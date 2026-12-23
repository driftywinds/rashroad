
ushort * __cdecl ___pctype_func(void)

{
  int iVar1;
  undefined4 *puStack_8;
  
  iVar1 = thunk_FUN_004dccd3();
  puStack_8 = *(undefined4 **)(iVar1 + 0x4c);
  ___acrt_update_locale_info(iVar1,&puStack_8);
  return (ushort *)*puStack_8;
}

