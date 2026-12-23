
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_0042a5f0(void)

{
  int iVar1;
  int iVar2;
  int *piStack_c;
  undefined1 auStack_8 [4];
  
  iVar1 = thunk_FUN_0042a880(auStack_8,&piStack_c);
  if (iVar1 != 0) {
    iVar2 = FUN_00429490();
    if (iVar2 != 0) {
      if (*piStack_c == 0) {
        if (*(int *)(iVar2 + 0x30) != *(int *)(iVar1 + 8)) {
          *(int *)(iVar2 + 0x30) = *(int *)(iVar1 + 8);
          thunk_FUN_004d8f7c(*(undefined4 *)(iVar2 + 0x24),*(undefined4 *)(iVar1 + 8),0);
          return 0;
        }
      }
      else {
        iVar1 = *(int *)(iVar1 + 8);
        if (piStack_c[5] != iVar1) {
          piStack_c[5] = iVar1;
          piStack_c[4] = piStack_c[3] + iVar1;
          _DAT_006185cc = (int)*(char *)(piStack_c[3] + iVar1);
        }
      }
      return 0;
    }
  }
  return DAT_006185dc;
}

