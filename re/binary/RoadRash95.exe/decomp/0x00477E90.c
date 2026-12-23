
uint __thiscall FUN_00477e90(int param_1,int param_2,int param_3,int param_4)

{
  char *pcVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  do {
    while( true ) {
      iVar4 = *(int *)(param_1 + 0x174) - *(int *)(param_1 + 0x170);
      if (iVar4 < 1) {
        iVar4 = thunk_FUN_004784e0();
      }
      if (1 < iVar4) {
        iVar4 = 1;
      }
      thunk_FUN_0048a7a0(param_2 + uVar3,*(int *)(param_1 + 0x170) + *(int *)(param_1 + 0x16c),iVar4
                        );
      *(int *)(param_1 + 0x170) = *(int *)(param_1 + 0x170) + iVar4;
      if (*(int *)(param_1 + 0x170) == *(int *)(param_1 + 0x174)) {
        *(undefined4 *)(param_1 + 0x174) = 0;
        *(undefined4 *)(param_1 + 0x170) = 0;
      }
      if (iVar4 == 1) break;
      thunk_FUN_00478710();
      bVar2 = param_4 < 1;
      param_4 = param_4 + -1;
      if (bVar2) {
        *(undefined1 *)(uVar3 + param_2) = 0;
        return uVar3 & 0xffff;
      }
    }
    pcVar1 = (char *)(uVar3 + param_2);
  } while ((*pcVar1 == '\n') ||
          ((uVar3 = uVar3 + 1, *pcVar1 != '\r' && ((int)uVar3 < param_3 + -1))));
  *(undefined1 *)(uVar3 + param_2) = 0;
  return uVar3 & 0xffff;
}

