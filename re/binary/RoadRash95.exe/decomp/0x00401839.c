
void __thiscall thunk_FUN_004a2aac(int param_1,uint param_2,byte param_3)

{
  byte bVar1;
  formatting_buffer fVar2;
  uint uVar3;
  formatting_buffer *pfVar4;
  formatting_buffer *pfStack_8;
  
  pfVar4 = *(formatting_buffer **)(param_1 + 0x440);
  if (*(formatting_buffer **)(param_1 + 0x440) == (formatting_buffer *)0x0) {
    pfVar4 = (formatting_buffer *)(param_1 + 0x3c);
  }
  uVar3 = __crt_stdio_output::formatting_buffer::count<char>((formatting_buffer *)(param_1 + 0x3c));
  pfVar4 = pfVar4 + (uVar3 - 1);
  *(formatting_buffer **)(param_1 + 0x30) = pfVar4;
  pfStack_8 = pfVar4;
  while ((0 < *(int *)(param_1 + 0x24) || (param_2 != 0))) {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
    bVar1 = (byte)param_2;
    param_2 = param_2 >> 4;
    fVar2 = (formatting_buffer)((bVar1 & 0xf) + 0x30);
    if (0x39 < (byte)fVar2) {
      fVar2 = (formatting_buffer)((param_3 ^ 1) * ' ' + '\a' + (char)fVar2);
    }
    *pfStack_8 = fVar2;
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    pfStack_8 = *(formatting_buffer **)(param_1 + 0x30);
  }
  *(int *)(param_1 + 0x34) = (int)pfVar4 - (int)pfStack_8;
  *(formatting_buffer **)(param_1 + 0x30) = pfStack_8 + 1;
  return;
}

