
undefined * __fastcall thunk_FUN_00458540(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined *puVar2;
  
  if (param_2 == 0) {
    return (undefined *)0x0;
  }
  thunk_FUN_00411350(&DAT_005ca8a8,"%s/%s%s%s",&DAT_006041c0,param_1,param_2,param_3);
  iVar1 = __access(&DAT_005ca8a8,0);
  if (iVar1 == 0) {
    return &DAT_005ca8a8;
  }
  thunk_FUN_00411350(&DAT_005ca8a8,"%s%s%s",param_1,param_2,param_3);
  iVar1 = __access(&DAT_005ca8a8,0);
  puVar2 = &DAT_005ca8a8;
  if (iVar1 != 0) {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}

