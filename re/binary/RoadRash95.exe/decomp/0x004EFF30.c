
/* Library Function - Single Match
    __recalloc_base
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

int __recalloc_base(int param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  if ((param_2 == 0) || (param_3 <= 0xffffffe0 / param_2)) {
    if (param_1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = __msize_base(param_1);
    }
    param_2 = param_2 * param_3;
    iVar2 = FUN_00403dbe(param_1,param_2);
    if ((iVar2 != 0) && (uVar3 < param_2)) {
      _memset((void *)(iVar2 + uVar3),0,param_2 - uVar3);
    }
  }
  else {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0xc;
    iVar2 = 0;
  }
  return iVar2;
}

