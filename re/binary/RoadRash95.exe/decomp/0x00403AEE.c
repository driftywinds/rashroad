
undefined4 __fastcall thunk_FUN_0044fc30(int param_1,int param_2)

{
  undefined2 uVar1;
  byte bVar2;
  int iVar3;
  
  if (DAT_0061805a == '\0') {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)*(char *)(param_2 + 0x328);
  }
  if (DAT_00613310 != 0) {
    return 1;
  }
  DAT_00613310 = 1;
  bVar2 = (&DAT_006146a0)[iVar3 * 0x18] & 0xf | 0x60;
  (&DAT_006146a0)[iVar3 * 0x18] = bVar2;
  (&DAT_006146a0)[iVar3 * 0x18] = (*(byte *)(param_2 + 0x328) ^ bVar2) & 0xf ^ bVar2;
  *(undefined4 *)(&DAT_006146a1 + iVar3 * 0x18) = DAT_006036e8;
  *(undefined4 *)(&DAT_006146ac + iVar3 * 0x18) = *(undefined4 *)(param_1 + 0x1c);
  (&DAT_006146ab)[iVar3 * 0x18] = *(undefined1 *)(param_1 + 0x1e8);
  *(undefined4 *)(&DAT_006146b4 + iVar3 * 0x18) = *(undefined4 *)(param_1 + 0x28);
  (&DAT_006146a9)[iVar3 * 0x18] = *(undefined1 *)(param_1 + 0x1fc);
  (&DAT_006146aa)[iVar3 * 0x18] = *(undefined1 *)(param_1 + 0x1cc);
  *(undefined4 *)(&DAT_006146a5 + iVar3 * 0x18) = *(undefined4 *)(param_1 + 0x208);
  if (*(int *)(param_1 + 0x1ec) == 0) {
    uVar1 = 0xffff;
  }
  else {
    uVar1 = *(undefined2 *)(*(int *)(param_1 + 0x1ec) + 0x104);
  }
  *(undefined2 *)(&DAT_006146b0 + iVar3 * 0x18) = uVar1;
  if ((*(byte *)(param_1 + 0x1cc) & 1) == 0) {
    uVar1 = *(undefined2 *)(param_1 + 0x108);
  }
  else {
    uVar1 = *(undefined2 *)(param_1 + 0x10c);
  }
  *(undefined2 *)(&DAT_006146b2 + iVar3 * 0x18) = uVar1;
  thunk_FUN_00451270(0);
  return 0;
}

