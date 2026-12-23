
void __fastcall FUN_0043a110(int *param_1,int param_2)

{
  int *piVar1;
  uint local_8;
  
  if (((DAT_005cd478 == '\0') && (param_1 != (int *)0x0)) && (param_2 != 0)) {
    ShowCursor(0);
    local_8 = 0;
    if (DAT_005c4060 != 0) {
      piVar1 = &DAT_005c4084;
      do {
        thunk_FUN_004351c0();
        thunk_FUN_004351c0();
        if (0x1e0 < *piVar1) {
          *piVar1 = 0x1e0;
        }
        (**(code **)(*param_1 + 0x1c))(param_1,piVar1[-3],piVar1[-2],param_2,piVar1 + -3,0x10);
        piVar1 = piVar1 + 4;
        local_8 = local_8 + 1;
      } while (local_8 < DAT_005c4060);
    }
    ShowCursor(1);
  }
  return;
}

