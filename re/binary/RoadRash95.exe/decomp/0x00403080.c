
undefined4 thunk_FUN_004284f0(void)

{
  undefined2 uVar1;
  int iVar2;
  HGLOBAL hMem;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined8 uStack_14;
  undefined4 uStack_c;
  SIZE_T SStack_8;
  
  if (DAT_005abc98 == (int *)0x0) {
    return 1;
  }
  DAT_0061b000 = (undefined2 *)0x0;
  iVar2 = acmMetrics(0,0x32,&SStack_8);
  if (iVar2 == 0) {
    hMem = GlobalAlloc(0x40,SStack_8);
    DAT_0061b000 = GlobalLock(hMem);
    if (DAT_0061b000 != (undefined2 *)0x0) {
      *DAT_0061b000 = 1;
      uVar1 = DAT_005abc9c;
      DAT_0061b000[1] = DAT_005abc9c;
      *(undefined4 *)(DAT_0061b000 + 2) = 0x5622;
      DAT_0061b000[6] = uVar1;
      *(uint *)(DAT_0061b000 + 4) = (uint)(ushort)DAT_0061b000[6] * *(int *)(DAT_0061b000 + 2);
      DAT_0061b000[7] = 8;
      DAT_0061b000[8] = 0;
      uStack_14 = 0;
      uStack_c = 0;
      uStack_1c = 0x14;
      uStack_18 = 1;
      iVar2 = (**(code **)(*DAT_005abc98 + 0xc))(DAT_005abc98,&uStack_1c,&DAT_0061b030,0);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*DAT_0061b030 + 0x38))(DAT_0061b030,DAT_0061b000);
        if (iVar2 == 0) {
          (**(code **)(*DAT_0061b030 + 0x30))(DAT_0061b030,0,0,1);
          return 0;
        }
      }
    }
  }
  thunk_FUN_00458a30(0,*(undefined4 *)(DAT_005cd49c + 0x714));
  DAT_0061b030 = (int *)0x0;
  return 2;
}

