
void __fastcall FUN_00476630(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 * 4;
  *(undefined4 *)(&DAT_005cf438 + iVar1) = 0;
  *(undefined4 *)(&DAT_005cf3f8 + iVar1) = 0;
  *(undefined4 *)(&DAT_005cefd8 + iVar1) = 0;
  *(undefined4 *)(&DAT_005cefb8 + iVar1) = 0;
  _memset(&DAT_005ceff8 + param_1 * 0x80,0,0x80);
  *(undefined4 *)(&DAT_005ce8f8 + iVar1) = 0;
  return;
}

