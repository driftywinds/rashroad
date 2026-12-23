
undefined4 __fastcall thunk_FUN_004c6428(int param_1)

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
  uVar2 = *(undefined4 *)(param_1 + 0x68);
  thunk_FUN_004c0eb1(auStack_3c,param_1 + 8,*(undefined4 *)(param_1 + 0x30),
                     *(undefined4 *)(param_1 + 0x34),&cStack_5);
  iVar1 = thunk_FUN_004c11ab(uVar2);
  if ((cStack_5 == '\0') || (iVar1 == 1)) {
    uVar2 = 0;
  }
  else if (*(char *)(param_1 + 0x2e) == '\0') {
    puStack_1c = &uStack_c;
    uStack_20 = 0x4c6488;
    uVar2 = thunk_FUN_004c7942();
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

