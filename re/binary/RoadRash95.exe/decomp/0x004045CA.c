
void __fastcall thunk_FUN_00470990(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  
  cVar3 = '\0';
  if (*(char *)(param_1 + 0x60) != '\0') {
    iVar4 = 0;
    do {
      iVar1 = thunk_FUN_0044cf10(0x80);
      iVar2 = 0;
      if (iVar1 < 999) {
        iVar2 = iVar1;
      }
      cVar3 = cVar3 + '\x01';
      *(int *)(param_1 + 0x8c + iVar4 * 4) = iVar2;
      iVar4 = (int)cVar3;
    } while (iVar4 < (int)(uint)*(byte *)(param_1 + 0x60));
  }
  cVar3 = '\0';
  if (*(char *)(param_1 + 0x3d) != '\0') {
    iVar4 = 0;
    do {
      iVar1 = thunk_FUN_0044cf10(0x80);
      iVar2 = 0;
      if (iVar1 < 999) {
        iVar2 = iVar1;
      }
      cVar3 = cVar3 + '\x01';
      *(int *)(param_1 + 0x4c + iVar4 * 0x10) = iVar2;
      iVar4 = (int)cVar3;
    } while (iVar4 < (int)(uint)*(byte *)(param_1 + 0x3d));
  }
  return;
}

