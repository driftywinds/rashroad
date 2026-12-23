
void __fastcall thunk_FUN_004541d0(int param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  byte bVar4;
  int iVar5;
  
  if (DAT_0061805a == '\0') {
    iVar5 = 0;
  }
  else {
    iVar5 = (int)*(char *)(param_2 + 0x328);
  }
  bVar4 = (&DAT_00614520)[iVar5 * 0x18] & 0xf | 0x80;
  (&DAT_00614520)[iVar5 * 0x18] = bVar4;
  uVar2 = (&DAT_00614526)[iVar5 * 0xc];
  (&DAT_00614520)[iVar5 * 0x18] = (*(byte *)(param_2 + 0x328) ^ bVar4) & 0xf ^ bVar4;
  (&DAT_00614521)[iVar5 * 6] = DAT_006036e8;
  (&DAT_00614530)[iVar5 * 6] = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(&DAT_00614528 + iVar5 * 0x18) = *(undefined4 *)(param_1 + 0x28);
  *(undefined2 *)(&DAT_00614534 + iVar5 * 0x18) = *(undefined2 *)(param_1 + 0xec);
  uVar3 = *(ushort *)(param_1 + 0x1ec);
  bVar4 = (&DAT_00614525)[iVar5 * 0x18];
  (&DAT_00614526)[iVar5 * 0xc] = (uVar3 ^ uVar2) & 0xf ^ uVar2;
  bVar1 = *(byte *)(param_1 + 0x1e4);
  (&DAT_00614525)[iVar5 * 0x18] = (bVar1 ^ bVar4) & 0xf ^ bVar4;
  (&DAT_00614525)[iVar5 * 0x18] = *(char *)(param_1 + 0x1e8) << 4 | bVar1 & 0xf;
  *(undefined4 *)(&DAT_0061452c + iVar5 * 0x18) = *(undefined4 *)(param_1 + 0x1f8);
  (&DAT_00614526)[iVar5 * 0xc] = *(short *)(param_1 + 0x1c4) << 4 | uVar3 & 0xf;
  thunk_FUN_00451270(0);
  return;
}

