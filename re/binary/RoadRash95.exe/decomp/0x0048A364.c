
void FUN_0048a364(int param_1)

{
  code *pcVar1;
  
  if (param_1 - 0x58ad00U < 0x141) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}

