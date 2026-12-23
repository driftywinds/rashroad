
int __fastcall thunk_FUN_0046bd70(uint param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(&DAT_005a2c28 + (param_1 & 0x3ff) * 4) * 2;
  switch(param_1 >> 10 & 3) {
  case 0:
    return *(int *)(&DAT_005a2c28 + (param_1 & 0x3ff) * 4) * 2;
  case 1:
    return *(int *)(&DAT_005a3c24 + (param_1 & 0x3ff) * -4) * 2;
  case 3:
    iVar1 = *(int *)(&DAT_005a3c24 + (param_1 & 0x3ff) * -4) * 2;
  }
  return -iVar1;
}

