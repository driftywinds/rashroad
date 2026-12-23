
undefined * FUN_00429dd0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *local_c;
  undefined1 local_8 [4];
  
  iVar2 = thunk_FUN_0042a880(local_8,&local_c);
  if (iVar2 != 0) {
    iVar3 = FUN_00429490();
    if (iVar3 != 0) {
      iVar1 = *(int *)(iVar2 + 8);
      if (*local_c != 0) {
        if (local_c[5] != iVar1) {
          local_c[5] = iVar1;
          local_c[4] = local_c[3] + *(int *)(iVar2 + 8);
        }
        return (undefined *)local_c[4];
      }
      if (local_c[0xc] != iVar1) {
        local_c[0xc] = iVar1;
        thunk_FUN_004d8f7c(*(undefined4 *)(iVar3 + 0x24),*(undefined4 *)(iVar2 + 8),0);
      }
      uVar4 = thunk_FUN_004dac68(*(undefined4 *)(iVar3 + 0x24),&DAT_005abca8,0x10);
      local_c[0xc] = local_c[0xc] + uVar4;
      if (0xf < uVar4) {
        return &DAT_005abca8;
      }
    }
  }
  return (undefined *)0x0;
}

