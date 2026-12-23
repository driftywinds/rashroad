
void __fastcall thunk_FUN_0044fe60(int param_1,undefined2 param_2,char param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  
  if (DAT_0061805a == '\0') {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)*(char *)(param_4 + 0x328);
  }
  bVar2 = (&DAT_006145e0)[iVar3 * 0x18] & 0xf | 0x70;
  (&DAT_006145e0)[iVar3 * 0x18] = bVar2;
  bVar1 = (&DAT_006145e5)[iVar3 * 0x18];
  (&DAT_006145e0)[iVar3 * 0x18] = (*(byte *)(param_4 + 0x328) ^ bVar2) & 0xf ^ bVar2;
  (&DAT_006145e1)[iVar3 * 6] = DAT_006036e8;
  (&DAT_006145e6)[iVar3 * 0xc] = *(undefined2 *)(param_1 + 0x104);
  (&DAT_006145e8)[iVar3 * 0xc] = param_2;
  bVar2 = *(byte *)(param_1 + 0xf0);
  (&DAT_006145e5)[iVar3 * 0x18] = (bVar2 ^ bVar1) & 0xf ^ bVar1;
  *(undefined4 *)(&DAT_006145ea + iVar3 * 0x18) = *(undefined4 *)(param_1 + 0xf4);
  (&DAT_006145e5)[iVar3 * 0x18] = bVar2 & 0xf | param_3 << 4;
  *(undefined4 *)(&DAT_006145ee + iVar3 * 0x18) = *(undefined4 *)(*(int *)(param_1 + 0xec) + 0x18);
  thunk_FUN_00451270(0);
  return;
}

