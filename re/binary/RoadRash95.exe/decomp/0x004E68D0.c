
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* Library Function - Single Match
    __fcloseall
   
   Library: Visual Studio 2019 Release */

int __cdecl __fcloseall(void)

{
  int iVar1;
  int iVar2;
  int local_20;
  void *local_14;
  
  local_20 = 0;
  ___acrt_lock(8);
  for (iVar2 = 3; iVar2 != DAT_005d5724; iVar2 = iVar2 + 1) {
    iVar1 = *(int *)(DAT_005d5728 + iVar2 * 4);
    if (iVar1 != 0) {
      if ((*(uint *)(iVar1 + 0xc) >> 0xd & 1) != 0) {
        iVar1 = thunk_FUN_004bfcce(*(undefined4 *)(DAT_005d5728 + iVar2 * 4));
        if (iVar1 != -1) {
          local_20 = local_20 + 1;
        }
      }
      DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_005d5728 + iVar2 * 4) + 0x20));
      thunk_FUN_004dd020(*(undefined4 *)(DAT_005d5728 + iVar2 * 4));
      *(undefined4 *)(DAT_005d5728 + iVar2 * 4) = 0;
    }
  }
  FUN_004e6972();
  ExceptionList = local_14;
  return local_20;
}

