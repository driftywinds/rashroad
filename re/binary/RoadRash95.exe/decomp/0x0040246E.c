
void __fastcall thunk_FUN_0047b3e0(int param_1)

{
  undefined4 *puVar1;
  void *_Dst;
  undefined4 *puVar2;
  int iStack_8;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(0x54);
  *(undefined4 **)(param_1 + 0x198) = puVar1;
  iStack_8 = 0;
  *puVar1 = FUN_0047b490;
  if (0 < *(int *)(param_1 + 0x20)) {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0xc4) + 0x50);
    puVar1 = puVar1 + 0xb;
    do {
      _Dst = (void *)(*(code *)**(undefined4 **)(param_1 + 4))(0x100);
      *puVar2 = _Dst;
      _memset(_Dst,0,0x100);
      iStack_8 = iStack_8 + 1;
      *puVar1 = 0xffffffff;
      puVar2 = puVar2 + 0x15;
      puVar1 = puVar1 + 1;
    } while (iStack_8 < *(int *)(param_1 + 0x20));
  }
  return;
}

