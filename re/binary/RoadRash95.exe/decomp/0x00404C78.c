
BOOL ___acrt_SetEnvironmentVariableA(char *param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  BOOL BVar3;
  LPCWSTR pWVar4;
  undefined4 uStack_34;
  undefined4 uStack_30;
  LPCWSTR pWStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  char cStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  LPCWSTR pWStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  char cStack_8;
  
  BVar3 = 0;
  pWVar4 = (LPCWSTR)0x0;
  uStack_34 = 0;
  uStack_30 = 0;
  pWStack_2c = (LPCWSTR)0x0;
  uStack_28 = 0;
  uStack_24 = 0;
  cStack_20 = '\0';
  uStack_1c = 0;
  uStack_18 = 0;
  pWStack_14 = (LPCWSTR)0x0;
  uStack_10 = 0;
  uStack_c = 0;
  cStack_8 = '\0';
  uVar1 = __acrt_get_utf8_acp_compatibility_codepage();
  iVar2 = __acrt_mbs_to_wcs_cp<__crt_win32_buffer_internal_dynamic_resizing>
                    (param_1,(__crt_win32_buffer<wchar_t,__crt_win32_buffer_internal_dynamic_resizing>
                              *)&uStack_34,uVar1);
  if (iVar2 == 0) {
    uVar1 = __acrt_get_utf8_acp_compatibility_codepage();
    iVar2 = __acrt_mbs_to_wcs_cp<__crt_win32_buffer_internal_dynamic_resizing>
                      (param_2,(__crt_win32_buffer<wchar_t,__crt_win32_buffer_internal_dynamic_resizing>
                                *)&uStack_1c,uVar1);
    pWVar4 = pWStack_14;
    if (iVar2 == 0) {
      BVar3 = SetEnvironmentVariableW(pWStack_2c,pWStack_14);
    }
  }
  if (cStack_8 != '\0') {
    thunk_FUN_004dd020(pWVar4);
  }
  if (cStack_20 != '\0') {
    thunk_FUN_004dd020(pWStack_2c);
  }
  return BVar3;
}

