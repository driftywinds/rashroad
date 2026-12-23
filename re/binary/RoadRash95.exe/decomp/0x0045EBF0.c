
void __fastcall FUN_0045ebf0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = **(uint **)(param_1 + 8);
  if (4 < uVar2) {
switchD_0045ec01_caseD_45ecd6:
    return;
  }
  do {
    switch((&switchD_0045ec01::switchdataD_0045ecd8)[uVar2]) {
    case (undefined *)0x45ec08:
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
    case (undefined *)0x45ec49:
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
      *(undefined **)(iVar4 + 8) = &DAT_005a291c;
      iVar1 = *(int *)(param_1 + 8);
      *(int *)(param_1 + 8) = iVar3;
      *(int *)(iVar1 + 0xc) = iVar3;
      *(int *)(iVar4 + 0xc) = iVar3;
      *(int *)(iVar3 + 0x10) = param_1;
      *(int *)(iVar3 + 0xc) = iVar1;
      *(int *)(iVar3 + 8) = iVar4;
      thunk_FUN_0045f200(1);
      thunk_FUN_0045f200(0xffffffff);
      thunk_FUN_0045f510(0);
      thunk_FUN_0045f510(2);
      thunk_FUN_0045f510(2);
      return;
    case (undefined *)0x45ecd6:
      goto switchD_0045ec01_caseD_45ecd6;
    }
    uVar2 = **(uint **)(param_1 + 8);
    if (4 < uVar2) {
      return;
    }
  } while( true );
}

