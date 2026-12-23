
/* Library Function - Single Match
    ___acrt_uninitialize
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined4 ___acrt_uninitialize(char param_1)

{
  undefined4 uVar1;
  
  if (param_1 == '\0') {
    uVar1 = ___acrt_execute_uninitializers(&PTR_LAB_00582f10,&DAT_00582f90);
    return uVar1;
  }
  if (DAT_005d5728 != 0) {
    __flushall();
  }
  return 1;
}

