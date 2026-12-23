
undefined4 __fastcall thunk_FUN_004c652c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_3c [28];
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  undefined4 uStack_c;
  char cStack_5;
  
  uStack_c = 0;
  puStack_1c = &uStack_c;
  cStack_5 = '\0';
  uVar2 = *(undefined4 *)(param_1 + 0x50);
  thunk_FUN_004c0ed6(auStack_3c,param_1 + 8,*(undefined4 *)(param_1 + 0x38),
                     *(undefined4 *)(param_1 + 0x3c),&cStack_5);
  iVar1 = thunk_FUN_004c1303(uVar2);
  if ((cStack_5 == '\0') || (iVar1 == 1)) {
    uVar2 = 0;
  }
  else if (*(char *)(param_1 + 0x30) == '\0') {
    puStack_1c = &uStack_c;
    uStack_20 = 0x4c658c;
    uVar2 = thunk_FUN_004c79c6();
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

