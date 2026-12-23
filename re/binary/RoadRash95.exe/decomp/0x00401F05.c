
WORD thunk_FUN_0048a127(void)

{
  WORD WVar1;
  _STARTUPINFOW _Stack_48;
  
  _memset(&_Stack_48,0,0x44);
  GetStartupInfoW(&_Stack_48);
  WVar1 = 10;
  if (((byte)_Stack_48.dwFlags & 1) != 0) {
    WVar1 = _Stack_48.wShowWindow;
  }
  return WVar1;
}

