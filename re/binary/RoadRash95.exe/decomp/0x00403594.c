
void thunk_FUN_00489fcd(void)

{
  code *pcVar1;
  BOOL BVar2;
  LONG LVar3;
  undefined4 auStack_328 [39];
  EXCEPTION_RECORD EStack_5c;
  _EXCEPTION_POINTERS _Stack_c;
  
  BVar2 = IsProcessorFeaturePresent(0x17);
  if (BVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)();
  }
  thunk_FUN_0048a23a();
  _memset(auStack_328,0,0x2cc);
  auStack_328[0] = 0x10001;
  _memset(&EStack_5c,0,0x50);
  EStack_5c.ExceptionCode = 0x40000015;
  EStack_5c.ExceptionFlags = 1;
  BVar2 = IsDebuggerPresent();
  _Stack_c.ExceptionRecord = &EStack_5c;
  _Stack_c.ContextRecord = (PCONTEXT)auStack_328;
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  LVar3 = UnhandledExceptionFilter(&_Stack_c);
  if ((LVar3 == 0) && (BVar2 != 1)) {
    thunk_FUN_0048a23a();
  }
  return;
}

