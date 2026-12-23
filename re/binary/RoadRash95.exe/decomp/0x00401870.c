
void __fastcall thunk_FUN_00479e00(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *param_1;
  _memset(param_1,0,0x1a8);
  *param_1 = uVar1;
  *(undefined1 *)(param_1 + 3) = 1;
  thunk_FUN_00484df0();
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x2c] = 0;
  param_1[0x29] = 0;
  param_1[0x2d] = 0;
  param_1[0x2a] = 0;
  param_1[0x2e] = 0;
  param_1[0x2b] = 0;
  param_1[0x2f] = 0;
  thunk_FUN_0047ecd0();
  thunk_FUN_0047ca90();
  param_1[4] = 200;
  return;
}

