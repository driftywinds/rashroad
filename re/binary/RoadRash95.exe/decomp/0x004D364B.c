
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d364b(undefined4 param_1)

{
  short *psVar1;
  int iVar2;
  DWORD DVar3;
  short *psVar4;
  
  iVar2 = thunk_FUN_004e87d7(3);
  if ((iVar2 == 1) || ((iVar2 == 0 && (DAT_005d5738 == 1)))) {
    FUN_004d35b2();
    return;
  }
  iVar2 = thunk_FUN_004e6a22(&DAT_005d5740,0x314,L"Runtime Error!\n\nProgram: ");
  if (iVar2 == 0) {
    _DAT_005d597a = 0;
    DVar3 = GetModuleFileNameW((HMODULE)0x0,&DAT_005d5772,0x104);
    psVar1 = &DAT_005d5772;
    if ((DVar3 != 0) ||
       (iVar2 = thunk_FUN_004e6a22(&DAT_005d5772,0x2fb,L"<program name unknown>"), iVar2 == 0)) {
      do {
        psVar4 = psVar1;
        psVar1 = psVar4 + 1;
      } while (*psVar4 != 0);
      if ((((((int)(psVar4 + -0x2eabb9) >> 1) + 1U < 0x3d) ||
           (iVar2 = ((int)(psVar4 + -0x2eabb9) >> 1) + -0x3b,
           iVar2 = thunk_FUN_004e8a5b(&DAT_005d5772 + iVar2,0x2fb - iVar2,&DAT_00582cec,3),
           iVar2 == 0)) &&
          (iVar2 = thunk_FUN_004e88bb(&DAT_005d5740,0x314,&DAT_00582cf8), iVar2 == 0)) &&
         (iVar2 = thunk_FUN_004e88bb(&DAT_005d5740,0x314,param_1), iVar2 == 0)) {
        thunk_FUN_004e8c7b(&DAT_005d5740,L"Microsoft Visual C++ Runtime Library",0x12010);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
}

