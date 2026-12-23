
undefined8 __thiscall
FUN_004d8f2b(DWORD param_1,HANDLE param_2,undefined4 param_3,DWORD param_4,PLARGE_INTEGER param_5)

{
  LARGE_INTEGER liDistanceToMove;
  BOOL BVar1;
  DWORD DVar2;
  undefined1 auStack_6 [2];
  
  liDistanceToMove.s.HighPart = (LONG)(auStack_6 + -6);
  liDistanceToMove.s.LowPart = param_4;
  DVar2 = param_1;
  BVar1 = SetFilePointerEx(param_2,liDistanceToMove,param_5,param_1);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    thunk_FUN_004dc10e(DVar2);
    return 0xffffffffffffffff;
  }
  return CONCAT44(param_1,DVar2);
}

