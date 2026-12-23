
void __fastcall thunk_FUN_00470a40(int *param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = *(uint *)(*param_1 + 0x14 + param_2 * 4);
  bVar2 = (byte)(uVar1 >> 0x18);
  *(byte *)(param_1 + 5) = bVar2 >> 7;
  uVar3 = uVar1 & 0xf;
  *(byte *)((int)param_1 + 0x15) = bVar2 >> 6 & 1;
  *(byte *)((int)param_1 + 0x16) = bVar2 >> 5 & 1;
  *(byte *)((int)param_1 + 0x17) = bVar2 >> 4 & 1;
  *(char *)((int)param_1 + 0x19) = (char)(uVar1 >> 0x10);
  *(byte *)(param_1 + 7) = (byte)(uVar1 >> 0xb) & 1;
  *(byte *)((int)param_1 + 0x1d) = (byte)(uVar1 >> 8) & 7;
  *(byte *)((int)param_1 + 0x1e) = (byte)(uVar1 >> 4) & 0xf;
  *(byte *)(param_1 + 6) = bVar2 & 0xf;
  if ((uVar1 & 0xf000000) != 0) {
    if ((uVar1 & 0x20000000) == 0) {
      iVar4 = uVar3 << 6;
    }
    else {
      iVar4 = (uVar3 + 4) * 0x100;
    }
    param_1[8] = iVar4;
    *(byte *)((int)param_1 + 0x1b) = (byte)(uVar1 >> 0xc) & 0xf;
    *(undefined1 *)((int)param_1 + 0x1f) = 0;
    return;
  }
  iVar4 = (uVar1 >> 8 & 0xf0) + uVar3;
  if ((uVar1 & 0x20000000) == 0) {
    param_1[8] = iVar4 * 8;
    *(undefined1 *)((int)param_1 + 0x1b) = 0;
    *(undefined1 *)((int)param_1 + 0x1f) = 0;
    return;
  }
  param_1[8] = (iVar4 + 0x20) * 0x20;
  *(undefined1 *)((int)param_1 + 0x1b) = 0;
  *(undefined1 *)((int)param_1 + 0x1f) = 0;
  return;
}

