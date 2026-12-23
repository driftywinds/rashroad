
void FUN_004966d9(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  PVOID pvVar2;
  byte *pbVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int local_3c [4];
  int local_2c;
  int *local_28;
  uint local_24;
  uint local_1c;
  int local_18 [2];
  int *local_10;
  int local_c;
  uint local_8;
  
  if (*param_1 != -0x7ffffffd) {
    iVar1 = ___vcrt_getptd();
    if (*(int *)(iVar1 + 8) != 0) {
      pvVar2 = EncodePointer((PVOID)0x0);
      iVar1 = ___vcrt_getptd();
      if ((((*(PVOID *)(iVar1 + 8) != pvVar2) && (*param_1 != -0x1fbcb0b3)) &&
          (*param_1 != -0x1fbcbcae)) &&
         (iVar1 = thunk_FUN_00495b0f(param_1,param_2,param_3,param_4,param_5,param_7,param_8),
         iVar1 != 0)) {
        return;
      }
    }
    local_18[0] = param_5;
    local_18[1] = 0;
    if (*(int *)(param_5 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00404804();
    }
    thunk_FUN_00495a11(&local_28,local_18,param_6,param_4,param_5,param_7);
    local_10 = local_28;
    if (local_24 < local_1c) {
      local_c = local_24 * 0x14;
      uVar4 = local_24;
      do {
        piVar5 = (int *)(*(int *)(*local_10 + 0x10) + local_c);
        piVar6 = local_3c;
        local_8 = uVar4;
        for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
          *piVar6 = *piVar5;
          piVar5 = piVar5 + 1;
          piVar6 = piVar6 + 1;
        }
        if ((local_3c[0] <= param_6) && (param_6 <= local_3c[1])) {
          pbVar3 = (byte *)(local_2c + -0x10 + local_3c[3] * 0x10);
          if (((*(int *)(pbVar3 + 4) == 0) || (*(char *)(*(int *)(pbVar3 + 4) + 8) == '\0')) &&
             ((*pbVar3 & 0x40) == 0)) {
            FUN_004961ad(param_1,param_2,param_3,param_4,param_5,pbVar3,0,local_3c,param_7,param_8,1
                         ,0);
            uVar4 = local_8;
          }
        }
        uVar4 = uVar4 + 1;
        local_c = local_c + 0x14;
      } while (uVar4 < local_1c);
    }
  }
  return;
}

