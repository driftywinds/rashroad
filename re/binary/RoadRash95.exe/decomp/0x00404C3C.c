
INT_PTR thunk_FUN_00458980(undefined1 param_1,undefined4 param_2,undefined1 param_3)

{
  HWND hWnd;
  uint *puVar1;
  INT_PTR IVar2;
  
  hWnd = GetFocus();
  puVar1 = (uint *)thunk_FUN_00411340(&DAT_005ca9b1,0xffffffff,param_2,0,&param_3);
  thunk_FUN_004b9eda(*puVar1 | 1,puVar1[1]);
  DAT_005ca9b0 = param_1;
  thunk_FUN_0043cd40();
  IVar2 = DialogBoxParamA((HINSTANCE)0x0,&DAT_000000c8,DAT_005cd474,FUN_00458b30,0x5ca9b0);
  KillTimer(DAT_005ca9ac,0xd);
  DAT_005ca9ac = (HWND)0x0;
  thunk_FUN_004398f0();
  SetFocus(hWnd);
  return IVar2;
}

