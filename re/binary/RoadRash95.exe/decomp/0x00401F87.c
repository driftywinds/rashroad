
int __fastcall thunk_FUN_00473050(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  if (*param_1 != 0) {
    iVar3 = param_1[1] >> 8;
    iVar5 = *(int *)param_1[4];
    if ((iVar5 <= iVar3) && (iVar2 = ((int *)param_1[4])[1], iVar3 <= iVar2)) {
      cVar1 = (char)param_1[3];
      if (cVar1 == '\x04') {
        return 0x40;
      }
      if ((cVar1 != '\x05') && (cVar1 != '\a')) {
        if (iVar3 == iVar2) {
          return -0x80000000;
        }
        if (iVar3 == iVar5) {
          return 8;
        }
        if (iVar3 == iVar2 + -1) {
          return 0x10;
        }
        if (cVar1 == '\x01') {
          uVar4 = (uint)(iVar2 - iVar3 < (iVar3 - iVar5) + 1);
          iVar5 = iVar2 + iVar3 * -2 + iVar5;
          if ((iVar5 == 1) || (iVar5 == 0)) {
            return 0x22;
          }
        }
        else {
          uVar4 = 1;
        }
        return uVar4 + 0x20;
      }
    }
  }
  return 0;
}

