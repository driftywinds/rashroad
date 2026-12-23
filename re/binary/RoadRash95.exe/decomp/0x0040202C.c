
int thunk_FUN_004f6039(ushort *param_1,ushort *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_3 == 0) {
    iVar1 = 0;
  }
  else {
    do {
      uVar2 = (uint)*param_1;
      param_1 = param_1 + 1;
      uVar4 = uVar2 + 0x20;
      if (0x19 < uVar2 - 0x41) {
        uVar4 = uVar2;
      }
      uVar3 = (uint)*param_2;
      param_2 = param_2 + 1;
      uVar2 = uVar3 + 0x20;
      if (0x19 < uVar3 - 0x41) {
        uVar2 = uVar3;
      }
      iVar1 = uVar4 - uVar2;
    } while (((iVar1 == 0) && (uVar4 != 0)) && (param_3 = param_3 + -1, param_3 != 0));
  }
  return iVar1;
}

