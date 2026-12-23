
int __fastcall thunk_FUN_00465740(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    return 0;
  }
  bVar1 = *(byte *)(param_1 + 0x18);
  bVar2 = *(byte *)(param_1 + 0x19);
  iVar3 = *(int *)(param_1 + 8);
  *(undefined4 *)(iVar3 + 8) =
       *(undefined4 *)
        (*(int *)(param_1 + ((uint)*(byte *)(param_1 + 0x15) + (uint)bVar2) * 4) + (uint)bVar1 * 4);
  *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(iVar3 + 0x3c) =
       *(undefined4 *)(&DAT_00602660 + (4 << (*(char *)(param_1 + 0x1a) + bVar1 & 0x1f)));
  uVar4 = *(undefined4 *)(&DAT_00602660 + (4 << (*(char *)(param_1 + 0x1b) + bVar2 & 0x1f)));
  *(int *)(iVar3 + 0x34) = param_1;
  *(undefined4 *)(iVar3 + 0x40) = uVar4;
  return iVar3;
}

