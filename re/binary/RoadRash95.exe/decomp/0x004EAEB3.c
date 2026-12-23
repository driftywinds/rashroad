
/* Library Function - Single Match
    __ismbbblank_l
   
   Libraries: Visual Studio 2015, Visual Studio 2017, Visual Studio 2019 */

undefined4 __ismbbblank_l(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 9) {
    return 0x40;
  }
  uVar1 = FUN_004ead9c(param_2,param_1,0x40,2);
  return uVar1;
}

