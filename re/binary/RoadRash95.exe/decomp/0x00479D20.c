
int __fastcall FUN_00479d20(int *param_1)

{
  int iVar1;
  
  switch(param_1[4]) {
  case 200:
    (**(code **)(param_1[99] + 4))();
    (**(code **)(param_1[5] + 8))();
    param_1[4] = 0xc9;
switchD_00479d37_caseD_c9:
    iVar1 = (**(code **)param_1[99])();
    if (iVar1 == 1) {
      FUN_00479b00();
      param_1[4] = 0xca;
    }
    return iVar1;
  case 0xc9:
    goto switchD_00479d37_caseD_c9;
  case 0xca:
    return 1;
  case 0xcb:
  case 0xcc:
  case 0xcd:
  case 0xce:
  case 0xcf:
  case 0xd0:
  case 0xd2:
                    /* WARNING: Could not recover jumptable at 0x00479d91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (**(code **)param_1[99])();
    return iVar1;
  default:
    *(undefined4 *)(*param_1 + 0x14) = 0x11;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)();
    return 0;
  }
}

