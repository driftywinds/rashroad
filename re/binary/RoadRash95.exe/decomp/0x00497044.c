
undefined4 FUN_00497044(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *local_10;
  int local_c;
  int local_8;
  
  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00404804();
  }
  iVar7 = *param_2;
  uVar6 = 0;
  if (0 < iVar7) {
    local_8 = 0;
    iVar1 = *(int *)(param_1 + 0x1c);
    piVar2 = *(int **)(iVar1 + 0xc);
    iVar3 = *piVar2;
    do {
      if (0 < iVar3) {
        iVar4 = param_2[1];
        local_c = iVar3;
        local_10 = piVar2;
        do {
          local_10 = local_10 + 1;
          iVar5 = TypeMatchHelper<>(iVar4 + local_8,*local_10,iVar1);
          if (iVar5 != 0) {
            uVar6 = 1;
            break;
          }
          local_c = local_c + -1;
        } while (0 < local_c);
      }
      local_8 = local_8 + 0x10;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  return uVar6;
}

