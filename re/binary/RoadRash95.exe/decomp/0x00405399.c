
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

undefined4 thunk_FUN_004f04b5(int param_1)

{
  bool bVar1;
  __crt_signal_action_t *p_Var2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uStack_38;
  int iStack_34;
  code *pcStack_24;
  void *pvStack_14;
  
  piVar6 = (int *)0x0;
  uStack_38 = 0;
  bVar1 = true;
  if (param_1 < 0xc) {
    if (param_1 != 0xb) {
      if (param_1 == 2) goto LAB_004f053e;
      if (param_1 != 4) {
        if (param_1 == 6) goto LAB_004f053e;
        if (param_1 != 8) goto LAB_004f0511;
      }
    }
    piVar6 = (int *)thunk_FUN_004dcd37();
    if (piVar6 == (int *)0x0) {
      ExceptionList = pvStack_14;
      return 0xffffffff;
    }
    p_Var2 = siglookup(param_1,(__crt_signal_action_t *)*piVar6);
    if (p_Var2 == (__crt_signal_action_t *)0x0) {
LAB_004f0511:
      puVar3 = (undefined4 *)thunk_FUN_004dc155();
      *puVar3 = 0x16;
      thunk_FUN_004dbef6();
      ExceptionList = pvStack_14;
      return 0xffffffff;
    }
    p_Var2 = p_Var2 + 8;
    bVar1 = false;
  }
  else {
    if (((param_1 != 0xf) && (param_1 != 0x15)) && (param_1 != 0x16)) goto LAB_004f0511;
LAB_004f053e:
    p_Var2 = (__crt_signal_action_t *)get_global_action_nolock(param_1);
  }
  iStack_34 = 0;
  if (bVar1) {
    ___acrt_lock(3);
  }
  pcStack_24 = *(code **)p_Var2;
  if (bVar1) {
    pcStack_24 = (code *)thunk_FUN_004f01ad(pcStack_24);
  }
  if (pcStack_24 == (code *)0x1) goto LAB_004f05ff;
  if (pcStack_24 == (code *)0x0) {
    if (bVar1) {
      ___acrt_unlock(3);
    }
                    /* WARNING: Subroutine does not return */
    thunk_FUN_004bc025(3);
  }
  if (((param_1 == 8) || (param_1 == 0xb)) || (param_1 == 4)) {
    iStack_34 = piVar6[1];
    piVar6[1] = 0;
    if (param_1 == 8) {
      iVar4 = thunk_FUN_004dccd3();
      uStack_38 = *(undefined4 *)(iVar4 + 8);
      iVar4 = thunk_FUN_004dccd3();
      *(undefined4 *)(iVar4 + 8) = 0x8c;
      goto LAB_004f05ce;
    }
  }
  else {
LAB_004f05ce:
    if (param_1 == 8) {
      iVar4 = DAT_00582c6c * 0xc + *piVar6;
      iVar5 = DAT_00582c70 * 0xc + iVar4;
      for (; iVar4 != iVar5; iVar4 = iVar4 + 0xc) {
        *(undefined4 *)(iVar4 + 8) = 0;
      }
      goto LAB_004f05ff;
    }
  }
  *(undefined4 *)p_Var2 = DAT_005a58c0;
LAB_004f05ff:
  FUN_004f063f();
  if (pcStack_24 != (code *)0x1) {
    if (param_1 == 8) {
      iVar4 = thunk_FUN_004dccd3();
      (*(code *)PTR_guard_check_icall_00620000)(8,*(undefined4 *)(iVar4 + 8));
      (*pcStack_24)();
    }
    else {
      (*(code *)PTR_guard_check_icall_00620000)(param_1);
      (*pcStack_24)();
      if ((param_1 != 0xb) && (param_1 != 4)) {
        ExceptionList = pvStack_14;
        return 0;
      }
    }
    piVar6[1] = iStack_34;
    if (param_1 == 8) {
      iVar4 = thunk_FUN_004dccd3();
      *(undefined4 *)(iVar4 + 8) = uStack_38;
    }
  }
  ExceptionList = pvStack_14;
  return 0;
}

