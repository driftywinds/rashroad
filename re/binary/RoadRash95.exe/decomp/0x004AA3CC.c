
undefined4 __fastcall FUN_004aa3cc(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = thunk_FUN_004a9da4();
  if (cVar1 == '\0') {
    iVar2 = *(int *)(param_1 + 8);
    *(undefined1 *)(param_1 + 0x38) = 0;
    if (*(char *)(iVar2 + 0x14) == '\0') {
      thunk_FUN_004b63e0();
    }
    cVar1 = *(char *)(param_1 + 0x2d);
    iVar2 = ___acrt_locale_get_ctype_array_value(**(undefined4 **)(iVar2 + 0xc),(int)cVar1,0x8000);
    if (iVar2 != 0) {
      thunk_FUN_004b7b27(cVar1,param_1 + 0x14,*(undefined4 *)(param_1 + 8));
      cVar1 = **(char **)(param_1 + 0xc);
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
      *(char *)(param_1 + 0x2d) = cVar1;
      if (cVar1 == '\0') {
        iVar2 = *(int *)(param_1 + 8);
        *(undefined1 *)(iVar2 + 0x1c) = 1;
        *(undefined4 *)(iVar2 + 0x18) = 0x16;
        thunk_FUN_004dbe5a(0,0,0,0,0,*(undefined4 *)(param_1 + 8));
        iVar2 = *(int *)(param_1 + 8);
        *(undefined1 *)(iVar2 + 0x1c) = 1;
        *(undefined4 *)(iVar2 + 0x18) = 0x16;
        thunk_FUN_004dbe5a(0,0,0,0,0,*(undefined4 *)(param_1 + 8));
        return 0;
      }
    }
    thunk_FUN_004b7b27(cVar1,param_1 + 0x14,*(undefined4 *)(param_1 + 8));
  }
  return 1;
}

