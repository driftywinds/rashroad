
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

undefined4 FUN_004bc0ac(FILE *param_1,int param_2)

{
  undefined4 uVar1;
  void *local_14;
  
  if (param_1 == (FILE *)0x0) {
    *(undefined1 *)(param_2 + 0x1c) = 1;
    *(undefined4 *)(param_2 + 0x18) = 0x16;
    thunk_FUN_004dbe5a(0,0,0,0,0,param_2);
    uVar1 = 0xffffffff;
  }
  else {
    __lock_file(param_1);
    uVar1 = FUN_004bc203(param_1,param_2);
    FUN_004bc122();
  }
  ExceptionList = local_14;
  return uVar1;
}

