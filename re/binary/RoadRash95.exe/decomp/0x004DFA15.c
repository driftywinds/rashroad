
undefined4
FUN_004dfa15(uint *param_1,ushort *param_2,byte *param_3,uint param_4,byte *param_5,int param_6)

{
  byte bVar1;
  int *piVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  pvVar3 = ExceptionList;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00501f1d;
  local_10 = ExceptionList;
  uVar4 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_2 != (ushort *)0x0) {
    *param_2 = 0;
  }
  if (((param_3 == (byte *)0x0) || (param_4 == 0)) || (*param_3 == 0)) {
    if (param_1 == (uint *)0x0) {
      ExceptionList = pvVar3;
      return 0;
    }
    *param_1 = 0;
    ExceptionList = pvVar3;
    return 0;
  }
  if (*(char *)(param_6 + 0x14) == '\0') {
    thunk_FUN_004b63e0(uVar4);
  }
  piVar2 = *(int **)(param_6 + 0xc);
  iVar5 = piVar2[2];
  if (iVar5 == 0xfde9) {
    uVar4 = thunk_FUN_004df86b(param_2,param_3,param_4,param_5,param_6);
    if (param_1 != (uint *)0x0) {
      *param_1 = uVar4;
    }
    if (*(char *)(param_6 + 0x1c) == '\0') {
      ExceptionList = local_10;
      return 0;
    }
    ExceptionList = local_10;
    return *(undefined4 *)(param_6 + 0x18);
  }
  uVar4 = piVar2[1];
  if (piVar2[0x2a] == 0) {
    if (param_2 != (ushort *)0x0) {
      *param_2 = (ushort)*param_3;
    }
LAB_004dfbfd:
    if (param_1 != (uint *)0x0) {
      *param_1 = 1;
    }
  }
  else {
    if (*(int *)param_5 == 0) {
      if (-1 < *(short *)(*piVar2 + (uint)*param_3 * 2)) {
        iVar5 = thunk_FUN_004eb2d3(iVar5,9,param_3,1,param_2,param_2 != (ushort *)0x0);
        if (iVar5 == 0) goto LAB_004dfb1e;
        goto LAB_004dfbfd;
      }
      if (param_4 < uVar4) {
        *param_5 = *param_3;
        if (param_1 == (uint *)0x0) {
          ExceptionList = local_10;
          return 0;
        }
        *param_1 = 0xfffffffe;
        ExceptionList = local_10;
        return 0;
      }
      if (1 < (int)uVar4) {
        pbVar7 = param_3;
        do {
          bVar1 = *pbVar7;
          pbVar7 = pbVar7 + 1;
        } while (bVar1 != 0);
        iVar6 = 0x7fffffff;
        if ((uint)((int)pbVar7 - (int)(param_3 + 1)) < 0x7fffffff) {
          pbVar7 = param_3;
          do {
            bVar1 = *pbVar7;
            pbVar7 = pbVar7 + 1;
          } while (bVar1 != 0);
          iVar6 = (int)pbVar7 - (int)(param_3 + 1);
        }
        iVar5 = thunk_FUN_004eb2d3(iVar5,9,param_3,iVar6,param_2,param_2 != (ushort *)0x0);
        if (iVar5 != 0) goto LAB_004dfbce;
      }
      if (param_3[1] == 0) goto LAB_004dfb1a;
    }
    else {
      param_5[1] = *param_3;
      if (((int)uVar4 < 2) ||
         (iVar5 = thunk_FUN_004eb2d3(*(undefined4 *)(*(int *)(param_6 + 0xc) + 8),9,param_5,2,
                                     param_2,param_2 != (ushort *)0x0), iVar5 == 0)) {
LAB_004dfb1a:
        param_5[0] = 0;
        param_5[1] = 0;
        param_5[2] = 0;
        param_5[3] = 0;
LAB_004dfb1e:
        if (param_2 != (ushort *)0x0) {
          *param_2 = 0;
        }
        if (param_1 != (uint *)0x0) {
          *param_1 = 0xffffffff;
        }
        *(undefined1 *)(param_6 + 0x1c) = 1;
        *(undefined4 *)(param_6 + 0x18) = 0x2a;
        ExceptionList = local_10;
        return 0x2a;
      }
      param_5[0] = 0;
      param_5[1] = 0;
      param_5[2] = 0;
      param_5[3] = 0;
    }
LAB_004dfbce:
    if (param_1 != (uint *)0x0) {
      *param_1 = uVar4;
    }
  }
  ExceptionList = local_10;
  return 0;
}

