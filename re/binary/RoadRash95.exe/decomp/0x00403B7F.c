
void __fastcall thunk_FUN_004548a0(int param_1,int param_2)

{
  int iVar1;
  
  if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
    iVar1 = *(char *)(param_1 + 0x328) * 0x30;
    *(undefined4 *)(param_2 + 0x1dc) = *(undefined4 *)(&DAT_00614f22 + iVar1);
    *(undefined4 *)(param_2 + 0x1d8) = *(undefined4 *)(&DAT_00614f1e + iVar1);
  }
  return;
}

