
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
thunk_FUN_00456070(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_005a69ec == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(*(int *)(DAT_005a69ec + 0x2fc) + 0x1c);
  }
  if (param_1 < 0xb) {
    iVar1 = thunk_FUN_0044a6b0(param_3,param_4,param_5);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x1e4) = param_1;
      *(undefined4 *)(iVar1 + 0x1c8) = *(undefined4 *)(iVar1 + 0x1c);
      *(undefined4 *)(iVar1 + 0x1cc) = *(undefined4 *)(iVar1 + 0x20);
      *(undefined4 *)(iVar1 + 0x1d0) = *(undefined4 *)(iVar1 + 0x24);
      *(undefined4 *)(iVar1 + 0x1d4) = *(undefined4 *)(iVar1 + 0x28);
      *(undefined4 *)(iVar1 + 0x1d8) = *(undefined4 *)(iVar1 + 0x2c);
      *(undefined4 *)(iVar1 + 0x1dc) = param_2;
      *(undefined4 *)(iVar1 + 0x1f0) = 0;
      *(undefined4 *)(iVar1 + 500) = 0;
      *(undefined1 *)(iVar1 + 0x1fd) = 1;
      *(undefined4 *)(iVar1 + 0x200) = 0;
      *(uint *)(iVar1 + 0x1ec) = (uint)(0 < param_3) * 2 + 1;
      iVar2 = thunk_FUN_00456330();
      *(undefined4 *)(iVar1 + 0x1e8) = 0;
      *(undefined1 *)(iVar1 + 0x1e0) = 0;
      *(int *)(iVar1 + 0x1f8) = iVar2 % 0x4fb1 + iVar3;
      *(undefined2 *)(iVar1 + 0x1c4) = DAT_00612904;
      _DAT_00612904 = _DAT_00612904 + 1;
      *(undefined4 *)(iVar1 + 0x208) = 0;
      *(undefined4 *)(iVar1 + 0x20c) = 0;
      *(undefined4 *)(iVar1 + 0x210) = 0;
      *(undefined4 *)(iVar1 + 0x214) = 0;
      *(undefined4 *)(iVar1 + 0x218) = 0;
      *(undefined4 *)(iVar1 + 0x21c) = 0;
      *(undefined4 *)(iVar1 + 0x220) = 0;
      *(undefined4 *)(iVar1 + 0x70) = 0;
      *(undefined4 *)(iVar1 + 0x74) = 0;
      *(undefined4 **)(iVar1 + 0x78) = (undefined4 *)(iVar1 + 0x208);
      *(undefined4 *)(iVar1 + 0x7c) = 0;
      *(undefined2 *)(iVar1 + 0x80) = 0xff;
      *(undefined1 *)(iVar1 + 0x82) = 0xff;
      *(undefined4 *)(iVar1 + 0x84) = 0;
      *(undefined1 *)(iVar1 + 0x88) = 0;
    }
  }
  else if (DAT_005a69ec != 0) {
    thunk_FUN_00456330();
    thunk_FUN_00456330();
    thunk_FUN_00462090();
    thunk_FUN_00416fc0();
    return;
  }
  return;
}

