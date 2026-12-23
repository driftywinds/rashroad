
undefined4 __fastcall FUN_004b6c0f(int param_1)

{
  char *pcVar1;
  int iVar2;
  char *local_c;
  char *local_8;
  
  if (*(char *)(param_1 + 0x18) == '\x01') {
    pcVar1 = *(char **)(param_1 + 0xc);
    if (*pcVar1 != '%') {
      if (*(int *)(param_1 + 0x45c) == 0) {
        if (((9 < (byte)(*pcVar1 - 0x30U)) ||
            (local_8 = pcVar1,
            iVar2 = thunk_FUN_0049c515(*(undefined4 *)(param_1 + 8),pcVar1,&local_8,10,1), iVar2 < 1
            )) || (*local_8 != '$')) {
          *(undefined4 *)(param_1 + 0x45c) = 1;
          return 1;
        }
        if (*(int *)(param_1 + 0x458) == 1) {
          _memset((void *)(param_1 + 0x464),0,0x640);
        }
        *(undefined4 *)(param_1 + 0x45c) = 2;
      }
      else if (*(int *)(param_1 + 0x45c) != 2) {
        return 1;
      }
      local_c = *(char **)(param_1 + 0xc);
      iVar2 = thunk_FUN_0049c515(*(undefined4 *)(param_1 + 8),local_c,&local_c,10,1);
      iVar2 = iVar2 + -1;
      *(int *)(param_1 + 0xaa8) = iVar2;
      *(char **)(param_1 + 0xc) = local_c + 1;
      if (*(int *)(param_1 + 0x458) == 1) {
        if (((iVar2 < 0) || (*local_c != '$')) || (99 < iVar2)) {
          iVar2 = *(int *)(param_1 + 8);
          *(undefined1 *)(iVar2 + 0x1c) = 1;
          *(undefined4 *)(iVar2 + 0x18) = 0x16;
          thunk_FUN_004dbe5a(0,0,0,0,0,*(undefined4 *)(param_1 + 8));
          return 0;
        }
        if (iVar2 <= *(int *)(param_1 + 0xaa4)) {
          iVar2 = *(int *)(param_1 + 0xaa4);
        }
        *(int *)(param_1 + 0xaa4) = iVar2;
      }
    }
  }
  return 1;
}

