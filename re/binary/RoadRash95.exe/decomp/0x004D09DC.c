
/* WARNING: Removing unreachable block (ram,0x004d0a44) */

undefined4 FUN_004d09dc(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int extraout_ECX;
  longlong lVar2;
  _FILETIME local_c;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0x16;
    thunk_FUN_004dbef6();
  }
  else if (param_2 == 1) {
    local_c.dwLowDateTime = 0;
    local_c.dwHighDateTime = 0;
    GetSystemTimeAsFileTime(&local_c);
    lVar2 = __alldvrm(local_c.dwLowDateTime + 0x2ac18000,
                      (local_c.dwHighDateTime + 0xfe624e22) -
                      (uint)(local_c.dwLowDateTime < 0xd53e8000),10000000,0);
    if (lVar2 < 0x7fffd280) {
      *param_1 = (int)lVar2;
      param_1[1] = extraout_ECX * 100;
      return 1;
    }
  }
  return 0;
}

