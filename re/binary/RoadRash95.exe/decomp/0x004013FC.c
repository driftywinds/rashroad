
void thunk_FUN_00495340(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  void *pvStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  iStack_14 = param_1;
  puStack_1c = &LAB_004952e0;
  pvStack_20 = ExceptionList;
  uVar2 = DAT_005a58c0 ^ (uint)&pvStack_20;
  ExceptionList = &pvStack_20;
  while( true ) {
    uVar1 = *(uint *)(param_1 + 0xc);
    if ((uVar1 == 0xffffffff) || ((param_2 != 0xffffffff && (uVar1 <= param_2)))) break;
    uStack_18 = *(undefined4 *)(*(int *)(param_1 + 8) + uVar1 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = uStack_18;
    if (*(int *)(*(int *)(param_1 + 8) + 4 + uVar1 * 0xc) == 0) {
      __NLG_Notify(0x101);
      thunk_FUN_00495480(uVar2);
    }
  }
  ExceptionList = pvStack_20;
  return;
}

