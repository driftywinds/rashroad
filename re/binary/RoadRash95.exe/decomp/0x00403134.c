
void * __fastcall thunk_FUN_0042ab60(uint param_1)

{
  void *_Dst;
  int iVar1;
  
  _Dst = DAT_005abcc4;
  DAT_005abcc8 = DAT_005abcc4;
  if (DAT_00591fa0 == '\0') {
    _Dst = (void *)thunk_FUN_004bba30(param_1);
  }
  else {
    iVar1 = 4 - (param_1 & 3);
    if ((param_1 & 3) == 0) {
      iVar1 = 0;
    }
    param_1 = param_1 + iVar1;
    DAT_005abcc4 = (void *)((int)DAT_005abcc4 + param_1);
    if (DAT_005abcc0 <= DAT_005abcc4) {
      return (void *)0x0;
    }
  }
  if (_Dst != (void *)0x0) {
    _memset(_Dst,0,param_1);
  }
  return _Dst;
}

