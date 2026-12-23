
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

errno_t __cdecl __waccess_s(wchar_t *_Filename,int _AccessMode)

{
  undefined4 *puVar1;
  BOOL BVar2;
  DWORD DVar3;
  errno_t *peVar4;
  errno_t eVar5;
  byte abStack_2c [36];
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(abStack_2c + 0x28);
  if (_Filename == (wchar_t *)0x0) {
    puVar1 = (undefined4 *)thunk_FUN_004dc13b();
    *puVar1 = 0;
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    eVar5 = 0x16;
    *puVar1 = 0x16;
    thunk_FUN_004dbef6();
  }
  else if ((_AccessMode & 0xfffffff9U) == 0) {
    BVar2 = GetFileAttributesExW(_Filename,GetFileExInfoStandard,abStack_2c);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
      ___acrt_errno_map_os_error(DVar3);
    }
    else {
      if ((((abStack_2c[0] & 0x10) != 0) || ((abStack_2c[0] & 1) == 0)) ||
         (((uint)_AccessMode >> 1 & 1) == 0)) {
        return 0;
      }
      puVar1 = (undefined4 *)thunk_FUN_004dc13b();
      *puVar1 = 5;
      puVar1 = (undefined4 *)thunk_FUN_004dc155();
      *puVar1 = 0xd;
    }
    peVar4 = (errno_t *)thunk_FUN_004dc155();
    eVar5 = *peVar4;
  }
  else {
    puVar1 = (undefined4 *)thunk_FUN_004dc13b();
    *puVar1 = 0;
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    eVar5 = 0x16;
    *puVar1 = 0x16;
    thunk_FUN_004dbef6();
  }
  return eVar5;
}

