
/* Library Function - Multiple Matches With Different Base Names
    int __cdecl console_input_reopen_and_retry<class <lambda_85400ca41a6b47f310067dd85064f3eb>
   >(class <lambda_85400ca41a6b47f310067dd85064f3eb> const &)
    int __cdecl console_output_reopen_and_retry<class <lambda_61c1b8a38cedca4df5fdc542e6ccae6d>
   >(class <lambda_61c1b8a38cedca4df5fdc542e6ccae6d> const &)
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

int __cdecl
FID_conflict_console_output_reopen_and_retry<<lambda_61c1b8a38cedca4df5fdc542e6ccae6d>_>
          (<lambda_85400ca41a6b47f310067dd85064f3eb> *param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  
  BVar1 = WriteConsoleW(DAT_005a6380,*(void **)param_1,*(DWORD *)(param_1 + 4),
                        *(LPDWORD *)(param_1 + 8),(LPVOID)0x0);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    if (DVar2 == 6) {
      FID_conflict____dcrt_terminate_console_output();
      __dcrt_lowio_initialize_console_output();
      BVar1 = WriteConsoleW(DAT_005a6380,*(void **)param_1,*(DWORD *)(param_1 + 4),
                            *(LPDWORD *)(param_1 + 8),(LPVOID)0x0);
    }
  }
  return BVar1;
}

