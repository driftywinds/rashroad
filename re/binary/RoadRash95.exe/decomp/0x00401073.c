
void __fastcall thunk_FUN_0042a880(int param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  int iStack_18;
  int *piStack_8;
  
  piStack_8 = (int *)0x0;
  iVar6 = 0;
  iVar2 = DAT_005abca4;
joined_r0x0042a89c:
  if ((iVar2 == 0) || (piStack_8 != (int *)0x0)) {
    *param_3 = iVar2;
    *param_4 = iVar6;
    return;
  }
  iVar6 = *(int *)(iVar2 + 0x10);
  piStack_8 = (int *)0x0;
  iStack_18 = iVar6;
  if (iVar6 != 0) goto LAB_0042a8c0;
  goto LAB_0042a947;
LAB_0042a8c0:
  do {
    if (piStack_8 != (int *)0x0) goto joined_r0x0042a89c;
    iVar7 = *(int *)(iVar6 + 8);
    iVar8 = 0;
    if (-1 < iVar7) {
      do {
        if (piStack_8 != (int *)0x0) break;
        iVar4 = iVar7 + iVar8 >> 1;
        piVar5 = (int *)(iVar4 * 0x20 + iVar6 + 0x10);
        iVar1 = *piVar5;
        iVar3 = iVar1 - param_1;
        bVar9 = iVar1 == param_1;
        if (bVar9) {
          iVar1 = *piVar5;
          if (piVar5[1] != param_2) {
            iVar3 = iVar1 - param_1;
            bVar9 = iVar1 == param_1;
            goto LAB_0042a90d;
          }
          piStack_8 = piVar5;
        }
        else {
LAB_0042a90d:
          if (bVar9 || SBORROW4(iVar1,param_1) != iVar3 < 0) {
            if ((SBORROW4(iVar1,param_1) == iVar3 < 0) && (param_2 < piVar5[1])) {
              iVar7 = iVar4 + -1;
            }
            else {
              iVar8 = iVar4 + 1;
            }
          }
          else {
            iVar7 = iVar4 + -1;
          }
        }
      } while (iVar8 <= iVar7);
      iVar6 = iStack_18;
    }
    if (piStack_8 == (int *)0x0) {
      iVar6 = *(int *)(iVar6 + 0xc);
      iStack_18 = iVar6;
    }
  } while (iVar6 != 0);
  if (piStack_8 == (int *)0x0) {
LAB_0042a947:
    iVar2 = *(int *)(iVar2 + 0xc);
  }
  goto joined_r0x0042a89c;
}

