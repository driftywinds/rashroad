
undefined4 __fastcall thunk_FUN_0047a420(int *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  iVar2 = param_1[4];
  if (iVar2 == 0xca) {
    thunk_FUN_0047f900();
    if ((char)param_1[0x10] != '\0') {
      param_1[4] = 0xcf;
      return 1;
    }
    param_1[4] = 0xcb;
  }
  else if (iVar2 != 0xcb) {
    if (iVar2 != 0xcc) {
      *(undefined4 *)(*param_1 + 0x14) = 0x11;
      *(int *)(*param_1 + 0x18) = param_1[4];
      (**(code **)*param_1)();
    }
    goto LAB_0047a49b;
  }
  if (*(char *)(param_1[99] + 0x10) != '\0') {
    *(undefined4 *)(*param_1 + 0x14) = 0x2d;
    (**(code **)*param_1)();
  }
  param_1[0x21] = param_1[0x1f];
LAB_0047a49b:
  if (param_1[4] != 0xcc) {
    (**(code **)param_1[0x5f])();
    param_1[4] = 0xcc;
    param_1[0x1e] = 0;
  }
  puVar5 = (uint *)(param_1 + 0x1e);
  cVar1 = *(char *)(param_1[0x5f] + 8);
  do {
    if (cVar1 == '\0') {
      param_1[4] = (*(char *)((int)param_1 + 0x41) != '\0') + 0xcd;
      return 1;
    }
    uVar4 = *puVar5;
    if (uVar4 < (uint)param_1[0x18]) {
      do {
        if (param_1[2] != 0) {
          *(uint *)(param_1[2] + 4) = uVar4;
          *(int *)(param_1[2] + 8) = param_1[0x18];
          (**(code **)param_1[2])();
        }
        uVar3 = *puVar5;
        (**(code **)(param_1[0x60] + 4))(puVar5,0);
        uVar4 = *puVar5;
        if (uVar4 == uVar3) {
          return 0;
        }
      } while (uVar4 < (uint)param_1[0x18]);
    }
    (**(code **)(param_1[0x5f] + 4))();
    (**(code **)param_1[0x5f])();
    *puVar5 = 0;
    cVar1 = *(char *)(param_1[0x5f] + 8);
  } while( true );
}

