
undefined4 __fastcall FUN_0045b1b0(undefined *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined *puVar5;
  
  piVar3 = (int *)(param_1 + 8);
  iVar2 = 1;
  switch(*piVar3 + -0xe1) {
  case 0:
    puVar5 = &DAT_005a0f48;
    param_1 = (undefined *)0x3;
    break;
  case 1:
    puVar5 = &DAT_005a0ff0;
    param_1 = (undefined *)0x2;
    break;
  case 2:
    puVar5 = &DAT_005a1060;
    param_1 = (undefined *)0x4;
    break;
  case 3:
    puVar5 = &DAT_005a1140;
    param_1 = (undefined *)0x5;
    break;
  case 4:
    puVar5 = &DAT_005a1258;
    param_1 = (undefined *)0x3;
    break;
  case 5:
    puVar5 = &DAT_005a1300;
    param_1 = (undefined *)0x3;
    break;
  default:
    puVar5 = param_1;
  }
  if ((*piVar3 + -0xe1 == DAT_005cd490) && (iVar4 = 1, 1 < (int)param_1)) {
    piVar3 = (int *)(puVar5 + 0x40);
    do {
      iVar1 = *piVar3;
      piVar3 = piVar3 + 0xe;
      if (iVar1 + -0xf1 == DAT_005cd498) {
        iVar2 = iVar4;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)param_1);
  }
  thunk_FUN_0043a4e0(iVar2);
  return 0;
}

