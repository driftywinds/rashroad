
uint FUN_004e3d28(ushort *param_1,byte *param_2,uint param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  void **ppvVar4;
  uint uVar5;
  int iVar6;
  DWORD DVar7;
  uint uVar8;
  undefined8 local_1c;
  byte *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  iVar3 = param_4;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00501f95;
  local_10 = ExceptionList;
  uVar5 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  uVar8 = 0;
  ppvVar4 = &local_10;
  if (param_1 != (ushort *)0x0) {
    if (param_3 == 0) {
      return 0;
    }
    ExceptionList = &local_10;
    *param_1 = 0;
    ppvVar4 = ExceptionList;
  }
  ExceptionList = ppvVar4;
  if (param_2 == (byte *)0x0) {
    *(undefined1 *)(param_4 + 0x1c) = 1;
    *(undefined4 *)(param_4 + 0x18) = 0x16;
    thunk_FUN_004dbe5a(0,0,0,0,0,param_4);
  }
  else {
    if (*(char *)(param_4 + 0x14) == '\0') {
      thunk_FUN_004b63e0(uVar5);
    }
    if (*(int *)(*(int *)(iVar3 + 0xc) + 8) == 0xfde9) {
      local_1c = 0;
      uVar5 = thunk_FUN_004df8be(param_1,&param_2,param_3,&local_1c,iVar3);
      ExceptionList = local_10;
      return uVar5;
    }
    iVar6 = *(int *)(*(int *)(iVar3 + 0xc) + 0xa8);
    if (param_1 == (ushort *)0x0) {
      if (iVar6 == 0) {
        pbVar1 = param_2 + 1;
        do {
          bVar2 = *param_2;
          param_2 = param_2 + 1;
        } while (bVar2 != 0);
        ExceptionList = local_10;
        return (int)param_2 - (int)pbVar1;
      }
      iVar6 = thunk_FUN_004eb2d3(*(undefined4 *)(*(int *)(iVar3 + 0xc) + 8),9,param_2,0xffffffff,0,0
                                );
      if (iVar6 != 0) goto LAB_004e3edb;
      *(undefined1 *)(iVar3 + 0x1c) = 1;
      *(undefined4 *)(iVar3 + 0x18) = 0x2a;
    }
    else {
      if (iVar6 == 0) {
        if (param_3 != 0) {
          do {
            *param_1 = (ushort)param_2[uVar8];
            if (param_2[uVar8] == 0) {
              ExceptionList = local_10;
              return uVar8;
            }
            uVar8 = uVar8 + 1;
            param_1 = param_1 + 1;
          } while (uVar8 < param_3);
        }
        ExceptionList = local_10;
        return uVar8;
      }
      iVar6 = thunk_FUN_004eb2d3(*(undefined4 *)(*(int *)(iVar3 + 0xc) + 8),9,param_2,0xffffffff,
                                 param_1,param_3);
      if (iVar6 != 0) {
LAB_004e3edb:
        ExceptionList = local_10;
        return iVar6 - 1;
      }
      DVar7 = GetLastError();
      if (DVar7 == 0x7a) {
        local_14 = param_2;
        uVar5 = param_3;
        while (uVar5 != 0) {
          uVar5 = uVar5 - 1;
          local_1c = CONCAT44(uVar5,(undefined4)local_1c);
          if (*local_14 == 0) break;
          if ((*(short *)(**(int **)(iVar3 + 0xc) + (uint)*local_14 * 2) < 0) &&
             (local_14 = local_14 + 1, *local_14 == 0)) goto LAB_004e3e32;
          local_14 = local_14 + 1;
        }
        uVar5 = thunk_FUN_004eb2d3(*(undefined4 *)(*(int *)(iVar3 + 0xc) + 8),1,param_2,
                                   (int)local_14 - (int)param_2,param_1,param_3);
        if (uVar5 != 0) {
          ExceptionList = local_10;
          return uVar5;
        }
      }
LAB_004e3e32:
      *(undefined1 *)(iVar3 + 0x1c) = 1;
      *(undefined4 *)(iVar3 + 0x18) = 0x2a;
      *param_1 = 0;
    }
  }
  ExceptionList = local_10;
  return 0xffffffff;
}

