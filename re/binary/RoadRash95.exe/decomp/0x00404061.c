
void __fastcall thunk_FUN_004741c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0xc);
  thunk_FUN_00474310();
  if (iVar1 != iVar2) {
    thunk_FUN_00474310();
  }
  iVar3 = *(int *)(iVar1 + 0xd0);
  if (*(int *)(param_1 + 0xd0) <= *(int *)(iVar1 + 0xd0)) {
    iVar3 = *(int *)(param_1 + 0xd0);
  }
  *(int *)(param_1 + 0xd8) = iVar3;
  iVar3 = *(int *)(iVar2 + 0xd4);
  if (*(int *)(iVar2 + 0xd4) <= *(int *)(param_1 + 0xd4)) {
    iVar3 = *(int *)(param_1 + 0xd4);
  }
  *(int *)(param_1 + 0xdc) = iVar3;
  iVar3 = *(int *)(iVar1 + 0x30);
  iVar4 = *(int *)(iVar1 + 0x2c);
  if (iVar1 != iVar2) {
    iVar3 = iVar3 + *(int *)(iVar2 + 0x30);
    iVar4 = iVar4 + *(int *)(iVar2 + 0x2c);
  }
  iVar1 = *(int *)(param_1 + 0x30);
  if (((iVar3 != iVar1) && ((char)iVar1 == '\0')) &&
     (*(char *)(param_1 + 0x35) = (char)((uint)(iVar3 + 0xff) >> 8), iVar1 < iVar3)) {
    *(int *)(param_1 + 0x30) = iVar1 + 1;
  }
  iVar1 = *(int *)(param_1 + 0x2c);
  if (((iVar4 != iVar1) && ((char)iVar1 == '\0')) &&
     (*(char *)(param_1 + 0x34) = (char)((uint)(iVar4 + 0xff) >> 8), iVar1 < iVar4)) {
    *(int *)(param_1 + 0x2c) = iVar1 + 1;
  }
  return;
}

