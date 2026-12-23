
/* Library Function - Single Match
    __except_handler4
   
   Library: Visual Studio 2019 Release */

undefined4 __except_handler4(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  code *pcVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  BOOL BVar6;
  undefined4 uVar7;
  int iVar8;
  int *local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  uint local_c;
  char local_5;
  
  local_5 = '\0';
  local_10 = 1;
  iVar4 = thunk_FUN_004ff00b(*param_1);
  *param_1 = iVar4;
  iVar4 = param_2 + 0x10;
  local_c = *(uint *)(param_2 + 8) ^ DAT_005a58c0;
  local_14 = iVar4;
  _ValidateLocalCookies(local_c,iVar4);
  ___except_validate_context_record(param_3);
  iVar8 = *(int *)(param_2 + 0xc);
  if ((*(byte *)(param_1 + 1) & 0x66) == 0) {
    local_20 = param_1;
    local_1c = param_3;
    *(int ***)(param_2 + -4) = &local_20;
    if (iVar8 == -2) {
      return local_10;
    }
    do {
      iVar5 = iVar8 * 3 + 4;
      iVar1 = *(int *)(local_c + iVar5 * 4);
      local_18 = local_c + iVar5 * 4;
      if (*(int *)(local_18 + 4) != 0) {
        iVar5 = _EH4_CallFilterFunc(*(int *)(local_18 + 4),iVar4);
        local_5 = '\x01';
        if (iVar5 < 0) {
          local_10 = 0;
          goto LAB_0048b974;
        }
        if (0 < iVar5) {
          if (((*param_1 == -0x1f928c9d) &&
              (PTR____DestructExceptionObject_00580330 != (undefined *)0x0)) &&
             (BVar6 = __IsNonwritableInCurrentImage((PBYTE)&PTR____DestructExceptionObject_00580330)
             , puVar3 = PTR____DestructExceptionObject_00580330, BVar6 != 0)) {
            (*(code *)PTR_guard_check_icall_00620000)(param_1,1);
            (*(code *)puVar3)();
            iVar4 = local_14;
          }
          _EH4_GlobalUnwind2(param_2,param_1);
          if (*(int *)(param_2 + 0xc) != iVar8) {
            _EH4_LocalUnwind(param_2,iVar8,iVar4,&DAT_005a58c0);
          }
          *(int *)(param_2 + 0xc) = iVar1;
          _ValidateLocalCookies(local_c,iVar4);
          _EH4_TransferToHandler(*(undefined4 *)(local_18 + 8),iVar4);
          pcVar2 = (code *)swi(3);
          uVar7 = (*pcVar2)();
          return uVar7;
        }
      }
      iVar8 = iVar1;
    } while (iVar1 != -2);
    if (local_5 == '\0') {
      return local_10;
    }
  }
  else {
    if (iVar8 == -2) {
      return local_10;
    }
    _EH4_LocalUnwind(param_2,0xfffffffe,iVar4,&DAT_005a58c0);
  }
LAB_0048b974:
  _ValidateLocalCookies(local_c,iVar4);
  return local_10;
}

