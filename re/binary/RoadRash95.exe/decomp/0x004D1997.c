
undefined4 FUN_004d1997(int *param_1,int *param_2,char *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  
  if (param_1 != (int *)0x0) {
    *param_1 = 0;
    if (param_2 != (int *)0x0) {
      *param_2 = 0;
    }
    if (param_3 != (char *)0x0) {
      pcVar3 = common_getenv_nolock<char>(param_3);
      if (pcVar3 != (char *)0x0) {
        pcVar5 = pcVar3;
        do {
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        pcVar5 = pcVar5 + (1 - (int)(pcVar3 + 1));
        iVar4 = thunk_FUN_004db440(pcVar5,1);
        *param_1 = iVar4;
        if (iVar4 == 0) {
          puVar2 = (undefined4 *)thunk_FUN_004dc155();
          *puVar2 = 0xc;
          return 0xc;
        }
        iVar4 = thunk_FUN_004db352(iVar4,pcVar5,pcVar3);
        if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
          __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        if (param_2 != (int *)0x0) {
          *param_2 = (int)pcVar5;
        }
      }
      return 0;
    }
  }
  puVar2 = (undefined4 *)thunk_FUN_004dc155();
  *puVar2 = 0x16;
  thunk_FUN_004dbef6();
  return 0x16;
}

