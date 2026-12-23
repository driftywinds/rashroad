
/* WARNING: Removing unreachable block (ram,0x004d0d0d) */

longlong thunk_FUN_004d0ccc(longlong *param_1)

{
  longlong lVar1;
  _FILETIME _Stack_c;
  
  _Stack_c.dwLowDateTime = 0;
  _Stack_c.dwHighDateTime = 0;
  GetSystemTimeAsFileTime(&_Stack_c);
  lVar1 = __alldiv(_Stack_c.dwLowDateTime + 0x2ac18000,
                   (_Stack_c.dwHighDateTime + 0xfe624e22) -
                   (uint)(_Stack_c.dwLowDateTime < 0xd53e8000),10000000,0);
  if (0x793582aff < lVar1) {
    lVar1 = -1;
  }
  if (param_1 != (longlong *)0x0) {
    *param_1 = lVar1;
  }
  return lVar1;
}

