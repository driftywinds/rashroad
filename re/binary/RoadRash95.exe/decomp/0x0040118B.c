
undefined4 thunk_FUN_0048c1c6(int param_1,int *param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  bool bVar7;
  
  if ((((param_2 == (int *)0x0) || (param_2 = (int *)*param_2, param_2 == (int *)0x0)) ||
      (*param_2 != -0x1f928c9d)) ||
     ((param_2[4] != 3 ||
      (((param_2[5] != 0x19930520 && (param_2[5] != 0x19930521)) && (param_2[5] != 0x19930522))))))
  {
                    /* WARNING: Subroutine does not return */
    FUN_00404804();
  }
  piVar6 = *(int **)(param_2[7] + 0xc);
  iVar4 = *piVar6;
  do {
    if (iVar4 < 1) {
      return 0;
    }
    piVar6 = piVar6 + 1;
    pbVar5 = (byte *)(param_1 + 8);
    pbVar2 = (byte *)(*(int *)(*piVar6 + 4) + 8);
    do {
      bVar1 = *pbVar5;
      bVar7 = bVar1 < *pbVar2;
      if (bVar1 != *pbVar2) {
LAB_0048c247:
        uVar3 = -(uint)bVar7 | 1;
        goto LAB_0048c24c;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar7 = bVar1 < pbVar2[1];
      if (bVar1 != pbVar2[1]) goto LAB_0048c247;
      pbVar5 = pbVar5 + 2;
      pbVar2 = pbVar2 + 2;
    } while (bVar1 != 0);
    uVar3 = 0;
LAB_0048c24c:
    if (uVar3 == 0) {
      return 1;
    }
    iVar4 = iVar4 + -1;
  } while( true );
}

