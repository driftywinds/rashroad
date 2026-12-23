
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int thunk_FUN_0042a690(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char cVar6;
  int iStack_14;
  int *piStack_10;
  int iStack_c;
  char cStack_5;
  
  cStack_5 = '\0';
  iVar2 = thunk_FUN_0042a880(&iStack_c,&iStack_14);
  if (iVar2 == 0) {
    DAT_006185dc = 3;
    return 0;
  }
  piVar1 = (int *)(iVar2 + 0xc);
  iVar3 = *param_1;
  iStack_14 = iVar2;
  if (iVar3 == 0) {
    iVar3 = thunk_FUN_0042adf0();
    *param_1 = iVar3;
    if (iVar3 == 0) {
      DAT_006185dc = 1;
      return 0;
    }
    cStack_5 = '\x01';
  }
  if (*(int *)(iVar2 + 0x14) != 0) {
    thunk_FUN_0048a7a0(iVar3,*(int *)(iVar2 + 0x14),*piVar1);
    goto LAB_0042a808;
  }
  iStack_c = FUN_00429490();
  if (iStack_c == 0) {
    iVar2 = DAT_006185dc;
LAB_0042a7df:
    cVar6 = cStack_5;
LAB_0042a7e2:
    if (iVar2 == 0) {
LAB_0042a808:
      return *param_1;
    }
  }
  else {
    if (*piStack_10 != 0) {
      if (piStack_10[5] != *(int *)(iVar2 + 8)) {
        piStack_10[5] = *(int *)(iVar2 + 8);
        pcVar5 = (char *)(*(int *)(iVar2 + 8) + piStack_10[3]);
        piStack_10[4] = (int)pcVar5;
        _DAT_006185cc = (int)*pcVar5;
      }
      puVar4 = (undefined4 *)piStack_10[4];
LAB_0042a799:
      cVar6 = cStack_5;
      if (puVar4[3] == 0) {
        thunk_FUN_0048a7a0(*param_1,puVar4 + 4,puVar4[1]);
        iVar2 = 0;
        goto LAB_0042a7df;
      }
      if (cStack_5 != '\0') {
        iVar2 = thunk_FUN_004bfa70(*param_1,*puVar4);
        *param_1 = iVar2;
        if (iVar2 == 0) goto LAB_0042a7ea;
      }
      iVar2 = thunk_FUN_004201d0(puVar4[2],*param_1,*puVar4);
      goto LAB_0042a7e2;
    }
    puVar4 = (undefined4 *)thunk_FUN_00466080();
    if (piStack_10[0xc] != *(int *)(iStack_14 + 8)) {
      piStack_10[0xc] = *(int *)(iStack_14 + 8);
      thunk_FUN_004d8f7c(*(undefined4 *)(iStack_c + 0x24),*(undefined4 *)(iStack_14 + 8),0);
    }
    iVar2 = thunk_FUN_004dac68(*(undefined4 *)(iStack_c + 0x24),puVar4,*piVar1);
    piStack_10[0xc] = piStack_10[0xc] + iVar2;
    if (*piVar1 <= iVar2) goto LAB_0042a799;
    cVar6 = cStack_5;
  }
  if (cVar6 == '\0') {
    return 0;
  }
LAB_0042a7ea:
  thunk_FUN_0042acf0();
  return 0;
}

