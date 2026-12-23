
undefined4 FUN_004df03f(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_30 [12];
  int local_24;
  char local_1c;
  undefined4 local_8;
  
  thunk_FUN_004a52a0(param_3);
  local_8 = 0;
  if (local_1c == '\0') {
    thunk_FUN_004b63e0();
  }
  iVar1 = thunk_FUN_004dee82(&local_8,param_1,*(undefined4 *)(local_24 + 4),param_2,local_30);
  uVar2 = local_8;
  if (iVar1 != 0) {
    uVar2 = 0xffffffff;
  }
  thunk_FUN_004a54e0();
  return uVar2;
}

