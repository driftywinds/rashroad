
undefined4 FUN_004d08de(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  _FILETIME local_c;
  
  local_c.dwLowDateTime = 0;
  local_c.dwHighDateTime = 0;
  GetSystemTimeAsFileTime(&local_c);
  iVar2 = (local_c.dwHighDateTime + 0xfe624e22) - (uint)(local_c.dwLowDateTime < 0xd53e8000);
  if ((iVar2 < 0x4c4b25) &&
     ((iVar2 < 0x4c4b24 || (local_c.dwLowDateTime + 0x2ac18000 < 0xe1404000)))) {
    uVar1 = __alldiv(local_c.dwLowDateTime + 0x2ac18000,iVar2,10000000,0);
  }
  else {
    uVar1 = 0xffffffff;
  }
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = uVar1;
  }
  return uVar1;
}

