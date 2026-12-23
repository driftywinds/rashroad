
SIZE_T * __fastcall FUN_004239e0(SIZE_T *param_1,uint param_2)

{
  uint _Size;
  
  if (param_1 != (SIZE_T *)0x0) {
    _Size = LocalSize(param_1);
    if (_Size == 0) {
      GetLastError();
      return (SIZE_T *)0x0;
    }
    if (param_2 <= _Size) {
      _memset(param_1,0,_Size);
      goto LAB_00423a42;
    }
    LocalFree(param_1);
  }
  param_1 = LocalAlloc(0x40,param_2);
  _Size = param_2;
  if (param_1 == (SIZE_T *)0x0) {
    GetLastError();
    thunk_FUN_00458a30(0,*(undefined4 *)(DAT_005cd49c + 0x788));
    return (SIZE_T *)0x0;
  }
LAB_00423a42:
  *param_1 = _Size;
  return param_1;
}

