
undefined4 __fastcall thunk_FUN_004b3c48(__uint64 *param_1)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  formatting_buffer *pfVar5;
  __uint64 *p_Stack_8;
  
  p_Stack_8 = param_1;
  bVar1 = __crt_stdio_output::is_wide_character_specifier<char>
                    (*param_1,*(char *)((int)param_1 + 0x2d),*(length_modifier *)(param_1 + 5));
  if (bVar1) {
    p_Stack_8 = (__uint64 *)((uint)p_Stack_8 & 0xffff0000);
    cVar2 = thunk_FUN_0049bec6(&p_Stack_8);
    if (cVar2 == '\0') {
      return 0;
    }
    cVar2 = thunk_FUN_004a9d47();
    if (cVar2 == '\0') {
      return 1;
    }
    uVar3 = __crt_stdio_output::formatting_buffer::count<char>
                      ((formatting_buffer *)((int)param_1 + 0x3c));
    pfVar5 = *(formatting_buffer **)(param_1 + 0x88);
    if (*(formatting_buffer **)(param_1 + 0x88) == (formatting_buffer *)0x0) {
      pfVar5 = (formatting_buffer *)((int)param_1 + 0x3c);
    }
    iVar4 = thunk_FUN_004dee82((int)param_1 + 0x34,pfVar5,uVar3,p_Stack_8,(int)param_1[1]);
    if (iVar4 != 0) {
      *(undefined1 *)((int)param_1 + 0x2c) = 1;
    }
  }
  else {
    iVar4 = (int)param_1[0x88];
    if ((int)param_1[0x88] == 0) {
      iVar4 = (int)param_1 + 0x3c;
    }
    cVar2 = thunk_FUN_00499cdf(iVar4);
    if (cVar2 == '\0') {
      return 0;
    }
    cVar2 = thunk_FUN_004a9d47();
    if (cVar2 == '\0') {
      return 1;
    }
    *(undefined4 *)((int)param_1 + 0x34) = 1;
  }
  iVar4 = (int)param_1[0x88];
  if ((int)param_1[0x88] == 0) {
    iVar4 = (int)param_1 + 0x3c;
  }
  *(int *)(param_1 + 6) = iVar4;
  return 1;
}

