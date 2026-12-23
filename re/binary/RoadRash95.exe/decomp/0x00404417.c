
undefined1 __fastcall thunk_FUN_004b1d2d(__uint64 *param_1)

{
  ushort uVar1;
  ushort *puVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  ushort *puStack_8;
  
  puStack_8 = (ushort *)0x0;
  cVar3 = thunk_FUN_0049aee2(&puStack_8);
  if (cVar3 == '\0') {
    return 0;
  }
  cVar3 = thunk_FUN_004a9d7d();
  puVar2 = puStack_8;
  if (cVar3 == '\0') {
    return 1;
  }
  if ((puStack_8 == (ushort *)0x0) || (*(int *)(puStack_8 + 2) == 0)) {
    uVar5 = 6;
    *(char **)(param_1 + 6) = "(null)";
  }
  else {
    *(undefined4 *)(param_1 + 6) = *(undefined4 *)(puStack_8 + 2);
    bVar4 = __crt_stdio_output::is_wide_character_specifier<wchar_t>
                      (*param_1,*(wchar_t *)((int)param_1 + 0x2e),*(length_modifier *)(param_1 + 5))
    ;
    uVar1 = *puVar2;
    uVar5 = (uint)uVar1;
    if (bVar4) {
      *(undefined1 *)(param_1 + 7) = 1;
      uVar5 = (uint)(uVar1 >> 1);
      goto LAB_004b1daa;
    }
  }
  *(undefined1 *)(param_1 + 7) = 0;
LAB_004b1daa:
  *(uint *)((int)param_1 + 0x34) = uVar5;
  return 1;
}

