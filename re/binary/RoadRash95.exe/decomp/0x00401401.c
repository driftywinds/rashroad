
void __fastcall thunk_FUN_0044efe0(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_1;
  iVar3 = *(char *)(iVar2 + 0x1e) + 1;
  if (*(int *)(iVar2 + 0x2c) != 6) {
    iVar3 = (int)*(char *)(iVar2 + 0x1e);
  }
  cVar1 = *(char *)(*(int *)(iVar2 + 0xc) + 0x3c);
  if (cVar1 == '\0') {
    thunk_FUN_0041de30(iVar3);
    return;
  }
  if (cVar1 == '\x04') {
    thunk_FUN_004339b0(iVar3);
    return;
  }
  thunk_FUN_0044f5b0();
  thunk_FUN_0044f5b0();
  return;
}

