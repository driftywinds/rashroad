
bool FUN_004d9ed1(uint param_1)

{
  int iVar1;
  bool bVar2;
  int local_8;
  
  if ((param_1 & 0x8000) == 0) {
    if ((param_1 & 0x74000) == 0) {
      iVar1 = thunk_FUN_004d4ed4(&local_8);
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      bVar2 = local_8 != 0x8000;
    }
    else {
      bVar2 = true;
    }
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}

