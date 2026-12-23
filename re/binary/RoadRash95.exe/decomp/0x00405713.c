
undefined4 thunk_FUN_004db352(char *param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uStack_10;
  
  if ((param_1 != (char *)0x0) && (param_2 != 0)) {
    if (param_3 != 0) {
      pcVar3 = param_1;
      do {
        cVar1 = pcVar3[param_3 - (int)param_1];
        *pcVar3 = cVar1;
        pcVar3 = pcVar3 + 1;
        if (cVar1 == '\0') {
          return 0;
        }
        param_2 = param_2 + -1;
      } while (param_2 != 0);
      *param_1 = '\0';
      puVar2 = (undefined4 *)thunk_FUN_004dc155();
      uStack_10 = 0x22;
      goto LAB_004db378;
    }
    *param_1 = '\0';
  }
  puVar2 = (undefined4 *)thunk_FUN_004dc155();
  uStack_10 = 0x16;
LAB_004db378:
  *puVar2 = uStack_10;
  thunk_FUN_004dbef6();
  return uStack_10;
}

