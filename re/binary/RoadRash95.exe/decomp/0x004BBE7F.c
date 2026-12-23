
void FUN_004bbe7f(UINT param_1,char param_2)

{
  HANDLE hProcess;
  UINT uExitCode;
  
  if (param_2 != '\0') {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  FUN_004bbf32(param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}

