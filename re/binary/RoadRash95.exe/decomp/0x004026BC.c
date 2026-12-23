
int thunk_FUN_00479480(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = param_1 + 1;
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((iVar2 + -1 == 0) && (param_1 != (undefined4 *)0x0)) {
    *param_1 = MFPlayer::vftable;
    if ((HANDLE)param_1[8] != (HANDLE)0x0) {
      CloseHandle((HANDLE)param_1[8]);
    }
    thunk_FUN_00489042(param_1,0x28);
  }
  return iVar2 + -1;
}

