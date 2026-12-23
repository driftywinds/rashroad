
/* Library Function - Multiple Matches With Different Base Names
    char * __cdecl get_file_name(class __crt_win32_buffer<char,struct
   __crt_win32_buffer_internal_dynamic_resizing> * const,wchar_t * const)
    wchar_t * __cdecl get_wide(class __crt_win32_buffer<wchar_t,struct
   __crt_win32_buffer_internal_dynamic_resizing> * const,char * const)
   
   Library: Visual Studio 2019 Release */

wchar_t * __cdecl
FID_conflict_get_file_name
          (__crt_win32_buffer<wchar_t,__crt_win32_buffer_internal_dynamic_resizing> *param_1,
          char *param_2)

{
  uint uVar1;
  int iVar2;
  wchar_t *pwVar3;
  
  uVar1 = __acrt_get_utf8_acp_compatibility_codepage();
  iVar2 = __acrt_wcs_to_mbs_cp<__crt_win32_buffer_internal_dynamic_resizing>
                    ((wchar_t *)param_2,
                     (__crt_win32_buffer<char,__crt_win32_buffer_internal_dynamic_resizing> *)
                     param_1,uVar1);
  if (iVar2 == 0) {
    pwVar3 = *(wchar_t **)(param_1 + 8);
  }
  else {
    pwVar3 = (wchar_t *)0x0;
  }
  return pwVar3;
}

