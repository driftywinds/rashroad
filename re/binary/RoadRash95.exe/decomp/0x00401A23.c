
undefined4 __thiscall thunk_FUN_0049f88d(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  undefined8 uStack_14;
  int iStack_c;
  uint uStack_8;
  
  uVar3 = __crt_stdio_output::to_integer_size(*(length_modifier *)(param_1 + 0x28));
  uStack_14 = 0;
  if (uVar3 == 1) {
    if ((*(uint *)(param_1 + 0x1c) >> 4 & 1) == 0) {
      cVar2 = thunk_FUN_004996ba(&uStack_14);
    }
    else {
      cVar2 = thunk_FUN_0049934e(&uStack_14);
    }
  }
  else if (uVar3 == 2) {
    if ((*(uint *)(param_1 + 0x1c) >> 4 & 1) == 0) {
      cVar2 = thunk_FUN_00499f3c(&uStack_14);
    }
    else {
      cVar2 = thunk_FUN_00499a26(&uStack_14);
    }
  }
  else if (uVar3 == 4) {
    if ((*(uint *)(param_1 + 0x1c) >> 4 & 1) == 0) {
      cVar2 = thunk_FUN_0049a600(&uStack_14);
    }
    else {
      cVar2 = thunk_FUN_0049a29a(&uStack_14);
    }
  }
  else {
    if (uVar3 != 8) {
      iVar1 = *(int *)(param_1 + 8);
      *(undefined1 *)(iVar1 + 0x1c) = 1;
      *(undefined4 *)(iVar1 + 0x18) = 0x16;
      thunk_FUN_004dbe5a(0,0,0,0,0,*(undefined4 *)(param_1 + 8));
      return 0;
    }
    if ((*(uint *)(param_1 + 0x1c) >> 4 & 1) == 0) {
      cVar2 = thunk_FUN_0049bbea(&uStack_14);
    }
    else {
      cVar2 = thunk_FUN_0049b844(&uStack_14);
    }
  }
  puVar5 = (uint *)(param_1 + 0x1c);
  if (cVar2 == '\0') {
    return 0;
  }
  cVar2 = thunk_FUN_004a9d62();
  if (cVar2 != '\0') {
    uStack_8 = *puVar5;
    if ((((uStack_8 >> 4 & 1) == 0) || (0 < uStack_14._4_4_)) || (-1 < uStack_14)) {
      uVar4 = uStack_8;
      iStack_c = (int)uStack_14;
    }
    else {
      uStack_14._4_4_ = -(uStack_14._4_4_ + (uint)((int)uStack_14 != 0));
      *puVar5 = uStack_8 | 0x40;
      uVar4 = uStack_8 | 0x40;
      iStack_c = -(int)uStack_14;
    }
    if (*(int *)(param_1 + 0x24) < 0) {
      *(undefined4 *)(param_1 + 0x24) = 1;
    }
    else {
      *puVar5 = uVar4 & 0xfffffff7;
      thunk_FUN_00499149(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 8));
    }
    if (iStack_c == 0 && uStack_14._4_4_ == 0) {
      *puVar5 = *puVar5 & 0xffffffdf;
    }
    *(undefined1 *)(param_1 + 0x38) = 1;
    if (uVar3 == 8) {
      thunk_FUN_004a3cc3(iStack_c,uStack_14._4_4_,param_2);
    }
    else {
      thunk_FUN_004a2539(iStack_c,param_2);
    }
    if (((*puVar5 >> 7 & 1) != 0) &&
       ((*(int *)(param_1 + 0x34) == 0 || (**(short **)(param_1 + 0x30) != 0x30)))) {
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -2;
      **(undefined2 **)(param_1 + 0x30) = 0x30;
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
    }
  }
  return 1;
}

