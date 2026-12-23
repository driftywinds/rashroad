
void __fastcall FUN_0041ab40(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x2fc) + 0x1d8);
  if (*(int *)(iVar1 + 0x160) != param_2) {
    *(int *)(iVar1 + 0x160) = param_2;
    *(undefined1 *)(iVar1 + 0x164) = 0;
    *(undefined4 *)(iVar1 + 0x138 + (char)param_2 * 4) = 0;
    *(undefined4 *)(iVar1 + 0x168) = param_3;
  }
  return;
}

