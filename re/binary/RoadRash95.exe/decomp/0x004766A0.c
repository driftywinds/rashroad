
void __fastcall FUN_004766a0(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 * 4;
  *(undefined4 *)(&DAT_005cf458 + iVar1) = 0;
  *(undefined4 *)(&DAT_005cf418 + iVar1) = 0;
  *(undefined4 *)(&DAT_005cef98 + iVar1) = 0;
  *(undefined4 *)(&DAT_005cef78 + iVar1) = 0;
  *(undefined4 *)(&DAT_005cef58 + iVar1) = 0;
  _memset(&DAT_005ce958 + param_1 * 0x80,0,0x80);
  iVar1 = param_1 * 0x20;
  (&DAT_005ce8d8)[param_1] = 0;
  *(undefined4 *)(&DAT_005ced58 + iVar1) = 0;
  *(undefined4 *)(iVar1 + 0x5ced5c) = 0;
  *(undefined4 *)(iVar1 + 0x5ced60) = 0;
  *(undefined4 *)(iVar1 + 0x5ced64) = 0;
  *(undefined4 *)(&DAT_005cee58 + iVar1) = 0;
  *(undefined4 *)(iVar1 + 0x5cee5c) = 0;
  *(undefined4 *)(iVar1 + 0x5cee60) = 0;
  *(undefined4 *)(iVar1 + 0x5cee64) = 0;
  *(undefined4 *)(&DAT_005ced68 + iVar1) = 0;
  *(undefined4 *)(iVar1 + 0x5ced6c) = 0;
  *(undefined4 *)(iVar1 + 0x5ced70) = 0;
  *(undefined4 *)(iVar1 + 0x5ced74) = 0;
  *(undefined4 *)(&DAT_005cee68 + iVar1) = 0;
  *(undefined4 *)(iVar1 + 0x5cee6c) = 0;
  *(undefined4 *)(iVar1 + 0x5cee70) = 0;
  *(undefined4 *)(iVar1 + 0x5cee74) = 0;
  return;
}

