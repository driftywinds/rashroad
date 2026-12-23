
void __fastcall FUN_00448540(int param_1)

{
  FUN_00447350();
  if (*(int *)(param_1 + 0xcc) != 0) {
    if (*(int *)(param_1 + 0xc4) == 4) {
      FUN_00447240();
      thunk_FUN_00428200(((*(int *)(param_1 + 0x2e0) * *(int *)(param_1 + 0xcc)) / 0xef10) *
                         DAT_005c5554,*(undefined4 *)(param_1 + 0xd4));
      thunk_FUN_00429370();
      return;
    }
    if (*(int *)(param_1 + 0xc4) == 0x10) {
      thunk_FUN_00429370();
      thunk_FUN_00428200(((*(int *)(param_1 + 0xcc) * 0x4fff) / 0x6400) * DAT_005c5554,
                         *(undefined4 *)(param_1 + 0xd4));
    }
  }
  return;
}

