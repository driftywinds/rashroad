
undefined4 FUN_004df0f8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 local_30 [40];
  undefined4 local_8;
  
  thunk_FUN_004a52a0(0);
  local_8 = 0;
  puVar3 = local_30;
  iVar1 = ____mb_cur_max_func();
  iVar1 = thunk_FUN_004dee82(&local_8,param_1,iVar1,param_2,puVar3);
  uVar2 = local_8;
  if (iVar1 != 0) {
    uVar2 = 0xffffffff;
  }
  thunk_FUN_004a54e0();
  return uVar2;
}

