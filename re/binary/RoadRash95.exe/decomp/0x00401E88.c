
undefined1 __fastcall thunk_FUN_004b4fd2(__uint64 *param_1)

{
  __uint64 *p_Var1;
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  
  p_Var1 = param_1 + 6;
  cVar2 = thunk_FUN_0049a810(p_Var1);
  uVar4 = 0;
  if (cVar2 != '\0') {
    cVar2 = thunk_FUN_004a9d2c();
    if (cVar2 != '\0') {
      iVar5 = *(int *)((int)param_1 + 0x24);
      pcVar7 = *(char **)p_Var1;
      if (iVar5 == -1) {
        iVar5 = 0x7fffffff;
      }
      bVar3 = __crt_stdio_output::is_wide_character_specifier<char>
                        (*param_1,*(char *)((int)param_1 + 0x2d),*(length_modifier *)(param_1 + 5));
      if (bVar3) {
        if ((wchar_t *)pcVar7 == (wchar_t *)0x0) {
          *(wchar_t **)p_Var1 = L"(null)";
          pcVar7 = (char *)L"(null)";
        }
        *(undefined1 *)(param_1 + 7) = 1;
        uVar6 = thunk_FUN_004dde21(pcVar7,iVar5);
      }
      else {
        if ((wchar_t *)pcVar7 == (wchar_t *)0x0) {
          pcVar7 = "(null)";
          *(char **)p_Var1 = "(null)";
        }
        uVar6 = thunk_FUN_004ddb3f(pcVar7,iVar5);
      }
      *(undefined4 *)((int)param_1 + 0x34) = uVar6;
    }
    uVar4 = 1;
  }
  return uVar4;
}

