
/* Library Function - Multiple Matches With Same Base Name
    int __cdecl common_vfscanf<char>(unsigned __int64,struct _iobuf * const,char const *
   const,struct __crt_locale_pointers * const,char * const)
    int __cdecl common_vfscanf<wchar_t>(unsigned __int64,struct _iobuf * const,wchar_t const *
   const,struct __crt_locale_pointers * const,char * const)
   
   Library: Visual Studio 2019 Release */

int common_vfscanf<>(undefined1 param_1,undefined4 param_2,int param_3,int param_4,
                    undefined1 param_5,undefined1 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 *local_24;
  undefined4 *local_20;
  undefined1 *local_1c;
  undefined4 *local_18;
  undefined1 *local_14;
  int local_10;
  int local_c;
  __crt_seh_guarded_call<int> local_5;
  
  if ((param_3 == 0) || (param_4 == 0)) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0x16;
    thunk_FUN_004dbef6();
    return -1;
  }
  local_24 = &param_5;
  local_c = param_3;
  local_20 = &param_3;
  local_1c = &param_1;
  local_10 = param_3;
  local_18 = &param_4;
  local_14 = &param_6;
  iVar2 = __crt_seh_guarded_call<int>::
          operator()<<lambda_274ecf0a8038e561263518ab346655e8>,<lambda_21448eb78dd3c4a522ed7c65a98d88e6>&,<lambda_0ca1de2171e49cefb1e8dc85c06db622>_>
                    (&local_5,(<lambda_274ecf0a8038e561263518ab346655e8> *)&local_10,
                     (<lambda_21448eb78dd3c4a522ed7c65a98d88e6> *)&local_24,
                     (<lambda_0ca1de2171e49cefb1e8dc85c06db622> *)&local_c);
  return iVar2;
}

