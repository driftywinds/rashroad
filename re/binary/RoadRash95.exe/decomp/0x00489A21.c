
int FUN_00489a21(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  param_1 = *(int *)(param_1 + 0x3c) + param_1;
  iVar1 = param_1 + 0x18 + (uint)*(ushort *)(param_1 + 0x14);
  iVar2 = (uint)*(ushort *)(param_1 + 6) * 0x28 + iVar1;
  while( true ) {
    if (iVar1 == iVar2) {
      return 0;
    }
    if ((*(uint *)(iVar1 + 0xc) <= param_2) &&
       (param_2 < *(int *)(iVar1 + 8) + *(uint *)(iVar1 + 0xc))) break;
    iVar1 = iVar1 + 0x28;
  }
  return iVar1;
}

