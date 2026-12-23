
void __fastcall FUN_004448f0(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  
  iVar1 = DAT_005a69ec;
  if (DAT_00618059 == '\0' && DAT_0061805a == '\0') {
    return;
  }
  iVar3 = (int)*(char *)(param_1 + 0x328);
  (&DAT_00617e00)[iVar3 * 0x18] = *(byte *)(DAT_005a69ec + 0x328) & 0xf | 0xa0;
  *(undefined4 *)(&DAT_00617e01 + iVar3 * 0x18) = DAT_006036e8;
  (&DAT_00617e05)[iVar3 * 0x18] = *(undefined1 *)(param_1 + 0x328);
  (&DAT_00617e06)[iVar3 * 0x18] = *(undefined1 *)(param_1 + 0x300);
  if (((*(int *)(param_1 + 0x324) == 1) || ((DAT_005a69f0 != 0 && (param_1 == DAT_005a69f0)))) &&
     ((&DAT_00617640)[*(char *)(param_1 + 0x328)] == *(char *)(iVar1 + 0x328))) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  (&DAT_00617e07)[iVar3 * 0x18] = uVar2;
  thunk_FUN_00451110();
  return;
}

