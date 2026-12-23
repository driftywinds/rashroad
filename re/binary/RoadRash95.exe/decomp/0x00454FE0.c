
void __fastcall FUN_00454fe0(int param_1)

{
  int iVar1;
  
  iVar1 = thunk_FUN_00465850(0);
  if ((iVar1 != 0) && (iVar1 = thunk_FUN_00465850(1), iVar1 != 0)) {
    if ((*(char *)(param_1 + 0x1e0) == '\0') && (FUN_00455c60(), *(char *)(param_1 + 0x1e0) == '\0')
       ) {
      return;
    }
    thunk_FUN_0044e4f0();
    if (*(int *)(param_1 + 0xa8) != 0) {
      thunk_FUN_00466a60(0x200,(int)(*(int *)(param_1 + 0x50) +
                                    (*(int *)(param_1 + 0x50) >> 0x1f & 0xffU)) >> 8,
                         (*(int *)(param_1 + 0x48) >> 8) + *(int *)(param_1 + 0x4c),
                         *(undefined4 *)(param_1 + 0x44),1);
    }
  }
  return;
}

