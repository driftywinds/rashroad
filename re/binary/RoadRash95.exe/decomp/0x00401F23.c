
void __fastcall thunk_FUN_00485ab0(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])(0x58);
  param_1[0x69] = (int)puVar1;
  *puVar1 = FUN_00485fe0;
  puVar1[2] = &DAT_00485aa0;
  puVar1[3] = &LAB_00485b70;
  puVar1[0x11] = 0;
  puVar1[0xd] = 0;
  if (4 < param_1[0x19]) {
    *(undefined4 *)(*param_1 + 0x14) = 0x34;
    *(undefined4 *)(*param_1 + 0x18) = 4;
    (**(code **)*param_1)();
  }
  if (0x100 < param_1[0x15]) {
    *(undefined4 *)(*param_1 + 0x14) = 0x36;
    *(undefined4 *)(*param_1 + 0x18) = 0x100;
    (**(code **)*param_1)();
  }
  FUN_004857d0();
  FUN_00485650();
  if (param_1[0x13] == 2) {
    FUN_00485460();
    return;
  }
  return;
}

