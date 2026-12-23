
void __fastcall thunk_FUN_0046b840(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
    return;
  }
  puVar1 = *(undefined4 **)*DAT_005c55d0;
  puVar2 = (undefined4 *)**(undefined4 **)*DAT_005c55d0;
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0046abb0();
      return;
    }
    if ((puVar1[0x31] == 0x10) && (puVar1[0x82] == *(int *)(param_1 + 5))) break;
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  }
  FUN_0046b8a0();
  return;
}

