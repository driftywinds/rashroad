
void thunk_FUN_004dbe5a(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,uint param_4,
                       uintptr_t param_5,int *param_6)

{
  int iVar1;
  byte bVar2;
  code *pcVar3;
  
  iVar1 = *param_6;
  if (((iVar1 == 0) && (iVar1 = thunk_FUN_004a63d0(), iVar1 == 0)) ||
     (pcVar3 = *(code **)(iVar1 + 0x35c), pcVar3 == (code *)0x0)) {
    iVar1 = thunk_FUN_004dbbd6();
    bVar2 = (byte)DAT_005a58c0 & 0x1f;
    pcVar3 = (code *)(((&DAT_005d62a4)[iVar1] ^ DAT_005a58c0) >> bVar2 |
                     ((&DAT_005d62a4)[iVar1] ^ DAT_005a58c0) << 0x20 - bVar2);
    if (pcVar3 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
      __invoke_watson(param_1,param_2,param_3,param_4,param_5);
    }
  }
  (*(code *)PTR_guard_check_icall_00620000)(param_1,param_2,param_3,param_4,param_5);
  (*pcVar3)();
  return;
}

