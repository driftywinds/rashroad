
int __fastcall FUN_00485ec0(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  byte *pbVar12;
  int local_10;
  
  iVar3 = *(int *)(param_1 + 0x1a4);
  iVar4 = *(int *)(param_1 + 100);
  iVar5 = *(int *)(param_1 + 0x5c);
  if (0 < param_4) {
    param_2 = param_2 - (int)param_3;
    do {
      thunk_FUN_00487ed0();
      local_10 = 0;
      iVar6 = *(int *)(iVar3 + 0x30);
      if (0 < iVar4) {
        do {
          pbVar12 = (byte *)(*(int *)(param_2 + (int)param_3) + local_10);
          iVar7 = *(int *)(iVar3 + 0x34 + local_10 * 4);
          iVar8 = *(int *)(*(int *)(iVar3 + 0x18) + local_10 * 4);
          uVar9 = 0;
          if (iVar5 != 0) {
            iVar10 = iVar5;
            pcVar11 = (char *)*param_3;
            do {
              iVar1 = uVar9 * 4;
              bVar2 = *pbVar12;
              pbVar12 = pbVar12 + iVar4;
              uVar9 = uVar9 + 1 & 0xf;
              *pcVar11 = *pcVar11 +
                         *(char *)(*(int *)(iVar7 + iVar6 * 0x40 + iVar1) + (uint)bVar2 + iVar8);
              iVar10 = iVar10 + -1;
              pcVar11 = pcVar11 + 1;
            } while (iVar10 != 0);
          }
          local_10 = local_10 + 1;
        } while (local_10 < iVar4);
      }
      param_3 = param_3 + 1;
      param_4 = param_4 + -1;
      *(uint *)(iVar3 + 0x30) = iVar6 + 1U & 0xf;
    } while (param_4 != 0);
  }
  return iVar5;
}

