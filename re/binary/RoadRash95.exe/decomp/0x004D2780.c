
/* Library Function - Single Match
    __get_fname
   
   Libraries: Visual Studio 2012 Release, Visual Studio 2015 Release, Visual Studio 2017 Release,
   Visual Studio 2019 Release */

undefined4 __get_fname(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if ((&DAT_005829a8)[iVar1 * 2] == param_1) {
      return *(undefined4 *)(&UNK_005829ac + iVar1 * 8);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x1d);
  return 0;
}

