
undefined4 __fastcall thunk_FUN_004b7030(int param_1)

{
  short *psVar1;
  int iVar2;
  short *psStack_c;
  short *psStack_8;
  
  if (*(char *)(param_1 + 0x18) == '\x01') {
    psVar1 = *(short **)(param_1 + 0xc);
    if (*psVar1 != 0x25) {
      if (*(int *)(param_1 + 0x45c) == 0) {
        if (((9 < (ushort)(*psVar1 - 0x30U)) ||
            (psStack_8 = psVar1,
            iVar2 = thunk_FUN_0049c7ac(*(undefined4 *)(param_1 + 8),psVar1,&psStack_8,10,1),
            iVar2 < 1)) || (*psStack_8 != 0x24)) {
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
      psStack_c = *(short **)(param_1 + 0xc);
      iVar2 = thunk_FUN_0049c7ac(*(undefined4 *)(param_1 + 8),psStack_c,&psStack_c,10,1);
      iVar2 = iVar2 + -1;
      *(int *)(param_1 + 0xaa8) = iVar2;
      *(short **)(param_1 + 0xc) = psStack_c + 1;
      if (*(int *)(param_1 + 0x458) == 1) {
        if (((iVar2 < 0) || (*psStack_c != 0x24)) || (99 < iVar2)) {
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

