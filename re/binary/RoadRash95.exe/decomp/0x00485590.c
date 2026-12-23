
void __fastcall FUN_00485590(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  char cVar9;
  byte *pbVar10;
  
  iVar3 = *(int *)(param_1 + 0x5c);
  iVar4 = *(int *)(*(int *)(param_1 + 0x1a4) + 0x18);
  iVar5 = *(int *)(param_1 + 100);
  if (0 < param_4) {
    param_2 = param_2 - (int)param_3;
    do {
      pbVar10 = *(byte **)(param_2 + (int)param_3);
      pcVar7 = (char *)*param_3;
      for (iVar8 = iVar3; iVar8 != 0; iVar8 = iVar8 + -1) {
        cVar9 = '\0';
        iVar6 = 0;
        if (0 < iVar5) {
          do {
            bVar2 = *pbVar10;
            pbVar10 = pbVar10 + 1;
            iVar1 = iVar6 * 4;
            iVar6 = iVar6 + 1;
            cVar9 = cVar9 + *(char *)(*(int *)(iVar4 + iVar1) + (uint)bVar2);
          } while (iVar6 < iVar5);
        }
        *pcVar7 = cVar9;
        pcVar7 = pcVar7 + 1;
      }
      param_3 = param_3 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}

