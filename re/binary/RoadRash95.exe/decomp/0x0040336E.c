
void __fastcall
thunk_FUN_0043b080(undefined4 param_1,int param_2,int param_3,uint param_4,char param_5)

{
  char *pcVar1;
  char cVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  bool bVar11;
  
  if (DAT_00618059 != '\0') {
    if (param_2 == 0) {
      thunk_FUN_00441cb0(param_3,0,param_4);
      return;
    }
    goto LAB_0043b149;
  }
  if ((DAT_0061805a == '\0') || (bVar11 = param_5 != '\0', _param_5 = 0, bVar11)) {
    _param_5 = 1;
  }
  if (param_3 == 0) {
    iVar8 = 0;
    if (0 < DAT_0058f1d8 + -1) {
      puVar3 = &DAT_00594844;
LAB_0043b0e3:
      if (*puVar3 <= param_4 / 10) goto code_r0x0043b0e9;
      if (*puVar3 != 0xffffffff) {
        iVar9 = DAT_0058f1d8 + -2;
        iVar4 = iVar9 * 0x4c;
        iVar6 = iVar4 + 0x5947f4;
        pcVar1 = &DAT_00594850 + iVar4;
        cVar2 = (&DAT_00594850)[iVar4];
        while (cVar2 != '\0') {
          pcVar1 = pcVar1 + -0x4c;
          iVar6 = iVar6 + -0x4c;
          iVar9 = iVar9 + -1;
          cVar2 = *pcVar1;
        }
        if (iVar8 < iVar9) {
          puVar10 = (undefined4 *)(iVar6 + 4);
          do {
            thunk_FUN_0043ae20(puVar10[1],iVar9,*puVar10,*(undefined1 *)(puVar10 + 2));
            iVar9 = iVar9 + -1;
            puVar10 = puVar10 + -0x13;
          } while (iVar8 < iVar9);
        }
      }
      param_3 = 0;
      goto LAB_0043b1af;
    }
  }
  else {
    if (DAT_0061805a == '\0') {
      return;
    }
    iVar8 = DAT_0058f1d8 + -2;
    if (-1 < iVar8) {
      piVar5 = &DAT_00594844 + iVar8 * 0x13;
      do {
        if (*piVar5 == -1) goto LAB_0043b1af;
        piVar5 = piVar5 + -0x13;
        iVar8 = iVar8 + -1;
      } while (-1 < iVar8);
    }
  }
  goto LAB_0043b0f4;
code_r0x0043b0e9:
  iVar8 = iVar8 + 1;
  puVar3 = puVar3 + 0x13;
  if (DAT_0058f1d8 + -1 <= iVar8) goto LAB_0043b0f4;
  goto LAB_0043b0e3;
LAB_0043b1af:
  thunk_FUN_0043ae20(param_3,iVar8,param_4 / 10,_param_5);
LAB_0043b0f4:
  if ((((DAT_0061805a != '\0') && (param_2 == 0)) && (DAT_006041a6 = (undefined1)iVar8, iVar8 != 0))
     && ((&DAT_005941d8)[iVar8 * 0xe] != 0)) {
    iVar9 = DAT_0058f1d8 + -1;
    iVar6 = 0;
    if (0 < iVar9) {
      puVar7 = &DAT_00594200;
      do {
        bVar11 = iVar6 == iVar8;
        iVar6 = iVar6 + 1;
        *puVar7 = bVar11;
        puVar7 = puVar7 + 0x38;
      } while (iVar6 < iVar9);
    }
    thunk_FUN_0043a630();
  }
LAB_0043b149:
  return;
}

