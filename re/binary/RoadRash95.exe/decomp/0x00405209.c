
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void ___acrt_call_reportfault(int param_1,DWORD param_2,DWORD param_3)

{
  BOOL BVar1;
  LONG LVar2;
  _EXCEPTION_POINTERS _Stack_32c;
  EXCEPTION_RECORD EStack_324;
  undefined4 auStack_2d4 [39];
  
  if (param_1 != -1) {
    thunk_FUN_0048a23a();
  }
  _memset(&EStack_324,0,0x50);
  _memset(auStack_2d4,0,0x2cc);
  _Stack_32c.ExceptionRecord = &EStack_324;
  _Stack_32c.ContextRecord = (PCONTEXT)auStack_2d4;
  auStack_2d4[0] = 0x10001;
  EStack_324.ExceptionCode = param_2;
  EStack_324.ExceptionFlags = param_3;
  BVar1 = IsDebuggerPresent();
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  LVar2 = UnhandledExceptionFilter(&_Stack_32c);
  if (((LVar2 == 0) && (BVar1 == 0)) && (param_1 != -1)) {
    thunk_FUN_0048a23a();
  }
  return;
}

