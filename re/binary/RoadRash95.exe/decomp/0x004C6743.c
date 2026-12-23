
undefined4 __fastcall FUN_004c6743(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_40 [28];
  undefined4 uStack_24;
  undefined8 *puStack_20;
  undefined8 local_14;
  char local_5;
  
  puStack_20 = &local_14;
  local_5 = '\0';
  local_14 = 0;
  uVar2 = *(undefined4 *)(param_1 + 0x50);
  thunk_FUN_004c0ed6(auStack_40,param_1 + 8,*(undefined4 *)(param_1 + 0x38),
                     *(undefined4 *)(param_1 + 0x3c),&local_5);
  iVar1 = thunk_FUN_004c13af(uVar2);
  if ((local_5 == '\0') || (iVar1 == 1)) {
    uVar2 = 0;
  }
  else if (*(char *)(param_1 + 0x30) == '\0') {
    puStack_20 = &local_14;
    uStack_24 = 0x4c67a7;
    uVar2 = thunk_FUN_004c7ae3();
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

