
/* Library Function - Single Match
    ___acrt_initialize_stdio
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined4 ___acrt_initialize_stdio(void)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  
  iVar1 = 3;
  if (DAT_005d5724 == 0) {
    iVar1 = 0x200;
  }
  else if (2 < DAT_005d5724) goto LAB_004d16c4;
  DAT_005d5724 = iVar1;
LAB_004d16c4:
  DAT_005d5728 = FUN_00404958(DAT_005d5724,4);
  thunk_FUN_004dd020(0);
  if (DAT_005d5728 == 0) {
    DAT_005d5724 = 3;
    DAT_005d5728 = FUN_00404958(3,4);
    thunk_FUN_004dd020(0);
    if (DAT_005d5728 == 0) {
      return 0xffffffff;
    }
  }
  uVar3 = 0;
  puVar2 = &DAT_005a5980;
  do {
    thunk_FUN_004e5d55(puVar2 + 0x20,4000,0);
    *(undefined **)(DAT_005d5728 + uVar3 * 4) = puVar2;
    iVar1 = *(int *)((&DAT_005d6308)[(int)uVar3 >> 6] + 0x18 + (uVar3 & 0x3f) * 0x38);
    if (((iVar1 == -1) || (iVar1 == -2)) || (iVar1 == 0)) {
      *(undefined4 *)(puVar2 + 0x10) = 0xfffffffe;
    }
    puVar2 = puVar2 + 0x38;
    uVar3 = uVar3 + 1;
  } while (puVar2 != &DAT_005a5a28);
  return 0;
}

