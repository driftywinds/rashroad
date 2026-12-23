
undefined * thunk_FUN_00429dd0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piStack_c;
  undefined1 auStack_8 [4];
  
  iVar2 = thunk_FUN_0042a880(auStack_8,&piStack_c);
  if (iVar2 != 0) {
    iVar3 = FUN_00429490();
    if (iVar3 != 0) {
      iVar1 = *(int *)(iVar2 + 8);
      if (*piStack_c != 0) {
        if (piStack_c[5] != iVar1) {
          piStack_c[5] = iVar1;
          piStack_c[4] = piStack_c[3] + *(int *)(iVar2 + 8);
        }
        return (undefined *)piStack_c[4];
      }
      if (piStack_c[0xc] != iVar1) {
        piStack_c[0xc] = iVar1;
        thunk_FUN_004d8f7c(*(undefined4 *)(iVar3 + 0x24),*(undefined4 *)(iVar2 + 8),0);
      }
      uVar4 = thunk_FUN_004dac68(*(undefined4 *)(iVar3 + 0x24),&DAT_005abca8,0x10);
      piStack_c[0xc] = piStack_c[0xc] + uVar4;
      if (0xf < uVar4) {
        return &DAT_005abca8;
      }
    }
  }
  return (undefined *)0x0;
}

