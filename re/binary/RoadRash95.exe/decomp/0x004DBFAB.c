
undefined4 FUN_004dbfab(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = thunk_FUN_004dccd3();
  uVar1 = *(undefined4 *)(iVar2 + 0x35c);
  *(undefined4 *)(iVar2 + 0x35c) = param_1;
  return uVar1;
}

