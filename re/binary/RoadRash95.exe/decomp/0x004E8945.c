
undefined4 FUN_004e8945(short *param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  undefined4 uStack_1c;
  
  if (param_4 == 0) {
    if (param_1 == (short *)0x0) {
      if (param_2 == 0) {
        return 0;
      }
    }
    else {
LAB_004e897f:
      if (param_2 != 0) {
        if (param_4 == 0) {
          *param_1 = 0;
          return 0;
        }
        if (param_3 != 0) {
          iVar4 = param_4;
          psVar5 = param_1;
          iVar6 = param_2;
          if (param_4 == -1) {
            do {
              sVar1 = *(short *)((param_3 - (int)param_1) + (int)psVar5);
              *psVar5 = sVar1;
              psVar5 = psVar5 + 1;
              if (sVar1 == 0) {
                return 0;
              }
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
            iVar6 = 0;
          }
          else {
            do {
              iVar3 = iVar4;
              sVar1 = *(short *)((param_3 - (int)param_1) + (int)psVar5);
              *psVar5 = sVar1;
              psVar5 = psVar5 + 1;
              if (sVar1 == 0) {
                return 0;
              }
              iVar6 = iVar6 + -1;
            } while ((iVar6 != 0) && (iVar4 = iVar3 + -1, iVar3 + -1 != 0));
            iVar4 = iVar3 + -1;
            if (iVar6 == 0) {
              iVar4 = iVar3;
            }
            if (iVar4 == 0) {
              *psVar5 = 0;
            }
          }
          if (iVar6 != 0) {
            return 0;
          }
          if (param_4 == -1) {
            param_1[param_2 + -1] = 0;
            return 0x50;
          }
          *param_1 = 0;
          puVar2 = (undefined4 *)thunk_FUN_004dc155();
          uStack_1c = 0x22;
          goto LAB_004e896c;
        }
        *param_1 = 0;
      }
    }
  }
  else if (param_1 != (short *)0x0) goto LAB_004e897f;
  puVar2 = (undefined4 *)thunk_FUN_004dc155();
  uStack_1c = 0x16;
LAB_004e896c:
  *puVar2 = uStack_1c;
  thunk_FUN_004dbef6();
  return uStack_1c;
}

