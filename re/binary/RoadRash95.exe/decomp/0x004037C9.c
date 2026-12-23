
undefined4 __fastcall FUN_004037c9(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = (int)*(char *)(param_2 + 0x328);
  cVar1 = *(char *)(DAT_005a69ec + 0x328);
  if (*(char *)(param_1 + 6) == '\0') {
    return 0;
  }
  iVar3 = (int)*(char *)(param_1 + 7);
  if ((&DAT_00616400)[cVar1 * 0x24 + iVar3] != '\0') {
    *(undefined1 *)(param_1 + 6) = 0;
    if ((&DAT_00616400)[iVar4 * 0x24 + iVar3] == '\0') {
      iVar2 = iVar4 * 9;
      *(int *)(&DAT_006163e0 + (iVar3 + iVar2) * 4) = (int)*(char *)(param_1 + 8);
      *(undefined4 *)(&DAT_006163f0 + (*(char *)(param_1 + 7) + iVar2) * 4) =
           *(undefined4 *)(param_1 + 9);
      (&DAT_00616400)[iVar4 * 0x24 + (int)*(char *)(param_1 + 7)] = 1;
      *(int *)(&DAT_00616840 + iVar4 * 4) =
           *(int *)(&DAT_006163f0 + ((int)*(char *)(param_1 + 7) + cVar1 * 9) * 4) -
           *(int *)(&DAT_006163f0 + (*(char *)(param_1 + 7) + iVar2) * 4);
    }
    thunk_FUN_004167c0();
    thunk_FUN_004167c0();
  }
  return 1;
}

