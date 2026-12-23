
int __fastcall thunk_FUN_0046f490(int param_1,uint param_2,int param_3)

{
  int iVar1;
  
  if (DAT_005f62f8 != 0) {
    iVar1 = thunk_FUN_0044b3c0();
    if ((iVar1 != 0) && ((&DAT_005f3c80)[param_3] != 0)) {
      thunk_FUN_0044b100();
      *(int *)(iVar1 + 0x14) = param_1;
      *(int *)(iVar1 + 0xc) = param_3;
      *(uint *)(iVar1 + 0x10) = *(uint *)(param_1 + 4) ^ param_2;
      *(undefined1 *)(iVar1 + 0x10) = 0;
      *(uint *)(iVar1 + 0x10) = *(uint *)(iVar1 + 0x10) ^ param_2;
      return iVar1;
    }
  }
  return 0;
}

