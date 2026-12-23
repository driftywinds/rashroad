
undefined4 FUN_004edf81(short *param_1,int param_2,short *param_3,int param_4)

{
  short sVar1;
  undefined4 *puVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_18;
  int local_8;
  
  if (param_4 == 0) {
    if (param_1 != (short *)0x0) goto LAB_004edfbb;
    if (param_2 != 0) goto LAB_004edfa1;
    goto LAB_004ee062;
  }
  if (param_1 != (short *)0x0) {
LAB_004edfbb:
    if (param_2 != 0) {
      if ((param_4 == 0) || (param_3 != (short *)0x0)) {
        local_8 = param_4;
        psVar3 = param_1;
        iVar5 = param_2;
        do {
          if (*psVar3 == 0) {
            if (param_4 != -1) {
              if (param_4 == 0) goto LAB_004ee02f;
              goto LAB_004ee00e;
            }
            iVar4 = (int)param_3 - (int)psVar3;
            goto LAB_004edff4;
          }
          psVar3 = psVar3 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      *param_1 = 0;
    }
  }
LAB_004edfa1:
  puVar2 = (undefined4 *)thunk_FUN_004dc155();
  uStack_18 = 0x16;
  goto LAB_004edfa8;
  while (iVar5 = iVar5 + -1, iVar5 != 0) {
LAB_004edff4:
    sVar1 = *(short *)(iVar4 + (int)psVar3);
    *psVar3 = sVar1;
    psVar3 = psVar3 + 1;
    if (sVar1 == 0) break;
  }
  goto LAB_004ee036;
  while ((iVar5 = iVar5 + -1, iVar5 != 0 && (local_8 = local_8 + -1, local_8 != 0))) {
LAB_004ee00e:
    sVar1 = *param_3;
    param_3 = param_3 + 1;
    *psVar3 = sVar1;
    psVar3 = psVar3 + 1;
    if (sVar1 == 0) goto LAB_004ee062;
  }
LAB_004ee02f:
  if (local_8 == 0) {
    *psVar3 = 0;
  }
LAB_004ee036:
  if (iVar5 == 0) {
    if (param_4 == -1) {
      param_1[param_2 + -1] = 0;
      uStack_18 = 0x50;
    }
    else {
      *param_1 = 0;
      puVar2 = (undefined4 *)thunk_FUN_004dc155();
      uStack_18 = 0x22;
LAB_004edfa8:
      *puVar2 = uStack_18;
      thunk_FUN_004dbef6();
    }
  }
  else {
LAB_004ee062:
    uStack_18 = 0;
  }
  return uStack_18;
}

