
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

undefined4 FUN_004e052a(undefined4 param_1,FILE *param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined *local_20;
  void *local_14 [2];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_0058ccf0;
  uStack_c = 0x4e0536;
  if (param_2 == (FILE *)0x0) {
    *(undefined1 *)(param_3 + 0x1c) = 1;
    *(undefined4 *)(param_3 + 0x18) = 0x16;
    thunk_FUN_004dbe5a(0,0,0,0,0,param_3);
    ExceptionList = local_14[0];
    return 0xffffffff;
  }
  __lock_file(param_2);
  local_8 = (undefined *)0x0;
  if (((uint)param_2->_flag >> 0xc & 1) == 0) {
    uVar2 = __fileno(param_2);
    if ((uVar2 == 0xffffffff) || (uVar2 == 0xfffffffe)) {
      local_20 = &DAT_005a5c88;
    }
    else {
      local_20 = (undefined *)((uVar2 & 0x3f) * 0x38 + (&DAT_005d6308)[(int)uVar2 >> 6]);
    }
    puVar4 = &DAT_005a5c88;
    if (local_20[0x29] == '\0') {
      if ((uVar2 != 0xffffffff) && (uVar2 != 0xfffffffe)) {
        puVar4 = (undefined *)((uVar2 & 0x3f) * 0x38 + (&DAT_005d6308)[(int)uVar2 >> 6]);
      }
      if ((puVar4[0x2d] & 1) == 0) goto LAB_004e05e6;
    }
    bVar1 = false;
  }
  else {
LAB_004e05e6:
    bVar1 = true;
  }
  if (bVar1) {
    uVar3 = thunk_FUN_004e06ec(param_1,param_2,param_3);
    local_8 = (undefined *)0xfffffffe;
    FUN_004e0656();
    ExceptionList = local_14[0];
    return uVar3;
  }
  *(undefined1 *)(param_3 + 0x1c) = 1;
  *(undefined4 *)(param_3 + 0x18) = 0x16;
  thunk_FUN_004dbe5a(0,0,0,0,0,param_3);
  thunk_FUN_0048c2a0(&DAT_005a58c0,local_14,0xfffffffe);
  ExceptionList = local_14[0];
  return 0xffffffff;
}

