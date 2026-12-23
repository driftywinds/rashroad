
/* Library Function - Multiple Matches With Different Base Names
    int __cdecl __acrt_mbs_to_wcs_cp<struct __crt_win32_buffer_internal_dynamic_resizing>(char const
   * const,class __crt_win32_buffer<wchar_t,struct __crt_win32_buffer_internal_dynamic_resizing>
   &,unsigned int)
    int __cdecl __acrt_wcs_to_mbs_cp<struct __crt_win32_buffer_internal_dynamic_resizing>(wchar_t
   const * const,class __crt_win32_buffer<char,struct __crt_win32_buffer_internal_dynamic_resizing>
   &,unsigned int)
   
   Library: Visual Studio 2019 Release */

int __cdecl
__acrt_wcs_to_mbs_cp<__crt_win32_buffer_internal_dynamic_resizing>
          (wchar_t *param_1,
          __crt_win32_buffer<char,__crt_win32_buffer_internal_dynamic_resizing> *param_2,
          uint param_3)

{
  int iVar1;
  undefined1 local_5;
  
  iVar1 = thunk_FUN_004e8cc4(param_1,param_2,&local_5,param_3);
  return iVar1;
}

