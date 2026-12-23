
/* WARNING: Type propagation algorithm not settling */

int FUN_004e8ddf(undefined4 *param_1,int *param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  int local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined4 local_8;
  
  if (param_2 == (int *)0x0) {
    puVar3 = (undefined4 *)thunk_FUN_004dc155();
    iVar5 = 0x16;
    *puVar3 = 0x16;
    thunk_FUN_004dbef6();
  }
  else {
    *param_2 = 0;
    local_1c = 0;
    local_20 = (undefined4 *)0x0;
    local_24 = (undefined4 *)0x0;
    pcVar4 = (char *)*param_1;
    puVar3 = local_24;
    while (local_24 = puVar3, pcVar4 != (char *)0x0) {
      uVar2 = (uint)local_8 >> 0x18;
      local_8 = (char *)CONCAT13((char)uVar2,0x3f2a);
      pcVar4 = _strpbrk(pcVar4,(char *)&local_8);
      if (pcVar4 == (char *)0x0) {
        iVar5 = FUN_004e91e1(*param_1,0,0,&local_24);
        if (iVar5 != 0) goto LAB_004e8ec6;
      }
      else {
        iVar5 = FUN_004e939f(*param_1,pcVar4,&local_24);
        if (iVar5 != 0) goto LAB_004e8ec6;
      }
      param_1 = param_1 + 1;
      puVar3 = local_24;
      pcVar4 = (char *)*param_1;
    }
    iVar5 = ((int)local_20 - (int)puVar3 >> 2) + 1;
    local_c = (char *)0x0;
    for (puVar7 = puVar3; puVar7 != local_20; puVar7 = puVar7 + 1) {
      pcVar4 = (char *)*puVar7;
      local_10 = pcVar4 + 1;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      local_c = pcVar4 + (int)(local_c + (1 - (int)local_10));
    }
    iVar6 = ___acrt_allocate_buffer_for_argv(iVar5,local_c,1);
    puVar7 = local_20;
    if (iVar6 == 0) {
      thunk_FUN_004dd020(0);
      iVar5 = -1;
LAB_004e8ec6:
      ~argument_list<>();
    }
    else {
      local_14 = (char *)(iVar6 + iVar5 * 4);
      local_8 = local_14;
      if (puVar3 != local_20) {
        local_18 = iVar6 - (int)puVar3;
        do {
          local_10 = (char *)*puVar3;
          pcVar4 = local_10 + 1;
          do {
            cVar1 = *local_10;
            local_10 = local_10 + 1;
          } while (cVar1 != '\0');
          local_10 = local_10 + (1 - (int)pcVar4);
          iVar5 = thunk_FUN_004e4183(local_8,local_c + ((int)local_14 - (int)local_8),*puVar3,
                                     local_10);
          if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
            __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          *(char **)(local_18 + (int)puVar3) = local_8;
          puVar3 = puVar3 + 1;
          local_8 = local_8 + (int)local_10;
        } while (puVar3 != puVar7);
      }
      *param_2 = iVar6;
      thunk_FUN_004dd020(0);
      ~argument_list<>();
      iVar5 = 0;
    }
  }
  return iVar5;
}

