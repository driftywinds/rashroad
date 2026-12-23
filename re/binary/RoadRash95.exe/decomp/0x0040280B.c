
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

void thunk_FUN_00496f15(EHRegistrationNode *param_1,void *param_2,_s_FuncInfo *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  void *pvStack_14;
  
  iVar1 = __FrameHandler3::GetCurrentState(param_1,param_2,param_3);
  iVar2 = ___vcrt_getptd();
  *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + 1;
  while (iVar1 != param_4) {
    if ((iVar1 < 0) || (param_3->maxState <= iVar1)) goto LAB_00496ff7;
    iVar2 = param_3->pUnwindMap[iVar1].toState;
    if (param_3->pUnwindMap[iVar1].action != (action *)0x0) {
      thunk_FUN_00497333(param_1,param_3,iVar2);
      __CallSettingFrame_12(param_3->pUnwindMap[iVar1].action,param_1,0x103);
    }
    iVar1 = iVar2;
  }
  FUN_00496fe3();
  if (iVar1 == param_4) {
    thunk_FUN_00497333(param_1,param_3,iVar1);
    ExceptionList = pvStack_14;
    return;
  }
LAB_00496ff7:
                    /* WARNING: Subroutine does not return */
  FUN_00404804();
}

