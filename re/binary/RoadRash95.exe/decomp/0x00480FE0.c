
void __fastcall FUN_00480fe0(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  int local_10;
  int local_c;
  int local_8;
  
  iVar5 = 0;
  iVar2 = *param_4;
  if (0 < *(int *)(param_1 + 0x110)) {
    do {
      local_10 = 0;
      do {
        pbVar8 = (byte *)*param_3;
        if (local_10 == 0) {
          pbVar7 = (byte *)param_3[-1];
        }
        else {
          pbVar7 = (byte *)param_3[1];
        }
        local_8 = (uint)*pbVar8 * 3 + (uint)*pbVar7;
        puVar3 = *(undefined1 **)(iVar2 + iVar5 * 4);
        pbVar4 = pbVar8 + 2;
        iVar5 = iVar5 + 1;
        iVar6 = (uint)pbVar8[1] * 3 + (uint)pbVar7[1];
        *puVar3 = (char)(local_8 * 4 + 8U >> 4);
        puVar3[1] = (char)(iVar6 + local_8 * 3 + 7U >> 4);
        puVar3 = puVar3 + 2;
        local_c = *(int *)(param_2 + 0x28) + -2;
        pbVar8 = pbVar7 + 2;
        param_4 = (int *)local_8;
        if (local_c != 0) {
          do {
            local_8 = iVar6;
            bVar1 = *pbVar4;
            pbVar4 = pbVar4 + 1;
            iVar6 = (uint)bVar1 * 3 + (uint)*pbVar8;
            *puVar3 = (char)((uint)((int)param_4 + 8 + local_8 * 3) >> 4);
            puVar3[1] = (char)((uint)(local_8 * 3 + 7 + iVar6) >> 4);
            puVar3 = puVar3 + 2;
            local_c = local_c + -1;
            param_4 = (int *)local_8;
            pbVar8 = pbVar8 + 1;
          } while (local_c != 0);
        }
        *puVar3 = (char)(local_8 + iVar6 * 3 + 8U >> 4);
        puVar3[1] = (char)(iVar6 * 4 + 7U >> 4);
        local_10 = local_10 + 1;
      } while (local_10 < 2);
      param_3 = param_3 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x110));
  }
  return;
}

