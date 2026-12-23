
int __fastcall thunk_FUN_00461d60(int param_1,char param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = 0;
  cVar2 = param_2;
  while ((param_1 != 0 && (cVar2 != '\0'))) {
    iVar1 = *(int *)(param_1 + 0xb4);
    param_1 = *(int *)(param_1 + 0x10);
    iVar3 = iVar1 + -0x1000000;
    if (iVar1 < 0x800000) {
      iVar3 = iVar1;
    }
    iVar5 = iVar5 + iVar3;
    cVar2 = cVar2 + -1;
  }
  uVar4 = iVar5 >> 0x1f;
  switch(param_2) {
  case '\0':
    return 0;
  case '\x01':
    return iVar5;
  case '\x02':
    return iVar5 / 2;
  default:
    return iVar5 / (int)param_2;
  case '\x04':
    return (int)(iVar5 + (uVar4 & 3)) >> 2;
  case '\b':
    return (int)(iVar5 + (uVar4 & 7)) >> 3;
  case '\x10':
    return (int)(iVar5 + (uVar4 & 0xf)) >> 4;
  }
}

