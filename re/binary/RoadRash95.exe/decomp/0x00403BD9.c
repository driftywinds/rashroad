
void __fastcall thunk_FUN_0047f940(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iStack_8;
  
  if (param_1[4] != 0xca) {
    *(undefined4 *)(*param_1 + 0x14) = 0x11;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)();
  }
  iVar2 = param_1[0xb];
  uVar1 = param_1[0xc];
  if (uVar1 < (uint)(iVar2 * 8)) {
    if (uVar1 < (uint)(iVar2 * 4)) {
      if (uVar1 < (uint)(iVar2 * 2)) {
        param_1[0x17] = param_1[6];
        iVar2 = param_1[7];
        param_1[0x45] = 8;
      }
      else {
        iVar2 = thunk_FUN_00487ea0();
        param_1[0x17] = iVar2;
        iVar2 = thunk_FUN_00487ea0();
        param_1[0x45] = 4;
      }
    }
    else {
      iVar2 = thunk_FUN_00487ea0();
      param_1[0x17] = iVar2;
      iVar2 = thunk_FUN_00487ea0();
      param_1[0x45] = 2;
    }
  }
  else {
    iVar2 = thunk_FUN_00487ea0();
    param_1[0x17] = iVar2;
    iVar2 = thunk_FUN_00487ea0();
    param_1[0x45] = 1;
  }
  param_1[0x18] = iVar2;
  iVar2 = param_1[8];
  iStack_8 = 0;
  if (0 < iVar2) {
    piVar5 = (int *)(param_1[0x31] + 0xc);
    do {
      iVar2 = param_1[0x45];
      iVar4 = iVar2;
      if (iVar2 < 8) {
        do {
          if ((param_1[0x43] * iVar2 < piVar5[-1] * iVar4 * 2) ||
             (param_1[0x44] * iVar2 < *piVar5 * iVar4 * 2)) break;
          iVar4 = iVar4 * 2;
        } while (iVar4 < 8);
      }
      piVar5[6] = iVar4;
      iStack_8 = iStack_8 + 1;
      iVar2 = param_1[8];
      piVar5 = piVar5 + 0x15;
    } while (iStack_8 < iVar2);
    iVar4 = 0;
    if (0 < iVar2) {
      iVar6 = param_1[0x31] + 0x24;
      do {
        uVar3 = thunk_FUN_00487ea0();
        *(undefined4 *)(iVar6 + 4) = uVar3;
        uVar3 = thunk_FUN_00487ea0();
        *(undefined4 *)(iVar6 + 8) = uVar3;
        iVar6 = iVar6 + 0x54;
        iVar2 = param_1[8];
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
    }
  }
  switch(param_1[10]) {
  case 1:
    iVar2 = 1;
    break;
  case 2:
  case 3:
    iVar2 = 3;
    break;
  case 4:
  case 5:
    iVar2 = 4;
  }
  param_1[0x19] = iVar2;
  iVar4 = iVar2;
  if (*(char *)((int)param_1 + 0x4a) != '\0') {
    iVar4 = 1;
  }
  param_1[0x1a] = iVar4;
  if ((((((char)param_1[0x12] == '\0') && ((char)param_1[0x42] == '\0')) && (param_1[9] == 3)) &&
      (((param_1[8] == 3 && (param_1[10] == 2)) &&
       ((iVar2 == 3 &&
        ((iVar2 = param_1[0x31], *(int *)(iVar2 + 8) == 2 && (*(int *)(iVar2 + 0x5c) == 1)))))))) &&
     ((*(int *)(iVar2 + 0xb0) == 1 &&
      (((((*(int *)(iVar2 + 0xc) < 3 && (*(int *)(iVar2 + 0x60) == 1)) &&
         (*(int *)(iVar2 + 0xb4) == 1)) &&
        ((iVar4 = param_1[0x45], *(int *)(iVar2 + 0x24) == iVar4 &&
         (*(int *)(iVar2 + 0x78) == iVar4)))) && (*(int *)(iVar2 + 0xcc) == iVar4)))))) {
    param_1[0x1b] = param_1[0x44];
    return;
  }
  param_1[0x1b] = 1;
  return;
}

