
undefined4 FUN_004d1e8e(undefined4 *param_1,undefined1 *param_2,char *param_3,char *param_4)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)thunk_FUN_004dc155();
    *puVar2 = 0x16;
    thunk_FUN_004dbef6();
    return 0x16;
  }
  *param_1 = 0;
  if (param_2 == (undefined1 *)0x0) {
    if (param_3 == (char *)0x0) goto LAB_004d1ec5;
  }
  else if (param_3 != (char *)0x0) {
    *param_2 = 0;
LAB_004d1ec5:
    pcVar3 = common_getenv_nolock<char>(param_4);
    if (pcVar3 != (char *)0x0) {
      pcVar5 = pcVar3;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      *param_1 = pcVar5 + (1 - (int)(pcVar3 + 1));
      if (param_3 != (char *)0x0) {
        if (param_3 < pcVar5 + (1 - (int)(pcVar3 + 1))) {
          return 0x22;
        }
        iVar4 = thunk_FUN_004db352(param_2,param_3,pcVar3);
        if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
          __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
    }
    return 0;
  }
  puVar2 = (undefined4 *)thunk_FUN_004dc155();
  *puVar2 = 0x16;
  thunk_FUN_004dbef6();
  return 0x16;
}

