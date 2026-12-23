
int __fastcall thunk_FUN_004181e0(int param_1)

{
  int iVar1;
  uint3 uVar2;
  int iVar3;
  
  iVar3 = (int)*(char *)(*(int *)(param_1 + 0x2fc) + 0x1d4);
  iVar1 = (int)*(char *)(*(int *)(param_1 + 0x2fc) + 0x80);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((((iVar1 == *(int *)(&DAT_00590880 + iVar3 * 4)) ||
       (iVar1 == *(int *)(&DAT_005908a0 + iVar3 * 4))) ||
      (iVar1 == *(int *)(&DAT_00590890 + iVar3 * 4))) ||
     (iVar1 == *(int *)(&DAT_005908b0 + iVar3 * 4))) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}

