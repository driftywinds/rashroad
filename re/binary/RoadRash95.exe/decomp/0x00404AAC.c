
void __fastcall thunk_FUN_0041ae70(int param_1,int param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int *piVar7;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x2fc) + 0x1d8);
  iVar3 = *(int *)(*(int *)(param_2 + 0x2fc) + 0x1d8);
  cVar6 = *(char *)(iVar3 + 0x165);
  if (cVar6 < '\n') {
    iVar5 = (int)param_3;
    iVar4 = 0;
    _param_3 = 3;
    piVar7 = (int *)(iVar2 + (iVar5 + 0x14) * 0xc);
    do {
      piVar1 = (int *)(iVar2 + (iVar4 + cVar6 * 3) * 4);
      *piVar1 = *piVar1 + *piVar7;
      iVar5 = iVar4 + *(char *)(iVar3 + 0x165) * 3;
      if (0x100000 < *(int *)(iVar2 + iVar5 * 4)) {
        *(undefined4 *)(iVar2 + iVar5 * 4) = 0x100000;
      }
      cVar6 = *(char *)(iVar3 + 0x165);
      iVar5 = iVar4 + cVar6 * 3;
      if (*(int *)(iVar2 + iVar5 * 4) < -0x100000) {
        *(undefined4 *)(iVar2 + iVar5 * 4) = 0xfff00000;
        cVar6 = *(char *)(iVar3 + 0x165);
      }
      iVar4 = iVar4 + 1;
      piVar7 = piVar7 + 1;
      _param_3 = _param_3 + -1;
    } while (_param_3 != 0);
  }
  return;
}

