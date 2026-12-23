
int __fastcall FUN_0042a010(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined8 local_34;
  undefined4 local_2c;
  int *local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  local_24 = FUN_00429900(param_2);
  if (local_24 == 0) {
    return 0;
  }
  iVar7 = *(int *)(local_24 + 4);
  uVar1 = *(undefined4 *)(iVar7 + 0x2c);
  thunk_FUN_0042aa80(&local_c,&local_34);
  if ((local_c != 0) &&
     (thunk_FUN_004dac68(*(undefined4 *)(iVar7 + 0x24),local_c,uVar1), iVar7 = local_c,
     *(int *)(local_c + 8) != 0)) {
    local_14 = thunk_FUN_0042af20();
    if (*(int *)(iVar7 + 8) == 1) {
      if (local_14 != 0x10) goto LAB_0042a078;
    }
    else if ((*(int *)(iVar7 + 8) != 2) || (local_14 != 8)) goto LAB_0042a078;
    iVar2 = thunk_FUN_0042af10();
    local_8 = iVar2;
    piVar3 = (int *)thunk_FUN_0042adf0();
    iVar7 = local_8;
    local_28 = piVar3;
    if (piVar3 != (int *)0x0) {
      local_20 = *(int *)(iVar2 + 8);
      iVar6 = iVar2 + 0x10;
      iVar4 = 0;
      if (0 < local_20) {
        do {
          piVar3[iVar4] = iVar6;
          iVar4 = iVar4 + 1;
          local_20 = *(int *)(iVar2 + 8);
          iVar6 = iVar6 + 0x20;
        } while (iVar4 < local_20);
      }
      iVar2 = 1;
      if (0 < local_20) {
        do {
          iVar2 = iVar2 * 3 + 1;
        } while (iVar2 <= local_20);
      }
      do {
        iVar2 = iVar2 / 3;
        local_1c = iVar2;
        if (iVar2 < local_20) {
          local_10 = piVar3;
          do {
            local_18 = piVar3[local_1c];
            iVar6 = *local_10;
            iVar4 = local_1c;
            if (*(int *)(local_18 + 8) < *(int *)(iVar6 + 8)) {
              piVar5 = local_10;
              do {
                piVar3[iVar4] = iVar6;
                piVar5 = piVar5 + -iVar2;
                iVar4 = iVar4 - iVar2;
                if (iVar4 < iVar2) break;
                iVar6 = *piVar5;
              } while (*(int *)(local_18 + 8) < *(int *)(iVar6 + 8));
            }
            local_10 = local_10 + 1;
            piVar3[iVar4] = local_18;
            local_1c = local_1c + 1;
          } while (local_1c < local_20);
        }
      } while (iVar2 != 1);
      piVar5 = (int *)thunk_FUN_0042af10();
      local_10 = (int *)0x0;
      local_20 = (int)piVar5 - local_c;
      while( true ) {
        if ((piVar5 == (int *)0x0) || (*(int *)(iVar7 + 8) <= (int)local_10)) goto LAB_0042a224;
        iVar7 = piVar3[(int)local_10];
        iVar2 = *(int *)(iVar7 + 8);
        iVar6 = local_20;
        if (iVar2 != local_20) {
          if (local_14 < iVar2 - local_20) {
            local_28 = (int *)thunk_FUN_0042af10();
            thunk_FUN_0042acf0();
            piVar5 = local_28;
            iVar6 = local_20;
          }
          else {
            iVar6 = iVar2;
          }
        }
        *(int **)(iVar7 + 0x14) = piVar5;
        *(undefined4 *)(iVar7 + 0x10) = 2;
        if (*(int *)(local_8 + 8) + -1 <= (int)local_10) break;
        piVar5 = (int *)thunk_FUN_0042af10();
        local_20 = iVar6 + *(int *)(iVar7 + 0xc) + local_14;
        local_10 = (int *)((int)local_10 + 1);
        iVar7 = local_8;
      }
      iVar7 = local_8;
LAB_0042a224:
      iVar2 = local_24;
      *(int *)(local_24 + 0x10) = iVar7;
      *(int *)(local_24 + 0x14) = local_c;
      *(undefined8 *)(local_24 + 0x18) = local_34;
      *(undefined4 *)(local_24 + 0x20) = local_2c;
      thunk_FUN_0042acf0();
      return iVar2;
    }
  }
LAB_0042a078:
  FUN_004293a0();
  thunk_FUN_0042acf0();
  return 0;
}

