
undefined1 __fastcall thunk_FUN_004b5367(__uint64 *param_1)

{
  __uint64 *p_Var1;
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  wchar_t *pwVar7;
  
  p_Var1 = param_1 + 6;
  cVar2 = thunk_FUN_0049a972(p_Var1);
  uVar4 = 0;
  if (cVar2 != '\0') {
    cVar2 = thunk_FUN_004a9d62();
    if (cVar2 != '\0') {
      iVar5 = *(int *)((int)param_1 + 0x24);
      pwVar7 = *(wchar_t **)p_Var1;
      if (iVar5 == -1) {
        iVar5 = 0x7fffffff;
      }
      bVar3 = __crt_stdio_output::is_wide_character_specifier<wchar_t>
                        (*param_1,*(wchar_t *)((int)param_1 + 0x2e),
                         *(length_modifier *)(param_1 + 5));
      if (bVar3) {
        if (pwVar7 == (wchar_t *)0x0) {
          pwVar7 = L"(null)";
          *(wchar_t **)p_Var1 = L"(null)";
        }
        *(undefined1 *)(param_1 + 7) = 1;
        uVar6 = thunk_FUN_004dde21(pwVar7,iVar5);
      }
      else {
        if (pwVar7 == (wchar_t *)0x0) {
          *(char **)p_Var1 = "(null)";
        }
        uVar6 = thunk_FUN_004b5810(iVar5,0);
      }
      *(undefined4 *)((int)param_1 + 0x34) = uVar6;
    }
    uVar4 = 1;
  }
  return uVar4;
}

