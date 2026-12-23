
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

undefined4 FUN_004e01e2(undefined4 param_1,FILE *param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  void *local_14;
  
  if (param_2 == (FILE *)0x0) {
    *(undefined1 *)(param_3 + 0x1c) = 1;
    *(undefined4 *)(param_3 + 0x18) = 0x16;
    thunk_FUN_004dbe5a(0,0,0,0,0,param_3);
    uVar2 = 0xffff;
  }
  else {
    __lock_file(param_2);
    uVar1 = thunk_FUN_004e031a(param_1,param_2,param_3);
    FUN_004e026a();
    uVar2 = CONCAT22(extraout_var,uVar1);
  }
  ExceptionList = local_14;
  return uVar2;
}

