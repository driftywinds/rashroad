
void __fastcall FUN_00480e50(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)*param_4;
  param_4 = (undefined4 *)0x0;
  if (0 < *(int *)(param_1 + 0x110)) {
    param_3 = param_3 - (int)local_8;
    do {
      pbVar4 = *(byte **)((int)local_8 + param_3);
      pbVar2 = (byte *)*local_8;
      bVar1 = *pbVar4;
      pbVar4 = pbVar4 + 1;
      *pbVar2 = bVar1;
      pbVar2[1] = (byte)(*pbVar4 + 2 + (uint)bVar1 * 3 >> 2);
      for (iVar5 = *(int *)(param_2 + 0x28) + -2; pbVar3 = pbVar2 + 2, iVar5 != 0;
          iVar5 = iVar5 + -1) {
        bVar1 = *pbVar4;
        *pbVar3 = (byte)(pbVar4[-1] + 1 + (uint)bVar1 * 3 >> 2);
        pbVar2[3] = (byte)(pbVar4[1] + 2 + (uint)bVar1 * 3 >> 2);
        pbVar4 = pbVar4 + 1;
        pbVar2 = pbVar3;
      }
      bVar1 = *pbVar4;
      *pbVar3 = (byte)(pbVar4[-1] + 1 + (uint)bVar1 * 3 >> 2);
      pbVar2[3] = bVar1;
      param_4 = (undefined4 *)((int)param_4 + 1);
      local_8 = local_8 + 1;
    } while ((int)param_4 < *(int *)(param_1 + 0x110));
  }
  return;
}

