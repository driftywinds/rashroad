
void __fastcall thunk_FUN_00444b50(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  
  if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
    iVar1 = (int)*(char *)(param_1 + 0x328);
    iVar4 = 4;
    *(undefined4 *)(&DAT_00616840 + iVar1 * 4) = 0;
    *(undefined4 *)(&DAT_00616800 + iVar1 * 4) = 0;
    puVar2 = (undefined4 *)(&DAT_006163f0 + iVar1 * 0x24);
    puVar3 = &DAT_00616400 + iVar1 * 0x24;
    do {
      puVar2[-4] = 0xffffffff;
      *puVar2 = 0;
      *puVar3 = 0;
      iVar4 = iVar4 + -1;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar4 != 0);
  }
  return;
}

