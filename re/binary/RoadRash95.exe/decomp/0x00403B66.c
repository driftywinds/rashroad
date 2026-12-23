
void __fastcall thunk_FUN_004497a0(int param_1)

{
  int iVar1;
  byte bVar2;
  
  bVar2 = *(byte *)(param_1 + 0xc0) & 0xfb;
  DAT_005c55e4 = 1;
  *(byte *)(param_1 + 0xc0) = bVar2;
  iVar1 = DAT_006036e8 + 100;
  *(byte *)(param_1 + 0xc0) = bVar2 | 8;
  *(int *)(param_1 + 0x10) = iVar1;
  *(int *)(param_1 + 0xc) = iVar1;
  return;
}

