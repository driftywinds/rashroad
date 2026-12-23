
uint __fastcall thunk_FUN_0044e490(int param_1,char param_2)

{
  uint uVar1;
  int iVar2;
  
  if (param_2 != -1) {
    uVar1 = *(uint *)(*(int *)(param_1 + 8) + param_2 * 4);
    if ((uVar1 == 0) || (*(int *)(uVar1 + 0x10) == 0)) {
      return uVar1 & 0xffffff00;
    }
  }
  *(char *)(param_1 + 0x10) = param_2;
  *(undefined1 *)(param_1 + 0x11) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  if (param_2 == -1) {
    iVar2 = DAT_006036e8 + 0xe10;
    *(int *)(param_1 + 0x14) = iVar2;
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  return 0xffffff01;
}

