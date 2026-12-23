
/* Library Function - Single Match
    __putwch
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

wint_t __cdecl __putwch(wchar_t _WCh)

{
  ushort uVar1;
  undefined4 local_14;
  wchar_t *local_10;
  undefined4 local_c;
  __crt_seh_guarded_call<unsigned_short> local_5;
  
  local_10 = &_WCh;
  local_c = 9;
  local_14 = 9;
  uVar1 = __crt_seh_guarded_call<unsigned_short>::
          operator()<<lambda_f828341fbe69b7c0d4c527b01f22877f>,<lambda_9e0b6ab72a5b3ae37ad997d08b519f50>&,<lambda_f01deac0a8d65d6e0411edf7e0af5775>_>
                    (&local_5,(<lambda_f828341fbe69b7c0d4c527b01f22877f> *)&local_14,
                     (<lambda_9e0b6ab72a5b3ae37ad997d08b519f50> *)&local_10,
                     (<lambda_f01deac0a8d65d6e0411edf7e0af5775> *)&local_c);
  return uVar1;
}

