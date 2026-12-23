
undefined1 __fastcall FUN_004b199e(__uint64 *param_1)

{
  ushort uVar1;
  ushort *puVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  ushort *local_8;
  
  local_8 = (ushort *)0x0;
  cVar3 = thunk_FUN_0049aca7(&local_8);
  if (cVar3 == '\0') {
    return 0;
  }
  cVar3 = thunk_FUN_004a9d47();
  puVar2 = local_8;
  if (cVar3 == '\0') {
    return 1;
  }
  if ((local_8 == (ushort *)0x0) || (*(int *)(local_8 + 2) == 0)) {
    uVar5 = 6;
    *(char **)(param_1 + 6) = "(null)";
  }
  else {
    *(undefined4 *)(param_1 + 6) = *(undefined4 *)(local_8 + 2);
    bVar4 = __crt_stdio_output::is_wide_character_specifier<char>
                      (*param_1,*(char *)((int)param_1 + 0x2d),*(length_modifier *)(param_1 + 5));
    uVar1 = *puVar2;
    uVar5 = (uint)uVar1;
    if (bVar4) {
      *(undefined1 *)(param_1 + 7) = 1;
      uVar5 = (uint)(uVar1 >> 1);
      goto LAB_004b1a1a;
    }
  }
  *(undefined1 *)(param_1 + 7) = 0;
LAB_004b1a1a:
  *(uint *)((int)param_1 + 0x34) = uVar5;
  return 1;
}

