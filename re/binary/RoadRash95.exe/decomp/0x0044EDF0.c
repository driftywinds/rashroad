
int __fastcall
FUN_0044edf0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5,int param_6)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 < 0xd3) {
    *param_5 = param_6 * DAT_00597e34;
    thunk_FUN_0045a6a0(0xd2,(int *)(param_2 + 0x18));
    *(int *)(param_2 + 0x10) = *param_5 + *(int *)(param_2 + 0x18);
    *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_2 + 0x1c);
    return iVar1 + 0x2e;
  }
  return 0;
}

