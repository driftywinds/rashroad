
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

undefined4 FUN_004e47ff(FILE *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined *local_20;
  void *local_14 [2];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_0058ce60;
  uStack_c = 0x4e480b;
  if (param_1 == (FILE *)0x0) {
    puVar2 = (undefined4 *)thunk_FUN_004dc155();
    *puVar2 = 0x16;
    thunk_FUN_004dbef6();
    ExceptionList = local_14[0];
    return 0xffffffff;
  }
  bVar1 = false;
  __lock_file(param_1);
  local_8 = (undefined *)0x0;
  if (((uint)param_1->_flag >> 0xc & 1) == 0) {
    uVar3 = __fileno(param_1);
    if ((uVar3 == 0xffffffff) || (uVar3 == 0xfffffffe)) {
      local_20 = &DAT_005a5c88;
    }
    else {
      local_20 = (undefined *)((uVar3 & 0x3f) * 0x38 + (&DAT_005d6308)[(int)uVar3 >> 6]);
    }
    puVar5 = &DAT_005a5c88;
    if (local_20[0x29] != '\0') goto LAB_004e48b4;
    if ((uVar3 != 0xffffffff) && (uVar3 != 0xfffffffe)) {
      puVar5 = (undefined *)((uVar3 & 0x3f) * 0x38 + (&DAT_005d6308)[(int)uVar3 >> 6]);
    }
    if ((puVar5[0x2d] & 1) != 0) goto LAB_004e48b4;
  }
  bVar1 = true;
LAB_004e48b4:
  if (bVar1) {
    uVar4 = __fgetc_nolock(param_1);
    local_8 = (undefined *)0xfffffffe;
    FUN_004e4910();
    ExceptionList = local_14[0];
    return uVar4;
  }
  puVar2 = (undefined4 *)thunk_FUN_004dc155();
  *puVar2 = 0x16;
  thunk_FUN_004dbef6();
  thunk_FUN_0048c2a0(&DAT_005a58c0,local_14,0xfffffffe);
  ExceptionList = local_14[0];
  return 0xffffffff;
}

