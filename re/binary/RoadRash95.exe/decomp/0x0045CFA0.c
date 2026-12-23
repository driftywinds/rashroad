
void __fastcall FUN_0045cfa0(int param_1)

{
  thunk_FUN_0044e4f0();
  if (*(int *)(param_1 + 0xa8) != 0) {
    thunk_FUN_00466a60(0x500,(int)(*(int *)(param_1 + 0x50) +
                                  (*(int *)(param_1 + 0x50) >> 0x1f & 0xffU)) >> 8,
                       *(int *)(param_1 + 0x48) >> 8,*(undefined4 *)(param_1 + 0x44),1);
  }
  return;
}

