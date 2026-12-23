
void __fastcall thunk_FUN_00452030(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = DAT_006036e8;
  if (DAT_00618059 == '\0' && DAT_0061805a == '\0') {
    return;
  }
  if (*(int *)(param_1 + 0xc4) != 4) {
    param_1 = *(int *)(param_1 + 0x1c4);
  }
  iVar2 = (int)(char)*(byte *)(param_1 + 0x328);
  (&DAT_00612920)[iVar2 * 0x18] = *(byte *)(param_1 + 0x328) & 0xf | 0x50;
  *(undefined4 *)(&DAT_00612921 + iVar2 * 0x18) = uVar1;
  *(undefined2 *)(&DAT_00612925 + iVar2 * 0x18) = *(undefined2 *)(param_1 + 0x2f0);
  *(undefined2 *)(&DAT_00612927 + iVar2 * 0x18) =
       *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x2fc) + 0x1e0) + 0x38);
  *(undefined2 *)(&DAT_00612929 + iVar2 * 0x18) =
       *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x2fc) + 0x1e0) + 0x3c);
  thunk_FUN_00451110();
  return;
}

