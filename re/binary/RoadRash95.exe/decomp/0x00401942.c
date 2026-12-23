
undefined4 __fastcall thunk_FUN_0045f340(int param_1,char param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  if (iVar1 == 0) {
    return 0;
  }
  if (param_2 == '\0') {
    iVar2 = *(int *)(iVar1 + 8) + -1;
    *param_3 = (uint)*(byte *)(iVar1 + 0x1a + iVar2 * 0x14);
    *param_4 = (uint)*(byte *)(iVar1 + iVar2 * 0x14 + 0x1b);
    return 1;
  }
  *param_3 = (uint)*(byte *)(iVar1 + 0x18);
  *param_4 = (uint)*(byte *)(iVar1 + 0x19);
  return 1;
}

