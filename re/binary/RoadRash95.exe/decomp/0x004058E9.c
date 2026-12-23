
errno_t __cdecl
__sopen_nolock(int *UnlockFlag,int *_FileHandle,char *_Filename,int _OpenFlag,int _ShareFlag,
              int _PermissionFlag,int _SecureFlag)

{
  uint uVar1;
  int iVar2;
  errno_t eVar3;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  char cStack_8;
  
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  cStack_8 = '\0';
  uVar1 = __acrt_get_utf8_acp_compatibility_codepage();
  iVar2 = __acrt_mbs_to_wcs_cp<__crt_win32_buffer_internal_dynamic_resizing>
                    (_Filename,
                     (__crt_win32_buffer<wchar_t,__crt_win32_buffer_internal_dynamic_resizing> *)
                     &uStack_1c,uVar1);
  if (iVar2 == 0) {
    eVar3 = thunk_FUN_004da1b3(UnlockFlag,_FileHandle,uStack_14,_OpenFlag,_ShareFlag,_PermissionFlag
                               ,_SecureFlag);
  }
  else {
    eVar3 = -1;
  }
  if (cStack_8 != '\0') {
    thunk_FUN_004dd020(uStack_14);
  }
  return eVar3;
}

