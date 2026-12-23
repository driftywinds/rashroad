
void FUN_004f1b2f(int param_1,uint param_2)

{
  int iVar1;
  ushort in_FPUControlWord;
  
  if (((((param_1 != 0x9001f) || (param_2 != 0xffffffff)) || ((in_FPUControlWord & 0x1f3d) != 0x23d)
       ) || ((0 < DAT_005d55e0 && ((MXCSR & 0xfec0) != 0x1e80)))) &&
     (iVar1 = thunk_FUN_004d8190(0,param_1,param_2 & 0xfff7ffff), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  return;
}

