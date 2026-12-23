
void thunk_FUN_004d5c12(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = thunk_FUN_004e6a22(param_1,param_2,param_3);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  if (*(short *)(param_3 + 0x80) != 0) {
    thunk_FUN_004d6721(param_1,param_2,2,&DAT_00582f08,(short *)(param_3 + 0x80));
  }
  if (*(short *)(param_3 + 0x100) != 0) {
    thunk_FUN_004d6721(param_1,param_2,2,&DAT_00582f0c,(short *)(param_3 + 0x100));
  }
  return;
}

