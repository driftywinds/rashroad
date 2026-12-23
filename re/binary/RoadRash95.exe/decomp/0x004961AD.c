
void FUN_004961ad(EHExceptionRecord *param_1,EHRegistrationNode *param_2,undefined4 param_3,
                 undefined4 param_4,undefined4 param_5,_s_HandlerType *param_6,
                 _s_CatchableType *param_7,undefined4 *param_8,undefined4 param_9,
                 EHRegistrationNode *param_10)

{
  EHRegistrationNode *pEVar1;
  void *pvVar2;
  
  if (param_7 != (_s_CatchableType *)0x0) {
    BuildCatchObjectInternal<__FrameHandler3>(param_1,param_2,param_6,param_7);
  }
  pEVar1 = param_2;
  if (param_10 != (EHRegistrationNode *)0x0) {
    pEVar1 = param_10;
  }
  _UnwindNestedFrames(pEVar1,param_1);
  thunk_FUN_00496f15(param_2,param_4,param_5,*param_8);
  thunk_FUN_00497333(param_2,param_5,param_8[1] + 1);
  pvVar2 = (void *)FUN_00496c0b(param_1,param_2,param_3,param_5,param_6->addressOfHandler,param_9,
                                0x100);
  if (pvVar2 != (void *)0x0) {
    _JumpToContinuation(pvVar2,param_2);
  }
  return;
}

