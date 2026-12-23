
uint FUN_004d8e80(HANDLE param_1,int param_2,PLARGE_INTEGER param_3,int param_4)

{
  LARGE_INTEGER liDistanceToMove;
  LARGE_INTEGER liDistanceToMove_00;
  BOOL BVar1;
  DWORD DVar2;
  DWORD unaff_ESI;
  DWORD in_stack_ffffffec;
  uint in_stack_fffffff0;
  undefined4 local_c;
  int local_8;
  
  BVar1 = SetFilePointerEx(param_1,(LARGE_INTEGER)
                                   ((ulonglong)((int)register0x00000010 - 0x14) << 0x20),
                           (PLARGE_INTEGER)0x1,unaff_ESI);
  if (BVar1 != 0) {
    local_c = 0;
    local_8 = 0;
    liDistanceToMove.s.HighPart = (LONG)&local_c;
    liDistanceToMove.s.LowPart = param_2 >> 0x1f;
    BVar1 = SetFilePointerEx(param_1,liDistanceToMove,param_3,in_stack_ffffffec);
    if (BVar1 != 0) {
      if (local_8 < 0) {
        return local_c;
      }
      if ((local_8 < 1) && (local_c < 0x80000000)) {
        return local_c;
      }
      liDistanceToMove_00.s.HighPart = 0;
      liDistanceToMove_00.s.LowPart = in_stack_fffffff0;
      SetFilePointerEx(param_1,liDistanceToMove_00,(PLARGE_INTEGER)0x0,in_stack_fffffff0);
      *(undefined1 *)(param_4 + 0x1c) = 1;
      *(undefined4 *)(param_4 + 0x18) = 0x16;
      return 0xffffffff;
    }
  }
  DVar2 = GetLastError();
  thunk_FUN_004dc10e(DVar2,param_4);
  return 0xffffffff;
}

