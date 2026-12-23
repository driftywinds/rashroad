
char __fastcall thunk_FUN_00491404(int param_1)

{
  char cVar1;
  
  if (*(DName **)(param_1 + 4) == (DName *)0x0) {
    return '\0';
  }
  cVar1 = DName::getLastChar(*(DName **)(param_1 + 4));
  return cVar1;
}

