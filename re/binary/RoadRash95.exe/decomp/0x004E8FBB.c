
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_004e8fbb(int *param_1,int *param_2)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  short *psVar7;
  undefined4 *puVar8;
  undefined4 *local_28;
  undefined4 *local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  short *local_14;
  int local_10;
  undefined2 local_c;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  if (param_2 == (int *)0x0) {
    puVar2 = (undefined4 *)thunk_FUN_004dc155();
    iVar3 = 0x16;
    *puVar2 = 0x16;
    thunk_FUN_004dbef6();
  }
  else {
    *param_2 = 0;
    iVar3 = *param_1;
    local_28 = (undefined4 *)0x0;
    local_24 = (undefined4 *)0x0;
    local_20 = 0;
    puVar2 = local_28;
    while (local_28 = puVar2, iVar3 != 0) {
      local_10 = 0x3f002a;
      local_c = 0;
      iVar3 = thunk_FUN_004ee0fb(iVar3,&local_10);
      if (iVar3 == 0) {
        iVar3 = FUN_004e92be(*param_1,0,0,&local_28);
        if (iVar3 != 0) goto LAB_004e90c2;
      }
      else {
        iVar3 = FUN_004e96ce(*param_1,iVar3,&local_28);
        if (iVar3 != 0) goto LAB_004e90c2;
      }
      param_1 = param_1 + 1;
      puVar2 = local_28;
      iVar3 = *param_1;
    }
    iVar3 = ((int)local_24 - (int)puVar2 >> 2) + 1;
    local_18 = 0;
    for (puVar8 = puVar2; puVar8 != local_24; puVar8 = puVar8 + 1) {
      psVar6 = (short *)*puVar8;
      local_14 = psVar6 + 1;
      do {
        sVar1 = *psVar6;
        psVar6 = psVar6 + 1;
      } while (sVar1 != 0);
      local_18 = local_18 + 1 + ((int)psVar6 - (int)local_14 >> 1);
    }
    iVar4 = ___acrt_allocate_buffer_for_argv(iVar3,local_18,2);
    puVar8 = local_24;
    if (iVar4 == 0) {
      thunk_FUN_004dd020(0);
      iVar3 = -1;
LAB_004e90c2:
      ~argument_list<>();
    }
    else {
      iVar3 = iVar4 + iVar3 * 4;
      local_14 = (short *)iVar3;
      if (puVar2 != local_24) {
        local_10 = iVar4 - (int)puVar2;
        do {
          psVar7 = (short *)*puVar2;
          psVar6 = psVar7 + 1;
          do {
            sVar1 = *psVar7;
            psVar7 = psVar7 + 1;
          } while (sVar1 != 0);
          local_1c = ((int)psVar7 - (int)psVar6 >> 1) + 1;
          iVar5 = thunk_FUN_004e8a5b(local_14,local_18 - ((int)local_14 - iVar3 >> 1),*puVar2,
                                     local_1c);
          if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
            __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          *(short **)(local_10 + (int)puVar2) = local_14;
          puVar2 = puVar2 + 1;
          local_14 = (short *)((int)local_14 + local_1c * 2);
        } while (puVar2 != puVar8);
      }
      *param_2 = iVar4;
      thunk_FUN_004dd020(0);
      ~argument_list<>();
      iVar3 = 0;
    }
  }
  return iVar3;
}

