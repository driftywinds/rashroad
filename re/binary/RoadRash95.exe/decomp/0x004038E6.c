
void __thiscall thunk_FUN_004a39d3(int param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  uint uVar1;
  char extraout_CL;
  formatting_buffer fVar2;
  formatting_buffer *pfVar3;
  longlong lVar4;
  formatting_buffer *pfStack_8;
  
  lVar4 = CONCAT44(param_3,param_2);
  pfVar3 = *(formatting_buffer **)(param_1 + 0x440);
  if (*(formatting_buffer **)(param_1 + 0x440) == (formatting_buffer *)0x0) {
    pfVar3 = (formatting_buffer *)(param_1 + 0x3c);
  }
  uVar1 = __crt_stdio_output::formatting_buffer::count<char>((formatting_buffer *)(param_1 + 0x3c));
  pfVar3 = pfVar3 + (uVar1 - 1);
  *(formatting_buffer **)(param_1 + 0x30) = pfVar3;
  pfStack_8 = pfVar3;
  while ((0 < *(int *)(param_1 + 0x24) || (lVar4 != 0))) {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
    lVar4 = __aulldvrm(lVar4,10,0);
    fVar2 = (formatting_buffer)(extraout_CL + '0');
    if ('9' < (char)fVar2) {
      fVar2 = (formatting_buffer)((char)fVar2 + (param_4 ^ 1) * ' ' + '\a');
    }
    *pfStack_8 = fVar2;
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    pfStack_8 = *(formatting_buffer **)(param_1 + 0x30);
  }
  *(int *)(param_1 + 0x34) = (int)pfVar3 - (int)pfStack_8;
  *(formatting_buffer **)(param_1 + 0x30) = pfStack_8 + 1;
  return;
}

