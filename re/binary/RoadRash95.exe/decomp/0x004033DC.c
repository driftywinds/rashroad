
int __fastcall thunk_FUN_0047a090(int *param_1,char param_2)

{
  int iVar1;
  
  if ((param_1[4] != 200) && (param_1[4] != 0xc9)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x11;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)();
  }
  switch(param_1[4]) {
  case 200:
    (**(code **)(param_1[99] + 4))();
    (**(code **)(param_1[5] + 8))();
    param_1[4] = 0xc9;
  case 0xc9:
    iVar1 = (**(code **)param_1[99])();
    if (iVar1 == 1) {
      FUN_00479b00();
      param_1[4] = 0xca;
    }
    break;
  case 0xca:
    goto switchD_0047a0d9_caseD_ca;
  case 0xcb:
  case 0xcc:
  case 0xcd:
  case 0xce:
  case 0xcf:
  case 0xd0:
  case 0xd2:
    iVar1 = (**(code **)param_1[99])();
    break;
  default:
    *(undefined4 *)(*param_1 + 0x14) = 0x11;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)();
    return 0;
  }
  if (iVar1 != 1) {
    if (iVar1 != 2) {
      return iVar1;
    }
    if (param_2 != '\0') {
      *(undefined4 *)(*param_1 + 0x14) = 0x30;
      (**(code **)*param_1)();
    }
    thunk_FUN_00479a60();
    return 2;
  }
switchD_0047a0d9_caseD_ca:
  return 1;
}

