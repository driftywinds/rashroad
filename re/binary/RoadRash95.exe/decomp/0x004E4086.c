
undefined4 FUN_004e4086(char *param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uStack_1c;
  
  if (param_4 == 0) {
    if (param_1 == (char *)0x0) {
      if (param_2 == 0) {
        return 0;
      }
    }
    else {
LAB_004e40c0:
      if (param_2 != 0) {
        if (param_4 == 0) {
          *param_1 = '\0';
          return 0;
        }
        if (param_3 != 0) {
          iVar4 = param_4;
          pcVar5 = param_1;
          iVar6 = param_2;
          if (param_4 == -1) {
            do {
              cVar1 = pcVar5[param_3 - (int)param_1];
              *pcVar5 = cVar1;
              pcVar5 = pcVar5 + 1;
              if (cVar1 == '\0') {
                return 0;
              }
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
            iVar6 = 0;
          }
          else {
            do {
              iVar3 = iVar4;
              cVar1 = pcVar5[param_3 - (int)param_1];
              *pcVar5 = cVar1;
              pcVar5 = pcVar5 + 1;
              if (cVar1 == '\0') {
                return 0;
              }
              iVar6 = iVar6 + -1;
            } while ((iVar6 != 0) && (iVar4 = iVar3 + -1, iVar3 + -1 != 0));
            iVar4 = iVar3 + -1;
            if (iVar6 == 0) {
              iVar4 = iVar3;
            }
            if (iVar4 == 0) {
              *pcVar5 = '\0';
            }
          }
          if (iVar6 != 0) {
            return 0;
          }
          if (param_4 == -1) {
            param_1[param_2 + -1] = '\0';
            return 0x50;
          }
          *param_1 = '\0';
          puVar2 = (undefined4 *)thunk_FUN_004dc155();
          uStack_1c = 0x22;
          goto LAB_004e40ad;
        }
        *param_1 = '\0';
      }
    }
  }
  else if (param_1 != (char *)0x0) goto LAB_004e40c0;
  puVar2 = (undefined4 *)thunk_FUN_004dc155();
  uStack_1c = 0x16;
LAB_004e40ad:
  *puVar2 = uStack_1c;
  thunk_FUN_004dbef6();
  return uStack_1c;
}

