
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

undefined4 FUN_004f1d37(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_14;
  
  ___acrt_lowio_lock_fh(*param_1);
  uVar1 = *(uint *)*param_2;
  iVar2 = param_2[2];
  if ((*(byte *)((&DAT_005d6308)[(int)uVar1 >> 6] + 0x28 + (uVar1 & 0x3f) * 0x38) & 1) == 0) {
    *(undefined1 *)(iVar2 + 0x1c) = 1;
    uVar3 = 9;
    *(undefined4 *)(iVar2 + 0x18) = 9;
  }
  else {
    uVar3 = thunk_FUN_004f20c0(uVar1,*(undefined4 *)param_2[1],((undefined4 *)param_2[1])[1],iVar2);
  }
  FUN_004f1dc1();
  ExceptionList = local_14;
  return uVar3;
}

