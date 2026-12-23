
void __fastcall FUN_0045ed30(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = **(uint **)(param_1 + 8);
  if (4 < uVar2) {
switchD_0045ed45_caseD_45ee4f:
    return;
  }
  do {
    switch((&switchD_0045ed45::switchdataD_0045ee54)[uVar2]) {
    case (undefined *)0x45ed4c:
      param_1 = *(int *)(param_1 + 8 + *(char *)(param_1 + 0x18) * 4);
      break;
    default:
      iVar3 = thunk_FUN_0045f250();
      if (iVar3 == 0) {
        return;
      }
      iVar3 = thunk_FUN_0045f130();
      if (iVar3 == 0) {
        return;
      }
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(param_1 + 8);
      *(int *)(iVar3 + 0xc) = param_1;
      *(int *)(param_1 + 8) = iVar3;
      break;
    case (undefined *)0x45ed90:
      iVar3 = thunk_FUN_0045f050();
      if (iVar3 == 0) {
        return;
      }
      iVar4 = thunk_FUN_0045f250();
      if (iVar4 == 0) {
        return;
      }
      iVar4 = thunk_FUN_0045f130();
      if (iVar4 == 0) {
        return;
      }
      *(undefined **)(iVar4 + 0xc) = &DAT_005a2914;
      iVar1 = *(int *)(param_1 + 8);
      thunk_FUN_0045f1b0(0);
      thunk_FUN_0045f1b0(0);
      *(int *)(param_1 + 8) = iVar3;
      *(int *)(iVar1 + 0xc) = iVar3;
      *(int *)(iVar4 + 8) = iVar3;
      thunk_FUN_0045f1b0(0xffffffff);
      thunk_FUN_0045f1b0(1);
      *(int *)(iVar3 + 0x10) = iVar1;
      *(int *)(iVar3 + 8) = param_1;
      *(int *)(iVar3 + 0xc) = iVar4;
      thunk_FUN_0045f510(1);
      thunk_FUN_0045f510(1);
      thunk_FUN_0045f510(2);
      return;
    case (undefined *)0x45ee4f:
      goto switchD_0045ed45_caseD_45ee4f;
    }
    uVar2 = **(uint **)(param_1 + 8);
    if (4 < uVar2) {
      return;
    }
  } while( true );
}

