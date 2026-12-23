
bool __fastcall thunk_FUN_0046b500(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  bVar3 = false;
  if ((*(byte *)(param_1 + 0x1cc) & 1) != 0) {
    if (((*(int *)(param_1 + 0x1c) < DAT_005f3a78) && (DAT_005f3a7c <= *(int *)(param_1 + 0x1c))) &&
       (((*(byte *)(*(int *)(param_1 + 0x2c) + 0x37) & 0x20) == 0 ||
        ((*(int *)(param_1 + 0x1d4) == 0 || (*(char *)(param_1 + 0x1d9) == '\0')))))) {
      bVar3 = true;
      thunk_FUN_004497a0();
    }
    iVar1 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(iVar1 + 0x28);
    if (*(char *)(iVar2 + 0x1c) == '\x02') {
      if (*(int *)(param_1 + 0x1cc) == 1) {
        if (((*(byte *)(iVar1 + 0x36) & 1) != 0) &&
           (*(int *)(iVar2 + 0x24) / 2 + *(int *)(iVar1 + 0xe4) <
            (int)(*(int *)(param_1 + 0x28) + (*(int *)(param_1 + 0x28) >> 0x1f & 0xffU)) >> 8)) {
          thunk_FUN_004497a0();
          return !bVar3;
        }
      }
      else if (((*(int *)(param_1 + 0x1cc) == 3) && ((*(byte *)(iVar1 + 0x36) & 2) != 0)) &&
              ((int)(*(int *)(param_1 + 0x28) + (*(int *)(param_1 + 0x28) >> 0x1f & 0xffU)) >> 8 <
               *(int *)(iVar1 + 0xe0) - *(int *)(iVar2 + 0x24) / 2)) {
        thunk_FUN_004497a0();
      }
    }
  }
  return !bVar3;
}

