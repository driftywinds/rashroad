
int __fastcall thunk_FUN_0042a010(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined8 uStack_34;
  undefined4 uStack_2c;
  int *piStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int *piStack_10;
  int iStack_c;
  int iStack_8;
  
  iStack_24 = FUN_00429900(param_2);
  if (iStack_24 == 0) {
    return 0;
  }
  iVar7 = *(int *)(iStack_24 + 4);
  uVar1 = *(undefined4 *)(iVar7 + 0x2c);
  thunk_FUN_0042aa80(&iStack_c,&uStack_34);
  if ((iStack_c != 0) &&
     (thunk_FUN_004dac68(*(undefined4 *)(iVar7 + 0x24),iStack_c,uVar1), iVar7 = iStack_c,
     *(int *)(iStack_c + 8) != 0)) {
    iStack_14 = thunk_FUN_0042af20();
    if (*(int *)(iVar7 + 8) == 1) {
      if (iStack_14 != 0x10) goto LAB_0042a078;
    }
    else if ((*(int *)(iVar7 + 8) != 2) || (iStack_14 != 8)) goto LAB_0042a078;
    iVar2 = thunk_FUN_0042af10();
    iStack_8 = iVar2;
    piVar3 = (int *)thunk_FUN_0042adf0();
    iVar7 = iStack_8;
    piStack_28 = piVar3;
    if (piVar3 != (int *)0x0) {
      iStack_20 = *(int *)(iVar2 + 8);
      iVar6 = iVar2 + 0x10;
      iVar4 = 0;
      if (0 < iStack_20) {
        do {
          piVar3[iVar4] = iVar6;
          iVar4 = iVar4 + 1;
          iStack_20 = *(int *)(iVar2 + 8);
          iVar6 = iVar6 + 0x20;
        } while (iVar4 < iStack_20);
      }
      iVar2 = 1;
      if (0 < iStack_20) {
        do {
          iVar2 = iVar2 * 3 + 1;
        } while (iVar2 <= iStack_20);
      }
      do {
        iVar2 = iVar2 / 3;
        iStack_1c = iVar2;
        if (iVar2 < iStack_20) {
          piStack_10 = piVar3;
          do {
            iStack_18 = piVar3[iStack_1c];
            iVar6 = *piStack_10;
            iVar4 = iStack_1c;
            if (*(int *)(iStack_18 + 8) < *(int *)(iVar6 + 8)) {
              piVar5 = piStack_10;
              do {
                piVar3[iVar4] = iVar6;
                piVar5 = piVar5 + -iVar2;
                iVar4 = iVar4 - iVar2;
                if (iVar4 < iVar2) break;
                iVar6 = *piVar5;
              } while (*(int *)(iStack_18 + 8) < *(int *)(iVar6 + 8));
            }
            piStack_10 = piStack_10 + 1;
            piVar3[iVar4] = iStack_18;
            iStack_1c = iStack_1c + 1;
          } while (iStack_1c < iStack_20);
        }
      } while (iVar2 != 1);
      piVar5 = (int *)thunk_FUN_0042af10();
      piStack_10 = (int *)0x0;
      iStack_20 = (int)piVar5 - iStack_c;
      while( true ) {
        if ((piVar5 == (int *)0x0) || (*(int *)(iVar7 + 8) <= (int)piStack_10)) goto LAB_0042a224;
        iVar7 = piVar3[(int)piStack_10];
        iVar2 = *(int *)(iVar7 + 8);
        iVar6 = iStack_20;
        if (iVar2 != iStack_20) {
          if (iStack_14 < iVar2 - iStack_20) {
            piStack_28 = (int *)thunk_FUN_0042af10();
            thunk_FUN_0042acf0();
            piVar5 = piStack_28;
            iVar6 = iStack_20;
          }
          else {
            iVar6 = iVar2;
          }
        }
        *(int **)(iVar7 + 0x14) = piVar5;
        *(undefined4 *)(iVar7 + 0x10) = 2;
        if (*(int *)(iStack_8 + 8) + -1 <= (int)piStack_10) break;
        piVar5 = (int *)thunk_FUN_0042af10();
        iStack_20 = iVar6 + *(int *)(iVar7 + 0xc) + iStack_14;
        piStack_10 = (int *)((int)piStack_10 + 1);
        iVar7 = iStack_8;
      }
      iVar7 = iStack_8;
LAB_0042a224:
      iVar2 = iStack_24;
      *(int *)(iStack_24 + 0x10) = iVar7;
      *(int *)(iStack_24 + 0x14) = iStack_c;
      *(undefined8 *)(iStack_24 + 0x18) = uStack_34;
      *(undefined4 *)(iStack_24 + 0x20) = uStack_2c;
      thunk_FUN_0042acf0();
      return iVar2;
    }
  }
LAB_0042a078:
  FUN_004293a0();
  thunk_FUN_0042acf0();
  return 0;
}

