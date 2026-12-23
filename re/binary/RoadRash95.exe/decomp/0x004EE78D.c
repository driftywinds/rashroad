
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004ee78d(int param_1)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  short local_b4;
  undefined1 local_b2 [170];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_b2 + 0xae);
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x104;
  iVar2 = ___acrt_GetUserDefaultLocaleName_8(&local_b4,0x55);
  if (1 < iVar2) {
    psVar3 = &local_b4;
    do {
      sVar1 = *psVar3;
      psVar3 = psVar3 + 1;
    } while (sVar1 != 0);
    iVar2 = thunk_FUN_004e8a5b(param_1 + 0x250,0x55,&local_b4,((int)psVar3 - (int)local_b2 >> 1) + 1
                              );
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  return;
}

