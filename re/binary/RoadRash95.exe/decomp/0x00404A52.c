
void __fastcall thunk_FUN_0047ade0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])(0x18);
  param_1[0x68] = (int)puVar1;
  *puVar1 = &DAT_0047b0b0;
  switch(param_1[9]) {
  case 1:
    if (param_1[8] != 1) {
LAB_0047ae40:
      *(undefined4 *)(*param_1 + 0x14) = 8;
      (**(code **)*param_1)();
    }
    break;
  case 2:
  case 3:
    if (param_1[8] != 3) goto LAB_0047ae40;
    break;
  case 4:
  case 5:
    if (param_1[8] != 4) goto LAB_0047ae40;
    break;
  default:
    if (param_1[8] < 1) goto LAB_0047ae40;
  }
  piVar4 = param_1 + 8;
  iVar3 = param_1[10];
  iVar2 = param_1[9];
  if (iVar3 == 1) {
    param_1[0x19] = 1;
    if ((iVar2 == 1) || (iVar2 == 3)) {
      iVar3 = 1;
      puVar1[1] = FUN_0047adb0;
      if (1 < *piVar4) {
        iVar2 = 0x54;
        do {
          iVar3 = iVar3 + 1;
          *(undefined1 *)(iVar2 + 0x30 + param_1[0x31]) = 0;
          iVar2 = iVar2 + 0x54;
        } while (iVar3 < *piVar4);
      }
      goto LAB_0047af53;
    }
  }
  else {
    if (iVar3 == 2) {
      param_1[0x19] = 3;
      if (iVar2 == 3) {
        puVar1[1] = FUN_0047b0c0;
        FUN_0047ac90();
        goto LAB_0047af53;
      }
      bVar5 = iVar2 == 2;
    }
    else {
      if (iVar3 != 4) {
        if (iVar3 == iVar2) {
          param_1[0x19] = *piVar4;
          puVar1[1] = FUN_0047b000;
        }
        else {
          *(undefined4 *)(*param_1 + 0x14) = 0x17;
          (**(code **)*param_1)();
        }
        goto LAB_0047af53;
      }
      param_1[0x19] = 4;
      if (iVar2 == 5) {
        puVar1[1] = FUN_0047b230;
        FUN_0047ac90();
        goto LAB_0047af53;
      }
      bVar5 = iVar2 == 4;
    }
    if (bVar5) {
      puVar1[1] = FUN_0047b000;
      goto LAB_0047af53;
    }
  }
  *(undefined4 *)(*param_1 + 0x14) = 0x17;
  (**(code **)*param_1)();
LAB_0047af53:
  if (*(char *)((int)param_1 + 0x4a) == '\0') {
    param_1[0x1a] = param_1[0x19];
    return;
  }
  param_1[0x1a] = 1;
  return;
}

