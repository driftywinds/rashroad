
undefined4 thunk_FUN_00428340(void)

{
  int iVar1;
  HGLOBAL hMem;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined8 uStack_14;
  undefined4 uStack_c;
  SIZE_T SStack_8;
  
  if (DAT_005abc98 == (int *)0x0) {
    return 1;
  }
  DAT_0061b068 = (undefined2 *)0x0;
  iVar1 = acmMetrics(0,0x32,&SStack_8);
  if (iVar1 == 0) {
    hMem = GlobalAlloc(0x40,SStack_8);
    DAT_0061b068 = GlobalLock(hMem);
    if (DAT_0061b068 != (undefined2 *)0x0) {
      *DAT_0061b068 = 1;
      DAT_0061b068[1] = DAT_005abc9c;
      *(undefined4 *)(DAT_0061b068 + 2) = 0x2b11;
      DAT_0061b068[6] = DAT_0061b068[1];
      DAT_0061b068[7] = 8;
      *(uint *)(DAT_0061b068 + 4) = (uint)(ushort)DAT_0061b068[6] * *(int *)(DAT_0061b068 + 2);
      DAT_0061b068[8] = 0;
      uStack_14 = 0;
      uStack_1c = 0x14;
      uStack_c = 0;
      uStack_18 = 1;
      iVar1 = (**(code **)(*DAT_005abc98 + 0xc))(DAT_005abc98,&uStack_1c,&DAT_0061b084,0);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*DAT_0061b084 + 0x38))(DAT_0061b084,DAT_0061b068);
        if (iVar1 == 0) {
          (**(code **)(*DAT_0061b084 + 0x30))(DAT_0061b084,0,0,1);
          return 0;
        }
        thunk_FUN_00458a30("Error","Could not set format");
      }
    }
  }
  thunk_FUN_00458a30(0,*(undefined4 *)(DAT_005cd49c + 0x714));
  DAT_0061b084 = (int *)0x0;
  return 2;
}

