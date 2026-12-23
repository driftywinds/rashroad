
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 ___acrt_GetModuleFileNameA(HMODULE param_1,undefined4 param_2,undefined4 param_3)

{
  DWORD DVar1;
  uint uVar2;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined1 uStack_21c;
  undefined1 uStack_215;
  WCHAR aWStack_214 [262];
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(aWStack_214 + 0x108);
  DVar1 = GetModuleFileNameW(param_1,aWStack_214,0x105);
  if (DVar1 == 0) {
    DVar1 = GetLastError();
    ___acrt_errno_map_os_error(DVar1);
    uStack_220 = 0;
  }
  else {
    uStack_220 = 0;
    uStack_230 = param_2;
    uStack_22c = param_3;
    uStack_228 = param_2;
    uStack_224 = param_3;
    uStack_21c = 0;
    uVar2 = __acrt_get_utf8_acp_compatibility_codepage();
    thunk_FUN_004e9f16(aWStack_214,&uStack_230,&uStack_215,uVar2);
  }
  return uStack_220;
}

