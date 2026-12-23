
uint FUN_004cda70(int param_1,int param_2,uint param_3)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar2 = 0;
  if (param_2 != 0) {
    do {
      lVar1 = (ulonglong)param_3 * (ulonglong)*(uint *)(param_1 + iVar2 * 4) + (ulonglong)uVar3;
      uVar3 = (uint)((ulonglong)lVar1 >> 0x20);
      *(int *)(param_1 + iVar2 * 4) = (int)lVar1;
      iVar2 = iVar2 + 1;
    } while (iVar2 != param_2);
  }
  return uVar3;
}

