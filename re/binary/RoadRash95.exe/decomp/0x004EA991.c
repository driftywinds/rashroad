
/* Library Function - Single Match
    ___acrt_initialize_multibyte
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined4 ___acrt_initialize_multibyte(void)

{
  undefined4 uVar1;
  
  if (DAT_005d67c3 == '\0') {
    DAT_005d67b8 = &DAT_005a5ce8;
    DAT_005d67b4 = &DAT_005a60b0;
    DAT_005d67b0 = &DAT_005a5f78;
    uVar1 = thunk_FUN_004dcce4();
    FUN_004ea71c(0xfffffffd,1,uVar1,&DAT_005d67b8);
    DAT_005d67c3 = '\x01';
  }
  return 1;
}

