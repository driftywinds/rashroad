
undefined4 __fastcall FUN_00420380(int param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  *(undefined4 *)(param_1 + 0x10) = 0;
  local_8 = param_2;
  iVar1 = thunk_FUN_004bba30(0x8dd8);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  uVar2 = thunk_FUN_0040afb0(iVar1,param_1,&local_8,&param_3);
  *(uint *)(param_1 + 0x1c) = ~*(uint *)(param_1 + 0x1c);
  thunk_FUN_004dd020(iVar1);
  return uVar2;
}

