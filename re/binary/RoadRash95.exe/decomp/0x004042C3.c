
int thunk_FUN_004dc06d(uint param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    if (param_1 < 0xe) {
      return *(int *)(&DAT_00582fac + param_1 * 8);
    }
    if ((param_1 < 0x719) && (iVar1 = FUN_004dbfcf(param_1,&DAT_00582fb0,0x2d), iVar1 != 0)) {
      return *(int *)(iVar1 + 4);
    }
  }
  if (param_1 - 0x13 < 0x12) {
    iVar1 = 0xd;
  }
  else {
    iVar1 = (-(uint)(0xe < param_1 - 0xbc) & 0xe) + 8;
  }
  return iVar1;
}

