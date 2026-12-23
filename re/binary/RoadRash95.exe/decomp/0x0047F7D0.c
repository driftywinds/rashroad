
undefined4 __fastcall FUN_0047f7d0(int *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  int *local_14;
  int *local_10;
  undefined1 *local_c;
  
  puVar3 = (undefined4 *)param_1[5];
  local_14 = param_1 + 5;
  iVar5 = puVar3[1];
  if (iVar5 == 0) {
    cVar4 = (*(code *)puVar3[3])();
    if (cVar4 == '\0') {
      return 0;
    }
    iVar5 = puVar3[1];
  }
  local_10 = param_1 + 5;
  uVar1 = *(undefined1 *)*puVar3;
  local_c = (undefined1 *)*puVar3 + 1;
  iVar5 = iVar5 + -1;
  if (iVar5 == 0) {
    cVar4 = (*(code *)puVar3[3])();
    if (cVar4 == '\0') {
      return 0;
    }
    local_c = (undefined1 *)*puVar3;
    iVar5 = puVar3[1];
    local_14 = local_10;
  }
  uVar2 = *local_c;
  *(undefined4 *)(*param_1 + 0x14) = 0x58;
  *(int *)(*param_1 + 0x18) = param_1[0x5e];
  *(uint *)(*param_1 + 0x1c) = (uint)CONCAT11(uVar1,uVar2);
  (**(code **)(*param_1 + 4))();
  *puVar3 = local_c + 1;
  puVar3[1] = iVar5 + -1;
  (**(code **)(*local_14 + 0x10))();
  return 1;
}

