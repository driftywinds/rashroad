
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

undefined4 FUN_004f0723(int param_1,int param_2)

{
  __crt_signal_action_t *p_Var1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  __crt_signal_action_t *p_Var7;
  BOOL BVar8;
  DWORD DVar9;
  DWORD *pDVar10;
  _func_void_int **pp_Var11;
  _func_void_int *p_Var12;
  __crt_signal_action_t *p_Var13;
  undefined4 local_24;
  void *local_14;
  
  if ((param_2 == 4) || (param_2 == 3)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  bVar3 = false;
  if (!bVar2) {
    if ((((param_1 == 2) || (param_1 == 0x15)) || (param_1 == 0x16)) ||
       ((param_1 == 6 || (param_1 == 0xf)))) {
      local_24 = 0;
      ___acrt_lock(3);
      if ((param_1 == 2) || (param_1 == 0x15)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if ((bVar2) && (DAT_005d67f0 == '\0')) {
        BVar8 = SetConsoleCtrlHandler(FUN_004f0252,1);
        if (BVar8 == 0) {
          DVar9 = GetLastError();
          pDVar10 = (DWORD *)thunk_FUN_004dc13b();
          *pDVar10 = DVar9;
          bVar3 = true;
        }
        else {
          DAT_005d67f0 = '\x01';
        }
      }
      pp_Var11 = get_global_action_nolock(param_1);
      if ((pp_Var11 != (_func_void_int **)0x0) &&
         (local_24 = thunk_FUN_004f01ad(*pp_Var11), param_2 != 2)) {
        p_Var12 = (_func_void_int *)thunk_FUN_004f01ce(param_2);
        *pp_Var11 = p_Var12;
      }
      FUN_004f08cb();
      if (!bVar3) {
        ExceptionList = local_14;
        return local_24;
      }
    }
    else if ((((param_1 == 8) || (param_1 == 4)) || (param_1 == 0xb)) &&
            (piVar5 = (int *)thunk_FUN_004dcd37(), piVar5 != (int *)0x0)) {
      if ((undefined *)*piVar5 == &DAT_00582bb8) {
        iVar6 = FUN_00403a76(DAT_00582c68);
        *piVar5 = iVar6;
        if (iVar6 == 0) goto LAB_004f074e;
        thunk_FUN_0048a7a0(iVar6,&DAT_00582bb8,DAT_00582c68);
      }
      p_Var1 = (__crt_signal_action_t *)*piVar5;
      p_Var7 = siglookup(param_1,p_Var1);
      if (p_Var7 != (__crt_signal_action_t *)0x0) {
        p_Var13 = p_Var7 + 8;
        uVar4 = *(undefined4 *)p_Var13;
        if (param_2 != 2) {
          iVar6 = DAT_00582c64 * 0xc;
          for (; (p_Var7 != p_Var1 + iVar6 && (*(int *)(p_Var13 + -4) == param_1));
              p_Var13 = p_Var13 + 0xc) {
            *(int *)p_Var13 = param_2;
            p_Var7 = p_Var13 + 4;
          }
        }
        ExceptionList = local_14;
        return uVar4;
      }
    }
  }
LAB_004f074e:
  uVar4 = FUN_004f0409(param_1);
  ExceptionList = local_14;
  return uVar4;
}

