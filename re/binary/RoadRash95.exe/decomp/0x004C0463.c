
int FUN_004c0463(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    iVar3 = 0x16;
    *puVar1 = 0x16;
    thunk_FUN_004dbef6();
  }
  else {
    uVar2 = thunk_FUN_004c059e(param_3);
    iVar3 = thunk_FUN_004e403a(0,param_1,param_2,uVar2,0xffffffff);
    if ((iVar3 != 0) && ((iVar3 == 0x16 || (iVar3 == 0x22)))) {
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    if (iVar3 == 0x50) {
      iVar3 = 0;
    }
  }
  return iVar3;
}

