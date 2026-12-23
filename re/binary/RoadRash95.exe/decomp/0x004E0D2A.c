
/* Library Function - Single Match
    ___acrt_initialize_locks
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined4 ___acrt_initialize_locks(void)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  
  puVar3 = &DAT_005d6578;
  uVar2 = 0;
  do {
    iVar1 = thunk_FUN_004e5d55(puVar3,4000,0);
    if (iVar1 == 0) {
      ___acrt_uninitialize_locks(0);
      return 0;
    }
    DAT_005d66e0 = DAT_005d66e0 + 1;
    uVar2 = uVar2 + 0x18;
    puVar3 = puVar3 + 0x18;
  } while (uVar2 < 0x168);
  return 1;
}

